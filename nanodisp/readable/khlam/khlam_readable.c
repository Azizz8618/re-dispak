// khlam_readable.c - editable C source for ХЛАМ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/khlam.lst
// SHA256 LST : 685899106e0344586838d3e5000dca7f935e6038a284ddc1fa4f5112ad043a13
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/khlam.be
// SHA256 BE  : 634cf723ed21c436880be4eac6876a94725abd0de87d3b392c16b0c48adef8b6
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/khlam.be.tab
// SHA256 TAB : 95972266f522e3c2a785254b17afc0ff83f29fc4168c58eb98afebf7620b1baf
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/khlam.from_nano.bin
// SHA256 REF : c0936d2a8f706094230aef7e8e09dcac291af14c81e05c9f458318d41413aae0
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real khlam.be lines are tagged
// COMMENT-SOURCE khlam.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=001606 (902 words, 5412 bytes), base 066171(8), src 'khlam'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: khlam.lst / khlam.be; owner/address from khlam.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/khlam.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_YACHNIA = "ЯЧНИА"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_EPER = "ЕПЕР"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_ENIIAS = "ЕНИИАС"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_EDK10R = "ЕДК10Р"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E39P25 = "Е39П25"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P13 = "П13"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E21E18 = "Е21Е18"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_IPOBM = "ИПОБМ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_OCHKUS1 = "ОЧКУС1"; // owner НОМБОБ; khlam.be ВНЕШ
static const char *SYM_SCHPR2 = "СЧПР2"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P23 = "П23"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_RAZMG = "РАЗМГ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E47P43 = "Е47П43"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_KNAPR = "КНАПР"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHKMGOS = "ШКМГОС"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E46E45 = "Е46Е45"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHIFRPL = "ШИФРПЛ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_OTV = "ОТВ"; // owner НОМБОБ; khlam.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_INFMB = "ИНФМБ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_RYAO = "РЯО"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_FKUSMB = "ФКУСМБ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_FKUSD = "ФКУСД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_USMMB = "УСММБ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TOB = "ТОБ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_VREMYAR = "ВРЕМЯР"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_YAKUS = "ЯКУС"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_RYAO5 = "РЯО5"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_KLYUCH = "КЛЮЧ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_ZONATR = "ЗОНАТР"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_ZONAML = "ЗОНАМЛ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SOL = "СОЛ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_BOB = "БОБ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; khlam.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_PRIPA = "ПРИПА"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_KROME = "КРОМЕ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_RE3 = "РЭ3"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_I16 = "И16"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_N19 = "Н19"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_E18E17 = "Е18Е17"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_OCHKUSD = "ОЧКУСД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHR = "ШР"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_LTBD = "ЛТБД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_FKUSAD = "ФКУСАД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_OCHLISD = "ОЧЛИСД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_YALIS = "ЯЛИС"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_P14037 = "П14037"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHKZZK = "ШКЗЗК"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHMARS = "ШМАРС"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHKOBP = "ШКОБП"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHKODP = "ШКОДП"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_OTVKACH = "ОТВКАЧ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SKBE = "СКБЭ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_NBT = "НБТ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TV201 = "ТВ201"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_ZAPRK = "ЗАПРК"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TV210 = "ТВ210"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TV41 = "ТВ41"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; khlam.be ВНЕШ
static const char *SYM_VVODP1 = "ВВОДП1"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_KIK = "КИК"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_EKVYKH = "ЭКВЫХ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_NFIZ = "НФИЗ"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_NETNAP = "НЕТНАП"; // owner ДИСП70; khlam.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_VKHE70V = "ВХЭ70В"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_NADO = "НАДО"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_ANVOB = "АНВОБ"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_IM = "ИМ"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_ANVO9 = "АНВО9"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_UZSCH = "УЗЩ"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_FZON = "ФЗОН"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_FZO5 = "ФЗО5"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_POK = "ПОК"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_PRKA = "ПРКА"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_E72 = "Э72"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_EKVYKH1 = "ЭКВЫХ1"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_PODV91 = "ПОДВ91"; // owner ВЗУ; khlam.be ВНЕШ
static const char *SYM_VYKHOD = "ВЫХОД"; // owner АВРАСП; khlam.be ВНЕШ
static const char *SYM_KZ221 = "КЗ221"; // owner АВРАСП; khlam.be ВНЕШ
static const char *SYM_KZ222 = "КЗ222"; // owner АВРАСП; khlam.be ВНЕШ
static const char *SYM_UPRYA = "УПРЯ"; // owner АВРАСП; khlam.be ВНЕШ
static const char *SYM_PRIUPR = "ПРИУПР"; // owner АВРАСП; khlam.be ВНЕШ
static const char *SYM_SSY = "ССЫ"; // owner БОЭК1; khlam.be ВНЕШ
static const char *SYM_ISKLIS = "ИСКЛИС"; // owner БОЭК1; khlam.be ВНЕШ
static const char *SYM_VYZOV = "ВЫЗОВ"; // owner БОЭК1; khlam.be ВНЕШ
static const char *SYM_MYA = "МЯ"; // owner БОЭК1; khlam.be ВНЕШ
static const char *SYM_PEEKS = "ПЕЭКС"; // owner БОЭК1; khlam.be ВНЕШ
static const char *SYM_PIR = "ПИР"; // owner БОЭК1; khlam.be ВНЕШ
static const char *SYM_VKHSM = "ВХСМ"; // owner БОЭК1; khlam.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; khlam.be ВНЕШ
static const char *SYM_IZSHGP = "ИЗШГП"; // owner ВИСП; khlam.be ВНЕШ
static const char *SYM_NOR = "НОР"; // owner КАНАЛ; khlam.be ВНЕШ
static const char *SYM_N = "Н"; // owner КАНАЛ; khlam.be ВНЕШ
static const char *SYM_R = "Р"; // owner КАНАЛ; khlam.be ВНЕШ
static const char *SYM_RF = "РФ"; // owner КАНАЛ; khlam.be ВНЕШ
static const char *SYM_E1352 = "Е1352"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_ZD = "ЗД"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_MV1 = "МВ1"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_ELES = "ЕЛЕС"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_KONRZ = "КОНРЗ"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_E533 = "Е533"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_E587 = "Е587"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_PRLB3 = "ПРЛБ3"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_EPODVE = "ЕПОДВЕ"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_PRES = "ПРЕС"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_NORM1A = "НОРМ1А"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_ZAKES = "ЗАКЕС"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_E1241 = "Е1241"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_E1314 = "Е1314"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_E1351 = "Е1351"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_E1348 = "Е1348"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_E1469 = "Е1469"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_NESCH1 = "НЕСЧ1"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_EZPMG = "ЕЗПМГ"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_ZAPDV = "ЗАПДВ"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_USTMGZ = "УСТМГЗ"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_NAB77 = "НАБ77"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_NEOKH2 = "НЕОХ2"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_PRLES = "ПРЛЕС"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_SMI1 = "СМИ1"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_RZES = "РЗЕС"; // owner ЕСМЛ; khlam.be ВНЕШ
static const char *SYM_DISPMB = "ДИСПМБ"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_DVOCH1 = "ДВОЧ1"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_OPRB6A = "ОПРБ6А"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_DISL = "ДИСЛ"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_V587 = "В587"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_PRL2V = "ПРЛ2В"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_DISP5V = "ДИСП5В"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_VYKH1 = "ВЫХ1"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_VYKH3 = "ВЫХ3"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_PRL = "ПРЛ"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_PRLB1 = "ПРЛБ1"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_DMLZAK = "ДМЛЗАК"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_ZKML4M = "ЗКМЛ4М"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_V1241 = "В1241"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_B62 = "Б62"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_VYKMG = "ВЫКМГ"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_NORMA = "НОРМА"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_NORMA2 = "НОРМА2"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_V1404 = "В1404"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_AV = "АВ"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_OKH5017 = "ОХ5017"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_PRL17A = "ПРЛ17А"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_PRLSCH7 = "ПРЛСЧ7"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_NABOB3 = "НАБОБ3"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_PRLKL = "ПРЛКЛ"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_DLYADIS = "ДЛЯДИС"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_FFF = "ФФФ"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_FT1 = "ФТ1"; // owner ДМЛМБ; khlam.be ВНЕШ
static const char *SYM_VAV = "ВАВ"; // owner ГЕНС; khlam.be ВНЕШ
static const char *SYM_SHKRAB7 = "ШКРАБ7"; // owner КОНФУС; khlam.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; khlam.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_E24P17 = "Е24П17"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_OZHOSV = "ОЖОСВ"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_SHOCHNMD = "ШОЧНМД"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_SHOCHL = "ШОЧЛ"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_SHOCHMD = "ШОЧМД"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_SIST = "СИСТ"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_BUDP = "БУДП"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_SHIML = "ШИМЛ"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_ZOB = "ЗОБ"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_DEL = "ДЕЛ"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_KLYUCHAR = "КЛЮЧАР"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_RMR3 = "РМР3"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_KUS63 = "КУС63"; // owner КИТ; khlam.be ВНЕШ
static const char *SYM_E62GRU = "Э62ГРУ"; // owner ГРУППА; khlam.be ВНЕШ
static const char *SYM_IPZMD = "ИПЗМД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_NGD = "НГД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_RS = "РС"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_INFSD = "ИНФСД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_SCHZAKD = "СЧЗАКД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_ZANKMD = "ЗАНКМД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_MZAKHV = "МЗАХВ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_SOD = "СОД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_ENQMDS = "ЕNQМДС"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_SHZMD = "ШЗМД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_ZUS = "ЗУС"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_OSU = "ОСУ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_RYAD = "РЯД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_RYAD1 = "РЯД1"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_RYAD2 = "РЯД2"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_RYAOD = "РЯОД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_NOMLD = "НОМЛД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_E36E35 = "Е36Е35"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_P3700 = "П3700"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_NM = "НМ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_RAZL = "РАЗЛ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_APRO = "АПРО"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_RAOBSCH = "РАОБЩ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_OSVLIN = "ОСВЛИН"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_NEGTB = "НЕГТБ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_PRD = "ПРД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_PAV = "ПАВ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_NKOB = "NКОБ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_ZANL = "ЗАНЛ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_D1 = "Д1"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_D3 = "Д3"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_OPRGD = "ОПРГД"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_D7V = "Д7В"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_MDNAP = "МДНАП"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_PRO = "ПРО"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_PROKH = "ПРОХ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_PS1 = "ПС1"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_ZS1 = "ЗС1"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_D11 = "Д11"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_D102 = "Д102"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_D10 = "Д10"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_TMDOB7 = "ТМДОБ7"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_OS4 = "ОС4"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_OS4A = "ОС4А"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_DISVKH3 = "ДИСВХ3"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_OSV1 = "ОСВ1"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_PRPSS2 = "ПРПСС2"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_DISVKH1 = "ДИСВХ1"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_SNYALIZ = "СНЯЛИЗ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_Q1 = "Q1"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_KHLOM = "ХЛОМ"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_ZVNEPR = "ЗВНЕПР"; // owner ДИСКИ; khlam.be ВНЕШ
static const char *SYM_SEMARKH = "СЕМАРХ"; // owner РЕЗАРХ; khlam.be ВНЕШ
static const char *SYM_SHKE70A = "ШКЭ70А"; // owner РЕЗАРХ; khlam.be ВНЕШ
static const char *SYM_EKO = "ЭКО"; // owner МОТТ; khlam.be ВНЕШ
static const char *SYM_MDML7 = "МДМЛ7"; // owner МОТТ; khlam.be ВНЕШ
static const char *SYM_SH = "Ш"; // owner МОТТ; khlam.be ВНЕШ
static const char *SYM_CHRK71 = "ЧРК71"; // owner МОТТ; khlam.be ВНЕШ
static const char *SYM_DIK71 = "ДИК71"; // owner МОТТ; khlam.be ВНЕШ
static const char *TEXT_00 = "2 А . 4 Д^ ⩽^";
// N_GEN 0139 khlam.lst:86 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_01 = "2 А . 4 Д^ ⩽^";
// N_GEN 0149 khlam.lst:96 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_02 = "2 А . 4 Д^ ⩽^";
// N_GEN 0159 khlam.lst:106 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_03 = "2 А . 4 Д^ ⩽^";
// N_GEN 0169 khlam.lst:116 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_04 = "+^ _ 1 _ 3^ Г";
// N_GEN 0178 khlam.lst:126 OBJECT 4240000100101443 [LST-TESTED]
static const char *TEXT_05 = "+^ _ 3 / . ⏨^";
// N_GEN 0190 khlam.lst:138 OBJECT 4240000303007220 [LST-TESTED]
static const char *TEXT_06 = "2 А . 4 Д^ ⩽^";
// N_GEN 0198 khlam.lst:148 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_07 = "2 А . 4 Д^ ⩽^";
// N_GEN 0208 khlam.lst:158 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_08 = "2 А . 4 Д^ ⩽^";
// N_GEN 0218 khlam.lst:168 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_09 = "2 А . 4 Д^ ⩽^";
// N_GEN 0228 khlam.lst:178 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_10 = "2 А . 4 Д^ ⩽^";
// N_GEN 0238 khlam.lst:188 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_11 = "2 А . 4 Д^ ⩽^";
// N_GEN 0248 khlam.lst:198 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_12 = "2 А . 4 Д^ ⩽^";
// N_GEN 0258 khlam.lst:208 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_13 = "2 А . 4 Д^ ⩽^";
// N_GEN 0268 khlam.lst:220 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_14 = "2 А . 4 Д^ ⩽^";
// N_GEN 0280 khlam.lst:232 OBJECT 0042001601122316 [LST-TESTED]
static const char *TEXT_15 = "2 А . 4 Д^ ⩽^";
// N_GEN 0292 khlam.lst:244 OBJECT 0042001601122316 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: khlam.lst КОМАНДА/N ГЕН; khlam.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 902 // ДЛИНА ПРОГ=001606
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; khlam.be ВНЕШ
static const int A_000066_YACHNIA = 54;
// 0000066(8) ЯЧНИА owner ДИСП70; khlam.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; khlam.be ВНЕШ
static const int A_000113_EPER = 75;
// 0000113(8) ЕПЕР owner ДИСП70; khlam.be ВНЕШ
static const int A_000131_ENIIAS = 89;
// 0000131(8) ЕНИИАС owner ДИСП70; khlam.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; khlam.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; khlam.be ВНЕШ
static const int A_000165_EDK10R = 117;
// 0000165(8) ЕДК10Р owner ДИСП70; khlam.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; khlam.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; khlam.be ВНЕШ
static const int A_000200_E39P25 = 128;
// 0000200(8) Е39П25 owner ДИСП70; khlam.be ВНЕШ
static const int A_000217_P13 = 143;
// 0000217(8) П13 owner ДИСП70; khlam.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; khlam.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; khlam.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; khlam.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; khlam.be ВНЕШ
static const int A_000235_E21E18 = 157;
// 0000235(8) Е21Е18 owner ДИСП70; khlam.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; khlam.be ВНЕШ
static const int A_000337_IPOBM = 223;
// 0000337(8) ИПОБМ owner ДИСП70; khlam.be ВНЕШ
static const int A_000357_OCHKUS1 = 239;
// 0000357(8) ОЧКУС1 owner НОМБОБ; khlam.be ВНЕШ
static const int A_000402_SCHPR2 = 258;
// 0000402(8) СЧПР2 owner ДИСП70; khlam.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; khlam.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; khlam.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; khlam.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; khlam.be ВНЕШ
static const int A_000450_P23 = 296;
// 0000450(8) П23 owner ДИСП70; khlam.be ВНЕШ
static const int A_000452_RAZMG = 298;
// 0000452(8) РАЗМГ owner ДИСП70; khlam.be ВНЕШ
static const int A_000463_E47P43 = 307;
// 0000463(8) Е47П43 owner ДИСП70; khlam.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; khlam.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; khlam.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; khlam.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; khlam.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; khlam.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; khlam.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; khlam.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; khlam.be ВНЕШ
static const int A_000524_KNAPR = 340;
// 0000524(8) КНАПР owner ДИСП70; khlam.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; khlam.be ВНЕШ
static const int A_000534_SHKMGOS = 348;
// 0000534(8) ШКМГОС owner ДИСП70; khlam.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; khlam.be ВНЕШ
static const int A_000542_E46E45 = 354;
// 0000542(8) Е46Е45 owner ДИСП70; khlam.be ВНЕШ
static const int A_000543_SHIFRPL = 355;
// 0000543(8) ШИФРПЛ owner ДИСП70; khlam.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; khlam.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; khlam.be ВНЕШ
static const int A_000553_OTV = 363;
// 0000553(8) ОТВ owner НОМБОБ; khlam.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; khlam.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; khlam.be ВНЕШ
static const int A_000613_INFMB = 395;
// 0000613(8) ИНФМБ owner ДИСП70; khlam.be ВНЕШ
static const int A_000614_RYAO = 396;
// 0000614(8) РЯО owner ДИСП70; khlam.be ВНЕШ
static const int A_000621_FKUSMB = 401;
// 0000621(8) ФКУСМБ owner ДИСП70; khlam.be ВНЕШ
static const int A_000622_FKUSD = 402;
// 0000622(8) ФКУСД owner ДИСП70; khlam.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; khlam.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; khlam.be ВНЕШ
static const int A_001024_USMMB = 532;
// 0001024(8) УСММБ owner ДИСП70; khlam.be ВНЕШ
static const int A_001133_TOB = 603;
// 0001133(8) ТОБ owner ДИСП70; khlam.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; khlam.be ВНЕШ
static const int A_001176_VREMYAR = 638;
// 0001176(8) ВРЕМЯР owner ДИСП70; khlam.be ВНЕШ
static const int A_001340_YAKUS = 736;
// 0001340(8) ЯКУС owner ДИСП70; khlam.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; khlam.be ВНЕШ
static const int A_001351_RYAO5 = 745;
// 0001351(8) РЯО5 owner ДИСП70; khlam.be ВНЕШ
static const int A_001410_KLYUCH = 776;
// 0001410(8) КЛЮЧ owner ДИСП70; khlam.be ВНЕШ
static const int A_001443_ZONATR = 803;
// 0001443(8) ЗОНАТР owner ДИСП70; khlam.be ВНЕШ
static const int A_001444_ZONAML = 804;
// 0001444(8) ЗОНАМЛ owner ДИСП70; khlam.be ВНЕШ
static const int A_001445_SOL = 805;
// 0001445(8) СОЛ owner ДИСП70; khlam.be ВНЕШ
static const int A_001453_BOB = 811;
// 0001453(8) БОБ owner ДИСП70; khlam.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; khlam.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; khlam.be ВНЕШ
static const int A_002034_PRIPA = 1052;
// 0002034(8) ПРИПА owner ДИСП70; khlam.be ВНЕШ
static const int A_002054_KROME = 1068;
// 0002054(8) КРОМЕ owner ДИСП70; khlam.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; khlam.be ВНЕШ
static const int A_002206_RE3 = 1158;
// 0002206(8) РЭ3 owner ДИСП70; khlam.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; khlam.be ВНЕШ
static const int A_002214_RK = 1164;
// 0002214(8) РК owner ДИСП70; khlam.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; khlam.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; khlam.be ВНЕШ
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; khlam.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; khlam.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; khlam.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; khlam.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; khlam.be ВНЕШ
static const int A_002664_N19 = 1460;
// 0002664(8) Н19 owner ДИСП70; khlam.be ВНЕШ
static const int A_003002_E18E17 = 1538;
// 0003002(8) Е18Е17 owner ДИСП70; khlam.be ВНЕШ
static const int A_003031_OCHKUSD = 1561;
// 0003031(8) ОЧКУСД owner ДИСП70; khlam.be ВНЕШ
static const int A_003054_SHR = 1580;
// 0003054(8) ШР owner ДИСП70; khlam.be ВНЕШ
static const int A_003124_LTBD = 1620;
// 0003124(8) ЛТБД owner ДИСП70; khlam.be ВНЕШ
static const int A_003130_FKUSAD = 1624;
// 0003130(8) ФКУСАД owner ДИСП70; khlam.be ВНЕШ
static const int A_003151_OCHLISD = 1641;
// 0003151(8) ОЧЛИСД owner ДИСП70; khlam.be ВНЕШ
static const int A_003202_YALIS = 1666;
// 0003202(8) ЯЛИС owner ДИСП70; khlam.be ВНЕШ
static const int A_003227_P14037 = 1687;
// 0003227(8) П14037 owner ДИСП70; khlam.be ВНЕШ
static const int A_003355_SHKZZK = 1773;
// 0003355(8) ШКЗЗК owner ДИСП70; khlam.be ВНЕШ
static const int A_003361_SHMARS = 1777;
// 0003361(8) ШМАРС owner ДИСП70; khlam.be ВНЕШ
static const int A_003377_SHKOBP = 1791;
// 0003377(8) ШКОБП owner ДИСП70; khlam.be ВНЕШ
static const int A_003403_SHKODP = 1795;
// 0003403(8) ШКОДП owner ДИСП70; khlam.be ВНЕШ
static const int A_003412_OTVKACH = 1802;
// 0003412(8) ОТВКАЧ owner ДИСП70; khlam.be ВНЕШ
static const int A_003415_SKBE = 1805;
// 0003415(8) СКБЭ owner ДИСП70; khlam.be ВНЕШ
static const int A_003417_NBT = 1807;
// 0003417(8) НБТ owner ДИСП70; khlam.be ВНЕШ
static const int A_003502_TV201 = 1858;
// 0003502(8) ТВ201 owner ДИСП70; khlam.be ВНЕШ
static const int A_003553_ZAPRK = 1899;
// 0003553(8) ЗАПРК owner ДИСП70; khlam.be ВНЕШ
static const int A_003605_TV210 = 1925;
// 0003605(8) ТВ210 owner ДИСП70; khlam.be ВНЕШ
static const int A_003640_TV41 = 1952;
// 0003640(8) ТВ41 owner ДИСП70; khlam.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; khlam.be ВНЕШ
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; khlam.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; khlam.be ВНЕШ
static const int A_004115_VVODP1 = 2125;
// 0004115(8) ВВОДП1 owner ДИСП70; khlam.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; khlam.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; khlam.be ВНЕШ
static const int A_004370_KIK = 2296;
// 0004370(8) КИК owner ДИСП70; khlam.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; khlam.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; khlam.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; khlam.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; khlam.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; khlam.be ВНЕШ
static const int A_005000_EKVYKH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; khlam.be ВНЕШ
static const int A_005170_NFIZ = 2680;
// 0005170(8) НФИЗ owner ДИСП70; khlam.be ВНЕШ
static const int A_005171_NETNAP = 2681;
// 0005171(8) НЕТНАП owner ДИСП70; khlam.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; khlam.be ВНЕШ
static const int A_005350_VKHE70V = 2792;
// 0005350(8) ВХЭ70В owner ВЗУ; khlam.be ВНЕШ
static const int A_005374_NADO = 2812;
// 0005374(8) НАДО owner ВЗУ; khlam.be ВНЕШ
static const int A_005525_ANVOB = 2901;
// 0005525(8) АНВОБ owner ВЗУ; khlam.be ВНЕШ
static const int A_005542_IM = 2914; // 0005542(8) ИМ owner ВЗУ; khlam.be ВНЕШ
static const int A_005574_ANVO9 = 2940;
// 0005574(8) АНВО9 owner ВЗУ; khlam.be ВНЕШ
static const int A_005721_UZSCH = 3025;
// 0005721(8) УЗЩ owner ВЗУ; khlam.be ВНЕШ
static const int A_006047_FZON = 3111;
// 0006047(8) ФЗОН owner ВЗУ; khlam.be ВНЕШ
static const int A_006264_FZO5 = 3252;
// 0006264(8) ФЗО5 owner ВЗУ; khlam.be ВНЕШ
static const int A_006406_POK = 3334; // 0006406(8) ПОК owner ВЗУ; khlam.be ВНЕШ
static const int A_006527_PRKA = 3415;
// 0006527(8) ПРКА owner ВЗУ; khlam.be ВНЕШ
static const int A_006617_E72 = 3471; // 0006617(8) Э72 owner ВЗУ; khlam.be ВНЕШ
static const int A_007001_EKVYKH1 = 3585;
// 0007001(8) ЭКВЫХ1 owner ВЗУ; khlam.be ВНЕШ
static const int A_007220_PODV91 = 3728;
// 0007220(8) ПОДВ91 owner ВЗУ; khlam.be ВНЕШ
static const int A_010323_VYKHOD = 4307;
// 0010323(8) ВЫХОД owner АВРАСП; khlam.be ВНЕШ
static const int A_010367_KZ221 = 4343;
// 0010367(8) КЗ221 owner АВРАСП; khlam.be ВНЕШ
static const int A_010371_KZ222 = 4345;
// 0010371(8) КЗ222 owner АВРАСП; khlam.be ВНЕШ
static const int A_010412_UPRYA = 4362;
// 0010412(8) УПРЯ owner АВРАСП; khlam.be ВНЕШ
static const int A_010575_PRIUPR = 4477;
// 0010575(8) ПРИУПР owner АВРАСП; khlam.be ВНЕШ
static const int A_015364_SSY = 6900;
// 0015364(8) ССЫ owner БОЭК1; khlam.be ВНЕШ
static const int A_015401_ISKLIS = 6913;
// 0015401(8) ИСКЛИС owner БОЭК1; khlam.be ВНЕШ
static const int A_016404_VYZOV = 7428;
// 0016404(8) ВЫЗОВ owner БОЭК1; khlam.be ВНЕШ
static const int A_016543_MYA = 7523;
// 0016543(8) МЯ owner БОЭК1; khlam.be ВНЕШ
static const int A_016641_PEEKS = 7585;
// 0016641(8) ПЕЭКС owner БОЭК1; khlam.be ВНЕШ
static const int A_017340_PIR = 7904;
// 0017340(8) ПИР owner БОЭК1; khlam.be ВНЕШ
static const int A_017445_VKHSM = 7973;
// 0017445(8) ВХСМ owner БОЭК1; khlam.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; khlam.be ВНЕШ
static const int A_017773_IZSHGP = 8187;
// 0017773(8) ИЗШГП owner ВИСП; khlam.be ВНЕШ
static const int A_020005_NOR = 8197;
// 0020005(8) НОР owner КАНАЛ; khlam.be ВНЕШ
static const int A_021642_N = 9122; // 0021642(8) Н owner КАНАЛ; khlam.be ВНЕШ
static const int A_021757_R = 9199; // 0021757(8) Р owner КАНАЛ; khlam.be ВНЕШ
static const int A_021761_RF = 9201; // 0021761(8) РФ owner КАНАЛ; khlam.be ВНЕШ
static const int A_062051_E1352 = 25641;
// 0062051(8) Е1352 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062075_ZD = 25661; // 0062075(8) ЗД owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062076_MV1 = 25662;
// 0062076(8) МВ1 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062254_ELES = 25772;
// 0062254(8) ЕЛЕС owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062337_KONRZ = 25823;
// 0062337(8) КОНРЗ owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062341_E533 = 25825;
// 0062341(8) Е533 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062522_E587 = 25938;
// 0062522(8) Е587 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062711_PRLB3 = 26057;
// 0062711(8) ПРЛБ3 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062723_EPODVE = 26067;
// 0062723(8) ЕПОДВЕ owner ЕСМЛ; khlam.be ВНЕШ
static const int A_062761_PRES = 26097;
// 0062761(8) ПРЕС owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063003_NORM1A = 26115;
// 0063003(8) НОРМ1А owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063015_ZAKES = 26125;
// 0063015(8) ЗАКЕС owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063022_E1241 = 26130;
// 0063022(8) Е1241 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063025_E1314 = 26133;
// 0063025(8) Е1314 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063044_E1351 = 26148;
// 0063044(8) Е1351 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063250_E1348 = 26280;
// 0063250(8) Е1348 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063311_E1469 = 26313;
// 0063311(8) Е1469 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063315_NESCH1 = 26317;
// 0063315(8) НЕСЧ1 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063327_EZPMG = 26327;
// 0063327(8) ЕЗПМГ owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063337_ZAPDV = 26335;
// 0063337(8) ЗАПДВ owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063344_USTMGZ = 26340;
// 0063344(8) УСТМГЗ owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063356_NAB77 = 26350;
// 0063356(8) НАБ77 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063411_NEOKH2 = 26377;
// 0063411(8) НЕОХ2 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063457_PRLES = 26415;
// 0063457(8) ПРЛЕС owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063504_SMI1 = 26436;
// 0063504(8) СМИ1 owner ЕСМЛ; khlam.be ВНЕШ
static const int A_063527_RZES = 26455;
// 0063527(8) РЗЕС owner ЕСМЛ; khlam.be ВНЕШ
static const int A_064203_DISPMB = 26755;
// 0064203(8) ДИСПМБ owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064315_DVOCH1 = 26829;
// 0064315(8) ДВОЧ1 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064335_OPRB6A = 26845;
// 0064335(8) ОПРБ6А owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064514_DISL = 26956;
// 0064514(8) ДИСЛ owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064623_V587 = 27027;
// 0064623(8) В587 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064641_PRL2V = 27041;
// 0064641(8) ПРЛ2В owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064704_DISP5V = 27076;
// 0064704(8) ДИСП5В owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064742_VYKH1 = 27106;
// 0064742(8) ВЫХ1 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064745_VYKH3 = 27109;
// 0064745(8) ВЫХ3 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_064770_PRL = 27128;
// 0064770(8) ПРЛ owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065020_PRLB1 = 27152;
// 0065020(8) ПРЛБ1 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065106_DMLZAK = 27206;
// 0065106(8) ДМЛЗАК owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065211_ZKML4M = 27273;
// 0065211(8) ЗКМЛ4М owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065241_V1241 = 27297;
// 0065241(8) В1241 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065261_B62 = 27313;
// 0065261(8) Б62 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065302_VYKMG = 27330;
// 0065302(8) ВЫКМГ owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065324_NORMA = 27348;
// 0065324(8) НОРМА owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065326_NORMA2 = 27350;
// 0065326(8) НОРМА2 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065363_V1404 = 27379;
// 0065363(8) В1404 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065404_AV = 27396;
// 0065404(8) АВ owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065420_OKH5017 = 27408;
// 0065420(8) ОХ5017 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065422_PRL17A = 27410;
// 0065422(8) ПРЛ17А owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065431_PRLSCH7 = 27417;
// 0065431(8) ПРЛСЧ7 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065451_NABOB3 = 27433;
// 0065451(8) НАБОБ3 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065453_PRLKL = 27435;
// 0065453(8) ПРЛКЛ owner ДМЛМБ; khlam.be ВНЕШ
static const int A_065573_DLYADIS = 27515;
// 0065573(8) ДЛЯДИС owner ДМЛМБ; khlam.be ВНЕШ
static const int A_066013_FFF = 27659;
// 0066013(8) ФФФ owner ДМЛМБ; khlam.be ВНЕШ
static const int A_066121_FT1 = 27729;
// 0066121(8) ФТ1 owner ДМЛМБ; khlam.be ВНЕШ
static const int A_070226_VAV = 28822;
// 0070226(8) ВАВ owner ГЕНС; khlam.be ВНЕШ
static const int A_071600_SHKRAB7 = 29568;
// 0071600(8) ШКРАБ7 owner КОНФУС; khlam.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; khlam.be ВНЕШ
static const int A_072106_E32P25 = 29766;
// 0072106(8) Е32П25 owner КИТ; khlam.be ВНЕШ
static const int A_072107_E24P17 = 29767;
// 0072107(8) Е24П17 owner КИТ; khlam.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; khlam.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; khlam.be ВНЕШ
static const int A_072152_OZHOSV = 29802;
// 0072152(8) ОЖОСВ owner КИТ; khlam.be ВНЕШ
static const int A_072154_SHOCHNMD = 29804;
// 0072154(8) ШОЧНМД owner КИТ; khlam.be ВНЕШ
static const int A_072156_SHOCHL = 29806;
// 0072156(8) ШОЧЛ owner КИТ; khlam.be ВНЕШ
static const int A_072166_SHOCHMD = 29814;
// 0072166(8) ШОЧМД owner КИТ; khlam.be ВНЕШ
static const int A_072266_SIST = 29878;
// 0072266(8) СИСТ owner КИТ; khlam.be ВНЕШ
static const int A_072267_BUDP = 29879;
// 0072267(8) БУДП owner КИТ; khlam.be ВНЕШ
static const int A_072274_SHIML = 29884;
// 0072274(8) ШИМЛ owner КИТ; khlam.be ВНЕШ
static const int A_072304_ZOB = 29892;
// 0072304(8) ЗОБ owner КИТ; khlam.be ВНЕШ
static const int A_072306_DEL = 29894;
// 0072306(8) ДЕЛ owner КИТ; khlam.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; khlam.be ВНЕШ
static const int A_073001_KLYUCHAR = 30209;
// 0073001(8) КЛЮЧАР owner КИТ; khlam.be ВНЕШ
static const int A_073005_RMR3 = 30213;
// 0073005(8) РМР3 owner КИТ; khlam.be ВНЕШ
static const int A_073011_KUS63 = 30217;
// 0073011(8) КУС63 owner КИТ; khlam.be ВНЕШ
static const int A_073134_E62GRU = 30300;
// 0073134(8) Э62ГРУ owner ГРУППА; khlam.be ВНЕШ
static const int A_073326_IPZMD = 30422;
// 0073326(8) ИПЗМД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073357_NGD = 30447;
// 0073357(8) НГД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073361_RS = 30449;
// 0073361(8) РС owner ДИСКИ; khlam.be ВНЕШ
static const int A_073363_INFSD = 30451;
// 0073363(8) ИНФСД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073371_SCHZAKD = 30457;
// 0073371(8) СЧЗАКД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073373_ZANKMD = 30459;
// 0073373(8) ЗАНКМД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073375_MZAKHV = 30461;
// 0073375(8) МЗАХВ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073377_SOD = 30463;
// 0073377(8) СОД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073414_ENQMDS = 30476;
// 0073414(8) ЕNQМДС owner ДИСКИ; khlam.be ВНЕШ
static const int A_073416_SHZMD = 30478;
// 0073416(8) ШЗМД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073420_ZUS = 30480;
// 0073420(8) ЗУС owner ДИСКИ; khlam.be ВНЕШ
static const int A_073422_OSU = 30482;
// 0073422(8) ОСУ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073424_RYAD = 30484;
// 0073424(8) РЯД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073425_RYAD1 = 30485;
// 0073425(8) РЯД1 owner ДИСКИ; khlam.be ВНЕШ
static const int A_073426_RYAD2 = 30486;
// 0073426(8) РЯД2 owner ДИСКИ; khlam.be ВНЕШ
static const int A_073427_RYAOD = 30487;
// 0073427(8) РЯОД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073432_NOMLD = 30490;
// 0073432(8) НОМЛД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073443_E36E35 = 30499;
// 0073443(8) Е36Е35 owner ДИСКИ; khlam.be ВНЕШ
static const int A_073467_P3700 = 30519;
// 0073467(8) П3700 owner ДИСКИ; khlam.be ВНЕШ
static const int A_073476_NM = 30526;
// 0073476(8) НМ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073504_RAZL = 30532;
// 0073504(8) РАЗЛ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073505_APRO = 30533;
// 0073505(8) АПРО owner ДИСКИ; khlam.be ВНЕШ
static const int A_073506_RAOBSCH = 30534;
// 0073506(8) РАОБЩ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073512_OSVLIN = 30538;
// 0073512(8) ОСВЛИН owner ДИСКИ; khlam.be ВНЕШ
static const int A_073517_NEGTB = 30543;
// 0073517(8) НЕГТБ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073521_PRD = 30545;
// 0073521(8) ПРД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073525_PAV = 30549;
// 0073525(8) ПАВ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073530_NKOB = 30552;
// 0073530(8) NКОБ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073535_ZANL = 30557;
// 0073535(8) ЗАНЛ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073562_D1 = 30578;
// 0073562(8) Д1 owner ДИСКИ; khlam.be ВНЕШ
static const int A_073571_D3 = 30585;
// 0073571(8) Д3 owner ДИСКИ; khlam.be ВНЕШ
static const int A_073630_OPRGD = 30616;
// 0073630(8) ОПРГД owner ДИСКИ; khlam.be ВНЕШ
static const int A_073670_D7V = 30648;
// 0073670(8) Д7В owner ДИСКИ; khlam.be ВНЕШ
static const int A_073701_MDNAP = 30657;
// 0073701(8) МДНАП owner ДИСКИ; khlam.be ВНЕШ
static const int A_073742_PRO = 30690;
// 0073742(8) ПРО owner ДИСКИ; khlam.be ВНЕШ
static const int A_073743_PROKH = 30691;
// 0073743(8) ПРОХ owner ДИСКИ; khlam.be ВНЕШ
static const int A_073757_PS1 = 30703;
// 0073757(8) ПС1 owner ДИСКИ; khlam.be ВНЕШ
static const int A_073773_ZS1 = 30715;
// 0073773(8) ЗС1 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074004_D11 = 30724;
// 0074004(8) Д11 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074007_D102 = 30727;
// 0074007(8) Д102 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074064_D10 = 30772;
// 0074064(8) Д10 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074125_TMDOB7 = 30805;
// 0074125(8) ТМДОБ7 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074137_OS4 = 30815;
// 0074137(8) ОС4 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074141_OS4A = 30817;
// 0074141(8) ОС4А owner ДИСКИ; khlam.be ВНЕШ
static const int A_074165_DISVKH3 = 30837;
// 0074165(8) ДИСВХ3 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074174_OSV1 = 30844;
// 0074174(8) ОСВ1 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074527_PRPSS2 = 31063;
// 0074527(8) ПРПСС2 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074702_DISVKH1 = 31170;
// 0074702(8) ДИСВХ1 owner ДИСКИ; khlam.be ВНЕШ
static const int A_074725_SNYALIZ = 31189;
// 0074725(8) СНЯЛИЗ owner ДИСКИ; khlam.be ВНЕШ
static const int A_075147_Q1 = 31335;
// 0075147(8) Q1 owner ДИСКИ; khlam.be ВНЕШ
static const int A_075235_KHLOM = 31389;
// 0075235(8) ХЛОМ owner ДИСКИ; khlam.be ВНЕШ
static const int A_075340_ZVNEPR = 31456;
// 0075340(8) ЗВНЕПР owner ДИСКИ; khlam.be ВНЕШ
static const int A_075564_SEMARKH = 31604;
// 0075564(8) СЕМАРХ owner РЕЗАРХ; khlam.be ВНЕШ
static const int A_075565_SHKE70A = 31605;
// 0075565(8) ШКЭ70А owner РЕЗАРХ; khlam.be ВНЕШ
static const int A_076735_EKO = 32221;
// 0076735(8) ЭКО owner МОТТ; khlam.be ВНЕШ
static const int A_077170_MDML7 = 32376;
// 0077170(8) МДМЛ7 owner МОТТ; khlam.be ВНЕШ
static const int A_077202_SH = 32386; // 0077202(8) Ш owner МОТТ; khlam.be ВНЕШ
static const int A_077576_CHRK71 = 32638;
// 0077576(8) ЧРК71 owner МОТТ; khlam.be ВНЕШ
static const int A_077605_DIK71 = 32645;
// 0077605(8) ДИК71 owner МОТТ; khlam.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0001 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0002 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0003 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0024 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0025 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0026 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0027 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0028 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0029 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0030 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0031 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0033 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0034 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0039 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0040 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0041 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0042 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0043 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0044 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0045 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0046 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0047 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0048 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0049 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0050 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0051 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0052 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0053 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0054 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0055 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0056 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0057 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0058 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0059 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0060 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0061 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0062 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0063 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0064 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0065 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0066 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0067 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0068 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0069 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0070 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0071 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0072 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0073 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0074 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0075 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0076 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0077 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0078 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0079 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0080 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0081 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0082 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0083 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0084 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0085 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0086 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0087 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0088 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0089 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0090 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0091 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0092 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0093 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0094 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0095 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0096 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0097 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0098 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0099 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0100 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0101 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0102 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0103 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0104 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0105 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0106 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0107 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0108 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0109 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0110 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0111 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0112 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0113 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0114 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0115 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0116 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0117 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0118 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0119 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0120 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0121 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0122 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0123 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0124 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0125 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0126 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0127 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0128 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0129 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0130 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0131 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0132 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0133 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0134 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0135 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0136 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0137 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0138 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0139 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0140 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0141 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0142 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0143 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0144 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0145 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0146 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0147 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0148 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0149 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0150 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0151 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0152 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0153 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0154 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0155 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0156 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0157 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0158 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0159 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0160 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0161 = 0;
// N_GEN khlam.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0162 = 2336697394382;
// N_GEN 0139 khlam.lst:86 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0163 = 13096631166177;
// N_GEN 0141 khlam.lst:88 OBJECT 0276451403062341 [LST-TESTED] N2 L:
// +ДМЛМБ/ДИСЛ=064514 +extra 00000
static const long long W_0164 = 2336697394382;
// N_GEN 0149 khlam.lst:96 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0165 = 13097822348626;
// N_GEN 0151 khlam.lst:98 OBJECT 0276462303062522 [LST-TESTED] N2 L:
// +ДМЛМБ/В587=064623 +extra 00000
static const long long W_0166 = 2336697394382;
// N_GEN 0159 khlam.lst:106 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0167 = 13099198080727;
// N_GEN 0161 khlam.lst:108 OBJECT 0276474503063327 [LST-TESTED] N2 L:
// +ДМЛМБ/ВЫХ3=064745 +extra 00000
static const long long W_0168 = 2336697394382;
// N_GEN 0169 khlam.lst:116 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0169 = 12531960184832;
// N_GEN 0171 khlam.lst:118 OBJECT 0266272302200000 [LST-TESTED] N2 L:
// +ЕСМЛ/ЕПОДВЕ=062723 +extra 00000
static const long long W_0170 = 151732621443875;
// N_GEN 0178 khlam.lst:126 OBJECT 4240000100101443 [LST-TESTED] N2 R:
// +ДИСП70/ЗОНАТР=001443 +extra 00000
static const long long W_0171 = 357087014186;
// N_GEN 0180 khlam.lst:128 OBJECT 0005144402666452 [LST-TESTED] N2 L:
// +ДИСП70/ЗОНАМЛ=001444 +extra 50000
static const long long W_0172 = 246853829447771;
// N_GEN 0182 khlam.lst:130 OBJECT 7010144264150133 [LST-TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0173 = 246304060088334;
// N_GEN 0184 khlam.lst:132 OBJECT 7000144200420016 [LST-TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0174 = 5105878035753;
// N_GEN 0186 khlam.lst:134 OBJECT 0112231602766451 [LST-TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0175 = 151733142316767;
// N_GEN 0188 khlam.lst:136 OBJECT 4240004003063337 [LST-TESTED] N2 R:
// +ЕСМЛ/ЗАПДВ=063337 +extra 00000
static const long long W_0176 = 151732655754896;
// N_GEN 0190 khlam.lst:138 OBJECT 4240000303007220 [LST-TESTED] N2 R:
// +ВЗУ/ПОДВ91=007220 +extra 00000
static const long long W_0177 = 2336697394382;
// N_GEN 0198 khlam.lst:148 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0178 = 12706929992765;
// N_GEN 0200 khlam.lst:150 OBJECT 0270722003062075 [LST-TESTED] N2 L:
// +ВЗУ/ПОДВ91=007220 +extra 00000
static const long long W_0179 = 2336697394382;
// N_GEN 0208 khlam.lst:158 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0180 = 13101949543949;
// N_GEN 0210 khlam.lst:160 OBJECT 0276521103063015 [LST-TESTED] N2 L:
// +ДМЛМБ/ЗКМЛ4М=065211 +extra 00000
static const long long W_0181 = 2336697394382;
// N_GEN 0218 khlam.lst:168 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0182 = 13102352197138;
// N_GEN 0220 khlam.lst:170 OBJECT 0276524103063022 [LST-TESTED] N2 L:
// +ДМЛМБ/В1241=065241 +extra 00000
static const long long W_0183 = 2336697394382;
// N_GEN 0228 khlam.lst:178 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0184 = 13102620632804;
// N_GEN 0230 khlam.lst:180 OBJECT 0276526103063344 [LST-TESTED] N2 L:
// +ДМЛМБ/Б62=065261 +extra 00000
static const long long W_0185 = 2336697394382;
// N_GEN 0238 khlam.lst:188 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0186 = 13102905845269;
// N_GEN 0240 khlam.lst:190 OBJECT 0276530203063025 [LST-TESTED] N2 L:
// +ДМЛМБ/ВЫКМГ=065302 +extra 00000
static const long long W_0187 = 2336697394382;
// N_GEN 0248 khlam.lst:198 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0188 = 13103207835304;
// N_GEN 0250 khlam.lst:200 OBJECT 0276532403063250 [LST-TESTED] N2 L:
// +ДМЛМБ/НОРМА=065324 +extra 00000
static const long long W_0189 = 2336697394382;
// N_GEN 0258 khlam.lst:208 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0190 = 13103241389604;
// N_GEN 0260 khlam.lst:212 OBJECT 0276532603063044 [LST-TESTED] N2 L:
// +ДМЛМБ/НОРМА2=065326 +extra 00000
static const long long W_0191 = 2336697394382;
// N_GEN 0268 khlam.lst:220 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0192 = 13099516847145;
// N_GEN 0270 khlam.lst:222 OBJECT 0276477003062051 [LST-TESTED] N2 L:
// +ДМЛМБ/ПРЛ=064770 +extra 00000
static const long long W_0193 = 2336697394382;
// N_GEN 0280 khlam.lst:232 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0194 = 12537175324736;
// N_GEN 0282 khlam.lst:234 OBJECT 0266341170334100 [LST-TESTED] N2 L:
// +ЕСМЛ/НЕОХ2=063411 +extra 00000
static const long long W_0195 = 229318555626256;
// N_GEN 0284 khlam.lst:236 OBJECT 6411014303065420 [LST-TESTED] N2 R:
// +ДМЛМБ/ОХ5017=065420 +extra 00000
static const long long W_0196 = 2336697394382;
// N_GEN 0292 khlam.lst:244 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0197 = 13104365463241;
// N_GEN 0294 khlam.lst:246 OBJECT 0276543103063311 [LST-TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧ7=065431 +extra 00000
static const long long W_0198 = 2336697394382;
// N_GEN 0302 khlam.lst:254 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0199 = 13104633898734;
// N_GEN 0304 khlam.lst:256 OBJECT 0276545103063356 [LST-TESTED] N2 L:
// +ДМЛМБ/НАБОБ3=065451 +extra 00000
static const long long W_0200 = 134140570665339;
// N_GEN 0313 khlam.lst:265 OBJECT 3640001104100573 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0201 = 620187346756;
// N_GEN 0315 khlam.lst:267 OBJECT 0011014602763504 [LST-TESTED] N2 R:
// +ЕСМЛ/СМИ1=063504 +extra 00000
static const long long W_0202 = 125619221064162;
// N_GEN 0323 khlam.lst:277 OBJECT 3444000103064742 [LST-TESTED] N2 R:
// +ДМЛМБ/ВЫХ1=064742 +extra 00000
static const long long W_0203 = 2336697394382;
// N_GEN 0331 khlam.lst:285 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0204 = 13099919500745;
// N_GEN 0333 khlam.lst:287 OBJECT 0276502003062711 [LST-TESTED] N2 L:
// +ДМЛМБ/ПРЛБ1=065020 +extra 00000
static const long long W_0205 = 2336697394382;
// N_GEN 0341 khlam.lst:295 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0206 = 13113123169997;
// N_GEN 0343 khlam.lst:297 OBJECT 0276644303063315 [LST-TESTED] N2 R:
// +ЕСМЛ/НЕСЧ1=063315 +extra 00000
static const long long W_0207 = 4968439079936;
// N_GEN 0353 khlam.lst:307 OBJECT 0110231602762000 [LST-TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0208 = 554085124173;
// N_GEN 0355 khlam.lst:309 OBJECT 0010040203004115 [LST-TESTED] N2 L:
// +ДИСП70/СЧПР2=000402 +extra 00000
static const long long W_0209 = 4968439024820;
// N_GEN 0363 khlam.lst:317 OBJECT 0110231602606264 [LST-TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0210 = 13624677040128;
// N_GEN 0365 khlam.lst:319 OBJECT 0306207602200000 [LST-TESTED] N2 L:
// +ЕСМЛ/МВ1=062076 +extra 00000
static const long long W_0211 = 556399628410;
// N_GEN 0374 khlam.lst:329 OBJECT 0010061400110172 [LST-TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0212 = 2199237198203;
// N_GEN 0376 khlam.lst:331 OBJECT 0040001460100573 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0213 = 620187290663;
// N_GEN 0378 khlam.lst:333 OBJECT 0011014602606047 [LST-TESTED] N2 R:
// +ВЗУ/ФЗОН=006047 +extra 00000
static const long long W_0214 = 13626522533888;
// N_GEN 0380 khlam.lst:335 OBJECT 0306225402200000 [LST-TESTED] N2 L:
// +ЕСМЛ/ЕЛЕС=062254 +extra 00000
static const long long W_0215 = 1650324407436;
// N_GEN 0389 khlam.lst:347 OBJECT 0030007700002214 [LST-TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0216 = 4968439024360;
// N_GEN 0391 khlam.lst:349 OBJECT 0110231602605350 [LST-TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0217 = 569268331743;
// N_GEN 0393 khlam.lst:351 OBJECT 0010221302262337 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0218 = 687195523816;
// N_GEN 0395 khlam.lst:353 OBJECT 0012000002705350 [LST-TESTED] N2 R:
// +ВЗУ/ВХЭ70В=005350 +extra 00000
static const long long W_0219 = 13637981372416;
// N_GEN 0397 khlam.lst:355 OBJECT 0306352702200000 [LST-TESTED] N2 L:
// +ЕСМЛ/РЗЕС=063527 +extra 00000
static const long long W_0220 = 2336697394382;
// N_GEN 0405 khlam.lst:364 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0221 = 13098644432369;
// N_GEN 0407 khlam.lst:366 OBJECT 0276470403062761 [LST-TESTED] N2 L:
// +ДМЛМБ/ДИСП5В=064704 +extra 00000
static const long long W_0222 = 98956046533419;
// N_GEN 0416 khlam.lst:375 OBJECT 2640000000101453 [LST-TESTED] N2 R:
// +ДИСП70/БОБ=001453 +extra 00000
static const long long W_0223 = 692681665323;
// N_GEN 0418 khlam.lst:377 OBJECT 0012050702665453 [LST-TESTED] N2 L:
// +ДИСП70/Е24П16=000507 +extra 20000
static const long long W_0224 = 562254876800;
// N_GEN 0420 khlam.lst:379 OBJECT 0010135100110200 [LST-TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0225 = 700213960704;
// N_GEN 0422 khlam.lst:381 OBJECT 0012141000220000 [LST-TESTED] N2 L:
// +ДИСП70/КЛЮЧ=001410 +extra 20000
static const long long W_0226 = 2062692346667;
// N_GEN 0424 khlam.lst:383 OBJECT 0036010202665453 [LST-TESTED] N2 R:
// +ДМЛМБ/ПРЛКЛ=065453 +extra 00000
static const long long W_0227 = 35752515768430;
// N_GEN 0426 khlam.lst:385 OBJECT 1010211000110156 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0228 = 13104013410683;
// N_GEN 0428 khlam.lst:387 OBJECT 0276540404100573 [LST-TESTED] N2 L:
// +ДМЛМБ/АВ=065404 +extra 00000
static const long long W_0229 = 619751140100;
// N_GEN 0430 khlam.lst:389 OBJECT 0011011402765404 [LST-TESTED] N2 R:
// +ДМЛМБ/АВ=065404 +extra 00000
static const long long W_0230 = 13654423044096;
// N_GEN 0432 khlam.lst:391 OBJECT 0306545302200000 [LST-TESTED] N2 L:
// +ДМЛМБ/ПРЛКЛ=065453 +extra 00000
static const long long W_0231 = 2336697394382;
// N_GEN 0440 khlam.lst:400 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0232 = 13098057230127;
// N_GEN 0442 khlam.lst:402 OBJECT 0276464103063457 [LST-TESTED] N2 L:
// +ДМЛМБ/ПРЛ2В=064641 +extra 00000
static const long long W_0233 = 2336697394382;
// N_GEN 0450 khlam.lst:412 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0234 = 13103727928835;
// N_GEN 0452 khlam.lst:414 OBJECT 0276536303063003 [LST-TESTED] N2 L:
// +ДМЛМБ/В1404=065363 +extra 00000
static const long long W_0235 = 98956082839297;
// N_GEN 0461 khlam.lst:423 OBJECT 2640000212477401 [LST-PROVED]
static const long long W_0236 = 211682160840801;
// N_GEN 0469 khlam.lst:431 OBJECT 6010303000110141 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0237 = 2062943387663;
// N_GEN 0471 khlam.lst:433 OBJECT 0036012100400017 [LST-PROVED]
static const long long W_0238 = 211682166169664;
// N_GEN 0474 khlam.lst:436 OBJECT 6010303024360100 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0239 = 624028672056;
// N_GEN 0476 khlam.lst:438 OBJECT 0011051300360070 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0240 = 895097110533;
// N_GEN 0478 khlam.lst:440 OBJECT 0015014774400005 [LST-PROVED]
static const long long W_0241 = 2336713908338;
// N_GEN 0480 khlam.lst:442 OBJECT 0042001700120162 [LST-PROVED]
static const long long W_0242 = 2199287531032;
// N_GEN 0482 khlam.lst:444 OBJECT 0040001760103030 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0243 = 624028672056;
// N_GEN 0484 khlam.lst:446 OBJECT 0011051300360070 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0244 = 895113887749;
// N_GEN 0486 khlam.lst:448 OBJECT 0015015074400005 [LST-PROVED]
static const long long W_0245 = 10995150422016;
// N_GEN 0488 khlam.lst:450 OBJECT 0240000202200000 [LST-PROVED]
static const long long W_0246 = 88510692327424;
// N_GEN 0495 khlam.lst:458 OBJECT 2410000030000000 [LST-PROVED]
static const long long W_0247 = 99505826070529;
// N_GEN 0497 khlam.lst:460 OBJECT 2650000132500001 [LST-PROVED]
static const long long W_0248 = 52696816680963;
// N_GEN 0499 khlam.lst:462 OBJECT 1376655702400003 [LST-PROVED]
static const long long W_0249 = 46729127329792;
// N_GEN 0501 khlam.lst:464 OBJECT 1247777102200000 [LST-PROVED]
static const long long W_0250 = 19918195;
// N_GEN 0508 khlam.lst:474 OBJECT 0000000113766563 [LST-PROVED]
static const long long W_0251 = 153931628478464;
// N_GEN 0510 khlam.lst:476 OBJECT 4300000002200000 [LST-PROVED]
static const long long W_0252 = 178396027717844;
// N_GEN 0518 khlam.lst:485 OBJECT 5044001767104324 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0253 = 10995177718930;
// N_GEN 0520 khlam.lst:487 OBJECT 0240000352302222 [LST-TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0254 = 239693535151859;
// N_GEN 0522 khlam.lst:489 OBJECT 6640000001103363 [LST-TESTED] N2 R:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0255 = 2062993625396;
// N_GEN 0524 khlam.lst:491 OBJECT 0036012400110464 [LST-TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0256 = 2199258259530;
// N_GEN 0526 khlam.lst:493 OBJECT 0040001600360112 [LST-PROVED]
static const long long W_0257 = 692781711375;
// N_GEN 0528 khlam.lst:495 OBJECT 0012051500400017 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0258 = 11012360142870;
// N_GEN 0530 khlam.lst:497 OBJECT 0240200364100026 [LST-PROVED]
static const long long W_0259 = 229386165981251;
// N_GEN 0532 khlam.lst:499 OBJECT 6412004074110103 [LST-PROVED]
static const long long W_0260 = 13114763526150;
// N_GEN 0534 khlam.lst:501 OBJECT 0276660464440006 [LST-PROVED]
static const long long W_0261 = 550947051274;
// N_GEN 0536 khlam.lst:503 OBJECT 0010010700153412 [LST-TESTED] N2 R:
// +ДИСП70/ОТВКАЧ=003412 +extra 50000
static const long long W_0262 = 30246858135;
// N_GEN 0538 khlam.lst:505 OBJECT 0000341266466627 [LST-TESTED] N2 L:
// +ДИСП70/ОТВКАЧ=003412 +extra 00000
static const long long W_0263 = 11012296736768;
// N_GEN 0540 khlam.lst:507 OBJECT 0240200002200000 [LST-PROVED]
static const long long W_0264 = 246840696636419;
// N_GEN 0549 khlam.lst:517 OBJECT 7010002402402003 [LST-PROVED]
static const long long W_0265 = 264433676898336;
// N_GEN 0551 khlam.lst:519 OBJECT 7410010330150040 [LST-PROVED]
static const long long W_0266 = 105553659576333;
// N_GEN 0553 khlam.lst:521 OBJECT 3000004030440015 [LST-PROVED]
static const long long W_0267 = 555057452076;
// N_GEN 0563 khlam.lst:531 OBJECT 0010047400112054 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0268 = 5310136334;
// N_GEN 0565 khlam.lst:533 OBJECT 0000047440440016 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0269 = 4977649115230;
// N_GEN 0567 khlam.lst:537 OBJECT 0110336300360136 [LST-TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0270 = 624062367510;
// N_GEN 0569 khlam.lst:539 OBJECT 0011051501003426 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0271 = 2199207842123;
// N_GEN 0571 khlam.lst:541 OBJECT 0040001300110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0272 = 2199140835339;
// N_GEN 0573 khlam.lst:543 OBJECT 0040000700420013 [LST-PROVED]
static const long long W_0273 = 2062691639923;
// N_GEN 0575 khlam.lst:545 OBJECT 0036010200121163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0274 = 2199107798019;
// N_GEN 0577 khlam.lst:547 OBJECT 0040000502402003 [LST-PROVED]
static const long long W_0275 = 231241128378392;
// N_GEN 0579 khlam.lst:549 OBJECT 6445000524100030 [LST-PROVED]
static const long long W_0276 = 124262446915686;
// N_GEN 0581 khlam.lst:551 OBJECT 3420203300360146 [LST-TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0277 = 2199229857816;
// N_GEN 0583 khlam.lst:553 OBJECT 0040001424100030 [LST-PROVED]
static const long long W_0278 = 124056295744539;
// N_GEN 0585 khlam.lst:555 OBJECT 3415203334122033 [LST-TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 50000
static const long long W_0279 = 87961333530627;
// N_GEN 0587 khlam.lst:557 OBJECT 2400003002400003 [LST-PROVED]
static const long long W_0280 = 550879940687;
// N_GEN 0589 khlam.lst:559 OBJECT 0010010300150117 [LST-PROVED]
static const long long W_0281 = 229318018702691;
// N_GEN 0591 khlam.lst:561 OBJECT 6411010302716543 [LST-TESTED] N2 R:
// +БОЭК1/МЯ=016543 +extra 00000
static const long long W_0282 = 579579449410;
// N_GEN 0593 khlam.lst:563 OBJECT 0010336150110102 [LST-TESTED] N2 L:
// +ДИСП70/ШМАРС=003361 +extra 00000
static const long long W_0283 = 12770609233986;
// N_GEN 0595 khlam.lst:565 OBJECT 0271654350100102 [LST-TESTED] N2 L:
// +БОЭК1/МЯ=016543 +extra 00000
static const long long W_0284 = 9895619108850;
// N_GEN 0597 khlam.lst:567 OBJECT 0220000067117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0285 = 10995167403363;
// N_GEN 0599 khlam.lst:569 OBJECT 0240000303016543 [LST-TESTED] N2 R:
// +БОЭК1/МЯ=016543 +extra 00000
static const long long W_0286 = 11012346511431;
// N_GEN 0607 khlam.lst:577 OBJECT 0240200300100107 [LST-PROVED]
static const long long W_0287 = 717427312394;
// N_GEN 0609 khlam.lst:579 OBJECT 0012341200003412 [LST-TESTED] N2 L:
// +ДИСП70/ОТВКАЧ=003412 +extra 20000
static const long long W_0288 = 579881455682;
// N_GEN 0611 khlam.lst:581 OBJECT 0010340350150102 [LST-TESTED] N2 L:
// +ДИСП70/ШКОДП=003403 +extra 00000
static const long long W_0289 = 30115919737;
// N_GEN 0613 khlam.lst:583 OBJECT 0000340303073571 [LST-TESTED] N2 L:
// +ДИСП70/ШКОДП=003403 +extra 00000
static const long long W_0290 = 2130354407161;
// N_GEN 0621 khlam.lst:591 OBJECT 0037000301103371 [LST-TESTED] N2 R:
// +ДИСКИ/СЧЗАКД=073371 +extra 00000
static const long long W_0291 = 345510250233;
// N_GEN 0623 khlam.lst:593 OBJECT 0005016201003371 [LST-TESTED] N2 R:
// +ДИСКИ/СЧЗАКД=073371 +extra 00000
static const long long W_0292 = 211682161067798;
// N_GEN 0631 khlam.lst:603 OBJECT 6010303001003426 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0293 = 2063362818058;
// N_GEN 0633 khlam.lst:605 OBJECT 0036015200400012 [LST-PROVED]
static const long long W_0294 = 211683503245077;
// N_GEN 0635 khlam.lst:607 OBJECT 6010315001003425 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0295 = 551697817666;
// N_GEN 0637 khlam.lst:609 OBJECT 0010016360120102 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0296 = 4428447481859;
// N_GEN 0639 khlam.lst:611 OBJECT 0100342402400003 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0297 = 40152408065812;
// N_GEN 0647 khlam.lst:619 OBJECT 1110226601203424 [LST-TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 00000
static const long long W_0298 = 39602655063458;
// N_GEN 0649 khlam.lst:621 OBJECT 1100226613766642 [LST-TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 00000
static const long long W_0299 = 213580170067952;
// N_GEN 0651 khlam.lst:623 OBJECT 6044000212577760 [LST-PROVED]
static const long long W_0300 = 35761929848440;
// N_GEN 0659 khlam.lst:631 OBJECT 1010317110003170 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 +literal 00020 +extra 00000
static const long long W_0301 = 35760587671080;
// N_GEN 0661 khlam.lst:633 OBJECT 1010305110003050 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 +literal 00020 +extra 00000
static const long long W_0302 = 52697731170304;
// N_GEN 0663 khlam.lst:635 OBJECT 1376664543000000 [LST-PROVED]
static const long long W_0303 = 2062625145859;
// N_GEN 0672 khlam.lst:644 OBJECT 0036007602402003 [LST-PROVED]
static const long long W_0304 = 36370252825739;
// N_GEN 0674 khlam.lst:646 OBJECT 1021203400002213 [LST-TESTED] N2 L:
// +ДИСП70/ПРИПА=002034 +extra 10000
static const long long W_0305 = 35751777575027;
// N_GEN 0676 khlam.lst:648 OBJECT 1010203400120163 [LST-TESTED] N2 L:
// +ДИСП70/ПРИПА=002034 +extra 00000
static const long long W_0306 = 10450662101023;
// N_GEN 0678 khlam.lst:650 OBJECT 0230047400110037 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0307 = 912865914286;
// N_GEN 0680 khlam.lst:652 OBJECT 0015221303066656 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 50000
static const long long W_0308 = 11012346512980;
// N_GEN 0690 khlam.lst:662 OBJECT 0240200300103124 [LST-TESTED] N2 R:
// +ДИСП70/ЛТБД=003124 +extra 00000
static const long long W_0309 = 10450662064159;
// N_GEN 0698 khlam.lst:672 OBJECT 0230047400000037 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0310 = 37658712244217;
// N_GEN 0700 khlam.lst:674 OBJECT 1044003212477771 [LST-PROVED]
static const long long W_0311 = 19918256;
// N_GEN 0708 khlam.lst:682 OBJECT 0000000113766660 [LST-PROVED]
static const long long W_0312 = 137707528218;
// N_GEN 0718 khlam.lst:692 OBJECT 0002002000420032 [LST-PROVED]
static const long long W_0313 = 2199056843068;
// N_GEN 0720 khlam.lst:694 OBJECT 0040000200100474 [LST-TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0314 = 636393357628;
// N_GEN 0722 khlam.lst:696 OBJECT 0011205400000474 [LST-TESTED] N2 L:
// +ДИСП70/КРОМЕ=002054 +extra 10000
static const long long W_0315 = 549755822104;
// N_GEN 0724 khlam.lst:698 OBJECT 0010000000020030 [LST-PROVED]
static const long long W_0316 = 2199032430592;
// N_GEN 0726 khlam.lst:700 OBJECT 0040000043000000 [LST-PROVED]
static const long long W_0317 = 2063262154754;
// N_GEN 0737 khlam.lst:711 OBJECT 0036014400400002 [LST-PROVED]
static const long long W_0318 = 9895613885869;
// N_GEN 0739 khlam.lst:714 OBJECT 0220000043166655 [LST-PROVED]
static const long long W_0319 = 186386859294720;
// N_GEN 0741 khlam.lst:716 OBJECT 5230222242400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0320 = 11012331832320;
// N_GEN 0743 khlam.lst:718 OBJECT 0240200210102000 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0321 = 919156598274;
// N_GEN 0745 khlam.lst:720 OBJECT 0015300200123002 [LST-TESTED] N2 L:
// +ДИСП70/Е18Е17=003002 +extra 50000
static const long long W_0322 = 35201551996419;
// N_GEN 0747 khlam.lst:722 OBJECT 1000200000113003 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0323 = 46179489022979;
// N_GEN 0749 khlam.lst:724 OBJECT 1240000002402003 [LST-PROVED]
static const long long W_0324 = 135789697139858;
// N_GEN 0751 khlam.lst:726 OBJECT 3670000052302222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0325 = 46179488399360;
// N_GEN 0753 khlam.lst:728 OBJECT 1240000000100000 [LST-PROVED]
static const long long W_0326 = 136339442434048;
// N_GEN 0755 khlam.lst:732 OBJECT 3700000002200000 [LST-PROVED]
static const long long W_0327 = 4978226905103;
// N_GEN 0772 khlam.lst:750 OBJECT 0110342534440017 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0328 = 9895612837302;
// N_GEN 0774 khlam.lst:753 OBJECT 0220000037166666 [LST-PROVED]
static const long long W_0329 = 266356810054101;
// N_GEN 0775 khlam.lst:754 OBJECT 7444000702774725 [LST-TESTED] N2 R:
// +ДИСКИ/СНЯЛИЗ=074725 +extra 00000
static const long long W_0330 = 4978219454797;
// N_GEN 0777 khlam.lst:756 OBJECT 0110342500110515 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0331 = 2199207846221;
// N_GEN 0779 khlam.lst:758 OBJECT 0040001300120515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0332 = 2199275036738;
// N_GEN 0781 khlam.lst:760 OBJECT 0040001700360102 [LST-PROVED]
static const long long W_0333 = 2199109390341;
// N_GEN 0783 khlam.lst:762 OBJECT 0040000510450005 [LST-PROVED]
static const long long W_0334 = 35734680543299;
// N_GEN 0785 khlam.lst:764 OBJECT 1010004074120103 [LST-PROVED]
static const long long W_0335 = 35184909099019;
// N_GEN 0787 khlam.lst:766 OBJECT 1000004000420013 [LST-PROVED]
static const long long W_0336 = 624028680207;
// N_GEN 0789 khlam.lst:768 OBJECT 0011051300400017 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0337 = 4978219488919;
// N_GEN 0791 khlam.lst:770 OBJECT 0110342500213227 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0338 = 1117227389979;
// N_GEN 0793 khlam.lst:772 OBJECT 0020203774212033 [LST-TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 00000
static const long long W_0339 = 88854691315736;
// N_GEN 0795 khlam.lst:774 OBJECT 2415003024000030 [LST-PROVED]
static const long long W_0340 = 13717404712960;
// N_GEN 0797 khlam.lst:776 OBJECT 0307472502200000 [LST-TESTED] N2 L:
// +ДИСКИ/СНЯЛИЗ=074725 +extra 00000
static const long long W_0341 = 98956080868952;
// N_GEN 0804 khlam.lst:784 OBJECT 2640000203067130 [LST-PROVED]
static const long long W_0342 = 11012346511475;
// N_GEN 0818 khlam.lst:800 OBJECT 0240200300100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0343 = 246979192029184;
// N_GEN 0820 khlam.lst:802 OBJECT 7012012300400000 [LST-PROVED]
static const long long W_0344 = 137968222208;
// N_GEN 0822 khlam.lst:804 OBJECT 0002003743000000 [LST-PROVED]
static const long long W_0345 = 251257315653756;
// N_GEN 0832 khlam.lst:814 OBJECT 7110214702774174 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0346 = 11012346513394;
// N_GEN 0834 khlam.lst:816 OBJECT 0240200300103762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0347 = 13116175843620;
// N_GEN 0836 khlam.lst:818 OBJECT 0276673100100444 [LST-TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0348 = 894544380196;
// N_GEN 0838 khlam.lst:820 OBJECT 0015010700000444 [LST-TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0349 = 2336697353950;
// N_GEN 0840 khlam.lst:822 OBJECT 0042001601003336 [LST-TESTED] N2 R:
// +ДИСКИ/ИПЗМД=073326 +literal 00010 +extra 00000
static const long long W_0350 = 4979024769138;
// N_GEN 0842 khlam.lst:824 OBJECT 0110350500130162 [LST-TESTED] N2 L:
// +ДИСКИ/АПРО=073505 +extra 00000
static const long long W_0351 = 4427457003520;
// N_GEN 0844 khlam.lst:826 OBJECT 0100333100100000 [LST-TESTED] N2 L:
// +ДИСКИ/ИПЗМД=073326 +literal 00003 +extra 00000
static const long long W_0352 = 247185400662002;
// N_GEN 0852 khlam.lst:834 OBJECT 7015012600003762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0353 = 13711616573440;
// N_GEN 0854 khlam.lst:836 OBJECT 0307417402200000 [LST-TESTED] N2 L:
// +ДИСКИ/ОСВ1=074174 +extra 00000
static const long long W_0354 = 251257329813338;
// N_GEN 0870 khlam.lst:853 OBJECT 7110214771003532 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0355 = 9895607596993;
// N_GEN 0872 khlam.lst:855 OBJECT 0220000013173701 [LST-TESTED] N2 R:
// +ДИСКИ/МДНАП=073701 +extra 00000
static const long long W_0356 = 2062607843330;
// N_GEN 0874 khlam.lst:857 OBJECT 0036007500400002 [LST-PROVED]
static const long long W_0357 = 562202703031;
// N_GEN 0876 khlam.lst:861 OBJECT 0010134571072267 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0358 = 482748394986;
// N_GEN 0878 khlam.lst:863 OBJECT 0007014602766752 [LST-PROVED]
static const long long W_0359 = 549756077239;
// N_GEN 0880 khlam.lst:865 OBJECT 0010000001002267 [LST-TESTED] N2 R:
// +КИТ/БУДП=072267 +extra 00000
static const long long W_0360 = 2336512577867;
// N_GEN 0882 khlam.lst:867 OBJECT 0042000300110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0361 = 2199166484819;
// N_GEN 0884 khlam.lst:869 OBJECT 0040001042300523 [LST-TESTED] N2 R:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0362 = 151732631535609;
// N_GEN 0886 khlam.lst:871 OBJECT 4240000146477771 [LST-PROVED]
static const long long W_0363 = 35741435101183;
// N_GEN 0895 khlam.lst:880 OBJECT 1010066342577777 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0364 = 621026176489;
// N_GEN 0897 khlam.lst:882 OBJECT 0011023002666751 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0365 = 551016255923;
// N_GEN 0899 khlam.lst:884 OBJECT 0010011310150663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 50000
static const long long W_0366 = 35191678599258;
// N_GEN 0901 khlam.lst:886 OBJECT 1000066340100132 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0367 = 251613325559626;
// N_GEN 0903 khlam.lst:888 OBJECT 7115351271003512 [LST-TESTED] N2 L:
// +ДИСКИ/ОСВЛИН=073512 +extra 50000
static const long long W_0368 = 46729271438820;
// N_GEN 0911 khlam.lst:896 OBJECT 1250000147766744 [LST-PROVED]
static const long long W_0369 = 562202674359;
// N_GEN 0921 khlam.lst:906 OBJECT 0010134571002267 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0370 = 583895392320;
// N_GEN 0923 khlam.lst:908 OBJECT 0010376270120100 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0371 = 894611490802;
// N_GEN 0925 khlam.lst:910 OBJECT 0015011300003762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0372 = 2336512663613;
// N_GEN 0927 khlam.lst:912 OBJECT 0042000300360075 [LST-PROVED]
static const long long W_0373 = 250718582341635;
// N_GEN 0929 khlam.lst:914 OBJECT 7100337002400003 [LST-TESTED] N2 L:
// +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
static const long long W_0374 = 152206139754295;
// N_GEN 0931 khlam.lst:916 OBJECT 4246710071103467 [LST-TESTED] N2 R:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0375 = 12568299863934;
// N_GEN 0936 khlam.lst:921 OBJECT 0266711103077576 [LST-TESTED] N2 R:
// +МОТТ/ЧРК71=077576 +extra 00000
static const long long W_0376 = 551685457662;
// N_GEN 0946 khlam.lst:933 OBJECT 0010016301003376 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0377 = 2336627994640;
// N_GEN 0954 khlam.lst:941 OBJECT 0042001170330020 [LST-PROVED]
static const long long W_0378 = 2199038048256;
// N_GEN 0956 khlam.lst:943 OBJECT 0040000070334000 [LST-PROVED]
static const long long W_0379 = 2199023519510;
// N_GEN 0958 khlam.lst:945 OBJECT 0040000001003426 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0380 = 549770604560;
// N_GEN 0960 khlam.lst:947 OBJECT 0010000070330020 [LST-PROVED]
static const long long W_0381 = 2199023552278;
// N_GEN 0962 khlam.lst:949 OBJECT 0040000001103426 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0382 = 5115278458880;
// N_GEN 0964 khlam.lst:951 OBJECT 0112337626600000 [LST-TESTED] N2 L:
// +ДИСКИ/МЗАХВ=073375 +literal 00001 +extra 20000
static const long long W_0383 = 4978236458750;
// N_GEN 0968 khlam.lst:955 OBJECT 0110342601003376 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0384 = 13666351644672;
// N_GEN 0970 khlam.lst:957 OBJECT 0306676202200000 [LST-PROVED]
static const long long W_0385 = 552188547699;
// N_GEN 0977 khlam.lst:965 OBJECT 0010022100111163 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0386 = 2199174547222;
// N_GEN 0979 khlam.lst:967 OBJECT 0040001101103426 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0387 = 158949995933198;
// N_GEN 0981 khlam.lst:969 OBJECT 4411015602667016 [LST-PROVED]
static const long long W_0388 = 5115675412246;
// N_GEN 0983 khlam.lst:971 OBJECT 0112342601003426 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 20000
static const long long W_0389 = 551668733766;
// N_GEN 0985 khlam.lst:973 OBJECT 0010016201153506 [LST-TESTED] N2 R:
// +ДИСКИ/РАОБЩ=073506 +extra 50000
static const long long W_0390 = 4429285720371;
// N_GEN 0987 khlam.lst:975 OBJECT 0100350600100463 [LST-TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0391 = 896993853657;
// N_GEN 0989 khlam.lst:977 OBJECT 0015033100000331 [LST-TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 50000
static const long long W_0392 = 99428737876015;
// N_GEN 0991 khlam.lst:979 OBJECT 2646701646400057 [LST-PROVED]
static const long long W_0393 = 2336546359130;
// N_GEN 0999 khlam.lst:987 OBJECT 0042000501003532 [LST-TESTED] N2 R:
// +ДИСКИ/ЗАНЛ=073535 -literal 00003 +extra 00000
static const long long W_0394 = 4978236458749;
// N_GEN 1001 khlam.lst:991 OBJECT 0110342601003375 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0395 = 2336627994640;
// N_GEN 1009 khlam.lst:999 OBJECT 0042001170330020 [LST-PROVED]
static const long long W_0396 = 2199023552278;
// N_GEN 1011 khlam.lst:1001 OBJECT 0040000001103426 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0397 = 248146299060224;
// N_GEN 1013 khlam.lst:1003 OBJECT 7033002000400000 [LST-PROVED]
static const long long W_0398 = 549770604560;
// N_GEN 1015 khlam.lst:1005 OBJECT 0010000070330020 [LST-PROVED]
static const long long W_0399 = 2199033380866;
// N_GEN 1017 khlam.lst:1007 OBJECT 0040000046500002 [LST-PROVED]
static const long long W_0400 = 9895610740209;
// N_GEN 1019 khlam.lst:1009 OBJECT 0220000027166761 [LST-PROVED]
static const long long W_0401 = 170424269047574;
// N_GEN 1027 khlam.lst:1017 OBJECT 4657777601103426 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0402 = 5115256371034;
// N_GEN 1029 khlam.lst:1019 OBJECT 0112337502373532 [LST-TESTED] N2 L:
// +ДИСКИ/МЗАХВ=073375 +extra 20000
static const long long W_0403 = 12094628202237;
// N_GEN 1031 khlam.lst:1021 OBJECT 0260000001103375 [LST-TESTED] N2 R:
// +ДИСКИ/МЗАХВ=073375 +extra 00000
static const long long W_0404 = 4428481195524;
// N_GEN 1033 khlam.lst:1023 OBJECT 0100342603067004 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0405 = 4978236317724;
// N_GEN 1041 khlam.lst:1031 OBJECT 0110342600360034 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0406 = 269467437541100;
// N_GEN 1043 khlam.lst:1033 OBJECT 7521210671123354 [LST-TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0407 = 268917681727212;
// N_GEN 1045 khlam.lst:1035 OBJECT 7511210671123354 [LST-TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0408 = 250718380949504;
// N_GEN 1047 khlam.lst:1037 OBJECT 7100335402200000 [LST-TESTED] N2 L:
// +ДИСКИ/НГД=073357 -literal 00003 +extra 00000
static const long long W_0409 = 251407052177411;
// N_GEN 1054 khlam.lst:1045 OBJECT 7112350402400003 [LST-TESTED] N2 L:
// +ДИСКИ/РАЗЛ=073504 +extra 20000
static const long long W_0410 = 251336855691379;
// N_GEN 1056 khlam.lst:1047 OBJECT 7111335400120163 [LST-TESTED] N2 L:
// +ДИСКИ/НГД=073357 -literal 00003 +extra 10000
static const long long W_0411 = 4427903270960;
// N_GEN 1058 khlam.lst:1049 OBJECT 0100336346400060 [LST-TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0412 = 9895610740209;
// N_GEN 1060 khlam.lst:1051 OBJECT 0220000027166761 [LST-PROVED]
static const long long W_0413 = 4978236458831;
// N_GEN 1062 khlam.lst:1053 OBJECT 0110342601003517 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0414 = 251268705850438;
// N_GEN 1064 khlam.lst:1057 OBJECT 7110341575112106 [LST-TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
static const long long W_0415 = 13667156951040;
// N_GEN 1066 khlam.lst:1059 OBJECT 0306704202200000 [LST-PROVED]
static const long long W_0416 = 11012361455373;
// N_GEN 1073 khlam.lst:1067 OBJECT 0240200371103415 [LST-TESTED] N2 R:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
static const long long W_0417 = 211794834753293;
// N_GEN 1075 khlam.lst:1069 OBJECT 6012012371003415 [LST-TESTED] N2 R:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
static const long long W_0418 = 2336697127024;
// N_GEN 1077 khlam.lst:1071 OBJECT 0042001600110160 [LST-PROVED]
static const long long W_0419 = 2062607843330;
// N_GEN 1079 khlam.lst:1073 OBJECT 0036007500400002 [LST-PROVED]
static const long long W_0420 = 213648889119862;
// N_GEN 1081 khlam.lst:1075 OBJECT 6045000211102166 [LST-TESTED] N2 R:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0421 = 251600960750697;
// N_GEN 1083 khlam.lst:1077 OBJECT 7115215171002151 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 -literal 00003 +extra 50000
static const long long W_0422 = 40151337456750;
// N_GEN 1085 khlam.lst:1079 OBJECT 1110216615152156 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0423 = 57193630662659;
// N_GEN 1087 khlam.lst:1081 OBJECT 1500215602400003 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0424 = 4977628061779;
// N_GEN 1095 khlam.lst:1089 OBJECT 0110336160120123 [LST-TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0425 = 4427860375559;
// N_GEN 1103 khlam.lst:1097 OBJECT 0100336102674007 [LST-TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0426 = 1307649900556;
// N_GEN 1105 khlam.lst:1099 OBJECT 0023016600400014 [LST-TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0427 = 624028680194;
// N_GEN 1107 khlam.lst:1101 OBJECT 0011051300400002 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0428 = 223200592142348;
// N_GEN 1109 khlam.lst:1103 OBJECT 6257776000420014 [LST-PROVED]
static const long long W_0429 = 2062691635314;
// N_GEN 1111 khlam.lst:1105 OBJECT 0036010200110162 [LST-PROVED]
static const long long W_0430 = 2199184375824;
// N_GEN 1113 khlam.lst:1107 OBJECT 0040001146500020 [LST-PROVED]
static const long long W_0431 = 9895610740209;
// N_GEN 1115 khlam.lst:1109 OBJECT 0220000027166761 [LST-PROVED]
static const long long W_0432 = 552188547699;
// N_GEN 1117 khlam.lst:1111 OBJECT 0010022100111163 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0433 = 41125352310549;
// N_GEN 1119 khlam.lst:1113 OBJECT 1126347601003425 [LST-TESTED] N2 L:
// +ДИСКИ/НМ=073476 +extra 60000
static const long long W_0434 = 560277579582;
// N_GEN 1121 khlam.lst:1115 OBJECT 0010116311263476 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0435 = 5046956455931;
// N_GEN 1123 khlam.lst:1117 OBJECT 0111342602773773 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 10000
static const long long W_0436 = 4977661612115;
// N_GEN 1131 khlam.lst:1127 OBJECT 0110336360110123 [LST-TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0437 = 12567628612611;
// N_GEN 1133 khlam.lst:1129 OBJECT 0266704102402003 [LST-PROVED]
static const long long W_0438 = 4978219734806;
// N_GEN 1135 khlam.lst:1131 OBJECT 0110342501153426 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0439 = 170424269014806;
// N_GEN 1137 khlam.lst:1133 OBJECT 4657777601003426 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0440 = 9895610740226;
// N_GEN 1139 khlam.lst:1135 OBJECT 0220000027167002 [LST-PROVED]
static const long long W_0441 = 13667005956096;
// N_GEN 1141 khlam.lst:1137 OBJECT 0306703102200000 [LST-PROVED]
static const long long W_0442 = 583880708450;
// N_GEN 1149 khlam.lst:1146 OBJECT 0010376200110542 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0443 = 12567980355584;
// N_GEN 1151 khlam.lst:1148 OBJECT 0266706600230000 [LST-PROVED]
static const long long W_0444 = 2199258953698;
// N_GEN 1153 khlam.lst:1150 OBJECT 0040001603073742 [LST-TESTED] N2 R:
// +ДИСКИ/ПРО=073742 +extra 00000
static const long long W_0445 = 583880708425;
// N_GEN 1161 khlam.lst:1158 OBJECT 0010376200110511 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0446 = 12610896519212;
// N_GEN 1163 khlam.lst:1160 OBJECT 0267406400360054 [LST-TESTED] N2 L:
// +ДИСКИ/Д10=074064 +extra 00000
static const long long W_0447 = 1305670189070;
// N_GEN 1165 khlam.lst:1162 OBJECT 0023000000400016 [LST-PROVED]
static const long long W_0448 = 13709049659392;
// N_GEN 1167 khlam.lst:1164 OBJECT 0307374302200000 [LST-TESTED] N2 L:
// +ДИСКИ/ПРОХ=073743 +extra 00000
static const long long W_0449 = 12568079499268;
// N_GEN 1174 khlam.lst:1172 OBJECT 0266707372400004 [LST-PROVED]
static const long long W_0450 = 9895611788754;
// N_GEN 1182 khlam.lst:1180 OBJECT 0220000033166722 [LST-PROVED]
static const long long W_0451 = 10995177242638;
// N_GEN 1184 khlam.lst:1182 OBJECT 0240000350440016 [LST-PROVED]
static const long long W_0452 = 562109874176;
// N_GEN 1186 khlam.lst:1186 OBJECT 0010134027000000 [LST-TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0453 = 251268404909127;
// N_GEN 1194 khlam.lst:1194 OBJECT 7110337401112107 [LST-TESTED] N2 L:
// +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
static const long long W_0454 = 12642320938991;
// N_GEN 1199 khlam.lst:1199 OBJECT 0267760503073757 [LST-TESTED] N2 L:
// +МОТТ/ДИК71=077605 +extra 00000
static const long long W_0455 = 594750510183;
// N_GEN 1210 khlam.lst:1210 OBJECT 0010517171112147 [LST-TESTED] N2 L:
// +ДИСП70/НЕТНАП=005171 +extra 00000
static const long long W_0456 = 12568198422595;
// N_GEN 1212 khlam.lst:1212 OBJECT 0266710300120103 [LST-PROVED]
static const long long W_0457 = 13667828039680;
// N_GEN 1214 khlam.lst:1214 OBJECT 0306711202200000 [LST-PROVED]
static const long long W_0458 = 250707559645184;
// N_GEN 1221 khlam.lst:1222 OBJECT 7100214702200000 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0459 = 57743386121398;
// N_GEN 1228 khlam.lst:1230 OBJECT 1510215601112266 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0460 = 13118024746094;
// N_GEN 1230 khlam.lst:1232 OBJECT 0276710715102156 [LST-TESTED] N2 R:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0461 = 12569289490432;
// N_GEN 1232 khlam.lst:1234 OBJECT 0266720402200000 [LST-PROVED]
static const long long W_0462 = 1305670189068;
// N_GEN 1239 khlam.lst:1242 OBJECT 0023000000400014 [LST-PROVED]
static const long long W_0463 = 13707153833984;
// N_GEN 1241 khlam.lst:1244 OBJECT 0307356202200000 [LST-TESTED] N2 L:
// +ДИСКИ/Д1=073562 +extra 00000
static const long long W_0464 = 251257314908793;
// N_GEN 1248 khlam.lst:1254 OBJECT 7110214700115171 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0465 = 13118162499512;
// N_GEN 1256 khlam.lst:1262 OBJECT 0276711732473670 [LST-TESTED] N2 R:
// +ДИСКИ/Д7В=073670 +extra 00000
static const long long W_0466 = 11012361421927;
// N_GEN 1264 khlam.lst:1270 OBJECT 0240200371002147 [LST-TESTED] N2 R:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0467 = 583895404612;
// N_GEN 1266 khlam.lst:1272 OBJECT 0010376270150104 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0468 = 688453060594;
// N_GEN 1268 khlam.lst:1274 OBJECT 0012011300003762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0469 = 118747256389632;
// N_GEN 1270 khlam.lst:1276 OBJECT 3300000002200000 [LST-PROVED]
static const long long W_0470 = 251257314907560;
// N_GEN 1277 khlam.lst:1284 OBJECT 7110214700112650 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0471 = 693201795076;
// N_GEN 1279 khlam.lst:1286 OBJECT 0012054602774004 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0472 = 117061884603979;
// N_GEN 1281 khlam.lst:1288 OBJECT 3247363003067113 [LST-TESTED] N2 L:
// +ДИСКИ/ОПРГД=073630 +extra 00000
static const long long W_0473 = 251268739404870;
// N_GEN 1289 khlam.lst:1296 OBJECT 7110341775112106 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 -literal 00003 +extra 00000
static const long long W_0474 = 170424302569201;
// N_GEN 1291 khlam.lst:1298 OBJECT 4660000001003361 [LST-TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0475 = 13711163588608;
// N_GEN 1293 khlam.lst:1300 OBJECT 0307414102200000 [LST-TESTED] N2 L:
// +ДИСКИ/ОС4А=074141 +extra 00000
static const long long W_0476 = 4977629110339;
// N_GEN 1300 khlam.lst:1308 OBJECT 0110336164120103 [LST-TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0477 = 4427860441185;
// N_GEN 1302 khlam.lst:1310 OBJECT 0100336103074141 [LST-TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0478 = 2336563136241;
// N_GEN 1310 khlam.lst:1320 OBJECT 0042000601003361 [LST-TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0479 = 248764620226568;
// N_GEN 1318 khlam.lst:1328 OBJECT 7044000664440010 [LST-PROVED]
static const long long W_0480 = 4979293909142;
// N_GEN 1320 khlam.lst:1330 OBJECT 0110352502670226 [LST-TESTED] N2 L:
// +ДИСКИ/ПАВ=073525 +extra 00000
static const long long W_0481 = 2199148822528;
// N_GEN 1322 khlam.lst:1332 OBJECT 0040000737000000 [LST-PROVED]
static const long long W_0482 = 10956216860672;
// N_GEN 1330 khlam.lst:1340 OBJECT 0237336132400000 [LST-TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0483 = 251269395213930;
// N_GEN 1340 khlam.lst:1350 OBJECT 7110346702667152 [LST-TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0484 = 2336697212953;
// N_GEN 1342 khlam.lst:1352 OBJECT 0042001600360031 [LST-PROVED]
static const long long W_0485 = 693737918537;
// N_GEN 1344 khlam.lst:1354 OBJECT 0012060600110111 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 20000
static const long long W_0486 = 13118608803654;
// N_GEN 1346 khlam.lst:1356 OBJECT 0276715201103506 [LST-TESTED] N2 R:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0487 = 5035262701162;
// N_GEN 1348 khlam.lst:1358 OBJECT 0111213502667152 [LST-TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0488 = 169325618851313;
// N_GEN 1350 khlam.lst:1360 OBJECT 4640006127166761 [LST-PROVED]
static const long long W_0489 = 552188547699;
// N_GEN 1352 khlam.lst:1362 OBJECT 0010022100111163 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0490 = 2199174283550;
// N_GEN 1354 khlam.lst:1364 OBJECT 0040001100100436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0491 = 159018714978070;
// N_GEN 1356 khlam.lst:1366 OBJECT 4412015601153426 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 50000
static const long long W_0492 = 4428490473519;
// N_GEN 1358 khlam.lst:1368 OBJECT 0100342646400057 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0493 = 9895610740226;
// N_GEN 1360 khlam.lst:1370 OBJECT 0220000027167002 [LST-PROVED]
static const long long W_0494 = 9895614937205;
// N_GEN 1362 khlam.lst:1372 OBJECT 0220000047174165 [LST-TESTED] N2 R:
// +ДИСКИ/ДИСВХ3=074165 +extra 00000
static const long long W_0495 = 11012346775366;
// N_GEN 1364 khlam.lst:1374 OBJECT 0240200301103506 [LST-TESTED] N2 R:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0496 = 5035094443846;
// N_GEN 1366 khlam.lst:1376 OBJECT 0111212301003506 [LST-TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0497 = 11012346511471;
// N_GEN 1375 khlam.lst:1387 OBJECT 0240200300100157 [LST-PROVED]
static const long long W_0498 = 248146299060224;
// N_GEN 1377 khlam.lst:1389 OBJECT 7033002000400000 [LST-PROVED]
static const long long W_0499 = 550894831352;
// N_GEN 1379 khlam.lst:1391 OBJECT 0010010371003370 [LST-TESTED] N2 R:
// +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
static const long long W_0500 = 4979123400720;
// N_GEN 1381 khlam.lst:1393 OBJECT 0110351270330020 [LST-TESTED] N2 L:
// +ДИСКИ/ОСВЛИН=073512 +extra 00000
static const long long W_0501 = 2199023288435;
// N_GEN 1383 khlam.lst:1395 OBJECT 0040000000100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0502 = 246979192029184;
// N_GEN 1385 khlam.lst:1397 OBJECT 7012012300400000 [LST-PROVED]
static const long long W_0503 = 2199023263775;
// N_GEN 1387 khlam.lst:1399 OBJECT 0040000000020037 [LST-PROVED]
static const long long W_0504 = 2199023386624;
// N_GEN 1389 khlam.lst:1401 OBJECT 0040000000400000 [LST-PROVED]
static const long long W_0505 = 140106661888;
// N_GEN 1391 khlam.lst:1403 OBJECT 0002023700400000 [LST-PROVED]
static const long long W_0506 = 246910473173116;
// N_GEN 1393 khlam.lst:1405 OBJECT 7011012302674174 [LST-TESTED] N2 R:
// +ДИСКИ/ОСВ1=074174 +extra 00000
static const long long W_0507 = 251269963056888;
// N_GEN 1395 khlam.lst:1407 OBJECT 7110353071003370 [LST-TESTED] N2 L:
// +ДИСКИ/NКОБ=073530 +extra 00000
static const long long W_0508 = 13711616573440;
// N_GEN 1397 khlam.lst:1409 OBJECT 0307417402200000 [LST-TESTED] N2 L:
// +ДИСКИ/ОСВ1=074174 +extra 00000
static const long long W_0509 = 37658497794062;
// N_GEN 1399 khlam.lst:1412 OBJECT 1044001530440016 [LST-PROVED]
static const long long W_0510 = 160803840589824;
// N_GEN 1401 khlam.lst:1414 OBJECT 4444001763000000 [LST-PROVED]
static const long long W_0511 = 251268690570844;
// N_GEN 1409 khlam.lst:1422 OBJECT 7110341502667134 [LST-TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
static const long long W_0512 = 251268145409554;
// N_GEN 1411 khlam.lst:1424 OBJECT 7110335443167022 [LST-TESTED] N2 L:
// +ДИСКИ/НГД=073357 -literal 00003 +extra 00000
static const long long W_0513 = 13668130029568;
// N_GEN 1413 khlam.lst:1426 OBJECT 0306713402200000 [LST-PROVED]
static const long long W_0514 = 9895613885307;
// N_GEN 1423 khlam.lst:1438 OBJECT 0220000043165573 [LST-TESTED] N2 R:
// +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
static const long long W_0515 = 246853829431403;
// N_GEN 1424 khlam.lst:1439 OBJECT 7010144264110153 [LST-TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0516 = 12778148601857;
// N_GEN 1426 khlam.lst:1441 OBJECT 0271744500420001 [LST-TESTED] N2 L:
// +БОЭК1/ВХСМ=017445 +extra 00000
static const long long W_0517 = 2061953470620;
// N_GEN 1428 khlam.lst:1443 OBJECT 0036002600210234 [LST-TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0518 = 35889954721948;
// N_GEN 1430 khlam.lst:1447 OBJECT 1012211000110234 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 20000
static const long long W_0519 = 12228407362338;
// N_GEN 1432 khlam.lst:1449 OBJECT 0261744570101442 [LST-TESTED] N2 L:
// +БОЭК1/ВХСМ=017445 +extra 00000
static const long long W_0520 = 229318287124812;
// N_GEN 1434 khlam.lst:1451 OBJECT 6411012302664514 [LST-TESTED] N2 R:
// +ДМЛМБ/ДИСЛ=064514 +extra 00000
static const long long W_0521 = 246853829447755;
// N_GEN 1436 khlam.lst:1453 OBJECT 7010144264150113 [LST-TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0522 = 246304060743461;
// N_GEN 1438 khlam.lst:1455 OBJECT 7000144203017445 [LST-TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0523 = 251269395120131;
// N_GEN 1449 khlam.lst:1466 OBJECT 7110346702400003 [LST-TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0524 = 12607759196163;
// N_GEN 1451 khlam.lst:1468 OBJECT 0267357100420003 [LST-TESTED] N2 L:
// +ДИСКИ/Д3=073571 +extra 00000
static const long long W_0525 = 624028680207;
// N_GEN 1453 khlam.lst:1470 OBJECT 0011051300400017 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0526 = 251268404909127;
// N_GEN 1455 khlam.lst:1472 OBJECT 7110337401112107 [LST-TESTED] N2 L:
// +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
static const long long W_0527 = 13157518312558;
// N_GEN 1457 khlam.lst:1474 OBJECT 0277357115102156 [LST-TESTED] N2 L:
// +ДИСКИ/Д3=073571 +extra 00000
static const long long W_0528 = 6759417580;
// N_GEN 1459 khlam.lst:1476 OBJECT 0000062271103354 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0529 = 9895613885970;
// N_GEN 1461 khlam.lst:1478 OBJECT 0220000043167022 [LST-PROVED]
static const long long W_0530 = 246841448910916;
// N_GEN 1463 khlam.lst:1480 OBJECT 7010010070150104 [LST-PROVED]
static const long long W_0531 = 652600932217;
// N_GEN 1465 khlam.lst:1482 OBJECT 0011376202773571 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 10000
static const long long W_0532 = 251268337537091;
// N_GEN 1467 khlam.lst:1484 OBJECT 7110337000110103 [LST-TESTED] N2 L:
// +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
static const long long W_0533 = 13157514903954;
// N_GEN 1469 khlam.lst:1486 OBJECT 0277357100100622 [LST-TESTED] N2 L:
// +ДИСКИ/Д3=073571 +extra 00000
static const long long W_0534 = 57880825556548;
// N_GEN 1471 khlam.lst:1488 OBJECT 1512215602767104 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 20000
static const long long W_0535 = 117061364512853;
// N_GEN 1473 khlam.lst:1490 OBJECT 3247357103074125 [LST-TESTED] N2 L:
// +ДИСКИ/Д3=073571 +extra 00000
static const long long W_0536 = 2336697394382;
// N_GEN 1494 khlam.lst:1513 OBJECT 0042001601122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0537 = 13119359320702;
// N_GEN 1496 khlam.lst:1515 OBJECT 0276722660101176 [LST-TESTED] N2 R:
// +ДИСП70/ВРЕМЯР=001176 +extra 00000
static const long long W_0538 = 620287979158;
// N_GEN 1498 khlam.lst:1517 OBJECT 0011015402667226 [LST-PROVED]
static const long long W_0539 = 211666692264034;
// N_GEN 1500 khlam.lst:1519 OBJECT 6010117600150142 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯР=001176 +extra 00000
static const long long W_0540 = 688851518078;
// N_GEN 1502 khlam.lst:1521 OBJECT 0012014260001176 [LST-TESTED] N2 R:
// +ДИСП70/ВРЕМЯР=001176 +extra 00000
static const long long W_0541 = 2336697090793;
// N_GEN 1512 khlam.lst:1531 OBJECT 0042001600001351 [LST-TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0542 = 551397656979;
// N_GEN 1514 khlam.lst:1533 OBJECT 0010014167104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0543 = 274877913032909;
// N_GEN 1516 khlam.lst:1535 OBJECT 7640000027164315 [LST-TESTED] N2 R:
// +ДМЛМБ/ДВОЧ1=064315 +extra 00000
static const long long W_0544 = 551397656967;
// N_GEN 1518 khlam.lst:1537 OBJECT 0010014167104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0545 = 10995167232745;
// N_GEN 1520 khlam.lst:1539 OBJECT 0240000302301351 [LST-TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0546 = 257285726988509;
// N_GEN 1522 khlam.lst:1541 OBJECT 7240000027164335 [LST-TESTED] N2 R:
// +ДМЛМБ/ОПРБ6А=064335 +extra 00000
static const long long W_0547 = 160803609930514;
// N_GEN 1524 khlam.lst:1543 OBJECT 4444000203065422 [LST-TESTED] N2 R:
// +ДМЛМБ/ПРЛ17А=065422 +extra 00000
static const long long W_0548 = 713703525205;
// N_GEN 1532 khlam.lst:1551 OBJECT 0012305402705525 [LST-TESTED] N2 L:
// +ДИСП70/ШР=003054 +extra 20000
static const long long W_0549 = 554756148092;
// N_GEN 1534 khlam.lst:1553 OBJECT 0010045202605574 [LST-TESTED] N2 L:
// +ДИСП70/РАЗМГ=000452 +extra 00000
static const long long W_0550 = 11012296179735;
// N_GEN 1536 khlam.lst:1555 OBJECT 0240200000100027 [LST-PROVED]
static const long long W_0551 = 11012346479755;
// N_GEN 1538 khlam.lst:1557 OBJECT 0240200300002213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0552 = 13243028930560;
// N_GEN 1540 khlam.lst:1559 OBJECT 0300554202200000 [LST-TESTED] N2 L:
// +ВЗУ/ИМ=005542 +extra 00000
static const long long W_0553 = 251268704802540;
// N_GEN 1548 khlam.lst:1568 OBJECT 7110341571113354 [LST-TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
static const long long W_0554 = 12608816317548;
// N_GEN 1550 khlam.lst:1570 OBJECT 0267367001102154 [LST-TESTED] N2 L:
// +ДИСКИ/Д7В=073670 +extra 00000
static const long long W_0555 = 5310408368128;
// N_GEN 1552 khlam.lst:1572 OBJECT 0115215500220000 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 50000
static const long long W_0556 = 5115189360568;
// N_GEN 1554 khlam.lst:1576 OBJECT 0112337102673670 [LST-TESTED] N2 L:
// +ДИСКИ/СЧЗАКД=073371 +extra 20000
static const long long W_0557 = 98956047314520;
// N_GEN 1556 khlam.lst:1578 OBJECT 2640000003067130 [LST-PROVED]
static const long long W_0558 = 251269395216993;
// N_GEN 1567 khlam.lst:1589 OBJECT 7110346702675141 [LST-TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0559 = 251268739141715;
// N_GEN 1570 khlam.lst:1592 OBJECT 7110341774110123 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 -literal 00003 +extra 00000
static const long long W_0560 = 13169944987401;
// N_GEN 1572 khlam.lst:1594 OBJECT 0277513571103411 [LST-TESTED] N2 L: NO OWNER
// for ЕQ1
static const long long W_0561 = 264502659218017;
// N_GEN 1574 khlam.lst:1596 OBJECT 7411012302675141 [LST-TESTED] N2 R: NO OWNER
// for ЕNQ2
static const long long W_0562 = 251337410083425;
// N_GEN 1576 khlam.lst:1598 OBJECT 7111341502775141 [LST-TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 10000
static const long long W_0563 = 264433953986315;
// N_GEN 1578 khlam.lst:1600 OBJECT 7410012371153413 [LST-TESTED] N2 R:
// +ДИСКИ/ШЗМД=073416 -literal 00003 +extra 50000
static const long long W_0564 = 250718901271143;
// N_GEN 1580 khlam.lst:1602 OBJECT 7100341303075147 [LST-TESTED] N2 L:
// +ДИСКИ/ШЗМД=073416 -literal 00003 +extra 00000
static const long long W_0565 = 5007362170592;
// N_GEN 1583 khlam.lst:1605 OBJECT 0110673602617340 [LST-TESTED] N2 L:
// +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
static const long long W_0566 = 10985953427456;
// N_GEN 1586 khlam.lst:1608 OBJECT 0237673566400000 [LST-TESTED] N2 L:
// +МОТТ/ЭКО=076735 +extra 00000
static const long long W_0567 = 239163423719424;
// N_GEN 1588 khlam.lst:1610 OBJECT 6630222272400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0568 = 549756079581;
// N_GEN 1590 khlam.lst:1612 OBJECT 0010000001006735 [LST-TESTED] N2 R:
// +МОТТ/ЭКО=076735 +extra 00000
static const long long W_0569 = 4457605926531;
// N_GEN 1592 khlam.lst:1614 OBJECT 0100673601107203 [LST-TESTED] N2 L:
// +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
static const long long W_0570 = 12570111017069;
// N_GEN 1594 khlam.lst:1616 OBJECT 0266726500100155 [LST-PROVED]
static const long long W_0571 = 1855845892096;
// N_GEN 1596 khlam.lst:1618 OBJECT 0033003102200000 [LST-PROVED]
static const long long W_0572 = 246840964715613;
// N_GEN 1604 khlam.lst:1627 OBJECT 7010004401112135 [LST-TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0573 = 12678340837729;
// N_GEN 1606 khlam.lst:1629 OBJECT 0270375000100541 [LST-TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0574 = 247184576479268;
// N_GEN 1608 khlam.lst:1631 OBJECT 7015004470000044 [LST-PROVED]
static const long long W_0575 = 2336680366154;
// N_GEN 1610 khlam.lst:1633 OBJECT 0042001500150112 [LST-PROVED]
static const long long W_0576 = 257322245687757;
// N_GEN 1612 khlam.lst:1635 OBJECT 7240420103004715 [LST-TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0577 = 706824147302;
// N_GEN 1628 khlam.lst:1653 OBJECT 0012222200110546 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 20000
static const long long W_0578 = 12682904240237;
// N_GEN 1630 khlam.lst:1655 OBJECT 0270437000100155 [LST-TESTED] N2 L:
// +ДИСП70/КИК=004370 +extra 00000
static const long long W_0579 = 4457605738521;
// N_GEN 1632 khlam.lst:1657 OBJECT 0100673600330031 [LST-TESTED] N2 L:
// +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
static const long long W_0580 = 13232660611072;
// N_GEN 1634 khlam.lst:1659 OBJECT 0300437002200000 [LST-TESTED] N2 L:
// +ДИСП70/КИК=004370 +extra 00000
static const long long W_0581 = 555057451082;
// N_GEN 1649 khlam.lst:1675 OBJECT 0010047400110112 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0582 = 12570326599531;
// N_GEN 1651 khlam.lst:1677 OBJECT 0266730166403553 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПРК=003553 +extra 00000
static const long long W_0583 = 274879065360194;
// N_GEN 1653 khlam.lst:1679 OBJECT 7640010503003502 [LST-TESTED] N2 R:
// +ДИСП70/ТВ201=003502 +extra 00000
static const long long W_0584 = 551568541986;
// N_GEN 1661 khlam.lst:1687 OBJECT 0010015403004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0585 = 569184612037;
// N_GEN 1669 khlam.lst:1695 OBJECT 0010220602767305 [LST-TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0586 = 229249214617012;
// N_GEN 1671 khlam.lst:1697 OBJECT 6410007600112664 [LST-TESTED] N2 R:
// +ДИСП70/Н19=002664 +extra 10000
static const long long W_0587 = 228699459354624;
// N_GEN 1673 khlam.lst:1699 OBJECT 6400007602200000 [LST-PROVED]
static const long long W_0588 = 4973656137787;
// N_GEN 1682 khlam.lst:1711 OBJECT 0110300500360073 [LST-TESTED] N2 L:
// +КИТ/РМР3=073005 +extra 00000
static const long long W_0589 = 229318102576840;
// N_GEN 1684 khlam.lst:1713 OBJECT 6411011002667310 [LST-PROVED]
static const long long W_0590 = 229249332056136;
// N_GEN 1686 khlam.lst:1715 OBJECT 6410010500110110 [LST-PROVED]
static const long long W_0591 = 12680921382981;
// N_GEN 1694 khlam.lst:1723 OBJECT 0270420164100105 [LST-TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0592 = 642983657541;
// N_GEN 1696 khlam.lst:1725 OBJECT 0011266464000105 [LST-TESTED] N2 L:
// +ДИСП70/Н19=002664 +extra 10000
static const long long W_0593 = 13230664122368;
// N_GEN 1698 khlam.lst:1727 OBJECT 0300420102200000 [LST-TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0594 = 556413263938;
// N_GEN 1705 khlam.lst:1735 OBJECT 0010061464120102 [LST-TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0595 = 6643855360;
// N_GEN 1713 khlam.lst:1743 OBJECT 0000061400230000 [LST-TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0596 = 2199250337792;
// N_GEN 1715 khlam.lst:1745 OBJECT 0040001542200000 [LST-PROVED]
static const long long W_0597 = 229252167410400;
// N_GEN 1717 khlam.lst:1747 OBJECT 6410035600121340 [LST-TESTED] N2 L:
// +НОМБОБ/ОЧКУС1=000357 -literal 00001 +extra 00000
static const long long W_0598 = 621093318347;
// N_GEN 1719 khlam.lst:1749 OBJECT 0011023402767313 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0599 = 275427576807779;
// N_GEN 1721 khlam.lst:1751 OBJECT 7647777270100543 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0600 = 229386735321443;
// N_GEN 1723 khlam.lst:1753 OBJECT 6412010270000543 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0601 = 150633108767068;
// N_GEN 1731 khlam.lst:1761 OBJECT 4220000074100534 [LST-TESTED] N2 R:
// +ДИСП70/ШКМГОС=000534 +extra 00000
static const long long W_0602 = 229318001946325;
// N_GEN 1733 khlam.lst:1763 OBJECT 6411010202767325 [LST-PROVED]
static const long long W_0603 = 281401191104512;
// N_GEN 1735 khlam.lst:1765 OBJECT 7776732202200000 [LST-PROVED]
static const long long W_0604 = 264433771217292;
// N_GEN 1742 khlam.lst:1775 OBJECT 7410011100000614 [LST-TESTED] N2 R:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0605 = 143280376414563;
// N_GEN 1744 khlam.lst:1777 OBJECT 4045001774100543 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0606 = 229592894800227;
// N_GEN 1746 khlam.lst:1779 OBJECT 6415010274000543 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0607 = 141293347983426;
// N_GEN 1748 khlam.lst:1781 OBJECT 4010055364150102 [LST-TESTED] N2 L:
// +НОМБОБ/ОТВ=000553 +extra 00000
static const long long W_0608 = 86787780288578;
// N_GEN 1750 khlam.lst:1783 OBJECT 2356733264120102 [LST-PROVED]
static const long long W_0609 = 140743578518240;
// N_GEN 1758 khlam.lst:1791 OBJECT 4000055300101340 [LST-TESTED] N2 L:
// +НОМБОБ/ОТВ=000553 +extra 00000
static const long long W_0610 = 2062758744178;
// N_GEN 1760 khlam.lst:1793 OBJECT 0036010600110162 [LST-PROVED]
static const long long W_0611 = 2199241392128;
// N_GEN 1762 khlam.lst:1795 OBJECT 0040001500100000 [LST-PROVED]
static const long long W_0612 = 233116799107817;
// N_GEN 1764 khlam.lst:1797 OBJECT 6500227400101351 [LST-TESTED] N2 L:
// +КИТ/ШИМЛ=072274 +extra 00000
static const long long W_0613 = 688837659262;
// N_GEN 1766 khlam.lst:1799 OBJECT 0012014173105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0614 = 562269321832;
// N_GEN 1768 khlam.lst:1801 OBJECT 0010135167175150 [LST-TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0615 = 562269292878;
// N_GEN 1770 khlam.lst:1803 OBJECT 0010135167104516 [LST-TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0616 = 556399908678;
// N_GEN 1772 khlam.lst:1805 OBJECT 0010061401153506 [LST-TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0617 = 4429292126221;
// N_GEN 1774 khlam.lst:1807 OBJECT 0100350630440015 [LST-TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0618 = 556314263555;
// N_GEN 1776 khlam.lst:1809 OBJECT 0010060672400003 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0619 = 619700842042;
// N_GEN 1778 khlam.lst:1811 OBJECT 0011011103067072 [LST-PROVED]
static const long long W_0620 = 2062490273410;
// N_GEN 1786 khlam.lst:1819 OBJECT 0036006600003202 [LST-TESTED] N2 R:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_0621 = 2062267975256;
// N_GEN 1788 khlam.lst:1821 OBJECT 0036005060003130 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСАД=003130 +extra 00000
static const long long W_0622 = 211666692211424;
// N_GEN 1790 khlam.lst:1823 OBJECT 6010117600001340 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯР=001176 +extra 00000
static const long long W_0623 = 257762260979869;
// N_GEN 1792 khlam.lst:1825 OBJECT 7246736400110235 [LST-TESTED] N2 R:
// +ДИСП70/Е21Е18=000235 +extra 10000
static const long long W_0624 = 689829539570;
// N_GEN 1794 khlam.lst:1827 OBJECT 0012023502667362 [LST-TESTED] N2 L:
// +ДИСП70/Е21Е18=000235 +extra 20000
static const long long W_0625 = 620103429876;
// N_GEN 1796 khlam.lst:1829 OBJECT 0011014102667364 [LST-PROVED]
static const long long W_0626 = 562104173764;
// N_GEN 1804 khlam.lst:1839 OBJECT 0010134001202304 [LST-TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0627 = 2062960342214;
// N_GEN 1806 khlam.lst:1841 OBJECT 0036012201132306 [LST-TESTED] N2 R:
// +КИТ/ДЕЛ=072306 +extra 30000
static const long long W_0628 = 894980632966;
// N_GEN 1814 khlam.lst:1849 OBJECT 0015014100130606 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0629 = 12499059424;
// N_GEN 1816 khlam.lst:1851 OBJECT 0000135100101340 [LST-TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0630 = 620102722281;
// N_GEN 1818 khlam.lst:1853 OBJECT 0011014100121351 [LST-TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 20000
static const long long W_0631 = 921304040169;
// N_GEN 1820 khlam.lst:1855 OBJECT 0015320200001351 [LST-TESTED] N2 L:
// +ДИСП70/ЯЛИС=003202 +extra 50000
static const long long W_0632 = 13239203725312;
// N_GEN 1822 khlam.lst:1857 OBJECT 0300517602200000 [LST-TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0633 = 562103885921;
// N_GEN 1829 khlam.lst:1865 OBJECT 0010134000120141 [LST-TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0634 = 12348845803;
// N_GEN 1831 khlam.lst:1867 OBJECT 0000134003067353 [LST-TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0635 = 143211630837773;
// N_GEN 1839 khlam.lst:1875 OBJECT 4044001630440015 [LST-PROVED]
static const long long W_0636 = 274877907757638;
// N_GEN 1847 khlam.lst:1883 OBJECT 7640000003065106 [LST-TESTED] N2 R:
// +ДМЛМБ/ДМЛЗАК=065106 +extra 00000
static const long long W_0637 = 556382851430;
// N_GEN 1856 khlam.lst:1892 OBJECT 0010061300110546 [LST-TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0638 = 6727704971;
// N_GEN 1858 khlam.lst:1894 OBJECT 0000062100120613 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_0639 = 6627033489;
// N_GEN 1860 khlam.lst:1896 OBJECT 0000061300100621 [LST-TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0640 = 2062691598737;
// N_GEN 1862 khlam.lst:1898 OBJECT 0036010200000621 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_0641 = 1719060783208;
// N_GEN 1864 khlam.lst:1902 OBJECT 0031010000360150 [LST-PROVED]
static const long long W_0642 = 900080914827;
// N_GEN 1866 khlam.lst:1904 OBJECT 0015062100150613 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСМБ=000621 +extra 50000
static const long long W_0643 = 6627590144;
// N_GEN 1868 khlam.lst:1906 OBJECT 0000061302200000 [LST-TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0644 = 553648128532;
// N_GEN 1877 khlam.lst:1916 OBJECT 0010035000001024 [LST-TESTED] N2 L:
// +ДИСП70/ИПОБМ=000337 +literal 00011 +extra 00000
static const long long W_0645 = 9895613885869;
// N_GEN 1879 khlam.lst:1918 OBJECT 0220000043166655 [LST-PROVED]
static const long long W_0646 = 556382881551;
// N_GEN 1889 khlam.lst:1928 OBJECT 0010061300203417 [LST-TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0647 = 2062960034193;
// N_GEN 1891 khlam.lst:1930 OBJECT 0036012200000621 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_0648 = 229249365618802;
// N_GEN 1893 khlam.lst:1932 OBJECT 6410010700130162 [LST-PROVED]
static const long long W_0649 = 228699617782865;
// N_GEN 1895 khlam.lst:1934 OBJECT 6400010736466121 [LST-TESTED] N2 R:
// +ДМЛМБ/ФТ1=066121 +extra 00000
static const long long W_0650 = 229248526754125;
// N_GEN 1897 khlam.lst:1936 OBJECT 6410002500120515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0651 = 10995167391498;
// N_GEN 1899 khlam.lst:1938 OBJECT 0240000302767412 [LST-PROVED]
static const long long W_0652 = 556382851146;
// N_GEN 1901 khlam.lst:1940 OBJECT 0010061300110112 [LST-TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0653 = 12571537082125;
// N_GEN 1903 khlam.lst:1942 OBJECT 0266741200103415 [LST-TESTED] N2 R:
// +ДИСП70/СКБЭ=003415 +extra 00000
static const long long W_0654 = 12571537088907;
// N_GEN 1905 khlam.lst:1944 OBJECT 0266741200120613 [LST-TESTED] N2 R:
// +ДИСП70/ИНФМБ=000613 +extra 20000
static const long long W_0655 = 2062859407482;
// N_GEN 1907 khlam.lst:1946 OBJECT 0036011400110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0656 = 12571772518400;
// N_GEN 1909 khlam.lst:1948 OBJECT 0266743002200000 [LST-PROVED]
static const long long W_0657 = 556382867530;
// N_GEN 1918 khlam.lst:1958 OBJECT 0010061300150112 [LST-TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0658 = 688436281739;
// N_GEN 1920 khlam.lst:1960 OBJECT 0012011200000613 [LST-TESTED] N2 R:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0659 = 231172337173507;
// N_GEN 1922 khlam.lst:1962 OBJECT 6444000102402003 [LST-PROVED]
static const long long W_0660 = 554621243502;
// N_GEN 1924 khlam.lst:1966 OBJECT 0010044200110156 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0661 = 12571671298580;
// N_GEN 1926 khlam.lst:1968 OBJECT 0266742200101024 [LST-TESTED] N2 R:
// +ДИСП70/УСММБ=001024 +extra 00000
static const long long W_0662 = 2063346040846;
// N_GEN 1928 khlam.lst:1970 OBJECT 0036015100400016 [LST-PROVED]
static const long long W_0663 = 579818541058;
// N_GEN 1930 khlam.lst:1972 OBJECT 0010337770150002 [LST-TESTED] N2 L:
// +ДИСП70/ШКОБП=003377 +extra 00000
static const long long W_0664 = 30048807043;
// N_GEN 1932 khlam.lst:1974 OBJECT 0000337703064203 [LST-TESTED] N2 L:
// +ДИСП70/ШКОБП=003377 +extra 00000
static const long long W_0665 = 551615760787;
// N_GEN 1940 khlam.lst:1982 OBJECT 0010015667104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0666 = 20066306124811;
// N_GEN 1942 khlam.lst:1984 OBJECT 0444001503066013 [LST-TESTED] N2 R:
// +ДМЛМБ/ФФФ=066013 +extra 00000
static const long long W_0667 = 275355185774592;
// N_GEN 1950 khlam.lst:1992 OBJECT 7646744002200000 [LST-PROVED]
static const long long W_0668 = 231172504322158;
// N_GEN 1958 khlam.lst:2001 OBJECT 6444001300100156 [LST-PROVED]
static const long long W_0669 = 9895619103111;
// N_GEN 1960 khlam.lst:2003 OBJECT 0220000067104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0670 = 195988182269952;
// N_GEN 1962 khlam.lst:2005 OBJECT 5444001577000000 [LST-PROVED]
static const long long W_0671 = 556382937164;
// N_GEN 1971 khlam.lst:2014 OBJECT 0010061300360114 [LST-TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0672 = 624062226491;
// N_GEN 1973 khlam.lst:2016 OBJECT 0011051500360073 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0673 = 6727696779;
// N_GEN 1975 khlam.lst:2018 OBJECT 0000062100100613 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_0674 = 624062234627;
// N_GEN 1977 khlam.lst:2020 OBJECT 0011051500400003 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0675 = 900080992262;
// N_GEN 1979 khlam.lst:2022 OBJECT 0015062100400006 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСМБ=000621 +extra 50000
static const long long W_0676 = 117643466121222;
// N_GEN 1981 khlam.lst:2024 OBJECT 3257740100420006 [LST-PROVED]
static const long long W_0677 = 2062741967181;
// N_GEN 1983 khlam.lst:2026 OBJECT 0036010500110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0678 = 2199040622592;
// N_GEN 1985 khlam.lst:2028 OBJECT 0040000102200000 [LST-PROVED]
static const long long W_0679 = 274877925457928;
// N_GEN 1993 khlam.lst:2039 OBJECT 7640000106500010 [LST-PROVED]
static const long long W_0680 = 10995156158463;
// N_GEN 1995 khlam.lst:2041 OBJECT 0240000230103777 [LST-TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0681 = 10995166675549;
// N_GEN 1997 khlam.lst:2043 OBJECT 0240000300201135 [LST-TESTED] N2 R:
// +ДИСП70/ТОБ=001133 +literal 00002 +extra 00000
static const long long W_0682 = 2063027143057;
// N_GEN 1999 khlam.lst:2045 OBJECT 0036012600000621 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_0683 = 556382851146;
// N_GEN 2001 khlam.lst:2047 OBJECT 0010061300110112 [LST-TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0684 = 2062859424145;
// N_GEN 2003 khlam.lst:2049 OBJECT 0036011400150621 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСМБ=000621 +extra 50000
static const long long W_0685 = 6728453073;
// N_GEN 2005 khlam.lst:2051 OBJECT 0000062103005721 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_0686 = 2336713868432;
// N_GEN 2015 khlam.lst:2061 OBJECT 0042001700002220 [LST-TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0687 = 2336680313998;
// N_GEN 2017 khlam.lst:2063 OBJECT 0042001500002216 [LST-TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0688 = 10464989839426;
// N_GEN 2019 khlam.lst:2065 OBJECT 0230222200100102 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0689 = 923115980526;
// N_GEN 2021 khlam.lst:2067 OBJECT 0015335600003356 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗЗК=003355 +literal 00001 +extra 50000
static const long long W_0690 = 10464989839426;
// N_GEN 2023 khlam.lst:2069 OBJECT 0230222200100102 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0691 = 9895619108859;
// N_GEN 2025 khlam.lst:2071 OBJECT 0220000067117773 [LST-TESTED] N2 R:
// +ВИСП/ИЗШГП=017773 +extra 00000
static const long long W_0692 = 2336898547739;
// N_GEN 2027 khlam.lst:2073 OBJECT 0042003200400033 [LST-PROVED]
static const long long W_0693 = 551149111200;
// N_GEN 2029 khlam.lst:2075 OBJECT 0010012303003640 [LST-TESTED] N2 R:
// +ДИСП70/ТВ41=003640 +extra 00000
static const long long W_0694 = 2336697091215;
// N_GEN 2039 khlam.lst:2085 OBJECT 0042001600002217 [LST-TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0695 = 1719060661389;
// N_GEN 2041 khlam.lst:2087 OBJECT 0031010000002215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0696 = 1649787588904;
// N_GEN 2043 khlam.lst:2089 OBJECT 0030003700150450 [LST-TESTED] N2 R:
// +ДИСП70/П23=000450 +extra 50000
static const long long W_0697 = 689107371148;
// N_GEN 2045 khlam.lst:2091 OBJECT 0012016200002214 [LST-TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0698 = 551398710689;
// N_GEN 2047 khlam.lst:2093 OBJECT 0010014173116641 [LST-TESTED] N2 R:
// +БОЭК1/ПЕЭКС=016641 +extra 00000
static const long long W_0699 = 262711187374235;
// N_GEN 2049 khlam.lst:2097 OBJECT 7356746700100233 [LST-TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0700 = 10464989843522;
// N_GEN 2051 khlam.lst:2099 OBJECT 0230222200110102 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0701 = 12126924636160;
// N_GEN 2053 khlam.lst:2101 OBJECT 0260360502200000 [LST-TESTED] N2 L:
// +ДИСП70/ТВ210=003605 +extra 00000
static const long long W_0702 = 2336697131635;
// N_GEN 2060 khlam.lst:2109 OBJECT 0042001600121163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0703 = 13122098307085;
// N_GEN 2062 khlam.lst:2111 OBJECT 0276747200420015 [LST-PROVED]
static const long long W_0704 = 689108094465;
// N_GEN 2064 khlam.lst:2113 OBJECT 0012016202607001 [LST-TESTED] N2 R:
// +ВЗУ/ЭКВЫХ1=007001 +extra 00000
static const long long W_0705 = 258331545575438;
// N_GEN 2076 khlam.lst:2125 OBJECT 7257160000420016 [LST-TESTED] N2 L:
// +КОНФУС/ШКРАБ7=071600 +extra 00000
static const long long W_0706 = 257889163927618;
// N_GEN 2078 khlam.lst:2127 OBJECT 7250620000360102 [LST-PROVED]
static const long long W_0707 = 12602977583188;
// N_GEN 2080 khlam.lst:2129 OBJECT 0267313400100124 [LST-TESTED] N2 L:
// +ГРУППА/Э62ГРУ=073134 +extra 00000
static const long long W_0708 = 13318761283584;
// N_GEN 2087 khlam.lst:2136 OBJECT 0301640402200000 [LST-TESTED] N2 L:
// +БОЭК1/ВЫЗОВ=016404 +extra 00000
static const long long W_0709 = 19579044156;
// N_GEN 2096 khlam.lst:2146 OBJECT 0000221700100474 [LST-TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0710 = 619600113477;
// N_GEN 2098 khlam.lst:2148 OBJECT 0011010302667505 [LST-PROVED]
static const long long W_0711 = 1649787588950;
// N_GEN 2100 khlam.lst:2150 OBJECT 0030003700150526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0712 = 895265801356;
// N_GEN 2102 khlam.lst:2152 OBJECT 0015016200002214 [LST-TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0713 = 551465819553;
// N_GEN 2104 khlam.lst:2154 OBJECT 0010014573116641 [LST-TESTED] N2 R:
// +БОЭК1/ПЕЭКС=016641 +extra 00000
static const long long W_0714 = 10450662096929;
// N_GEN 2113 khlam.lst:2165 OBJECT 0230047400100041 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0715 = 620170545916;
// N_GEN 2115 khlam.lst:2167 OBJECT 0011014502705374 [LST-TESTED] N2 R:
// +ВЗУ/НАДО=005374 +extra 00000
static const long long W_0716 = 11012310859776;
// N_GEN 2124 khlam.lst:2176 OBJECT 0240200070100000 [LST-PROVED]
static const long long W_0717 = 11012362104650;
// N_GEN 2126 khlam.lst:2178 OBJECT 0240200373467512 [LST-PROVED]
static const long long W_0718 = 619717586762;
// N_GEN 2128 khlam.lst:2180 OBJECT 0011011202767512 [LST-PROVED]
static const long long W_0719 = 19511935071;
// N_GEN 2130 khlam.lst:2182 OBJECT 0000221300100137 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0720 = 13233365254144;
// N_GEN 2132 khlam.lst:2184 OBJECT 0300444202200000 [LST-TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0721 = 551518210338;
// N_GEN 2139 khlam.lst:2192 OBJECT 0010015103004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0722 = 18149240248099;
// N_GEN 2148 khlam.lst:2201 OBJECT 0410066301113443 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0723 = 152832116565795;
// N_GEN 2150 khlam.lst:2203 OBJECT 4260000001123443 [LST-TESTED] N2 R:
// +ДИСКИ/Е36Е35=073443 +extra 20000
static const long long W_0724 = 152832117078466;
// N_GEN 2152 khlam.lst:2205 OBJECT 4260000003074702 [LST-TESTED] N2 R:
// +ДИСКИ/ДИСВХ1=074702 +extra 00000
static const long long W_0725 = 2336697091215;
// N_GEN 2162 khlam.lst:2215 OBJECT 0042001600002217 [LST-TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0726 = 1649787588904;
// N_GEN 2164 khlam.lst:2217 OBJECT 0030003700150450 [LST-TESTED] N2 R:
// +ДИСП70/П23=000450 +extra 50000
static const long long W_0727 = 761467503756;
// N_GEN 2166 khlam.lst:2219 OBJECT 0013051300002214 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0728 = 551398710689;
// N_GEN 2168 khlam.lst:2221 OBJECT 0010014173116641 [LST-TESTED] N2 R:
// +БОЭК1/ПЕЭКС=016641 +extra 00000
static const long long W_0729 = 551216220450;
// N_GEN 2170 khlam.lst:2223 OBJECT 0010012703004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0730 = 140106567765;
// N_GEN 2187 khlam.lst:2242 OBJECT 0002023700110125 [LST-PROVED]
static const long long W_0731 = 12125800271325;
// N_GEN 2189 khlam.lst:2244 OBJECT 0260350201106735 [LST-TESTED] N2 L:
// +ДИСП70/ТВ201=003502 +extra 00000
static const long long W_0732 = 706824865602;
// N_GEN 2191 khlam.lst:2246 OBJECT 0012222202703502 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 20000
static const long long W_0733 = 4457605660789;
// N_GEN 2193 khlam.lst:2248 OBJECT 0100673600100165 [LST-TESTED] N2 L:
// +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
static const long long W_0734 = 688620961792;
// N_GEN 2195 khlam.lst:2250 OBJECT 0012012500400000 [LST-PROVED]
static const long long W_0735 = 137959835458;
// N_GEN 2197 khlam.lst:2252 OBJECT 0002003703003502 [LST-TESTED] N2 R:
// +ДИСП70/ТВ201=003502 +extra 00000
static const long long W_0736 = 10995167199232;
// N_GEN 2207 khlam.lst:2262 OBJECT 0240000302200000 [LST-PROVED]
static const long long W_0737 = 11012346479757;
// N_GEN 2216 khlam.lst:2272 OBJECT 0240200300002215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0738 = 123145350692890;
// N_GEN 2218 khlam.lst:2274 OBJECT 3400000270440032 [LST-PROVED]
static const long long W_0739 = 2336680313999;
// N_GEN 2220 khlam.lst:2276 OBJECT 0042001500002217 [LST-TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0740 = 123145436667919;
// N_GEN 2222 khlam.lst:2278 OBJECT 3400001000420017 [LST-PROVED]
static const long long W_0741 = 19603128327;
// N_GEN 2224 khlam.lst:2280 OBJECT 0000222034000007 [LST-TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0742 = 123695091716191;
// N_GEN 2226 khlam.lst:2282 OBJECT 3410000200110137 [LST-PROVED]
static const long long W_0743 = 688789352292;
// N_GEN 2228 khlam.lst:2284 OBJECT 0012013702667544 [LST-PROVED]
static const long long W_0744 = 569301323872;
// N_GEN 2230 khlam.lst:2286 OBJECT 0010221500150140 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0745 = 688805381261;
// N_GEN 2232 khlam.lst:2288 OBJECT 0012014000002215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0746 = 123145335898226;
// N_GEN 2234 khlam.lst:2292 OBJECT 3400000200100162 [LST-PROVED]
static const long long W_0747 = 9895619103054;
// N_GEN 2242 khlam.lst:2300 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0748 = 2062497665026;
// N_GEN 2244 khlam.lst:2302 OBJECT 0036006634150002 [LST-PROVED]
static const long long W_0749 = 123145343238152;
// N_GEN 2246 khlam.lst:2304 OBJECT 3400000234100010 [LST-PROVED]
static const long long W_0750 = 2199248732167;
// N_GEN 2248 khlam.lst:2306 OBJECT 0040001534100007 [LST-PROVED]
static const long long W_0751 = 2199275728745;
// N_GEN 2250 khlam.lst:2308 OBJECT 0040001703067551 [LST-PROVED]
static const long long W_0752 = 123695092335619;
// N_GEN 2260 khlam.lst:2318 OBJECT 3410000202402003 [LST-PROVED]
static const long long W_0753 = 19545579555;
// N_GEN 2262 khlam.lst:2320 OBJECT 0000221500360043 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0754 = 2063144636513;
// N_GEN 2264 khlam.lst:2322 OBJECT 0036013500150141 [LST-PROVED]
static const long long W_0755 = 899870097408;
// N_GEN 2266 khlam.lst:2324 OBJECT 0015060434000000 [LST-TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0756 = 9895620151934;
// N_GEN 2268 khlam.lst:2326 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0757 = 11012347228009;
// N_GEN 2270 khlam.lst:2328 OBJECT 0240200302667551 [LST-PROVED]
static const long long W_0758 = 2062825939000;
// N_GEN 2272 khlam.lst:2330 OBJECT 0036011200360070 [LST-PROVED]
static const long long W_0759 = 266356926840847;
// N_GEN 2274 khlam.lst:2332 OBJECT 7444001600400017 [LST-PROVED]
static const long long W_0760 = 2336697212977;
// N_GEN 2276 khlam.lst:2334 OBJECT 0042001600360061 [LST-PROVED]
static const long long W_0761 = 2405633675264;
// N_GEN 2278 khlam.lst:2336 OBJECT 0043003274150000 [LST-PROVED]
static const long long W_0762 = 2062406529037;
// N_GEN 2280 khlam.lst:2338 OBJECT 0036006100430015 [LST-PROVED]
static const long long W_0763 = 264776151216130;
// N_GEN 2282 khlam.lst:2340 OBJECT 7415000034030002 [LST-PROVED]
static const long long W_0764 = 10995181944844;
// N_GEN 2284 khlam.lst:2342 OBJECT 0240000372400014 [LST-PROVED]
static const long long W_0765 = 248695786430513;
// N_GEN 2292 khlam.lst:2350 OBJECT 7043000000360061 [LST-PROVED]
static const long long W_0766 = 253162551300096;
// N_GEN 2294 khlam.lst:2352 OBJECT 7143777774150000 [LST-PROVED]
static const long long W_0767 = 2062421475326;
// N_GEN 2296 khlam.lst:2356 OBJECT 0036006171437776 [LST-PROVED]
static const long long W_0768 = 264776159264765;
// N_GEN 2298 khlam.lst:2358 OBJECT 7415000072577775 [LST-PROVED]
static const long long W_0769 = 262712260313083;
// N_GEN 2300 khlam.lst:2360 OBJECT 7356756675037773 [LST-PROVED]
static const long long W_0770 = 2063329263629;
// N_GEN 2302 khlam.lst:2362 OBJECT 0036015000400015 [LST-PROVED]
static const long long W_0771 = 266425629548559;
// N_GEN 2304 khlam.lst:2364 OBJECT 7445001500420017 [LST-PROVED]
static const long long W_0772 = 2062792384568;
// N_GEN 2306 khlam.lst:2366 OBJECT 0036011000360070 [LST-PROVED]
static const long long W_0773 = 2199054450688;
// N_GEN 2308 khlam.lst:2368 OBJECT 0040000167000000 [LST-PROVED]
static const long long W_0774 = 10995167805455;
// N_GEN 2318 khlam.lst:2378 OBJECT 0240000304440017 [LST-PROVED]
static const long long W_0775 = 275427778789364;
// N_GEN 2320 khlam.lst:2380 OBJECT 7650000672477764 [LST-PROVED]
static const long long W_0776 = 257835710578688;
// N_GEN 2328 khlam.lst:2388 OBJECT 7250001574100000 [LST-PROVED]
static const long long W_0777 = 248489628000335;
// N_GEN 2330 khlam.lst:2390 OBJECT 7040000000360117 [LST-PROVED]
static const long long W_0778 = 248489644777551;
// N_GEN 2338 khlam.lst:2398 OBJECT 7040000100360117 [LST-PROVED]
static const long long W_0779 = 248489676832758;
// N_GEN 2340 khlam.lst:2400 OBJECT 7040000272577766 [LST-PROVED]
static const long long W_0780 = 262712444616704;
// N_GEN 2342 khlam.lst:2402 OBJECT 7356760174100000 [LST-PROVED]
static const long long W_0781 = 11012346479755;
// N_GEN 2344 khlam.lst:2404 OBJECT 0240200300002213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0782 = 2336713868432;
// N_GEN 2346 khlam.lst:2406 OBJECT 0042001700002220 [LST-TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0783 = 569267753055;
// N_GEN 2348 khlam.lst:2408 OBJECT 0010221300110137 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0784 = 2062674875531;
// N_GEN 2350 khlam.lst:2410 OBJECT 0036010100152213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 50000
static const long long W_0785 = 624059779406;
// N_GEN 2352 khlam.lst:2412 OBJECT 0011051467104516 [LST-TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0786 = 569351733263;
// N_GEN 2354 khlam.lst:2414 OBJECT 0010222000400017 [LST-TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0787 = 549755815051;
// N_GEN 2356 khlam.lst:2416 OBJECT 0010000000002213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0788 = 264432546611213;
// N_GEN 2358 khlam.lst:2418 OBJECT 7410000000400015 [LST-PROVED]
static const long long W_0789 = 2062909833230;
// N_GEN 2360 khlam.lst:2422 OBJECT 0036011700400016 [LST-PROVED]
static const long long W_0790 = 2062909833231;
// N_GEN 2362 khlam.lst:2424 OBJECT 0036011700400017 [LST-PROVED]
static const long long W_0791 = 569268371459;
// N_GEN 2364 khlam.lst:2426 OBJECT 0010221302400003 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0792 = 259484744744960;
// N_GEN 2366 khlam.lst:2428 OBJECT 7300000002200000 [LST-PROVED]
static const long long W_0793 = 1719060661389;
// N_GEN 2375 khlam.lst:2438 OBJECT 0031010000002215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0794 = 1649787588904;
// N_GEN 2377 khlam.lst:2440 OBJECT 0030003700150450 [LST-TESTED] N2 R:
// +ДИСП70/П23=000450 +extra 50000
static const long long W_0795 = 19528818702;
// N_GEN 2379 khlam.lst:2442 OBJECT 0000221400420016 [LST-TESTED] N2 L:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0796 = 19579043937;
// N_GEN 2381 khlam.lst:2444 OBJECT 0000221700100141 [LST-TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0797 = 9895620156833;
// N_GEN 2383 khlam.lst:2447 OBJECT 0220000073116641 [LST-TESTED] N2 R:
// +БОЭК1/ПЕЭКС=016641 +extra 00000
static const long long W_0798 = 569268020737;
// N_GEN 2384 khlam.lst:2448 OBJECT 0010221301123001 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0799 = 12702618059922;
// N_GEN 2386 khlam.lst:2450 OBJECT 0270661702302222 [LST-TESTED] N2 L:
// +ВЗУ/Э72=006617 +extra 00000
static const long long W_0800 = 550863147106;
// N_GEN 2388 khlam.lst:2452 OBJECT 0010010200110142 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 10000
static const long long W_0801 = 12574036886671;
// N_GEN 2390 khlam.lst:2454 OBJECT 0266763700102217 [LST-TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0802 = 4447238064640;
// N_GEN 2392 khlam.lst:2456 OBJECT 0100556402705000 [LST-TESTED] N2 L:
// +РЕЗАРХ/СЕМАРХ=075564 +extra 00000
static const long long W_0803 = 4997009953061;
// N_GEN 2395 khlam.lst:2459 OBJECT 0110556500150445 [LST-TESTED] N2 L:
// +РЕЗАРХ/ШКЭ70А=075565 +extra 00000
static const long long W_0804 = 4915757056;
// N_GEN 2397 khlam.lst:2461 OBJECT 0000044500100000 [LST-TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0805 = 4447254874624;
// N_GEN 2399 khlam.lst:2463 OBJECT 0100556503005000 [LST-TESTED] N2 L:
// +РЕЗАРХ/ШКЭ70А=075565 +extra 00000
static const long long W_0806 = 11012310859776;
// N_GEN 2403 khlam.lst:2467 OBJECT 0240200070100000 [LST-PROVED]
static const long long W_0807 = 11012347101500;
// N_GEN 2405 khlam.lst:2469 OBJECT 0240200302300474 [LST-TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0808 = 257285735579715;
// N_GEN 2407 khlam.lst:2471 OBJECT 7240000070000103 [LST-TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0809 = 569301271691;
// N_GEN 2409 khlam.lst:2473 OBJECT 0010221500002213 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0810 = 246841048354884;
// N_GEN 2411 khlam.lst:2475 OBJECT 7010005100150104 [LST-PROVED]
static const long long W_0811 = 246291293276963;
// N_GEN 2413 khlam.lst:2477 OBJECT 7000005103005443 [LST-TESTED] N2 R: NO OWNER
// for СИМ
static const long long W_0812 = 46712087017815;
// N_GEN 2421 khlam.lst:2487 OBJECT 1247600126474527 [LST-TESTED] N2 R:
// +ДИСКИ/ПРПСС2=074527 +extra 00000
static const long long W_0813 = 555321429254;
// N_GEN 2429 khlam.lst:2495 OBJECT 0010051357106406 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0814 = 549755944977;
// N_GEN 2431 khlam.lst:2497 OBJECT 0010000000400021 [LST-PROVED]
static const long long W_0815 = 35768470994944;
// N_GEN 2439 khlam.lst:2505 OBJECT 1010377700400000 [LST-TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0816 = 52706362917891;
// N_GEN 2441 khlam.lst:2507 OBJECT 1376765002402003 [LST-PROVED]
static const long long W_0817 = 552167312646;
// N_GEN 2443 khlam.lst:2509 OBJECT 0010021757106406 [LST-TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0818 = 138536550400;
// N_GEN 2445 khlam.lst:2511 OBJECT 0002010133000000 [LST-PROVED]
static const long long W_0819 = 4977649029272;
// N_GEN 2453 khlam.lst:2519 OBJECT 0110336300110230 [LST-TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0820 = 4428447123222;
// N_GEN 2455 khlam.lst:2521 OBJECT 0100342401103426 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0821 = 2062859407646;
// N_GEN 2457 khlam.lst:2523 OBJECT 0036011400110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0822 = 2130354233403;
// N_GEN 2459 khlam.lst:2525 OBJECT 0037000300360073 [LST-PROVED]
static const long long W_0823 = 4840764439264;
// N_GEN 2461 khlam.lst:2527 OBJECT 0106342402675340 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 60000
static const long long W_0824 = 13737319268352;
// N_GEN 2466 khlam.lst:2532 OBJECT 0307717002200000 [LST-TESTED] N2 L:
// +МОТТ/МДМЛ7=077170 +extra 00000
static const long long W_0825 = 2336697212963;
// N_GEN 2475 khlam.lst:2542 OBJECT 0042001600360043 [LST-PROVED]
static const long long W_0826 = 5184461774936;
// N_GEN 2477 khlam.lst:2544 OBJECT 0113343200120130 [LST-TESTED] N2 L:
// +ДИСКИ/НОМЛД=073432 +extra 30000
static const long long W_0827 = 6744737562;
// N_GEN 2479 khlam.lst:2546 OBJECT 0000062201103432 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0828 = 1102129529859;
// N_GEN 2481 khlam.lst:2548 OBJECT 0020023402402003 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0829 = 4428501126487;
// N_GEN 2483 khlam.lst:2552 OBJECT 0100342717106527 [LST-TESTED] N2 L:
// +ДИСКИ/РЯОД=073427 +extra 00000
static const long long W_0830 = 10995176701953;
// N_GEN 2485 khlam.lst:2554 OBJECT 0240000346400001 [LST-PROVED]
static const long long W_0831 = 153931628478464;
// N_GEN 2487 khlam.lst:2556 OBJECT 4300000002200000 [LST-PROVED]
static const long long W_0832 = 2063060961044;
// N_GEN 2494 khlam.lst:2564 OBJECT 0036013001003424 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0833 = 4979226832849;
// N_GEN 2496 khlam.lst:2566 OBJECT 0110352102767721 [LST-TESTED] N2 L:
// +ДИСКИ/ПРД=073521 +extra 00000
static const long long W_0834 = 4977649029195;
// N_GEN 2498 khlam.lst:2568 OBJECT 0110336300110113 [LST-TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0835 = 13674387480590;
// N_GEN 2500 khlam.lst:2570 OBJECT 0306772100420016 [LST-PROVED]
static const long long W_0836 = 2061953444472;
// N_GEN 2502 khlam.lst:2572 OBJECT 0036002600125170 [LST-TESTED] N2 R:
// +ДИСП70/НФИЗ=005170 +extra 20000
static const long long W_0837 = 624129994705;
// N_GEN 2504 khlam.lst:2574 OBJECT 0011052102767721 [LST-TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0838 = 176472723595362;
// N_GEN 2506 khlam.lst:2576 OBJECT 5010010200120142 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0839 = 12574884786121;
// N_GEN 2508 khlam.lst:2578 OBJECT 0266772142467711 [LST-PROVED]
static const long long W_0840 = 141287244918735;
// N_GEN 2510 khlam.lst:2580 OBJECT 4010000002667717 [LST-PROVED]
static const long long W_0841 = 4428463640728;
// N_GEN 2512 khlam.lst:2582 OBJECT 0100342500110230 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0842 = 4772044992454;
// N_GEN 2514 khlam.lst:2584 OBJECT 0105342402767706 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 50000
static const long long W_0843 = 4978219540556;
// N_GEN 2516 khlam.lst:2586 OBJECT 0110342500360114 [LST-TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0844 = 621025715988;
// N_GEN 2518 khlam.lst:2588 OBJECT 0011023001063424 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0845 = 12574876010261;
// N_GEN 2520 khlam.lst:2590 OBJECT 0266772101103425 [LST-TESTED] N2 R:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0846 = 2063061479362;
// N_GEN 2522 khlam.lst:2592 OBJECT 0036013002767702 [LST-PROVED]
static const long long W_0847 = 158259898548224;
// N_GEN 2524 khlam.lst:2594 OBJECT 4376770102200000 [LST-PROVED]
static const long long W_0848 = 1650190422073;
// N_GEN 2532 khlam.lst:2603 OBJECT 0030006700710071 [LST-PROVED]
static const long long W_0849 = 67963547156836;
// N_GEN 2533 khlam.lst:2604 OBJECT 1734777705400544 [LST-PROVED]
static const long long W_0850 = 28044913529277;
// N_GEN 2534 khlam.lst:2605 OBJECT 0630066706750675 [LST-PROVED]
static const long long W_0851 = 31343750517209;
// N_GEN 2535 khlam.lst:2606 OBJECT 0710071107310731 [LST-PROVED]
static const long long W_0852 = 33543309885738;
// N_GEN 2536 khlam.lst:2607 OBJECT 0750075104400452 [LST-PROVED]
static const long long W_0853 = 0;
// N_GEN 2537 khlam.lst:2608 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0854 = 4977649045579;
// N_GEN 2538 khlam.lst:2609 OBJECT 0110336300150113 [LST-TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0855 = 4427893996189;
// N_GEN 2540 khlam.lst:2611 OBJECT 0100336303075235 [LST-TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0856 = 4977649810077;
// N_GEN 2542 khlam.lst:2613 OBJECT 0110336303075235 [LST-TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0857 = 11012296155201;
// N_GEN 2550 khlam.lst:2623 OBJECT 0240200000020101 [LST-PROVED]
static const long long W_0858 = 34343616515;
// N_GEN 2552 khlam.lst:2625 OBJECT 0000377702400003 [LST-PROVED]
static const long long W_0859 = 153931628478464;
// N_GEN 2554 khlam.lst:2627 OBJECT 4300000002200000 [LST-PROVED]
static const long long W_0860 = 143211583303085;
// N_GEN 2561 khlam.lst:2635 OBJECT 4044001343166655 [LST-PROVED]
static const long long W_0861 = 46729232679919;
// N_GEN 2563 khlam.lst:2637 OBJECT 1247777724101757 [LST-TESTED] N2 R:
// +КАНАЛ/Р=021757 -КАНАЛ/КАНАЛ=020000 +extra 00000
static const long long W_0862 = 2063295709196;
// N_GEN 2565 khlam.lst:2639 OBJECT 0036014600400014 [LST-PROVED]
static const long long W_0863 = 88527614369894;
// N_GEN 2567 khlam.lst:2641 OBJECT 2410176100360146 [LST-TESTED] N2 L:
// +КАНАЛ/РФ=021761 -КАНАЛ/КАНАЛ=020000 +extra 00000
static const long long W_0864 = 2199074242562;
// N_GEN 2569 khlam.lst:2643 OBJECT 0040000302400002 [LST-PROVED]
static const long long W_0865 = 211673168257024;
// N_GEN 2571 khlam.lst:2645 OBJECT 6010200000120000 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0866 = 53343494471683;
// N_GEN 2573 khlam.lst:2647 OBJECT 1410200002400003 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0867 = 87976533135424;
// N_GEN 2575 khlam.lst:2649 OBJECT 2400164200310100 [LST-TESTED] N2 L:
// +КАНАЛ/Н=021642 -КАНАЛ/КАНАЛ=020000 +extra 00000
static const long long W_0868 = 87976561491976;
// N_GEN 2577 khlam.lst:2651 OBJECT 2400164354440010 [LST-TESTED] N2 L:
// +КАНАЛ/Н=021642 +literal 00001 +extra 00000
static const long long W_0869 = 55250615567267;
// N_GEN 2579 khlam.lst:2653 OBJECT 1444001124101643 [LST-TESTED] N2 R:
// +КАНАЛ/Н=021642 +literal 00001 +extra 00000
static const long long W_0870 = 20066310701070;
// N_GEN 2582 khlam.lst:2656 OBJECT 0444001524440016 [LST-PROVED]
static const long long W_0871 = 9895621204737;
// N_GEN 2584 khlam.lst:2659 OBJECT 0220000077115401 [LST-TESTED] N2 R:
// +БОЭК1/ИСКЛИС=015401 +extra 00000
static const long long W_0872 = 169874579823348;
// N_GEN 2585 khlam.lst:2660 OBJECT 4650000177115364 [LST-TESTED] N2 R:
// +БОЭК1/ССЫ=015364 +extra 00000
static const long long W_0873 = 231172351344645;
// N_GEN 2587 khlam.lst:2662 OBJECT 6444000170440005 [LST-PROVED]
static const long long W_0874 = 178395958886409;
// N_GEN 2589 khlam.lst:2664 OBJECT 5044001360440011 [LST-PROVED]
static const long long W_0875 = 88526291988447;
// N_GEN 2591 khlam.lst:2666 OBJECT 2410164213767737 [LST-TESTED] N2 L:
// +КАНАЛ/Н=021642 -КАНАЛ/КАНАЛ=020000 +extra 00000
static const long long W_0876 = 88526289146920;
// N_GEN 2593 khlam.lst:2668 OBJECT 2410164201112050 [LST-TESTED] N2 L:
// +КАНАЛ/Н=021642 -КАНАЛ/КАНАЛ=020000 +extra 00000
static const long long W_0877 = 10995162416128;
// N_GEN 2595 khlam.lst:2670 OBJECT 0240000260002000 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0878 = 10995171885987;
// N_GEN 2597 khlam.lst:2672 OBJECT 0240000324101643 [LST-TESTED] N2 R:
// +КАНАЛ/Н=021642 +literal 00001 +extra 00000
static const long long W_0879 = 5034373414914;
// N_GEN 2599 khlam.lst:2674 OBJECT 0111205002400002 [LST-TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0880 = 52793738657795;
// N_GEN 2601 khlam.lst:2676 OBJECT 1400200002400003 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0881 = 551615760775;
// N_GEN 2603 khlam.lst:2678 OBJECT 0010015667104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0882 = 10995172638725;
// N_GEN 2605 khlam.lst:2682 OBJECT 0240000327000005 [LST-TESTED] N2 R:
// +КАНАЛ/НОР=020005 -КАНАЛ/КАНАЛ=020000 +extra 00000
static const long long W_0883 = 18142327857231;
// N_GEN 2614 khlam.lst:2691 OBJECT 0410002700360117 [LST-PROVED]
static const long long W_0884 = 624472138109;
// N_GEN 2616 khlam.lst:2693 OBJECT 0011054534120575 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0885 = 135244394037288;
// N_GEN 2618 khlam.lst:2695 OBJECT 3660041204100050 [LST-TESTED] N2 L:
// +АВРАСП/УПРЯ=010412 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0886 = 619734364148;
// N_GEN 2621 khlam.lst:2698 OBJECT 0011011302767764 [LST-TESTED] N2 L:
// +ДИСП70/ЕПЕР=000113 +extra 10000
static const long long W_0887 = 18142847864921;
// N_GEN 2623 khlam.lst:2700 OBJECT 0410006600110131 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧНИА=000066 +extra 00000
static const long long W_0888 = 135244075270180;
// N_GEN 2625 khlam.lst:2702 OBJECT 3660036704100044 [LST-TESTED] N2 L:
// +АВРАСП/КЗ221=010367 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0889 = 2063353970937;
// N_GEN 2627 khlam.lst:2704 OBJECT 0036015136600371 [LST-TESTED] N2 R:
// +АВРАСП/КЗ222=010371 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0890 = 136343586406400;
// N_GEN 2629 khlam.lst:2706 OBJECT 3700036702200000 [LST-TESTED] N2 L:
// +АВРАСП/КЗ221=010367 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0891 = 222101349625849;
// N_GEN 2630 khlam.lst:2708 OBJECT 6240000003067771 [LST-PROVED]
static const long long W_0892 = 123711339364383;
// N_GEN 2639 khlam.lst:2717 OBJECT 3410171234000037 [LST-TESTED] N2 L:
// +АВРАСП/Р=011712 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0893 = 18142009098255;
// N_GEN 2641 khlam.lst:2719 OBJECT 0410000400400017 [LST-PROVED]
static const long long W_0894 = 136342982426624;
// N_GEN 2643 khlam.lst:2721 OBJECT 3700032302200000 [LST-TESTED] N2 L:
// +АВРАСП/ВЫХОД=010323 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0895 = 222101366403066;
// N_GEN 2650 khlam.lst:2729 OBJECT 6240000103067772 [LST-PROVED]
static const long long W_0896 = 123695585559498;
// N_GEN 2652 khlam.lst:2731 OBJECT 3410003734001712 [LST-TESTED] N2 R:
// +АВРАСП/Р=011712 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0897 = 549770266958;
// N_GEN 2654 khlam.lst:2733 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0898 = 10995166732344;
// N_GEN 2656 khlam.lst:2735 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0899 = 2199272964104;
// N_GEN 2658 khlam.lst:2737 OBJECT 0040001670440010 [LST-PROVED]
static const long long W_0900 = 2062624806409;
// N_GEN 2660 khlam.lst:2739 OBJECT 0036007601153011 [LST-TESTED] N2 R:
// +КИТ/КУС63=073011 +extra 50000
static const long long W_0901 = 762458147454;
// N_GEN 2662 khlam.lst:2741 OBJECT 0013060603005176 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "⩽^")) return 0xce;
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
    // === SECTION: ИПЗ54 ===
    // --- WORD 0000 @ 066171 ---
// COMMENT-SOURCE khlam.be:36 4. ПРОЦЕДУРЫ РАБОТЫ С КМД И ОБЩИМИ УСТРОЙСТВАМИ
// COMMENT-SOURCE khlam.be:37 5. ПРОЦЕДУРЫ РАБОТЫ С НМБ (МАГНИТНЫМИ БАРАБАНАМИ)
// COMMENT-SOURCE khlam.be:38 6. ПРОЦЕДУРЫ УПРАВЛЕНИЯ ПРИПИСКОЙ И ТОП
// COMMENT-SOURCE khlam.be:39 7. ПРОЦЕДУРЫ РАБОТЫ С НЕРЕЗИДЕНТАМИ
// COMMENT-SOURCE khlam.be:40 8. ПРОЦЕДУРЫ ОБРАБОТКИ ПРЕРЫВАНИЙ И СОБЫТИЙ
// COMMENT-SOURCE khlam.be:41 9. ПРОЦЕДУРЫ УПРАВЛЕНИЯ ЗАДАЧАМИ И ПАМЯТЬЮ
// COMMENT-SOURCE khlam.be:45 НАЧАЛО МОДУЛЯ ХЛАМ
// COMMENT-SOURCE khlam.be:46 ДИРЕКТИВА КОНЦА ПРОГРАММЫ?
// COMMENT-SOURCE khlam.be:47 СЛУЖЕБНАЯ ДИРЕКТИВА МОДУЛЯ
// COMMENT-SOURCE khlam.be:48 ** ИПЗ 54 и 55 каналов, по 81 слово на канал
// COMMENT-SOURCE khlam.be:50 ГЛОБАЛЬНЫЕ ПЕРЕМЕННЫЕ УСЛОВНОЙ
// COMMENT-SOURCE khlam.be:51 УСТАНОВКА ПРИЗНАКА К-71
// COMMENT-SOURCE khlam.be:53 ИПЗ54 - ИНИЦИАЛИЗАЦИЯ ИПЗ54 (81 СЛОВО НА КАНАЛ)
// COMMENT-SOURCE khlam.be:54 ВХОД: -
// COMMENT-SOURCE khlam.be:55 ВЫХОД: ЯЧЕЙКА ИПЗ54 ИНИЦИАЛИЗИРОВАНА
// COMMENT-SOURCE khlam.be:56 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:57 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:59 ИНДИВИДУАЛЬНОЕ ПОЛЕ ЗАДАЧИ 54 КАНАЛА
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 066172 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 066173 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 066174 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 066175 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 066176 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 066177 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 066200 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 066201 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 066202 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 066203 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 066204 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 066205 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 066206 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 066207 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 066210 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 066211 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 066212 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 066213 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 066214 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 066215 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 066216 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 066217 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 066220 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 066221 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 066222 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 066223 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 066224 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 066225 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 066226 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 066227 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 066230 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 066231 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 066232 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 066233 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 066234 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 066235 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 066236 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 066237 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 066240 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 066241 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 066242 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 066243 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 066244 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 066245 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 066246 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 066247 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 066250 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 066251 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 066252 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 066253 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 066254 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 066255 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 066256 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 066257 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 066260 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 066261 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 066262 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 066263 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 066264 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 066265 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 066266 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 066267 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 066270 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 066271 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 066272 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 066273 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 066274 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 066275 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 066276 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 066277 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 066300 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 066301 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 066302 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 066303 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 066304 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 066305 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 066306 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 066307 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 066310 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 066311 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0080, f);
    // === SECTION: ИПЗ55 ===
    // --- WORD 0081 @ 066312 ---
// COMMENT-SOURCE khlam.be:60 ИНДИВИДУАЛЬНОЕ ПОЛЕ ЗАДАЧИ 55 КАНАЛА
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 066313 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 066314 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 066315 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 066316 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 066317 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 066320 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 066321 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 066322 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 066323 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 066324 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 066325 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 066326 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 066327 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 066330 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 066331 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 066332 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 066333 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 066334 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 066335 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 066336 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 066337 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 066340 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 066341 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 066342 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 066343 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 066344 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 066345 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 066346 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 066347 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 066350 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 066351 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 066352 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 066353 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 066354 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 066355 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 066356 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 066357 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 066360 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 066361 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 066362 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 066363 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 066364 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 066365 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 066366 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 066367 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 066370 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 066371 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 066372 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 066373 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 066374 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 066375 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 066376 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 066377 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 066400 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 066401 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 066402 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 066403 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 066404 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 066405 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 066406 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 066407 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 066410 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 066411 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 066412 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 066413 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 066414 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 066415 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 066416 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 066417 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 066420 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 066421 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 066422 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 066423 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 066424 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 066425 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 066426 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 066427 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 066430 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 066431 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 066432 ---
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0161, f);
    // === SECTION: Н533 ===
    // --- WORD 0162 @ 066433 ---
// GENERATED/FROM-LST khlam.lst:86 N_GEN 0139 КОМАНДА 00 042 0016 Н533 СЧИ М16
// GENERATED/FROM-LST khlam.lst:87 N_GEN 0140 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:62 Н533 - ДИСПЕТЧЕР ОБМЕНА С МЛ (ВЫБОР
// ЕС-5017/БЭСМ-6)
// COMMENT-SOURCE khlam.be:63 ПО М16: ЕС-5017 - Е533, ИНАЧЕ - ДИСЛ.
// COMMENT-SOURCE khlam.be:64 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:65 ВЫХОД: ПЕРЕХОД К ДИСЛ ИЛИ Е533
// COMMENT-SOURCE khlam.be:66 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:67 ВЫЗЫВАЕТ: ДИСЛ, Е533
// COMMENT-SOURCE khlam.be:69 СЧИТАТЬ КОД УСТРОЙСТВА В СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_00, f);
    // --- WORD 0163 @ 066434 ---
// GENERATED/FROM-LST khlam.lst:88 N_GEN 0141 КОМАНДА 00 27  0000  ПЕ    ДИСЛ
// GENERATED/FROM-LST khlam.lst:89 N_GEN 0142 КОМАНДА 00 30  0000  ПБ    Е533
// GENERATED/N2 L: +ДМЛМБ/ДИСЛ=064514 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/Е533=062341 +extra 00000
// COMMENT-SOURCE khlam.be:70 СРАВНИТЬ С КОДОМ ЕС-5017
// COMMENT-SOURCE khlam.be:71 ЕСЛИ НЕ СОВПАЛ – ПЕРЕХОД К ДИСЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276451403062341
    emit_word(W_0163, f);
    // === SECTION: Н587 ===
    // --- WORD 0164 @ 066435 ---
// GENERATED/FROM-LST khlam.lst:96 N_GEN 0149 КОМАНДА 00 042 0016 Н587 СЧИ М16
// GENERATED/FROM-LST khlam.lst:97 N_GEN 0150 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:72 ИНАЧЕ К Е533 (ДЛЯ ЕС-5017)
// COMMENT-SOURCE khlam.be:73 Н587 - АНАЛОГ Н533 ДЛЯ ДРУГОЙ ОПЕРАЦИИ МЛ
// (ЕС/БЭСМ-6)
// COMMENT-SOURCE khlam.be:74 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:75 ВЫХОД: ПЕРЕХОД К В587 ИЛИ Е587
// COMMENT-SOURCE khlam.be:76 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:77 ВЫЗЫВАЕТ: В587, Е587
// COMMENT-SOURCE khlam.be:79 АНАЛОГИЧНАЯ ПРОВЕРКА ТИПА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_01, f);
    // --- WORD 0165 @ 066436 ---
// GENERATED/FROM-LST khlam.lst:98 N_GEN 0151 КОМАНДА 00 27  0000  ПЕ    В587
// GENERATED/FROM-LST khlam.lst:99 N_GEN 0152 КОМАНДА 00 30  0000  ПБ    Е587
// GENERATED/N2 L: +ДМЛМБ/В587=064623 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/Е587=062522 +extra 00000
// COMMENT-SOURCE khlam.be:81 НЕ ЕС-5017 → В587
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276462303062522
    emit_word(W_0165, f);
    // === SECTION: ЗПМГ ===
    // --- WORD 0166 @ 066437 ---
// GENERATED/FROM-LST khlam.lst:106 N_GEN 0159 КОМАНДА 00 042 0016 ЗПМГ СЧИ М16
// GENERATED/FROM-LST khlam.lst:107 N_GEN 0160 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:82 ЕС-5017 → Е587
// COMMENT-SOURCE khlam.be:83 ЗПМГ - ЗАПИСЬ НА МЛ: ВЫБОР ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:84 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:85 ВЫХОД: ПЕРЕХОД К ВЫХ3 ИЛИ ЕЗПМГ
// COMMENT-SOURCE khlam.be:86 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:87 ВЫЗЫВАЕТ: ВЫХ3, ЕЗПМГ
// COMMENT-SOURCE khlam.be:89 ПРОВЕРКА ТИПА МЛ ДЛЯ ЗАПИСИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_02, f);
    // --- WORD 0167 @ 066440 ---
// GENERATED/FROM-LST khlam.lst:108 N_GEN 0161 КОМАНДА 00 27  0000  ПЕ    ВЫХ3
// GENERATED/FROM-LST khlam.lst:109 N_GEN 0162 КОМАНДА 00 30  0000  ПБ    ЕЗПМГ
// GENERATED/N2 L: +ДМЛМБ/ВЫХ3=064745 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/ЕЗПМГ=063327 +extra 00000
// COMMENT-SOURCE khlam.be:91 НЕ ЕС-5017 → ВЫХ3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276474503063327
    emit_word(W_0167, f);
    // === SECTION: ПОДВЕС ===
    // --- WORD 0168 @ 066441 ---
// GENERATED/FROM-LST khlam.lst:116 N_GEN 0169 КОМАНДА 00 042 0016 ПОДВЕС СЧИ
// М16
// GENERATED/FROM-LST khlam.lst:117 N_GEN 0170 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:92 ЕС-5017 → ЕЗПМГ
// COMMENT-SOURCE khlam.be:93 ПОДВЕС - ПОДВОД МЛ (ВПЕРЁД/РЕВЕРС): ЕС/БЭСМ-6
// COMMENT-SOURCE khlam.be:94 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:95 ВЫХОД: ПЕРЕХОД К ЕПОДВЕ ИЛИ ПОДВ80
// COMMENT-SOURCE khlam.be:96 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:97 ВЫЗЫВАЕТ: ЕПОДВЕ, ПОДВ80
// COMMENT-SOURCE khlam.be:99 ПРОВЕРКА ТИПА МЛ ДЛЯ ПОДВОДА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_03, f);
    // --- WORD 0169 @ 066442 ---
// GENERATED/FROM-LST khlam.lst:118 N_GEN 0171 КОМАНДА 00 26  0000  ПО    ЕПОДВЕ
// GENERATED/N2 L: +ЕСМЛ/ЕПОДВЕ=062723 +extra 00000
// COMMENT-SOURCE khlam.be:101 ЕСЛИ ЕС-5017 → ЕПОДВЕ
// COMMENT-SOURCE khlam.be:102 ПОДВ80 - ПОДВОД ДЛЯ БЭСМ-6/ЕС-5017
// COMMENT-SOURCE khlam.be:103 ВХОД: М10, М15, М16
// COMMENT-SOURCE khlam.be:104 ВЫХОД: ПЕРЕХОД К ПОДВ95/ПОДВ94
// COMMENT-SOURCE khlam.be:105 ИСПОЛЬЗУЕТ: М10, М15, М16
// COMMENT-SOURCE khlam.be:106 ВЫЗЫВАЕТ: ПОДВ95, ПОДВ94, ЗАПДВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266272302200000
    emit_word(W_0169, f);
    // === SECTION: ПОДВ80 ===
    // --- WORD 0170 @ 066443 ---
// GENERATED/FROM-LST khlam.lst:126 N_GEN 0178 КОМАНДА 10 24 00001 ПОДВ80 УИА
// 1(М10)
// GENERATED/FROM-LST khlam.lst:127 N_GEN 0179 КОМАНДА 00 010 0000  СЧ    ЗОНАТР
// GENERATED/N2 R: +ДИСП70/ЗОНАТР=001443 +extra 00000
// COMMENT-SOURCE khlam.be:108 УСТАНОВИТЬ М10=1 (РЕЖИМ?)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4240000100101443
    // TEXT +^ _ 1 _ 3^ Г
    emit_text_word(TEXT_04, f);
    // --- WORD 0171 @ 066444 ---
// GENERATED/FROM-LST khlam.lst:128 N_GEN 0180 КОМАНДА 00 005 0000  ВЧ    ЗОНАМЛ
// GENERATED/FROM-LST khlam.lst:129 N_GEN 0181 КОМАНДА 00 26 66452 ПО ПОДВ95
// БУДЕТ ДВИЖЕНИЕ ВПЕРЕД , ЕСЛИ РЕЗУЛЬТАТ ≥0 ЛЬТ Т
// GENERATED/N2 L: +ДИСП70/ЗОНАМЛ=001444 +extra 50000
// COMMENT-SOURCE khlam.be:109 ТЕКУЩАЯ ЗОНА МЛ
// COMMENT-SOURCE khlam.be:110 ВЫЧЕСТЬ НАЧАЛЬНУЮ ЗОНУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005144402666452
    emit_word(W_0171, f);
    // --- WORD 0172 @ 066445 ---
// GENERATED/FROM-LST khlam.lst:130 N_GEN 0182 КОМАНДА 16 010 0000 СЧ СОЛ-3(М16)
// GENERATED/FROM-LST khlam.lst:131 N_GEN 0183 КОМАНДА 15 015 0133 ИЛИ Е24(М15)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:111 ЕСЛИ РЕЗУЛЬТАТ ≥0
// COMMENT-SOURCE khlam.be:112 СЛОВО СОСТОЯНИЯ МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010144264150133
    emit_word(W_0172, f);
    // --- WORD 0173 @ 066446 ---
// GENERATED/FROM-LST khlam.lst:132 N_GEN 0184 КОМАНДА 16 000 0000 ЗП СОЛ-3(М16)
// ПРИЗНАК РЕВЕРСА , СОХРАНИТЬ
// GENERATED/FROM-LST khlam.lst:133 N_GEN 0185 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:113 УСТАНОВИТЬ ПРИЗНАК РЕВЕРСА
// COMMENT-SOURCE khlam.be:114 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000144200420016
    emit_word(W_0173, f);
    // --- WORD 0174 @ 066447 ---
// GENERATED/FROM-LST khlam.lst:134 N_GEN 0186 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/FROM-LST khlam.lst:135 N_GEN 0187 КОМАНДА 00 27 66451 ПЕ ПОДВ94
// РЕВЕРС НМЛ БЭСМ-6 , НЕ ЕС-5017 ПОДВ94
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:115 ПРОВЕРКА ТИПА МЛ ЕЩЁ РАЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112231602766451
    emit_word(W_0174, f);
    // --- WORD 0175 @ 066450 ---
// GENERATED/FROM-LST khlam.lst:136 N_GEN 0188 КОМАНДА 10 24 00040 УИА ’40’(М10)
// GENERATED/FROM-LST khlam.lst:137 N_GEN 0189 КОМАНДА 00 30  0000  ПБ    ЗАПДВ
// GENERATED/N2 R: +ЕСМЛ/ЗАПДВ=063337 +extra 00000
// COMMENT-SOURCE khlam.be:117 НЕ ЕС-5017 → ПОДВ94
// COMMENT-SOURCE khlam.be:118 ДЛЯ ЕС-5017: М10=40 (КОД ПОДВОДА)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4240004003063337
    emit_word(W_0175, f);
    // === SECTION: ПОДВ94 ===
    // --- WORD 0176 @ 066451 ---
// GENERATED/FROM-LST khlam.lst:138 N_GEN 0190 КОМАНДА 10 24 00003 ПОДВ94 УИА
// 3(М10)
// GENERATED/FROM-LST khlam.lst:139 N_GEN 0191 КОМАНДА 00 30  0000  ПБ    ПОДВ91
// GENERATED/N2 R: +ВЗУ/ПОДВ91=007220 +extra 00000
// COMMENT-SOURCE khlam.be:119 ПЕРЕХОД К ЗАПДВ
// COMMENT-SOURCE khlam.be:120 М10=3 (КОД ДЛЯ БЭСМ-6)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4240000303007220
    // TEXT +^ _ 3 / . ⏨^
    emit_text_word(TEXT_05, f);
    // === SECTION: ПОДВ95 ===
    // --- WORD 0177 @ 066452 ---
// GENERATED/FROM-LST khlam.lst:148 N_GEN 0198 КОМАНДА 00 042 0016 ПОДВ95 СЧИ
// М16
// GENERATED/FROM-LST khlam.lst:149 N_GEN 0199 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:121 ПЕРЕХОД К ПОДВ91
// COMMENT-SOURCE khlam.be:122 ПОДВ95 - ПОДВОД МЛ ВПЕРЁД (ПРОВЕРКА ТИПА)
// COMMENT-SOURCE khlam.be:123 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:124 ВЫХОД: ПЕРЕХОД К ПОДВ91 ИЛИ ЗД
// COMMENT-SOURCE khlam.be:125 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:126 ВЫЗЫВАЕТ: ПОДВ91, ЗД
// COMMENT-SOURCE khlam.be:128 ЕСЛИ ДВИЖЕНИЕ ВПЕРЁД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_06, f);
    // --- WORD 0178 @ 066453 ---
// GENERATED/FROM-LST khlam.lst:150 N_GEN 0200 КОМАНДА 00 27  0000  ПЕ    ПОДВ91
// GENERATED/FROM-LST khlam.lst:151 N_GEN 0201 КОМАНДА 00 30  0000  ПБ    ЗД
// GENERATED/N2 L: +ВЗУ/ПОДВ91=007220 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/ЗД=062075 +extra 00000
// COMMENT-SOURCE khlam.be:130 НЕ ЕС-5017 → ПОДВ91
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0270722003062075
    emit_word(W_0178, f);
    // === SECTION: Н1193 ===
    // --- WORD 0179 @ 066454 ---
// GENERATED/FROM-LST khlam.lst:158 N_GEN 0208 КОМАНДА 00 042 0016 Н1193 СЧИ М16
// GENERATED/FROM-LST khlam.lst:159 N_GEN 0209 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:131 ЕС-5017 → ЗД
// COMMENT-SOURCE khlam.be:132 Н1193 - ДИСПЕТЧЕР ЗАКРЫТИЯ КМЛ (ВЫБОР ЕС/БЭСМ-6)
// COMMENT-SOURCE khlam.be:133 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:134 ВЫХОД: ПЕРЕХОД К ЗКМЛ4М ИЛИ ЗАКЕС
// COMMENT-SOURCE khlam.be:135 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:136 ВЫЗЫВАЕТ: ЗКМЛ4М, ЗАКЕС
// COMMENT-SOURCE khlam.be:138 ПРОВЕРКА ТИПА МЛ ДЛЯ ПРОЦЕДУРЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_07, f);
    // --- WORD 0180 @ 066455 ---
// GENERATED/FROM-LST khlam.lst:160 N_GEN 0210 КОМАНДА 00 27  0000  ПЕ    ЗКМЛ4М
// GENERATED/FROM-LST khlam.lst:161 N_GEN 0211 КОМАНДА 00 30  0000  ПБ    ЗАКЕС
// GENERATED/N2 L: +ДМЛМБ/ЗКМЛ4М=065211 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/ЗАКЕС=063015 +extra 00000
// COMMENT-SOURCE khlam.be:140 НЕ ЕС-5017 → ЗКМЛ4М
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276521103063015
    emit_word(W_0180, f);
    // === SECTION: Н1241 ===
    // --- WORD 0181 @ 066456 ---
// GENERATED/FROM-LST khlam.lst:168 N_GEN 0218 КОМАНДА 00 042 0016 Н1241 СЧИ М16
// GENERATED/FROM-LST khlam.lst:169 N_GEN 0219 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:141 ЕС-5017 → ЗАКЕС
// COMMENT-SOURCE khlam.be:142 Н1241 - ДИСПЕТЧЕР ОБРАБОТКИ 1241 (ЕС/БЭСМ-6)
// COMMENT-SOURCE khlam.be:143 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:144 ВЫХОД: ПЕРЕХОД К В1241 ИЛИ Е1241
// COMMENT-SOURCE khlam.be:145 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:146 ВЫЗЫВАЕТ: В1241, Е1241
// COMMENT-SOURCE khlam.be:148 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_08, f);
    // --- WORD 0182 @ 066457 ---
// GENERATED/FROM-LST khlam.lst:170 N_GEN 0220 КОМАНДА 00 27  0000  ПЕ    В1241
// GENERATED/FROM-LST khlam.lst:171 N_GEN 0221 КОМАНДА 00 30  0000  ПБ    Е1241
// GENERATED/N2 L: +ДМЛМБ/В1241=065241 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/Е1241=063022 +extra 00000
// COMMENT-SOURCE khlam.be:150 НЕ ЕС-5017 → В1241
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276524103063022
    emit_word(W_0182, f);
    // === SECTION: ПРУСТ ===
    // --- WORD 0183 @ 066460 ---
// GENERATED/FROM-LST khlam.lst:178 N_GEN 0228 КОМАНДА 00 042 0016 ПРУСТ СЧИ М16
// GENERATED/FROM-LST khlam.lst:179 N_GEN 0229 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:151 ЕС-5017 → Е1241
// COMMENT-SOURCE khlam.be:152 ПРУСТ - УСТАНОВКА МЛ: ВЫБОР ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:153 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:154 ВЫХОД: ПЕРЕХОД К Б62 ИЛИ УСТМГЗ
// COMMENT-SOURCE khlam.be:155 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:156 ВЫЗЫВАЕТ: Б62, УСТМГЗ
// COMMENT-SOURCE khlam.be:158 ПРОВЕРКА ТИПА МЛ ДЛЯ УСТАНОВКИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_09, f);
    // --- WORD 0184 @ 066461 ---
// GENERATED/FROM-LST khlam.lst:180 N_GEN 0230 КОМАНДА 00 27  0000  ПЕ    Б62
// GENERATED/FROM-LST khlam.lst:181 N_GEN 0231 КОМАНДА 00 30  0000  ПБ    УСТМГЗ
// GENERATED/N2 L: +ДМЛМБ/Б62=065261 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/УСТМГЗ=063344 +extra 00000
// COMMENT-SOURCE khlam.be:160 НЕ ЕС-5017 → Б62
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276526103063344
    emit_word(W_0184, f);
    // === SECTION: Н1314 ===
    // --- WORD 0185 @ 066462 ---
// GENERATED/FROM-LST khlam.lst:188 N_GEN 0238 КОМАНДА 00 042 0016 Н1314 СЧИ М16
// GENERATED/FROM-LST khlam.lst:189 N_GEN 0239 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:161 ЕС-5017 → УСТМГЗ
// COMMENT-SOURCE khlam.be:162 Н1314 - ВЫКЛЮЧЕНИЕ МГ: ВЫБОР ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:163 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:164 ВЫХОД: ПЕРЕХОД К ВЫКМГ ИЛИ Е1314
// COMMENT-SOURCE khlam.be:165 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:166 ВЫЗЫВАЕТ: ВЫКМГ, Е1314
// COMMENT-SOURCE khlam.be:168 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_10, f);
    // --- WORD 0186 @ 066463 ---
// GENERATED/FROM-LST khlam.lst:190 N_GEN 0240 КОМАНДА 00 27  0000  ПЕ    ВЫКМГ
// GENERATED/FROM-LST khlam.lst:191 N_GEN 0241 КОМАНДА 00 30  0000  ПБ    Е1314
// GENERATED/N2 L: +ДМЛМБ/ВЫКМГ=065302 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/Е1314=063025 +extra 00000
// COMMENT-SOURCE khlam.be:170 НЕ ЕС-5017 → ВЫКМГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276530203063025
    emit_word(W_0186, f);
    // === SECTION: Н1348 ===
    // --- WORD 0187 @ 066464 ---
// GENERATED/FROM-LST khlam.lst:198 N_GEN 0248 КОМАНДА 00 042 0016 Н1348 СЧИ М16
// GENERATED/FROM-LST khlam.lst:199 N_GEN 0249 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:171 ЕС-5017 → Е1314
// COMMENT-SOURCE khlam.be:172 Н1348 - ДОВОДКА МЛ: ВЫБОР ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:173 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:174 ВЫХОД: ПЕРЕХОД К НОРМА ИЛИ Е1348
// COMMENT-SOURCE khlam.be:175 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:176 ВЫЗЫВАЕТ: НОРМА, Е1348
// COMMENT-SOURCE khlam.be:178 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_11, f);
    // --- WORD 0188 @ 066465 ---
// GENERATED/FROM-LST khlam.lst:200 N_GEN 0250 КОМАНДА 00 27  0000  ПЕ    НОРМА
// GENERATED/FROM-LST khlam.lst:201 N_GEN 0251 КОМАНДА 00 30  0000  ПБ    Е1348
// GENERATED/N2 L: +ДМЛМБ/НОРМА=065324 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/Е1348=063250 +extra 00000
// COMMENT-SOURCE khlam.be:180 НЕ ЕС-5017 → НОРМА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276532403063250
    emit_word(W_0188, f);
    // === SECTION: Н1351 ===
    // --- WORD 0189 @ 066466 ---
// GENERATED/FROM-LST khlam.lst:208 N_GEN 0258 КОМАНДА 00 042 0016 Н1351 СЧИ М16
// GENERATED/FROM-LST khlam.lst:211 N_GEN 0259 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:181 ЕС-5017 → Е1348
// COMMENT-SOURCE khlam.be:182 Н1351 - ЗАВЕРШЕНИЕ ПОДВОДА: ЕС/БЭСМ-6
// COMMENT-SOURCE khlam.be:183 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:184 ВЫХОД: ПЕРЕХОД К НОРМА2 ИЛИ Е1351
// COMMENT-SOURCE khlam.be:185 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:186 ВЫЗЫВАЕТ: НОРМА2, Е1351
// COMMENT-SOURCE khlam.be:188 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_12, f);
    // --- WORD 0190 @ 066467 ---
// GENERATED/FROM-LST khlam.lst:212 N_GEN 0260 КОМАНДА 00 27  0000  ПЕ    НОРМА2
// GENERATED/FROM-LST khlam.lst:213 N_GEN 0261 КОМАНДА 00 30  0000  ПБ    Е1351
// GENERATED/N2 L: +ДМЛМБ/НОРМА2=065326 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/Е1351=063044 +extra 00000
// COMMENT-SOURCE khlam.be:190 НЕ ЕС-5017 → НОРМА2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276532603063044
    emit_word(W_0190, f);
    // === SECTION: Н1352 ===
    // --- WORD 0191 @ 066470 ---
// GENERATED/FROM-LST khlam.lst:220 N_GEN 0268 КОМАНДА 00 042 0016 Н1352 СЧИ М16
// GENERATED/FROM-LST khlam.lst:221 N_GEN 0269 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:191 ЕС-5017 → Е1351
// COMMENT-SOURCE khlam.be:192 Н1352 - ПЕРЕДАЧА МЛ: ВЫБОР ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:193 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:194 ВЫХОД: ПЕРЕХОД К ПРЛ ИЛИ Е1352
// COMMENT-SOURCE khlam.be:195 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:196 ВЫЗЫВАЕТ: ПРЛ, Е1352
// COMMENT-SOURCE khlam.be:198 ПРОВЕРКА ТИПА МЛ ДЛЯ ПРЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_13, f);
    // --- WORD 0192 @ 066471 ---
// GENERATED/FROM-LST khlam.lst:222 N_GEN 0270 КОМАНДА 00 27  0000  ПЕ    ПРЛ
// GENERATED/FROM-LST khlam.lst:223 N_GEN 0271 КОМАНДА 00 30  0000  ПБ    Е1352
// GENERATED/N2 L: +ДМЛМБ/ПРЛ=064770 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/Е1352=062051 +extra 00000
// COMMENT-SOURCE khlam.be:200 НЕ ЕС-5017 → ПРЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276477003062051
    emit_word(W_0192, f);
    // === SECTION: НЕОХ ===
    // --- WORD 0193 @ 066472 ---
// GENERATED/FROM-LST khlam.lst:232 N_GEN 0280 КОМАНДА 00 042 0016 НЕОХ СЧИ М16
// GENERATED/FROM-LST khlam.lst:233 N_GEN 0281 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:201 ЕС-5017 → Е1352
// COMMENT-SOURCE khlam.be:202 НЕОХ - ПРОВЕРКА ГОТОВНОСТИ ТЕЛЕГРАФНОГО КАНАЛА
// COMMENT-SOURCE khlam.be:203 ЕС-5017 - ПЕРЕХОД К НЕОХ2; ДЛЯ БЭСМ-6 ЧИТАЕТСЯ
// COMMENT-SOURCE khlam.be:204 РЕГИСТР ТЕЛЕГРАФНЫХ КАНАЛОВ И ПРОВЕРЯЕТСЯ БИТ 16.
// COMMENT-SOURCE khlam.be:205 ВХОД: М15=МАСКА, М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:206 ВЫХОД: ПЕРЕХОД К НЕОХ2 ИЛИ ОХ5017
// COMMENT-SOURCE khlam.be:207 ИСПОЛЬЗУЕТ: М15, М16
// COMMENT-SOURCE khlam.be:208 ВЫЗЫВАЕТ: НЕОХ2, ОХ5017
// COMMENT-SOURCE khlam.be:210 ПРОВЕРКА ТИПА УСТРОЙСТВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_14, f);
    // --- WORD 0194 @ 066473 ---
// GENERATED/FROM-LST khlam.lst:234 N_GEN 0282 КОМАНДА 00 26  0000  ПО    НЕОХ2
// GENERATED/FROM-LST khlam.lst:235 N_GEN 0283 КОМАНДА 16 033 4100 УВВ
// ’4100’(М16)
// GENERATED/N2 L: +ЕСМЛ/НЕОХ2=063411 +extra 00000
// COMMENT-SOURCE khlam.be:212 ЕСЛИ ЕС-5017 → НЕОХ2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266341170334100
    emit_word(W_0194, f);
    // --- WORD 0195 @ 066474 ---
// GENERATED/FROM-LST khlam.lst:236 N_GEN 0284 КОМАНДА 15 011 0143 И Е16(М15)
// GENERATED/FROM-LST khlam.lst:237 N_GEN 0285 КОМАНДА 00 30  0000  ПБ    ОХ5017
// GENERATED/N2 R: +ДМЛМБ/ОХ5017=065420 +extra 00000
// COMMENT-SOURCE khlam.be:213 ДЛЯ БЭСМ-6: ЧТЕНИЕ ТЕЛЕГРАФНЫХ КАНАЛОВ
// COMMENT-SOURCE khlam.be:214 ВЫДЕЛИТЬ БИТ ГОТОВНОСТИ КАНАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6411014303065420
    emit_word(W_0195, f);
    // === SECTION: Н1469 ===
    // --- WORD 0196 @ 066475 ---
// GENERATED/FROM-LST khlam.lst:244 N_GEN 0292 КОМАНДА 00 042 0016 Н1469 СЧИ М16
// GENERATED/FROM-LST khlam.lst:245 N_GEN 0293 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:215 ПЕРЕХОД К ОБЩЕЙ ОБРАБОТКЕ
// COMMENT-SOURCE khlam.be:216 Н1469 - СЧЁТ ПРЛ: ВЫБОР ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:217 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:218 ВЫХОД: ПЕРЕХОД К ПРЛСЧ7 ИЛИ Е1469
// COMMENT-SOURCE khlam.be:219 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:220 ВЫЗЫВАЕТ: ПРЛСЧ7, Е1469
// COMMENT-SOURCE khlam.be:222 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    // TEXT 2 А . 4 Д^ ⩽^
    emit_text_word(TEXT_15, f);
    // --- WORD 0197 @ 066476 ---
// GENERATED/FROM-LST khlam.lst:246 N_GEN 0294 КОМАНДА 00 27  0000  ПЕ    ПРЛСЧ7
// GENERATED/FROM-LST khlam.lst:247 N_GEN 0295 КОМАНДА 00 30  0000  ПБ    Е1469
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧ7=065431 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/Е1469=063311 +extra 00000
// COMMENT-SOURCE khlam.be:224 НЕ ЕС-5017 → ПРЛСЧ7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276543103063311
    emit_word(W_0197, f);
    // === SECTION: НАБ70 ===
    // --- WORD 0198 @ 066477 ---
// GENERATED/FROM-LST khlam.lst:254 N_GEN 0302 КОМАНДА 00 042 0016 НАБ70 СЧИ М16
// GENERATED/FROM-LST khlam.lst:255 N_GEN 0303 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:225 ЕС-5017 → Е1469
// COMMENT-SOURCE khlam.be:226 НАБ70 - НАБОР СО СЧЁТЧИКА: ЕС/БЭСМ-6
// COMMENT-SOURCE khlam.be:227 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:228 ВЫХОД: ПЕРЕХОД К НАБОБ3 ИЛИ НАБ77
// COMMENT-SOURCE khlam.be:229 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:230 ВЫЗЫВАЕТ: НАБОБ3, НАБ77
// COMMENT-SOURCE khlam.be:232 ПРОВЕРКА ТИПА МЛ ДЛЯ НАБОРА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    emit_word(W_0198, f);
    // --- WORD 0199 @ 066500 ---
// GENERATED/FROM-LST khlam.lst:256 N_GEN 0304 КОМАНДА 00 27  0000  ПЕ    НАБОБ3
// GENERATED/FROM-LST khlam.lst:257 N_GEN 0305 КОМАНДА 00 30  0000  ПБ    НАБ77
// GENERATED/N2 L: +ДМЛМБ/НАБОБ3=065451 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/НАБ77=063356 +extra 00000
// COMMENT-SOURCE khlam.be:234 НЕ ЕС-5017 → НАБОБ3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276545103063356
    emit_word(W_0199, f);
    // === SECTION: ОБХ3 ===
    // --- WORD 0200 @ 066501 ---
// GENERATED/FROM-LST khlam.lst:265 N_GEN 0313 КОМАНДА 07 24 00011 ОБХ3 УИА
// 9(М7)
// GENERATED/FROM-LST khlam.lst:266 N_GEN 0314 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE khlam.be:235 ЕС-5017 → НАБ77
// COMMENT-SOURCE khlam.be:236 ОБХ3 - ОБХОД ДЛЯ МАЛОЙ ЛЕНТЫ ЕС (БИТ 13)
// COMMENT-SOURCE khlam.be:237 ЕСЛИ ЛЕНТА НЕ МАЛАЯ - ВОССТАНОВИТЬ М1 И ВЫХОД.
// COMMENT-SOURCE khlam.be:238 ВХОД: М1=СОСТОЯНИЕ, М7=БАЗА
// COMMENT-SOURCE khlam.be:239 ВЫХОД: ПЕРЕХОД К СМИ1 ИЛИ ВЫХ1
// COMMENT-SOURCE khlam.be:240 ИСПОЛЬЗУЕТ: М1, М7
// COMMENT-SOURCE khlam.be:241 ВЫЗЫВАЕТ: СМИ1, ВЫХ1
// COMMENT-SOURCE khlam.be:243 АДРЕС ВОЗВРАТА В М7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3640001104100573
    emit_word(W_0200, f);
    // --- WORD 0201 @ 066502 ---
// GENERATED/FROM-LST khlam.lst:267 N_GEN 0315 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST khlam.lst:268 N_GEN 0316 КОМАНДА 00 27 0000 ПЕ СМИ1 !МАЛ.
// ЛЕНТА ЕС
// GENERATED/N2 R: +ЕСМЛ/СМИ1=063504 +extra 00000
// COMMENT-SOURCE khlam.be:244 СЛОВО СОСТОЯНИЯ МЛ
// COMMENT-SOURCE khlam.be:245 ПРОВЕРИТЬ ПРИЗНАК МАЛОЙ ЛЕНТЫ ЕС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014602763504
    emit_word(W_0201, f);
    // === SECTION: И7И1 ===
    // --- WORD 0202 @ 066503 ---
// GENERATED/FROM-LST khlam.lst:277 N_GEN 0323 КОМАНДА 07 044 0001 И7И1 УИИ
// М1(М7)
// GENERATED/FROM-LST khlam.lst:278 N_GEN 0324 КОМАНДА 00 30  0000  ПБ    ВЫХ1
// GENERATED/N2 R: +ДМЛМБ/ВЫХ1=064742 +extra 00000
// COMMENT-SOURCE khlam.be:246 ЕСЛИ УСТАНОВЛЕН → СМИ1
// COMMENT-SOURCE khlam.be:247 И7И1 - ВОССТАНОВЛЕНИЕ М1 И ВЫХОД
// COMMENT-SOURCE khlam.be:248 ВХОД: М1=СОСТОЯНИЕ, М7=БАЗА
// COMMENT-SOURCE khlam.be:249 ВЫХОД: М1 ВОССТАНОВЛЕНО, ПЕРЕХОД К ВЫХ1
// COMMENT-SOURCE khlam.be:250 ИСПОЛЬЗУЕТ: М1, М7
// COMMENT-SOURCE khlam.be:251 ВЫЗЫВАЕТ: ВЫХ1
// COMMENT-SOURCE khlam.be:253 ВОССТАНОВИТЬ М1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3444000103064742
    emit_word(W_0202, f);
    // === SECTION: ПРЛБ ===
    // --- WORD 0203 @ 066504 ---
// GENERATED/FROM-LST khlam.lst:285 N_GEN 0331 КОМАНДА 00 042 0016 ПРЛБ СЧИ М16
// GENERATED/FROM-LST khlam.lst:286 N_GEN 0332 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:254 ВЫХОД
// COMMENT-SOURCE khlam.be:255 ПРЛБ - ПЕРЕДАЧА ПРЛ: ВЫБОР ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:256 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:257 ВЫХОД: ПЕРЕХОД К ПРЛБ1 ИЛИ ПРЛБ3
// COMMENT-SOURCE khlam.be:258 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:259 ВЫЗЫВАЕТ: ПРЛБ1, ПРЛБ3
// COMMENT-SOURCE khlam.be:261 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    emit_word(W_0203, f);
    // --- WORD 0204 @ 066505 ---
// GENERATED/FROM-LST khlam.lst:287 N_GEN 0333 КОМАНДА 00 27  0000  ПЕ    ПРЛБ1
// GENERATED/FROM-LST khlam.lst:288 N_GEN 0334 КОМАНДА 00 30  0000  ПБ    ПРЛБ3
// GENERATED/N2 L: +ДМЛМБ/ПРЛБ1=065020 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/ПРЛБ3=062711 +extra 00000
// COMMENT-SOURCE khlam.be:263 НЕ ЕС-5017 → ПРЛБ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276502003062711
    emit_word(W_0204, f);
    // === SECTION: НЕСЧЕТ ===
    // --- WORD 0205 @ 066506 ---
// GENERATED/FROM-LST khlam.lst:295 N_GEN 0341 КОМАНДА 00 042 0016 НЕСЧЕТ СЧИ
// М16
// GENERATED/FROM-LST khlam.lst:296 N_GEN 0342 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:264 ЕС-5017 → ПРЛБ3
// COMMENT-SOURCE khlam.be:265 НЕСЧЁТ - НЕСЧЁТНЫЙ ПОДВОД: ЕС/БЭСМ-6
// COMMENT-SOURCE khlam.be:266 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:267 ВЫХОД: ПЕРЕХОД К ПОДВ80 ИЛИ НЕСЧ1
// COMMENT-SOURCE khlam.be:268 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:269 ВЫЗЫВАЕТ: ПОДВ80, НЕСЧ1
// COMMENT-SOURCE khlam.be:271 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    emit_word(W_0205, f);
    // --- WORD 0206 @ 066507 ---
// GENERATED/FROM-LST khlam.lst:297 N_GEN 0343 КОМАНДА 00 27 66443  ПЕ    ПОДВ80
// GENERATED/FROM-LST khlam.lst:298 N_GEN 0344 КОМАНДА 00 30  0000  ПБ    НЕСЧ1
// GENERATED/N2 R: +ЕСМЛ/НЕСЧ1=063315 +extra 00000
// COMMENT-SOURCE khlam.be:273 НЕ ЕС-5017 → ПОДВ80
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276644303063315
    emit_word(W_0206, f);
    // === SECTION: ВРМЛ ===
    // --- WORD 0207 @ 066510 ---
// GENERATED/FROM-LST khlam.lst:307 N_GEN 0353 КОМАНДА 00 010 0000 ВРМЛ СЧ
// ЕС5017
// GENERATED/FROM-LST khlam.lst:308 N_GEN 0354 КОМАНДА 00 27  0000  ПЕ    SТАRТ
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// GENERATED/N2 R: NO OWNER for SТАRТ
// COMMENT-SOURCE khlam.be:274 ЕС-5017 → НЕСЧ1
// COMMENT-SOURCE khlam.be:275 ВРМЛ - ОБРАБОТКА МЕДЛЕННОГО КАНАЛА (ТАЙМЕР)
// COMMENT-SOURCE khlam.be:276 ДЛЯ ЕС-5017 - ПЕРЕХОД К START, ДЛЯ БЭСМ-6 -
// COMMENT-SOURCE khlam.be:277 ПРОДОЛЖЕНИЕ ВВОДА ЧЕРЕЗ СЧПР2/ВВОДП1.
// COMMENT-SOURCE khlam.be:278 ВХОД: ЕС5017=ПРИЗНАК ТИПА
// COMMENT-SOURCE khlam.be:279 ВЫХОД: ПЕРЕХОД К START ИЛИ ВВОДП1
// COMMENT-SOURCE khlam.be:280 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:281 ВЫЗЫВАЕТ: START, ВВОДП1
// COMMENT-SOURCE khlam.be:283 ПРОВЕРКА УСТРОЙСТВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110231602762000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 066511 ---
// GENERATED/FROM-LST khlam.lst:309 N_GEN 0355 КОМАНДА 00 010 0000  СЧ    СЧПР2
// GENERATED/FROM-LST khlam.lst:310 N_GEN 0356 КОМАНДА 00 30  0000  ПБ    ВВОДП1
// GENERATED/N2 L: +ДИСП70/СЧПР2=000402 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВВОДП1=004115 +extra 00000
// COMMENT-SOURCE khlam.be:284 ЕС-5017 → START
// COMMENT-SOURCE khlam.be:285 ДЛЯ БЭСМ-6: ВЗЯТЬ СЧЁТЧИК ПР2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010040203004115
    emit_word(W_0208, f);
    // === SECTION: МВ ===
    // --- WORD 0209 @ 066512 ---
// GENERATED/FROM-LST khlam.lst:317 N_GEN 0363 КОМАНДА 00 010 0000 МВ СЧ ЕС5017
// GENERATED/FROM-LST khlam.lst:318 N_GEN 0364 КОМАНДА 00 26  0000  ПО    ФЗО5
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФЗО5=006264 +extra 00000
// COMMENT-SOURCE khlam.be:286 ПЕРЕХОД К ПЕРИОДИЧЕСКОЙ ОБРАБОТКЕ
// COMMENT-SOURCE khlam.be:287 МВ - МЕДЛЕННЫЙ ВВОД: ВЫБОР ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:288 ВХОД: ЕС5017=ПРИЗНАК ТИПА
// COMMENT-SOURCE khlam.be:289 ВЫХОД: ПЕРЕХОД К ФЗО5 ИЛИ МВ1
// COMMENT-SOURCE khlam.be:290 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:291 ВЫЗЫВАЕТ: ФЗО5, МВ1
// COMMENT-SOURCE khlam.be:293 ПРОВЕРКА УСТРОЙСТВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110231602606264
    emit_word(W_0209, f);
    // --- WORD 0210 @ 066513 ---
// GENERATED/FROM-LST khlam.lst:319 N_GEN 0365 КОМАНДА 00 30  0000  ПБ    МВ1
// GENERATED/N2 L: +ЕСМЛ/МВ1=062076 +extra 00000
// COMMENT-SOURCE khlam.be:294 ЕС-5017 → ФЗО5
// COMMENT-SOURCE khlam.be:295 НЕ ЕС-5017 → МВ1
// COMMENT-SOURCE khlam.be:296 ЛЕСН - ПРОВЕРКА РЕЖИМА ЛЕНТЫ (ЕС/БЭСМ-6)
// COMMENT-SOURCE khlam.be:297 ПО БИТУ 13 СЛОВА СОСТОЯНИЯ: ЕС-5017 - К ЕЛЕС,
// COMMENT-SOURCE khlam.be:298 РЕЖИМ БЭСМ-6 - К ФЗОН.
// COMMENT-SOURCE khlam.be:299 ВХОД: РЯО
// COMMENT-SOURCE khlam.be:300 ВЫХОД: М14=НОМЕР НАПРАВЛЕНИЯ, ПЕРЕХОД К ФЗОН/ЕЛЕС
// COMMENT-SOURCE khlam.be:301 ИСПОЛЬЗУЕТ: М14
// COMMENT-SOURCE khlam.be:302 ВЫЗЫВАЕТ: ФЗОН, ЕЛЕС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0306207602200000
    emit_word(W_0210, f);
    // === SECTION: ЛЕСН ===
    // --- WORD 0211 @ 066514 ---
// GENERATED/FROM-LST khlam.lst:329 N_GEN 0374 КОМАНДА 00 010 0000 ЛЕСН СЧ РЯО
// GENERATED/FROM-LST khlam.lst:330 N_GEN 0375 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 L: +ДИСП70/РЯО=000614 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE khlam.be:304 ВЗЯТЬ РАБОЧУЮ ЯЧЕЙКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061400110172
    emit_word(W_0211, f);
    // --- WORD 0212 @ 066515 ---
// GENERATED/FROM-LST khlam.lst:331 N_GEN 0376 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST khlam.lst:332 N_GEN 0377 КОМАНДА 14 010 0000 СЧ
// ТЗНМЛ-24(М14)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE khlam.be:305 ВЫДЕЛИТЬ НОМЕР НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:306 СОХРАНИТЬ В М14
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001460100573
    emit_word(W_0212, f);
    // --- WORD 0213 @ 066516 ---
// GENERATED/FROM-LST khlam.lst:333 N_GEN 0378 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST khlam.lst:334 N_GEN 0379 КОМАНДА 00 26 0000 ПО ФЗОН ЛЕНТА
// РАБОТАЕТ В РЕЖИМЕ БЭСМ-6 , ЕСЛИ НЕТ ПРИЗН
// GENERATED/N2 R: +ВЗУ/ФЗОН=006047 +extra 00000
// COMMENT-SOURCE khlam.be:307 СЛОВО СОСТОЯНИЯ МЛ
// COMMENT-SOURCE khlam.be:308 ПРОВЕРИТЬ ПРИЗНАК РЕЖИМА ЕС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014602606047
    emit_word(W_0213, f);
    // --- WORD 0214 @ 066517 ---
// GENERATED/FROM-LST khlam.lst:335 N_GEN 0380 КОМАНДА 00 30  0000  ПБ    ЕЛЕС
// GENERATED/N2 L: +ЕСМЛ/ЕЛЕС=062254 +extra 00000
// COMMENT-SOURCE khlam.be:309 ЕСЛИ НЕТ ПРИЗНАКА
// COMMENT-SOURCE khlam.be:310 ИНАЧЕ К ЕЛЕС (ДЛЯ ЕС-5017)
// COMMENT-SOURCE khlam.be:311 Э70 - ЭКСТРАКОД 70: ЗАПРОС/ОСВОБОЖДЕНИЕ РЕСУРСА
// COMMENT-SOURCE khlam.be:312 ДЛЯ БЭСМ-6 ПРИ СОВПАДЕНИИ СМ С КОНРЗ -
// СПЕЦОБРАБОТКА
// COMMENT-SOURCE khlam.be:313 ЕС-ЛЕНТЫ (РЗЕС), ИНАЧЕ - ОБЫЧНЫЙ ПУТЬ ВХЭ70В.
// COMMENT-SOURCE khlam.be:314 ВХОД: СМ=АРГУМЕНТ, М16=КОД
// COMMENT-SOURCE khlam.be:315 ВЫХОД: ПЕРЕХОД К ВХЭ70В ИЛИ РЗЕС
// COMMENT-SOURCE khlam.be:316 ИСПОЛЬЗУЕТ: СМ, РК
// COMMENT-SOURCE khlam.be:317 ВЫЗЫВАЕТ: ВХЭ70В, РЗЕС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0306225402200000
    emit_word(W_0214, f);
    // === SECTION: Э70 ===
    // --- WORD 0215 @ 066520 ---
// GENERATED/FROM-LST khlam.lst:347 N_GEN 0389 КОМАНДА 00 030 0077 Э70 СЧРЖ ’77’
// GENERATED/FROM-LST khlam.lst:348 N_GEN 0390 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 00000
// COMMENT-SOURCE khlam.be:319 СОХРАНИТЬ РК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0030007700002214
    emit_word(W_0215, f);
    // --- WORD 0216 @ 066521 ---
// GENERATED/FROM-LST khlam.lst:349 N_GEN 0391 КОМАНДА 00 010 0000  СЧ    ЕС5017
// GENERATED/FROM-LST khlam.lst:350 N_GEN 0392 КОМАНДА 00 26  0000  ПО    ВХЭ70В
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// GENERATED/N2 R: +ВЗУ/ВХЭ70В=005350 +extra 00000
// COMMENT-SOURCE khlam.be:321 ПРОВЕРКА ТИПА УСТРОЙСТВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110231602605350
    emit_word(W_0216, f);
    // --- WORD 0217 @ 066522 ---
// GENERATED/FROM-LST khlam.lst:351 N_GEN 0393 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST khlam.lst:352 N_GEN 0394 КОМАНДА 00 22  0000  МОДА  КОНРЗ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/КОНРЗ=062337 +extra 00000
// COMMENT-SOURCE khlam.be:322 ЕС-5017 → ВХЭ70В
// COMMENT-SOURCE khlam.be:323 ДЛЯ БЭСМ-6: ВЗЯТЬ АРГУМЕНТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221302262337
    emit_word(W_0217, f);
    // --- WORD 0218 @ 066523 ---
// GENERATED/FROM-LST khlam.lst:353 N_GEN 0395 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST khlam.lst:354 N_GEN 0396 КОМАНДА 00 27  0000  ПЕ    ВХЭ70В
// GENERATED/N2 R: +ВЗУ/ВХЭ70В=005350 +extra 00000
// COMMENT-SOURCE khlam.be:324 СРАВНИТЬ С КОНСТАНТОЙ КОНРЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012000002705350
    emit_word(W_0218, f);
    // --- WORD 0219 @ 066524 ---
// GENERATED/FROM-LST khlam.lst:355 N_GEN 0397 КОМАНДА 00 30  0000  ПБ    РЗЕС
// GENERATED/N2 L: +ЕСМЛ/РЗЕС=063527 +extra 00000
// COMMENT-SOURCE khlam.be:326 НЕ СОВПАЛ → ВХЭ70В
// COMMENT-SOURCE khlam.be:327 СОВПАЛ → РЗЕС (СПЕЦОБРАБОТКА)
// COMMENT-SOURCE khlam.be:328 ПРЕС7 - ТОЧКА ВХОДА ПРЕС (ЯЧЕЙКА-ПРОКЛАДКА)
// COMMENT-SOURCE khlam.be:329 ВХОД: ПО СИТУАЦИИ ВЫЗОВА
// COMMENT-SOURCE khlam.be:330 ВЫХОД: ПЕРЕХОД К ДИСП5В ИЛИ ПРЕС
// COMMENT-SOURCE khlam.be:331 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:332 ВЫЗЫВАЕТ: ДИСП5В, ПРЕС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0306352702200000
    emit_word(W_0219, f);
    // === SECTION: ПРЕС7 ===
    // --- WORD 0220 @ 066525 ---
// GENERATED/FROM-LST khlam.lst:364 N_GEN 0405 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST khlam.lst:365 N_GEN 0406 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:334 ЯЧЕЙКА ДЛЯ ХРАНЕНИЯ ПРИЗНАКА
// COMMENT-SOURCE khlam.be:335 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    emit_word(W_0220, f);
    // --- WORD 0221 @ 066526 ---
// GENERATED/FROM-LST khlam.lst:366 N_GEN 0407 КОМАНДА 00 27  0000  ПЕ    ДИСП5В
// GENERATED/FROM-LST khlam.lst:367 N_GEN 0408 КОМАНДА 00 30  0000  ПБ    ПРЕС
// GENERATED/N2 L: +ДМЛМБ/ДИСП5В=064704 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/ПРЕС=062761 +extra 00000
// COMMENT-SOURCE khlam.be:337 НЕ ЕС-5017 → ДИСП5В
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276470403062761
    emit_word(W_0221, f);
    // --- WORD 0222 @ 066527 ---
// GENERATED/FROM-LST khlam.lst:375 N_GEN 0416 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST khlam.lst:376 N_GEN 0417 КОМАНДА 00 010 0000  СЧ    БОБ
// GENERATED/N2 R: +ДИСП70/БОБ=001453 +extra 00000
// COMMENT-SOURCE khlam.be:338 ЕС-5017 → ПРЕС
// COMMENT-SOURCE khlam.be:339 ПРЛЧП - ПРОВЕРКА КЛЮЧА/БОБИНЫ ПЕРЕД ОБМЕНОМ
// COMMENT-SOURCE khlam.be:340 ВХОД: М1, М2, М5
// COMMENT-SOURCE khlam.be:341 ВЫХОД: ПЕРЕХОД К ПРЛКЛ ИЛИ АВ
// COMMENT-SOURCE khlam.be:342 ИСПОЛЬЗУЕТ: М1, М2, М5
// COMMENT-SOURCE khlam.be:343 ВЫЗЫВАЕТ: ПРЛКЛ
// COMMENT-SOURCE khlam.be:345 НАЧАЛО ПРОЦЕДУРЫ ПРЛЧП
// COMMENT-SOURCE khlam.be:346 ОЧИСТИТЬ М5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2640000000101453
    emit_word(W_0222, f);
    // --- WORD 0223 @ 066530 ---
// GENERATED/FROM-LST khlam.lst:377 N_GEN 0418 КОМАНДА 00 012 0000  НТЖ   Е24П16
// GENERATED/FROM-LST khlam.lst:378 N_GEN 0419 КОМАНДА 00 26  0000  ПО    ПРЛКЛ
// GENERATED/N2 L: +ДИСП70/Е24П16=000507 +extra 20000
// GENERATED/N2 R: +ДМЛМБ/ПРЛКЛ=065453 +extra 00000
// COMMENT-SOURCE khlam.be:347 ВЗЯТЬ НОМЕР БОБИНЫ
// COMMENT-SOURCE khlam.be:348 ВЫДЕЛИТЬ НУЖНЫЕ РАЗРЯДЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012050702665453
    emit_word(W_0223, f);
    // --- WORD 0224 @ 066531 ---
// GENERATED/FROM-LST khlam.lst:379 N_GEN 0420 КОМАНДА 00 010 0000  СЧ    РЯО5
// GENERATED/FROM-LST khlam.lst:380 N_GEN 0421 КОМАНДА 00 011 0000  И     Е39П25
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е39П25=000200 +extra 10000
// COMMENT-SOURCE khlam.be:349 ЕСЛИ 0 → ПРЛКЛ (НЕТ БОБИНЫ)
// COMMENT-SOURCE khlam.be:350 ВЗЯТЬ РАБОЧУЮ ЯЧЕЙКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010135100110200
    emit_word(W_0224, f);
    // --- WORD 0225 @ 066532 ---
// GENERATED/FROM-LST khlam.lst:381 N_GEN 0422 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// GENERATED/FROM-LST khlam.lst:382 N_GEN 0423 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/N2 L: +ДИСП70/КЛЮЧ=001410 +extra 20000
// COMMENT-SOURCE khlam.be:351 ВЫДЕЛИТЬ КЛЮЧ
// COMMENT-SOURCE khlam.be:352 СРАВНИТЬ С ЭТАЛОННЫМ КЛЮЧОМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012141000220000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 066533 ---
// GENERATED/FROM-LST khlam.lst:383 N_GEN 0424 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST khlam.lst:384 N_GEN 0425 КОМАНДА 00 26 0000 ПО ПРЛКЛ КЛЮЧ
// ПРАВИЛЬНЫЙ , ЕСЛИ КЛЮЧ СОВПАЛ
// GENERATED/N2 R: +ДМЛМБ/ПРЛКЛ=065453 +extra 00000
// COMMENT-SOURCE khlam.be:353 ПОДСЧЁТ ЕДИНИЦ
// COMMENT-SOURCE khlam.be:354 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010202665453
    emit_word(W_0226, f);
    // --- WORD 0227 @ 066534 ---
// GENERATED/FROM-LST khlam.lst:385 N_GEN 0426 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST khlam.lst:386 N_GEN 0427 КОМАНДА 00 011 0156  И     Е5
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:355 ЕСЛИ КЛЮЧ СОВПАЛ
// COMMENT-SOURCE khlam.be:356 ПРОВЕРИТЬ КУС ЗАКАЗА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010211000110156
    emit_word(W_0227, f);
    // --- WORD 0228 @ 066535 ---
// GENERATED/FROM-LST khlam.lst:387 N_GEN 0428 КОМАНДА 00 27 0000 ПЕ АВ ЗАКАЗ ОТ
// НОМБОБА , ЕСЛИ УСТАНОВЛЕН В
// GENERATED/FROM-LST khlam.lst:388 N_GEN 0429 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 L: +ДМЛМБ/АВ=065404 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE khlam.be:357 ФЛАГ ЗАКАЗА ОТ НОМБОБА
// COMMENT-SOURCE khlam.be:358 ЕСЛИ УСТАНОВЛЕН → АВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276540404100573
    emit_word(W_0228, f);
    // --- WORD 0229 @ 066536 ---
// GENERATED/FROM-LST khlam.lst:389 N_GEN 0430 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST khlam.lst:390 N_GEN 0431 КОМАНДА 00 27 0000 ПЕ АВ БОБ.
// НАЗВАНА ПО ПРИКАЗУ , ЕСЛИ УСТАНОВЛЕН АВ
// GENERATED/N2 R: +ДМЛМБ/АВ=065404 +extra 00000
// COMMENT-SOURCE khlam.be:359 СЛОВО СОСТОЯНИЯ МЛ
// COMMENT-SOURCE khlam.be:360 ПРОВЕРИТЬ ПРИЗНАК ИМЕНОВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011011402765404
    emit_word(W_0229, f);
    // --- WORD 0230 @ 066537 ---
// GENERATED/FROM-LST khlam.lst:391 N_GEN 0432 КОМАНДА 00 30  0000  ПБ    ПРЛКЛ
// GENERATED/N2 L: +ДМЛМБ/ПРЛКЛ=065453 +extra 00000
// COMMENT-SOURCE khlam.be:361 ЕСЛИ УСТАНОВЛЕН → АВ
// COMMENT-SOURCE khlam.be:362 ИНАЧЕ ПРОДОЛЖИТЬ ОБРАБОТКУ
// COMMENT-SOURCE khlam.be:363 ПРЛ2Е - ТОЧКА ВХОДА ПРЛ2 (ЯЧЕЙКА-ПРОКЛАДКА)
// COMMENT-SOURCE khlam.be:364 ВХОД: ПО СИТУАЦИИ ВЫЗОВА
// COMMENT-SOURCE khlam.be:365 ВЫХОД: ПЕРЕХОД К ПРЛ2В ИЛИ ПРЛЕС
// COMMENT-SOURCE khlam.be:366 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:367 ВЫЗЫВАЕТ: ПРЛ2В, ПРЛЕС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0306545302200000
    emit_word(W_0230, f);
    // === SECTION: ПРЛ2Е ===
    // --- WORD 0231 @ 066540 ---
// GENERATED/FROM-LST khlam.lst:400 N_GEN 0440 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST khlam.lst:401 N_GEN 0441 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:369 ЯЧЕЙКА ДЛЯ ХРАНЕНИЯ ПРИЗНАКА
// COMMENT-SOURCE khlam.be:370 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    emit_word(W_0231, f);
    // --- WORD 0232 @ 066541 ---
// GENERATED/FROM-LST khlam.lst:402 N_GEN 0442 КОМАНДА 00 27  0000  ПЕ    ПРЛ2В
// GENERATED/FROM-LST khlam.lst:403 N_GEN 0443 КОМАНДА 00 30  0000  ПБ    ПРЛЕС
// GENERATED/N2 L: +ДМЛМБ/ПРЛ2В=064641 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/ПРЛЕС=063457 +extra 00000
// COMMENT-SOURCE khlam.be:372 НЕ ЕС-5017 → ПРЛ2В
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276464103063457
    emit_word(W_0232, f);
    // === SECTION: НОРМА1 ===
    // --- WORD 0233 @ 066542 ---
// GENERATED/FROM-LST khlam.lst:412 N_GEN 0450 КОМАНДА 00 042 0016 НОРМА1 СЧИ
// М16
// GENERATED/FROM-LST khlam.lst:413 N_GEN 0451 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:373 ЕС-5017 → ПРЛЕС
// COMMENT-SOURCE khlam.be:374 НОРМА1 - ЗАВЕРШЕНИЕ ОБМЕНА С МЛ: ЕС/БЭСМ-6
// COMMENT-SOURCE khlam.be:375 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:376 ВЫХОД: ПЕРЕХОД К НОРМА ИЛИ ЕН1
// COMMENT-SOURCE khlam.be:377 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:378 ВЫЗЫВАЕТ: НОРМА, ЕН1
// COMMENT-SOURCE khlam.be:380 ПРОВЕРКА ТИПА МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    emit_word(W_0233, f);
    // --- WORD 0234 @ 066543 ---
// GENERATED/FROM-LST khlam.lst:414 N_GEN 0452 КОМАНДА 00 27  0000  ПЕ    В1404
// GENERATED/FROM-LST khlam.lst:415 N_GEN 0453 КОМАНДА 00 30  0000  ПБ    НОРМ1А
// GENERATED/N2 L: +ДМЛМБ/В1404=065363 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/НОРМ1А=063003 +extra 00000
// COMMENT-SOURCE khlam.be:382 НЕ ЕС-5017 → В1404
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276536303063003
    emit_word(W_0234, f);
    // === SECTION: ПЕРЕН ===
    // --- WORD 0235 @ 066544 ---
// GENERATED/FROM-LST khlam.lst:423 N_GEN 0461 КОМАНДА 05 24 00002 ПЕРЕН УИА
// 2(М5)
// GENERATED/FROM-LST khlam.lst:424 N_GEN 0462 КОМАНДА 02 24 77401 УИА -255(М2)
// COMMENT-SOURCE khlam.be:383 ЕС-5017 → НОРМ1А
// COMMENT-SOURCE khlam.be:384 ***************** ДИСКИ ******************
// COMMENT-SOURCE khlam.be:385 ПЕРЕН - ПЕРЕНОС МАССИВА МЕЖДУ ЛИСТАМИ (256 СЛОВ)
// COMMENT-SOURCE khlam.be:386 ВХОД: М2=БАЗА ЦИКЛА, М14=КУС ЗАКАЗА, М17=ПРИЗНАК
// ЗП/ЧТ
// COMMENT-SOURCE khlam.be:387 ВЫХОД: МАССИВ СКОПИРОВАН, ВОЗВРАТ ПО (М10)
// COMMENT-SOURCE khlam.be:388 ИСПОЛЬЗУЕТ: М2, М5, М6, М14, М17
// COMMENT-SOURCE khlam.be:389 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:391 УСТАНОВИТЬ М5=2
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000212477401
    emit_word(W_0235, f);
    // === SECTION: ПЕРЕ ===
    // --- WORD 0236 @ 066545 ---
// GENERATED/FROM-LST khlam.lst:431 N_GEN 0469 КОМАНДА 14 010 0000 ПЕРЕ СЧ
// ОЧКУСД-1(М14)
// GENERATED/FROM-LST khlam.lst:432 N_GEN 0470 КОМАНДА 00 011 0141  И     Е18
// GENERATED/N2 L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:392 СЧЁТЧИК ЦИКЛА НА 256 СЛОВ
// COMMENT-SOURCE khlam.be:393 ПЕРЕ - ВЫЧИСЛЕНИЕ АДРЕСОВ АБЗ/СЕКТОРА ДЛЯ
// ПЕРЕНОСА
// COMMENT-SOURCE khlam.be:394 ВХОД: М5=БАЗА, М14=КУС ЗАКАЗА
// COMMENT-SOURCE khlam.be:395 ВЫХОД: М5, М6=АДРЕСА ИСТОЧНИКА/ПРИЁМНИКА
// COMMENT-SOURCE khlam.be:396 ИСПОЛЬЗУЕТ: М2, М5, М6, М14, М17
// COMMENT-SOURCE khlam.be:397 ВЫЗЫВАЕТ: ПЕРЕН1
// COMMENT-SOURCE khlam.be:399 ВЗЯТЬ КУС ДИСКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010303000110141
    emit_word(W_0236, f);
    // --- WORD 0237 @ 066546 ---
// GENERATED/FROM-LST khlam.lst:433 N_GEN 0471 КОМАНДА 00 036 0121 СДА 64+17 ПРИ
// ЗП: 0 -> М17, 1 -> М2 , СДВИГ ВПРАВО
// GENERATED/FROM-LST khlam.lst:434 N_GEN 0472 КОМАНДА 00 040 0017 УИ М17 ПРИ
// ЧТ: 1 -> М17, 0 -> М2 , СОХРАНИТЬ В М1
// COMMENT-SOURCE khlam.be:400 ВЫДЕЛИТЬ БИТ НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:401 СДВИГ ВПРАВО
// PROVENANCE lst-code LST-PROVED  OBJECT 0036012100400017
    emit_word(W_0237, f);
    // --- WORD 0238 @ 066547 ---
// GENERATED/FROM-LST khlam.lst:436 N_GEN 0474 КОМАНДА 14 010 0000 СЧ
// ОЧКУСД-1(М14)
// GENERATED/FROM-LST khlam.lst:437 N_GEN 0475 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/N2 L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:402 СОХРАНИТЬ В М17
// COMMENT-SOURCE khlam.be:404 СНОВА КУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010303024360100
    emit_word(W_0238, f);
    // --- WORD 0239 @ 066550 ---
// GENERATED/FROM-LST khlam.lst:438 N_GEN 0476 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST khlam.lst:439 N_GEN 0477 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE khlam.be:405 СДВИГ НА 2 (М5=2)
// COMMENT-SOURCE khlam.be:406 ВЫДЕЛИТЬ НОМЕР АБЗАЦА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300360070
    emit_word(W_0239, f);
    // === SECTION: ИЛИ Е1 ===
    // --- WORD 0240 @ 066551 ---
// GENERATED/FROM-LST khlam.lst:440 N_GEN 0478 КОМАНДА 00 015 0147 ИЛИ Е12 ПРИ
// ЧТ: N АБЗ + "4000" -> М6 , ДОБАВИТЬ ПРИЗНАК
// GENERATED/FROM-LST khlam.lst:441 N_GEN 0479 КОМАНДА 17 040 0005 УИ М5(М17)
// ПРИ ЗП: N АБЗ + "4000" -> М5 , ЗАПИСАТЬ В М5 ИЛИ М6
// COMMENT-SOURCE khlam.be:407 СДВИГ ВЛЕВО НА 8
// COMMENT-SOURCE khlam.be:408 ДОБАВИТЬ ПРИЗНАК
// PROVENANCE lst-code LST-PROVED  OBJECT 0015014774400005
    emit_word(W_0240, f);
    // --- WORD 0241 @ 066552 ---
// GENERATED/FROM-LST khlam.lst:442 N_GEN 0480 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST khlam.lst:443 N_GEN 0481 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE khlam.be:409 ЗАПИСАТЬ В М5 ИЛИ М6
// COMMENT-SOURCE khlam.be:410 ИНВЕРТИРОВАТЬ БИТ НАПРАВЛЕНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001700120162
    emit_word(W_0241, f);
    // --- WORD 0242 @ 066553 ---
// GENERATED/FROM-LST khlam.lst:444 N_GEN 0482 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST khlam.lst:445 N_GEN 0483 КОМАНДА 14 010 0000 СЧ
// ОЧКУСД-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001760103030
    emit_word(W_0242, f);
    // --- WORD 0243 @ 066554 ---
// GENERATED/FROM-LST khlam.lst:446 N_GEN 0484 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST khlam.lst:447 N_GEN 0485 КОМАНДА 00 036 0070 СДА 64-8 ПРИ
// ЧТ: N СЕКТ + "2000" -> М5 , СДВИГ ВЛЕВ
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE khlam.be:413 КУС ЕЩЁ РАЗ
// COMMENT-SOURCE khlam.be:414 НОМЕР СЕКТОРА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300360070
    emit_word(W_0243, f);
    // === SECTION: ИЛИ Е1 ===
    // --- WORD 0244 @ 066555 ---
// GENERATED/FROM-LST khlam.lst:448 N_GEN 0486 КОМАНДА 00 015 0150 ИЛИ Е11 ПРИ
// ЗП: N СЕКТ + "2000" -> М6 , ДОБАВИТЬ ПРИЗНАК
// GENERATED/FROM-LST khlam.lst:449 N_GEN 0487 КОМАНДА 17 040 0005 УИ М5(М17)
// COMMENT-SOURCE khlam.be:415 СДВИГ ВЛЕВО
// COMMENT-SOURCE khlam.be:416 ДОБАВИТЬ ПРИЗНАК
// PROVENANCE lst-code LST-PROVED  OBJECT 0015015074400005
    emit_word(W_0244, f);
    // --- WORD 0245 @ 066556 ---
// GENERATED/FROM-LST khlam.lst:450 N_GEN 0488 КОМАНДА 00 24 00002  УИА   ’2’
// COMMENT-SOURCE khlam.be:417 ЗАПИСАТЬ В М5 ИЛИ М6
// COMMENT-SOURCE khlam.be:418 УСТАНОВИТЬ РЕЖИМ
// COMMENT-SOURCE khlam.be:419 ПЕРЕН1 - ВНУТРЕННИЙ ЦИКЛ ПЕРЕНОСА СЛОВ М5->М6
// COMMENT-SOURCE khlam.be:420 ВХОД: М2=СЧЁТЧИК (256 СЛОВ), М5, М6=АДРЕСА
// COMMENT-SOURCE khlam.be:421 ВЫХОД: СЛОВА ПЕРЕСЛАНЫ
// COMMENT-SOURCE khlam.be:422 ИСПОЛЬЗУЕТ: М2, М5, М6
// COMMENT-SOURCE khlam.be:423 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000202200000
    emit_word(W_0245, f);
    // === SECTION: ПЕРЕН1 ===
    // --- WORD 0246 @ 066557 ---
// GENERATED/FROM-LST khlam.lst:458 N_GEN 0495 КОМАНДА 05 010 0000 ПЕРЕН1 СЧ
// (М5) ПЕРЕНОС МАССИВА: , ЧТЕНИЕ ИЗ ИСТОЧНИКА
// GENERATED/FROM-LST khlam.lst:459 N_GEN 0496 КОМАНДА 06 000 0000 ЗП (М6) М5 ->
// М6 (256 СЛ.) , ЗАПИСЬ В ПРИ МНИК
// COMMENT-SOURCE khlam.be:425 ЧТЕНИЕ ИЗ ИСТОЧНИКА
// PROVENANCE lst-code LST-PROVED  OBJECT 2410000030000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 066560 ---
// GENERATED/FROM-LST khlam.lst:460 N_GEN 0497 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST khlam.lst:461 N_GEN 0498 КОМАНДА 06 25 00001  СЛИА  1(М6)
// COMMENT-SOURCE khlam.be:426 ЗАПИСЬ В ПРИЁМНИК
// COMMENT-SOURCE khlam.be:427 ИНКРЕМЕНТ АДРЕСА ИСТОЧНИКА
// PROVENANCE lst-code LST-PROVED  OBJECT 2650000132500001
    emit_word(W_0247, f);
    // --- WORD 0248 @ 066561 ---
// GENERATED/FROM-LST khlam.lst:462 N_GEN 0499 КОМАНДА 02 37 66557 ЦИКЛ
// ПЕРЕН1(М2)
// GENERATED/FROM-LST khlam.lst:463 N_GEN 0500 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE khlam.be:428 ИНКРЕМЕНТ АДРЕСА ПРИЁМНИКА
// COMMENT-SOURCE khlam.be:429 ЦИКЛ ПО ВСЕМ СЛОВАМ
// PROVENANCE lst-code LST-PROVED  OBJECT 1376655702400003
    emit_word(W_0248, f);
    // --- WORD 0249 @ 066562 ---
// GENERATED/FROM-LST khlam.lst:464 N_GEN 0501 КОМАНДА 02 24 77771  УИА   -7(М2)
// COMMENT-SOURCE khlam.be:430 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:431 ЦИКЛ ОЧИСТКИ 8 СЛОВ
// COMMENT-SOURCE khlam.be:432 ПЕРЕН2 - ЗАНУЛЕНИЕ ПОСЛЕДНЕГО СЛОВА ПЕРЕНОСА
// (ЯКУС+1)
// COMMENT-SOURCE khlam.be:433 ВХОД: -
// COMMENT-SOURCE khlam.be:434 ВЫХОД: ЯКУС+1=0
// COMMENT-SOURCE khlam.be:435 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:436 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 1247777102200000
    emit_word(W_0249, f);
    // === SECTION: ПЕРЕН2 ===
    // --- WORD 0250 @ 066563 ---
// GENERATED/FROM-LST khlam.lst:474 N_GEN 0508 КОМАНДА 00 000 0001 ПЕРЕН2 ЗП 1
// GENERATED/FROM-LST khlam.lst:475 N_GEN 0509 КОМАНДА 02 37 66563 ЦИКЛ
// ПЕРЕН2(М2)
// COMMENT-SOURCE khlam.be:438 ЗАПИСАТЬ 0 ПО АДРЕСУ 1
// PROVENANCE lst-code LST-PROVED  OBJECT 0000000113766563
    emit_word(W_0250, f);
    // --- WORD 0251 @ 066564 ---
// GENERATED/FROM-LST khlam.lst:476 N_GEN 0510 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE khlam.be:439 ПОВТОРИТЬ
// COMMENT-SOURCE khlam.be:440 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:441 ДБИР - ЗАПУСК ОБМЕНА С МД (ЗАКАЗ НА БИРЖУ)
// COMMENT-SOURCE khlam.be:442 СОХРАНЯЕТ КОНТЕКСТ И ВЫЗЫВАЕТ ЗАНПРП.
// COMMENT-SOURCE khlam.be:443 ВХОД: М12=НОМЕР ЗАДАЧИ, М15=АДРЕС ВОЗВРАТА,
// М17=КУС
// COMMENT-SOURCE khlam.be:444 ВЫХОД: УПРАВЛЕНИЕ ПЕРЕДАНО ЗАНПРП
// COMMENT-SOURCE khlam.be:445 ИСПОЛЬЗУЕТ: М12, М15, М17
// COMMENT-SOURCE khlam.be:446 ВЫЗЫВАЕТ: ЗАНПРП
// PROVENANCE lst-code LST-PROVED  OBJECT 4300000002200000
    emit_word(W_0251, f);
    // === SECTION: ДБИР ===
    // --- WORD 0252 @ 066565 ---
// GENERATED/FROM-LST khlam.lst:485 N_GEN 0518 КОМАНДА 12 044 0017 ДБИР УИИ
// М17(М12)
// GENERATED/FROM-LST khlam.lst:486 N_GEN 0519 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE khlam.be:448 СОХРАНИТЬ М12 В М17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5044001767104324
    emit_word(W_0252, f);
    // --- WORD 0253 @ 066566 ---
// GENERATED/FROM-LST khlam.lst:487 N_GEN 0520 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST khlam.lst:488 N_GEN 0521 КОМАНДА 12 23 0000 МОД НЗАД(М12)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE khlam.be:449 ВЫЗОВ ПРОЦЕДУРЫ ЗАНПРП
// COMMENT-SOURCE khlam.be:450 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000352302222
    emit_word(W_0253, f);
    // --- WORD 0254 @ 066567 ---
// GENERATED/FROM-LST khlam.lst:489 N_GEN 0522 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST khlam.lst:490 N_GEN 0523 КОМАНДА 00 010 0000  СЧ    ИНФСД
// GENERATED/N2 R: +ДИСКИ/ИНФСД=073363 +extra 00000
// COMMENT-SOURCE khlam.be:451 МОДИФИКАЦИЯ ПО НОМЕРУ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:452 УСТАНОВИТЬ М15=АДРЕС ИПЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000001103363
    emit_word(W_0254, f);
    // --- WORD 0255 @ 066570 ---
// GENERATED/FROM-LST khlam.lst:491 N_GEN 0524 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST khlam.lst:492 N_GEN 0525 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// COMMENT-SOURCE khlam.be:453 ИНФОРМАЦИОННОЕ СЛОВО ДИСКА
// COMMENT-SOURCE khlam.be:454 СДВИГ ВПРАВО НА 20
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012400110464
    emit_word(W_0255, f);
    // --- WORD 0256 @ 066571 ---
// GENERATED/FROM-LST khlam.lst:493 N_GEN 0526 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST khlam.lst:494 N_GEN 0527 КОМАНДА 00 036 0112  СДА   64+10
// COMMENT-SOURCE khlam.be:455 ВЫДЕЛИТЬ РАЗРЯДЫ 15-11
// COMMENT-SOURCE khlam.be:456 СОХРАНИТЬ В М16
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001600360112
    emit_word(W_0256, f);
    // --- WORD 0257 @ 066572 ---
// GENERATED/FROM-LST khlam.lst:495 N_GEN 0528 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST khlam.lst:496 N_GEN 0529 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE khlam.be:457 ЕЩЁ СДВИГ ВПРАВО НА 10
// COMMENT-SOURCE khlam.be:458 ИНВЕРТИРОВАТЬ МАСКУ 37
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051500400017
    emit_word(W_0257, f);
    // --- WORD 0258 @ 066573 ---
// GENERATED/FROM-LST khlam.lst:497 N_GEN 0530 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST khlam.lst:498 N_GEN 0531 КОМАНДА 15 010 0026 СЧ 22(М15)
// COMMENT-SOURCE khlam.be:459 СОХРАНИТЬ В М17
// COMMENT-SOURCE khlam.be:460 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200364100026
    emit_word(W_0258, f);
    // --- WORD 0259 @ 066574 ---
// GENERATED/FROM-LST khlam.lst:499 N_GEN 0532 КОМАНДА 15 012 0040 НТЖ 32(М15)
// GENERATED/FROM-LST khlam.lst:500 N_GEN 0533 КОМАНДА 17 011 0103 И Е48(М17)
// COMMENT-SOURCE khlam.be:461 ПРИПИСКА (22-Е СЛОВО ИПЗ)
// COMMENT-SOURCE khlam.be:462 СРАВНИТЬ С 32-М СЛОВОМ
// PROVENANCE lst-code LST-PROVED  OBJECT 6412004074110103
    emit_word(W_0259, f);
    // --- WORD 0260 @ 066575 ---
// GENERATED/FROM-LST khlam.lst:501 N_GEN 0534 КОМАНДА 00 27 66604  ПЕ    ФФ
// GENERATED/FROM-LST khlam.lst:502 N_GEN 0535 КОМАНДА 15 044 0006 УИИ М6(М15)
// COMMENT-SOURCE khlam.be:463 ВЫДЕЛИТЬ БИТ ЛИСТА
// COMMENT-SOURCE khlam.be:464 ЕСЛИ УСТАНОВЛЕН → ФФ
// PROVENANCE lst-code LST-PROVED  OBJECT 0276660464440006
    emit_word(W_0260, f);
    // --- WORD 0261 @ 066576 ---
// GENERATED/FROM-LST khlam.lst:503 N_GEN 0536 КОМАНДА 00 010 0107  СЧ    Е44
// GENERATED/FROM-LST khlam.lst:504 N_GEN 0537 КОМАНДА 00 015 0000  ИЛИ   ОТВКАЧ
// GENERATED/N2 R: +ДИСП70/ОТВКАЧ=003412 +extra 50000
// COMMENT-SOURCE khlam.be:465 М6=АДРЕС ИПЗ
// COMMENT-SOURCE khlam.be:466 УСТАНОВИТЬ БИТ 44
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010010700153412
    emit_word(W_0261, f);
    // --- WORD 0262 @ 066577 ---
// GENERATED/FROM-LST khlam.lst:505 N_GEN 0538 КОМАНДА 00 000 0000  ЗП    ОТВКАЧ
// GENERATED/FROM-LST khlam.lst:506 N_GEN 0539 КОМАНДА 15 24 66627 УИА
// НЕТКАЧ(М15)
// GENERATED/N2 L: +ДИСП70/ОТВКАЧ=003412 +extra 00000
// COMMENT-SOURCE khlam.be:467 ОБЪЕДИНИТЬ С ОТВЕТОМ КАЧКИ
// COMMENT-SOURCE khlam.be:468 ЗАПОМНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000341266466627
    emit_word(W_0262, f);
    // --- WORD 0263 @ 066600 ---
// GENERATED/FROM-LST khlam.lst:507 N_GEN 0540 КОМАНДА 00 24 02000  УИА   ’2000’
// COMMENT-SOURCE khlam.be:469 АДРЕС ВОЗВРАТА ПРИ ОШИБКЕ
// COMMENT-SOURCE khlam.be:470 РЕЖИМ СУПЕРВИЗОРА
// COMMENT-SOURCE khlam.be:471 МФ - ОТМЕНА ОБМЕНА: УСТАНОВКА БИТА ЛИСТА В ИПЗ
// COMMENT-SOURCE khlam.be:472 ЕСЛИ ЛИСТ НЕ НАЙДЕН - УСТАНОВИТЬ БИТ 44 В ОТВКАЧ
// COMMENT-SOURCE khlam.be:473 И ПЕРЕХОД К НЕТКАЧ, ИНАЧЕ ОТМЕТИТЬ ЛИСТ В 32(М6).
// COMMENT-SOURCE khlam.be:474 ВХОД: М6=АДРЕС ИПЗ, М15=АДРЕС ИПЗ, М16=БАЗА,
// М17=БИТ ЛИСТА
// COMMENT-SOURCE khlam.be:475 ВЫХОД: БИТ УСТАНОВЛЕН В 32(М6) ИЛИ ОТВКАЧ
// COMMENT-SOURCE khlam.be:476 ИСПОЛЬЗУЕТ: М6, М15, М16, М17
// COMMENT-SOURCE khlam.be:477 ВЫЗЫВАЕТ: ФФ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200002200000
    emit_word(W_0263, f);
    // === SECTION: МФ ===
    // --- WORD 0264 @ 066601 ---
// GENERATED/FROM-LST khlam.lst:517 N_GEN 0549 КОМАНДА 16 010 0024 МФ СЧ 20(М16)
// GENERATED/FROM-LST khlam.lst:518 N_GEN 0550 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE khlam.be:479 ЧТЕНИЕ 20-ГО СЛОВА ИПЗ
// PROVENANCE lst-code LST-PROVED  OBJECT 7010002402402003
    emit_word(W_0264, f);
    // --- WORD 0265 @ 066602 ---
// GENERATED/FROM-LST khlam.lst:519 N_GEN 0551 КОМАНДА 17 010 0103 СЧ Е48(М17)
// GENERATED/FROM-LST khlam.lst:520 N_GEN 0552 КОМАНДА 06 015 0040  ИЛИ   32(М6)
// COMMENT-SOURCE khlam.be:480 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:481 БИТ ЛИСТА
// PROVENANCE lst-code LST-PROVED  OBJECT 7410010330150040
    emit_word(W_0265, f);
    // --- WORD 0266 @ 066603 ---
// GENERATED/FROM-LST khlam.lst:521 N_GEN 0553 КОМАНДА 06 000 0040  ЗП    32(М6)
// GENERATED/FROM-LST khlam.lst:522 N_GEN 0554 КОМАНДА 06 044 0015 УИИ М15(М6)
// COMMENT-SOURCE khlam.be:482 ОБЪЕДИНИТЬ С 32-М СЛОВОМ
// COMMENT-SOURCE khlam.be:483 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-code LST-PROVED  OBJECT 3000004030440015
    emit_word(W_0266, f);
    // === SECTION: ФФ ===
    // --- WORD 0267 @ 066604 ---
// GENERATED/FROM-LST khlam.lst:531 N_GEN 0563 КОМАНДА 00 010 0000 ФФ СЧ ГУС
// GENERATED/FROM-LST khlam.lst:532 N_GEN 0564 КОМАНДА 00 011 0000  И     КРОМЕ
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/N2 R: +ДИСП70/КРОМЕ=002054 +extra 10000
// COMMENT-SOURCE khlam.be:484 М15=АДРЕС ИПЗ
// COMMENT-SOURCE khlam.be:485 ФФ - ФИНАЛ ОТМЕНЫ ОБМЕНА: ОЧИСТКА ПРИПИСКИ ЛИСТА
// COMMENT-SOURCE khlam.be:486 ОЧИЩАЕТ НОМЕР ЗАДАЧИ В ГУС, ВЫЧИСЛЯЕТ ГРУППУ
// ПРИПИСКИ,
// COMMENT-SOURCE khlam.be:487 СБРАСЫВАЕТ БИТЫ ЛИСТА, ПРИ НЕОБХОДИМОСТИ ВЫЗЫВАЕТ
// ВШГП.
// COMMENT-SOURCE khlam.be:488 ВХОД: М10=БАЗА, М12=НОМЕР ЗАДАЧИ, М16=БАЗА
// COMMENT-SOURCE khlam.be:489 ВЫХОД: ПРИПИСКА ОЧИЩЕНА, ПЕРЕХОД К МЯ
// COMMENT-SOURCE khlam.be:490 ИСПОЛЬЗУЕТ: М5-М7, М10, М12-М16
// COMMENT-SOURCE khlam.be:491 ВЫЗЫВАЕТ: ВШГП
// COMMENT-SOURCE khlam.be:493 ГЛАВНОЕ УПРАВЛЯЮЩЕЕ СЛОВО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010047400112054
    emit_word(W_0267, f);
    // --- WORD 0268 @ 066605 ---
// GENERATED/FROM-LST khlam.lst:533 N_GEN 0565 КОМАНДА 00 000 0000  ЗП    ГУС
// GENERATED/FROM-LST khlam.lst:536 N_GEN 0566 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:494 ОЧИСТИТЬ НОМЕР ЗАДАЧИ
// COMMENT-SOURCE khlam.be:495 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000047440440016
    emit_word(W_0268, f);
    // --- WORD 0269 @ 066606 ---
// GENERATED/FROM-LST khlam.lst:537 N_GEN 0567 КОМАНДА 00 010 0000  СЧ    ИНФСД
// GENERATED/FROM-LST khlam.lst:538 N_GEN 0568 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +ДИСКИ/ИНФСД=073363 +extra 00000
// COMMENT-SOURCE khlam.be:496 М16=М10 (БАЗА)
// COMMENT-SOURCE khlam.be:497 СНОВА ИНФСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110336300360136
    emit_word(W_0269, f);
    // --- WORD 0270 @ 066607 ---
// GENERATED/FROM-LST khlam.lst:539 N_GEN 0569 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST khlam.lst:540 N_GEN 0570 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:498 СДВИГ ВПРАВО НА 30
// COMMENT-SOURCE khlam.be:499 ВЫДЕЛИТЬ НОМЕР ЛИСТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051501003426
    emit_word(W_0270, f);
    // --- WORD 0271 @ 066610 ---
// GENERATED/FROM-LST khlam.lst:541 N_GEN 0571 КОМАНДА 00 040 0013 УИ М13 N СТР.
// (МАТ) -> М13 , М13=НОМЕР СТРАНИЦЫ
// GENERATED/FROM-LST khlam.lst:542 N_GEN 0572 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE khlam.be:500 СОХРАНИТЬ В РЯД2
// COMMENT-SOURCE khlam.be:501 М13=НОМЕР СТРАНИЦЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001300110513
    emit_word(W_0271, f);
    // --- WORD 0272 @ 066611 ---
// GENERATED/FROM-LST khlam.lst:543 N_GEN 0573 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST khlam.lst:544 N_GEN 0574 КОМАНДА 00 042 0013  СЧИ   М13
// COMMENT-SOURCE khlam.be:502 ВЫДЕЛИТЬ НОМЕР СТРАНИЦЫ ВНУТРИ
// COMMENT-SOURCE khlam.be:503 СОХРАНИТЬ В М7
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000700420013
    emit_word(W_0272, f);
    // --- WORD 0273 @ 066612 ---
// GENERATED/FROM-LST khlam.lst:545 N_GEN 0575 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST khlam.lst:546 N_GEN 0576 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE khlam.be:504 СЧИТАТЬ М13
// COMMENT-SOURCE khlam.be:505 СДВИГ ВПРАВО НА 2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010200121163
    emit_word(W_0273, f);
    // --- WORD 0274 @ 066613 ---
// GENERATED/FROM-LST khlam.lst:547 N_GEN 0577 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST khlam.lst:548 N_GEN 0578 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE khlam.be:506 ИНВЕРТИРОВАТЬ МАСКУ 7
// COMMENT-SOURCE khlam.be:507 СОХРАНИТЬ В М5
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000502402003
    emit_word(W_0274, f);
    // --- WORD 0275 @ 066614 ---
// GENERATED/FROM-LST khlam.lst:549 N_GEN 0579 КОМАНДА 15 045 0005 СЛИ М5(М15)
// GENERATED/FROM-LST khlam.lst:550 N_GEN 0580 КОМАНДА 05 010 0030  СЧ    24(М5)
// COMMENT-SOURCE khlam.be:508 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:509 М5=М5+М15 (АДРЕС ГРУППЫ)
// PROVENANCE lst-code LST-PROVED  OBJECT 6445000524100030
    emit_word(W_0275, f);
    // --- WORD 0276 @ 066615 ---
// GENERATED/FROM-LST khlam.lst:551 N_GEN 0581 КОМАНДА 07 020 0000 СБР ПРИП(М7)
// GENERATED/FROM-LST khlam.lst:552 N_GEN 0582 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE khlam.be:510 ЧТЕНИЕ СЛОВА ПРИПИСКИ
// COMMENT-SOURCE khlam.be:511 СБРОСИТЬ БИТЫ ПРИПИСКИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3420203300360146
    emit_word(W_0276, f);
    // --- WORD 0277 @ 066616 ---
// GENERATED/FROM-LST khlam.lst:553 N_GEN 0583 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST khlam.lst:554 N_GEN 0584 КОМАНДА 05 010 0030  СЧ    24(М5)
// COMMENT-SOURCE khlam.be:512 СДВИГ ВПРАВО НА 38
// COMMENT-SOURCE khlam.be:513 СОХРАНИТЬ В М14
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001424100030
    emit_word(W_0277, f);
    // --- WORD 0278 @ 066617 ---
// GENERATED/FROM-LST khlam.lst:555 N_GEN 0585 КОМАНДА 07 015 0000 ИЛИ ПРИП(М7)
// GENERATED/FROM-LST khlam.lst:556 N_GEN 0586 КОМАНДА 07 012 0000 НТЖ ПРИП(М7)
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +extra 50000
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +extra 20000
// COMMENT-SOURCE khlam.be:514 СНОВА СЛОВО ПРИПИСКИ
// COMMENT-SOURCE khlam.be:515 УСТАНОВИТЬ БИТЫ ПРИПИСКИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415203334122033
    emit_word(W_0278, f);
    // --- WORD 0279 @ 066620 ---
// GENERATED/FROM-LST khlam.lst:557 N_GEN 0587 КОМАНДА 05 000 0030  ЗП    24(М5)
// GENERATED/FROM-LST khlam.lst:558 N_GEN 0588 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE khlam.be:516 СБРОСИТЬ ТОЛЬКО ЭТИ БИТЫ
// COMMENT-SOURCE khlam.be:517 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-code LST-PROVED  OBJECT 2400003002400003
    emit_word(W_0279, f);
    // --- WORD 0280 @ 066621 ---
// GENERATED/FROM-LST khlam.lst:559 N_GEN 0589 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST khlam.lst:560 N_GEN 0590 КОМАНДА 00 015 0117  ИЛИ   Е36
// COMMENT-SOURCE khlam.be:518 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:519 БИТ 48
// PROVENANCE lst-code LST-PROVED  OBJECT 0010010300150117
    emit_word(W_0280, f);
    // --- WORD 0281 @ 066622 ---
// GENERATED/FROM-LST khlam.lst:561 N_GEN 0591 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/FROM-LST khlam.lst:562 N_GEN 0592 КОМАНДА 00 27  0000  ПЕ    МЯ
// GENERATED/N2 R: +БОЭК1/МЯ=016543 +extra 00000
// COMMENT-SOURCE khlam.be:520 ОБЪЕДИНИТЬ С БИТОМ 36
// COMMENT-SOURCE khlam.be:521 ПРОВЕРИТЬ ПРИЗНАК ПОЛЬЗОВАТЕЛЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6411010302716543
    emit_word(W_0281, f);
    // --- WORD 0282 @ 066623 ---
// GENERATED/FROM-LST khlam.lst:563 N_GEN 0593 КОМАНДА 00 010 0000  СЧ    ШМАРС
// GENERATED/FROM-LST khlam.lst:564 N_GEN 0594 КОМАНДА 12 011 0102 И Е48-1(М12)
// GENERATED/N2 L: +ДИСП70/ШМАРС=003361 +extra 00000
// COMMENT-SOURCE khlam.be:522 ЕСЛИ УСТАНОВЛЕН → МЯ
// COMMENT-SOURCE khlam.be:523 ШКАЛА МАРС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010336150110102
    emit_word(W_0282, f);
    // --- WORD 0283 @ 066624 ---
// GENERATED/FROM-LST khlam.lst:565 N_GEN 0595 КОМАНДА 00 27  0000  ПЕ    МЯ
// GENERATED/FROM-LST khlam.lst:566 N_GEN 0596 КОМАНДА 12 010 0102 СЧ Е48-1(М12)
// GENERATED/N2 L: +БОЭК1/МЯ=016543 +extra 00000
// COMMENT-SOURCE khlam.be:524 ПРОВЕРИТЬ ЗАДАЧУ
// COMMENT-SOURCE khlam.be:525 ЕСЛИ ЗАНЯТА → МЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0271654350100102
    emit_word(W_0283, f);
    // --- WORD 0284 @ 066625 ---
// GENERATED/FROM-LST khlam.lst:567 N_GEN 0597 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:568 N_GEN 0598 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE khlam.be:526 УСТАНОВИТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:527 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067117762
    emit_word(W_0284, f);
    // --- WORD 0285 @ 066626 ---
// GENERATED/FROM-LST khlam.lst:569 N_GEN 0599 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST khlam.lst:570 N_GEN 0600 КОМАНДА 00 30  0000  ПБ    МЯ
// GENERATED/N2 R: +БОЭК1/МЯ=016543 +extra 00000
// COMMENT-SOURCE khlam.be:528 ВЫЗОВ ВШГП
// COMMENT-SOURCE khlam.be:529 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000303016543
    emit_word(W_0285, f);
    // === SECTION: НЕТКАЧ ===
    // --- WORD 0286 @ 066627 ---
// GENERATED/FROM-LST khlam.lst:577 N_GEN 0607 КОМАНДА 00 24 02003 НЕТКАЧ УИА
// ’2003’
// GENERATED/FROM-LST khlam.lst:578 N_GEN 0608 КОМАНДА 00 010 0107  СЧ    Е44
// COMMENT-SOURCE khlam.be:530 ПЕРЕХОД К МЯ
// COMMENT-SOURCE khlam.be:531 НЕТКАЧ - ВХОД ПРИ НЕВОЗМОЖНОСТИ КАЧАНИЯ
// (БЛОКИРОВКА ПР)
// COMMENT-SOURCE khlam.be:532 ВХОД: М16=БАЗА
// COMMENT-SOURCE khlam.be:533 ВЫХОД: УСТАНОВКА БИТА ЛИСТА В ОТВКАЧ
// COMMENT-SOURCE khlam.be:534 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:535 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:537 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200300100107
    emit_word(W_0286, f);
    // --- WORD 0287 @ 066630 ---
// GENERATED/FROM-LST khlam.lst:579 N_GEN 0609 КОМАНДА 00 012 0000  НТЖ   ОТВКАЧ
// GENERATED/FROM-LST khlam.lst:580 N_GEN 0610 КОМАНДА 00 000 0000  ЗП    ОТВКАЧ
// GENERATED/N2 L: +ДИСП70/ОТВКАЧ=003412 +extra 20000
// GENERATED/N2 R: +ДИСП70/ОТВКАЧ=003412 +extra 00000
// COMMENT-SOURCE khlam.be:538 БИТ 44
// COMMENT-SOURCE khlam.be:539 СБРОСИТЬ БИТ В ОТВКАЧ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012341200003412
    emit_word(W_0287, f);
    // --- WORD 0288 @ 066631 ---
// GENERATED/FROM-LST khlam.lst:581 N_GEN 0611 КОМАНДА 00 010 0000  СЧ    ШКОДП
// GENERATED/FROM-LST khlam.lst:582 N_GEN 0612 КОМАНДА 12 015 0102 ИЛИ
// Е48-1(М12)
// GENERATED/N2 L: +ДИСП70/ШКОДП=003403 +extra 00000
// COMMENT-SOURCE khlam.be:541 ШКАЛА ОЖИДАНИЯ ДИСКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010340350150102
    emit_word(W_0288, f);
    // --- WORD 0289 @ 066632 ---
// GENERATED/FROM-LST khlam.lst:583 N_GEN 0613 КОМАНДА 00 000 0000  ЗП    ШКОДП
// GENERATED/FROM-LST khlam.lst:584 N_GEN 0614 КОМАНДА 00 30  0000  ПБ    Д3
// GENERATED/N2 L: +ДИСП70/ШКОДП=003403 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Д3=073571 +extra 00000
// COMMENT-SOURCE khlam.be:542 УСТАНОВИТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:543 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000340303073571
    emit_word(W_0289, f);
    // === SECTION: ДВОЧД ===
    // --- WORD 0290 @ 066633 ---
// GENERATED/FROM-LST khlam.lst:591 N_GEN 0621 КОМАНДА 00 037 0003 ДВОЧД РЖА ’3’
// GENERATED/FROM-LST khlam.lst:592 N_GEN 0622 КОМАНДА 00 010 0000  СЧ    СЧЗАКД
// GENERATED/N2 R: +ДИСКИ/СЧЗАКД=073371 +extra 00000
// COMMENT-SOURCE khlam.be:544 ПЕРЕХОД К Д3
// COMMENT-SOURCE khlam.be:545 ДВОЧД - СБРОС РАУ И ДЕКРЕМЕНТ СЧЁТЧИКА ЗАКАЗОВ МД
// COMMENT-SOURCE khlam.be:546 ВХОД: М14=ИНДЕКС ЗАКАЗА
// COMMENT-SOURCE khlam.be:547 ВЫХОД: СЧЗАКД УМЕНЬШЕН, ПЕРЕХОД К ДВОЧ
// COMMENT-SOURCE khlam.be:548 ИСПОЛЬЗУЕТ: М2, М14
// COMMENT-SOURCE khlam.be:549 ВЫЗЫВАЕТ: ДВОЧ
// COMMENT-SOURCE khlam.be:551 СБРОС РАУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0037000301103371
    emit_word(W_0290, f);
    // --- WORD 0291 @ 066634 ---
// GENERATED/FROM-LST khlam.lst:593 N_GEN 0623 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST khlam.lst:594 N_GEN 0624 КОМАНДА 00 000 0000  ЗП    СЧЗАКД
// GENERATED/N2 R: +ДИСКИ/СЧЗАКД=073371 +extra 00000
// COMMENT-SOURCE khlam.be:552 СЧЁТЧИК ЗАКАЗОВ ДИСКА
// COMMENT-SOURCE khlam.be:553 ВЫЧЕСТЬ 1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005016201003371
    emit_word(W_0291, f);
    // === SECTION: ДВОЧ ===
    // --- WORD 0292 @ 066635 ---
// GENERATED/FROM-LST khlam.lst:603 N_GEN 0631 КОМАНДА 14 010 0000 ДВОЧ СЧ
// ОЧКУСД-1(М14)
// GENERATED/FROM-LST khlam.lst:604 N_GEN 0632 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:554 СОХРАНИТЬ
// COMMENT-SOURCE khlam.be:555 ДВОЧ - УДАЛЕНИЕ ЗАКАЗА ИЗ ОЧЕРЕДИ МД (ПО КУС)
// COMMENT-SOURCE khlam.be:556 ВХОД: М14=ИНДЕКС ЗАКАЗА
// COMMENT-SOURCE khlam.be:557 ВЫХОД: ОЧЕРЕДЬ СДВИНУТА, ПЕРЕХОД К ДВОЧД1
// COMMENT-SOURCE khlam.be:558 ИСПОЛЬЗУЕТ: М2, М12, М14
// COMMENT-SOURCE khlam.be:559 ВЫЗЫВАЕТ: ДВОЧД1
// COMMENT-SOURCE khlam.be:561 ВЗЯТЬ КУС ИЗ ОЧЕРЕДИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010303001003426
    emit_word(W_0292, f);
    // --- WORD 0293 @ 066636 ---
// GENERATED/FROM-LST khlam.lst:605 N_GEN 0633 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST khlam.lst:606 N_GEN 0634 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE khlam.be:562 СОХРАНИТЬ В РЯД2
// COMMENT-SOURCE khlam.be:563 СДВИГ ВПРАВО НА 42
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015200400012
    emit_word(W_0293, f);
    // --- WORD 0294 @ 066637 ---
// GENERATED/FROM-LST khlam.lst:607 N_GEN 0635 КОМАНДА 14 010 0000 СЧ
// ОЧЛИСД-1(М14)
// GENERATED/FROM-LST khlam.lst:608 N_GEN 0636 КОМАНДА 00 000 0000  ЗП    РЯД1
// GENERATED/N2 L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE khlam.be:564 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// COMMENT-SOURCE khlam.be:565 ВЗЯТЬ ОЧЕРЕДЬ ЛИСТОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010315001003425
    emit_word(W_0294, f);
    // --- WORD 0295 @ 066640 ---
// GENERATED/FROM-LST khlam.lst:609 N_GEN 0637 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST khlam.lst:610 N_GEN 0638 КОМАНДА 14 012 0102 НТЖ
// Е48-1(М14)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE khlam.be:566 СОХРАНИТЬ В РЯД1
// COMMENT-SOURCE khlam.be:567 ВСЕ ЕДИНИЦЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016360120102
    emit_word(W_0295, f);
    // --- WORD 0296 @ 066641 ---
// GENERATED/FROM-LST khlam.lst:611 N_GEN 0639 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/FROM-LST khlam.lst:612 N_GEN 0640 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE khlam.be:568 ИНВЕРТИРОВАТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:569 СОХРАНИТЬ МАСКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100342402400003
    emit_word(W_0296, f);
    // === SECTION: ДВОЧД1 ===
    // --- WORD 0297 @ 066642 ---
// GENERATED/FROM-LST khlam.lst:619 N_GEN 0647 КОМАНДА 02 010 0000 ДВОЧД1 СЧ
// СИСТ(М2)
// GENERATED/FROM-LST khlam.lst:620 N_GEN 0648 КОМАНДА 00 020 0000  СБР   РЯД
// GENERATED/N2 L: +КИТ/СИСТ=072266 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE khlam.be:570 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:571 ДВОЧД1 - АНАЛИЗ СЛОВА СИСТ ПРИ УДАЛЕНИИ ЗАКАЗА
// COMMENT-SOURCE khlam.be:572 ВХОД: М2=БАЗА
// COMMENT-SOURCE khlam.be:573 ВЫХОД: ПЕРЕХОД К ДВОЧД2
// COMMENT-SOURCE khlam.be:574 ИСПОЛЬЗУЕТ: М2
// COMMENT-SOURCE khlam.be:575 ВЫЗЫВАЕТ: ДВОЧД2
// COMMENT-SOURCE khlam.be:577 ВЗЯТЬ СЛОВО СИСТЕМНОЙ ШКАЛЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1110226601203424
    emit_word(W_0297, f);
    // --- WORD 0298 @ 066643 ---
// GENERATED/FROM-LST khlam.lst:621 N_GEN 0649 КОМАНДА 02 000 0000 ЗП СИСТ(М2)
// GENERATED/FROM-LST khlam.lst:622 N_GEN 0650 КОМАНДА 02 37 66642 ЦИКЛ
// ДВОЧД1(М2)
// GENERATED/N2 L: +КИТ/СИСТ=072266 +extra 00000
// COMMENT-SOURCE khlam.be:578 СБРОСИТЬ БИТЫ ПО МАСКЕ
// COMMENT-SOURCE khlam.be:579 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1100226613766642
    emit_word(W_0298, f);
    // --- WORD 0299 @ 066644 ---
// GENERATED/FROM-LST khlam.lst:623 N_GEN 0651 КОМАНДА 14 044 0002 УИИ М2(М14)
// GENERATED/FROM-LST khlam.lst:624 N_GEN 0652 КОМАНДА 02 25 77760 СЛИА -16(М2)
// COMMENT-SOURCE khlam.be:580 ЦИКЛ ПО ВСЕМ СЛОВАМ
// COMMENT-SOURCE khlam.be:581 М2=М14
// PROVENANCE lst-code LST-PROVED  OBJECT 6044000212577760
    emit_word(W_0299, f);
    // === SECTION: ДВОЧД2 ===
    // --- WORD 0300 @ 066645 ---
// GENERATED/FROM-LST khlam.lst:631 N_GEN 0659 КОМАНДА 02 010 0000 ДВОЧД2 СЧ
// ОЧЛИСД+16(М2)
// GENERATED/FROM-LST khlam.lst:632 N_GEN 0660 КОМАНДА 02 000 0000 ЗП
// ОЧЛИСД+15(М2)
// GENERATED/N2 L: +ДИСП70/ОЧЛИСД=003151 +literal 00020 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧЛИСД=003151 +literal 00017 +extra 00000
// COMMENT-SOURCE khlam.be:582 М2=М2-16
// COMMENT-SOURCE khlam.be:583 ДВОЧД2 - СДВИГ ОЧЕРЕДИ ЛИСТОВ МД (ОЧЛИСД+16)
// COMMENT-SOURCE khlam.be:584 ВХОД: М2=БАЗА
// COMMENT-SOURCE khlam.be:585 ВЫХОД: ОЧЕРЕДЬ ОЧЛИСД СДВИНУТА
// COMMENT-SOURCE khlam.be:586 ИСПОЛЬЗУЕТ: М2
// COMMENT-SOURCE khlam.be:587 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:589 СДВИГ ОЧЕРЕДИ ЛИСТОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010317110003170
    emit_word(W_0300, f);
    // --- WORD 0301 @ 066646 ---
// GENERATED/FROM-LST khlam.lst:633 N_GEN 0661 КОМАНДА 02 010 0000 СЧ
// ОЧКУСД+16(М2)
// GENERATED/FROM-LST khlam.lst:634 N_GEN 0662 КОМАНДА 02 000 0000 ЗП
// ОЧКУСД+15(М2)
// GENERATED/N2 L: +ДИСП70/ОЧКУСД=003031 +literal 00020 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУСД=003031 +literal 00017 +extra 00000
// COMMENT-SOURCE khlam.be:591 СДВИГ ОЧЕРЕДИ КУСОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010305110003050
    emit_word(W_0301, f);
    // --- WORD 0302 @ 066647 ---
// GENERATED/FROM-LST khlam.lst:635 N_GEN 0663 КОМАНДА 02 37 66645 ЦИКЛ
// ДВОЧД2(М2)
// GENERATED/FROM-LST khlam.lst:636 N_GEN 0664 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE khlam.be:593 ЦИКЛ ПО 16 ЭЛЕМЕНТАМ
// PROVENANCE lst-code LST-PROVED  OBJECT 1376664543000000
    emit_word(W_0302, f);
    // === SECTION: ПРУ12 ===
    // --- WORD 0303 @ 066650 ---
// GENERATED/FROM-LST khlam.lst:644 N_GEN 0672 КОМАНДА 00 036 0076 ПРУ12 СДА
// 64-2
// GENERATED/FROM-LST khlam.lst:645 N_GEN 0673 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE khlam.be:594 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:595 ПРУ12 - РАЗБОР ПРИПИСКИ, ЗАДАННОЙ АРГУМЕНТОМ В М2
// COMMENT-SOURCE khlam.be:596 ВЫДЕЛЯЕТ ПОЛЯ ПРИПИСКИ И ПЕРЕДАЁТ УПРИ1.
// COMMENT-SOURCE khlam.be:597 ВХОД: М2=АДРЕС БЛОКА, СМ=АРГУМЕНТ (СДВИГ ВЛЕВО НА
// 2)
// COMMENT-SOURCE khlam.be:598 ВЫХОД: РАЗОБРАННАЯ ПРИПИСКА В СМ, ПЕРЕХОД К УПРИ1
// COMMENT-SOURCE khlam.be:599 ИСПОЛЬЗУЕТ: СМ, М2
// COMMENT-SOURCE khlam.be:600 ВЫЗЫВАЕТ: УПРИ1
// COMMENT-SOURCE khlam.be:602 СДВИГ ВЛЕВО НА 2
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007602402003
    emit_word(W_0303, f);
    // --- WORD 0304 @ 066651 ---
// GENERATED/FROM-LST khlam.lst:646 N_GEN 0674 КОМАНДА 02 021 0000 РЗБ ПРИПА(М2)
// GENERATED/FROM-LST khlam.lst:647 N_GEN 0675 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 L: +ДИСП70/ПРИПА=002034 +extra 10000
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE khlam.be:603 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:604 РАЗБОРКА БИТОВ ПРИПИСКИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1021203400002213
    emit_word(W_0304, f);
    // --- WORD 0305 @ 066652 ---
// GENERATED/FROM-LST khlam.lst:648 N_GEN 0676 КОМАНДА 02 010 0000 СЧ ПРИПА(М2)
// GENERATED/FROM-LST khlam.lst:649 N_GEN 0677 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСП70/ПРИПА=002034 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE khlam.be:605 СОХРАНИТЬ В СМ
// COMMENT-SOURCE khlam.be:606 СНОВА ПРИПИСКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010203400120163
    emit_word(W_0305, f);
    // --- WORD 0306 @ 066653 ---
// GENERATED/FROM-LST khlam.lst:650 N_GEN 0678 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST khlam.lst:651 N_GEN 0679 КОМАНДА 00 011 0037  И     31
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:607 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE khlam.be:608 МОДИФИКАЦИЯ ПО ГУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230047400110037
    emit_word(W_0306, f);
    // --- WORD 0307 @ 066654 ---
// GENERATED/FROM-LST khlam.lst:652 N_GEN 0680 КОМАНДА 00 015 0000  ИЛИ   СМ
// GENERATED/FROM-LST khlam.lst:653 N_GEN 0681 КОМАНДА 00 30 66656  ПБ    УПРИ1
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 50000
// COMMENT-SOURCE khlam.be:609 ПРИМЕНИТЬ К 31-МУ СЛОВУ
// COMMENT-SOURCE khlam.be:610 ОБЪЕДИНИТЬ С РАЗОБРАННЫМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015221303066656
    emit_word(W_0307, f);
    // === SECTION: УПРИ ===
    // --- WORD 0308 @ 066655 ---
// GENERATED/FROM-LST khlam.lst:662 N_GEN 0690 КОМАНДА 00 24 02003 УПРИ УИА
// ’2003’
// GENERATED/FROM-LST khlam.lst:663 N_GEN 0691 КОМАНДА 00 010 0000  СЧ    ЛТБД
// GENERATED/N2 R: +ДИСП70/ЛТБД=003124 +extra 00000
// COMMENT-SOURCE khlam.be:611 ПЕРЕХОД К УПРИ1
// COMMENT-SOURCE khlam.be:612 УПРИ - УСТАНОВКА ПРИПИСКИ ИЗ ЛТБД
// COMMENT-SOURCE khlam.be:613 БЕРЁТ ЛИСТ ТБД И ЗАПОМИНАЕТ ЕГО В 31-М СЛОВЕ ИПЗ,
// COMMENT-SOURCE khlam.be:614 ЗАТЕМ ОЧИЩАЕТ 8 СЛОВ ВТОРИЧНОЙ ПРИПИСКИ (ВЫТБРЗ).
// COMMENT-SOURCE khlam.be:615 ВХОД: М2=АДРЕС, ЛТБД=ЛИСТ ТАБЛИЦЫ БД
// COMMENT-SOURCE khlam.be:616 ВЫХОД: 31-Е СЛОВО ИПЗ=НОВОЕ ЗНАЧЕНИЕ, М32=М2
// COMMENT-SOURCE khlam.be:617 ИСПОЛЬЗУЕТ: М2, М32
// COMMENT-SOURCE khlam.be:618 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:620 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300103124
    emit_word(W_0308, f);
    // === SECTION: УПРИ1 ===
    // --- WORD 0309 @ 066656 ---
// GENERATED/FROM-LST khlam.lst:672 N_GEN 0698 КОМАНДА 00 23 0000 УПРИ1 МОД ГУС
// GENERATED/FROM-LST khlam.lst:673 N_GEN 0699 КОМАНДА 00 000 0037  ЗП    31
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:621 ЛИСТ ТАБЛИЦЫ БД
// COMMENT-SOURCE khlam.be:622 УПРИ1 - ЗАПИСЬ ПРИПИСКИ В 31-Е СЛОВО ИПЗ (ВХОД ИЗ
// ПРУ12)
// COMMENT-SOURCE khlam.be:623 ВХОД: М2=АДРЕС, СМ=ЗНАЧЕНИЕ ПРИПИСКИ
// COMMENT-SOURCE khlam.be:624 ВЫХОД: 31-Е СЛОВО ИПЗ=СМ, М32=М2
// COMMENT-SOURCE khlam.be:625 ИСПОЛЬЗУЕТ: М2, М32
// COMMENT-SOURCE khlam.be:626 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:628 МОДИФИКАЦИЯ ПО ГУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230047400000037
    emit_word(W_0309, f);
    // --- WORD 0310 @ 066657 ---
// GENERATED/FROM-LST khlam.lst:674 N_GEN 0700 КОМАНДА 02 044 0032 УИИ М32(М2)
// GENERATED/FROM-LST khlam.lst:675 N_GEN 0701 КОМАНДА 02 24 77771  УИА   -7(М2)
// COMMENT-SOURCE khlam.be:629 ЗАПИСАТЬ В 31-Е СЛОВО ИПЗ
// COMMENT-SOURCE khlam.be:630 М32=М2
// PROVENANCE lst-code LST-PROVED  OBJECT 1044003212477771
    emit_word(W_0310, f);
    // === SECTION: ВЫТБРЗ ===
    // --- WORD 0311 @ 066660 ---
// GENERATED/FROM-LST khlam.lst:682 N_GEN 0708 КОМАНДА 00 000 0001 ВЫТБРЗ ЗП 1
// GENERATED/FROM-LST khlam.lst:683 N_GEN 0709 КОМАНДА 02 37 66660 ЦИКЛ
// ВЫТБРЗ(М2)
// COMMENT-SOURCE khlam.be:631 ЦИКЛ ОЧИСТКИ 8 СЛОВ
// COMMENT-SOURCE khlam.be:632 ВЫТБРЗ - ЗАПОМИНАНИЕ ВТОРИЧНОЙ ПРИПИСКИ
// (ВЫТБРЗ=0)
// COMMENT-SOURCE khlam.be:633 ВХОД: -
// COMMENT-SOURCE khlam.be:634 ВЫХОД: ВЫТБРЗ=0
// COMMENT-SOURCE khlam.be:635 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:636 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:638 ЗАПИСАТЬ 0 ПО АДРЕСУ 1
// PROVENANCE lst-code LST-PROVED  OBJECT 0000000113766660
    emit_word(W_0311, f);
    // === SECTION: ФИФ ===
    // --- WORD 0312 @ 066661 ---
// GENERATED/FROM-LST khlam.lst:692 N_GEN 0718 КОМАНДА 00 002 0020 ФИФ РЕГ ’20’
// GENERATED/FROM-LST khlam.lst:693 N_GEN 0719 КОМАНДА 00 042 0032  СЧИ   М32
// COMMENT-SOURCE khlam.be:639 ПОВТОРИТЬ
// COMMENT-SOURCE khlam.be:640 ФИФ - ВЫДАЧА РЕГИСТРОВ ПРИПИСКИ И ЗАЩИТЫ
// COMMENT-SOURCE khlam.be:641 ВОССТАНАВЛИВАЕТ М32 ИЗ М2, ЧИСТИТ НОМЕР ЗАДАЧИ В
// ГУС,
// COMMENT-SOURCE khlam.be:642 ЗАПИСЫВАЕТ РЕГИСТР 30 (ЗАЩИТА).
// COMMENT-SOURCE khlam.be:643 ВХОД: М2=СОХРАНЁННЫЙ М32
// COMMENT-SOURCE khlam.be:644 ВЫХОД: РЕГИСТР 30 УСТАНОВЛЕН, ВОЗВРАТ ПО (М10)
// COMMENT-SOURCE khlam.be:645 ИСПОЛЬЗУЕТ: М2, М32
// COMMENT-SOURCE khlam.be:646 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:648 ЧТЕНИЕ РЕГИСТРА ПРИПИСКИ
// PROVENANCE lst-code LST-PROVED  OBJECT 0002002000420032
    emit_word(W_0312, f);
    // --- WORD 0313 @ 066662 ---
// GENERATED/FROM-LST khlam.lst:694 N_GEN 0720 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST khlam.lst:695 N_GEN 0721 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:649 ВОССТАНОВИТЬ М32
// COMMENT-SOURCE khlam.be:650 М2=М32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000200100474
    emit_word(W_0313, f);
    // --- WORD 0314 @ 066663 ---
// GENERATED/FROM-LST khlam.lst:696 N_GEN 0722 КОМАНДА 00 011 0000  И     КРОМЕ
// GENERATED/FROM-LST khlam.lst:697 N_GEN 0723 КОМАНДА 00 000 0000  ЗП    ГУС
// GENERATED/N2 L: +ДИСП70/КРОМЕ=002054 +extra 10000
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:651 ГУС
// COMMENT-SOURCE khlam.be:652 ОЧИСТИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011205400000474
    emit_word(W_0314, f);
    // --- WORD 0315 @ 066664 ---
// GENERATED/FROM-LST khlam.lst:698 N_GEN 0724 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST khlam.lst:699 N_GEN 0725 КОМАНДА 00 002 0030  РЕГ   ’30’
// COMMENT-SOURCE khlam.be:653 СОХРАНИТЬ
// COMMENT-SOURCE khlam.be:654 ОЧИСТИТЬ СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000000020030
    emit_word(W_0315, f);
    // --- WORD 0316 @ 066665 ---
// GENERATED/FROM-LST khlam.lst:700 N_GEN 0726 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:701 N_GEN 0727 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE khlam.be:655 ЗАПИСЬ В РЕГИСТР ЗАЩИТЫ
// COMMENT-SOURCE khlam.be:656 СБРОС ИНДЕКСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000043000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 066666 ---
// GENERATED/FROM-LST khlam.lst:711 N_GEN 0737 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST khlam.lst:712 N_GEN 0738 КОМАНДА 00 040 0002  УИ    М2
// COMMENT-SOURCE khlam.be:657 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:658 ТОПСН - СНЯТИЕ ЛИСТА: КОРРЕКТИРОВКА ТОП И
// ПРИПИСКИ
// COMMENT-SOURCE khlam.be:659 ВЫЧИСЛЯЕТ АДРЕС ИПЗ, ВЫЗЫВАЕТ УПРИ, СБРАСЫВАЕТ
// COMMENT-SOURCE khlam.be:660 БИТ ОБМЕНА И БИТ ОТКЛЮЧЕНИЯ В ТОП.
// COMMENT-SOURCE khlam.be:661 ВХОД: М7=АДРЕС ВОЗВРАТА, М10=АДРЕС, М12=НОМЕР
// ЗАДАЧИ
// COMMENT-SOURCE khlam.be:662 ВЫХОД: ТОП ОБНОВЛЕНА (СБРОШЕНЫ ЕОБММ/ЕОТКЛМ)
// COMMENT-SOURCE khlam.be:663 ИСПОЛЬЗУЕТ: М2, М7, М10, М12
// COMMENT-SOURCE khlam.be:664 ВЫЗЫВАЕТ: УПРИ
// COMMENT-SOURCE khlam.be:666 НАЧАЛО ПРОЦЕДУРЫ ТОПСН
// COMMENT-SOURCE khlam.be:667 СДВИГ ВПРАВО НА 36
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014400400002
    emit_word(W_0317, f);
    // --- WORD 0318 @ 066667 ---
// GENERATED/FROM-LST khlam.lst:714 N_GEN 0739 КОМАНДА 10 31 66655 ПВ УПРИ(М10)
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000043166655
    emit_word(W_0318, f);
    // --- WORD 0319 @ 066670 ---
// GENERATED/FROM-LST khlam.lst:716 N_GEN 0741 КОМАНДА 12 23 0000 МОД
// ТУСП-1(М12)
// GENERATED/FROM-LST khlam.lst:717 N_GEN 0742 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:668 ВЫДЕЛИТЬ НОМЕР ЛИСТА
// COMMENT-SOURCE khlam.be:669 ВЫЗОВ УПРИ
// COMMENT-SOURCE khlam.be:670 МЕТКА
// COMMENT-SOURCE khlam.be:671 АДРЕС ИПЗ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5230222242400000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 066671 ---
// GENERATED/FROM-LST khlam.lst:718 N_GEN 0743 КОМАНДА 00 24 02002  УИА   ’2002’
// GENERATED/FROM-LST khlam.lst:719 N_GEN 0744 КОМАНДА 02 010 0000 СЧ ТОП(М2)
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE khlam.be:672 М10=АДРЕС ИПЗ
// COMMENT-SOURCE khlam.be:673 РЕЖИМ БЕЗ ЗАЩИТЫ ПАМЯТИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200210102000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 066672 ---
// GENERATED/FROM-LST khlam.lst:720 N_GEN 0745 КОМАНДА 00 015 0000  ИЛИ   ЕОБММ
// GENERATED/FROM-LST khlam.lst:721 N_GEN 0746 КОМАНДА 00 012 0000  НТЖ   ЕОБММ
// GENERATED/N2 L: +ДИСП70/Е18Е17=003002 +extra 50000
// GENERATED/N2 R: +ДИСП70/Е18Е17=003002 +extra 20000
// COMMENT-SOURCE khlam.be:674 ВЗЯТЬ ЗАПИСЬ ТОП
// COMMENT-SOURCE khlam.be:675 УСТАНОВИТЬ БИТ ОБМЕНА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015300200123002
    emit_word(W_0321, f);
    // --- WORD 0322 @ 066673 ---
// GENERATED/FROM-LST khlam.lst:722 N_GEN 0747 КОМАНДА 02 000 0000 ЗП ТОП(М2)
// GENERATED/FROM-LST khlam.lst:723 N_GEN 0748 КОМАНДА 00 011 3003  И     ЕОТКЛМ
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE khlam.be:676 СБРОСИТЬ БИТ ОБМЕНА
// COMMENT-SOURCE khlam.be:677 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000200000113003
    emit_word(W_0322, f);
    // --- WORD 0323 @ 066674 ---
// GENERATED/FROM-LST khlam.lst:724 N_GEN 0749 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST khlam.lst:725 N_GEN 0750 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE khlam.be:678 ПРОВЕРИТЬ БИТ ОТКЛЮЧЕНИЯ
// COMMENT-SOURCE khlam.be:679 СБРОС М2
// PROVENANCE lst-code LST-PROVED  OBJECT 1240000002402003
    emit_word(W_0323, f);
    // --- WORD 0324 @ 066675 ---
// GENERATED/FROM-LST khlam.lst:726 N_GEN 0751 КОМАНДА 07 27 00000  ПЕ    (М7)
// GENERATED/FROM-LST khlam.lst:727 N_GEN 0752 КОМАНДА 12 23 0000 МОД
// ТУСП-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:680 КОД БЛОКИРОВКИ ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:681 ЕСЛИ НЕ 0 → ПЕРЕХОД ПО М7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670000052302222
    emit_word(W_0324, f);
    // --- WORD 0325 @ 066676 ---
// GENERATED/FROM-LST khlam.lst:728 N_GEN 0753 КОМАНДА 02 24 00000 УИА (М2) М2
// := АДР.ИПЗ , М2=АДРЕС ИПЗ
// GENERATED/FROM-LST khlam.lst:731 N_GEN 0754 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE khlam.be:682 СНОВА АДРЕС ИПЗ
// COMMENT-SOURCE khlam.be:683 М2=АДРЕС ИПЗ
// PROVENANCE lst-code LST-PROVED  OBJECT 1240000000100000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 066677 ---
// GENERATED/FROM-LST khlam.lst:732 N_GEN 0755 КОМАНДА 07 30 00000  ПБ    (М7)
// COMMENT-SOURCE khlam.be:684 ОЧИСТИТЬ СМ
// COMMENT-SOURCE khlam.be:685 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:687 СНЗЩД - СНЯТИЕ ЗАЩИТЫ С ЛИСТОВ ЗАДАЧИ НА МД
// COMMENT-SOURCE khlam.be:688 ЧЕРЕЗ ТОПСН, ПРИ ОТКЛЮЧЕННОМ ЛИСТЕ - К СНЯЛИЗ,
// COMMENT-SOURCE khlam.be:689 ИНАЧЕ СБРОС БИТА ЗАЩИТЫ И ВОССТАНОВЛЕНИЕ
// ПРИПИСКИ.
// COMMENT-SOURCE khlam.be:690 ВХОД: М7=БАЗА, РЯД1=ПАРАМЕТР
// COMMENT-SOURCE khlam.be:691 ВЫХОД: ЗАЩИТА СНЯТА, ПЕРЕХОД К СНЯЛИЗ
// COMMENT-SOURCE khlam.be:692 ИСПОЛЬЗУЕТ: М2, М5, М7, М13, М17, РЯД1
// COMMENT-SOURCE khlam.be:693 ВЫЗЫВАЕТ: ТОПСН, СНЯЛИЗ
// COMMENT-SOURCE khlam.be:694 СНЗЩД1 - ВОССТАНОВЛЕНИЕ М7 ИЗ М17 (ПРОДОЛЖЕНИЕ
// СНЗЩД)
// COMMENT-SOURCE khlam.be:695 ВХОД: М7=АДРЕС, М17=ЗНАЧЕНИЕ
// COMMENT-SOURCE khlam.be:696 ВЫХОД: М7=М17
// COMMENT-SOURCE khlam.be:697 ИСПОЛЬЗУЕТ: М7, М17
// COMMENT-SOURCE khlam.be:698 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 3700000002200000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 066700 ---
// GENERATED/FROM-LST khlam.lst:750 N_GEN 0772 КОМАНДА 00 010 0000  СЧ    РЯД1
// GENERATED/FROM-LST khlam.lst:751 N_GEN 0773 КОМАНДА 07 044 0017 УИИ М17(М7)
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE khlam.be:701 НАЧАЛО ПРОЦЕДУРЫ СНЗЩД
// COMMENT-SOURCE khlam.be:702 ВЗЯТЬ РЯД1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342534440017
    emit_word(W_0327, f);
    // --- WORD 0328 @ 066701 ---
// GENERATED/FROM-LST khlam.lst:753 N_GEN 0774 КОМАНДА 07 31 66666 ПВ ТОПСН(М7)
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000037166666
    emit_word(W_0328, f);
    // === SECTION: СНЗЩД1 ===
    // --- WORD 0329 @ 066702 ---
// GENERATED/FROM-LST khlam.lst:754 N_GEN 0775 КОМАНДА 17 044 0007 СНЗЩД1 УИИ
// М7(М17)
// GENERATED/FROM-LST khlam.lst:755 N_GEN 0776 КОМАНДА 00 27 0000 ПЕ СНЯЛИЗ ЛИСТ
// ОТКЛЮЧЕН , ЕСЛИ НЕ 0 СНЯЛИЗ
// GENERATED/N2 R: +ДИСКИ/СНЯЛИЗ=074725 +extra 00000
// COMMENT-SOURCE khlam.be:703 СОХРАНИТЬ М7 В М17
// COMMENT-SOURCE khlam.be:704 ВЫЗОВ ТОПСН
// COMMENT-SOURCE khlam.be:705 ВОССТАНОВИТЬ М7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7444000702774725
    emit_word(W_0329, f);
    // --- WORD 0330 @ 066703 ---
// GENERATED/FROM-LST khlam.lst:756 N_GEN 0777 КОМАНДА 00 010 0000  СЧ    РЯД1
// GENERATED/FROM-LST khlam.lst:757 N_GEN 0778 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 00000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE khlam.be:706 ЕСЛИ НЕ 0 → СНЯЛИЗ
// COMMENT-SOURCE khlam.be:707 СНОВА РЯД1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342500110515
    emit_word(W_0330, f);
    // --- WORD 0331 @ 066704 ---
// GENERATED/FROM-LST khlam.lst:758 N_GEN 0779 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST khlam.lst:759 N_GEN 0780 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE khlam.be:708 ВЫДЕЛИТЬ НОМЕР ЛИСТА
// COMMENT-SOURCE khlam.be:709 СОХРАНИТЬ В М13
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001300120515
    emit_word(W_0331, f);
    // --- WORD 0332 @ 066705 ---
// GENERATED/FROM-LST khlam.lst:760 N_GEN 0781 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST khlam.lst:761 N_GEN 0782 КОМАНДА 00 036 0102  СДА   64+2
// COMMENT-SOURCE khlam.be:710 ИНВЕРТИРОВАТЬ МАСКУ
// COMMENT-SOURCE khlam.be:711 М17=ИНВЕРСИЯ НОМЕРА ЛИСТА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001700360102
    emit_word(W_0332, f);
    // --- WORD 0333 @ 066706 ---
// GENERATED/FROM-LST khlam.lst:762 N_GEN 0783 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST khlam.lst:763 N_GEN 0784 КОМАНДА 02 045 0005  СЛИ   М5(М2)
// COMMENT-SOURCE khlam.be:712 СДВИГ ВПРАВО НА 2
// COMMENT-SOURCE khlam.be:713 СОХРАНИТЬ В М5
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000510450005
    emit_word(W_0333, f);
    // --- WORD 0334 @ 066707 ---
// GENERATED/FROM-LST khlam.lst:764 N_GEN 0785 КОМАНДА 02 010 0040  СЧ    32(М2)
// GENERATED/FROM-LST khlam.lst:765 N_GEN 0786 КОМАНДА 17 012 0103 НТЖ Е48(М17)
// СНЯТИЕ ЗАЩ
// COMMENT-SOURCE khlam.be:714 М5=М5+М2 (АДРЕС ГРУППЫ ПРИПИСКИ)
// COMMENT-SOURCE khlam.be:715 ВЗЯТЬ СЛОВО ЗАЩИТЫ
// PROVENANCE lst-code LST-PROVED  OBJECT 1010004074120103
    emit_word(W_0334, f);
    // --- WORD 0335 @ 066710 ---
// GENERATED/FROM-LST khlam.lst:766 N_GEN 0787 КОМАНДА 02 000 0040  ЗП    32(М2)
// GENERATED/FROM-LST khlam.lst:767 N_GEN 0788 КОМАНДА 00 042 0013  СЧИ   М13
// COMMENT-SOURCE khlam.be:716 СБРОСИТЬ БИТ ЗАЩИТЫ ЛИСТА
// COMMENT-SOURCE khlam.be:717 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-code LST-PROVED  OBJECT 1000004000420013
    emit_word(W_0335, f);
    // --- WORD 0336 @ 066711 ---
// GENERATED/FROM-LST khlam.lst:768 N_GEN 0789 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST khlam.lst:769 N_GEN 0790 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE khlam.be:718 ВЗЯТЬ НОМЕР ЛИСТА
// COMMENT-SOURCE khlam.be:719 ВЫДЕЛИТЬ НОМЕР ВНУТРИ ГРУППЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400017
    emit_word(W_0336, f);
    // --- WORD 0337 @ 066712 ---
// GENERATED/FROM-LST khlam.lst:770 N_GEN 0791 КОМАНДА 00 010 0000  СЧ    РЯД1
// GENERATED/FROM-LST khlam.lst:771 N_GEN 0792 КОМАНДА 00 021 0000  РЗБ   П14037
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 00000
// GENERATED/N2 R: +ДИСП70/П14037=003227 +extra 10000
// COMMENT-SOURCE khlam.be:720 СОХРАНИТЬ
// COMMENT-SOURCE khlam.be:721 СНОВА РЯД1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342500213227
    emit_word(W_0337, f);
    // --- WORD 0338 @ 066713 ---
// GENERATED/FROM-LST khlam.lst:772 N_GEN 0793 КОМАНДА 00 020 0000  СБР   ПРИП+4
// GENERATED/FROM-LST khlam.lst:773 N_GEN 0794 КОМАНДА 17 021 0000 РЗБ ПРИП(М17)
// ВОССТ ПРИП
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +literal 00004 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE khlam.be:722 РАЗОБРАТЬ БИТЫ
// COMMENT-SOURCE khlam.be:723 СБРОСИТЬ БИТЫ ПРИПИСКИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0020203774212033
    emit_word(W_0338, f);
    // --- WORD 0339 @ 066714 ---
// GENERATED/FROM-LST khlam.lst:774 N_GEN 0795 КОМАНДА 05 015 0030  ИЛИ   24(М5)
// GENERATED/FROM-LST khlam.lst:775 N_GEN 0796 КОМАНДА 05 000 0030  ЗП    24(М5)
// COMMENT-SOURCE khlam.be:724 ВОССТАНОВИТЬ ПРИПИСКУ
// COMMENT-SOURCE khlam.be:725 ОБЪЕДИНИТЬ С СЛОВОМ ПРИПИСКИ
// PROVENANCE lst-code LST-PROVED  OBJECT 2415003024000030
    emit_word(W_0339, f);
    // --- WORD 0340 @ 066715 ---
// GENERATED/FROM-LST khlam.lst:776 N_GEN 0797 КОМАНДА 00 30  0000  ПБ    СНЯЛИЗ
// GENERATED/N2 L: +ДИСКИ/СНЯЛИЗ=074725 +extra 00000
// COMMENT-SOURCE khlam.be:726 ЗАПИСАТЬ ОБРАТНО
// COMMENT-SOURCE khlam.be:727 ПЕРЕХОД К СНЯЛИЗ
// COMMENT-SOURCE khlam.be:728 ОБРВН1 - ВНУТРЕННЕЕ ОБРАЩЕНИЕ К ВЫЗАВ С М5=2
// COMMENT-SOURCE khlam.be:729 ВХОД: М5=БАЗА
// COMMENT-SOURCE khlam.be:730 ВЫХОД: ПЕРЕХОД К ВЫЗАВ
// COMMENT-SOURCE khlam.be:731 ИСПОЛЬЗУЕТ: М5
// COMMENT-SOURCE khlam.be:732 ВЫЗЫВАЕТ: ВЫЗАВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307472502200000
    emit_word(W_0340, f);
    // === SECTION: ОБРВН1 ===
    // --- WORD 0341 @ 066716 ---
// GENERATED/FROM-LST khlam.lst:784 N_GEN 0804 КОМАНДА 05 24 00002 ОБРВН1 УИА
// 2(М5)
// GENERATED/FROM-LST khlam.lst:785 N_GEN 0805 КОМАНДА 00 30 67130  ПБ    ВЫЗАВ
// COMMENT-SOURCE khlam.be:734 УСТАНОВИТЬ М5=2
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000203067130
    emit_word(W_0341, f);
    // === SECTION: ГАШГРП ===
    // --- WORD 0342 @ 066717 ---
// GENERATED/FROM-LST khlam.lst:800 N_GEN 0818 КОМАНДА 00 24 02003 ГАШГРП УИА
// ’2003’
// GENERATED/FROM-LST khlam.lst:801 N_GEN 0819 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE khlam.be:735 ПЕРЕХОД К ВЫЗАВ
// COMMENT-SOURCE khlam.be:737 ** ГАШЕНИЕ 29(28)Р ГРП ***
// COMMENT-SOURCE khlam.be:739 ХЛАМ-100 СТР. 453/423
// COMMENT-SOURCE khlam.be:740 закрытие прерываний по готовности направления в
// М16
// COMMENT-SOURCE khlam.be:741 ГАШГРП - ГАШЕНИЕ ПРЕРЫВАНИЯ ПО НАПРАВЛЕНИЮ М16
// COMMENT-SOURCE khlam.be:742 ЗАКРЫТИЕ ПРЕРЫВАНИЙ ПО ГОТОВНОСТИ НАПРАВЛЕНИЯ В
// М16.
// COMMENT-SOURCE khlam.be:743 ВХОД: М16=НАПРАВЛЕНИЕ, М10=АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:744 ВЫХОД: РАЗРЯД 32 ГРП СБРОШЕН, ВОЗВРАТ ПО (М10)
// COMMENT-SOURCE khlam.be:745 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:746 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:748 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100163
    emit_word(W_0342, f);
    // --- WORD 0343 @ 066720 ---
// GENERATED/FROM-LST khlam.lst:802 N_GEN 0820 КОМАНДА 16 012 0123 НТЖ Е32(М16)
// GENERATED/FROM-LST khlam.lst:803 N_GEN 0821 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE khlam.be:749 ВСЕ ЕДИНИЦЫ
// COMMENT-SOURCE khlam.be:750 ИНВЕРТИРОВАТЬ БИТ 32
// PROVENANCE lst-code LST-PROVED  OBJECT 7012012300400000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 066721 ---
// GENERATED/FROM-LST khlam.lst:804 N_GEN 0822 КОМАНДА 00 002 0037  РЕГ   ’37’
// GENERATED/FROM-LST khlam.lst:805 N_GEN 0823 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE khlam.be:751 СБРОС ИНДЕКСА
// COMMENT-SOURCE khlam.be:752 ГАШЕНИЕ ГРП
// PROVENANCE lst-code LST-PROVED  OBJECT 0002003743000000
    emit_word(W_0344, f);
    // === SECTION: ОСВУ ===
    // --- WORD 0345 @ 066722 ---
// GENERATED/FROM-LST khlam.lst:814 N_GEN 0832 КОМАНДА 16 010 0000 ОСВУ СЧ
// ОЖОСВ-3(М16)
// GENERATED/FROM-LST khlam.lst:815 N_GEN 0833 КОМАНДА 00 27  0000  ПЕ    ОСВ1
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ОСВ1=074174 +extra 00000
// COMMENT-SOURCE khlam.be:753 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:754 ОСВУ - ОСВОБОЖДЕНИЕ УСТРОЙСТВА МД ПО НАПРАВЛЕНИЮ
// COMMENT-SOURCE khlam.be:755 ЕСЛИ ЕСТЬ ОЖИДАЮЩИЕ - К ОСВ1; ИНАЧЕ УСТАНОВИТЬ
// БИТ
// COMMENT-SOURCE khlam.be:756 ОСВОБОЖДЕНИЯ В ШЗПОМД ИЛИ ОТМЕТИТЬ ГОТОВНОСТЬ В
// ШГ.
// COMMENT-SOURCE khlam.be:757 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:758 ВЫХОД: ШЗПОМД ИЛИ ШГ ОБНОВЛЕНЫ, ПЕРЕХОД К ОСВ1
// COMMENT-SOURCE khlam.be:759 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:760 ВЫЗЫВАЕТ: ОСВ1
// COMMENT-SOURCE khlam.be:762 ШКАЛА ОЖИДАНИЯ ОСВОБОЖДЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110214702774174
    emit_word(W_0345, f);
    // --- WORD 0346 @ 066723 ---
// GENERATED/FROM-LST khlam.lst:816 N_GEN 0834 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST khlam.lst:817 N_GEN 0835 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// GENERATED/N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE khlam.be:763 ЕСЛИ НЕ 0 → ОСВ1
// COMMENT-SOURCE khlam.be:764 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300103762
    emit_word(W_0346, f);
    // --- WORD 0347 @ 066724 ---
// GENERATED/FROM-LST khlam.lst:818 N_GEN 0836 КОМАНДА 00 27 66731  ПЕ    ОСВН
// GENERATED/FROM-LST khlam.lst:819 N_GEN 0837 КОМАНДА 00 010 0000  СЧ    ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// COMMENT-SOURCE khlam.be:765 ШКАЛА ЗАПРОСОВ ОБМЕНА С МД
// COMMENT-SOURCE khlam.be:766 ЕСЛИ НЕ 0 → ОСВН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276673100100444
    emit_word(W_0347, f);
    // --- WORD 0348 @ 066725 ---
// GENERATED/FROM-LST khlam.lst:820 N_GEN 0838 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST khlam.lst:821 N_GEN 0839 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// COMMENT-SOURCE khlam.be:767 ШКАЛА ГОТОВНОСТИ
// COMMENT-SOURCE khlam.be:768 УСТАНОВИТЬ БИТ 44
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010700000444
    emit_word(W_0348, f);
    // --- WORD 0349 @ 066726 ---
// GENERATED/FROM-LST khlam.lst:822 N_GEN 0840 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST khlam.lst:823 N_GEN 0841 КОМАНДА 00 000 0000 ЗП ИПЗМД+8
// GENERATED/N2 R: +ДИСКИ/ИПЗМД=073326 +literal 00010 +extra 00000
// COMMENT-SOURCE khlam.be:769 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:770 НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601003336
    emit_word(W_0349, f);
    // --- WORD 0350 @ 066727 ---
// GENERATED/FROM-LST khlam.lst:824 N_GEN 0842 КОМАНДА 00 010 0000  СЧ    АПРО
// GENERATED/FROM-LST khlam.lst:825 N_GEN 0843 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСКИ/АПРО=073505 +extra 00000
// COMMENT-SOURCE khlam.be:771 СОХРАНИТЬ В ИПЗМД
// COMMENT-SOURCE khlam.be:772 АДРЕС ПРОЦЕДУРЫ ОБРАБОТКИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110350500130162
    emit_word(W_0350, f);
    // --- WORD 0351 @ 066730 ---
// GENERATED/FROM-LST khlam.lst:826 N_GEN 0844 КОМАНДА 00 000 0000 ЗП ИПЗМД+3
// GENERATED/FROM-LST khlam.lst:827 N_GEN 0845 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСКИ/ИПЗМД=073326 +literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:773 +1
// COMMENT-SOURCE khlam.be:774 СОХРАНИТЬ В ИПЗМД+3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100333100100000
    emit_word(W_0351, f);
    // === SECTION: ОСВН ===
    // --- WORD 0352 @ 066731 ---
// GENERATED/FROM-LST khlam.lst:834 N_GEN 0852 КОМАНДА 16 015 0126 ОСВН ИЛИ
// Е29(М16)
// GENERATED/FROM-LST khlam.lst:835 N_GEN 0853 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// GENERATED/N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE khlam.be:775 ОЧИСТИТЬ СМ
// COMMENT-SOURCE khlam.be:776 ОСВН - УСТАНОВКА БИТА ОСВОБОЖДЕНИЯ НАПРАВЛЕНИЯ В
// ШЗПОМД
// COMMENT-SOURCE khlam.be:777 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:778 ВЫХОД: БИТ 29 УСТАНОВЛЕН, ПЕРЕХОД К ОСВ1
// COMMENT-SOURCE khlam.be:779 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:780 ВЫЗЫВАЕТ: ОСВ1
// COMMENT-SOURCE khlam.be:782 УСТАНОВИТЬ БИТ ОСВОБОЖДЕНИЯ НАПР.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7015012600003762
    emit_word(W_0352, f);
    // --- WORD 0353 @ 066732 ---
// GENERATED/FROM-LST khlam.lst:836 N_GEN 0854 КОМАНДА 00 30  0000  ПБ    ОСВ1
// GENERATED/N2 L: +ДИСКИ/ОСВ1=074174 +extra 00000
// COMMENT-SOURCE khlam.be:783 ЗАПИСАТЬ В ШКАЛУ
// COMMENT-SOURCE khlam.be:784 ПЕРЕХОД К ОСВ1
// COMMENT-SOURCE khlam.be:785 ПРЗ - ПРОВЕРКА ЗАНЯТОСТИ ЛИНИЙ МД (НАЧАЛО)
// COMMENT-SOURCE khlam.be:786 ВХОД: ПО СИТУАЦИИ ВЫЗОВА (СЛЕДУЕТ ЗА ОСВН)
// COMMENT-SOURCE khlam.be:787 ВЫХОД: ОБРАБОТКА ПРОДОЛЖАЕТСЯ В ВХД
// COMMENT-SOURCE khlam.be:788 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:789 ВЫЗЫВАЕТ: ВХД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307417402200000
    emit_word(W_0353, f);
    // === SECTION: ВХД ===
    // --- WORD 0354 @ 066733 ---
// GENERATED/FROM-LST khlam.lst:853 N_GEN 0870 КОМАНДА 16 010 0000 ВХД СЧ
// ОЖОСВ-3(М16)
// GENERATED/FROM-LST khlam.lst:854 N_GEN 0871 КОМАНДА 16 000 0000 ЗП
// ЗАНЛ-3(М16)
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЗАНЛ=073535 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:791 НАЧАЛО ПРОЦЕДУРЫ ПРЗ
// COMMENT-SOURCE khlam.be:792 ВХД - ВХОД ДЛЯ ЗАКАЗОВ МД: ПРОВЕРКА НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:793 КОПИРУЕТ ОЖОСВ В ЗАНЛ, ВЫЗЫВАЕТ МДНАП, ПРОВЕРЯЕТ
// COMMENT-SOURCE khlam.be:794 ВРЕМЯ ПОСЛЕДНЕГО ОБРАЩЕНИЯ (БУДП).
// COMMENT-SOURCE khlam.be:795 ВХОД: М16=НАПРАВЛЕНИЕ, М2=БАЗА
// COMMENT-SOURCE khlam.be:796 ВЫХОД: ЗАНЛ ЗАПОЛНЕНА, ПЕРЕХОД К ПЗАП ИЛИ ДАЛЬШЕ
// COMMENT-SOURCE khlam.be:797 ИСПОЛЬЗУЕТ: М2, М3, М10, М11, М16
// COMMENT-SOURCE khlam.be:798 ВЫЗЫВАЕТ: МДНАП
// COMMENT-SOURCE khlam.be:800 ВЗЯТЬ ШКАЛУ ОЖИДАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110214771003532
    emit_word(W_0354, f);
    // --- WORD 0355 @ 066734 ---
// GENERATED/FROM-LST khlam.lst:855 N_GEN 0872 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:856 N_GEN 0873 КОМАНДА 02 31 0000 ПВ МДНАП(М2)
// GENERATED/N2 R: +ДИСКИ/МДНАП=073701 +extra 00000
// COMMENT-SOURCE khlam.be:801 ЗАПИСАТЬ В ЗАНЛ
// COMMENT-SOURCE khlam.be:802 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000013173701
    emit_word(W_0355, f);
    // --- WORD 0356 @ 066735 ---
// GENERATED/FROM-LST khlam.lst:857 N_GEN 0874 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST khlam.lst:858 N_GEN 0875 КОМАНДА 00 040 0002  УИ    М2
// COMMENT-SOURCE khlam.be:803 ВЫЗОВ МДНАП
// COMMENT-SOURCE khlam.be:804 СДВИГ ВЛЕВО НА 3
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007500400002
    emit_word(W_0356, f);
    // --- WORD 0357 @ 066736 ---
// GENERATED/FROM-LST khlam.lst:861 N_GEN 0876 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST khlam.lst:862 N_GEN 0877 КОМАНДА 16 007 0000 ВЧАБ
// БУДП(М16)
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/N2 R: +КИТ/БУДП=072267 +extra 70000
// COMMENT-SOURCE khlam.be:805 СОХРАНИТЬ В М2
// COMMENT-SOURCE khlam.be:806 ТЕКУЩЕЕ ВРЕМЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134571072267
    emit_word(W_0357, f);
    // --- WORD 0358 @ 066737 ---
// GENERATED/FROM-LST khlam.lst:863 N_GEN 0878 КОМАНДА 00 007 0146  ВЧАБ  Е13
// GENERATED/FROM-LST khlam.lst:864 N_GEN 0879 КОМАНДА 00 27 66752  ПЕ    ПЗАП
// COMMENT-SOURCE khlam.be:807 ВЫЧЕСТЬ ВРЕМЯ ПОСЛЕДНЕГО ОБРАЩЕНИЯ
// COMMENT-SOURCE khlam.be:808 ВЫЧЕСТЬ ДОПУСТИМЫЙ ИНТЕРВАЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 0007014602766752
    emit_word(W_0358, f);
    // --- WORD 0359 @ 066740 ---
// GENERATED/FROM-LST khlam.lst:865 N_GEN 0880 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST khlam.lst:866 N_GEN 0881 КОМАНДА 00 000 0000  ЗП    БУДП
// GENERATED/N2 R: +КИТ/БУДП=072267 +extra 00000
// COMMENT-SOURCE khlam.be:809 ЕСЛИ БОЛЬШЕ ДОПУСТИМОГО → ПЗАП
// COMMENT-SOURCE khlam.be:810 ОЧИСТИТЬ СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000001002267
    emit_word(W_0359, f);
    // --- WORD 0360 @ 066741 ---
// GENERATED/FROM-LST khlam.lst:867 N_GEN 0882 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST khlam.lst:868 N_GEN 0883 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE khlam.be:811 СБРОСИТЬ ВРЕМЯ ПОСЛЕДНЕГО ОБРАЩЕНИЯ
// COMMENT-SOURCE khlam.be:812 НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000300110513
    emit_word(W_0360, f);
    // --- WORD 0361 @ 066742 ---
// GENERATED/FROM-LST khlam.lst:869 N_GEN 0884 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST khlam.lst:870 N_GEN 0885 КОМАНДА 10 23 0000 МОД
// КНАПР-1(М10)
// GENERATED/N2 R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:813 ВЫДЕЛИТЬ МЛАДШИЕ БИТЫ
// COMMENT-SOURCE khlam.be:814 СОХРАНИТЬ В М10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001042300523
    emit_word(W_0361, f);
    // --- WORD 0362 @ 066743 ---
// GENERATED/FROM-LST khlam.lst:871 N_GEN 0886 КОМАНДА 10 24 00001  УИА   1(М10)
// GENERATED/FROM-LST khlam.lst:872 N_GEN 0887 КОМАНДА 11 24 77771 УИА -7(М11)
// COMMENT-SOURCE khlam.be:815 АДРЕС КЛЮЧА НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:816 УСТАНОВИТЬ М10=1
// PROVENANCE lst-code LST-PROVED  OBJECT 4240000146477771
    emit_word(W_0362, f);
    // === SECTION: ПЗА ===
    // --- WORD 0363 @ 066744 ---
// GENERATED/FROM-LST khlam.lst:880 N_GEN 0895 КОМАНДА 02 010 0000 ПЗА СЧ
// ТЗНМД(М2)
// GENERATED/FROM-LST khlam.lst:881 N_GEN 0896 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE khlam.be:817 ЦИКЛ ПО 8 УСТРОЙСТВАМ
// COMMENT-SOURCE khlam.be:818 ПЗА - ЦИКЛ ПРОВЕРКИ ЗАНЯТОСТИ УСТРОЙСТВ
// НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:819 ОТМЕЧАЕТ ЗАНЯТЫЕ ЛИНИИ В ТЗНМД И ОСВЛИН.
// COMMENT-SOURCE khlam.be:820 ВХОД: М2=БАЗА, М10=СЧЁТЧИК, М11=СЧЁТЧИК ЦИКЛА,
// М16
// COMMENT-SOURCE khlam.be:821 ВЫХОД: ЗАНЯТЫЕ ЛИНИИ ОТМЕЧЕНЫ, ДАЛЕЕ ПРЗ1
// COMMENT-SOURCE khlam.be:822 ИСПОЛЬЗУЕТ: М2, М10, М11, М16
// COMMENT-SOURCE khlam.be:823 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:825 ВЗЯТЬ ЗАПИСЬ ТАБЛИЦЫ МД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010066342577777
    emit_word(W_0363, f);
    // --- WORD 0364 @ 066745 ---
// GENERATED/FROM-LST khlam.lst:882 N_GEN 0897 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST khlam.lst:883 N_GEN 0898 КОМАНДА 00 26 66751  ПО    ПРЗ1
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE khlam.be:826 ДЕКРЕМЕНТ М10
// COMMENT-SOURCE khlam.be:827 ВЫДЕЛИТЬ НОМЕР ПАКЕТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023002666751
    emit_word(W_0364, f);
    // --- WORD 0365 @ 066746 ---
// GENERATED/FROM-LST khlam.lst:884 N_GEN 0899 КОМАНДА 00 010 0113  СЧ    Е40
// GENERATED/FROM-LST khlam.lst:885 N_GEN 0900 КОМАНДА 02 015 0000 ИЛИ ТЗНМД(М2)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 50000
// COMMENT-SOURCE khlam.be:828 ЕСЛИ 0 → ПРЗ1 (СВОБОДЕН)
// COMMENT-SOURCE khlam.be:829 УСТАНОВИТЬ БИТ 40
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010011310150663
    emit_word(W_0365, f);
    // --- WORD 0366 @ 066747 ---
// GENERATED/FROM-LST khlam.lst:886 N_GEN 0901 КОМАНДА 02 000 0000 ЗП ТЗНМД(М2)
// GENERATED/FROM-LST khlam.lst:887 N_GEN 0902 КОМАНДА 10 010 0132 СЧ Е25(М10)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE khlam.be:830 ОБЪЕДИНИТЬ С ТЕКУЩИМ
// COMMENT-SOURCE khlam.be:831 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000066340100132
    emit_word(W_0366, f);
    // --- WORD 0367 @ 066750 ---
// GENERATED/FROM-LST khlam.lst:888 N_GEN 0903 КОМАНДА 16 015 0000 ИЛИ
// ОСВЛИН(М16)
// GENERATED/FROM-LST khlam.lst:889 N_GEN 0904 КОМАНДА 16 000 0000 ЗП
// ОСВЛИН(М16)
// GENERATED/N2 L: +ДИСКИ/ОСВЛИН=073512 +extra 50000
// GENERATED/N2 R: +ДИСКИ/ОСВЛИН=073512 +extra 00000
// COMMENT-SOURCE khlam.be:832 БИТ 25
// COMMENT-SOURCE khlam.be:833 ОБЪЕДИНИТЬ С ШКАЛОЙ ОСВОБОЖДЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7115351271003512
    emit_word(W_0367, f);
    // === SECTION: ПРЗ1 ===
    // --- WORD 0368 @ 066751 ---
// GENERATED/FROM-LST khlam.lst:896 N_GEN 0911 КОМАНДА 02 25 00001 ПРЗ1 СЛИА
// 1(М2)
// GENERATED/FROM-LST khlam.lst:897 N_GEN 0912 КОМАНДА 11 37 66744 ЦИКЛ ПЗА(М11)
// COMMENT-SOURCE khlam.be:834 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:835 ПРЗ1 - ПРОДУЖ ЦИКЛА ПРОВЕРКИ: СЛЕДУЮЩАЯ ЗАПИСЬ
// ТЗНМД
// COMMENT-SOURCE khlam.be:836 ВХОД: М2=БАЗА, М11=СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE khlam.be:837 ВЫХОД: ЦИКЛ ПО ПЗА ЗАВЕРШЁН ИЛИ ПРОДОЛЖАЕТСЯ
// COMMENT-SOURCE khlam.be:838 ИСПОЛЬЗУЕТ: М2, М11
// COMMENT-SOURCE khlam.be:839 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:841 ПЕРЕЙТИ К СЛЕДУЮЩЕЙ ЗАПИСИ
// PROVENANCE lst-code LST-PROVED  OBJECT 1250000147766744
    emit_word(W_0368, f);
    // === SECTION: ПЗАП ===
    // --- WORD 0369 @ 066752 ---
// GENERATED/FROM-LST khlam.lst:906 N_GEN 0921 КОМАНДА 00 010 0000 ПЗАП СЧ ВРЕМЯ
// GENERATED/FROM-LST khlam.lst:907 N_GEN 0922 КОМАНДА 16 000 0000 ЗП БУДП(М16)
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/N2 R: +КИТ/БУДП=072267 +extra 00000
// COMMENT-SOURCE khlam.be:842 ПОВТОРИТЬ
// COMMENT-SOURCE khlam.be:843 ПЗАП - ПРОВЕРКА ЗАПАЗДЫВАНИЯ ОБРАЩЕНИЯ К МД
// COMMENT-SOURCE khlam.be:844 ЕСЛИ ОБРАЩЕНИЕ ДАВНО - УСТАНОВИТЬ БИТ 40 В ШЗПОМД
// COMMENT-SOURCE khlam.be:845 И ЗАПОМНИТЬ ВРЕМЯ В БУДП И ЗАНКМД.
// COMMENT-SOURCE khlam.be:846 ВХОД: М16=НАПРАВЛЕНИЕ, М3=НОМЕР НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:847 ВЫХОД: ШЗПОМД/ЗАНКМД ОБНОВЛЕНЫ, ПЕРЕХОД К Д101
// COMMENT-SOURCE khlam.be:848 ИСПОЛЬЗУЕТ: М3, М16
// COMMENT-SOURCE khlam.be:849 ВЫЗЫВАЕТ: Д101
// COMMENT-SOURCE khlam.be:851 ТЕКУЩЕЕ ВРЕМЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134571002267
    emit_word(W_0369, f);
    // --- WORD 0370 @ 066753 ---
// GENERATED/FROM-LST khlam.lst:908 N_GEN 0923 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// GENERATED/FROM-LST khlam.lst:909 N_GEN 0924 КОМАНДА 16 012 0100 НТЖ 64(М16)
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE khlam.be:852 ЗАПОМНИТЬ ВРЕМЯ ОБРАЩЕНИЯ
// COMMENT-SOURCE khlam.be:853 ШКАЛА ЗАПРОСОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010376270120100
    emit_word(W_0370, f);
    // --- WORD 0371 @ 066754 ---
// GENERATED/FROM-LST khlam.lst:910 N_GEN 0925 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/FROM-LST khlam.lst:911 N_GEN 0926 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// GENERATED/N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE khlam.be:854 СБРОСИТЬ БИТ ДЛЯ ДАННОГО НАПР.
// COMMENT-SOURCE khlam.be:855 УСТАНОВИТЬ БИТ 40
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011300003762
    emit_word(W_0371, f);
    // --- WORD 0372 @ 066755 ---
// GENERATED/FROM-LST khlam.lst:912 N_GEN 0927 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST khlam.lst:913 N_GEN 0928 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE khlam.be:856 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:857 НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000300360075
    emit_word(W_0372, f);
    // --- WORD 0373 @ 066756 ---
// GENERATED/FROM-LST khlam.lst:914 N_GEN 0929 КОМАНДА 16 000 0000 ЗП
// ЗАНКМД-3(М16)
// GENERATED/FROM-LST khlam.lst:915 N_GEN 0930 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:858 СДВИГ ВЛЕВО НА 3
// COMMENT-SOURCE khlam.be:859 ЗАПИСАТЬ В ЗАНКМД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7100337002400003
    emit_word(W_0373, f);
    // --- WORD 0374 @ 066757 ---
// GENERATED/FROM-LST khlam.lst:916 N_GEN 0931 КОМАНДА 10 24 67100 УИА Д101(М10)
// GENERATED/FROM-LST khlam.lst:917 N_GEN 0932 КОМАНДА 16 010 0000 СЧ П3700(М16)
// GENERATED/N2 R: +ДИСКИ/П3700=073467 +extra 00000
// COMMENT-SOURCE khlam.be:860 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:861 АДРЕС ПРОДОЛЖЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4246710071103467
    emit_word(W_0374, f);
    // === SECTION: .ДА ===
    // --- WORD 0375 @ 066760 ---
// GENERATED/FROM-LST khlam.lst:921 N_GEN 0936 КОМАНДА 00 26 67111  ПО    ДЗ
// GENERATED/FROM-LST khlam.lst:922 N_GEN 0937 КОМАНДА 00 30 0000 ПБ ЧРК71
// !РАБОТА К-71 , ИНАЧЕ ПЕРЕХОД К ЧРК71
// GENERATED/N2 R: +МОТТ/ЧРК71=077576 +extra 00000
// COMMENT-SOURCE khlam.be:862 ПРОВЕРИТЬ НАЛИЧИЕ ДИСКА 3700
// COMMENT-SOURCE khlam.be:864 УСЛОВНАЯ КОМПИЛЯЦИЯ К-71
// COMMENT-SOURCE khlam.be:866 ЕСЛИ 0 → ДЗ (ШТАТНО)
// COMMENT-SOURCE khlam.be:868 ЕСЛИ 0 → ДЗ (К-71)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266711103077576
    emit_word(W_0375, f);
    // === SECTION: ЗСС ===
    // --- WORD 0376 @ 066761 ---
// GENERATED/FROM-LST khlam.lst:933 N_GEN 0946 КОМАНДА 00 010 0000 ЗСС СЧ ВСЕЕД
// GENERATED/FROM-LST khlam.lst:934 N_GEN 0947 КОМАНДА 00 000 0000 ЗП МЗАХВ+1
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ДИСКИ/МЗАХВ=073375 +literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:869 ИНАЧЕ ПЕРЕХОД К ЧРК71
// COMMENT-SOURCE khlam.be:871 ! МАЛ.   Р З X
// COMMENT-SOURCE khlam.be:872 ЗСС - СИНХРОНИЗАЦИЯ ЧТЕНИЯ СОСТОЯНИЯ КМД (ДВОЙНОЕ
// ЧТЕНИЕ)
// COMMENT-SOURCE khlam.be:873 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:874 ВЫХОД: ДВОЙНОЕ ЧТЕНИЕ СОГЛАСОВАНО
// COMMENT-SOURCE khlam.be:875 ИСПОЛЬЗУЕТ: М11, М16
// COMMENT-SOURCE khlam.be:876 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:878 ВСЕ ЕДИНИЦЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016301003376
    emit_word(W_0376, f);
    // === SECTION: ЧТРЕ ===
    // --- WORD 0377 @ 066762 ---
// GENERATED/FROM-LST khlam.lst:941 N_GEN 0954 КОМАНДА 00 042 0011 ЧТРЕ СЧИ М11
// GENERATED/FROM-LST khlam.lst:942 N_GEN 0955 КОМАНДА 16 033 0020 УВВ ’20’(М16)
// COMMENT-SOURCE khlam.be:879 ЗАПИСАТЬ В МЗАХВ+1
// COMMENT-SOURCE khlam.be:880 ЧТРЕ - ЧТЕНИЕ РЕГИСТРА ЗАХВАТА (М11)
// COMMENT-SOURCE khlam.be:881 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:882 ВЫХОД: ЗНАЧЕНИЕ РЕГИСТРА ЗАХВАТА В СМ
// COMMENT-SOURCE khlam.be:883 ИСПОЛЬЗУЕТ: М11, М16
// COMMENT-SOURCE khlam.be:884 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:886 СЧИТАТЬ М11
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001170330020
    emit_word(W_0377, f);
    // --- WORD 0378 @ 066763 ---
// GENERATED/FROM-LST khlam.lst:943 N_GEN 0956 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:944 N_GEN 0957 КОМАНДА 16 033 4000 УВВ
// ’4000’(М16)
// COMMENT-SOURCE khlam.be:887 ЧТЕНИЕ РЕГИСТРА СОСТОЯНИЯ КМД
// COMMENT-SOURCE khlam.be:888 СБРОС ИНДЕКСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000070334000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 066764 ---
// GENERATED/FROM-LST khlam.lst:945 N_GEN 0958 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:946 N_GEN 0959 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:889 ЧТЕНИЕ РЕГИСТРА ЗАХВАТА
// COMMENT-SOURCE khlam.be:890 СБРОС ИНДЕКСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000001003426
    emit_word(W_0379, f);
    // --- WORD 0380 @ 066765 ---
// GENERATED/FROM-LST khlam.lst:947 N_GEN 0960 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST khlam.lst:948 N_GEN 0961 КОМАНДА 16 033 0020 УВВ ’20’(М16)
// COMMENT-SOURCE khlam.be:891 СОХРАНИТЬ В РЯД2
// COMMENT-SOURCE khlam.be:892 ОЧИСТИТЬ СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000070330020
    emit_word(W_0380, f);
    // --- WORD 0381 @ 066766 ---
// GENERATED/FROM-LST khlam.lst:949 N_GEN 0962 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:950 N_GEN 0963 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:893 ЕЩЁ РАЗ ЧТЕНИЕ
// COMMENT-SOURCE khlam.be:894 СБРОС ИНДЕКСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000001103426
    emit_word(W_0381, f);
    // --- WORD 0382 @ 066767 ---
// GENERATED/FROM-LST khlam.lst:951 N_GEN 0964 КОМАНДА 00 012 0000 НТЖ МЗАХВ+1
// GENERATED/FROM-LST khlam.lst:952 N_GEN 0965 КОМАНДА 05 26 00000  ПО    (М5)
// GENERATED/N2 L: +ДИСКИ/МЗАХВ=073375 +literal 00001 +extra 20000
// COMMENT-SOURCE khlam.be:895 ВОССТАНОВИТЬ РЯД2
// COMMENT-SOURCE khlam.be:896 СРАВНИТЬ С СОХРАНЁННЫМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112337626600000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 066770 ---
// GENERATED/FROM-LST khlam.lst:955 N_GEN 0968 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/FROM-LST khlam.lst:956 N_GEN 0969 КОМАНДА 00 000 0000 ЗП МЗАХВ+1
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДИСКИ/МЗАХВ=073375 +literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:897 ЕСЛИ РАВНЫ → ВОЗВРАТ
// COMMENT-SOURCE khlam.be:898 ДВАЖДЫ ПРОХОДИМ ЭТУ ПРОЦЕДУРУ
// COMMENT-SOURCE khlam.be:899 ИЗ МОТТА
// COMMENT-SOURCE khlam.be:900 ИНАЧЕ СОХРАНИТЬ НОВОЕ ЗНАЧЕНИЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342601003376
    emit_word(W_0383, f);
    // --- WORD 0384 @ 066771 ---
// GENERATED/FROM-LST khlam.lst:957 N_GEN 0970 КОМАНДА 00 30 66762  ПБ    ЧТРЕ
// COMMENT-SOURCE khlam.be:902 ПОВТОРИТЬ ЧТЕНИЕ
// COMMENT-SOURCE khlam.be:903 ЧР - ОБРАБОТКА СООБЩЕНИЙ ОТ ДРУГИХ ЭВМ (ПО ГОД)
// COMMENT-SOURCE khlam.be:904 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:905 ВЫХОД: ОБНОВЛЕНЫ ШКАЛЫ ИНФСД, НГД, ПЕРЕХОД К ЧР2
// COMMENT-SOURCE khlam.be:906 ИСПОЛЬЗУЕТ: М5, М11
// COMMENT-SOURCE khlam.be:907 ВЫЗЫВАЕТ: ЧР4, ЧР2
// PROVENANCE lst-code LST-PROVED  OBJECT 0306676202200000
    emit_word(W_0384, f);
    // === SECTION: ЧР ===
    // --- WORD 0385 @ 066772 ---
// GENERATED/FROM-LST khlam.lst:965 N_GEN 0977 КОМАНДА 00 010 0000 ЧР СЧ ГОД
// GENERATED/FROM-LST khlam.lst:966 N_GEN 0978 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE khlam.be:909 НОМЕР ЭВМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100111163
    emit_word(W_0385, f);
    // --- WORD 0386 @ 066773 ---
// GENERATED/FROM-LST khlam.lst:967 N_GEN 0979 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST khlam.lst:968 N_GEN 0980 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:910 ВЫДЕЛИТЬ МЛАДШИЕ 3 БИТА
// COMMENT-SOURCE khlam.be:911 СОХРАНИТЬ В М11
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001101103426
    emit_word(W_0386, f);
    // --- WORD 0387 @ 066774 ---
// GENERATED/FROM-LST khlam.lst:969 N_GEN 0981 КОМАНДА 11 011 0156 И Е5(М11)
// GENERATED/FROM-LST khlam.lst:970 N_GEN 0982 КОМАНДА 00 26 67016  ПО    ЧР4
// COMMENT-SOURCE khlam.be:912 ВЗЯТЬ СОСТОЯНИЕ
// COMMENT-SOURCE khlam.be:913 ПРОВЕРИТЬ БИТ ДЛЯ НАШЕЙ ЭВМ
// PROVENANCE lst-code LST-PROVED  OBJECT 4411015602667016
    emit_word(W_0387, f);
    // --- WORD 0388 @ 066775 ---
// GENERATED/FROM-LST khlam.lst:971 N_GEN 0983 КОМАНДА 00 012 0000  НТЖ   РЯД2
// GENERATED/FROM-LST khlam.lst:972 N_GEN 0984 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 20000
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:914 ЕСЛИ 0 → ЧР4
// COMMENT-SOURCE khlam.be:915 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112342601003426
    emit_word(W_0388, f);
    // --- WORD 0389 @ 066776 ---
// GENERATED/FROM-LST khlam.lst:973 N_GEN 0985 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST khlam.lst:974 N_GEN 0986 КОМАНДА 00 015 0000  ИЛИ   РАОБЩ
// GENERATED/N2 R: +ДИСКИ/РАОБЩ=073506 +extra 50000
// COMMENT-SOURCE khlam.be:917 УСТАНОВИТЬ БИТ 1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016201153506
    emit_word(W_0389, f);
    // --- WORD 0390 @ 066777 ---
// GENERATED/FROM-LST khlam.lst:975 N_GEN 0987 КОМАНДА 00 000 0000 ЗП РАОБЩ ЕСТЬ
// СООБЩ ОТ ДР. Б. , ЗАПИСАТЬ
// GENERATED/FROM-LST khlam.lst:976 N_GEN 0988 КОМАНДА 00 010 0000  СЧ    Е47П43
// GENERATED/N2 L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е47П43=000463 +extra 00000
// COMMENT-SOURCE khlam.be:918 ОБЪЕДИНИТЬ С РАОБЩ
// COMMENT-SOURCE khlam.be:919 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100350600100463
    emit_word(W_0390, f);
    // --- WORD 0391 @ 067000 ---
// GENERATED/FROM-LST khlam.lst:977 N_GEN 0989 КОМАНДА 00 015 0000  ИЛИ   РМЛ
// GENERATED/FROM-LST khlam.lst:978 N_GEN 0990 КОМАНДА 00 000 0000  ЗП    РМЛ
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 50000
// GENERATED/N2 R: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE khlam.be:920 БИТЫ 47-43
// COMMENT-SOURCE khlam.be:921 ОБЪЕДИНИТЬ С РЕЖИМОМ МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015033100000331
    emit_word(W_0391, f);
    // --- WORD 0392 @ 067001 ---
// GENERATED/FROM-LST khlam.lst:979 N_GEN 0991 КОМАНДА 05 24 67016 УИА ЧР4(М5)
// GENERATED/FROM-LST khlam.lst:980 N_GEN 0992 КОМАНДА 11 24 00057 УИА 47(М11)
// COMMENT-SOURCE khlam.be:922 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:923 АДРЕС ВОЗВРАТА
// PROVENANCE lst-code LST-PROVED  OBJECT 2646701646400057
    emit_word(W_0392, f);
    // === SECTION: ЧР2 ===
    // --- WORD 0393 @ 067002 ---
// GENERATED/FROM-LST khlam.lst:987 N_GEN 0999 КОМАНДА 00 042 0005 ЧР2 СЧИ М5
// GENERATED/FROM-LST khlam.lst:988 N_GEN 1000 КОМАНДА 00 000 0000  ЗП    ЗАНЛ-3
// GENERATED/N2 R: +ДИСКИ/ЗАНЛ=073535 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:924 М11=47
// COMMENT-SOURCE khlam.be:925 ЧР2 - ПЕРЕКЛЮЧЕНИЕ РЕГИСТРА КМД (СОХРАНЕНИЕ М5)
// COMMENT-SOURCE khlam.be:926 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:927 ВЫХОД: ВЫПОЛНЕНО ЧТЕНИЕ/ЗАПИСЬ РЕГИСТРА, ПЕРЕХОД
// К ЧР3
// COMMENT-SOURCE khlam.be:928 ИСПОЛЬЗУЕТ: М5, М11
// COMMENT-SOURCE khlam.be:929 ВЫЗЫВАЕТ: ЗСС
// COMMENT-SOURCE khlam.be:931 СОХРАНИТЬ М5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000501003532
    emit_word(W_0393, f);
    // --- WORD 0394 @ 067003 ---
// GENERATED/FROM-LST khlam.lst:991 N_GEN 1001 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/FROM-LST khlam.lst:992 N_GEN 1002 КОМАНДА 00 000 0000  ЗП    МЗАХВ
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДИСКИ/МЗАХВ=073375 +extra 00000
// COMMENT-SOURCE khlam.be:932 ЗАПИСАТЬ В ЗАНЛ
// COMMENT-SOURCE khlam.be:933 СОСТОЯНИЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342601003375
    emit_word(W_0394, f);
    // === SECTION: ЧР3 ===
    // --- WORD 0395 @ 067004 ---
// GENERATED/FROM-LST khlam.lst:999 N_GEN 1009 КОМАНДА 00 042 0011 ЧР3 СЧИ М11
// М5 СООБЩЕНИЕ ДР. Б. ДЛЯ ОБЩ. МЛ. , КОММЕНТАРИЙ
// GENERATED/FROM-LST khlam.lst:1000 N_GEN 1010 КОМАНДА 16 033 0020 УВВ
// ’20’(М16)
// COMMENT-SOURCE khlam.be:934 ЗАПОМНИТЬ
// COMMENT-SOURCE khlam.be:935 ЧР3 - СООБЩЕНИЕ ДР. ЭВМ ДЛЯ ОБЩ. МД (МОДИФИКАЦИЯ
// М11)
// COMMENT-SOURCE khlam.be:936 ВХОД: М11=АДРЕС СООБЩЕНИЯ
// COMMENT-SOURCE khlam.be:937 ВЫХОД: СООБЩЕНИЕ ОБРАБОТАНО
// COMMENT-SOURCE khlam.be:938 ИСПОЛЬЗУЕТ: М11
// COMMENT-SOURCE khlam.be:939 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:941 КОММЕНТАРИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001170330020
    emit_word(W_0395, f);
    // --- WORD 0396 @ 067005 ---
// GENERATED/FROM-LST khlam.lst:1001 N_GEN 1011 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:1002 N_GEN 1012 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:942 ЧТЕНИЕ РЕГИСТРА
// COMMENT-SOURCE khlam.be:943 СБРОС ИНДЕКСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000001103426
    emit_word(W_0396, f);
    // --- WORD 0397 @ 067006 ---
// GENERATED/FROM-LST khlam.lst:1003 N_GEN 1013 КОМАНДА 16 033 0020 УВВ
// ’20’(М16)
// GENERATED/FROM-LST khlam.lst:1004 N_GEN 1014 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE khlam.be:944 СОСТОЯНИЕ
// COMMENT-SOURCE khlam.be:945 ЧТЕНИЕ ЕЩЁ РАЗ
// PROVENANCE lst-code LST-PROVED  OBJECT 7033002000400000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 067007 ---
// GENERATED/FROM-LST khlam.lst:1005 N_GEN 1015 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST khlam.lst:1006 N_GEN 1016 КОМАНДА 16 033 0020 УВВ
// ’20’(М16)
// COMMENT-SOURCE khlam.be:946 СБРОС ИНДЕКСА
// COMMENT-SOURCE khlam.be:947 ОЧИСТИТЬ СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000070330020
    emit_word(W_0398, f);
    // --- WORD 0399 @ 067010 ---
// GENERATED/FROM-LST khlam.lst:1007 N_GEN 1017 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:1008 N_GEN 1018 КОМАНДА 11 25 00002 СЛИА 2(М11)
// COMMENT-SOURCE khlam.be:948 ТРЕТЬЕ ЧТЕНИЕ
// COMMENT-SOURCE khlam.be:949 СБРОС ИНДЕКСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000046500002
    emit_word(W_0399, f);
    // --- WORD 0400 @ 067011 ---
// GENERATED/FROM-LST khlam.lst:1009 N_GEN 1019 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:1010 N_GEN 1020 КОМАНДА 05 31 66761 ПВ ЗСС(М5)
// COMMENT-SOURCE khlam.be:950 М11=М11+2
// COMMENT-SOURCE khlam.be:951 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000027166761
    emit_word(W_0400, f);
    // === SECTION: ЧР3А ===
    // --- WORD 0401 @ 067012 ---
// GENERATED/FROM-LST khlam.lst:1017 N_GEN 1027 КОМАНДА 11 25 77776 ЧР3А СЛИА
// -2(М11)
// GENERATED/FROM-LST khlam.lst:1018 N_GEN 1028 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:952 ВЫЗОВ ЗСС
// COMMENT-SOURCE khlam.be:953 ЧР3А - ПРОДУЖ ЦИКЛА ЧР3 (М11=М11-2)
// COMMENT-SOURCE khlam.be:954 ВХОД: М11=АДРЕС
// COMMENT-SOURCE khlam.be:955 ВЫХОД: М11 УМЕНЬШЕН НА 2
// COMMENT-SOURCE khlam.be:956 ИСПОЛЬЗУЕТ: М11
// COMMENT-SOURCE khlam.be:957 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:959 М11=М11-2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4657777601103426
    emit_word(W_0401, f);
    // --- WORD 0402 @ 067013 ---
// GENERATED/FROM-LST khlam.lst:1019 N_GEN 1029 КОМАНДА 00 012 0000  НТЖ   МЗАХВ
// GENERATED/FROM-LST khlam.lst:1020 N_GEN 1030 КОМАНДА 00 23 0000 МОД ЗАНЛ-3
// GENERATED/N2 L: +ДИСКИ/МЗАХВ=073375 +extra 20000
// GENERATED/N2 R: +ДИСКИ/ЗАНЛ=073535 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:960 СОСТОЯНИЕ
// COMMENT-SOURCE khlam.be:961 СРАВНИТЬ С СОХРАНЁННЫМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112337502373532
    emit_word(W_0402, f);
    // --- WORD 0403 @ 067014 ---
// GENERATED/FROM-LST khlam.lst:1021 N_GEN 1031 КОМАНДА 00 26 00000  ПО
// GENERATED/FROM-LST khlam.lst:1022 N_GEN 1032 КОМАНДА 00 010 0000  СЧ    МЗАХВ
// GENERATED/N2 R: +ДИСКИ/МЗАХВ=073375 +extra 00000
// COMMENT-SOURCE khlam.be:962 МОДИФИКАЦИЯ ПО ЗАНЛ
// COMMENT-SOURCE khlam.be:963 ЕСЛИ РАВНЫ → ПРОПУСТИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0260000001103375
    emit_word(W_0403, f);
    // --- WORD 0404 @ 067015 ---
// GENERATED/FROM-LST khlam.lst:1023 N_GEN 1033 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST khlam.lst:1024 N_GEN 1034 КОМАНДА 00 30 67004  ПБ    ЧР3
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:964 ВЗЯТЬ СОХРАНЁННОЕ
// COMMENT-SOURCE khlam.be:965 ОБНОВИТЬ РЯД2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100342603067004
    emit_word(W_0404, f);
    // === SECTION: ЧР4 ===
    // --- WORD 0405 @ 067016 ---
// GENERATED/FROM-LST khlam.lst:1031 N_GEN 1041 КОМАНДА 00 010 0000 ЧР4 СЧ РЯД2
// GENERATED/FROM-LST khlam.lst:1032 N_GEN 1042 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:966 ПОВТОРИТЬ ЦИКЛ
// COMMENT-SOURCE khlam.be:967 ЧР4 - ОБНОВЛЕНИЕ ШКАЛ ПОСЛЕ ОПРОСА КМД (РЯД2)
// COMMENT-SOURCE khlam.be:968 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:969 ВЫХОД: ОБНОВЛЕНЫ НГД, ИНФСД, ПЕРЕХОД К ЧР3А
// COMMENT-SOURCE khlam.be:970 ИСПОЛЬЗУЕТ: М5, М11, М17
// COMMENT-SOURCE khlam.be:971 ВЫЗЫВАЕТ: ЗСС
// COMMENT-SOURCE khlam.be:973 СОСТОЯНИЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342600360034
    emit_word(W_0405, f);
    // --- WORD 0406 @ 067017 ---
// GENERATED/FROM-LST khlam.lst:1033 N_GEN 1043 КОМАНДА 17 021 0000 РЗБ
// Е32П25(М17)
// GENERATED/FROM-LST khlam.lst:1034 N_GEN 1044 КОМАНДА 16 012 0000 НТЖ
// НГД-3(М16)
// GENERATED/N2 L: +КИТ/Е32П25=072106 +extra 10000
// GENERATED/N2 R: +ДИСКИ/НГД=073357 -literal 00003 +extra 20000
// COMMENT-SOURCE khlam.be:974 СДВИГ ВЛЕВО НА 36
// COMMENT-SOURCE khlam.be:975 РАЗОБРАТЬ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7521210671123354
    emit_word(W_0406, f);
    // --- WORD 0407 @ 067020 ---
// GENERATED/FROM-LST khlam.lst:1035 N_GEN 1045 КОМАНДА 17 011 0000 И
// Е32П25(М17)
// GENERATED/FROM-LST khlam.lst:1036 N_GEN 1046 КОМАНДА 16 012 0000 НТЖ
// НГД-3(М16)
// GENERATED/N2 L: +КИТ/Е32П25=072106 +extra 10000
// GENERATED/N2 R: +ДИСКИ/НГД=073357 -literal 00003 +extra 20000
// COMMENT-SOURCE khlam.be:976 ИНВЕРТИРОВАТЬ ОТНОСИТЕЛЬНО НГД
// COMMENT-SOURCE khlam.be:977 ВЫДЕЛИТЬ НУЖНЫЕ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7511210671123354
    emit_word(W_0407, f);
    // --- WORD 0408 @ 067021 ---
// GENERATED/FROM-LST khlam.lst:1037 N_GEN 1047 КОМАНДА 16 000 0000 ЗП
// НГД-3(М16)
// GENERATED/N2 L: +ДИСКИ/НГД=073357 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:978 ВОССТАНОВИТЬ
// COMMENT-SOURCE khlam.be:979 ЗАПИСАТЬ ОБРАТНО
// COMMENT-SOURCE khlam.be:980 ЧР5 - СРАВНЕНИЕ С РАЗЛ (РАЗЛИЧИЕ ГОТОВНОСТИ)
// COMMENT-SOURCE khlam.be:981 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:982 ВЫХОД: ПО РЕЗУЛЬТАТУ - ДАЛЬНЕЙШАЯ ОБРАБОТКА
// COMMENT-SOURCE khlam.be:983 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:984 ВЫЗЫВАЕТ: -
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7100335402200000
    emit_word(W_0408, f);
    // === SECTION: ЧР5 ===
    // --- WORD 0409 @ 067022 ---
// GENERATED/FROM-LST khlam.lst:1045 N_GEN 1054 КОМАНДА 16 012 0000 ЧР5 НТЖ
// РАЗЛ(М16)
// GENERATED/FROM-LST khlam.lst:1046 N_GEN 1055 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСКИ/РАЗЛ=073504 +extra 20000
// COMMENT-SOURCE khlam.be:986 СРАВНИТЬ С РАЗЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7112350402400003
    emit_word(W_0409, f);
    // --- WORD 0410 @ 067023 ---
// GENERATED/FROM-LST khlam.lst:1047 N_GEN 1056 КОМАНДА 16 011 0000 И НГД-3(М16)
// GENERATED/FROM-LST khlam.lst:1048 N_GEN 1057 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСКИ/НГД=073357 -literal 00003 +extra 10000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE khlam.be:987 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:988 ВЫДЕЛИТЬ ОБЩИЕ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7111335400120163
    emit_word(W_0410, f);
    // --- WORD 0411 @ 067024 ---
// GENERATED/FROM-LST khlam.lst:1049 N_GEN 1058 КОМАНДА 00 000 0000  ЗП    ИНФСД
// GENERATED/FROM-LST khlam.lst:1050 N_GEN 1059 КОМАНДА 11 24 00060 УИА 48(М11)
// GENERATED/N2 L: +ДИСКИ/ИНФСД=073363 +extra 00000
// COMMENT-SOURCE khlam.be:989 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE khlam.be:990 ЗАПИСАТЬ В ИНФСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100336346400060
    emit_word(W_0411, f);
    // --- WORD 0412 @ 067025 ---
// GENERATED/FROM-LST khlam.lst:1051 N_GEN 1060 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:1052 N_GEN 1061 КОМАНДА 05 31 66761 ПВ ЗСС(М5)
// COMMENT-SOURCE khlam.be:991 М11=48
// COMMENT-SOURCE khlam.be:992 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000027166761
    emit_word(W_0412, f);
    // --- WORD 0413 @ 067026 ---
// GENERATED/FROM-LST khlam.lst:1053 N_GEN 1062 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/FROM-LST khlam.lst:1056 N_GEN 1063 КОМАНДА 00 000 0000  ЗП    НЕГТБ
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НЕГТБ=073517 +extra 00000
// COMMENT-SOURCE khlam.be:993 ВЫЗОВ ЗСС
// COMMENT-SOURCE khlam.be:994 СОСТОЯНИЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342601003517
    emit_word(W_0413, f);
    // --- WORD 0414 @ 067027 ---
// GENERATED/FROM-LST khlam.lst:1057 N_GEN 1064 КОМАНДА 16 010 0000 СЧ
// ЗУС-3(М16)
// GENERATED/FROM-LST khlam.lst:1058 N_GEN 1065 КОМАНДА 17 011 0000 И
// Е32П25(М17)
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE khlam.be:995 ЗАПИСАТЬ В НЕГТБ
// COMMENT-SOURCE khlam.be:996 ВЗЯТЬ ЗУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110341575112106
    emit_word(W_0414, f);
    // --- WORD 0415 @ 067030 ---
// GENERATED/FROM-LST khlam.lst:1059 N_GEN 1066 КОМАНДА 00 30 67042  ПБ    ЧР6
// COMMENT-SOURCE khlam.be:997 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE khlam.be:998 ПЕРЕХОД К ЧР6
// COMMENT-SOURCE khlam.be:999 ЗС4 - БЛОКИРОВКА ПРЕРЫВАНИЙ (НАЧАЛО ЗС)
// COMMENT-SOURCE khlam.be:1000 ВХОД: -
// COMMENT-SOURCE khlam.be:1001 ВЫХОД: ПРЕРЫВАНИЯ ЗАБЛОКИРОВАНЫ
// COMMENT-SOURCE khlam.be:1002 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:1003 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 0306704202200000
    emit_word(W_0415, f);
    // === SECTION: ЗС4 ===
    // --- WORD 0416 @ 067031 ---
// GENERATED/FROM-LST khlam.lst:1067 N_GEN 1073 КОМАНДА 00 24 02003 ЗС4 УИА
// ’2003’
// GENERATED/FROM-LST khlam.lst:1068 N_GEN 1074 КОМАНДА 16 010 0000 СЧ
// ЗУС-3(М16)
// GENERATED/N2 R: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1005 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200371103415
    emit_word(W_0416, f);
    // --- WORD 0417 @ 067032 ---
// GENERATED/FROM-LST khlam.lst:1069 N_GEN 1075 КОМАНДА 14 012 0123 НТЖ Е32(М14)
// GENERATED/FROM-LST khlam.lst:1070 N_GEN 1076 КОМАНДА 16 000 0000 ЗП
// ЗУС-3(М16)
// GENERATED/N2 R: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1006 ЗУС
// COMMENT-SOURCE khlam.be:1007 СБРОСИТЬ БИТ 32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6012012371003415
    emit_word(W_0417, f);
    // --- WORD 0418 @ 067033 ---
// GENERATED/FROM-LST khlam.lst:1071 N_GEN 1077 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST khlam.lst:1072 N_GEN 1078 КОМАНДА 00 011 0160  И     Е3
// COMMENT-SOURCE khlam.be:1008 ЗАПИСАТЬ ОБРАТНО
// COMMENT-SOURCE khlam.be:1009 НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600110160
    emit_word(W_0418, f);
    // --- WORD 0419 @ 067034 ---
// GENERATED/FROM-LST khlam.lst:1073 N_GEN 1079 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST khlam.lst:1074 N_GEN 1080 КОМАНДА 00 040 0002  УИ    М2
// COMMENT-SOURCE khlam.be:1010 ВЫДЕЛИТЬ БИТ 3
// COMMENT-SOURCE khlam.be:1011 СДВИГ ВЛЕВО НА 3
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007500400002
    emit_word(W_0419, f);
    // --- WORD 0420 @ 067035 ---
// GENERATED/FROM-LST khlam.lst:1075 N_GEN 1081 КОМАНДА 14 045 0002 СЛИ М2(М14)
// GENERATED/FROM-LST khlam.lst:1076 N_GEN 1082 КОМАНДА 02 010 0000 СЧ ШОЧМД(М2)
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 00000
// COMMENT-SOURCE khlam.be:1012 СОХРАНИТЬ В М2
// COMMENT-SOURCE khlam.be:1013 М2=М2+М14
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6045000211102166
    emit_word(W_0420, f);
    // --- WORD 0421 @ 067036 ---
// GENERATED/FROM-LST khlam.lst:1077 N_GEN 1083 КОМАНДА 16 015 0000 ИЛИ
// ШОЧНМД-3(М16)
// GENERATED/FROM-LST khlam.lst:1078 N_GEN 1084 КОМАНДА 16 000 0000 ЗП
// ШОЧНМД-3(М16)
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1014 ВЗЯТЬ ШКАЛУ ОЧЕРЕДИ МД
// COMMENT-SOURCE khlam.be:1015 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7115215171002151
    emit_word(W_0421, f);
    // --- WORD 0422 @ 067037 ---
// GENERATED/FROM-LST khlam.lst:1079 N_GEN 1085 КОМАНДА 02 010 0000 СЧ ШОЧМД(М2)
// GENERATED/FROM-LST khlam.lst:1080 N_GEN 1086 КОМАНДА 03 015 0000 ИЛИ ШОЧЛ(М3)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 50000
// COMMENT-SOURCE khlam.be:1016 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:1017 СНОВА ШКАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1110216615152156
    emit_word(W_0422, f);
    // --- WORD 0423 @ 067040 ---
// GENERATED/FROM-LST khlam.lst:1081 N_GEN 1087 КОМАНДА 03 000 0000 ЗП ШОЧЛ(М3)
// GENERATED/FROM-LST khlam.lst:1082 N_GEN 1088 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +КИТ/ШОЧЛ=072156 +extra 00000
// COMMENT-SOURCE khlam.be:1018 ОБЪЕДИНИТЬ С ШОЧЛ
// COMMENT-SOURCE khlam.be:1019 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1500215602400003
    emit_word(W_0423, f);
    // === SECTION: ЗС11 ===
    // --- WORD 0424 @ 067041 ---
// GENERATED/FROM-LST khlam.lst:1089 N_GEN 1095 КОМАНДА 00 010 0000 ЗС11 СЧ РС
// GENERATED/FROM-LST khlam.lst:1090 N_GEN 1096 КОМАНДА 14 012 0123 НТЖ Е32(М14)
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE khlam.be:1020 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:1021 ЗС11 - ЧТЕНИЕ РС (СОСТОЯНИЕ ОБЩЕЙ МЛ)
// COMMENT-SOURCE khlam.be:1022 ВХОД: -
// COMMENT-SOURCE khlam.be:1023 ВЫХОД: СМ=РС
// COMMENT-SOURCE khlam.be:1024 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1025 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1027 ВЗЯТЬ РС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110336160120123
    emit_word(W_0424, f);
    // === SECTION: ЧР6 ===
    // --- WORD 0425 @ 067042 ---
// GENERATED/FROM-LST khlam.lst:1097 N_GEN 1103 КОМАНДА 00 000 0000 ЧР6 ЗП РС
// GENERATED/FROM-LST khlam.lst:1098 N_GEN 1104 КОМАНДА 00 26  0000  ПО    Д102
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Д102=074007 +extra 00000
// COMMENT-SOURCE khlam.be:1028 СБРОСИТЬ БИТ 32
// COMMENT-SOURCE khlam.be:1029 ЧР6 - ЗАПИСЬ РС (ОБНОВЛЕНИЕ СОСТОЯНИЯ ОБЩЕЙ МЛ)
// COMMENT-SOURCE khlam.be:1030 ВХОД: СМ
// COMMENT-SOURCE khlam.be:1031 ВЫХОД: РС=СМ
// COMMENT-SOURCE khlam.be:1032 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:1033 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1035 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100336102674007
    emit_word(W_0425, f);
    // --- WORD 0426 @ 067043 ---
// GENERATED/FROM-LST khlam.lst:1099 N_GEN 1105 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/FROM-LST khlam.lst:1100 N_GEN 1106 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 30000
// COMMENT-SOURCE khlam.be:1036 ЕСЛИ 0 → Д102
// COMMENT-SOURCE khlam.be:1037 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016600400014
    emit_word(W_0426, f);
    // --- WORD 0427 @ 067044 ---
// GENERATED/FROM-LST khlam.lst:1101 N_GEN 1107 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST khlam.lst:1102 N_GEN 1108 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE khlam.be:1038 СОХРАНИТЬ В М14
// COMMENT-SOURCE khlam.be:1039 ВЫДЕЛИТЬ МЛАДШИЕ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400002
    emit_word(W_0427, f);
    // --- WORD 0428 @ 067045 ---
// GENERATED/FROM-LST khlam.lst:1103 N_GEN 1109 КОМАНДА 14 25 77760 СЛИА
// -16(М14)
// GENERATED/FROM-LST khlam.lst:1104 N_GEN 1110 КОМАНДА 00 042 0014  СЧИ   М14
// COMMENT-SOURCE khlam.be:1040 СОХРАНИТЬ В М2
// COMMENT-SOURCE khlam.be:1041 М14=М14-16
// PROVENANCE lst-code LST-PROVED  OBJECT 6257776000420014
    emit_word(W_0428, f);
    // --- WORD 0429 @ 067046 ---
// GENERATED/FROM-LST khlam.lst:1105 N_GEN 1111 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST khlam.lst:1106 N_GEN 1112 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE khlam.be:1042 СЧИТАТЬ М14
// COMMENT-SOURCE khlam.be:1043 СДВИГ ВПРАВО НА 2
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010200110162
    emit_word(W_0429, f);
    // --- WORD 0430 @ 067047 ---
// GENERATED/FROM-LST khlam.lst:1107 N_GEN 1113 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST khlam.lst:1108 N_GEN 1114 КОМАНДА 11 25 00020 СЛИА 16(М11)
// COMMENT-SOURCE khlam.be:1044 ВЫДЕЛИТЬ БИТ 1
// COMMENT-SOURCE khlam.be:1045 СОХРАНИТЬ В М11
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001146500020
    emit_word(W_0430, f);
    // --- WORD 0431 @ 067050 ---
// GENERATED/FROM-LST khlam.lst:1109 N_GEN 1115 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:1110 N_GEN 1116 КОМАНДА 05 31 66761 ПВ ЗСС(М5)
// COMMENT-SOURCE khlam.be:1046 М11=М11+16
// COMMENT-SOURCE khlam.be:1047 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000027166761
    emit_word(W_0431, f);
    // --- WORD 0432 @ 067051 ---
// GENERATED/FROM-LST khlam.lst:1111 N_GEN 1117 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST khlam.lst:1112 N_GEN 1118 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE khlam.be:1048 ВЫЗОВ ЗСС
// COMMENT-SOURCE khlam.be:1049 НОМЕР ЭВМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100111163
    emit_word(W_0432, f);
    // --- WORD 0433 @ 067052 ---
// GENERATED/FROM-LST khlam.lst:1113 N_GEN 1119 КОМАНДА 02 026 0000 СД НМ(М2)
// GENERATED/FROM-LST khlam.lst:1114 N_GEN 1120 КОМАНДА 00 000 0000  ЗП    РЯД1
// GENERATED/N2 L: +ДИСКИ/НМ=073476 +extra 60000
// GENERATED/N2 R: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE khlam.be:1050 ВЫДЕЛИТЬ 3 БИТА
// COMMENT-SOURCE khlam.be:1051 СДВИГ ПО МАСКЕ НМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1126347601003425
    emit_word(W_0433, f);
    // --- WORD 0434 @ 067053 ---
// GENERATED/FROM-LST khlam.lst:1115 N_GEN 1121 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST khlam.lst:1116 N_GEN 1122 КОМАНДА 02 026 0000 СД НМ(М2)
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НМ=073476 +extra 60000
// COMMENT-SOURCE khlam.be:1052 СОХРАНИТЬ В РЯД1
// COMMENT-SOURCE khlam.be:1053 МАСКА 7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010116311263476
    emit_word(W_0434, f);
    // --- WORD 0435 @ 067054 ---
// GENERATED/FROM-LST khlam.lst:1117 N_GEN 1123 КОМАНДА 00 011 0000  И     РЯД2
// GENERATED/FROM-LST khlam.lst:1118 N_GEN 1124 КОМАНДА 00 27  0000  ПЕ    ЗС1
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 10000
// GENERATED/N2 R: +ДИСКИ/ЗС1=073773 +extra 00000
// COMMENT-SOURCE khlam.be:1054 СДВИГ
// COMMENT-SOURCE khlam.be:1055 ПРИМЕНИТЬ К СОСТОЯНИЮ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111342602773773
    emit_word(W_0435, f);
    // === SECTION: ЗС13 ===
    // --- WORD 0436 @ 067055 ---
// GENERATED/FROM-LST khlam.lst:1127 N_GEN 1131 КОМАНДА 00 010 0000 ЗС13 СЧ
// ИНФСД
// GENERATED/FROM-LST khlam.lst:1128 N_GEN 1132 КОМАНДА 14 011 0123 И Е32(М14)
// GENERATED/N2 L: +ДИСКИ/ИНФСД=073363 +extra 00000
// COMMENT-SOURCE khlam.be:1056 ЕСЛИ НЕ 0 → ЗС1
// COMMENT-SOURCE khlam.be:1057 ЗС13 - ЧТЕНИЕ ИНФСД (ИНФОРМАЦИЯ О СД)
// COMMENT-SOURCE khlam.be:1058 ВХОД: -
// COMMENT-SOURCE khlam.be:1059 ВЫХОД: СМ=ИНФСД
// COMMENT-SOURCE khlam.be:1060 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1061 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1063 ИНФСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110336360110123
    emit_word(W_0436, f);
    // --- WORD 0437 @ 067056 ---
// GENERATED/FROM-LST khlam.lst:1129 N_GEN 1133 КОМАНДА 00 26 67041  ПО    ЗС11
// GENERATED/FROM-LST khlam.lst:1130 N_GEN 1134 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE khlam.be:1064 ПРОВЕРИТЬ БИТ 32
// COMMENT-SOURCE khlam.be:1065 ЕСЛИ 0 → ЗС11
// PROVENANCE lst-code LST-PROVED  OBJECT 0266704102402003
    emit_word(W_0437, f);
    // --- WORD 0438 @ 067057 ---
// GENERATED/FROM-LST khlam.lst:1131 N_GEN 1135 КОМАНДА 00 010 0000  СЧ    РЯД1
// GENERATED/FROM-LST khlam.lst:1132 N_GEN 1136 КОМАНДА 00 015 0000  ИЛИ   РЯД2
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 50000
// COMMENT-SOURCE khlam.be:1066 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:1067 РЯД1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342501153426
    emit_word(W_0438, f);
    // --- WORD 0439 @ 067060 ---
// GENERATED/FROM-LST khlam.lst:1133 N_GEN 1137 КОМАНДА 11 25 77776 СЛИА -2(М11)
// GENERATED/FROM-LST khlam.lst:1134 N_GEN 1138 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:1068 ОБЪЕДИНИТЬ С РЯД2
// COMMENT-SOURCE khlam.be:1069 М11=М11-2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4657777601003426
    emit_word(W_0439, f);
    // --- WORD 0440 @ 067061 ---
// GENERATED/FROM-LST khlam.lst:1135 N_GEN 1139 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:1136 N_GEN 1140 КОМАНДА 05 31 67002 ПВ ЧР2(М5)
// COMMENT-SOURCE khlam.be:1070 ЗАПИСАТЬ В РЯД2
// COMMENT-SOURCE khlam.be:1071 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000027167002
    emit_word(W_0440, f);
    // --- WORD 0441 @ 067062 ---
// GENERATED/FROM-LST khlam.lst:1137 N_GEN 1141 КОМАНДА 00 30 67031  ПБ    ЗС4
// COMMENT-SOURCE khlam.be:1072 ВЫЗОВ ЧР2
// COMMENT-SOURCE khlam.be:1073 ПЕРЕХОД К ЗС4
// COMMENT-SOURCE khlam.be:1074 ДОС - ДИСПЕТЧЕР ОБСЛУЖИВАНИЯ МД (ВХОД ИЗ ГРП)
// COMMENT-SOURCE khlam.be:1075 ПО БИТАМ 46-45 ВЫБИРАЕТ ПРО, ПО БИТАМ 26-25 -
// ПРОХ.
// COMMENT-SOURCE khlam.be:1076 ВХОД: ШЗПОМД=ШКАЛА ЗАПРОСОВ
// COMMENT-SOURCE khlam.be:1077 ВЫХОД: ПЕРЕХОД К ПРО ИЛИ ПРОХ
// COMMENT-SOURCE khlam.be:1078 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:1079 ВЫЗЫВАЕТ: ПРО, ПРОХ
// PROVENANCE lst-code LST-PROVED  OBJECT 0306703102200000
    emit_word(W_0441, f);
    // === SECTION: ДОС ===
    // --- WORD 0442 @ 067063 ---
// GENERATED/FROM-LST khlam.lst:1146 N_GEN 1149 КОМАНДА 00 010 0000 ДОС СЧ
// ШЗПОМД
// GENERATED/FROM-LST khlam.lst:1147 N_GEN 1150 КОМАНДА 00 011 0000 И Е46Е45
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46Е45=000542 +extra 10000
// COMMENT-SOURCE khlam.be:1081 ШКАЛА ЗАПРОСОВ ОБМЕНА С МД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010376200110542
    emit_word(W_0442, f);
    // --- WORD 0443 @ 067064 ---
// GENERATED/FROM-LST khlam.lst:1148 N_GEN 1151 КОМАНДА 00 26 67066  ПО    Д1000
// GENERATED/FROM-LST khlam.lst:1149 N_GEN 1152 КОМАНДА 00 023 0000  НЕД
// COMMENT-SOURCE khlam.be:1082 ВЫДЕЛИТЬ БИТЫ 46-45
// COMMENT-SOURCE khlam.be:1083 ЕСЛИ 0 → Д1000
// PROVENANCE lst-code LST-PROVED  OBJECT 0266706600230000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 067065 ---
// GENERATED/FROM-LST khlam.lst:1150 N_GEN 1153 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST khlam.lst:1151 N_GEN 1154 КОМАНДА 00 30  0000  ПБ    ПРО
// GENERATED/N2 R: +ДИСКИ/ПРО=073742 +extra 00000
// COMMENT-SOURCE khlam.be:1084 НАЙТИ СТАРШИЙ БИТ
// COMMENT-SOURCE khlam.be:1085 СОХРАНИТЬ В М16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001603073742
    emit_word(W_0444, f);
    // === SECTION: Д1000 ===
    // --- WORD 0445 @ 067066 ---
// GENERATED/FROM-LST khlam.lst:1158 N_GEN 1161 КОМАНДА 00 010 0000 Д1000 СЧ
// ШЗПОМД
// GENERATED/FROM-LST khlam.lst:1159 N_GEN 1162 КОМАНДА 00 011 0000 И Е26Е25
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е26Е25=000511 +extra 10000
// COMMENT-SOURCE khlam.be:1086 ПЕРЕХОД К ПРО
// COMMENT-SOURCE khlam.be:1087 Д1000 - ВЕТВЬ ДОС ДЛЯ БИТОВ 26-25 (ПРОХ)
// COMMENT-SOURCE khlam.be:1088 ВХОД: ШЗПОМД
// COMMENT-SOURCE khlam.be:1089 ВЫХОД: М16=НОМЕР НАПРАВЛЕНИЯ, ПЕРЕХОД К ПРОХ
// COMMENT-SOURCE khlam.be:1090 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:1091 ВЫЗЫВАЕТ: ПРОХ
// COMMENT-SOURCE khlam.be:1093 СНОВА ШКАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010376200110511
    emit_word(W_0445, f);
    // --- WORD 0446 @ 067067 ---
// GENERATED/FROM-LST khlam.lst:1160 N_GEN 1163 КОМАНДА 00 26  0000  ПО    Д10
// GENERATED/FROM-LST khlam.lst:1161 N_GEN 1164 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/N2 L: +ДИСКИ/Д10=074064 +extra 00000
// COMMENT-SOURCE khlam.be:1094 ВЫДЕЛИТЬ БИТЫ 26-25
// COMMENT-SOURCE khlam.be:1095 ЕСЛИ 0 → Д10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267406400360054
    emit_word(W_0446, f);
    // --- WORD 0447 @ 067070 ---
// GENERATED/FROM-LST khlam.lst:1162 N_GEN 1165 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST khlam.lst:1163 N_GEN 1166 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE khlam.be:1096 СДВИГ ВЛЕВО НА 20
// COMMENT-SOURCE khlam.be:1097 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400016
    emit_word(W_0447, f);
    // --- WORD 0448 @ 067071 ---
// GENERATED/FROM-LST khlam.lst:1164 N_GEN 1167 КОМАНДА 00 30  0000  ПБ    ПРОХ
// GENERATED/N2 L: +ДИСКИ/ПРОХ=073743 +extra 00000
// COMMENT-SOURCE khlam.be:1098 СОХРАНИТЬ
// COMMENT-SOURCE khlam.be:1099 ПЕРЕХОД К ПРОХ
// COMMENT-SOURCE khlam.be:1100 ЗАКВЫП - ЗАВЕРШЕНИЕ ЗАКАЗА: ВЫЗОВ ОСВУ И ВОЗВРАТ
// COMMENT-SOURCE khlam.be:1101 ВХОД: М6=БАЗА, М12=НОМЕР ЗАДАЧИ, М5=АДРЕС
// ВОЗВРАТА
// COMMENT-SOURCE khlam.be:1102 ВЫХОД: РЕСУРС ОСВОБОЖДЁН, ВОЗВРАТ ПО (М5)
// COMMENT-SOURCE khlam.be:1103 ИСПОЛЬЗУЕТ: М5, М6, М12, М16
// COMMENT-SOURCE khlam.be:1104 ВЫЗЫВАЕТ: ОСВУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307374302200000
    emit_word(W_0448, f);
    // === SECTION: ЗАКВЫП ===
    // --- WORD 0449 @ 067072 ---
// GENERATED/FROM-LST khlam.lst:1172 N_GEN 1174 КОМАНДА 00 26 67073 ЗАКВЫП ПО
// ЗКВ
// GENERATED/FROM-LST khlam.lst:1173 N_GEN 1175 КОМАНДА 16 24 00004 УИА 4(М16)
// COMMENT-SOURCE khlam.be:1106 ЕСЛИ 0 → ЗКВ
// PROVENANCE lst-code LST-PROVED  OBJECT 0266707372400004
    emit_word(W_0449, f);
    // === SECTION: ЗКВ ===
    // --- WORD 0450 @ 067073 ---
// GENERATED/FROM-LST khlam.lst:1180 N_GEN 1182 КОМАНДА 00 22 00000  ЗКВ    МОДА
// GENERATED/FROM-LST khlam.lst:1181 N_GEN 1183 КОМАНДА 06 31 66722 ПВ ОСВУ(М6)
// COMMENT-SOURCE khlam.be:1107 М16=4
// COMMENT-SOURCE khlam.be:1108 ЗКВ - ТОЧКА ВОЗВРАТА ЗАКВЫП ПОСЛЕ ОСВУ
// COMMENT-SOURCE khlam.be:1109 ВХОД: М5=АДРЕС ВОЗВРАТА, М12=НОМЕР ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1110 ВЫХОД: М16=М12, ВОЗВРАТ ПО (М5)
// COMMENT-SOURCE khlam.be:1111 ИСПОЛЬЗУЕТ: М5, М12, М16
// COMMENT-SOURCE khlam.be:1112 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1114 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000033166722
    emit_word(W_0450, f);
    // --- WORD 0451 @ 067074 ---
// GENERATED/FROM-LST khlam.lst:1182 N_GEN 1184 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST khlam.lst:1183 N_GEN 1185 КОМАНДА 12 044 0016 УИИ М16(М12)
// COMMENT-SOURCE khlam.be:1115 ВЫЗОВ ОСВУ
// COMMENT-SOURCE khlam.be:1116 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000350440016
    emit_word(W_0451, f);
    // --- WORD 0452 @ 067075 ---
// GENERATED/FROM-LST khlam.lst:1186 N_GEN 1186 КОМАНДА 00 010 0000  СЧ    ЯКУС
// GENERATED/FROM-LST khlam.lst:1187 N_GEN 1187 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/N2 L: +ДИСП70/ЯКУС=001340 +extra 00000
// COMMENT-SOURCE khlam.be:1117 М16=М12
// COMMENT-SOURCE khlam.be:1118 ВЗЯТЬ ЯКУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134027000000
    emit_word(W_0452, f);
    // === SECTION: ЗСС1 ===
    // --- WORD 0453 @ 067076 ---
// GENERATED/FROM-LST khlam.lst:1194 N_GEN 1194 КОМАНДА 16 010 0000 ЗСС1 СЧ
// СОД-3(М16)
// GENERATED/FROM-LST khlam.lst:1195 N_GEN 1195 КОМАНДА 00 011 0000 И Е24П17
// GENERATED/N2 L: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
// GENERATED/N2 R: +КИТ/Е24П17=072107 +extra 10000
// COMMENT-SOURCE khlam.be:1119 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:1120 ЗСС1 - ЧТЕНИЕ СОД (СОСТОЯНИЕ УСТРОЙСТВ МД)
// COMMENT-SOURCE khlam.be:1121 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1122 ВЫХОД: СМ=СОД(М16)
// COMMENT-SOURCE khlam.be:1123 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1124 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1126 ВЗЯТЬ СОД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110337401112107
    emit_word(W_0453, f);
    // === SECTION: .НЕТ1 ===
    // --- WORD 0454 @ 067077 ---
// GENERATED/FROM-LST khlam.lst:1199 N_GEN 1199 КОМАНДА 00 26 0000 ПО ДИК71
// !РАБОТА К-71 , ЕСЛИ 0 ДИК71
// GENERATED/FROM-LST khlam.lst:1201 N_GEN 1201 КОМАНДА 00 30  0000  ПБ    ПС1
// GENERATED/N2 L: +МОТТ/ДИК71=077605 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ПС1=073757 +extra 00000
// COMMENT-SOURCE khlam.be:1127 ВЫДЕЛИТЬ РАЗРЯДЫ 24-17
// COMMENT-SOURCE khlam.be:1129 УСЛОВНАЯ КОМПИЛЯЦИЯ
// COMMENT-SOURCE khlam.be:1130 по	зсс               , ЗАКОММЕНТИРОВАННАЯ СТРОКА
// COMMENT-SOURCE khlam.be:1133 ЕСЛИ 0 → ДИК71
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267760503073757
    emit_word(W_0454, f);
    // === SECTION: Д101 ===
    // --- WORD 0455 @ 067100 ---
// GENERATED/FROM-LST khlam.lst:1210 N_GEN 1210 КОМАНДА 00 010 0000 Д101 СЧ
// НЕТНАП
// GENERATED/FROM-LST khlam.lst:1211 N_GEN 1211 КОМАНДА 16 011 0000 И
// ОЖОСВ-3(М16)
// GENERATED/N2 L: +ДИСП70/НЕТНАП=005171 +extra 00000
// GENERATED/N2 R: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 10000
// COMMENT-SOURCE khlam.be:1135 ПЕРЕХОД К ПС1
// COMMENT-SOURCE khlam.be:1136 !МАЛ. КОН. Р З Х
// COMMENT-SOURCE khlam.be:1137 Д101 - ПРОВЕРКА ОЖИДАНИЯ ОСВОБОЖДЕНИЯ
// НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:1138 ЕСЛИ ЕСТЬ ОЖИДАЮЩИЕ ЗАДАЧИ - СБРОС БИТА 48 И К
// ДЗС.
// COMMENT-SOURCE khlam.be:1139 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1140 ВЫХОД: ОЖОСВ ОБНОВЛЕНА, ПЕРЕХОД К НЕОБ ИЛИ ДЗС
// COMMENT-SOURCE khlam.be:1141 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:1142 ВЫЗЫВАЕТ: ДЗС
// COMMENT-SOURCE khlam.be:1144 ВЗЯТЬ НЕТНАП
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010517171112147
    emit_word(W_0455, f);
    // --- WORD 0456 @ 067101 ---
// GENERATED/FROM-LST khlam.lst:1212 N_GEN 1212 КОМАНДА 00 26 67103  ПО    НЕОБ
// GENERATED/FROM-LST khlam.lst:1213 N_GEN 1213 КОМАНДА 00 012 0103  НТЖ   Е48
// COMMENT-SOURCE khlam.be:1145 ПРОВЕРИТЬ ОЖИДАНИЕ
// COMMENT-SOURCE khlam.be:1146 ЕСЛИ 0 → НЕОБ
// PROVENANCE lst-code LST-PROVED  OBJECT 0266710300120103
    emit_word(W_0456, f);
    // --- WORD 0457 @ 067102 ---
// GENERATED/FROM-LST khlam.lst:1214 N_GEN 1214 КОМАНДА 00 30 67112  ПБ    ДЗС
// COMMENT-SOURCE khlam.be:1147 ИНВЕРТИРОВАТЬ БИТ 48
// COMMENT-SOURCE khlam.be:1148 ПЕРЕХОД К ДЗС
// COMMENT-SOURCE khlam.be:1149 НЕОБ - ЗАПИСЬ ОЖОСВ (ОЖИДАНИЕ ОСВОБОЖДЕНИЯ)
// COMMENT-SOURCE khlam.be:1150 ВХОД: М16=НАПРАВЛЕНИЕ, СМ
// COMMENT-SOURCE khlam.be:1151 ВЫХОД: ОЖОСВ(М16)=СМ
// COMMENT-SOURCE khlam.be:1152 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:1153 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 0306711202200000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 067103 ---
// GENERATED/FROM-LST khlam.lst:1222 N_GEN 1221 КОМАНДА 16 000 0000 НЕОБ ЗП
// ОЖОСВ-3(М16)
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1155 ЗАПИСАТЬ В ОЖОСВ
// COMMENT-SOURCE khlam.be:1156 ЗС100 - ЧТЕНИЕ ШОЧЛ (ШКАЛА ОЧЕРЕДИ ЛИСТОВ)
// COMMENT-SOURCE khlam.be:1157 ВХОД: М3=НОМЕР НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:1158 ВЫХОД: СМ=ШОЧЛ(М3)
// COMMENT-SOURCE khlam.be:1159 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1160 ВЫЗЫВАЕТ: -
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7100214702200000
    emit_word(W_0458, f);
    // === SECTION: ЗС100 ===
    // --- WORD 0459 @ 067104 ---
// GENERATED/FROM-LST khlam.lst:1230 N_GEN 1228 КОМАНДА 03 010 0000 ЗС100 СЧ
// ШОЧЛ(М3)
// GENERATED/FROM-LST khlam.lst:1231 N_GEN 1229 КОМАНДА 00 011 0000  И     СИСТ
// GENERATED/N2 L: +КИТ/ШОЧЛ=072156 +extra 00000
// GENERATED/N2 R: +КИТ/СИСТ=072266 +extra 10000
// COMMENT-SOURCE khlam.be:1162 ВЗЯТЬ ШОЧЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1510215601112266
    emit_word(W_0459, f);
    // --- WORD 0460 @ 067105 ---
// GENERATED/FROM-LST khlam.lst:1232 N_GEN 1230 КОМАНДА 00 27 67107  ПЕ    ЗС10А
// GENERATED/FROM-LST khlam.lst:1233 N_GEN 1231 КОМАНДА 03 010 0000 СЧ ШОЧЛ(М3)
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 00000
// COMMENT-SOURCE khlam.be:1163 ПРИМЕНИТЬ К СИСТЕМНОЙ ШКАЛЕ
// COMMENT-SOURCE khlam.be:1164 ЕСЛИ НЕ 0 → ЗС10А
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276710715102156
    emit_word(W_0460, f);
    // --- WORD 0461 @ 067106 ---
// GENERATED/FROM-LST khlam.lst:1234 N_GEN 1232 КОМАНДА 00 26 67204  ПО    ДИ
// COMMENT-SOURCE khlam.be:1165 СНОВА ШОЧЛ
// COMMENT-SOURCE khlam.be:1166 ЕСЛИ 0 → ДИ
// COMMENT-SOURCE khlam.be:1167 ЗС10А - ПОИСК СВОБОДНОЙ ЗАПИСИ В ОЧЕРЕДИ МД
// (НЕД)
// COMMENT-SOURCE khlam.be:1168 ВХОД: М2=БАЗА, М3=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1169 ВЫХОД: НАЙДЕНА СВОБОДНАЯ ЗАПИСЬ
// COMMENT-SOURCE khlam.be:1170 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1171 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 0266720402200000
    emit_word(W_0461, f);
    // === SECTION: ЗС10А ===
    // --- WORD 0462 @ 067107 ---
// GENERATED/FROM-LST khlam.lst:1242 N_GEN 1239 КОМАНДА 00 023 0000  ЗС10А  НЕД
// GENERATED/FROM-LST khlam.lst:1243 N_GEN 1240 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE khlam.be:1173 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400014
    emit_word(W_0462, f);
    // --- WORD 0463 @ 067110 ---
// GENERATED/FROM-LST khlam.lst:1244 N_GEN 1241 КОМАНДА 00 30  0000  ПБ    Д1
// GENERATED/N2 L: +ДИСКИ/Д1=073562 +extra 00000
// COMMENT-SOURCE khlam.be:1174 СОХРАНИТЬ
// COMMENT-SOURCE khlam.be:1175 ПЕРЕХОД К Д1
// COMMENT-SOURCE khlam.be:1176 ДЗ - ЧТЕНИЕ ОЖОСВ (ОЖИДАНИЕ ОСВОБОЖДЕНИЯ)
// COMMENT-SOURCE khlam.be:1177 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1178 ВЫХОД: СМ=ОЖОСВ(М16)
// COMMENT-SOURCE khlam.be:1179 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1180 ВЫЗЫВАЕТ: -
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307356202200000
    emit_word(W_0463, f);
    // === SECTION: ДЗ ===
    // --- WORD 0464 @ 067111 ---
// GENERATED/FROM-LST khlam.lst:1254 N_GEN 1248 КОМАНДА 16 010 0000 ДЗ СЧ
// ОЖОСВ-3(М16)
// GENERATED/FROM-LST khlam.lst:1255 N_GEN 1249 КОМАНДА 00 011 0000 И НЕТНАП
// !МАЛ. НЕТНАП = В’7707 7777 7777 7777’ , ПРОВЕРИТЬ ПРО ЕР
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/НЕТНАП=005171 +extra 10000
// COMMENT-SOURCE khlam.be:1182 ВЗЯТЬ ОЖОСВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110214700115171
    emit_word(W_0464, f);
    // === SECTION: ДЗС ===
    // --- WORD 0465 @ 067112 ---
// GENERATED/FROM-LST khlam.lst:1262 N_GEN 1256 КОМАНДА 00 27 67117 ДЗС ПЕ Д110
// GENERATED/FROM-LST khlam.lst:1263 N_GEN 1257 КОМАНДА 06 24 0000 УИА Д7В(М6)
// GENERATED/N2 R: +ДИСКИ/Д7В=073670 +extra 00000
// COMMENT-SOURCE khlam.be:1183 ПРОВЕРИТЬ
// COMMENT-SOURCE khlam.be:1184 ДЗС - ПЕРЕХОД К Д110 ЕСЛИ ЕСТЬ ОЖИДАЮЩИЕ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1185 ВХОД: СМ=ОЖОСВ(М16)
// COMMENT-SOURCE khlam.be:1186 ВЫХОД: ПЕРЕХОД К Д110 ИЛИ ДАЛЬШЕ
// COMMENT-SOURCE khlam.be:1187 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1188 ВЫЗЫВАЕТ: Д110
// COMMENT-SOURCE khlam.be:1190 ЕСЛИ НЕ 0 → Д110
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276711732473670
    emit_word(W_0465, f);
    // === SECTION: Д3А ===
    // --- WORD 0466 @ 067113 ---
// GENERATED/FROM-LST khlam.lst:1270 N_GEN 1264 КОМАНДА 00 24 02003 Д3А УИА
// ’2003’
// GENERATED/FROM-LST khlam.lst:1271 N_GEN 1265 КОМАНДА 16 000 0000 ЗП
// ОЖОСВ-3(М16)
// GENERATED/N2 R: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1191 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:1192 Д3А - БЛОКИРОВКА ПРЕРЫВАНИЙ (НАЧАЛО Д3)
// COMMENT-SOURCE khlam.be:1193 ВХОД: -
// COMMENT-SOURCE khlam.be:1194 ВЫХОД: ПРЕРЫВАНИЯ ЗАБЛОКИРОВАНЫ
// COMMENT-SOURCE khlam.be:1195 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:1196 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1198 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200371002147
    emit_word(W_0466, f);
    // --- WORD 0467 @ 067114 ---
// GENERATED/FROM-LST khlam.lst:1272 N_GEN 1266 КОМАНДА 00 010 0000 СЧ ШЗПОМД
// GENERATED/FROM-LST khlam.lst:1273 N_GEN 1267 КОМАНДА 16 015 0104 ИЛИ Е47(М16)
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE khlam.be:1199 ЗАПИСАТЬ В ОЖОСВ
// COMMENT-SOURCE khlam.be:1200 ШКАЛА ЗАПРОСОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010376270150104
    emit_word(W_0467, f);
    // --- WORD 0468 @ 067115 ---
// GENERATED/FROM-LST khlam.lst:1274 N_GEN 1268 КОМАНДА 00 012 0113  НТЖ   Е40
// GENERATED/FROM-LST khlam.lst:1275 N_GEN 1269 КОМАНДА 00 000 0000 ЗП ШЗПОМД
// GENERATED/N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE khlam.be:1201 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE khlam.be:1202 СБРОСИТЬ БИТ 40
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012011300003762
    emit_word(W_0468, f);
    // --- WORD 0469 @ 067116 ---
// GENERATED/FROM-LST khlam.lst:1276 N_GEN 1270 КОМАНДА 06 30 00000  ПБ    (М6)
// COMMENT-SOURCE khlam.be:1203 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:1204 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:1205 Д110 - ЧТЕНИЕ ОЖОСВ (ВХОД ИЗ ДЗС)
// COMMENT-SOURCE khlam.be:1206 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1207 ВЫХОД: СМ=ОЖОСВ(М16)
// COMMENT-SOURCE khlam.be:1208 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1209 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 3300000002200000
    emit_word(W_0469, f);
    // === SECTION: Д110 ===
    // --- WORD 0470 @ 067117 ---
// GENERATED/FROM-LST khlam.lst:1284 N_GEN 1277 КОМАНДА 16 010 0000 Д110 СЧ
// ОЖОСВ-3(М16)
// GENERATED/FROM-LST khlam.lst:1285 N_GEN 1278 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE khlam.be:1211 ВЗЯТЬ ОЖОСВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110214700112650
    emit_word(W_0470, f);
    // --- WORD 0471 @ 067120 ---
// GENERATED/FROM-LST khlam.lst:1286 N_GEN 1279 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST khlam.lst:1287 N_GEN 1280 КОМАНДА 00 27  0000  ПЕ    Д11
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/N2 R: +ДИСКИ/Д11=074004 +extra 00000
// COMMENT-SOURCE khlam.be:1212 ВЫДЕЛИТЬ РАЗРЯДЫ 24-1
// COMMENT-SOURCE khlam.be:1213 СРАВНИТЬ С 377
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012054602774004
    emit_word(W_0471, f);
    // --- WORD 0472 @ 067121 ---
// GENERATED/FROM-LST khlam.lst:1288 N_GEN 1281 КОМАНДА 06 24 0000 УИА ОПРГД(М6)
// GENERATED/FROM-LST khlam.lst:1289 N_GEN 1282 КОМАНДА 00 30 67113  ПБ    Д3А
// GENERATED/N2 L: +ДИСКИ/ОПРГД=073630 +extra 00000
// COMMENT-SOURCE khlam.be:1214 ЕСЛИ НЕ РАВНО → Д11
// COMMENT-SOURCE khlam.be:1215 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3247363003067113
    emit_word(W_0472, f);
    // === SECTION: ОСЖ ===
    // --- WORD 0473 @ 067122 ---
// GENERATED/FROM-LST khlam.lst:1296 N_GEN 1289 КОМАНДА 16 010 0000 ОСЖ СЧ
// ОСУ-3(М16)
// GENERATED/FROM-LST khlam.lst:1297 N_GEN 1290 КОМАНДА 17 011 0000 И
// Е32П25(М17)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 -literal 00003 +extra 00000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE khlam.be:1216 ПЕРЕХОД К Д3А
// COMMENT-SOURCE khlam.be:1217 ОСЖ - ОЖИДАНИЕ ОСВОБОЖДЕНИЯ УСТРОЙСТВ МД
// COMMENT-SOURCE khlam.be:1218 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1219 ВЫХОД: УСТРОЙСТВА ОСВОБОЖДЕНЫ ИЛИ ЗАДАЧА ОЖИДАЕТ
// COMMENT-SOURCE khlam.be:1220 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1221 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1223 ВЗЯТЬ ОСУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110341775112106
    emit_word(W_0473, f);
    // --- WORD 0474 @ 067123 ---
// GENERATED/FROM-LST khlam.lst:1298 N_GEN 1291 КОМАНДА 11 26 00000  ПО    (М11)
// GENERATED/FROM-LST khlam.lst:1299 N_GEN 1292 КОМАНДА 00 000 0000  ЗП    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE khlam.be:1224 ВЫДЕЛИТЬ БИТЫ 32-25
// COMMENT-SOURCE khlam.be:1225 ЕСЛИ 0 → ВОЗВРАТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4660000001003361
    emit_word(W_0474, f);
    // --- WORD 0475 @ 067124 ---
// GENERATED/FROM-LST khlam.lst:1300 N_GEN 1293 КОМАНДА 00 30  0000  ПБ    ОС4А
// GENERATED/N2 L: +ДИСКИ/ОС4А=074141 +extra 00000
// COMMENT-SOURCE khlam.be:1226 ЗАПИСАТЬ В РС
// COMMENT-SOURCE khlam.be:1227 ПЕРЕХОД К ОС4А
// COMMENT-SOURCE khlam.be:1228 ОСВМ - ОСВОБОЖДЕНИЕ ГРУППЫ МЛ (СЛОВО РС)
// COMMENT-SOURCE khlam.be:1229 ВХОД: РС=СОСТОЯНИЕ
// COMMENT-SOURCE khlam.be:1230 ВЫХОД: РЕСУРС ОСВОБОЖДЁН
// COMMENT-SOURCE khlam.be:1231 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:1232 ВЫЗЫВАЕТ: -
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307414102200000
    emit_word(W_0475, f);
    // === SECTION: ОСВМ ===
    // --- WORD 0476 @ 067125 ---
// GENERATED/FROM-LST khlam.lst:1308 N_GEN 1300 КОМАНДА 00 010 0000 ОСВМ СЧ РС
// GENERATED/FROM-LST khlam.lst:1309 N_GEN 1301 КОМАНДА 15 012 0103 НТЖ Е48(М15)
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE khlam.be:1234 ВЗЯТЬ РС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110336164120103
    emit_word(W_0476, f);
    // --- WORD 0477 @ 067126 ---
// GENERATED/FROM-LST khlam.lst:1310 N_GEN 1302 КОМАНДА 00 000 0000  ЗП    РС
// GENERATED/FROM-LST khlam.lst:1311 N_GEN 1303 КОМАНДА 00 30  0000  ПБ    ОС4+2
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ОС4=074137 +literal 00002 +extra 00000
// COMMENT-SOURCE khlam.be:1235 СБРОСИТЬ БИТ 48
// COMMENT-SOURCE khlam.be:1236 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100336103074141
    emit_word(W_0477, f);
    // === SECTION: ВЫЗА ===
    // --- WORD 0478 @ 067127 ---
// GENERATED/FROM-LST khlam.lst:1320 N_GEN 1310 КОМАНДА 00 042 0006 ВЫЗА СЧИ М6
// GENERATED/FROM-LST khlam.lst:1321 N_GEN 1311 КОМАНДА 00 000 0000  ЗП    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE khlam.be:1237 ПЕРЕХОД К ОС4+2
// COMMENT-SOURCE khlam.be:1238 ВЫЗА - ЗАПОМИНАНИЕ АДРЕСА ВОЗВРАТА (М6)
// COMMENT-SOURCE khlam.be:1239 ВХОД: М6=АДРЕС
// COMMENT-SOURCE khlam.be:1240 ВЫХОД: М6 ЗАПОМНЕН, ДАЛЕЕ ВЫЗАВ
// COMMENT-SOURCE khlam.be:1241 ИСПОЛЬЗУЕТ: М6
// COMMENT-SOURCE khlam.be:1242 ВЫЗЫВАЕТ: ВЫЗАВ
// COMMENT-SOURCE khlam.be:1244 СЧИТАТЬ М6
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000601003361
    emit_word(W_0478, f);
    // === SECTION: ВЫЗАВ ===
    // --- WORD 0479 @ 067130 ---
// GENERATED/FROM-LST khlam.lst:1328 N_GEN 1318 КОМАНДА 16 044 0006 ВЫЗАВ УИИ
// М6(М16)
// GENERATED/FROM-LST khlam.lst:1329 N_GEN 1319 КОМАНДА 15 044 0010 УИИ М10(М15)
// COMMENT-SOURCE khlam.be:1245 ЗАПИСАТЬ В РС
// COMMENT-SOURCE khlam.be:1246 ВЫЗАВ - ВОССТАНОВЛЕНИЕ АДРЕСА ВОЗВРАТА (М16=М6)
// COMMENT-SOURCE khlam.be:1247 ВХОД: М6=АДРЕС, М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1248 ВЫХОД: М16=М6
// COMMENT-SOURCE khlam.be:1249 ИСПОЛЬЗУЕТ: М6, М16
// COMMENT-SOURCE khlam.be:1250 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1252 М6=М16
// PROVENANCE lst-code LST-PROVED  OBJECT 7044000664440010
    emit_word(W_0479, f);
    // --- WORD 0480 @ 067131 ---
// GENERATED/FROM-LST khlam.lst:1330 N_GEN 1320 КОМАНДА 00 010 0000  СЧ    ПАВ
// GENERATED/FROM-LST khlam.lst:1331 N_GEN 1321 КОМАНДА 00 26  0000  ПО    ВАВ
// GENERATED/N2 L: +ДИСКИ/ПАВ=073525 +extra 00000
// GENERATED/N2 R: +ГЕНС/ВАВ=070226 +extra 00000
// COMMENT-SOURCE khlam.be:1253 М10=М15
// COMMENT-SOURCE khlam.be:1254 ВЗЯТЬ ПАВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110352502670226
    emit_word(W_0480, f);
    // --- WORD 0481 @ 067132 ---
// GENERATED/FROM-LST khlam.lst:1332 N_GEN 1322 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST khlam.lst:1333 N_GEN 1323 КОМАНДА 07 30 00000 ПБ (М7)
// !МАЛ. НА АВМД , ПЕРЕХОД ПО М7
// COMMENT-SOURCE khlam.be:1255 ЕСЛИ 0 → ВАВ
// COMMENT-SOURCE khlam.be:1256 СОХРАНИТЬ В М7
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000737000000
    emit_word(W_0481, f);
    // === SECTION: ОСС ===
    // --- WORD 0482 @ 067133 ---
// GENERATED/FROM-LST khlam.lst:1340 N_GEN 1330 КОМАНДА 00 23 0000 ОСС МОД РС
// GENERATED/FROM-LST khlam.lst:1341 N_GEN 1331 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE khlam.be:1257 ПЕРЕХОД ПО М7
// COMMENT-SOURCE khlam.be:1258 ОСС - МОДИФИКАЦИЯ СЛОВА РС (ОСВОБОЖДЕНИЕ МЛ)
// COMMENT-SOURCE khlam.be:1259 ВХОД: М1=БАЗА
// COMMENT-SOURCE khlam.be:1260 ВЫХОД: РС ОБНОВЛЕНО
// COMMENT-SOURCE khlam.be:1261 ИСПОЛЬЗУЕТ: М1
// COMMENT-SOURCE khlam.be:1262 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1264 МОДИФИКАЦИЯ ПО РС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0237336132400000
    emit_word(W_0482, f);
    // === SECTION: ОС1 ===
    // --- WORD 0483 @ 067134 ---
// GENERATED/FROM-LST khlam.lst:1350 N_GEN 1340 КОМАНДА 16 010 0000 ОС1 СЧ
// П3700(М16)
// GENERATED/FROM-LST khlam.lst:1351 N_GEN 1341 КОМАНДА 00 26 67152  ПО    ОСТ
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// COMMENT-SOURCE khlam.be:1265 УСТАНОВИТЬ М6
// COMMENT-SOURCE khlam.be:1266 !МАЛ. НАЧ. РЗХ
// COMMENT-SOURCE khlam.be:1267 ОС1 - ОСВОБОЖДЕНИЕ УСТРОЙСТВ МД (ВХОД ИЗ ОСЕ)
// COMMENT-SOURCE khlam.be:1268 АНАЛИЗ ПРИНАДЛЕЖНОСТИ ОБЩЕМУ ДИСКУ (П3700).
// COMMENT-SOURCE khlam.be:1269 ВХОД: М11, М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1270 ВЫХОД: ПЕРЕХОД К ОСТ ИЛИ ДИСВХ3
// COMMENT-SOURCE khlam.be:1271 ИСПОЛЬЗУЕТ: М11, М16
// COMMENT-SOURCE khlam.be:1272 ВЫЗЫВАЕТ: ДИСВХ3
// COMMENT-SOURCE khlam.be:1274 ПРОВЕРИТЬ ДИСК 3700
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110346702667152
    emit_word(W_0483, f);
    // --- WORD 0484 @ 067135 ---
// GENERATED/FROM-LST khlam.lst:1352 N_GEN 1342 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST khlam.lst:1353 N_GEN 1343 КОМАНДА 00 036 0031  СДА   64-39
// COMMENT-SOURCE khlam.be:1275 ЕСЛИ 0 → ОСТ
// COMMENT-SOURCE khlam.be:1276 НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360031
    emit_word(W_0484, f);
    // --- WORD 0485 @ 067136 ---
// GENERATED/FROM-LST khlam.lst:1354 N_GEN 1344 КОМАНДА 00 012 0000 НТЖ НОММЛ1
// GENERATED/FROM-LST khlam.lst:1355 N_GEN 1345 КОМАНДА 00 011 0111  И     Е42
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 20000
// COMMENT-SOURCE khlam.be:1277 СДВИГ ВЛЕВО НА 39
// COMMENT-SOURCE khlam.be:1278 СРАВНИТЬ С НОММЛ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012060600110111
    emit_word(W_0485, f);
    // --- WORD 0486 @ 067137 ---
// GENERATED/FROM-LST khlam.lst:1356 N_GEN 1346 КОМАНДА 00 27 67152  ПЕ    ОСТ
// GENERATED/FROM-LST khlam.lst:1357 N_GEN 1347 КОМАНДА 00 010 0000  СЧ    РАОБЩ
// GENERATED/N2 R: +ДИСКИ/РАОБЩ=073506 +extra 00000
// COMMENT-SOURCE khlam.be:1279 ВЫДЕЛИТЬ БИТ 42
// COMMENT-SOURCE khlam.be:1280 ЕСЛИ НЕ СОВПАЛ → ОСТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276715201103506
    emit_word(W_0486, f);
    // --- WORD 0487 @ 067140 ---
// GENERATED/FROM-LST khlam.lst:1358 N_GEN 1348 КОМАНДА 00 011 0000 И Е48П42
// GENERATED/FROM-LST khlam.lst:1359 N_GEN 1349 КОМАНДА 00 26 67152  ПО    ОСТ
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE khlam.be:1281 ВЗЯТЬ РАОБЩ
// COMMENT-SOURCE khlam.be:1282 ВЫДЕЛИТЬ БИТЫ 48-42
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111213502667152
    emit_word(W_0487, f);
    // --- WORD 0488 @ 067141 ---
// GENERATED/FROM-LST khlam.lst:1360 N_GEN 1350 КОМАНДА 11 24 00061 УИА 49(М11)
// GENERATED/FROM-LST khlam.lst:1361 N_GEN 1351 КОМАНДА 05 31 66761 ПВ ЗСС(М5)
// COMMENT-SOURCE khlam.be:1283 ЕСЛИ 0 → ОСТ
// COMMENT-SOURCE khlam.be:1284 М11=49
// PROVENANCE lst-code LST-PROVED  OBJECT 4640006127166761
    emit_word(W_0488, f);
    // --- WORD 0489 @ 067142 ---
// GENERATED/FROM-LST khlam.lst:1362 N_GEN 1352 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST khlam.lst:1363 N_GEN 1353 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE khlam.be:1285 ВЫЗОВ ЗСС
// COMMENT-SOURCE khlam.be:1286 НОМЕР ЭВМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100111163
    emit_word(W_0489, f);
    // --- WORD 0490 @ 067143 ---
// GENERATED/FROM-LST khlam.lst:1364 N_GEN 1354 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST khlam.lst:1365 N_GEN 1355 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 00000
// COMMENT-SOURCE khlam.be:1287 ВЫДЕЛИТЬ 3 БИТА
// COMMENT-SOURCE khlam.be:1288 СОХРАНИТЬ В М11
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001100100436
    emit_word(W_0490, f);
    // --- WORD 0491 @ 067144 ---
// GENERATED/FROM-LST khlam.lst:1366 N_GEN 1356 КОМАНДА 11 012 0156 НТЖ Е5(М11)
// GENERATED/FROM-LST khlam.lst:1367 N_GEN 1357 КОМАНДА 00 015 0000  ИЛИ   РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 50000
// COMMENT-SOURCE khlam.be:1289 КОНСТАНТА 17
// COMMENT-SOURCE khlam.be:1290 ИНВЕРТИРОВАТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4412015601153426
    emit_word(W_0491, f);
    // --- WORD 0492 @ 067145 ---
// GENERATED/FROM-LST khlam.lst:1368 N_GEN 1358 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST khlam.lst:1369 N_GEN 1359 КОМАНДА 11 24 00057 УИА 47(М11)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:1291 ОБЪЕДИНИТЬ С РЯД2
// COMMENT-SOURCE khlam.be:1292 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100342646400057
    emit_word(W_0492, f);
    // --- WORD 0493 @ 067146 ---
// GENERATED/FROM-LST khlam.lst:1370 N_GEN 1360 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:1371 N_GEN 1361 КОМАНДА 05 31 67002 ПВ ЧР2(М5)
// COMMENT-SOURCE khlam.be:1293 М11=47
// COMMENT-SOURCE khlam.be:1294 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000027167002
    emit_word(W_0493, f);
    // --- WORD 0494 @ 067147 ---
// GENERATED/FROM-LST khlam.lst:1372 N_GEN 1362 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:1373 N_GEN 1363 КОМАНДА 11 31 0000 ПВ
// ДИСВХ3(М11)
// GENERATED/N2 R: +ДИСКИ/ДИСВХ3=074165 +extra 00000
// COMMENT-SOURCE khlam.be:1295 ВЫЗОВ ЧР2
// COMMENT-SOURCE khlam.be:1296 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000047174165
    emit_word(W_0494, f);
    // --- WORD 0495 @ 067150 ---
// GENERATED/FROM-LST khlam.lst:1374 N_GEN 1364 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST khlam.lst:1375 N_GEN 1365 КОМАНДА 00 010 0000  СЧ    РАОБЩ
// GENERATED/N2 R: +ДИСКИ/РАОБЩ=073506 +extra 00000
// COMMENT-SOURCE khlam.be:1297 ВЫЗОВ ДИСВХ3
// COMMENT-SOURCE khlam.be:1298 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200301103506
    emit_word(W_0495, f);
    // --- WORD 0496 @ 067151 ---
// GENERATED/FROM-LST khlam.lst:1376 N_GEN 1366 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST khlam.lst:1377 N_GEN 1367 КОМАНДА 00 000 0000  ЗП    РАОБЩ
// GENERATED/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/N2 R: +ДИСКИ/РАОБЩ=073506 +extra 00000
// COMMENT-SOURCE khlam.be:1299 ВЗЯТЬ РАОБЩ
// COMMENT-SOURCE khlam.be:1300 ВЫДЕЛИТЬ РАЗРЯДЫ 1-25
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111212301003506
    emit_word(W_0496, f);
    // === SECTION: ОСТ ===
    // --- WORD 0497 @ 067152 ---
// GENERATED/FROM-LST khlam.lst:1387 N_GEN 1375 КОМАНДА 00 24 02003 ОСТ УИА
// ’2003’
// GENERATED/FROM-LST khlam.lst:1388 N_GEN 1376 КОМАНДА 00 010 0157  СЧ    Е4
// COMMENT-SOURCE khlam.be:1301 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:1302 !МАЛ. КОН. РЗХ
// COMMENT-SOURCE khlam.be:1303 ОСТ - УСТАНОВКА БИТОВ ЗАХВАТА УСТРОЙСТВ МД
// COMMENT-SOURCE khlam.be:1304 ВХОД: М10, М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1305 ВЫХОД: БИТЫ ЗАХВАТА УСТАНОВЛЕНЫ
// COMMENT-SOURCE khlam.be:1306 ИСПОЛЬЗУЕТ: М10, М16
// COMMENT-SOURCE khlam.be:1307 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1309 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200300100157
    emit_word(W_0497, f);
    // --- WORD 0498 @ 067153 ---
// GENERATED/FROM-LST khlam.lst:1389 N_GEN 1377 КОМАНДА 16 033 0020 УВВ
// ’20’(М16)
// GENERATED/FROM-LST khlam.lst:1390 N_GEN 1378 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE khlam.be:1310 БИТ 4
// COMMENT-SOURCE khlam.be:1311 ЗАПИСЬ В РЕГИСТР КМД
// PROVENANCE lst-code LST-PROVED  OBJECT 7033002000400000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 067154 ---
// GENERATED/FROM-LST khlam.lst:1391 N_GEN 1379 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST khlam.lst:1392 N_GEN 1380 КОМАНДА 16 000 0000 ЗП
// ЗАНКМД-3(М16)
// GENERATED/N2 R: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1312 СБРОС ИНДЕКСА
// COMMENT-SOURCE khlam.be:1313 БИТ 48
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010010371003370
    emit_word(W_0499, f);
    // --- WORD 0500 @ 067155 ---
// GENERATED/FROM-LST khlam.lst:1393 N_GEN 1381 КОМАНДА 00 010 0000 СЧ ОСВЛИН
// GENERATED/FROM-LST khlam.lst:1394 N_GEN 1382 КОМАНДА 16 033 0020 УВВ
// ’20’(М16)
// GENERATED/N2 L: +ДИСКИ/ОСВЛИН=073512 +extra 00000
// COMMENT-SOURCE khlam.be:1314 ЗАПИСАТЬ В ЗАНКМД
// COMMENT-SOURCE khlam.be:1315 ВЗЯТЬ ОСВЛИН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110351270330020
    emit_word(W_0500, f);
    // --- WORD 0501 @ 067156 ---
// GENERATED/FROM-LST khlam.lst:1395 N_GEN 1383 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:1396 N_GEN 1384 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE khlam.be:1316 ЗАПИСЬ В РЕГИСТР
// COMMENT-SOURCE khlam.be:1317 СБРОС ИНДЕКСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000000100163
    emit_word(W_0501, f);
    // --- WORD 0502 @ 067157 ---
// GENERATED/FROM-LST khlam.lst:1397 N_GEN 1385 КОМАНДА 16 012 0123 НТЖ Е32(М16)
// GENERATED/FROM-LST khlam.lst:1398 N_GEN 1386 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE khlam.be:1318 ВСЕ ЕДИНИЦЫ
// COMMENT-SOURCE khlam.be:1319 ИНВЕРТИРОВАТЬ БИТ 32
// PROVENANCE lst-code LST-PROVED  OBJECT 7012012300400000
    emit_word(W_0502, f);
    // --- WORD 0503 @ 067160 ---
// GENERATED/FROM-LST khlam.lst:1399 N_GEN 1387 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:1400 N_GEN 1388 КОМАНДА 00 002 0037  РЕГ   ’37’
// COMMENT-SOURCE khlam.be:1320 СБРОС ИНДЕКСА
// COMMENT-SOURCE khlam.be:1321 СБРОС ИНДЕКСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000000020037
    emit_word(W_0503, f);
    // --- WORD 0504 @ 067161 ---
// GENERATED/FROM-LST khlam.lst:1401 N_GEN 1389 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST khlam.lst:1402 N_GEN 1390 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE khlam.be:1322 ГАШЕНИЕ ГРП
// COMMENT-SOURCE khlam.be:1323 СБРОС ИНДЕКСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000000400000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 067162 ---
// GENERATED/FROM-LST khlam.lst:1403 N_GEN 1391 КОМАНДА 00 002 0237  РЕГ   ’237’
// GENERATED/FROM-LST khlam.lst:1404 N_GEN 1392 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE khlam.be:1324 СБРОС ИНДЕКСА
// COMMENT-SOURCE khlam.be:1325 ЧТЕНИЕ ГРП
// PROVENANCE lst-code LST-PROVED  OBJECT 0002023700400000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 067163 ---
// GENERATED/FROM-LST khlam.lst:1405 N_GEN 1393 КОМАНДА 16 011 0123 И Е32(М16)
// GENERATED/FROM-LST khlam.lst:1406 N_GEN 1394 КОМАНДА 00 26  0000  ПО    ОСВ1
// GENERATED/N2 R: +ДИСКИ/ОСВ1=074174 +extra 00000
// COMMENT-SOURCE khlam.be:1326 СБРОС ИНДЕКСА
// COMMENT-SOURCE khlam.be:1327 ПРОВЕРИТЬ БИТ 32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7011012302674174
    emit_word(W_0506, f);
    // --- WORD 0507 @ 067164 ---
// GENERATED/FROM-LST khlam.lst:1407 N_GEN 1395 КОМАНДА 16 010 0000 СЧ NКОБ(М16)
// GENERATED/FROM-LST khlam.lst:1408 N_GEN 1396 КОМАНДА 16 000 0000 ЗП
// ЗАНКМД-3(М16)
// GENERATED/N2 L: +ДИСКИ/NКОБ=073530 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1328 ЕСЛИ 0 → ОСВ1
// COMMENT-SOURCE khlam.be:1329 ВЗЯТЬ NКОБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110353071003370
    emit_word(W_0507, f);
    // --- WORD 0508 @ 067165 ---
// GENERATED/FROM-LST khlam.lst:1409 N_GEN 1397 КОМАНДА 00 30  0000  ПБ    ОСВ1
// GENERATED/N2 L: +ДИСКИ/ОСВ1=074174 +extra 00000
// COMMENT-SOURCE khlam.be:1330 ЗАПИСАТЬ В ЗАНКМД
// COMMENT-SOURCE khlam.be:1331 ПЕРЕХОД К ОСВ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307417402200000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 067166 ---
// GENERATED/FROM-LST khlam.lst:1412 N_GEN 1399 КОМАНДА 02 044 0015 УИИ М15(М2)
// GENERATED/FROM-LST khlam.lst:1413 N_GEN 1400 КОМАНДА 06 044 0016 УИИ М16(М6)
// COMMENT-SOURCE khlam.be:1332 РЕЗЕРВНАЯ ЯЧЕЙКА
// COMMENT-SOURCE khlam.be:1333 М15=М2
// PROVENANCE lst-code LST-PROVED  OBJECT 1044001530440016
    emit_word(W_0509, f);
    // --- WORD 0510 @ 067167 ---
// GENERATED/FROM-LST khlam.lst:1414 N_GEN 1401 КОМАНДА 11 044 0017 УИИ М17(М11)
// GENERATED/FROM-LST khlam.lst:1415 N_GEN 1402 КОМАНДА 14 30 00000  ПБ    (М14)
// COMMENT-SOURCE khlam.be:1334 М16=М6
// COMMENT-SOURCE khlam.be:1335 М17=М11
// PROVENANCE lst-code LST-PROVED  OBJECT 4444001763000000
    emit_word(W_0510, f);
    // === SECTION: ОСЕ ===
    // --- WORD 0511 @ 067170 ---
// GENERATED/FROM-LST khlam.lst:1422 N_GEN 1409 КОМАНДА 16 010 0000 ОСЕ СЧ
// ЗУС-3(М16)
// GENERATED/FROM-LST khlam.lst:1423 N_GEN 1410 КОМАНДА 00 26 67134  ПО    ОС1
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1336 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:1337 ОСЕ - ОБРАБОТКА ОСВОБОЖДЕНИЯ УСТРОЙСТВ МД
// COMMENT-SOURCE khlam.be:1338 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1339 ВЫХОД: ЗУС ОБНОВЛЕНО, ПЕРЕХОД К ОС1
// COMMENT-SOURCE khlam.be:1340 ИСПОЛЬЗУЕТ: М10, М16
// COMMENT-SOURCE khlam.be:1341 ВЫЗЫВАЕТ: ЧР5
// COMMENT-SOURCE khlam.be:1343 ВЗЯТЬ ЗУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110341502667134
    emit_word(W_0511, f);
    // --- WORD 0512 @ 067171 ---
// GENERATED/FROM-LST khlam.lst:1424 N_GEN 1411 КОМАНДА 16 010 0000 СЧ
// НГД-3(М16)
// GENERATED/FROM-LST khlam.lst:1425 N_GEN 1412 КОМАНДА 10 31 67022 ПВ ЧР5(М10)
// GENERATED/N2 L: +ДИСКИ/НГД=073357 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1344 ЕСЛИ 0 → ОС1
// COMMENT-SOURCE khlam.be:1345 ВЗЯТЬ НГД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110335443167022
    emit_word(W_0512, f);
    // --- WORD 0513 @ 067172 ---
// GENERATED/FROM-LST khlam.lst:1426 N_GEN 1413 КОМАНДА 00 30 67134  ПБ    ОС1
// COMMENT-SOURCE khlam.be:1346 ВЫЗОВ ЧР5
// COMMENT-SOURCE khlam.be:1347 ПЕРЕХОД К ОС1
// COMMENT-SOURCE khlam.be:1348 ДИХ - ВХОД ДЛЯ ЗАКАЗОВ К МЛ (ДИСПЕТЧЕР МЛ)
// COMMENT-SOURCE khlam.be:1349 ВЫЗЫВАЕТ ДЛЯДИС, ПО БИТУ 8 СОЛ РАЗДЕЛЯЕТ
// СМ/ВХСМ,
// COMMENT-SOURCE khlam.be:1350 ПО БИТУ 32 ОТМЕЧАЕТ ОСОБЫЙ РЕЖИМ И УХОДИТ НА
// ДИСЛ.
// COMMENT-SOURCE khlam.be:1351 ВХОД: М1=КУС, М10=АДРЕС ВОЗВРАТА, М15=СОЛ,
// М16=НАПР
// COMMENT-SOURCE khlam.be:1352 ВЫХОД: ПЕРЕХОД К ВХСМ, ДИСЛ ИЛИ ДАЛЬШЕ
// COMMENT-SOURCE khlam.be:1353 ИСПОЛЬЗУЕТ: М1, М2, М10, М15, М16
// COMMENT-SOURCE khlam.be:1354 ВЫЗЫВАЕТ: ДЛЯДИС
// PROVENANCE lst-code LST-PROVED  OBJECT 0306713402200000
    emit_word(W_0513, f);
    // --- WORD 0514 @ 067173 ---
// GENERATED/FROM-LST khlam.lst:1438 N_GEN 1423 КОМАНДА 10 31 0000 ПВ
// ДЛЯДИС(М10)
// GENERATED/N2 R: +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000043165573
    emit_word(W_0514, f);
    // --- WORD 0515 @ 067174 ---
// GENERATED/FROM-LST khlam.lst:1439 N_GEN 1424 КОМАНДА 16 010 0000 СЧ
// СОЛ-3(М16)
// GENERATED/FROM-LST khlam.lst:1440 N_GEN 1425 КОМАНДА 15 011 0153 И Е8(М15)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1356 НАЧАЛО ПРОЦЕДУРЫ ДИХ
// COMMENT-SOURCE khlam.be:1357 ВЫЗОВ ДЛЯДИС
// COMMENT-SOURCE khlam.be:1358 ВЗЯТЬ СОЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010144264110153
    emit_word(W_0515, f);
    // --- WORD 0516 @ 067175 ---
// GENERATED/FROM-LST khlam.lst:1441 N_GEN 1426 КОМАНДА 00 27  0000  ПЕ    ВХСМ
// GENERATED/FROM-LST khlam.lst:1442 N_GEN 1427 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/N2 L: +БОЭК1/ВХСМ=017445 +extra 00000
// COMMENT-SOURCE khlam.be:1359 ПРОВЕРИТЬ БИТ 8
// COMMENT-SOURCE khlam.be:1360 ЕСЛИ УСТАНОВЛЕН → ВХСМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0271744500420001
    emit_word(W_0516, f);
    // --- WORD 0517 @ 067176 ---
// GENERATED/FROM-LST khlam.lst:1443 N_GEN 1428 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST khlam.lst:1446 N_GEN 1429 КОМАНДА 00 021 0000 РЗБ НАПРМГ
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE khlam.be:1361 СЧИТАТЬ М1
// COMMENT-SOURCE khlam.be:1362 СДВИГ ВЛЕВО НА 42
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002600210234
    emit_word(W_0517, f);
    // --- WORD 0518 @ 067177 ---
// GENERATED/FROM-LST khlam.lst:1447 N_GEN 1430 КОМАНДА 02 012 0000 НТЖ
// КУС2-1(М2)
// GENERATED/FROM-LST khlam.lst:1448 N_GEN 1431 КОМАНДА 00 011 0000 И НАПРМГ
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE khlam.be:1363 РАЗОБРАТЬ ПО НАПРМГ
// COMMENT-SOURCE khlam.be:1364 СРАВНИТЬ С КУС2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1012211000110234
    emit_word(W_0518, f);
    // --- WORD 0519 @ 067200 ---
// GENERATED/FROM-LST khlam.lst:1449 N_GEN 1432 КОМАНДА 00 26  0000  ПО    ВХСМ
// GENERATED/FROM-LST khlam.lst:1450 N_GEN 1433 КОМАНДА 16 010 0000 СЧ
// СОЛ-3(М16)
// GENERATED/N2 L: +БОЭК1/ВХСМ=017445 +extra 00000
// GENERATED/N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1365 ВЫДЕЛИТЬ СОВПАДАЮЩИЕ БИТЫ
// COMMENT-SOURCE khlam.be:1366 ЕСЛИ 0 → ВХСМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0261744570101442
    emit_word(W_0519, f);
    // --- WORD 0520 @ 067201 ---
// GENERATED/FROM-LST khlam.lst:1451 N_GEN 1434 КОМАНДА 15 011 0123 И Е32(М15)
// GENERATED/FROM-LST khlam.lst:1452 N_GEN 1435 КОМАНДА 00 26  0000  ПО    ДИСЛ
// GENERATED/N2 R: +ДМЛМБ/ДИСЛ=064514 +extra 00000
// COMMENT-SOURCE khlam.be:1367 СНОВА СОЛ
// COMMENT-SOURCE khlam.be:1368 ПРОВЕРИТЬ БИТ 32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6411012302664514
    emit_word(W_0520, f);
    // --- WORD 0521 @ 067202 ---
// GENERATED/FROM-LST khlam.lst:1453 N_GEN 1436 КОМАНДА 16 010 0000 СЧ
// СОЛ-3(М16)
// GENERATED/FROM-LST khlam.lst:1454 N_GEN 1437 КОМАНДА 15 015 0113 ИЛИ Е40(М15)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1369 ЕСЛИ 0 → ДИСЛ
// COMMENT-SOURCE khlam.be:1370 СОЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010144264150113
    emit_word(W_0521, f);
    // --- WORD 0522 @ 067203 ---
// GENERATED/FROM-LST khlam.lst:1455 N_GEN 1438 КОМАНДА 16 000 0000 ЗП
// СОЛ-3(М16)
// GENERATED/FROM-LST khlam.lst:1456 N_GEN 1439 КОМАНДА 00 30  0000  ПБ    ВХСМ
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// GENERATED/N2 R: +БОЭК1/ВХСМ=017445 +extra 00000
// COMMENT-SOURCE khlam.be:1371 УСТАНОВИТЬ БИТ 40
// COMMENT-SOURCE khlam.be:1372 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000144203017445
    emit_word(W_0522, f);
    // === SECTION: ДИ ===
    // --- WORD 0523 @ 067204 ---
// GENERATED/FROM-LST khlam.lst:1466 N_GEN 1449 КОМАНДА 16 010 0000 ДИ СЧ
// П3700(М16)
// GENERATED/FROM-LST khlam.lst:1467 N_GEN 1450 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// COMMENT-SOURCE khlam.be:1373 ПЕРЕХОД К ВХСМ
// COMMENT-SOURCE khlam.be:1374 !МАЛ. НАЧ. РЗХ
// COMMENT-SOURCE khlam.be:1375 ДИ - ОБРАБОТКА ЗАПРОСОВ К ДИСКУ 3700 (ОБЩИЙ МД)
// COMMENT-SOURCE khlam.be:1376 ПРОВЕРЯЕТ ПРИНАДЛЕЖНОСТЬ ОБЩЕМУ ДИСКУ, ФОРМИРУЕТ
// COMMENT-SOURCE khlam.be:1377 ФКУСД И ПРИ ГОТОВНОСТИ ПЕРЕХОДИТ К ОСВМД/ТМДОБ7
// (К-71).
// COMMENT-SOURCE khlam.be:1378 ВХОД: М16=НАПРАВЛЕНИЕ, М17=НОМЕР НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:1379 ВЫХОД: ПЕРЕХОД К Д3, ОСВМД, ТМДОБ7 ИЛИ ЗС100
// COMMENT-SOURCE khlam.be:1380 ИСПОЛЬЗУЕТ: М3, М6, М14, М16, М17
// COMMENT-SOURCE khlam.be:1381 ВЫЗЫВАЕТ: ЧР5
// COMMENT-SOURCE khlam.be:1383 ПРОВЕРИТЬ ДИСК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110346702400003
    emit_word(W_0523, f);
    // --- WORD 0524 @ 067205 ---
// GENERATED/FROM-LST khlam.lst:1468 N_GEN 1451 КОМАНДА 00 26  0000  ПО    Д3
// GENERATED/FROM-LST khlam.lst:1469 N_GEN 1452 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/N2 L: +ДИСКИ/Д3=073571 +extra 00000
// COMMENT-SOURCE khlam.be:1384 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:1385 ЕСЛИ 0 → Д3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267357100420003
    emit_word(W_0524, f);
    // --- WORD 0525 @ 067206 ---
// GENERATED/FROM-LST khlam.lst:1470 N_GEN 1453 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST khlam.lst:1471 N_GEN 1454 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE khlam.be:1386 НОМЕР НАПРАВЛЕНИЯ
// COMMENT-SOURCE khlam.be:1387 ВЫДЕЛИТЬ МЛАДШИЕ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400017
    emit_word(W_0525, f);
    // --- WORD 0526 @ 067207 ---
// GENERATED/FROM-LST khlam.lst:1472 N_GEN 1455 КОМАНДА 16 010 0000 СЧ
// СОД-3(М16)
// GENERATED/FROM-LST khlam.lst:1473 N_GEN 1456 КОМАНДА 00 011 0000 И Е24П17
// GENERATED/N2 L: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
// GENERATED/N2 R: +КИТ/Е24П17=072107 +extra 10000
// COMMENT-SOURCE khlam.be:1388 СОХРАНИТЬ
// COMMENT-SOURCE khlam.be:1389 ВЗЯТЬ СОД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110337401112107
    emit_word(W_0526, f);
    // --- WORD 0527 @ 067210 ---
// GENERATED/FROM-LST khlam.lst:1474 N_GEN 1457 КОМАНДА 00 27  0000  ПЕ    Д3
// GENERATED/FROM-LST khlam.lst:1475 N_GEN 1458 КОМАНДА 03 010 0000 СЧ ШОЧЛ(М3)
// GENERATED/N2 L: +ДИСКИ/Д3=073571 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 00000
// COMMENT-SOURCE khlam.be:1390 ВЫДЕЛИТЬ РАЗРЯДЫ 24-17
// COMMENT-SOURCE khlam.be:1391 ЕСЛИ НЕ 0 → Д3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277357115102156
    emit_word(W_0527, f);
    // --- WORD 0528 @ 067211 ---
// GENERATED/FROM-LST khlam.lst:1476 N_GEN 1459 КОМАНДА 00 000 0000  ЗП    ФКУСД
// GENERATED/FROM-LST khlam.lst:1477 N_GEN 1460 КОМАНДА 16 010 0000 СЧ
// НГД-3(М16)
// GENERATED/N2 L: +ДИСП70/ФКУСД=000622 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НГД=073357 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1392 ВЗЯТЬ ШОЧЛ
// COMMENT-SOURCE khlam.be:1393 ЗАПИСАТЬ В ФКУСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000062271103354
    emit_word(W_0528, f);
    // --- WORD 0529 @ 067212 ---
// GENERATED/FROM-LST khlam.lst:1478 N_GEN 1461 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:1479 N_GEN 1462 КОМАНДА 10 31 67022 ПВ ЧР5(М10)
// COMMENT-SOURCE khlam.be:1394 ВЗЯТЬ НГД
// COMMENT-SOURCE khlam.be:1395 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000043167022
    emit_word(W_0529, f);
    // --- WORD 0530 @ 067213 ---
// GENERATED/FROM-LST khlam.lst:1480 N_GEN 1463 КОМАНДА 16 010 0100 СЧ 64(М16)
// GENERATED/FROM-LST khlam.lst:1481 N_GEN 1464 КОМАНДА 16 015 0104 ИЛИ Е47(М16)
// COMMENT-SOURCE khlam.be:1396 ВЫЗОВ ЧР5
// COMMENT-SOURCE khlam.be:1397 ВЗЯТЬ КОНСТАНТУ 64(М16)
// PROVENANCE lst-code LST-PROVED  OBJECT 7010010070150104
    emit_word(W_0530, f);
    // --- WORD 0531 @ 067214 ---
// GENERATED/FROM-LST khlam.lst:1482 N_GEN 1465 КОМАНДА 00 011 0000 И ШЗПОМД
// GENERATED/FROM-LST khlam.lst:1483 N_GEN 1466 КОМАНДА 00 27  0000  ПЕ    Д3
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 10000
// GENERATED/N2 R: +ДИСКИ/Д3=073571 +extra 00000
// COMMENT-SOURCE khlam.be:1398 УСТАНОВИТЬ БИТ 47
// COMMENT-SOURCE khlam.be:1399 ПРИМЕНИТЬ К ШКАЛЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011376202773571
    emit_word(W_0531, f);
    // --- WORD 0532 @ 067215 ---
// GENERATED/FROM-LST khlam.lst:1484 N_GEN 1467 КОМАНДА 16 010 0000 СЧ
// ЗАНКМД-3(М16)
// GENERATED/FROM-LST khlam.lst:1485 N_GEN 1468 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1400 ЕСЛИ НЕ 0 → Д3
// COMMENT-SOURCE khlam.be:1401 ВЗЯТЬ ЗАНКМД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110337000110103
    emit_word(W_0532, f);
    // --- WORD 0533 @ 067216 ---
// GENERATED/FROM-LST khlam.lst:1486 N_GEN 1469 КОМАНДА 00 27  0000  ПЕ    Д3
// GENERATED/FROM-LST khlam.lst:1487 N_GEN 1470 КОМАНДА 00 010 0000  СЧ    ФКУСД
// GENERATED/N2 L: +ДИСКИ/Д3=073571 +extra 00000
// GENERATED/N2 R: +ДИСП70/ФКУСД=000622 +extra 00000
// COMMENT-SOURCE khlam.be:1402 ПРОВЕРИТЬ БИТ 48
// COMMENT-SOURCE khlam.be:1403 ЕСЛИ УСТАНОВЛЕН → Д3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277357100100622
    emit_word(W_0533, f);
    // --- WORD 0534 @ 067217 ---
// GENERATED/FROM-LST khlam.lst:1488 N_GEN 1471 КОМАНДА 03 012 0000 НТЖ ШОЧЛ(М3)
// GENERATED/FROM-LST khlam.lst:1489 N_GEN 1472 КОМАНДА 00 27 67104  ПЕ    ЗС100
// GENERATED/N2 L: +КИТ/ШОЧЛ=072156 +extra 20000
// COMMENT-SOURCE khlam.be:1404 ВЗЯТЬ ФКУСД
// COMMENT-SOURCE khlam.be:1405 СРАВНИТЬ С ШОЧЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1512215602767104
    emit_word(W_0534, f);
    // --- WORD 0535 @ 067220 ---
// GENERATED/FROM-LST khlam.lst:1490 N_GEN 1473 КОМАНДА 06 24 0000 УИА Д3(М6)
// GENERATED/FROM-LST khlam.lst:1495 N_GEN 1478 КОМАНДА 00 30 0000 ПБ ТМДОБ7
// ->ДИСКИ->МОТТ->КОНФУС , ПЕРЕХОД К ТМДОБ7
// GENERATED/N2 L: +ДИСКИ/Д3=073571 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ТМДОБ7=074125 +extra 00000
// COMMENT-SOURCE khlam.be:1406 ЕСЛИ НЕ РАВНО → ЗС100
// COMMENT-SOURCE khlam.be:1407 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:1409 УСЛОВНАЯ КОМПИЛЯЦИЯ
// COMMENT-SOURCE khlam.be:1410 ПЕРЕХОД К ОСВМД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3247357103074125
    emit_word(W_0535, f);
    // === SECTION: СНЗКМЛ ===
    // --- WORD 0536 @ 067221 ---
// GENERATED/FROM-LST khlam.lst:1513 N_GEN 1494 КОМАНДА 00 042 0016 СНЗКМЛ СЧИ
// М16
// GENERATED/FROM-LST khlam.lst:1514 N_GEN 1495 КОМАНДА 00 012 0000 НТЖ ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE khlam.be:1414 ПЕРЕХОД К ТМДОБ7
// COMMENT-SOURCE khlam.be:1415 НА ОБЩ. ТЕСТ "КОНВОЙ"
// COMMENT-SOURCE khlam.be:1417 вхм	сли	М16(М7) !НУЖНО ЛИ?
// COMMENT-SOURCE khlam.be:1418 сч	Е23
// COMMENT-SOURCE khlam.be:1419 пб	ТВ40
// COMMENT-SOURCE khlam.be:1421 УСЛОВНАЯ КОМПИЛЯЦИЯ
// COMMENT-SOURCE khlam.be:1422 СЧИТАТЬ М16
// COMMENT-SOURCE khlam.be:1425 **** БЛОК РАБОТЫ ДЛЯ К-71 *****
// COMMENT-SOURCE khlam.be:1426 СНЗКМЛ - СНЯТИЕ ЗАКРЫТИЯ КМЛ: ВЫБОР
// ЕС-5017/БЭСМ-6
// COMMENT-SOURCE khlam.be:1427 ВХОД: М16=ТИП УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:1428 ВЫХОД: ПЕРЕХОД К СНЗКМ1 ИЛИ ЕПРОД
// COMMENT-SOURCE khlam.be:1429 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1430 ВЫЗЫВАЕТ: СНЗКМ1
// COMMENT-SOURCE khlam.be:1432 ДЛЯ К-71: СЧИТАТЬ М16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001601122316
    emit_word(W_0536, f);
    // --- WORD 0537 @ 067222 ---
// GENERATED/FROM-LST khlam.lst:1515 N_GEN 1496 КОМАНДА 00 27 67226 ПЕ СНЗКМ1
// GENERATED/FROM-LST khlam.lst:1516 N_GEN 1497 КОМАНДА 14 010 0000 СЧ
// ВРЕМЯР(М14)
// GENERATED/N2 R: +ДИСП70/ВРЕМЯР=001176 +extra 00000
// COMMENT-SOURCE khlam.be:1433 СРАВНИТЬ С ЕС-5017
// COMMENT-SOURCE khlam.be:1434 НЕ ЕС-5017 → СНЗКМ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0276722660101176
    emit_word(W_0537, f);
    // --- WORD 0538 @ 067223 ---
// GENERATED/FROM-LST khlam.lst:1517 N_GEN 1498 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST khlam.lst:1518 N_GEN 1499 КОМАНДА 00 26 67226 ПО СНЗКМ1
// COMMENT-SOURCE khlam.be:1435 ВЗЯТЬ ВРЕМЯР
// COMMENT-SOURCE khlam.be:1436 ПРОВЕРИТЬ БИТ 7
// PROVENANCE lst-code LST-PROVED  OBJECT 0011015402667226
    emit_word(W_0538, f);
    // --- WORD 0539 @ 067224 ---
// GENERATED/FROM-LST khlam.lst:1519 N_GEN 1500 КОМАНДА 14 010 0000 СЧ
// ВРЕМЯР(М14)
// GENERATED/FROM-LST khlam.lst:1520 N_GEN 1501 КОМАНДА 00 015 0142  ИЛИ   Е17
// GENERATED/N2 L: +ДИСП70/ВРЕМЯР=001176 +extra 00000
// COMMENT-SOURCE khlam.be:1437 ЕСЛИ 0 → СНЗКМ1
// COMMENT-SOURCE khlam.be:1438 ВРЕМЯР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010117600150142
    emit_word(W_0539, f);
    // --- WORD 0540 @ 067225 ---
// GENERATED/FROM-LST khlam.lst:1521 N_GEN 1502 КОМАНДА 00 012 0142  НТЖ   Е17
// GENERATED/FROM-LST khlam.lst:1522 N_GEN 1503 КОМАНДА 14 000 0000 ЗП
// ВРЕМЯР(М14)
// GENERATED/N2 R: +ДИСП70/ВРЕМЯР=001176 +extra 00000
// COMMENT-SOURCE khlam.be:1439 УСТАНОВИТЬ БИТ 17
// COMMENT-SOURCE khlam.be:1440 СБРОСИТЬ ЕГО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014260001176
    emit_word(W_0540, f);
    // === SECTION: СНЗКМ1 ===
    // --- WORD 0541 @ 067226 ---
// GENERATED/FROM-LST khlam.lst:1531 N_GEN 1512 КОМАНДА 00 042 0016 СНЗКМ1 СЧИ
// М16
// GENERATED/FROM-LST khlam.lst:1532 N_GEN 1513 КОМАНДА 00 000 0000  ЗП    РЯО5
// GENERATED/N2 R: +ДИСП70/РЯО5=001351 +extra 00000
// COMMENT-SOURCE khlam.be:1441 ЗАПИСАТЬ ОБРАТНО
// COMMENT-SOURCE khlam.be:1442 **** ?КОН БЛОКА К-71 *****
// COMMENT-SOURCE khlam.be:1444 СНЗКМ1 - ПРОДОЛЖЕНИЕ СНЯТИЯ ЗАКРЫТИЯ КМЛ
// COMMENT-SOURCE khlam.be:1445 ВХОД: М16
// COMMENT-SOURCE khlam.be:1446 ВЫХОД: ЗАКРЫТИЕ СНЯТО
// COMMENT-SOURCE khlam.be:1447 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1448 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1450 СЧИТАТЬ М16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600001351
    emit_word(W_0541, f);
    // --- WORD 0542 @ 067227 ---
// GENERATED/FROM-LST khlam.lst:1533 N_GEN 1514 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST khlam.lst:1534 N_GEN 1515 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE khlam.be:1451 ЗАПИСАТЬ В РЯО5
// COMMENT-SOURCE khlam.be:1452 БИТ 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014167104623
    emit_word(W_0542, f);
    // --- WORD 0543 @ 067230 ---
// GENERATED/FROM-LST khlam.lst:1535 N_GEN 1516 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST khlam.lst:1536 N_GEN 1517 КОМАНДА 05 31 0000 ПВ ДВОЧ1(М5)
// GENERATED/N2 R: +ДМЛМБ/ДВОЧ1=064315 +extra 00000
// COMMENT-SOURCE khlam.be:1453 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE khlam.be:1454 СБРОС М17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7640000027164315
    emit_word(W_0543, f);
    // --- WORD 0544 @ 067231 ---
// GENERATED/FROM-LST khlam.lst:1537 N_GEN 1518 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST khlam.lst:1538 N_GEN 1519 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE khlam.be:1455 ВЫЗОВ ДВОЧ1
// COMMENT-SOURCE khlam.be:1456 БИТ 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014167104607
    emit_word(W_0544, f);
    // --- WORD 0545 @ 067232 ---
// GENERATED/FROM-LST khlam.lst:1539 N_GEN 1520 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST khlam.lst:1540 N_GEN 1521 КОМАНДА 00 23  0000  МОД   РЯО5
// GENERATED/N2 R: +ДИСП70/РЯО5=001351 +extra 00000
// COMMENT-SOURCE khlam.be:1457 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE khlam.be:1458 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000302301351
    emit_word(W_0545, f);
    // --- WORD 0546 @ 067233 ---
// GENERATED/FROM-LST khlam.lst:1541 N_GEN 1522 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST khlam.lst:1542 N_GEN 1523 КОМАНДА 05 31 0000 ПВ ОПРБ6А(М5)
// GENERATED/N2 R: +ДМЛМБ/ОПРБ6А=064335 +extra 00000
// COMMENT-SOURCE khlam.be:1459 МОДИФИКАЦИЯ ПО РЯО5
// COMMENT-SOURCE khlam.be:1460 УСТАНОВИТЬ М16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000027164335
    emit_word(W_0546, f);
    // --- WORD 0547 @ 067234 ---
// GENERATED/FROM-LST khlam.lst:1543 N_GEN 1524 КОМАНДА 11 044 0002 УИИ М2(М11)
// GENERATED/FROM-LST khlam.lst:1544 N_GEN 1525 КОМАНДА 00 30 0000 ПБ ПРЛ17А
// GENERATED/N2 R: +ДМЛМБ/ПРЛ17А=065422 +extra 00000
// COMMENT-SOURCE khlam.be:1461 ВЫЗОВ ОПРБ6А
// COMMENT-SOURCE khlam.be:1462 М2=М11
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4444000203065422
    emit_word(W_0547, f);
    // === SECTION: Г6 ===
    // --- WORD 0548 @ 067235 ---
// GENERATED/FROM-LST khlam.lst:1551 N_GEN 1532 КОМАНДА 00 012 0000 Г6 НТЖ ШР
// GENERATED/FROM-LST khlam.lst:1552 N_GEN 1533 КОМАНДА 00 27  0000  ПЕ    АНВОБ
// GENERATED/N2 L: +ДИСП70/ШР=003054 +extra 20000
// GENERATED/N2 R: +ВЗУ/АНВОБ=005525 +extra 00000
// COMMENT-SOURCE khlam.be:1463 ПЕРЕХОД К ПРЛ17А
// COMMENT-SOURCE khlam.be:1464 Г6 - УПРАВЛЕНИЕ ГРУППОЙ МЛ (ЗАХВАТ/ОСВОБОЖДЕНИЕ)
// COMMENT-SOURCE khlam.be:1465 ВХОД: М16=ГРУППА, М17=МЛАДШИЙ РАЗРЯД МАСКИ
// COMMENT-SOURCE khlam.be:1466 ВЫХОД: ШР ОБНОВЛЕНА, ПЕРЕХОД К ОПС1
// COMMENT-SOURCE khlam.be:1467 ИСПОЛЬЗУЕТ: М16, М17, РЯД2
// COMMENT-SOURCE khlam.be:1468 ВЫЗЫВАЕТ: ОПС1
// COMMENT-SOURCE khlam.be:1470 СРАВНИТЬ С ШР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012305402705525
    emit_word(W_0548, f);
    // --- WORD 0549 @ 067236 ---
// GENERATED/FROM-LST khlam.lst:1553 N_GEN 1534 КОМАНДА 00 010 0000  СЧ    РАЗМГ
// GENERATED/FROM-LST khlam.lst:1554 N_GEN 1535 КОМАНДА 00 26  0000  ПО    АНВО9
// GENERATED/N2 L: +ДИСП70/РАЗМГ=000452 +extra 00000
// GENERATED/N2 R: +ВЗУ/АНВО9=005574 +extra 00000
// COMMENT-SOURCE khlam.be:1471 ЕСЛИ НЕ РАВНО → АНВОБ
// COMMENT-SOURCE khlam.be:1472 ВЗЯТЬ РАЗМГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010045202605574
    emit_word(W_0549, f);
    // --- WORD 0550 @ 067237 ---
// GENERATED/FROM-LST khlam.lst:1555 N_GEN 1536 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST khlam.lst:1556 N_GEN 1537 КОМАНДА 00 010 0027  СЧ    23
// COMMENT-SOURCE khlam.be:1473 ЕСЛИ 0 → АНВО9
// COMMENT-SOURCE khlam.be:1474 РЕЖИМ СУПЕРВИЗОРА
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200000100027
    emit_word(W_0550, f);
    // --- WORD 0551 @ 067240 ---
// GENERATED/FROM-LST khlam.lst:1557 N_GEN 1538 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST khlam.lst:1558 N_GEN 1539 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE khlam.be:1475 СЛОВО 23
// COMMENT-SOURCE khlam.be:1476 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300002213
    emit_word(W_0551, f);
    // --- WORD 0552 @ 067241 ---
// GENERATED/FROM-LST khlam.lst:1559 N_GEN 1540 КОМАНДА 00 30  0000  ПБ    ИМ
// GENERATED/N2 L: +ВЗУ/ИМ=005542 +extra 00000
// COMMENT-SOURCE khlam.be:1477 ЗАПИСАТЬ В СМ
// COMMENT-SOURCE khlam.be:1478 ПЕРЕХОД К ИМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300554202200000
    emit_word(W_0552, f);
    // === SECTION: ОПС1 ===
    // --- WORD 0553 @ 067242 ---
// GENERATED/FROM-LST khlam.lst:1568 N_GEN 1548 КОМАНДА 16 010 0000 ОПС1 СЧ
// ЗУС-3(М16)
// GENERATED/FROM-LST khlam.lst:1569 N_GEN 1549 КОМАНДА 16 011 0000 И НГД-3(М16)
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НГД=073357 -literal 00003 +extra 10000
// COMMENT-SOURCE khlam.be:1479 РЕЗЕРВ
// COMMENT-SOURCE khlam.be:1480 ОПС1 - ПРОВЕРКА ГОТОВНОСТИ ГРУППЫ МЛ ПОСЛЕ Г6
// COMMENT-SOURCE khlam.be:1481 ВХОД: М16=НАПРАВЛЕНИЕ
// COMMENT-SOURCE khlam.be:1482 ВЫХОД: РЕСУРС ЗАНЯТ ИЛИ ОСВОБОЖДЁН
// COMMENT-SOURCE khlam.be:1483 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:1484 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1486 ВЗЯТЬ ЗУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110341571113354
    emit_word(W_0553, f);
    // --- WORD 0554 @ 067243 ---
// GENERATED/FROM-LST khlam.lst:1570 N_GEN 1550 КОМАНДА 00 26  0000  ПО    Д7В
// GENERATED/FROM-LST khlam.lst:1571 N_GEN 1551 КОМАНДА 00 010 0000 СЧ ШОЧНМД
// GENERATED/N2 L: +ДИСКИ/Д7В=073670 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 +extra 00000
// COMMENT-SOURCE khlam.be:1487 СРАВНИТЬ С НГД
// COMMENT-SOURCE khlam.be:1488 ЕСЛИ РАВНО → Д7В
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267367001102154
    emit_word(W_0554, f);
    // --- WORD 0555 @ 067244 ---
// GENERATED/FROM-LST khlam.lst:1572 N_GEN 1552 КОМАНДА 00 015 0000 ИЛИ ШОЧНМД+1
// GENERATED/FROM-LST khlam.lst:1573 N_GEN 1553 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 50000
// COMMENT-SOURCE khlam.be:1489 ВЗЯТЬ ШОЧНМД
// COMMENT-SOURCE khlam.be:1490 ОБЪЕДИНИТЬ СО СЛЕДУЮЩИМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115215500220000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 067245 ---
// GENERATED/FROM-LST khlam.lst:1576 N_GEN 1554 КОМАНДА 00 012 0000 НТЖ СЧЗАКД
// GENERATED/FROM-LST khlam.lst:1577 N_GEN 1555 КОМАНДА 00 26  0000  ПО    Д7В
// GENERATED/N2 L: +ДИСКИ/СЧЗАКД=073371 +extra 20000
// GENERATED/N2 R: +ДИСКИ/Д7В=073670 +extra 00000
// COMMENT-SOURCE khlam.be:1491 ПОДСЧЁТ ЕДИНИЦ
// COMMENT-SOURCE khlam.be:1492 СРАВНИТЬ СО СЧЁТЧИКОМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112337102673670
    emit_word(W_0556, f);
    // --- WORD 0557 @ 067246 ---
// GENERATED/FROM-LST khlam.lst:1578 N_GEN 1556 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST khlam.lst:1579 N_GEN 1557 КОМАНДА 00 30 67130  ПБ    ВЫЗАВ
// COMMENT-SOURCE khlam.be:1493 ЕСЛИ РАВНО → Д7В
// COMMENT-SOURCE khlam.be:1494 СБРОС М5
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000003067130
    emit_word(W_0557, f);
    // === SECTION: ЕQ ===
    // --- WORD 0558 @ 067247 ---
// GENERATED/FROM-LST khlam.lst:1589 N_GEN 1567 КОМАНДА 16 010 0000 ЕQ СЧ
// П3700(М16)
// GENERATED/FROM-LST khlam.lst:1590 N_GEN 1568 КОМАНДА 00 26  0000  ПО    ЕNQ2
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// GENERATED/N2 R: NO OWNER for ЕNQ2
// COMMENT-SOURCE khlam.be:1495 ПЕРЕХОД К ВЫЗАВ
// COMMENT-SOURCE khlam.be:1496 !МАЛ. КОН. РЗХ
// COMMENT-SOURCE khlam.be:1497 ***************** КОНЕЦ ДИСКОВ
// ******************
// COMMENT-SOURCE khlam.be:1498 EQ - ЗАХВАТ МД (ENQ): ВЫБОР ПО ПРИЗНАКУ П3700
// COMMENT-SOURCE khlam.be:1499 ЕСЛИ ОБЩИЙ ДИСК (БИТ 37) - К Q1, ИНАЧЕ К ENQ2.
// COMMENT-SOURCE khlam.be:1500 ВХОД: М16=НАПРАВЛЕНИЕ, М17=НОМЕР УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:1501 ВЫХОД: ПЕРЕХОД К ENQ2 ИЛИ Q1
// COMMENT-SOURCE khlam.be:1502 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1503 ВЫЗЫВАЕТ: ENQ2, Q1
// COMMENT-SOURCE khlam.be:1505 ПРОВЕРИТЬ ДИСК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110346702675141
    emit_word(W_0558, f);
    // --- WORD 0559 @ 067250 ---
// GENERATED/FROM-LST khlam.lst:1592 N_GEN 1570 КОМАНДА 16 010 0000 СЧ
// ОСУ-3(М16)
// GENERATED/FROM-LST khlam.lst:1593 N_GEN 1571 КОМАНДА 17 011 0123 И Е32(М17)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1506 ЕСЛИ 0 → ENQ2
// COMMENT-SOURCE khlam.be:1507 !МАЛ. НАЧ. РЗХ
// COMMENT-SOURCE khlam.be:1508 ВЗЯТЬ ОСУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110341774110123
    emit_word(W_0559, f);
    // --- WORD 0560 @ 067251 ---
// GENERATED/FROM-LST khlam.lst:1594 N_GEN 1572 КОМАНДА 00 27  0000  ПЕ    ЕQ1
// GENERATED/FROM-LST khlam.lst:1595 N_GEN 1573 КОМАНДА 16 010 0000 СЧ
// ЕNQМДС-3(М16)
// GENERATED/N2 L: NO OWNER for ЕQ1
// GENERATED/N2 R: +ДИСКИ/ЕNQМДС=073414 -literal 00003 +extra 00000
// COMMENT-SOURCE khlam.be:1509 ПРОВЕРИТЬ БИТ 32
// COMMENT-SOURCE khlam.be:1510 ЕСЛИ УСТАНОВЛЕН → EQ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277513571103411
    emit_word(W_0560, f);
    // --- WORD 0561 @ 067252 ---
// GENERATED/FROM-LST khlam.lst:1596 N_GEN 1574 КОМАНДА 17 011 0123 И Е32(М17)
// GENERATED/FROM-LST khlam.lst:1597 N_GEN 1575 КОМАНДА 00 26  0000  ПО    ЕNQ2
// GENERATED/N2 R: NO OWNER for ЕNQ2
// COMMENT-SOURCE khlam.be:1511 ВЗЯТЬ ENQМДС
// COMMENT-SOURCE khlam.be:1512 ПРОВЕРИТЬ БИТ 32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7411012302675141
    emit_word(W_0561, f);
    // --- WORD 0562 @ 067253 ---
// GENERATED/FROM-LST khlam.lst:1598 N_GEN 1576 КОМАНДА 16 011 0000 И ЗУС-3(М16)
// GENERATED/FROM-LST khlam.lst:1599 N_GEN 1577 КОМАНДА 00 27  0000  ПЕ    ЕNQ2
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 10000
// GENERATED/N2 R: NO OWNER for ЕNQ2
// COMMENT-SOURCE khlam.be:1513 ЕСЛИ 0 → ENQ2
// COMMENT-SOURCE khlam.be:1514 ПРИМЕНИТЬ К ЗУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7111341502775141
    emit_word(W_0562, f);
    // --- WORD 0563 @ 067254 ---
// GENERATED/FROM-LST khlam.lst:1600 N_GEN 1578 КОМАНДА 17 010 0123 СЧ Е32(М17)
// GENERATED/FROM-LST khlam.lst:1601 N_GEN 1579 КОМАНДА 16 015 0000 ИЛИ
// ШЗМД-3(М16)
// GENERATED/N2 R: +ДИСКИ/ШЗМД=073416 -literal 00003 +extra 50000
// COMMENT-SOURCE khlam.be:1515 ЕСЛИ НЕ 0 → ENQ2
// COMMENT-SOURCE khlam.be:1516 УСТАНОВИТЬ БИТ 32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7410012371153413
    emit_word(W_0563, f);
    // --- WORD 0564 @ 067255 ---
// GENERATED/FROM-LST khlam.lst:1602 N_GEN 1580 КОМАНДА 16 000 0000 ЗП
// ШЗМД-3(М16)
// GENERATED/FROM-LST khlam.lst:1603 N_GEN 1581 КОМАНДА 00 30  0000  ПБ    Q1
// GENERATED/N2 L: +ДИСКИ/ШЗМД=073416 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Q1=075147 +extra 00000
// COMMENT-SOURCE khlam.be:1517 ОБЪЕДИНИТЬ С ШЗМД
// COMMENT-SOURCE khlam.be:1518 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7100341303075147
    emit_word(W_0564, f);
    // --- WORD 0565 @ 067256 ---
// GENERATED/FROM-LST khlam.lst:1605 N_GEN 1583 КОМАНДА 00 010 0000  СЧ    ЭКО+1
// GENERATED/FROM-LST khlam.lst:1606 N_GEN 1584 КОМАНДА 00 26  0000  ПО    ПИР
// GENERATED/N2 L: +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
// GENERATED/N2 R: +БОЭК1/ПИР=017340 +extra 00000
// COMMENT-SOURCE khlam.be:1519 ПЕРЕХОД К Q1
// COMMENT-SOURCE khlam.be:1520 НАЧАЛО ПРОЦЕДУРЫ ПРОГПР
// COMMENT-SOURCE khlam.be:1521 ПРОВЕРКА ФЛАГА ЭКО+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110673602617340
    emit_word(W_0565, f);
    // --- WORD 0566 @ 067257 ---
// GENERATED/FROM-LST khlam.lst:1608 N_GEN 1586 КОМАНДА 00 23  0000  МОД   ЭКО
// GENERATED/FROM-LST khlam.lst:1609 N_GEN 1587 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +МОТТ/ЭКО=076735 +extra 00000
// COMMENT-SOURCE khlam.be:1522 ЕСЛИ 0 → ПИР
// COMMENT-SOURCE khlam.be:1523 ПО ВЫЗАС     ВЫЗ ОБР АСИНХ ПРОЦ
// COMMENT-SOURCE khlam.be:1524 МОДИФИКАЦИЯ ПО ЭКО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0237673566400000
    emit_word(W_0566, f);
    // --- WORD 0567 @ 067260 ---
// GENERATED/FROM-LST khlam.lst:1610 N_GEN 1588 КОМАНДА 15 23 0000 МОД
// ТУСП-1(М15)
// GENERATED/FROM-LST khlam.lst:1611 N_GEN 1589 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:1525 М15=АДРЕС ИЗ ЭКО
// COMMENT-SOURCE khlam.be:1526 ВЫЧИСЛЕНИЕ АДРЕСА ИПЗ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6630222272400000
    emit_word(W_0567, f);
    // --- WORD 0568 @ 067261 ---
// GENERATED/FROM-LST khlam.lst:1612 N_GEN 1590 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST khlam.lst:1613 N_GEN 1591 КОМАНДА 00 000 0000  ЗП    ЭКО
// GENERATED/N2 R: +МОТТ/ЭКО=076735 +extra 00000
// COMMENT-SOURCE khlam.be:1527 М16=АДРЕС ИПЗ
// COMMENT-SOURCE khlam.be:1528 ОЧИСТИТЬ СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000001006735
    emit_word(W_0568, f);
    // --- WORD 0569 @ 067262 ---
// GENERATED/FROM-LST khlam.lst:1614 N_GEN 1592 КОМАНДА 00 000 0000  ЗП    ЭКО+1
// GENERATED/FROM-LST khlam.lst:1615 N_GEN 1593 КОМАНДА 00 010 0000  СЧ    Ш+1
// GENERATED/N2 L: +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/Ш=077202 +literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:1529 СБРОСИТЬ ЭКО
// COMMENT-SOURCE khlam.be:1530 СБРОСИТЬ ЭКО+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100673601107203
    emit_word(W_0569, f);
    // --- WORD 0570 @ 067263 ---
// GENERATED/FROM-LST khlam.lst:1616 N_GEN 1594 КОМАНДА 00 26 67265  ПО    ПАР
// GENERATED/FROM-LST khlam.lst:1617 N_GEN 1595 КОМАНДА 00 010 0155  СЧ    Е6
// COMMENT-SOURCE khlam.be:1531 ВЗЯТЬ Ш+1 (ШКАЛА)
// COMMENT-SOURCE khlam.be:1532 ЕСЛИ 0 → ПАР
// PROVENANCE lst-code LST-PROVED  OBJECT 0266726500100155
    emit_word(W_0570, f);
    // --- WORD 0571 @ 067264 ---
// GENERATED/FROM-LST khlam.lst:1618 N_GEN 1596 КОМАНДА 00 033 0031  УВВ   ’31’
// COMMENT-SOURCE khlam.be:1533 ИНАЧЕ: УСТАНОВИТЬ БИТ 6
// COMMENT-SOURCE khlam.be:1534 ИМИТАЦИЯ ПРЕРЫВАНИЯ ГРП
// COMMENT-SOURCE khlam.be:1535 ПАР - ПРОВЕРКА ПАРОЛЯ КМЛ (СЛОВО 36 ИПЗ)
// COMMENT-SOURCE khlam.be:1536 ЕСЛИ ПАРОЛЬ НЕ СОВПАДАЕТ - ЗАДАЧА СНЯТА (ТВ40).
// COMMENT-SOURCE khlam.be:1537 ВХОД: М16=АДРЕС ИПЗ
// COMMENT-SOURCE khlam.be:1538 ВЫХОД: ПЕРЕХОД К ХЛЮК60 ИЛИ ТВ40
// COMMENT-SOURCE khlam.be:1539 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1540 ВЫЗЫВАЕТ: ХЛЮК60, ТВ40
// PROVENANCE lst-code LST-PROVED  OBJECT 0033003102200000
    emit_word(W_0571, f);
    // === SECTION: ПАР ===
    // --- WORD 0572 @ 067265 ---
// GENERATED/FROM-LST khlam.lst:1627 N_GEN 1604 КОМАНДА 16 010 0044 ПАР СЧ
// 36(М16)
// GENERATED/FROM-LST khlam.lst:1628 N_GEN 1605 КОМАНДА 00 011 0000 И Е48П42
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE khlam.be:1542 ЧТЕНИЕ 36-ГО СЛОВА ИПЗ (ПРИЧИНЫ)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010004401112135
    emit_word(W_0572, f);
    // --- WORD 0573 @ 067266 ---
// GENERATED/FROM-LST khlam.lst:1629 N_GEN 1606 КОМАНДА 00 27  0000  ПЕ    БМВ
// GENERATED/FROM-LST khlam.lst:1630 N_GEN 1607 КОМАНДА 00 010 0000 СЧ Е48Е47
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48Е47=000541 +extra 00000
// COMMENT-SOURCE khlam.be:1543 ВЫДЕЛИТЬ БИТЫ 48-42
// COMMENT-SOURCE khlam.be:1544 ЕСЛИ НЕ 0 → БМВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0270375000100541
    emit_word(W_0573, f);
    // --- WORD 0574 @ 067267 ---
// GENERATED/FROM-LST khlam.lst:1631 N_GEN 1608 КОМАНДА 16 015 0044 ИЛИ 36(М16)
// GENERATED/FROM-LST khlam.lst:1632 N_GEN 1609 КОМАНДА 16 000 0044 ЗП 36(М16)
// COMMENT-SOURCE khlam.be:1545 ВЗЯТЬ БИТЫ 48-47
// COMMENT-SOURCE khlam.be:1546 ОБЪЕДИНИТЬ С 36-М СЛОВОМ
// PROVENANCE lst-code LST-PROVED  OBJECT 7015004470000044
    emit_word(W_0574, f);
    // --- WORD 0575 @ 067270 ---
// GENERATED/FROM-LST khlam.lst:1633 N_GEN 1610 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST khlam.lst:1634 N_GEN 1611 КОМАНДА 00 015 0112  ИЛИ   Е41
// COMMENT-SOURCE khlam.be:1547 ЗАПИСАТЬ ОБРАТНО
// COMMENT-SOURCE khlam.be:1548 СЧИТАТЬ М15
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500150112
    emit_word(W_0575, f);
    // --- WORD 0576 @ 067271 ---
// GENERATED/FROM-LST khlam.lst:1635 N_GEN 1612 КОМАНДА 16 24 0000 УИА БПУ(М16)
// GENERATED/FROM-LST khlam.lst:1636 N_GEN 1613 КОМАНДА 00 30 0000 ПБ ЗАПВЕТ
// GENERATED/N2 L: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE khlam.be:1549 УСТАНОВИТЬ БИТ 41
// COMMENT-SOURCE khlam.be:1550 АДРЕС ВОЗВРАТА = БПУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240420103004715
    emit_word(W_0576, f);
    // === SECTION: ЕСЭ ===
    // --- WORD 0577 @ 067272 ---
// GENERATED/FROM-LST khlam.lst:1653 N_GEN 1628 КОМАНДА 00 012 0000 ЕСЭ НТЖ НЗАД
// GENERATED/FROM-LST khlam.lst:1654 N_GEN 1629 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 20000
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE khlam.be:1551 ПЕРЕХОД К ЗАПВЕТ
// COMMENT-SOURCE khlam.be:1552 ЕСЭ - ОБРАБОТКА СИСТЕМНОГО ЭКО (АССИНХРОННАЯ
// ПРОЦЕДУРА)
// COMMENT-SOURCE khlam.be:1553 ЕСЛИ ЭКО СОВПАДАЕТ С НОМЕРОМ ЗАДАЧИ - УСТАНОВИТЬ
// ФЛАГ
// COMMENT-SOURCE khlam.be:1554 ЭКО+1 И ИМИТИРОВАТЬ ПРЕРЫВАНИЕ ГРП (БИТ 6).
// COMMENT-SOURCE khlam.be:1555 ВХОД: ЭКО=КОД АСИНХРОННОЙ ПРОЦЕДУРЫ
// COMMENT-SOURCE khlam.be:1556 ВЫХОД: ЭКО+1 УСТАНОВЛЕН, ПЕРЕХОД К КИК
// COMMENT-SOURCE khlam.be:1557 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1558 ВЫЗЫВАЕТ: КИК
// COMMENT-SOURCE khlam.be:1560 ПРОГПР - ПРОГРАММНОЕ ПРЕРЫВАНИЕ (ЭКО)
// COMMENT-SOURCE khlam.be:1561 ВХОД: ЭКО
// COMMENT-SOURCE khlam.be:1562 ВЫХОД: ЗАДАЧА АКТИВИРОВАНА, ПЕРЕХОД К ЗАПВЕТ/БМВ
// COMMENT-SOURCE khlam.be:1563 ИСПОЛЬЗУЕТ: М15, М16
// COMMENT-SOURCE khlam.be:1564 ВЫЗЫВАЕТ: ЗАПВЕТ, БМВ
// COMMENT-SOURCE khlam.be:1566 СРАВНИТЬ ЭКО С НЗАД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012222200110546
    emit_word(W_0577, f);
    // --- WORD 0578 @ 067273 ---
// GENERATED/FROM-LST khlam.lst:1655 N_GEN 1630 КОМАНДА 00 27  0000  ПЕ    КИК
// GENERATED/FROM-LST khlam.lst:1656 N_GEN 1631 КОМАНДА 00 010 0155  СЧ    Е6
// GENERATED/N2 L: +ДИСП70/КИК=004370 +extra 00000
// COMMENT-SOURCE khlam.be:1567 ВЫДЕЛИТЬ МЛАДШИЕ 9 БИТ
// COMMENT-SOURCE khlam.be:1568 ЕСЛИ НЕ РАВНО → КИК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0270437000100155
    emit_word(W_0578, f);
    // --- WORD 0579 @ 067274 ---
// GENERATED/FROM-LST khlam.lst:1657 N_GEN 1632 КОМАНДА 00 000 0000  ЗП    ЭКО+1
// GENERATED/FROM-LST khlam.lst:1658 N_GEN 1633 КОМАНДА 00 033 0031  УВВ   ’31’
// GENERATED/N2 L: +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:1569 УСТАНОВИТЬ БИТ 6
// COMMENT-SOURCE khlam.be:1570 ЗАПИСАТЬ В ЭКО+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100673600330031
    emit_word(W_0579, f);
    // --- WORD 0580 @ 067275 ---
// GENERATED/FROM-LST khlam.lst:1659 N_GEN 1634 КОМАНДА 00 30  0000  ПБ    КИК
// GENERATED/N2 L: +ДИСП70/КИК=004370 +extra 00000
// COMMENT-SOURCE khlam.be:1571 ИМИТАЦИЯ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:1572 ПЕРЕХОД К КИК
// COMMENT-SOURCE khlam.be:1573 ХЛИМ - КОНТРОЛЬ ЛИМИТА ВРЕМЕНИ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1574 ЕСЛИ В ГУС УСТАНОВЛЕН БИТ 41 - СНЯТИЕ ЗАДАЧИ ПО
// COMMENT-SOURCE khlam.be:1575 ПРИЧИНЕ 69 (ЗАПРК/ТВ201), ИНАЧЕ - ОБЫЧНЫЙ ПУТЬ
// ХЛУ/ТВ40.
// COMMENT-SOURCE khlam.be:1576 ВХОД: М15=АДРЕС ВОЗВРАТА, М17=НОМЕР ПРИЧИНЫ, ГУС
// COMMENT-SOURCE khlam.be:1577 ВЫХОД: ПЕРЕХОД К ТВ201, ХЛУ ИЛИ ТВ40
// COMMENT-SOURCE khlam.be:1578 ИСПОЛЬЗУЕТ: М15, М17
// COMMENT-SOURCE khlam.be:1579 ВЫЗЫВАЕТ: ТВ201, ТВ40
// COMMENT-SOURCE khlam.be:1581 ХЛИМ - ОБРАБОТКА ЛИМИТА ВРЕМЕНИ
// COMMENT-SOURCE khlam.be:1582 ВХОД: НЕТ
// COMMENT-SOURCE khlam.be:1583 ВЫХОД: ПЕРЕХОД К ТВ201 ИЛИ ТВ40
// COMMENT-SOURCE khlam.be:1584 ИСПОЛЬЗУЕТ: М15, М17
// COMMENT-SOURCE khlam.be:1585 ВЫЗЫВАЕТ: ТВ201, ТВ40
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300437002200000
    emit_word(W_0580, f);
    // === SECTION: ХЛИМ ===
    // --- WORD 0581 @ 067276 ---
// GENERATED/FROM-LST khlam.lst:1675 N_GEN 1649 КОМАНДА 00 010 0000 ХЛИМ СЧ ГУС
// GENERATED/FROM-LST khlam.lst:1676 N_GEN 1650 КОМАНДА 00 011 0112  И     Е41
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:1587 ВЗЯТЬ ГУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010047400110112
    emit_word(W_0581, f);
    // --- WORD 0582 @ 067277 ---
// GENERATED/FROM-LST khlam.lst:1677 N_GEN 1651 КОМАНДА 00 26 67301  ПО    ХЛУ
// GENERATED/FROM-LST khlam.lst:1678 N_GEN 1652 КОМАНДА 15 24 0000 УИА
// ЗАПРК(М15)
// GENERATED/N2 R: +ДИСП70/ЗАПРК=003553 +extra 00000
// COMMENT-SOURCE khlam.be:1588 ПРОВЕРИТЬ БИТ 41
// COMMENT-SOURCE khlam.be:1589 ЕСЛИ 0 → ХЛУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266730166403553
    emit_word(W_0582, f);
    // --- WORD 0583 @ 067300 ---
// GENERATED/FROM-LST khlam.lst:1679 N_GEN 1653 КОМАНДА 17 24 00105 УИА 69(М17)
// GENERATED/FROM-LST khlam.lst:1680 N_GEN 1654 КОМАНДА 00 30  0000  ПБ    ТВ201
// GENERATED/N2 R: +ДИСП70/ТВ201=003502 +extra 00000
// COMMENT-SOURCE khlam.be:1590 АДРЕС ВОЗВРАТА = ЗАПРК
// COMMENT-SOURCE khlam.be:1591 КОД ПРИЧИНЫ = 69
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7640010503003502
    emit_word(W_0583, f);
    // === SECTION: ХЛУ ===
    // --- WORD 0584 @ 067301 ---
// GENERATED/FROM-LST khlam.lst:1687 N_GEN 1661 КОМАНДА 00 010 0154 ХЛУ СЧ Е7
// GENERATED/FROM-LST khlam.lst:1688 N_GEN 1662 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE khlam.be:1592 ПЕРЕХОД К ТВ201
// COMMENT-SOURCE khlam.be:1593 ХЛУ - ВЫЗОВ ТВ40 С КОДОМ ОПЕРАЦИИ Е7
// COMMENT-SOURCE khlam.be:1594 ВХОД: М15, М16
// COMMENT-SOURCE khlam.be:1595 ВЫХОД: ПЕРЕХОД К ТВ40
// COMMENT-SOURCE khlam.be:1596 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1597 ВЫЗЫВАЕТ: ТВ40
// COMMENT-SOURCE khlam.be:1599 КОД ОПЕРАЦИИ E7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015403004442
    emit_word(W_0584, f);
    // === SECTION: СС ===
    // --- WORD 0585 @ 067302 ---
// GENERATED/FROM-LST khlam.lst:1695 N_GEN 1669 КОМАНДА 00 010 0000 СС СЧ РЭ3
// GENERATED/FROM-LST khlam.lst:1696 N_GEN 1670 КОМАНДА 00 27 67305  ПЕ    СУ
// GENERATED/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// COMMENT-SOURCE khlam.be:1600 ПЕРЕХОД К ТВ40
// COMMENT-SOURCE khlam.be:1601 CC - ЧТЕНИЕ РЭ3 (РЕГИСТР СОБЫТИЙ 3)
// COMMENT-SOURCE khlam.be:1602 ВХОД: -
// COMMENT-SOURCE khlam.be:1603 ВЫХОД: СМ=РЭ3
// COMMENT-SOURCE khlam.be:1604 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1605 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1607 ВЗЯТЬ РЭ3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010220602767305
    emit_word(W_0585, f);
    // --- WORD 0586 @ 067303 ---
// GENERATED/FROM-LST khlam.lst:1697 N_GEN 1671 КОМАНДА 15 010 0076 СЧ 62(М15)
// GENERATED/FROM-LST khlam.lst:1698 N_GEN 1672 КОМАНДА 00 011 0000  И     Н19
// GENERATED/N2 R: +ДИСП70/Н19=002664 +extra 10000
// COMMENT-SOURCE khlam.be:1608 ЕСЛИ НЕ 0 → СУ
// COMMENT-SOURCE khlam.be:1609 ЧТЕНИЕ 62-ГО СЛОВА (СОБЫТИЯ)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007600112664
    emit_word(W_0586, f);
    // --- WORD 0587 @ 067304 ---
// GENERATED/FROM-LST khlam.lst:1699 N_GEN 1673 КОМАНДА 15 000 0076 ЗП 62(М15)
// COMMENT-SOURCE khlam.be:1610 ВЫДЕЛИТЬ БИТЫ ПО МАСКЕ
// COMMENT-SOURCE khlam.be:1611 ЗАПИСАТЬ ОБРАТНО
// COMMENT-SOURCE khlam.be:1612 СУ - ОБРАБОТКА СОБЫТИЙ ЗАДАЧИ (ПО РЭ3/РМР3)
// COMMENT-SOURCE khlam.be:1613 ОЧИЩАЕТ СЛОВА СОБЫТИЙ 62(М15) ПО МАСКЕ Н19,
// COMMENT-SOURCE khlam.be:1614 ПО БИТУ 43 РМР3 РЕШАЕТ ВОПРОС СМЕНЫ РЕЖИМА
// (БПУ).
// COMMENT-SOURCE khlam.be:1615 ВХОД: М15=АДРЕС ИПЗ, РЭ3, РМР3
// COMMENT-SOURCE khlam.be:1616 ВЫХОД: 62(М15) И E46(М15) ОЧИЩЕНЫ, ПЕРЕХОД К БПУ
// COMMENT-SOURCE khlam.be:1617 ИСПОЛЬЗУЕТ: М15
// COMMENT-SOURCE khlam.be:1618 ВЫЗЫВАЕТ: БПУ
// PROVENANCE lst-code LST-PROVED  OBJECT 6400007602200000
    emit_word(W_0587, f);
    // === SECTION: СУ ===
    // --- WORD 0588 @ 067305 ---
// GENERATED/FROM-LST khlam.lst:1711 N_GEN 1682 КОМАНДА 00 010 0000 СУ СЧ РМР3
// GENERATED/FROM-LST khlam.lst:1712 N_GEN 1683 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/N2 L: +КИТ/РМР3=073005 +extra 00000
// COMMENT-SOURCE khlam.be:1620 ВЗЯТЬ РМР3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110300500360073
    emit_word(W_0588, f);
    // --- WORD 0589 @ 067306 ---
// GENERATED/FROM-LST khlam.lst:1713 N_GEN 1684 КОМАНДА 15 011 0110 И Е43(М15)
// GENERATED/FROM-LST khlam.lst:1714 N_GEN 1685 КОМАНДА 00 26 67310  ПО    ПУП
// COMMENT-SOURCE khlam.be:1621 СДВИГ ВЛЕВО НА 5
// COMMENT-SOURCE khlam.be:1622 ПРОВЕРИТЬ БИТ 43
// PROVENANCE lst-code LST-PROVED  OBJECT 6411011002667310
    emit_word(W_0589, f);
    // --- WORD 0590 @ 067307 ---
// GENERATED/FROM-LST khlam.lst:1715 N_GEN 1686 КОМАНДА 15 010 0105 СЧ Е46(М15)
// GENERATED/FROM-LST khlam.lst:1716 N_GEN 1687 КОМАНДА 00 011 0110  И     Е43
// COMMENT-SOURCE khlam.be:1623 ЕСЛИ 0 → ПУП
// COMMENT-SOURCE khlam.be:1624 ВЗЯТЬ 46-Е СЛОВО ИПЗ
// PROVENANCE lst-code LST-PROVED  OBJECT 6410010500110110
    emit_word(W_0590, f);
    // === SECTION: ПУП ===
    // --- WORD 0591 @ 067310 ---
// GENERATED/FROM-LST khlam.lst:1723 N_GEN 1694 КОМАНДА 00 27 0000 ПУП ПЕ БПУ
// GENERATED/FROM-LST khlam.lst:1724 N_GEN 1695 КОМАНДА 15 010 0105 СЧ Е46(М15)
// GENERATED/N2 L: +ДИСП70/БПУ=004201 +extra 00000
// COMMENT-SOURCE khlam.be:1625 ПРОВЕРИТЬ БИТ 43
// COMMENT-SOURCE khlam.be:1626 ПУП - ПЕРЕХОД К БПУ ПО БИТУ РЭ3
// COMMENT-SOURCE khlam.be:1627 ВХОД: СМ=РЭ3
// COMMENT-SOURCE khlam.be:1628 ВЫХОД: ПЕРЕХОД К БПУ ИЛИ ДАЛЬШЕ
// COMMENT-SOURCE khlam.be:1629 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1630 ВЫЗЫВАЕТ: БПУ
// COMMENT-SOURCE khlam.be:1632 ЕСЛИ УСТАНОВЛЕН → БПУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0270420164100105
    emit_word(W_0591, f);
    // --- WORD 0592 @ 067311 ---
// GENERATED/FROM-LST khlam.lst:1725 N_GEN 1696 КОМАНДА 00 011 0000  И     Н19
// GENERATED/FROM-LST khlam.lst:1726 N_GEN 1697 КОМАНДА 15 000 0105 ЗП Е46(М15)
// GENERATED/N2 L: +ДИСП70/Н19=002664 +extra 10000
// COMMENT-SOURCE khlam.be:1633 ИНАЧЕ ВЗЯТЬ 46-Е СЛОВО
// COMMENT-SOURCE khlam.be:1634 ВЫДЕЛИТЬ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011266464000105
    emit_word(W_0592, f);
    // --- WORD 0593 @ 067312 ---
// GENERATED/FROM-LST khlam.lst:1727 N_GEN 1698 КОМАНДА 00 30  0000  ПБ    БПУ
// GENERATED/N2 L: +ДИСП70/БПУ=004201 +extra 00000
// COMMENT-SOURCE khlam.be:1635 ЗАПИСАТЬ ОБРАТНО
// COMMENT-SOURCE khlam.be:1636 ПЕРЕХОД К БПУ
// COMMENT-SOURCE khlam.be:1637 ОБЩ7 - ОСВОБОЖДЕНИЕ ОБЩЕЙ МЛ (ПО РЯО)
// COMMENT-SOURCE khlam.be:1638 ВХОД: М15=НОМЕР ЗАДАЧИ, РЯО
// COMMENT-SOURCE khlam.be:1639 ВЫХОД: РЯО ОЧИЩЕНО, ВЫЗОВ ФИЗОБМ
// COMMENT-SOURCE khlam.be:1640 ИСПОЛЬЗУЕТ: М4, М10, М15, М17
// COMMENT-SOURCE khlam.be:1641 ВЫЗЫВАЕТ: ФИЗОБМ, DEQ, ТБУФ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300420102200000
    emit_word(W_0593, f);
    // === SECTION: ОБЩ7 ===
    // --- WORD 0594 @ 067313 ---
// GENERATED/FROM-LST khlam.lst:1735 N_GEN 1705 КОМАНДА 00 010 0000 ОБЩ7 СЧ РЯО
// !ХЛАМ-100 СТР. 1289/1413 , ВЗЯТЬ РЯО
// GENERATED/FROM-LST khlam.lst:1736 N_GEN 1706 КОМАНДА 15 012 0102 НТЖ
// Е48-1(М15)
// GENERATED/N2 L: +ДИСП70/РЯО=000614 +extra 00000
// COMMENT-SOURCE khlam.be:1643 ВЗЯТЬ РЯО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061464120102
    emit_word(W_0594, f);
    // === SECTION: ОБЩ4 ===
    // --- WORD 0595 @ 067314 ---
// GENERATED/FROM-LST khlam.lst:1743 N_GEN 1713 КОМАНДА 00 000 0000 ОБЩ4 ЗП РЯО
// GENERATED/FROM-LST khlam.lst:1744 N_GEN 1714 КОМАНДА 00 023 0000  НЕД
// GENERATED/N2 L: +ДИСП70/РЯО=000614 +extra 00000
// COMMENT-SOURCE khlam.be:1644 СБРОСИТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1645 ОБЩ4 - ЗАПОМИНАНИЕ РЯО (ЗАЯВКА НА ОБЩУЮ МЛ)
// COMMENT-SOURCE khlam.be:1646 ВХОД: М15=НОМЕР ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1647 ВЫХОД: РЯО=М15
// COMMENT-SOURCE khlam.be:1648 ИСПОЛЬЗУЕТ: М15
// COMMENT-SOURCE khlam.be:1649 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1651 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000061400230000
    emit_word(W_0595, f);
    // --- WORD 0596 @ 067315 ---
// GENERATED/FROM-LST khlam.lst:1745 N_GEN 1715 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST khlam.lst:1746 N_GEN 1716 КОМАНДА 10 22 00000  МОДА  (М10)
// COMMENT-SOURCE khlam.be:1652 НАЙТИ СТАРШИЙ БИТ
// COMMENT-SOURCE khlam.be:1653 СОХРАНИТЬ НОМЕР БИТА В М15
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001542200000
    emit_word(W_0596, f);
    // --- WORD 0597 @ 067316 ---
// GENERATED/FROM-LST khlam.lst:1747 N_GEN 1717 КОМАНДА 15 010 0000 СЧ
// ОЧКУС1-1(М15)
// GENERATED/FROM-LST khlam.lst:1748 N_GEN 1718 КОМАНДА 00 012 0000  НТЖ   ЯКУС
// GENERATED/N2 L: +НОМБОБ/ОЧКУС1=000357 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯКУС=001340 +extra 20000
// COMMENT-SOURCE khlam.be:1654 МОДИФИКАЦИЯ АДРЕСА
// COMMENT-SOURCE khlam.be:1655 ВЗЯТЬ ИЗ ОЧЕРЕДИ КУСОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410035600121340
    emit_word(W_0597, f);
    // --- WORD 0598 @ 067317 ---
// GENERATED/FROM-LST khlam.lst:1749 N_GEN 1719 КОМАНДА 00 011 0000 И НАПРМГ
// GENERATED/FROM-LST khlam.lst:1750 N_GEN 1720 КОМАНДА 00 27 67313  ПЕ    ОБЩ7
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE khlam.be:1656 СРАВНИТЬ С ЯКУС
// COMMENT-SOURCE khlam.be:1657 ВЫДЕЛИТЬ ПОЛЕ НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023402767313
    emit_word(W_0598, f);
    // --- WORD 0599 @ 067320 ---
// GENERATED/FROM-LST khlam.lst:1751 N_GEN 1721 КОМАНДА 17 24 77772 УИА -6(М17)
// GENERATED/FROM-LST khlam.lst:1752 N_GEN 1722 КОМАНДА 16 010 0000 СЧ
// ШИФРПЛ(М16)
// GENERATED/N2 R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// COMMENT-SOURCE khlam.be:1658 ЕСЛИ НЕ СОВПАЛО → ОБЩ7
// COMMENT-SOURCE khlam.be:1659 ЦИКЛ ПО 6 СЛОВАМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647777270100543
    emit_word(W_0599, f);
    // --- WORD 0600 @ 067321 ---
// GENERATED/FROM-LST khlam.lst:1753 N_GEN 1723 КОМАНДА 15 012 0102 НТЖ
// Е48-1(М15)
// GENERATED/FROM-LST khlam.lst:1754 N_GEN 1724 КОМАНДА 16 000 0000 ЗП
// ШИФРПЛ(М16)
// GENERATED/N2 R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// COMMENT-SOURCE khlam.be:1660 ВЗЯТЬ ШИФРПЛ
// COMMENT-SOURCE khlam.be:1661 СБРОСИТЬ БИТ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6412010270000543
    emit_word(W_0600, f);
    // === SECTION: ОБ ===
    // --- WORD 0601 @ 067322 ---
// GENERATED/FROM-LST khlam.lst:1761 N_GEN 1731 КОМАНДА 10 22 00000 ОБ МОДА
// (М10)
// GENERATED/FROM-LST khlam.lst:1762 N_GEN 1732 КОМАНДА 17 010 0000 СЧ
// ШКМГОС(М17)
// GENERATED/N2 R: +ДИСП70/ШКМГОС=000534 +extra 00000
// COMMENT-SOURCE khlam.be:1662 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:1663 ОБ - ОБРАБОТКА ОТВЕТА (МОДИФИКАЦИЯ ПО М10)
// COMMENT-SOURCE khlam.be:1664 ВХОД: М10=БАЗА
// COMMENT-SOURCE khlam.be:1665 ВЫХОД: ОТВЕТ ОБРАБОТАН
// COMMENT-SOURCE khlam.be:1666 ИСПОЛЬЗУЕТ: М10
// COMMENT-SOURCE khlam.be:1667 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1669 МОДИФИКАЦИЯ ПО М10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4220000074100534
    emit_word(W_0601, f);
    // --- WORD 0602 @ 067323 ---
// GENERATED/FROM-LST khlam.lst:1763 N_GEN 1733 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST khlam.lst:1764 N_GEN 1734 КОМАНДА 00 27 67325  ПЕ    ОБЛ
// COMMENT-SOURCE khlam.be:1670 ВЗЯТЬ ШКМГОС
// COMMENT-SOURCE khlam.be:1671 ПРОВЕРИТЬ БИТ ЗАДАЧИ
// PROVENANCE lst-code LST-PROVED  OBJECT 6411010202767325
    emit_word(W_0602, f);
    // --- WORD 0603 @ 067324 ---
// GENERATED/FROM-LST khlam.lst:1765 N_GEN 1735 КОМАНДА 17 37 67322 ЦИКЛ ОБ(М17)
// COMMENT-SOURCE khlam.be:1672 ЕСЛИ УСТАНОВЛЕН → ОБЛ
// COMMENT-SOURCE khlam.be:1673 ПОВТОРИТЬ ЦИКЛ
// COMMENT-SOURCE khlam.be:1674 ОБЛ - ПРОВЕРКА ПРИЗНАКА ОБЩЕЙ МЛ (БИТ 42)
// COMMENT-SOURCE khlam.be:1675 ВХОД: М17=СОСТОЯНИЕ
// COMMENT-SOURCE khlam.be:1676 ВЫХОД: ПЕРЕХОД К ОБЩ4 ИЛИ ОБЧТ
// COMMENT-SOURCE khlam.be:1677 ИСПОЛЬЗУЕТ: М17
// COMMENT-SOURCE khlam.be:1678 ВЫЗЫВАЕТ: ОБЩ4, ОБЧТ
// PROVENANCE lst-code LST-PROVED  OBJECT 7776732202200000
    emit_word(W_0603, f);
    // === SECTION: ОБЛ ===
    // --- WORD 0604 @ 067325 ---
// GENERATED/FROM-LST khlam.lst:1775 N_GEN 1742 КОМАНДА 17 010 0111 ОБЛ СЧ
// Е42(М17)
// GENERATED/FROM-LST khlam.lst:1776 N_GEN 1743 КОМАНДА 00 000 0000  ЗП    РЯО
// GENERATED/N2 R: +ДИСП70/РЯО=000614 +extra 00000
// COMMENT-SOURCE khlam.be:1680 ВЗЯТЬ БИТ 42 ПО НОМЕРУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7410011100000614
    emit_word(W_0604, f);
    // --- WORD 0605 @ 067326 ---
// GENERATED/FROM-LST khlam.lst:1777 N_GEN 1744 КОМАНДА 10 045 0017 СЛИ М17(М10)
// GENERATED/FROM-LST khlam.lst:1778 N_GEN 1745 КОМАНДА 17 010 0000 СЧ
// ШИФРПЛ(М17)
// GENERATED/N2 R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// COMMENT-SOURCE khlam.be:1681 ЗАПИСАТЬ В РЯО
// COMMENT-SOURCE khlam.be:1682 М17=М17+М10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4045001774100543
    emit_word(W_0605, f);
    // --- WORD 0606 @ 067327 ---
// GENERATED/FROM-LST khlam.lst:1779 N_GEN 1746 КОМАНДА 15 015 0102 ИЛИ
// Е48-1(М15)
// GENERATED/FROM-LST khlam.lst:1780 N_GEN 1747 КОМАНДА 17 000 0000 ЗП
// ШИФРПЛ(М17)
// GENERATED/N2 R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// COMMENT-SOURCE khlam.be:1683 ВЗЯТЬ ШИФРПЛ ПО М17
// COMMENT-SOURCE khlam.be:1684 УСТАНОВИТЬ БИТ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6415010274000543
    emit_word(W_0606, f);
    // --- WORD 0607 @ 067330 ---
// GENERATED/FROM-LST khlam.lst:1781 N_GEN 1748 КОМАНДА 10 010 0000 СЧ ОТВ(М10)
// !ХЛАМ-100 МЕТ. "ОТВ" .ВНЕШ СМЕНА , ВЗЯТЬ ТВ
// GENERATED/FROM-LST khlam.lst:1782 N_GEN 1749 КОМАНДА 15 015 0102 ИЛИ
// Е48-1(М15)
// GENERATED/N2 L: +НОМБОБ/ОТВ=000553 +extra 00000
// COMMENT-SOURCE khlam.be:1685 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:1686 ВЗЯТЬ ОТВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010055364150102
    emit_word(W_0607, f);
    // --- WORD 0608 @ 067331 ---
// GENERATED/FROM-LST khlam.lst:1783 N_GEN 1750 КОМАНДА 04 35 67332 ПИНО
// ОБЩ6(М4)
// GENERATED/FROM-LST khlam.lst:1784 N_GEN 1751 КОМАНДА 15 012 0102 НТЖ
// Е48-1(М15)
// COMMENT-SOURCE khlam.be:1687 УСТАНОВИТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1688 ЕСЛИ НЕ 0 → ОБЩ6
// PROVENANCE lst-code LST-PROVED  OBJECT 2356733264120102
    emit_word(W_0608, f);
    // === SECTION: ОБЩ6 ===
    // --- WORD 0609 @ 067332 ---
// GENERATED/FROM-LST khlam.lst:1791 N_GEN 1758 КОМАНДА 10 000 0000 ОБЩ6 ЗП
// ОТВ(М10)
// GENERATED/FROM-LST khlam.lst:1792 N_GEN 1759 КОМАНДА 00 010 0000  СЧ    ЯКУС
// GENERATED/N2 L: +НОМБОБ/ОТВ=000553 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯКУС=001340 +extra 00000
// COMMENT-SOURCE khlam.be:1689 ИНАЧЕ СБРОСИТЬ БИТ
// COMMENT-SOURCE khlam.be:1690 ОБЩ6 - ЗАПОМИНАНИЕ ОТВЕТА В ОТВ(М10)
// COMMENT-SOURCE khlam.be:1691 ВХОД: М10=БАЗА
// COMMENT-SOURCE khlam.be:1692 ВЫХОД: ОТВ(М10) ОБНОВЛЕНО
// COMMENT-SOURCE khlam.be:1693 ИСПОЛЬЗУЕТ: М10
// COMMENT-SOURCE khlam.be:1694 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1696 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000055300101340
    emit_word(W_0609, f);
    // --- WORD 0610 @ 067333 ---
// GENERATED/FROM-LST khlam.lst:1793 N_GEN 1760 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST khlam.lst:1794 N_GEN 1761 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE khlam.be:1697 ВЗЯТЬ ЯКУС
// COMMENT-SOURCE khlam.be:1698 СДВИГ ВПРАВО НА 6
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010600110162
    emit_word(W_0610, f);
    // --- WORD 0611 @ 067334 ---
// GENERATED/FROM-LST khlam.lst:1795 N_GEN 1762 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST khlam.lst:1796 N_GEN 1763 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE khlam.be:1699 ВЫДЕЛИТЬ БИТ 1
// COMMENT-SOURCE khlam.be:1700 СОХРАНИТЬ В М15
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001500100000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 067335 ---
// GENERATED/FROM-LST khlam.lst:1797 N_GEN 1764 КОМАНДА 15 000 0000 ЗП ШИМЛ(М15)
// GENERATED/FROM-LST khlam.lst:1798 N_GEN 1765 КОМАНДА 00 010 0000  СЧ    РЯО5
// GENERATED/N2 L: +КИТ/ШИМЛ=072274 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЯО5=001351 +extra 00000
// COMMENT-SOURCE khlam.be:1701 ОЧИСТИТЬ СМ
// COMMENT-SOURCE khlam.be:1702 ЗАПИСАТЬ 0 В ШИМЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6500227400101351
    emit_word(W_0612, f);
    // --- WORD 0613 @ 067336 ---
// GENERATED/FROM-LST khlam.lst:1799 N_GEN 1766 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST khlam.lst:1800 N_GEN 1767 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE khlam.be:1703 ВЗЯТЬ РЯО5
// COMMENT-SOURCE khlam.be:1704 СБРОСИТЬ БИТ 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014173105176
    emit_word(W_0613, f);
    // --- WORD 0614 @ 067337 ---
// GENERATED/FROM-LST khlam.lst:1801 N_GEN 1768 КОМАНДА 00 010 0000  СЧ    РЯО5
// GENERATED/FROM-LST khlam.lst:1802 N_GEN 1769 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// GENERATED/N2 R: NO OWNER for DЕQ
// COMMENT-SOURCE khlam.be:1705 ВЫЗОВ ФИЗОБМ
// COMMENT-SOURCE khlam.be:1706 СНОВА РЯО5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010135167175150
    emit_word(W_0614, f);
    // --- WORD 0615 @ 067340 ---
// GENERATED/FROM-LST khlam.lst:1803 N_GEN 1770 КОМАНДА 00 010 0000  СЧ    РЯО5
// GENERATED/FROM-LST khlam.lst:1804 N_GEN 1771 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE khlam.be:1707 ВЫЗОВ DEQ
// COMMENT-SOURCE khlam.be:1708 РЯО5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010135167104516
    emit_word(W_0615, f);
    // --- WORD 0616 @ 067341 ---
// GENERATED/FROM-LST khlam.lst:1805 N_GEN 1772 КОМАНДА 00 010 0000  СЧ    РЯО
// GENERATED/FROM-LST khlam.lst:1806 N_GEN 1773 КОМАНДА 00 015 0000  ИЛИ   РАОБЩ
// GENERATED/N2 L: +ДИСП70/РЯО=000614 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РАОБЩ=073506 +extra 50000
// COMMENT-SOURCE khlam.be:1709 ВЫЗОВ ТБУФ
// COMMENT-SOURCE khlam.be:1710 ВЗЯТЬ РЯО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061401153506
    emit_word(W_0616, f);
    // --- WORD 0617 @ 067342 ---
// GENERATED/FROM-LST khlam.lst:1807 N_GEN 1774 КОМАНДА 00 000 0000  ЗП    РАОБЩ
// GENERATED/FROM-LST khlam.lst:1808 N_GEN 1775 КОМАНДА 06 044 0015 УИИ М15(М6)
// GENERATED/N2 L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// COMMENT-SOURCE khlam.be:1711 ОБЪЕДИНИТЬ С РАОБЩ
// COMMENT-SOURCE khlam.be:1712 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100350630440015
    emit_word(W_0617, f);
    // --- WORD 0618 @ 067343 ---
// GENERATED/FROM-LST khlam.lst:1809 N_GEN 1776 КОМАНДА 00 010 0000 СЧ НОММЛ1
// GENERATED/FROM-LST khlam.lst:1810 N_GEN 1777 КОМАНДА 16 24 00003 УИА 3(М16)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// COMMENT-SOURCE khlam.be:1713 М15=М6
// COMMENT-SOURCE khlam.be:1714 ВЗЯТЬ НОММЛ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060672400003
    emit_word(W_0618, f);
    // --- WORD 0619 @ 067344 ---
// GENERATED/FROM-LST khlam.lst:1811 N_GEN 1778 КОМАНДА 00 011 0111  И     Е42
// GENERATED/FROM-LST khlam.lst:1812 N_GEN 1779 КОМАНДА 00 30 67072 ПБ ЗАКВЫП
// COMMENT-SOURCE khlam.be:1715 М16=3
// COMMENT-SOURCE khlam.be:1716 ПРОВЕРИТЬ БИТ 42
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011103067072
    emit_word(W_0619, f);
    // === SECTION: ОБЩМЛХ ===
    // --- WORD 0620 @ 067345 ---
// GENERATED/FROM-LST khlam.lst:1819 N_GEN 1786 КОМАНДА 00 036 0066 ОБЩМЛХ СДА
// 64-10
// GENERATED/FROM-LST khlam.lst:1820 N_GEN 1787 КОМАНДА 00 000 0000  ЗП    ЯЛИС
// GENERATED/N2 R: +ДИСП70/ЯЛИС=003202 +extra 00000
// COMMENT-SOURCE khlam.be:1717 ПЕРЕХОД К ЗАКВЫП
// COMMENT-SOURCE khlam.be:1718 ОБЩМЛХ - ОБРАБОТКА ОБМЕНА С ОБЩЕЙ МЛ (СДВИГ НА
// 10)
// COMMENT-SOURCE khlam.be:1719 ВХОД: М14=КУС
// COMMENT-SOURCE khlam.be:1720 ВЫХОД: КУС СФОРМИРОВАН, ВЫЗОВ ФИЗОБМ
// COMMENT-SOURCE khlam.be:1721 ИСПОЛЬЗУЕТ: М10, М14, М16
// COMMENT-SOURCE khlam.be:1722 ВЫЗЫВАЕТ: ФИЗОБМ
// COMMENT-SOURCE khlam.be:1724 СДВИГ ВЛЕВО НА 10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006600003202
    emit_word(W_0620, f);
    // --- WORD 0621 @ 067346 ---
// GENERATED/FROM-LST khlam.lst:1821 N_GEN 1788 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST khlam.lst:1822 N_GEN 1789 КОМАНДА 14 000 0000 ЗП
// ФКУСАД(М14)
// GENERATED/N2 R: +ДИСП70/ФКУСАД=003130 +extra 00000
// COMMENT-SOURCE khlam.be:1725 ЗАПИСАТЬ В ЯЛИС
// COMMENT-SOURCE khlam.be:1726 СДВИГ ВЛЕВО НА 24
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005060003130
    emit_word(W_0621, f);
    // --- WORD 0622 @ 067347 ---
// GENERATED/FROM-LST khlam.lst:1823 N_GEN 1790 КОМАНДА 14 010 0000 СЧ
// ВРЕМЯР(М14)
// GENERATED/FROM-LST khlam.lst:1824 N_GEN 1791 КОМАНДА 00 000 0000  ЗП    ЯКУС
// GENERATED/N2 L: +ДИСП70/ВРЕМЯР=001176 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯКУС=001340 +extra 00000
// COMMENT-SOURCE khlam.be:1727 ЗАПИСАТЬ В ФКУСАД
// COMMENT-SOURCE khlam.be:1728 ВЗЯТЬ ВРЕМЯР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010117600001340
    emit_word(W_0622, f);
    // --- WORD 0623 @ 067350 ---
// GENERATED/FROM-LST khlam.lst:1825 N_GEN 1792 КОМАНДА 16 24 67364 УИА
// ОБЧТ(М16)
// GENERATED/FROM-LST khlam.lst:1826 N_GEN 1793 КОМАНДА 00 011 0000 И Е21Е18
// GENERATED/N2 R: +ДИСП70/Е21Е18=000235 +extra 10000
// COMMENT-SOURCE khlam.be:1729 ЗАПИСАТЬ В ЯКУС
// COMMENT-SOURCE khlam.be:1730 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7246736400110235
    emit_word(W_0623, f);
    // --- WORD 0624 @ 067351 ---
// GENERATED/FROM-LST khlam.lst:1827 N_GEN 1794 КОМАНДА 00 012 0000 НТЖ Е21Е18
// GENERATED/FROM-LST khlam.lst:1828 N_GEN 1795 КОМАНДА 00 26 67362  ПО    ОБЩ2Б
// GENERATED/N2 L: +ДИСП70/Е21Е18=000235 +extra 20000
// COMMENT-SOURCE khlam.be:1731 ВЫДЕЛИТЬ БИТЫ 21-18
// COMMENT-SOURCE khlam.be:1732 ИНВЕРТИРОВАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012023502667362
    emit_word(W_0624, f);
    // --- WORD 0625 @ 067352 ---
// GENERATED/FROM-LST khlam.lst:1829 N_GEN 1796 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST khlam.lst:1830 N_GEN 1797 КОМАНДА 00 26 67364  ПО    ОБЧТ
// COMMENT-SOURCE khlam.be:1733 ЕСЛИ 0 → ОБЩ2Б
// COMMENT-SOURCE khlam.be:1734 ПРОВЕРИТЬ БИТ 18
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014102667364
    emit_word(W_0625, f);
    // === SECTION: ОБЩ2 ===
    // --- WORD 0626 @ 067353 ---
// GENERATED/FROM-LST khlam.lst:1839 N_GEN 1804 КОМАНДА 00 010 0000 ОБЩ2 СЧ ЯКУС
// GENERATED/FROM-LST khlam.lst:1840 N_GEN 1805 КОМАНДА 00 020 0000  СБР   ЗОБ
// GENERATED/N2 L: +ДИСП70/ЯКУС=001340 +extra 00000
// GENERATED/N2 R: +КИТ/ЗОБ=072304 +extra 00000
// COMMENT-SOURCE khlam.be:1735 ЕСЛИ 0 → ОБЧТ
// COMMENT-SOURCE khlam.be:1736 ОБЩ2 - ВЗЯТИЕ ЯКУС (КОД УСТРОЙСТВА СД)
// COMMENT-SOURCE khlam.be:1737 ВХОД: -
// COMMENT-SOURCE khlam.be:1738 ВЫХОД: СМ=ЯКУС
// COMMENT-SOURCE khlam.be:1739 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1740 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1742 ВЗЯТЬ ЯКУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134001202304
    emit_word(W_0626, f);
    // --- WORD 0627 @ 067354 ---
// GENERATED/FROM-LST khlam.lst:1841 N_GEN 1806 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST khlam.lst:1842 N_GEN 1807 КОМАНДА 00 013 0000  СЛЦ   ДЕЛ
// GENERATED/N2 R: +КИТ/ДЕЛ=072306 +extra 30000
// COMMENT-SOURCE khlam.be:1743 СБРОСИТЬ БИТЫ ПО ЗОБ
// COMMENT-SOURCE khlam.be:1744 СДВИГ ВПРАВО НА 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012201132306
    emit_word(W_0627, f);
    // === SECTION: ОБЩ2А ===
    // --- WORD 0628 @ 067355 ---
// GENERATED/FROM-LST khlam.lst:1849 N_GEN 1814 КОМАНДА 00 015 0141 ОБЩ2А ИЛИ
// Е18
// GENERATED/FROM-LST khlam.lst:1850 N_GEN 1815 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE khlam.be:1745 СЛОЖИТЬ С ДЕЛ
// COMMENT-SOURCE khlam.be:1746 ОБЩ2А - УСТАНОВКА БИТА 18 В ЯКУС
// COMMENT-SOURCE khlam.be:1747 ВХОД: СМ=ЯКУС
// COMMENT-SOURCE khlam.be:1748 ВЫХОД: ЯКУС С БИТОМ 18
// COMMENT-SOURCE khlam.be:1749 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1750 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1752 УСТАНОВИТЬ БИТ 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014100130606
    emit_word(W_0628, f);
    // --- WORD 0629 @ 067356 ---
// GENERATED/FROM-LST khlam.lst:1851 N_GEN 1816 КОМАНДА 00 000 0000  ЗП    РЯО5
// GENERATED/FROM-LST khlam.lst:1852 N_GEN 1817 КОМАНДА 00 010 0000  СЧ    ЯКУС
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯКУС=001340 +extra 00000
// COMMENT-SOURCE khlam.be:1753 СЛОЖИТЬ С НОММЛ1
// COMMENT-SOURCE khlam.be:1754 ЗАПИСАТЬ В РЯО5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000135100101340
    emit_word(W_0629, f);
    // --- WORD 0630 @ 067357 ---
// GENERATED/FROM-LST khlam.lst:1853 N_GEN 1818 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST khlam.lst:1854 N_GEN 1819 КОМАНДА 00 012 0000  НТЖ   РЯО5
// GENERATED/N2 R: +ДИСП70/РЯО5=001351 +extra 20000
// COMMENT-SOURCE khlam.be:1755 ВЗЯТЬ ЯКУС
// COMMENT-SOURCE khlam.be:1756 ВЫДЕЛИТЬ БИТ 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014100121351
    emit_word(W_0630, f);
    // --- WORD 0631 @ 067360 ---
// GENERATED/FROM-LST khlam.lst:1855 N_GEN 1820 КОМАНДА 00 015 0000  ИЛИ   ЯЛИС
// GENERATED/FROM-LST khlam.lst:1856 N_GEN 1821 КОМАНДА 00 000 0000  ЗП    РЯО5
// GENERATED/N2 L: +ДИСП70/ЯЛИС=003202 +extra 50000
// GENERATED/N2 R: +ДИСП70/РЯО5=001351 +extra 00000
// COMMENT-SOURCE khlam.be:1757 ИНВЕРТИРОВАТЬ ОТНОСИТЕЛЬНО РЯО5
// COMMENT-SOURCE khlam.be:1758 ОБЪЕДИНИТЬ С ЯЛИС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015320200001351
    emit_word(W_0631, f);
    // --- WORD 0632 @ 067361 ---
// GENERATED/FROM-LST khlam.lst:1857 N_GEN 1822 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE khlam.be:1759 ЗАПИСАТЬ В РЯО5
// COMMENT-SOURCE khlam.be:1760 ПЕРЕХОД К ФИЗОБМ
// COMMENT-SOURCE khlam.be:1761 ОБЩ2Б - ПОВТОРНОЕ ВЗЯТИЕ ЯКУС (ОБЩАЯ МЛ)
// COMMENT-SOURCE khlam.be:1762 ВХОД: -
// COMMENT-SOURCE khlam.be:1763 ВЫХОД: СМ=ЯКУС
// COMMENT-SOURCE khlam.be:1764 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1765 ВЫЗЫВАЕТ: -
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300517602200000
    emit_word(W_0632, f);
    // === SECTION: ОБЩ2Б ===
    // --- WORD 0633 @ 067362 ---
// GENERATED/FROM-LST khlam.lst:1865 N_GEN 1829 КОМАНДА 00 010 0000 ОБЩ2Б СЧ
// ЯКУС
// GENERATED/FROM-LST khlam.lst:1866 N_GEN 1830 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/N2 L: +ДИСП70/ЯКУС=001340 +extra 00000
// COMMENT-SOURCE khlam.be:1767 ВЗЯТЬ ЯКУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134000120141
    emit_word(W_0633, f);
    // --- WORD 0634 @ 067363 ---
// GENERATED/FROM-LST khlam.lst:1867 N_GEN 1831 КОМАНДА 00 000 0000  ЗП    ЯКУС
// GENERATED/FROM-LST khlam.lst:1868 N_GEN 1832 КОМАНДА 00 30 67353  ПБ    ОБЩ2
// GENERATED/N2 L: +ДИСП70/ЯКУС=001340 +extra 00000
// COMMENT-SOURCE khlam.be:1768 СБРОСИТЬ БИТ 18
// COMMENT-SOURCE khlam.be:1769 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000134003067353
    emit_word(W_0634, f);
    // === SECTION: ОБЧТ ===
    // --- WORD 0635 @ 067364 ---
// GENERATED/FROM-LST khlam.lst:1875 N_GEN 1839 КОМАНДА 10 044 0016 ОБЧТ УИИ
// М16(М10)
// GENERATED/FROM-LST khlam.lst:1876 N_GEN 1840 КОМАНДА 06 044 0015 УИИ М15(М6)
// COMMENT-SOURCE khlam.be:1770 ПЕРЕХОД К ОБЩ2
// COMMENT-SOURCE khlam.be:1771 ОБЧТ - УСТАНОВКА М16 ИЗ М10 (ОБЩАЯ МЛ)
// COMMENT-SOURCE khlam.be:1772 ВХОД: М10=АДРЕС, М16
// COMMENT-SOURCE khlam.be:1773 ВЫХОД: М16=М10
// COMMENT-SOURCE khlam.be:1774 ИСПОЛЬЗУЕТ: М10, М16
// COMMENT-SOURCE khlam.be:1775 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1777 М16=М10
// PROVENANCE lst-code LST-PROVED  OBJECT 4044001630440015
    emit_word(W_0635, f);
    // === SECTION: ОБЧ ===
    // --- WORD 0636 @ 067365 ---
// GENERATED/FROM-LST khlam.lst:1883 N_GEN 1847 КОМАНДА 17 24 00000 ОБЧ УИА
// (М17)
// GENERATED/FROM-LST khlam.lst:1884 N_GEN 1848 КОМАНДА 00 30 0000 ПБ ДМЛЗАК
// GENERATED/N2 R: +ДМЛМБ/ДМЛЗАК=065106 +extra 00000
// COMMENT-SOURCE khlam.be:1778 М15=М6
// COMMENT-SOURCE khlam.be:1779 ОБЧ - СБРОС МАСКИ ПО АДРЕСУ (М17)
// COMMENT-SOURCE khlam.be:1780 ВХОД: М17=АДРЕС
// COMMENT-SOURCE khlam.be:1781 ВЫХОД: ЯЧЕЙКА (М17) ОЧИЩЕНА
// COMMENT-SOURCE khlam.be:1782 ИСПОЛЬЗУЕТ: М17
// COMMENT-SOURCE khlam.be:1783 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1785 СБРОС М17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7640000003065106
    emit_word(W_0636, f);
    // === SECTION: НАЧАЧУ ===
    // --- WORD 0637 @ 067366 ---
// GENERATED/FROM-LST khlam.lst:1892 N_GEN 1856 КОМАНДА 00 010 0000 НАЧАЧУ СЧ
// ИНФМБ
// GENERATED/FROM-LST khlam.lst:1893 N_GEN 1857 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE khlam.be:1786 ПЕРЕХОД К ДМЛЗАК
// COMMENT-SOURCE khlam.be:1787 НАЧАЧУ - НАЧАЛО ОБМЕНА С МБ: ФОРМИРОВАНИЕ ИНФМБ
// COMMENT-SOURCE khlam.be:1788 СОБИРАЕТ ФКУСМБ ИЗ ИНФМБ И РМР, ОБНОВЛЯЕТ ИНФМБ.
// COMMENT-SOURCE khlam.be:1789 ВХОД: ИНФМБ, РМР
// COMMENT-SOURCE khlam.be:1790 ВЫХОД: ФКУСМБ, ИНФМБ СФОРМИРОВАНЫ
// COMMENT-SOURCE khlam.be:1791 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:1792 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:1794 ВЗЯТЬ ИНФМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061300110546
    emit_word(W_0637, f);
    // --- WORD 0638 @ 067367 ---
// GENERATED/FROM-LST khlam.lst:1894 N_GEN 1858 КОМАНДА 00 000 0000 ЗП ФКУСМБ
// GENERATED/FROM-LST khlam.lst:1895 N_GEN 1859 КОМАНДА 00 012 0000  НТЖ   ИНФМБ
// GENERATED/N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФМБ=000613 +extra 20000
// COMMENT-SOURCE khlam.be:1795 ВЫДЕЛИТЬ МЛАДШИЕ 9 БИТ
// COMMENT-SOURCE khlam.be:1796 ЗАПИСАТЬ В ФКУСМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000062100120613
    emit_word(W_0638, f);
    // --- WORD 0639 @ 067370 ---
// GENERATED/FROM-LST khlam.lst:1896 N_GEN 1860 КОМАНДА 00 000 0000  ЗП    ИНФМБ
// GENERATED/FROM-LST khlam.lst:1897 N_GEN 1861 КОМАНДА 00 010 0000 СЧ ФКУСМБ
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// GENERATED/N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
// COMMENT-SOURCE khlam.be:1797 ИНВЕРТИРОВАТЬ ИНФМБ
// COMMENT-SOURCE khlam.be:1798 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000061300100621
    emit_word(W_0639, f);
    // --- WORD 0640 @ 067371 ---
// GENERATED/FROM-LST khlam.lst:1898 N_GEN 1862 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST khlam.lst:1901 N_GEN 1863 КОМАНДА 00 000 0000 ЗП ФКУСМБ
// GENERATED/N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
// COMMENT-SOURCE khlam.be:1799 ВЗЯТЬ ФКУСМБ
// COMMENT-SOURCE khlam.be:1800 СДВИГ ВПРАВО НА 2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010200000621
    emit_word(W_0640, f);
    // --- WORD 0641 @ 067372 ---
// GENERATED/FROM-LST khlam.lst:1902 N_GEN 1864 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST khlam.lst:1903 N_GEN 1865 КОМАНДА 00 036 0150  СДА   64+40
// COMMENT-SOURCE khlam.be:1801 ЗАПИСАТЬ ОБРАТНО
// COMMENT-SOURCE khlam.be:1802 ПЕРЕСЛАТЬ РМР В СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0031010000360150
    emit_word(W_0641, f);
    // --- WORD 0642 @ 067373 ---
// GENERATED/FROM-LST khlam.lst:1904 N_GEN 1866 КОМАНДА 00 015 0000 ИЛИ ФКУСМБ
// GENERATED/FROM-LST khlam.lst:1905 N_GEN 1867 КОМАНДА 00 015 0000  ИЛИ   ИНФМБ
// GENERATED/N2 L: +ДИСП70/ФКУСМБ=000621 +extra 50000
// GENERATED/N2 R: +ДИСП70/ИНФМБ=000613 +extra 50000
// COMMENT-SOURCE khlam.be:1803 СДВИГ ВПРАВО НА 40
// COMMENT-SOURCE khlam.be:1804 ОБЪЕДИНИТЬ С ФКУСМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015062100150613
    emit_word(W_0642, f);
    // --- WORD 0643 @ 067374 ---
// GENERATED/FROM-LST khlam.lst:1906 N_GEN 1868 КОМАНДА 00 000 0000  ЗП    ИНФМБ
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// COMMENT-SOURCE khlam.be:1805 ОБЪЕДИНИТЬ С ИНФМБ
// COMMENT-SOURCE khlam.be:1806 ЗАПИСАТЬ В ИНФМБ
// COMMENT-SOURCE khlam.be:1807 НАМБ - ПОДГОТОВКА ОБМЕНА С МБ
// COMMENT-SOURCE khlam.be:1808 ПЕРЕСЫЛАЕТ ИПОБМ+9 В УСММБ И УСТАНАВЛИВАЕТ
// COMMENT-SOURCE khlam.be:1809 ПРИПИСКУ ВЫЗОВОМ УПРИ.
// COMMENT-SOURCE khlam.be:1810 ВХОД: ИПОБМ+9, М10=АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:1811 ВЫХОД: УСММБ ЗАПОЛНЕНО, ПРИПИСКА УСТАНОВЛЕНА
// COMMENT-SOURCE khlam.be:1812 ИСПОЛЬЗУЕТ: М2
// COMMENT-SOURCE khlam.be:1813 ВЫЗЫВАЕТ: УПРИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000061302200000
    emit_word(W_0643, f);
    // === SECTION: НАМБ ===
    // --- WORD 0644 @ 067375 ---
// GENERATED/FROM-LST khlam.lst:1916 N_GEN 1877 КОМАНДА 00 010 0000 НАМБ СЧ
// ИПОБМ+9
// GENERATED/FROM-LST khlam.lst:1917 N_GEN 1878 КОМАНДА 00 000 0000  ЗП    УСММБ
// GENERATED/N2 L: +ДИСП70/ИПОБМ=000337 +literal 00011 +extra 00000
// GENERATED/N2 R: +ДИСП70/УСММБ=001024 +extra 00000
// COMMENT-SOURCE khlam.be:1815 ВЗЯТЬ ИПОБМ+9
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010035000001024
    emit_word(W_0644, f);
    // --- WORD 0645 @ 067376 ---
// GENERATED/FROM-LST khlam.lst:1918 N_GEN 1879 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:1919 N_GEN 1880 КОМАНДА 10 31 66655 ПВ УПРИ(М10)
// COMMENT-SOURCE khlam.be:1816 ЗАПИСАТЬ В УСММБ
// COMMENT-SOURCE khlam.be:1817 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000043166655
    emit_word(W_0645, f);
    // === SECTION: МОЖНО ===
    // --- WORD 0646 @ 067377 ---
// GENERATED/FROM-LST khlam.lst:1928 N_GEN 1889 КОМАНДА 00 010 0000 МОЖНО СЧ
// ИНФМБ
// GENERATED/FROM-LST khlam.lst:1929 N_GEN 1890 КОМАНДА 00 020 0000  СБР   НБТ
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// GENERATED/N2 R: +ДИСП70/НБТ=003417 +extra 00000
// COMMENT-SOURCE khlam.be:1818 ВЫЗОВ УПРИ
// COMMENT-SOURCE khlam.be:1819 МОЖНО - АНАЛИЗ ВОЗМОЖНОСТИ ОБМЕНА С МБ
// COMMENT-SOURCE khlam.be:1820 ФОРМИРУЕТ ФКУСМБ, ПО БИТУ 41 ИНФМБ И СКБЭ
// РАЗДЕЛЯЕТ
// COMMENT-SOURCE khlam.be:1821 ПУТИ: ОХР (ОХРАНЯЕМАЯ ЗОНА) ИЛИ ОЯ.
// COMMENT-SOURCE khlam.be:1822 ВХОД: М7=АДРЕС ВОЗВРАТА, М15=АДРЕС ИПЗ, ИНФМБ
// COMMENT-SOURCE khlam.be:1823 ВЫХОД: ФКУСМБ СФОРМИРОВАН, ПЕРЕХОД К ОЯ ИЛИ ОХР
// COMMENT-SOURCE khlam.be:1824 ИСПОЛЬЗУЕТ: СМ, М15
// COMMENT-SOURCE khlam.be:1825 ВЫЗЫВАЕТ: ОЯ, ОХР
// COMMENT-SOURCE khlam.be:1827 ВЗЯТЬ ИНФМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061300203417
    emit_word(W_0646, f);
    // --- WORD 0647 @ 067400 ---
// GENERATED/FROM-LST khlam.lst:1930 N_GEN 1891 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST khlam.lst:1931 N_GEN 1892 КОМАНДА 00 000 0000 ЗП ФКУСМБ
// GENERATED/N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
// COMMENT-SOURCE khlam.be:1828 СБРОСИТЬ БИТЫ ПО НБТ
// COMMENT-SOURCE khlam.be:1829 СДВИГ ВПРАВО НА 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012200000621
    emit_word(W_0647, f);
    // --- WORD 0648 @ 067401 ---
// GENERATED/FROM-LST khlam.lst:1932 N_GEN 1893 КОМАНДА 15 010 0107 СЧ Е44(М15)
// ЖДЕТ
// GENERATED/FROM-LST khlam.lst:1933 N_GEN 1894 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE khlam.be:1830 ЗАПИСАТЬ В ФКУСМБ
// COMMENT-SOURCE khlam.be:1831 ВЗЯТЬ СЛОВО ОЖИДАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 6410010700130162
    emit_word(W_0648, f);
    // --- WORD 0649 @ 067402 ---
// GENERATED/FROM-LST khlam.lst:1934 N_GEN 1895 КОМАНДА 15 000 0107 ЗП Е44(М15)
// GENERATED/FROM-LST khlam.lst:1935 N_GEN 1896 КОМАНДА 07 24 0000 УИА ФТ1(М7)
// GENERATED/N2 R: +ДМЛМБ/ФТ1=066121 +extra 00000
// COMMENT-SOURCE khlam.be:1832 +1
// COMMENT-SOURCE khlam.be:1833 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400010736466121
    emit_word(W_0649, f);
    // --- WORD 0650 @ 067403 ---
// GENERATED/FROM-LST khlam.lst:1936 N_GEN 1897 КОМАНДА 15 010 0025 СЧ 21(М15)
// GENERATED/FROM-LST khlam.lst:1937 N_GEN 1898 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE khlam.be:1834 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:1835 ВЗЯТЬ 21-Е СЛОВО ИПЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410002500120515
    emit_word(W_0650, f);
    // --- WORD 0651 @ 067404 ---
// GENERATED/FROM-LST khlam.lst:1938 N_GEN 1899 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST khlam.lst:1939 N_GEN 1900 КОМАНДА 00 27 67412  ПЕ    ОЯ
// COMMENT-SOURCE khlam.be:1836 СРАВНИТЬ С 37
// COMMENT-SOURCE khlam.be:1837 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000302767412
    emit_word(W_0651, f);
    // --- WORD 0652 @ 067405 ---
// GENERATED/FROM-LST khlam.lst:1940 N_GEN 1901 КОМАНДА 00 010 0000  СЧ    ИНФМБ
// GENERATED/FROM-LST khlam.lst:1941 N_GEN 1902 КОМАНДА 00 011 0112  И     Е41
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// COMMENT-SOURCE khlam.be:1838 ЕСЛИ НЕ РАВНО → ОЯ
// COMMENT-SOURCE khlam.be:1839 ВЗЯТЬ ИНФМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061300110112
    emit_word(W_0652, f);
    // --- WORD 0653 @ 067406 ---
// GENERATED/FROM-LST khlam.lst:1942 N_GEN 1903 КОМАНДА 00 26 67412  ПО    ОЯ
// GENERATED/FROM-LST khlam.lst:1943 N_GEN 1904 КОМАНДА 00 010 0000  СЧ    СКБЭ
// GENERATED/N2 R: +ДИСП70/СКБЭ=003415 +extra 00000
// COMMENT-SOURCE khlam.be:1840 ПРОВЕРИТЬ БИТ 41
// COMMENT-SOURCE khlam.be:1841 ЕСЛИ 0 → ОЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266741200103415
    emit_word(W_0653, f);
    // --- WORD 0654 @ 067407 ---
// GENERATED/FROM-LST khlam.lst:1944 N_GEN 1905 КОМАНДА 00 26 67412  ПО    ОЯ
// GENERATED/FROM-LST khlam.lst:1945 N_GEN 1906 КОМАНДА 00 012 0000  НТЖ   ИНФМБ
// GENERATED/N2 R: +ДИСП70/ИНФМБ=000613 +extra 20000
// COMMENT-SOURCE khlam.be:1842 ВЗЯТЬ СКБЭ
// COMMENT-SOURCE khlam.be:1843 ЕСЛИ 0 → ОЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266741200120613
    emit_word(W_0654, f);
    // --- WORD 0655 @ 067410 ---
// GENERATED/FROM-LST khlam.lst:1946 N_GEN 1907 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST khlam.lst:1947 N_GEN 1908 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE khlam.be:1844 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE khlam.be:1845 СДВИГ ВПРАВО НА 12
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011400110172
    emit_word(W_0655, f);
    // --- WORD 0656 @ 067411 ---
// GENERATED/FROM-LST khlam.lst:1948 N_GEN 1909 КОМАНДА 00 26 67430  ПО    ОХР
// COMMENT-SOURCE khlam.be:1846 ВЫДЕЛИТЬ 6 БИТ
// COMMENT-SOURCE khlam.be:1847 ЕСЛИ 0 → ОХР
// COMMENT-SOURCE khlam.be:1848 ОЯ - ОБЫЧНЫЙ ЗАКАЗ МБ: ЗАХВАТ РЕСУРСА И ПЕРЕХОД
// К ФФФ
// COMMENT-SOURCE khlam.be:1849 ОТМЕЧАЕТ ЗАКАЗ В ИНФМБ, ПО БИТУ 5 ЗАНЯТА ЛИБО
// СТАВИТ
// COMMENT-SOURCE khlam.be:1850 ЗАДАЧУ В ОЧЕРЕДЬ (ШКОБП/ДИСПМБ), ЛИБО
// ЗАХВАТЫВАЕТ (ФТЦ).
// COMMENT-SOURCE khlam.be:1851 ВХОД: М15=АДРЕС ИПЗ, ИНФМБ
// COMMENT-SOURCE khlam.be:1852 ВЫХОД: ИНФМБ ОБНОВЛЕН, ПЕРЕХОД К ДИСПМБ ИЛИ ФТЦ
// COMMENT-SOURCE khlam.be:1853 ИСПОЛЬЗУЕТ: М1, М15, М16
// COMMENT-SOURCE khlam.be:1854 ВЫЗЫВАЕТ: ЗАХЗАН, ДИСПМБ
// PROVENANCE lst-code LST-PROVED  OBJECT 0266743002200000
    emit_word(W_0656, f);
    // === SECTION: ОЯ ===
    // --- WORD 0657 @ 067412 ---
// GENERATED/FROM-LST khlam.lst:1958 N_GEN 1918 КОМАНДА 00 010 0000 ОЯ СЧ ИНФМБ
// GENERATED/FROM-LST khlam.lst:1959 N_GEN 1919 КОМАНДА 00 015 0112  ИЛИ   Е41
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// COMMENT-SOURCE khlam.be:1856 ВЗЯТЬ ИНФМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061300150112
    emit_word(W_0657, f);
    // --- WORD 0658 @ 067413 ---
// GENERATED/FROM-LST khlam.lst:1960 N_GEN 1920 КОМАНДА 00 012 0112  НТЖ   Е41
// GENERATED/FROM-LST khlam.lst:1961 N_GEN 1921 КОМАНДА 00 000 0000  ЗП    ИНФМБ
// GENERATED/N2 R: +ДИСП70/ИНФМБ=000613 +extra 00000
// COMMENT-SOURCE khlam.be:1857 УСТАНОВИТЬ БИТ 41
// COMMENT-SOURCE khlam.be:1858 СБРОСИТЬ ЕГО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012011200000613
    emit_word(W_0658, f);
    // --- WORD 0659 @ 067414 ---
// GENERATED/FROM-LST khlam.lst:1962 N_GEN 1922 КОМАНДА 15 044 0001 УИИ М1(М15)
// GENERATED/FROM-LST khlam.lst:1963 N_GEN 1923 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE khlam.be:1859 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:1860 М1=М15
// PROVENANCE lst-code LST-PROVED  OBJECT 6444000102402003
    emit_word(W_0659, f);
    // --- WORD 0660 @ 067415 ---
// GENERATED/FROM-LST khlam.lst:1966 N_GEN 1924 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST khlam.lst:1967 N_GEN 1925 КОМАНДА 00 011 0156  И     Е5
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE khlam.be:1861 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:1862 ВЗЯТЬ ЗАНЯТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044200110156
    emit_word(W_0660, f);
    // --- WORD 0661 @ 067416 ---
// GENERATED/FROM-LST khlam.lst:1968 N_GEN 1926 КОМАНДА 00 26 67422  ПО    ФТС
// GENERATED/FROM-LST khlam.lst:1969 N_GEN 1927 КОМАНДА 00 010 0000  СЧ    УСММБ
// GENERATED/N2 R: +ДИСП70/УСММБ=001024 +extra 00000
// COMMENT-SOURCE khlam.be:1863 ПРОВЕРИТЬ БИТ 5
// COMMENT-SOURCE khlam.be:1864 ЕСЛИ 0 → ФТС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266742200101024
    emit_word(W_0661, f);
    // --- WORD 0662 @ 067417 ---
// GENERATED/FROM-LST khlam.lst:1970 N_GEN 1928 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST khlam.lst:1971 N_GEN 1929 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE khlam.be:1865 ВЗЯТЬ УСММБ
// COMMENT-SOURCE khlam.be:1866 СДВИГ ВПРАВО НА 41
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015100400016
    emit_word(W_0662, f);
    // --- WORD 0663 @ 067420 ---
// GENERATED/FROM-LST khlam.lst:1972 N_GEN 1930 КОМАНДА 00 010 0000  СЧ    ШКОБП
// GENERATED/FROM-LST khlam.lst:1973 N_GEN 1931 КОМАНДА 16 015 0002 ИЛИ 2(М16)
// GENERATED/N2 L: +ДИСП70/ШКОБП=003377 +extra 00000
// COMMENT-SOURCE khlam.be:1867 СОХРАНИТЬ В М16
// COMMENT-SOURCE khlam.be:1868 ВЗЯТЬ ШКОБП
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010337770150002
    emit_word(W_0663, f);
    // --- WORD 0664 @ 067421 ---
// GENERATED/FROM-LST khlam.lst:1974 N_GEN 1932 КОМАНДА 00 000 0000  ЗП    ШКОБП
// GENERATED/FROM-LST khlam.lst:1975 N_GEN 1933 КОМАНДА 00 30 0000 ПБ ДИСПМБ
// GENERATED/N2 L: +ДИСП70/ШКОБП=003377 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
// COMMENT-SOURCE khlam.be:1869 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE khlam.be:1870 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000337703064203
    emit_word(W_0664, f);
    // === SECTION: ФТС ===
    // --- WORD 0665 @ 067422 ---
// GENERATED/FROM-LST khlam.lst:1982 N_GEN 1940 КОМАНДА 00 010 0156 ФТС СЧ Е5
// GENERATED/FROM-LST khlam.lst:1983 N_GEN 1941 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE khlam.be:1871 ПЕРЕХОД К ДИСПМБ
// COMMENT-SOURCE khlam.be:1872 ФТЦ - ЗАХВАТ РЕСУРСА МБ (БИТ 5) И ПЕРЕХОД К ФФФ
// COMMENT-SOURCE khlam.be:1873 ВХОД: М15=АДРЕС ИПЗ
// COMMENT-SOURCE khlam.be:1874 ВЫХОД: РЕСУРС ЗАНЯТ, ПЕРЕХОД К ФФФ
// COMMENT-SOURCE khlam.be:1875 ИСПОЛЬЗУЕТ: М1, М15
// COMMENT-SOURCE khlam.be:1876 ВЫЗЫВАЕТ: ЗАХЗАН
// COMMENT-SOURCE khlam.be:1878 ВЗЯТЬ БИТ 5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104623
    emit_word(W_0665, f);
    // --- WORD 0666 @ 067423 ---
// GENERATED/FROM-LST khlam.lst:1984 N_GEN 1942 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/FROM-LST khlam.lst:1985 N_GEN 1943 КОМАНДА 00 30  0000  ПБ    ФФФ
// GENERATED/N2 R: +ДМЛМБ/ФФФ=066013 +extra 00000
// COMMENT-SOURCE khlam.be:1879 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE khlam.be:1880 М15=М1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0444001503066013
    emit_word(W_0666, f);
    // --- WORD 0667 @ 067424 ---
// GENERATED/FROM-LST khlam.lst:1992 N_GEN 1950 КОМАНДА 17 24 67440 ФТЗИ УИА
// ФТ31(М17)
// COMMENT-SOURCE khlam.be:1881 ПЕРЕХОД К ФФФ
// COMMENT-SOURCE khlam.be:1882 ФТЗИ - ТОЧКА ВОЗВРАТА ФТЦ: УСТАНОВКА АДРЕСА ФТ31
// COMMENT-SOURCE khlam.be:1883 ВХОД: М17=АДРЕС
// COMMENT-SOURCE khlam.be:1884 ВЫХОД: М17=ФТ31, ДАЛЕЕ ФИ
// COMMENT-SOURCE khlam.be:1885 ИСПОЛЬЗУЕТ: М17
// COMMENT-SOURCE khlam.be:1886 ВЫЗЫВАЕТ: ФИ
// COMMENT-SOURCE khlam.be:1888 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:1889 ФИ - ОСВОБОЖДЕНИЕ РЕСУРСА МБ ПОСЛЕ ФТЦ
// COMMENT-SOURCE khlam.be:1890 ВОССТАНАВЛИВАЕТ М13/М15 И ВЫЗЫВАЕТ ГАШЗАН.
// COMMENT-SOURCE khlam.be:1891 ВХОД: М13=СОХРАНЁННЫЙ М15, М15=АДРЕС ИПЗ,
// М17=АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:1892 ВЫХОД: РЕСУРС ОСВОБОЖДЁН, ВОЗВРАТ ПО (М17)
// COMMENT-SOURCE khlam.be:1893 ИСПОЛЬЗУЕТ: М13, М15
// COMMENT-SOURCE khlam.be:1894 ВЫЗЫВАЕТ: ГАШЗАН
// PROVENANCE lst-code LST-PROVED  OBJECT 7646744002200000
    emit_word(W_0667, f);
    // === SECTION: ФИ ===
    // --- WORD 0668 @ 067425 ---
// GENERATED/FROM-LST khlam.lst:2001 N_GEN 1958 КОМАНДА 15 044 0013 ФИ УИИ
// М13(М15)
// GENERATED/FROM-LST khlam.lst:2002 N_GEN 1959 КОМАНДА 00 010 0156  СЧ    Е5
// COMMENT-SOURCE khlam.be:1896 М13=М15
// PROVENANCE lst-code LST-PROVED  OBJECT 6444001300100156
    emit_word(W_0668, f);
    // --- WORD 0669 @ 067426 ---
// GENERATED/FROM-LST khlam.lst:2003 N_GEN 1960 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:2004 N_GEN 1961 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE khlam.be:1897 ВЗЯТЬ БИТ 5
// COMMENT-SOURCE khlam.be:1898 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104607
    emit_word(W_0669, f);
    // --- WORD 0670 @ 067427 ---
// GENERATED/FROM-LST khlam.lst:2005 N_GEN 1962 КОМАНДА 13 044 0015 УИИ М15(М13)
// GENERATED/FROM-LST khlam.lst:2006 N_GEN 1963 КОМАНДА 17 30 00000  ПБ    (М17)
// COMMENT-SOURCE khlam.be:1899 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE khlam.be:1900 ВОССТАНОВИТЬ М15
// PROVENANCE lst-code LST-PROVED  OBJECT 5444001577000000
    emit_word(W_0670, f);
    // === SECTION: ОХР ===
    // --- WORD 0671 @ 067430 ---
// GENERATED/FROM-LST khlam.lst:2014 N_GEN 1971 КОМАНДА 00 010 0000 ОХР СЧ ИНФМБ
// GENERATED/FROM-LST khlam.lst:2015 N_GEN 1972 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// COMMENT-SOURCE khlam.be:1901 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:1902 ОХР - ОБРАБОТКА ОХРАНЯЕМОЙ ЗОНЫ МБ
// COMMENT-SOURCE khlam.be:1903 ФОРМИРУЕТ ФКУСМБ, ВЫДЕЛЯЕТ ГРУППУ И ПЕРЕХОДИТ К
// УЗЩ.
// COMMENT-SOURCE khlam.be:1904 ВХОД: М3, М6, ИНФМБ
// COMMENT-SOURCE khlam.be:1905 ВЫХОД: ФКУСМБ СФОРМИРОВАН, ПЕРЕХОД К УЗЩ
// COMMENT-SOURCE khlam.be:1906 ИСПОЛЬЗУЕТ: М1, М3, М6
// COMMENT-SOURCE khlam.be:1907 ВЫЗЫВАЕТ: УЗЩ
// COMMENT-SOURCE khlam.be:1909 ВЗЯТЬ ИНФМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061300360114
    emit_word(W_0671, f);
    // --- WORD 0672 @ 067431 ---
// GENERATED/FROM-LST khlam.lst:2016 N_GEN 1973 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST khlam.lst:2017 N_GEN 1974 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE khlam.be:1910 СДВИГ ВПРАВО НА 12
// COMMENT-SOURCE khlam.be:1911 ВЫДЕЛИТЬ 5 БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500360073
    emit_word(W_0672, f);
    // --- WORD 0673 @ 067432 ---
// GENERATED/FROM-LST khlam.lst:2018 N_GEN 1975 КОМАНДА 00 000 0000 ЗП ФКУСМБ
// GENERATED/FROM-LST khlam.lst:2019 N_GEN 1976 КОМАНДА 00 010 0000  СЧ    ИНФМБ
// GENERATED/N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФМБ=000613 +extra 00000
// COMMENT-SOURCE khlam.be:1912 СДВИГ ВЛЕВО НА 5
// COMMENT-SOURCE khlam.be:1913 ЗАПИСАТЬ В ФКУСМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000062100100613
    emit_word(W_0673, f);
    // --- WORD 0674 @ 067433 ---
// GENERATED/FROM-LST khlam.lst:2020 N_GEN 1977 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST khlam.lst:2021 N_GEN 1978 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE khlam.be:1914 ВЗЯТЬ ИНФМБ
// COMMENT-SOURCE khlam.be:1915 ВЫДЕЛИТЬ 5 БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400003
    emit_word(W_0674, f);
    // --- WORD 0675 @ 067434 ---
// GENERATED/FROM-LST khlam.lst:2022 N_GEN 1979 КОМАНДА 00 015 0000 ИЛИ ФКУСМБ
// GENERATED/FROM-LST khlam.lst:2023 N_GEN 1980 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ДИСП70/ФКУСМБ=000621 +extra 50000
// COMMENT-SOURCE khlam.be:1916 СОХРАНИТЬ В М3
// COMMENT-SOURCE khlam.be:1917 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015062100400006
    emit_word(W_0675, f);
    // --- WORD 0676 @ 067435 ---
// GENERATED/FROM-LST khlam.lst:2024 N_GEN 1981 КОМАНДА 06 25 77401 СЛИА
// -255(М6)
// GENERATED/FROM-LST khlam.lst:2025 N_GEN 1982 КОМАНДА 00 042 0006  СЧИ   М6
// COMMENT-SOURCE khlam.be:1918 СОХРАНИТЬ В М6
// COMMENT-SOURCE khlam.be:1919 М6=М6-255
// PROVENANCE lst-code LST-PROVED  OBJECT 3257740100420006
    emit_word(W_0676, f);
    // --- WORD 0677 @ 067436 ---
// GENERATED/FROM-LST khlam.lst:2026 N_GEN 1983 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST khlam.lst:2027 N_GEN 1984 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE khlam.be:1920 СЧИТАТЬ М6
// COMMENT-SOURCE khlam.be:1921 СДВИГ ВПРАВО НА 5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010500110515
    emit_word(W_0677, f);
    // --- WORD 0678 @ 067437 ---
// GENERATED/FROM-LST khlam.lst:2028 N_GEN 1985 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE khlam.be:1922 ВЫДЕЛИТЬ 5 БИТ
// COMMENT-SOURCE khlam.be:1923 СОХРАНИТЬ В М1
// COMMENT-SOURCE khlam.be:1924 ФТ31 - АНАЛИЗ ЗАКАЗА К ОХРАНЯЕМОЙ ЗОНЕ (ТБД)
// COMMENT-SOURCE khlam.be:1925 ФОРМИРУЕТ ФКУСМБ ПО ДАННЫМ ТБД И ПЕРЕХОДИТ К
// УЗЩ.
// COMMENT-SOURCE khlam.be:1926 ВХОД: М6=АДРЕС ТБД, ИНФМБ
// COMMENT-SOURCE khlam.be:1927 ВЫХОД: ФКУСМБ, ПЕРЕХОД К УЗЩ
// COMMENT-SOURCE khlam.be:1928 ИСПОЛЬЗУЕТ: М1, М6
// COMMENT-SOURCE khlam.be:1929 ВЫЗЫВАЕТ: УЗЩ
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000102200000
    emit_word(W_0678, f);
    // === SECTION: ФТ31 ===
    // --- WORD 0679 @ 067440 ---
// GENERATED/FROM-LST khlam.lst:2039 N_GEN 1993 КОМАНДА 17 24 00001 ФТ31 УИА
// 1(М17)
// GENERATED/FROM-LST khlam.lst:2040 N_GEN 1994 КОМАНДА 01 25 00010  СЛИА  8(М1)
// COMMENT-SOURCE khlam.be:1931 М17=1
// PROVENANCE lst-code LST-PROVED  OBJECT 7640000106500010
    emit_word(W_0679, f);
    // --- WORD 0680 @ 067441 ---
// GENERATED/FROM-LST khlam.lst:2041 N_GEN 1995 КОМАНДА 00 24 00002  УИА   ’2’
// GENERATED/FROM-LST khlam.lst:2042 N_GEN 1996 КОМАНДА 06 010 0000 СЧ ТБД-1(М6)
// GENERATED/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:1932 М1=М1+8
// COMMENT-SOURCE khlam.be:1933 РЕЖИМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000230103777
    emit_word(W_0680, f);
    // --- WORD 0681 @ 067442 ---
// GENERATED/FROM-LST khlam.lst:2043 N_GEN 1997 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST khlam.lst:2044 N_GEN 1998 КОМАНДА 00 020 0000  СБР   ТОБ+2
// GENERATED/N2 R: +ДИСП70/ТОБ=001133 +literal 00002 +extra 00000
// COMMENT-SOURCE khlam.be:1934 ВЗЯТЬ ТБД-1(М6)
// COMMENT-SOURCE khlam.be:1935 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000300201135
    emit_word(W_0681, f);
    // --- WORD 0682 @ 067443 ---
// GENERATED/FROM-LST khlam.lst:2045 N_GEN 1999 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST khlam.lst:2046 N_GEN 2000 КОМАНДА 00 000 0000 ЗП ФКУСМБ
// GENERATED/N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
// COMMENT-SOURCE khlam.be:1936 СБРОСИТЬ БИТЫ ПО ТОБ+2
// COMMENT-SOURCE khlam.be:1937 СДВИГ ВПРАВО НА 22
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012600000621
    emit_word(W_0682, f);
    // --- WORD 0683 @ 067444 ---
// GENERATED/FROM-LST khlam.lst:2047 N_GEN 2001 КОМАНДА 00 010 0000  СЧ    ИНФМБ
// GENERATED/FROM-LST khlam.lst:2048 N_GEN 2002 КОМАНДА 00 011 0112  И     Е41
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// COMMENT-SOURCE khlam.be:1938 ЗАПИСАТЬ В ФКУСМБ
// COMMENT-SOURCE khlam.be:1939 ВЗЯТЬ ИНФМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061300110112
    emit_word(W_0683, f);
    // --- WORD 0684 @ 067445 ---
// GENERATED/FROM-LST khlam.lst:2049 N_GEN 2003 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST khlam.lst:2050 N_GEN 2004 КОМАНДА 00 015 0000 ИЛИ ФКУСМБ
// GENERATED/N2 R: +ДИСП70/ФКУСМБ=000621 +extra 50000
// COMMENT-SOURCE khlam.be:1940 ПРОВЕРИТЬ БИТ 41
// COMMENT-SOURCE khlam.be:1941 СДВИГ ВПРАВО НА 12
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011400150621
    emit_word(W_0684, f);
    // --- WORD 0685 @ 067446 ---
// GENERATED/FROM-LST khlam.lst:2051 N_GEN 2005 КОМАНДА 00 000 0000 ЗП ФКУСМБ
// GENERATED/FROM-LST khlam.lst:2052 N_GEN 2006 КОМАНДА 00 30  0000  ПБ    УЗЩ
// GENERATED/N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
// GENERATED/N2 R: +ВЗУ/УЗЩ=005721 +extra 00000
// COMMENT-SOURCE khlam.be:1942 ОБЪЕДИНИТЬ
// COMMENT-SOURCE khlam.be:1943 ЗАПИСАТЬ В ФКУСМБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000062103005721
    emit_word(W_0685, f);
    // === SECTION: ФТ32 ===
    // --- WORD 0686 @ 067447 ---
// GENERATED/FROM-LST khlam.lst:2061 N_GEN 2015 КОМАНДА 00 042 0017 ФТ32 СЧИ М17
// GENERATED/FROM-LST khlam.lst:2062 N_GEN 2016 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/N2 R: +ДИСП70/И17=002220 +extra 00000
// COMMENT-SOURCE khlam.be:1944 ПЕРЕХОД К УЗЩ
// COMMENT-SOURCE khlam.be:1945 ФТ32 - ОТКАЗ ОТ ОБМЕНА С МБ (СНЯТИЕ ЗАДАЧИ С
// ОЧЕРЕДИ)
// COMMENT-SOURCE khlam.be:1946 СОХРАНЯЕТ М15/М17 В И15/И17, ОТМЕЧАЕТ ЗАДАЧУ В
// ШКЗЗК+1,
// COMMENT-SOURCE khlam.be:1947 ВЫЗЫВАЕТ ИЗШГП И ПЕРЕХОДИТ К ТВ41.
// COMMENT-SOURCE khlam.be:1948 ВХОД: М15=АДРЕС ИПЗ, М17=СОСТОЯНИЕ
// COMMENT-SOURCE khlam.be:1949 ВЫХОД: ЗАДАЧА СНЯТА С ОБМЕНА, ПЕРЕХОД К ТВ41
// COMMENT-SOURCE khlam.be:1950 ИСПОЛЬЗУЕТ: М15, М17, М32, М33
// COMMENT-SOURCE khlam.be:1951 ВЫЗЫВАЕТ: ИЗШГП, ТВ41
// COMMENT-SOURCE khlam.be:1953 СЧИТАТЬ М17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700002220
    emit_word(W_0686, f);
    // --- WORD 0687 @ 067450 ---
// GENERATED/FROM-LST khlam.lst:2063 N_GEN 2017 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST khlam.lst:2064 N_GEN 2018 КОМАНДА 00 000 0000  ЗП    И15
// GENERATED/N2 R: +ДИСП70/И15=002216 +extra 00000
// COMMENT-SOURCE khlam.be:1954 ЗАПИСАТЬ В И17
// COMMENT-SOURCE khlam.be:1955 СЧИТАТЬ М15
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500002216
    emit_word(W_0687, f);
    // --- WORD 0688 @ 067451 ---
// GENERATED/FROM-LST khlam.lst:2065 N_GEN 2019 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST khlam.lst:2066 N_GEN 2020 КОМАНДА 00 010 0102  СЧ    Е48-1
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE khlam.be:1956 ЗАПИСАТЬ В И15
// COMMENT-SOURCE khlam.be:1957 МОДИФИКАЦИЯ ПО НЗАД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230222200100102
    emit_word(W_0688, f);
    // --- WORD 0689 @ 067452 ---
// GENERATED/FROM-LST khlam.lst:2067 N_GEN 2021 КОМАНДА 00 015 0000 ИЛИ ШКЗЗК+1
// GENERATED/FROM-LST khlam.lst:2068 N_GEN 2022 КОМАНДА 00 000 0000 ЗП ШКЗЗК+1
// GENERATED/N2 L: +ДИСП70/ШКЗЗК=003355 +literal 00001 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКЗЗК=003355 +literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:1958 УСТАНОВИТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1959 ОБЪЕДИНИТЬ С ШКЗЗК+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015335600003356
    emit_word(W_0689, f);
    // --- WORD 0690 @ 067453 ---
// GENERATED/FROM-LST khlam.lst:2069 N_GEN 2023 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST khlam.lst:2070 N_GEN 2024 КОМАНДА 00 010 0102  СЧ    Е48-1
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE khlam.be:1960 ЗАПИСАТЬ
// COMMENT-SOURCE khlam.be:1961 МОДИФИКАЦИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230222200100102
    emit_word(W_0690, f);
    // --- WORD 0691 @ 067454 ---
// GENERATED/FROM-LST khlam.lst:2071 N_GEN 2025 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:2072 N_GEN 2026 КОМАНДА 15 31 0000 ПВ ИЗШГП(М15)
// GENERATED/N2 R: +ВИСП/ИЗШГП=017773 +extra 00000
// COMMENT-SOURCE khlam.be:1962 БИТ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1963 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067117773
    emit_word(W_0691, f);
    // --- WORD 0692 @ 067455 ---
// GENERATED/FROM-LST khlam.lst:2073 N_GEN 2027 КОМАНДА 00 042 0032  СЧИ   М32
// GENERATED/FROM-LST khlam.lst:2074 N_GEN 2028 КОМАНДА 00 040 0033  УИ    М33
// COMMENT-SOURCE khlam.be:1964 ВЫЗОВ ИЗШГП
// COMMENT-SOURCE khlam.be:1965 СЧИТАТЬ М32
// PROVENANCE lst-code LST-PROVED  OBJECT 0042003200400033
    emit_word(W_0692, f);
    // --- WORD 0693 @ 067456 ---
// GENERATED/FROM-LST khlam.lst:2075 N_GEN 2029 КОМАНДА 00 010 0123  СЧ    Е32
// GENERATED/FROM-LST khlam.lst:2076 N_GEN 2030 КОМАНДА 00 30  0000  ПБ    ТВ41
// GENERATED/N2 R: +ДИСП70/ТВ41=003640 +extra 00000
// COMMENT-SOURCE khlam.be:1966 УСТАНОВИТЬ М33
// COMMENT-SOURCE khlam.be:1967 ВЗЯТЬ БИТ 32
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010012303003640
    emit_word(W_0693, f);
    // === SECTION: Э62 СЧИ ===
    // --- WORD 0694 @ 067457 ---
// GENERATED/FROM-LST khlam.lst:2085 N_GEN 2039 КОМАНДА 00 042 0016 Э62 СЧИ М16
// !ХЛАМ-100 СТР. 1446/1570 , СОХРАНИТЬ НОМЕР ЭКСТРАКОД
// GENERATED/FROM-LST khlam.lst:2086 N_GEN 2040 КОМАНДА 00 000 0000  ЗП    И16
// GENERATED/N2 R: +ДИСП70/И16=002217 +extra 00000
// COMMENT-SOURCE khlam.be:1968 ПЕРЕХОД К ТВ41
// COMMENT-SOURCE khlam.be:1969 Э62 - ЭКСТРАКОД 62: ГРУППОВЫЕ ОПЕРАЦИИ
// (ПОДЧИНЕНИЕ, СОБЫТИЯ)
// COMMENT-SOURCE khlam.be:1970 СОХРАНЯЕТ М16/РМР/РК, ПРОВЕРЯЕТ ПЕРЕХВАТ ЧЕРЕЗ
// ПЕЭКС,
// COMMENT-SOURCE khlam.be:1971 ПО ШКОК РЕШАЕТ - ОТЛАЖИВАТЬ ИЛИ ВЫПОЛНЯТЬ.
// COMMENT-SOURCE khlam.be:1972 ВХОД: М16=НОМЕР ЭКСТРАКОДА, СМ=АРГУМЕНТ, РМР
// COMMENT-SOURCE khlam.be:1973 ВЫХОД: ПО СПЕЦИФИКАЦИИ Э62, ПЕРЕХОД К ОБМЕН ИЛИ
// ТВ210
// COMMENT-SOURCE khlam.be:1974 ИСПОЛЬЗУЕТ: М15, М16, РМР, РК
// COMMENT-SOURCE khlam.be:1975 ВЫЗЫВАЕТ: ПЕЭКС, ВЫЗОВ
// COMMENT-SOURCE khlam.be:1977 СОХРАНИТЬ НОМЕР ЭКСТРАКОДА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600002217
    emit_word(W_0694, f);
    // --- WORD 0695 @ 067460 ---
// GENERATED/FROM-LST khlam.lst:2087 N_GEN 2041 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST khlam.lst:2088 N_GEN 2042 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/N2 R: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE khlam.be:1978 В И16
// COMMENT-SOURCE khlam.be:1979 ПЕРЕСЛАТЬ РМР В СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0031010000002215
    emit_word(W_0695, f);
    // --- WORD 0696 @ 067461 ---
// GENERATED/FROM-LST khlam.lst:2089 N_GEN 2043 КОМАНДА 00 030 0037  СЧРЖ  ’37’
// GENERATED/FROM-LST khlam.lst:2090 N_GEN 2044 КОМАНДА 00 015 0000  ИЛИ   П23
// GENERATED/N2 R: +ДИСП70/П23=000450 +extra 50000
// COMMENT-SOURCE khlam.be:1980 СОХРАНИТЬ РМР
// COMMENT-SOURCE khlam.be:1981 СОХРАНИТЬ РАУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0030003700150450
    emit_word(W_0696, f);
    // --- WORD 0697 @ 067462 ---
// GENERATED/FROM-LST khlam.lst:2091 N_GEN 2045 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST khlam.lst:2092 N_GEN 2046 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 00000
// COMMENT-SOURCE khlam.be:1982 УСТАНОВИТЬ ПРИЗНАК Э62 (23₈)
// COMMENT-SOURCE khlam.be:1983 СБРОСИТЬ БИТ 1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016200002214
    emit_word(W_0697, f);
    // --- WORD 0698 @ 067463 ---
// GENERATED/FROM-LST khlam.lst:2093 N_GEN 2047 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST khlam.lst:2096 N_GEN 2048 КОМАНДА 16 31 0000 ПВ ПЕЭКС(М16)
// GENERATED/N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
// COMMENT-SOURCE khlam.be:1984 В РК
// COMMENT-SOURCE khlam.be:1985 БИТ 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014173116641
    emit_word(W_0698, f);
    // --- WORD 0699 @ 067464 ---
// GENERATED/FROM-LST khlam.lst:2097 N_GEN 2049 КОМАНДА 16 35 67467 ПИНО
// ОБМЕН(М16)
// GENERATED/FROM-LST khlam.lst:2098 N_GEN 2050 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE khlam.be:1986 ПРОВЕРКА ПЕРЕХВАТА ЭКСТРАКОДА
// COMMENT-SOURCE khlam.be:1987 ЕСЛИ М16>0 → ОБМЕН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7356746700100233
    emit_word(W_0699, f);
    // --- WORD 0700 @ 067465 ---
// GENERATED/FROM-LST khlam.lst:2099 N_GEN 2051 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST khlam.lst:2100 N_GEN 2052 КОМАНДА 00 011 0102  И     Е48-1
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE khlam.be:1988 ШКАЛА ОТЛАДКИ
// COMMENT-SOURCE khlam.be:1989 МОДИФИКАЦИЯ ПО НОМЕРУ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230222200110102
    emit_word(W_0700, f);
    // --- WORD 0701 @ 067466 ---
// GENERATED/FROM-LST khlam.lst:2101 N_GEN 2053 КОМАНДА 00 26  0000  ПО    ТВ210
// GENERATED/N2 L: +ДИСП70/ТВ210=003605 +extra 00000
// COMMENT-SOURCE khlam.be:1990 ПРОВЕРИТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:1991 ЕСЛИ НЕ ОТЛАЖИВАЕТСЯ → ТВ210
// COMMENT-SOURCE khlam.be:1992 ОБМЕН - ПРОВЕРКА КОДА Э62=7 (ВЫХОД ИЗ
// ЭКСТРАКОДА)
// COMMENT-SOURCE khlam.be:1993 ВХОД: М15=АДРЕС, М16=КОД
// COMMENT-SOURCE khlam.be:1994 ВЫХОД: ПЕРЕХОД К ЭКВЫХ1 ИЛИ Э62А
// COMMENT-SOURCE khlam.be:1995 ИСПОЛЬЗУЕТ: М15, М16
// COMMENT-SOURCE khlam.be:1996 ВЫЗЫВАЕТ: ЭКВЫХ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0260360502200000
    emit_word(W_0701, f);
    // === SECTION: ОБМЕН ===
    // --- WORD 0702 @ 067467 ---
// GENERATED/FROM-LST khlam.lst:2109 N_GEN 2060 КОМАНДА 00 042 0016 ОБМЕН СЧИ
// М16
// GENERATED/FROM-LST khlam.lst:2110 N_GEN 2061 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE khlam.be:1998 СЧИТАТЬ М16 (НОМЕР ЭКСТРАКОДА)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600121163
    emit_word(W_0702, f);
    // --- WORD 0703 @ 067470 ---
// GENERATED/FROM-LST khlam.lst:2111 N_GEN 2062 КОМАНДА 00 27 67472  ПЕ    Э62А
// GENERATED/FROM-LST khlam.lst:2112 N_GEN 2063 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE khlam.be:1999 СРАВНИТЬ С 7
// COMMENT-SOURCE khlam.be:2000 ЕСЛИ НЕ 7 → Э62А
// PROVENANCE lst-code LST-PROVED  OBJECT 0276747200420015
    emit_word(W_0703, f);
    // --- WORD 0704 @ 067471 ---
// GENERATED/FROM-LST khlam.lst:2113 N_GEN 2064 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST khlam.lst:2114 N_GEN 2065 КОМАНДА 00 26 0000 ПО ЭКВЫХ1
// GENERATED/N2 R: +ВЗУ/ЭКВЫХ1=007001 +extra 00000
// COMMENT-SOURCE khlam.be:2001 СЧИТАТЬ М15
// COMMENT-SOURCE khlam.be:2002 СБРОСИТЬ БИТ 1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016202607001
    emit_word(W_0704, f);
    // === SECTION: Э62А ===
    // --- WORD 0705 @ 067472 ---
// GENERATED/FROM-LST khlam.lst:2125 N_GEN 2076 КОМАНДА 16 25 0000 Э62А СЛИА
// ШКРАБ7(М16)
// GENERATED/FROM-LST khlam.lst:2126 N_GEN 2077 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +КОНФУС/ШКРАБ7=071600 +extra 00000
// COMMENT-SOURCE khlam.be:2003 ЕСЛИ 0 → ЭКВЫХ1 (ВЫХОД ИЗ ЭКСТРАКОДА)
// COMMENT-SOURCE khlam.be:2005 УСЛОВНАЯ КОМПИЛЯЦИЯ (К-71)
// COMMENT-SOURCE khlam.be:2008 **** РАБОТА К-71 ******
// COMMENT-SOURCE khlam.be:2009 Э62А - ВЕТВЬ Э62 ДЛЯ ШТАТНОЙ РАБОТЫ (ШКРАБ7)
// COMMENT-SOURCE khlam.be:2010 ВХОД: М16
// COMMENT-SOURCE khlam.be:2011 ВЫХОД: М16=М16+ШКРАБ7, ДАЛЕЕ ПО Е31
// COMMENT-SOURCE khlam.be:2012 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:2013 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2015 М16=М16+ШКРАБ7 (АДРЕС ШКАЛЫ)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7257160000420016
    emit_word(W_0705, f);
    // --- WORD 0706 @ 067473 ---
// GENERATED/FROM-LST khlam.lst:2127 N_GEN 2078 КОМАНДА 16 25 06200 СЛИА
// ’6200’(М16) !КОНСТАНТА , М16=М16+6200
// GENERATED/FROM-LST khlam.lst:2128 N_GEN 2079 КОМАНДА 00 036 0102  СДА   64+2
// COMMENT-SOURCE khlam.be:2016 СЧИТАТЬ М16
// COMMENT-SOURCE khlam.be:2017 М16=М16+6200₈
// PROVENANCE lst-code LST-PROVED  OBJECT 7250620000360102
    emit_word(W_0706, f);
    // --- WORD 0707 @ 067474 ---
// GENERATED/FROM-LST khlam.lst:2129 N_GEN 2080 КОМАНДА 00 26 0000 ПО Э62ГРУ
// GENERATED/FROM-LST khlam.lst:2130 N_GEN 2081 КОМАНДА 00 010 0124  СЧ    Е31
// GENERATED/N2 L: +ГРУППА/Э62ГРУ=073134 +extra 00000
// COMMENT-SOURCE khlam.be:2018 СДВИГ ВПРАВО НА 2
// COMMENT-SOURCE khlam.be:2019 ЕСЛИ 0 → Э62ГРУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267313400100124
    emit_word(W_0707, f);
    // --- WORD 0708 @ 067475 ---
// GENERATED/FROM-LST khlam.lst:2136 N_GEN 2087 КОМАНДА 00 30  0000  ПБ    ВЫЗОВ
// GENERATED/N2 L: +БОЭК1/ВЫЗОВ=016404 +extra 00000
// COMMENT-SOURCE khlam.be:2020 ИНАЧЕ: БИТ 31
// COMMENT-SOURCE khlam.be:2021 **** КОНРАБ К-71 ******
// COMMENT-SOURCE khlam.be:2023 КОНЕЦ УСЛОВНОЙ ВСТАВКИ ДЛЯ К-71
// COMMENT-SOURCE khlam.be:2026 ***** ВСТ. ДЛЯ ШТАТ. РАБ. *****
// COMMENT-SOURCE khlam.be:2027 Э62А (АЛТ) - ДЛЯ ШТАТНОЙ РАБОТЫ (Е31)
// COMMENT-SOURCE khlam.be:2028 ВХОД: М16
// COMMENT-SOURCE khlam.be:2029 ВЫХОД: ПО БИТУ 31 - ДАЛЬНЕЙШАЯ ОБРАБОТКА
// COMMENT-SOURCE khlam.be:2030 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:2031 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2033 ДЛЯ ШТАТНОЙ РАБОТЫ: БИТ 31
// COMMENT-SOURCE khlam.be:2036 ПЕРЕХОД К ВЫЗОВ (ОБРАБОТКА Э62)
// COMMENT-SOURCE khlam.be:2037 Э71 - ЭКСТРАКОД 71: ОБМЕН С ВНЕШНЕЙ ПАМЯТЬЮ
// COMMENT-SOURCE khlam.be:2038 СОХРАНЯЕТ АРГУМЕНТ В И16, ПО БИТУ 48 ГУС
// РАЗДЕЛЯЕТ
// COMMENT-SOURCE khlam.be:2039 ПУТЬ СЛУЖЕБНОЙ/ПОЛЬЗОВАТЕЛЬСКОЙ ЗАДАЧИ.
// COMMENT-SOURCE khlam.be:2040 ВХОД: М16=НОМЕР ЭКСТРАКОДА, СМ=АРГУМЕНТ, ГУС
// COMMENT-SOURCE khlam.be:2041 ВЫХОД: ПО СПЕЦИФИКАЦИИ Э71, ПЕРЕХОД К ПЕЭКС/ТВ40
// COMMENT-SOURCE khlam.be:2042 ИСПОЛЬЗУЕТ: М16, РК, РМР
// COMMENT-SOURCE khlam.be:2043 ВЫЗЫВАЕТ: ПЕЭКС, ТВ40
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0301640402200000
    emit_word(W_0708, f);
    // === SECTION: Э71 ===
    // --- WORD 0709 @ 067476 ---
// GENERATED/FROM-LST khlam.lst:2146 N_GEN 2096 КОМАНДА 00 000 0000 Э71 ЗП И16
// GENERATED/FROM-LST khlam.lst:2147 N_GEN 2097 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 L: +ДИСП70/И16=002217 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:2045 СОХРАНИТЬ АРГУМЕНТ В И16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221700100474
    emit_word(W_0709, f);
    // --- WORD 0710 @ 067477 ---
// GENERATED/FROM-LST khlam.lst:2148 N_GEN 2098 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST khlam.lst:2149 N_GEN 2099 КОМАНДА 00 26 67505  ПО    НЕОТ
// COMMENT-SOURCE khlam.be:2046 ВЗЯТЬ ГУС
// COMMENT-SOURCE khlam.be:2047 ПРОВЕРИТЬ ПРИЗНАК ПОЛЬЗОВАТЕЛЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010302667505
    emit_word(W_0710, f);
    // --- WORD 0711 @ 067500 ---
// GENERATED/FROM-LST khlam.lst:2150 N_GEN 2100 КОМАНДА 00 030 0037  СЧРЖ  ’37’
// GENERATED/FROM-LST khlam.lst:2151 N_GEN 2101 КОМАНДА 00 015 0000  ИЛИ   П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// COMMENT-SOURCE khlam.be:2048 ЕСЛИ 0 (СЛУЖЕБНАЯ) → НЕОТ
// COMMENT-SOURCE khlam.be:2049 СОХРАНИТЬ РАУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0030003700150526
    emit_word(W_0711, f);
    // --- WORD 0712 @ 067501 ---
// GENERATED/FROM-LST khlam.lst:2152 N_GEN 2102 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST khlam.lst:2153 N_GEN 2103 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 00000
// COMMENT-SOURCE khlam.be:2050 УСТАНОВИТЬ ПРИЗНАК Э71 (30₈)
// COMMENT-SOURCE khlam.be:2051 + БИТ 1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015016200002214
    emit_word(W_0712, f);
    // --- WORD 0713 @ 067502 ---
// GENERATED/FROM-LST khlam.lst:2154 N_GEN 2104 КОМАНДА 00 010 0145  СЧ    Е14
// GENERATED/FROM-LST khlam.lst:2155 N_GEN 2105 КОМАНДА 16 31 0000 ПВ ПЕЭКС(М16)
// GENERATED/N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
// COMMENT-SOURCE khlam.be:2052 В РК
// COMMENT-SOURCE khlam.be:2053 БИТ 14
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014573116641
    emit_word(W_0713, f);
    // === SECTION: Э71Б ===
    // --- WORD 0714 @ 067503 ---
// GENERATED/FROM-LST khlam.lst:2165 N_GEN 2113 КОМАНДА 00 23 0000 Э71Б МОД ГУС
// GENERATED/FROM-LST khlam.lst:2166 N_GEN 2114 КОМАНДА 00 010 0041  СЧ    33
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:2054 ПРОВЕРКА ПЕРЕХВАТА
// COMMENT-SOURCE khlam.be:2056 Э71Б - ПРОДОЛЖЕНИЕ Э71: ПРОВЕРКА БИТА 14 ИПЗ
// COMMENT-SOURCE khlam.be:2057 ВХОД: М16=АДРЕС ИПЗ, ГУС
// COMMENT-SOURCE khlam.be:2058 ВЫХОД: ПЕРЕХОД К НАДО ИЛИ НЕОТ
// COMMENT-SOURCE khlam.be:2059 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:2060 ВЫЗЫВАЕТ: НАДО
// COMMENT-SOURCE khlam.be:2062 МОДИФИКАЦИЯ ПО ГУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230047400100041
    emit_word(W_0714, f);
    // --- WORD 0715 @ 067504 ---
// GENERATED/FROM-LST khlam.lst:2167 N_GEN 2115 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST khlam.lst:2168 N_GEN 2116 КОМАНДА 00 27  0000  ПЕ    НАДО
// GENERATED/N2 R: +ВЗУ/НАДО=005374 +extra 00000
// COMMENT-SOURCE khlam.be:2063 ЧТЕНИЕ 33-ГО СЛОВА ИПЗ
// COMMENT-SOURCE khlam.be:2064 ПРОВЕРИТЬ БИТ 14
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014502705374
    emit_word(W_0715, f);
    // === SECTION: НЕОТ ===
    // --- WORD 0716 @ 067505 ---
// GENERATED/FROM-LST khlam.lst:2176 N_GEN 2124 КОМАНДА 00 24 02000 НЕОТ УИА
// ’2000’
// GENERATED/FROM-LST khlam.lst:2177 N_GEN 2125 КОМАНДА 16 010 0000  СЧ    (М16)
// COMMENT-SOURCE khlam.be:2065 ЕСЛИ УСТАНОВЛЕН → НАДО
// COMMENT-SOURCE khlam.be:2066 НЕОТ - СЛУЖЕБНАЯ ЗАДАЧА В Э71: ЧТЕНИЕ И АНАЛИЗ
// АРГУМЕНТА
// COMMENT-SOURCE khlam.be:2067 ПО БИТУ 41 ВЫБИРАЕТ РПИПЛ (БИТ 20) ИЛИ Э71ТК
// (БИТ 10).
// COMMENT-SOURCE khlam.be:2068 ВХОД: М16=АДРЕС АРГУМЕНТА
// COMMENT-SOURCE khlam.be:2069 ВЫХОД: ПЕРЕХОД К Э71В ИЛИ ТВ40
// COMMENT-SOURCE khlam.be:2070 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:2071 ВЫЗЫВАЕТ: ТВ40
// COMMENT-SOURCE khlam.be:2073 РЕЖИМ СУПЕРВИЗОРА
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200070100000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 067506 ---
// GENERATED/FROM-LST khlam.lst:2178 N_GEN 2126 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST khlam.lst:2179 N_GEN 2127 КОМАНДА 16 34 67512 ПИО
// Э71В(М16)
// COMMENT-SOURCE khlam.be:2074 ЧТЕНИЕ ПО АДРЕСУ В М16
// COMMENT-SOURCE khlam.be:2075 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200373467512
    emit_word(W_0717, f);
    // --- WORD 0718 @ 067507 ---
// GENERATED/FROM-LST khlam.lst:2180 N_GEN 2128 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST khlam.lst:2181 N_GEN 2129 КОМАНДА 00 27 67512  ПЕ    Э71В
// COMMENT-SOURCE khlam.be:2076 ЕСЛИ 0 → Э71В
// COMMENT-SOURCE khlam.be:2077 ПРОВЕРИТЬ БИТ 41
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011202767512
    emit_word(W_0718, f);
    // --- WORD 0719 @ 067510 ---
// GENERATED/FROM-LST khlam.lst:2182 N_GEN 2130 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST khlam.lst:2183 N_GEN 2131 КОМАНДА 00 010 0137 СЧ Е20 РПИПЛ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE khlam.be:2078 ЕСЛИ УСТАНОВЛЕН → Э71В
// COMMENT-SOURCE khlam.be:2079 СОХРАНИТЬ В СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221300100137
    emit_word(W_0719, f);
    // --- WORD 0720 @ 067511 ---
// GENERATED/FROM-LST khlam.lst:2184 N_GEN 2132 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE khlam.be:2080 БИТ 20 (РПИПЛ)
// COMMENT-SOURCE khlam.be:2081 ПЕРЕХОД К ВЫЗОВУ НЕРЕЗИДЕНТА
// COMMENT-SOURCE khlam.be:2082 Э71В - ВЕТВЬ Э71 ПО БИТУ 10 (Э71ТК)
// COMMENT-SOURCE khlam.be:2083 ВХОД: М16
// COMMENT-SOURCE khlam.be:2084 ВЫХОД: ПЕРЕХОД К ТВ40
// COMMENT-SOURCE khlam.be:2085 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE khlam.be:2086 ВЫЗЫВАЕТ: ТВ40
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300444202200000
    emit_word(W_0720, f);
    // === SECTION: Э71В ===
    // --- WORD 0721 @ 067512 ---
// GENERATED/FROM-LST khlam.lst:2192 N_GEN 2139 КОМАНДА 00 010 0151 Э71В СЧ Е10
// Э71ТК
// GENERATED/FROM-LST khlam.lst:2193 N_GEN 2140 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE khlam.be:2088 БИТ 10 (Э71ТК)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015103004442
    emit_word(W_0721, f);
    // === SECTION: АНКОБМ ===
    // --- WORD 0722 @ 067513 ---
// GENERATED/FROM-LST khlam.lst:2201 N_GEN 2148 КОМАНДА 01 010 0000 АНКОБМ СЧ
// ТЗНМД(М1)
// GENERATED/FROM-LST khlam.lst:2202 N_GEN 2149 КОМАНДА 00 011 0000 И Е36Е35
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Е36Е35=073443 +extra 10000
// COMMENT-SOURCE khlam.be:2089 ПЕРЕХОД К ВЫЗОВУ НЕРЕЗИДЕНТА
// COMMENT-SOURCE khlam.be:2091 АНКОБМ - ПРОВЕРКА ОЖИДАНИЯ ЗАПИСИ В ТЗНМД (БИТЫ
// 36-35)
// COMMENT-SOURCE khlam.be:2092 ВХОД: М1=БАЗА, М10=АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:2093 ВЫХОД: ПЕРЕХОД К ДИСВХ1 ИЛИ ВОЗВРАТ
// COMMENT-SOURCE khlam.be:2094 ИСПОЛЬЗУЕТ: М1, М10
// COMMENT-SOURCE khlam.be:2095 ВЫЗЫВАЕТ: ДИСВХ1
// COMMENT-SOURCE khlam.be:2097 ВЗЯТЬ ЗАПИСЬ ТАБЛИЦЫ МД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410066301113443
    emit_word(W_0722, f);
    // --- WORD 0723 @ 067514 ---
// GENERATED/FROM-LST khlam.lst:2203 N_GEN 2150 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/FROM-LST khlam.lst:2204 N_GEN 2151 КОМАНДА 00 012 0000 НТЖ Е36Е35
// GENERATED/N2 R: +ДИСКИ/Е36Е35=073443 +extra 20000
// COMMENT-SOURCE khlam.be:2098 ВЫДЕЛИТЬ БИТЫ 36-35
// COMMENT-SOURCE khlam.be:2099 ЕСЛИ 0 → ВОЗВРАТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4260000001123443
    emit_word(W_0723, f);
    // --- WORD 0724 @ 067515 ---
// GENERATED/FROM-LST khlam.lst:2205 N_GEN 2152 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/FROM-LST khlam.lst:2206 N_GEN 2153 КОМАНДА 00 30 0000 ПБ ДИСВХ1
// GENERATED/N2 R: +ДИСКИ/ДИСВХ1=074702 +extra 00000
// COMMENT-SOURCE khlam.be:2100 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE khlam.be:2101 ЕСЛИ ОБА БИТА УСТАНОВЛЕНЫ → ВОЗВРАТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4260000003074702
    emit_word(W_0724, f);
    // === SECTION: Э66 ===
    // --- WORD 0725 @ 067516 ---
// GENERATED/FROM-LST khlam.lst:2215 N_GEN 2162 КОМАНДА 00 042 0016 Э66 СЧИ М16
// GENERATED/FROM-LST khlam.lst:2216 N_GEN 2163 КОМАНДА 00 000 0000  ЗП    И16
// GENERATED/N2 R: +ДИСП70/И16=002217 +extra 00000
// COMMENT-SOURCE khlam.be:2102 ПЕРЕХОД К ДИСВХ1
// COMMENT-SOURCE khlam.be:2103 Э66 - ЭКСТРАКОД 66: ОБРАЩЕНИЕ К СТАНДАРТНЫМ
// ПРОГРАММАМ
// COMMENT-SOURCE khlam.be:2104 УСТАНАВЛИВАЕТ ПРИЗНАК Э66 В РК И ПЕРЕХВАТЫВАЕТ
// ЧЕРЕЗ
// COMMENT-SOURCE khlam.be:2105 ПЕЭКС, ЗАТЕМ ВЫЗОВ НЕРЕЗИДЕНТА ПО БИТУ 28.
// COMMENT-SOURCE khlam.be:2106 ВХОД: М16=НОМЕР ЭКСТРАКОДА
// COMMENT-SOURCE khlam.be:2107 ВЫХОД: ПО СПЕЦИФИКАЦИИ Э66, ПЕРЕХОД К ТВ40
// COMMENT-SOURCE khlam.be:2108 ИСПОЛЬЗУЕТ: М16, РК
// COMMENT-SOURCE khlam.be:2109 ВЫЗЫВАЕТ: ПЕЭКС, ТВ40
// COMMENT-SOURCE khlam.be:2111 СОХРАНИТЬ НОМЕР ЭКСТРАКОДА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600002217
    emit_word(W_0725, f);
    // --- WORD 0726 @ 067517 ---
// GENERATED/FROM-LST khlam.lst:2217 N_GEN 2164 КОМАНДА 00 030 0037  СЧРЖ  ’37’
// GENERATED/FROM-LST khlam.lst:2218 N_GEN 2165 КОМАНДА 00 015 0000  ИЛИ   П23
// GENERATED/N2 R: +ДИСП70/П23=000450 +extra 50000
// COMMENT-SOURCE khlam.be:2113 РАУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0030003700150450
    emit_word(W_0726, f);
    // --- WORD 0727 @ 067520 ---
// GENERATED/FROM-LST khlam.lst:2219 N_GEN 2166 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST khlam.lst:2220 N_GEN 2167 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 30000
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 00000
// COMMENT-SOURCE khlam.be:2114 ПРИЗНАК Э66 (23₈)
// COMMENT-SOURCE khlam.be:2115 +3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013051300002214
    emit_word(W_0727, f);
    // --- WORD 0728 @ 067521 ---
// GENERATED/FROM-LST khlam.lst:2221 N_GEN 2168 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST khlam.lst:2222 N_GEN 2169 КОМАНДА 16 31 0000 ПВ ПЕЭКС(М16)
// GENERATED/N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
// COMMENT-SOURCE khlam.be:2116 В РК
// COMMENT-SOURCE khlam.be:2117 БИТ 18
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014173116641
    emit_word(W_0728, f);
    // --- WORD 0729 @ 067522 ---
// GENERATED/FROM-LST khlam.lst:2223 N_GEN 2170 КОМАНДА 00 010 0127  СЧ    Е28
// GENERATED/FROM-LST khlam.lst:2226 N_GEN 2171 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE khlam.be:2118 ПРОВЕРКА ПЕРЕХВАТА
// COMMENT-SOURCE khlam.be:2119 БИТ 28
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010012703004442
    emit_word(W_0729, f);
    // === SECTION: ХМ ===
    // --- WORD 0730 @ 067523 ---
// GENERATED/FROM-LST khlam.lst:2242 N_GEN 2187 КОМАНДА 00 002 0237 ХМ РЕГ ’237’
// GENERATED/FROM-LST khlam.lst:2243 N_GEN 2188 КОМАНДА 00 011 0125  И     Е30
// COMMENT-SOURCE khlam.be:2120 ВЫЗОВ НЕРЕЗИДЕНТА
// COMMENT-SOURCE khlam.be:2122 ХМ - ОБРАБОТКА ИМИТАЦИИ ПРЕРЫВАНИЯ (БИТ 30 ГРП)
// COMMENT-SOURCE khlam.be:2123 ЕСЛИ БИТ 30 УСТАНОВЛЕН И ЭКО=НЗАД - УСТАНОВИТЬ
// ЭКО+1
// COMMENT-SOURCE khlam.be:2124 И ГАСИТЬ ГРП, ИНАЧЕ - КОРРЕКЦИЯ М33 (ТВ201).
// COMMENT-SOURCE khlam.be:2125 ВХОД: НЗАД, ЭКО
// COMMENT-SOURCE khlam.be:2126 ВЫХОД: ЭКО+1 УСТАНОВЛЕН, ПЕРЕХОД К ТВ201
// COMMENT-SOURCE khlam.be:2127 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:2128 ВЫЗЫВАЕТ: ТВ201
// COMMENT-SOURCE khlam.be:2130 ХМ - ОБРАБОТКА ИМИТАЦИИ ПРЕРЫВАНИЯ (БИТ 30 ГРП)
// COMMENT-SOURCE khlam.be:2131 ВХОД: НЕТ
// COMMENT-SOURCE khlam.be:2132 ВЫХОД: ПЕРЕХОД К ТВ201
// COMMENT-SOURCE khlam.be:2133 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:2134 ВЫЗЫВАЕТ: ТВ201
// COMMENT-SOURCE khlam.be:2136 ЧТЕНИЕ ГРП
// PROVENANCE lst-code LST-PROVED  OBJECT 0002023700110125
    emit_word(W_0730, f);
    // --- WORD 0731 @ 067524 ---
// GENERATED/FROM-LST khlam.lst:2244 N_GEN 2189 КОМАНДА 00 26  0000  ПО    ТВ201
// GENERATED/FROM-LST khlam.lst:2245 N_GEN 2190 КОМАНДА 00 010 0000  СЧ    ЭКО
// GENERATED/N2 L: +ДИСП70/ТВ201=003502 +extra 00000
// GENERATED/N2 R: +МОТТ/ЭКО=076735 +extra 00000
// COMMENT-SOURCE khlam.be:2137 ПРОВЕРИТЬ БИТ 30 (ИМИТАЦИЯ ПРЕРЫВАНИЯ)
// COMMENT-SOURCE khlam.be:2138 ЕСЛИ 0 → ТВ201 (КОРРЕКЦИЯ М33)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0260350201106735
    emit_word(W_0731, f);
    // --- WORD 0732 @ 067525 ---
// GENERATED/FROM-LST khlam.lst:2246 N_GEN 2191 КОМАНДА 00 012 0000  НТЖ   НЗАД
// GENERATED/FROM-LST khlam.lst:2247 N_GEN 2192 КОМАНДА 00 27  0000  ПЕ    ТВ201
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 20000
// GENERATED/N2 R: +ДИСП70/ТВ201=003502 +extra 00000
// COMMENT-SOURCE khlam.be:2139 ВЗЯТЬ ЭКО
// COMMENT-SOURCE khlam.be:2140 СРАВНИТЬ С НОМЕРОМ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012222202703502
    emit_word(W_0732, f);
    // --- WORD 0733 @ 067526 ---
// GENERATED/FROM-LST khlam.lst:2248 N_GEN 2193 КОМАНДА 00 000 0000  ЗП    ЭКО+1
// GENERATED/FROM-LST khlam.lst:2249 N_GEN 2194 КОМАНДА 00 010 0000 СЧ ЕДК10Р
// GENERATED/N2 L: +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕДК10Р=000165 +extra 00000
// COMMENT-SOURCE khlam.be:2141 ЕСЛИ НЕ РАВНО → ТВ201
// COMMENT-SOURCE khlam.be:2142 УСТАНОВИТЬ ФЛАГ ЭКО+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100673600100165
    emit_word(W_0733, f);
    // --- WORD 0734 @ 067527 ---
// GENERATED/FROM-LST khlam.lst:2250 N_GEN 2195 КОМАНДА 00 012 0125  НТЖ   Е30
// GENERATED/FROM-LST khlam.lst:2251 N_GEN 2196 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE khlam.be:2143 КРОМЕ 10-ГО
// COMMENT-SOURCE khlam.be:2144 СБРОСИТЬ БИТ 30
// PROVENANCE lst-code LST-PROVED  OBJECT 0012012500400000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 067530 ---
// GENERATED/FROM-LST khlam.lst:2252 N_GEN 2197 КОМАНДА 00 002 0037  РЕГ   ’37’
// GENERATED/FROM-LST khlam.lst:2253 N_GEN 2198 КОМАНДА 00 30  0000  ПБ    ТВ201
// GENERATED/N2 R: +ДИСП70/ТВ201=003502 +extra 00000
// COMMENT-SOURCE khlam.be:2145 СБРОС ИНДЕКСА
// COMMENT-SOURCE khlam.be:2146 ГАШЕНИЕ ГРП
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0002003703003502
    emit_word(W_0735, f);
    // --- WORD 0736 @ 067531 ---
// GENERATED/FROM-LST khlam.lst:2262 N_GEN 2207 КОМАНДА 00 24 00003 ВЫЗНП УИА
// ’3’ ВЫЗОВ НЕРЕЗИДЕНТНОЙ ПРОЦЕДУРЫ , РАЗРЕШИТЬ ПРЕРНВА
// COMMENT-SOURCE khlam.be:2147 ПЕРЕХОД К КОРРЕКЦИИ М33
// COMMENT-SOURCE khlam.be:2148 ВЫЗНП - ВЫЗОВ НЕРЕЗИДЕНТНОЙ ПРОЦЕДУРЫ
// COMMENT-SOURCE khlam.be:2149 СОХРАНЯЕТ РМР, М15/М16/М17, РАЗБИРАЕТ БИТ 20
// (ПРИПИСКА)
// COMMENT-SOURCE khlam.be:2150 И ПЕРЕХОДИТ К ЧТНП ДЛЯ ЧТЕНИЯ ЛИСТА.
// COMMENT-SOURCE khlam.be:2151 ВХОД: М7=КОНТЕКСТ, М15, М16, М17
// COMMENT-SOURCE khlam.be:2152 ВЫХОД: НЕРЕЗИДЕНТ ЗАГРУЖЕН, ПЕРЕХОД К ЧТНП
// COMMENT-SOURCE khlam.be:2153 ИСПОЛЬЗУЕТ: М2, М7, М15-М17
// COMMENT-SOURCE khlam.be:2154 ВЫЗЫВАЕТ: ТБУФ, ЧТНП
// COMMENT-SOURCE khlam.be:2156 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:2157 G67532 - ОСНОВНАЯ ЧАСТЬ ВЫЗНП: БЛОКИРОВКА И
// СОХРАНЕНИЕ
// COMMENT-SOURCE khlam.be:2158 СОХРАНЯЕТ РМР, М15/М16/М17 В ЯЧЕЙКАХ (М7),
// COMMENT-SOURCE khlam.be:2159 ПО БИТУ 20 РАЗБИРАЕТ ПРИПИСКУ И ВЫЗЫВАЕТ ТБУФ.
// COMMENT-SOURCE khlam.be:2160 ВХОД: М7=КОНТЕКСТ, М15, М16, М17
// COMMENT-SOURCE khlam.be:2161 ВЫХОД: КОНТЕКСТ СОХРАНЁН, ПЕРЕХОД К ЧТНП
// COMMENT-SOURCE khlam.be:2162 ИСПОЛЬЗУЕТ: М2, М7, М15-М17
// COMMENT-SOURCE khlam.be:2163 ВЫЗЫВАЕТ: ТБУФ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000302200000
    emit_word(W_0736, f);
    // === SECTION: G67532 ===
    // --- WORD 0737 @ 067532 ---
// GENERATED/FROM-LST khlam.lst:2272 N_GEN 2216 КОМАНДА 00 24 02003 G67532 УИА
// ’2003’
// GENERATED/FROM-LST khlam.lst:2273 N_GEN 2217 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/N2 R: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE khlam.be:2165 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300002215
    emit_word(W_0737, f);
    // --- WORD 0738 @ 067533 ---
// GENERATED/FROM-LST khlam.lst:2274 N_GEN 2218 КОМАНДА 07 000 0002  ЗП    2(М7)
// GENERATED/FROM-LST khlam.lst:2275 N_GEN 2219 КОМАНДА 16 044 0032 УИИ М32(М16)
// COMMENT-SOURCE khlam.be:2166 СОХРАНИТЬ РМР
// COMMENT-SOURCE khlam.be:2167 ЗАПИСАТЬ В 2(М7)
// PROVENANCE lst-code LST-PROVED  OBJECT 3400000270440032
    emit_word(W_0738, f);
    // --- WORD 0739 @ 067534 ---
// GENERATED/FROM-LST khlam.lst:2276 N_GEN 2220 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST khlam.lst:2277 N_GEN 2221 КОМАНДА 00 000 0000  ЗП    И16
// GENERATED/N2 R: +ДИСП70/И16=002217 +extra 00000
// COMMENT-SOURCE khlam.be:2168 М32=М16
// COMMENT-SOURCE khlam.be:2169 СЧИТАТЬ М15
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500002217
    emit_word(W_0739, f);
    // --- WORD 0740 @ 067535 ---
// GENERATED/FROM-LST khlam.lst:2278 N_GEN 2222 КОМАНДА 07 000 0010  ЗП    8(М7)
// GENERATED/FROM-LST khlam.lst:2279 N_GEN 2223 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE khlam.be:2170 СОХРАНИТЬ В И16
// COMMENT-SOURCE khlam.be:2171 ЗАПИСАТЬ В 8(М7)
// PROVENANCE lst-code LST-PROVED  OBJECT 3400001000420017
    emit_word(W_0740, f);
    // --- WORD 0741 @ 067536 ---
// GENERATED/FROM-LST khlam.lst:2280 N_GEN 2224 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/FROM-LST khlam.lst:2281 N_GEN 2225 КОМАНДА 07 000 0007  ЗП    7(М7)
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// COMMENT-SOURCE khlam.be:2172 СЧИТАТЬ М17
// COMMENT-SOURCE khlam.be:2173 СОХРАНИТЬ В И17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000222034000007
    emit_word(W_0741, f);
    // --- WORD 0742 @ 067537 ---
// GENERATED/FROM-LST khlam.lst:2282 N_GEN 2226 КОМАНДА 07 010 0002  СЧ    2(М7)
// GENERATED/FROM-LST khlam.lst:2283 N_GEN 2227 КОМАНДА 00 011 0137  И     Е20
// COMMENT-SOURCE khlam.be:2174 ЗАПИСАТЬ В 7(М7)
// COMMENT-SOURCE khlam.be:2175 ВЗЯТЬ 2(М7)
// PROVENANCE lst-code LST-PROVED  OBJECT 3410000200110137
    emit_word(W_0742, f);
    // --- WORD 0743 @ 067540 ---
// GENERATED/FROM-LST khlam.lst:2284 N_GEN 2228 КОМАНДА 00 012 0137  НТЖ   Е20
// GENERATED/FROM-LST khlam.lst:2285 N_GEN 2229 КОМАНДА 00 26 67544 ПО А67544
// COMMENT-SOURCE khlam.be:2176 ПРОВЕРИТЬ БИТ 20
// COMMENT-SOURCE khlam.be:2177 СБРОСИТЬ ЕГО
// PROVENANCE lst-code LST-PROVED  OBJECT 0012013702667544
    emit_word(W_0743, f);
    // --- WORD 0744 @ 067541 ---
// GENERATED/FROM-LST khlam.lst:2286 N_GEN 2230 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST khlam.lst:2287 N_GEN 2231 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE khlam.be:2178 ЕСЛИ 0 → A67544
// COMMENT-SOURCE khlam.be:2179 ВЗЯТЬ РМР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221500150140
    emit_word(W_0744, f);
    // --- WORD 0745 @ 067542 ---
// GENERATED/FROM-LST khlam.lst:2288 N_GEN 2232 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST khlam.lst:2291 N_GEN 2233 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/N2 R: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE khlam.be:2180 УСТАНОВИТЬ БИТ 19
// COMMENT-SOURCE khlam.be:2181 СБРОСИТЬ ЕГО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014000002215
    emit_word(W_0745, f);
    // --- WORD 0746 @ 067543 ---
// GENERATED/FROM-LST khlam.lst:2292 N_GEN 2234 КОМАНДА 07 000 0002  ЗП    2(М7)
// GENERATED/FROM-LST khlam.lst:2293 N_GEN 2235 КОМАНДА 00 010 0162  СЧ    Е1
// COMMENT-SOURCE khlam.be:2182 СОХРАНИТЬ РМР
// COMMENT-SOURCE khlam.be:2183 ЗАПИСАТЬ В 2(М7)
// PROVENANCE lst-code LST-PROVED  OBJECT 3400000200100162
    emit_word(W_0746, f);
    // === SECTION: А67544 ===
    // --- WORD 0747 @ 067544 ---
// GENERATED/FROM-LST khlam.lst:2300 N_GEN 2242 КОМАНДА 00 22 00000  А67544 МОДА
// GENERATED/FROM-LST khlam.lst:2301 N_GEN 2243 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE khlam.be:2184 БИТ 1
// COMMENT-SOURCE khlam.be:2185 A67544 - ВЕТВЬ G67532 ПОСЛЕ ПРОВЕРКИ БИТА 20
// COMMENT-SOURCE khlam.be:2186 ВХОД: М7=КОНТЕКСТ
// COMMENT-SOURCE khlam.be:2187 ВЫХОД: ПОДГОТОВКА 2(М7) И ПЕРЕХОД К ЧТНП
// COMMENT-SOURCE khlam.be:2188 ИСПОЛЬЗУЕТ: М2, М7, М15, М17
// COMMENT-SOURCE khlam.be:2189 ВЫЗЫВАЕТ: ТБУФ, ЧТНП
// COMMENT-SOURCE khlam.be:2191 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0747, f);
    // --- WORD 0748 @ 067545 ---
// GENERATED/FROM-LST khlam.lst:2302 N_GEN 2244 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST khlam.lst:2303 N_GEN 2245 КОМАНДА 07 015 0002  ИЛИ   2(М7)
// COMMENT-SOURCE khlam.be:2192 ВЫЗОВ ТБУФ (ПОЛУЧИТЬ ЛИСТ)
// COMMENT-SOURCE khlam.be:2193 СДВИГ ВЛЕВО НА 10
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006634150002
    emit_word(W_0748, f);
    // --- WORD 0749 @ 067546 ---
// GENERATED/FROM-LST khlam.lst:2304 N_GEN 2246 КОМАНДА 07 000 0002  ЗП    2(М7)
// GENERATED/FROM-LST khlam.lst:2305 N_GEN 2247 КОМАНДА 07 010 0010  СЧ    8(М7)
// COMMENT-SOURCE khlam.be:2194 ОБЪЕДИНИТЬ С 2(М7)
// COMMENT-SOURCE khlam.be:2195 ЗАПИСАТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3400000234100010
    emit_word(W_0749, f);
    // --- WORD 0750 @ 067547 ---
// GENERATED/FROM-LST khlam.lst:2306 N_GEN 2248 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST khlam.lst:2307 N_GEN 2249 КОМАНДА 07 010 0007  СЧ    7(М7)
// COMMENT-SOURCE khlam.be:2196 ВЗЯТЬ 8(М7)
// COMMENT-SOURCE khlam.be:2197 М15=ВОССТАНОВЛЕННОЕ
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001534100007
    emit_word(W_0750, f);
    // --- WORD 0751 @ 067550 ---
// GENERATED/FROM-LST khlam.lst:2308 N_GEN 2250 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST khlam.lst:2309 N_GEN 2251 КОМАНДА 00 30 67551  ПБ    ЧТНП
// COMMENT-SOURCE khlam.be:2198 ВЗЯТЬ 7(М7)
// COMMENT-SOURCE khlam.be:2199 М17=ВОССТАНОВЛЕННОЕ
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001703067551
    emit_word(W_0751, f);
    // === SECTION: ЧТНП ===
    // --- WORD 0752 @ 067551 ---
// GENERATED/FROM-LST khlam.lst:2318 N_GEN 2260 КОМАНДА 07 010 0002 ЧТНП СЧ
// 2(М7)
// GENERATED/FROM-LST khlam.lst:2319 N_GEN 2261 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE khlam.be:2200 ПЕРЕХОД К ЧТНП
// COMMENT-SOURCE khlam.be:2201 ЧТНП - ЧТЕНИЕ НЕРЕЗИДЕНТНОЙ ПРОЦЕДУРЫ С МБ
// COMMENT-SOURCE khlam.be:2202 ФОРМИРУЕТ КУС ДЛЯ ФИЗОБМ (БИТ 18+НОММБ1), ЖДЁТ
// ЗАГРУЗКУ
// COMMENT-SOURCE khlam.be:2203 И ПЕРЕДАЁТ УПРАВЛЕНИЕ ПО ПОЛУЧЕННОМУ АДРЕСУ
// (М15).
// COMMENT-SOURCE khlam.be:2204 ВХОД: М7=КОНТЕКСТ
// COMMENT-SOURCE khlam.be:2205 ВЫХОД: НЕРЕЗИДЕНТ ЗАГРУЖЕН, ПЕРЕХОД ПО (М15)
// COMMENT-SOURCE khlam.be:2206 ИСПОЛЬЗУЕТ: М1, М2, М7, М15-М17
// COMMENT-SOURCE khlam.be:2207 ВЫЗЫВАЕТ: ФИЗОБМ
// COMMENT-SOURCE khlam.be:2209 ВЗЯТЬ 2(М7)
// PROVENANCE lst-code LST-PROVED  OBJECT 3410000202402003
    emit_word(W_0752, f);
    // --- WORD 0753 @ 067552 ---
// GENERATED/FROM-LST khlam.lst:2320 N_GEN 2262 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST khlam.lst:2321 N_GEN 2263 КОМАНДА 00 036 0043  СДА   64-29
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE khlam.be:2210 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:2211 СОХРАНИТЬ РМР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221500360043
    emit_word(W_0753, f);
    // --- WORD 0754 @ 067553 ---
// GENERATED/FROM-LST khlam.lst:2322 N_GEN 2264 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST khlam.lst:2323 N_GEN 2265 КОМАНДА 00 015 0141  ИЛИ   Е18
// COMMENT-SOURCE khlam.be:2212 СДВИГ ВЛЕВО НА 29
// COMMENT-SOURCE khlam.be:2213 СДВИГ ВПРАВО НА 29 (ОЧИСТКА)
// PROVENANCE lst-code LST-PROVED  OBJECT 0036013500150141
    emit_word(W_0754, f);
    // --- WORD 0755 @ 067554 ---
// GENERATED/FROM-LST khlam.lst:2324 N_GEN 2266 КОМАНДА 00 015 0000 ИЛИ НОММБ1
// GENERATED/FROM-LST khlam.lst:2325 N_GEN 2267 КОМАНДА 07 000 0000  ЗП    (М7)
// GENERATED/N2 L: +ДИСП70/НОММБ1=000604 +extra 50000
// COMMENT-SOURCE khlam.be:2214 УСТАНОВИТЬ БИТ 18
// COMMENT-SOURCE khlam.be:2215 ДОБАВИТЬ НОМЕР ПРОГРАММНОГО МБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060434000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 067555 ---
// GENERATED/FROM-LST khlam.lst:2326 N_GEN 2268 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST khlam.lst:2327 N_GEN 2269 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE khlam.be:2216 ЗАПИСАТЬ В (М7)
// COMMENT-SOURCE khlam.be:2217 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0756, f);
    // --- WORD 0757 @ 067556 ---
// GENERATED/FROM-LST khlam.lst:2328 N_GEN 2270 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST khlam.lst:2329 N_GEN 2271 КОМАНДА 00 26 67551  ПО    ЧТНП
// COMMENT-SOURCE khlam.be:2218 ВЫЗОВ ФИЗОБМ (ЧТЕНИЕ)
// COMMENT-SOURCE khlam.be:2219 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200302667551
    emit_word(W_0757, f);
    // --- WORD 0758 @ 067557 ---
// GENERATED/FROM-LST khlam.lst:2330 N_GEN 2272 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST khlam.lst:2331 N_GEN 2273 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE khlam.be:2220 ЕСЛИ 0 (ЕЩЁ НЕ ЗАГРУЖЕНО) → ЧТНП
// COMMENT-SOURCE khlam.be:2221 СДВИГ ВПРАВО НА 10
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011200360070
    emit_word(W_0758, f);
    // --- WORD 0759 @ 067560 ---
// GENERATED/FROM-LST khlam.lst:2332 N_GEN 2274 КОМАНДА 17 044 0016 УИИ М16(М17)
// GENERATED/FROM-LST khlam.lst:2333 N_GEN 2275 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE khlam.be:2222 СДВИГ ВЛЕВО НА 8
// COMMENT-SOURCE khlam.be:2223 М16=М17
// PROVENANCE lst-code LST-PROVED  OBJECT 7444001600400017
    emit_word(W_0759, f);
    // --- WORD 0760 @ 067561 ---
// GENERATED/FROM-LST khlam.lst:2334 N_GEN 2276 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST khlam.lst:2335 N_GEN 2277 КОМАНДА 00 036 0061  СДА   64-15
// COMMENT-SOURCE khlam.be:2224 М17=?
// COMMENT-SOURCE khlam.be:2225 СЧИТАТЬ М16
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360061
    emit_word(W_0760, f);
    // --- WORD 0761 @ 067562 ---
// GENERATED/FROM-LST khlam.lst:2336 N_GEN 2278 КОМАНДА 00 043 0032  СЧИМ  М32
// GENERATED/FROM-LST khlam.lst:2337 N_GEN 2279 КОМАНДА 17 015 0000  ИЛИ   (М17)
// COMMENT-SOURCE khlam.be:2226 СДВИГ ВЛЕВО НА 15
// COMMENT-SOURCE khlam.be:2227 ПЕРЕСЛАТЬ М32 В СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0043003274150000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 067563 ---
// GENERATED/FROM-LST khlam.lst:2338 N_GEN 2280 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST khlam.lst:2339 N_GEN 2281 КОМАНДА 00 043 0015  СЧИМ  М15
// COMMENT-SOURCE khlam.be:2228 ОБЪЕДИНИТЬ С (М17)
// COMMENT-SOURCE khlam.be:2229 СДВИГ ВЛЕВО НА 15
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006100430015
    emit_word(W_0762, f);
    // --- WORD 0763 @ 067564 ---
// GENERATED/FROM-LST khlam.lst:2340 N_GEN 2282 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST khlam.lst:2341 N_GEN 2283 КОМАНДА 07 003 0002  СЧМ   2(М7)
// COMMENT-SOURCE khlam.be:2230 ПЕРЕСЛАТЬ М15
// COMMENT-SOURCE khlam.be:2231 ОБЪЕДИНИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 7415000034030002
    emit_word(W_0763, f);
    // --- WORD 0764 @ 067565 ---
// GENERATED/FROM-LST khlam.lst:2342 N_GEN 2284 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST khlam.lst:2343 N_GEN 2285 КОМАНДА 16 24 00014 УИА 12(М16)
// COMMENT-SOURCE khlam.be:2232 ПЕРЕСЛАТЬ СМ→2(М7)
// COMMENT-SOURCE khlam.be:2233 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000372400014
    emit_word(W_0764, f);
    // === SECTION: УПСТЕК ===
    // --- WORD 0765 @ 067566 ---
// GENERATED/FROM-LST khlam.lst:2350 N_GEN 2292 КОМАНДА 16 043 0000 УПСТЕК СЧИМ
// (М16)
// GENERATED/FROM-LST khlam.lst:2351 N_GEN 2293 КОМАНДА 00 036 0061  СДА   64-15
// COMMENT-SOURCE khlam.be:2234 СЧЁТЧИК ЦИКЛА = 12
// COMMENT-SOURCE khlam.be:2235 УПСТЕК - ЦИКЛ ПЕРЕНОСА СТЕКА НЕРЕЗИДЕНТА (12
// ТРОЕК)
// COMMENT-SOURCE khlam.be:2236 ВХОД: М16=АДРЕС, М17=БАЗА
// COMMENT-SOURCE khlam.be:2237 ВЫХОД: СТЕК ПЕРЕСЛАН
// COMMENT-SOURCE khlam.be:2238 ИСПОЛЬЗУЕТ: М15, М16, М17
// COMMENT-SOURCE khlam.be:2239 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2241 ПЕРЕСЛАТЬ СМ→(М16)
// PROVENANCE lst-code LST-PROVED  OBJECT 7043000000360061
    emit_word(W_0765, f);
    // --- WORD 0766 @ 067567 ---
// GENERATED/FROM-LST khlam.lst:2352 N_GEN 2294 КОМАНДА 16 143 7777 СЧИМ -1(М16)
// GENERATED/FROM-LST khlam.lst:2353 N_GEN 2295 КОМАНДА 17 015 0000  ИЛИ   (М17)
// COMMENT-SOURCE khlam.be:2242 СДВИГ ВЛЕВО
// COMMENT-SOURCE khlam.be:2243 ПЕРЕСЛАТЬ СМ→-1(М16)
// PROVENANCE lst-code LST-PROVED  OBJECT 7143777774150000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 067570 ---
// GENERATED/FROM-LST khlam.lst:2356 N_GEN 2296 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST khlam.lst:2357 N_GEN 2297 КОМАНДА 16 143 7776 СЧИМ -2(М16)
// COMMENT-SOURCE khlam.be:2244 ОБЪЕДИНИТЬ С (М17)
// COMMENT-SOURCE khlam.be:2245 СДВИГ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006171437776
    emit_word(W_0767, f);
    // --- WORD 0768 @ 067571 ---
// GENERATED/FROM-LST khlam.lst:2358 N_GEN 2298 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST khlam.lst:2359 N_GEN 2299 КОМАНДА 16 25 77775 СЛИА -3(М16)
// COMMENT-SOURCE khlam.be:2246 ПЕРЕСЛАТЬ СМ→-2(М16)
// COMMENT-SOURCE khlam.be:2247 ОБЪЕДИНИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 7415000072577775
    emit_word(W_0768, f);
    // --- WORD 0769 @ 067572 ---
// GENERATED/FROM-LST khlam.lst:2360 N_GEN 2300 КОМАНДА 16 35 67566 ПИНО
// УПСТЕК(М16)
// GENERATED/FROM-LST khlam.lst:2361 N_GEN 2301 КОМАНДА 17 103 7773 СЧМ -5(М17)
// COMMENT-SOURCE khlam.be:2248 М16=М16-3
// COMMENT-SOURCE khlam.be:2249 ПОВТОРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 7356756675037773
    emit_word(W_0769, f);
    // --- WORD 0770 @ 067573 ---
// GENERATED/FROM-LST khlam.lst:2362 N_GEN 2302 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST khlam.lst:2363 N_GEN 2303 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE khlam.be:2250 ПЕРЕСЛАТЬ СМ→-5(М17)
// COMMENT-SOURCE khlam.be:2251 СДВИГ ВПРАВО
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015000400015
    emit_word(W_0770, f);
    // --- WORD 0771 @ 067574 ---
// GENERATED/FROM-LST khlam.lst:2364 N_GEN 2304 КОМАНДА 17 045 0015 СЛИ М15(М17)
// GENERATED/FROM-LST khlam.lst:2365 N_GEN 2305 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE khlam.be:2252 М15=РЕЗУЛЬТАТ
// COMMENT-SOURCE khlam.be:2253 М15=М15+М17
// PROVENANCE lst-code LST-PROVED  OBJECT 7445001500420017
    emit_word(W_0771, f);
    // --- WORD 0772 @ 067575 ---
// GENERATED/FROM-LST khlam.lst:2366 N_GEN 2306 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST khlam.lst:2367 N_GEN 2307 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE khlam.be:2254 СЧИТАТЬ М17
// COMMENT-SOURCE khlam.be:2255 СДВИГ ВПРАВО
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011000360070
    emit_word(W_0772, f);
    // --- WORD 0773 @ 067576 ---
// GENERATED/FROM-LST khlam.lst:2368 N_GEN 2308 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST khlam.lst:2369 N_GEN 2309 КОМАНДА 15 30 00000  ПБ    (М15)
// COMMENT-SOURCE khlam.be:2256 СДВИГ ВЛЕВО
// COMMENT-SOURCE khlam.be:2257 М1=БАЗА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000167000000
    emit_word(W_0773, f);
    // === SECTION: ВЫХНП ===
    // --- WORD 0774 @ 067577 ---
// GENERATED/FROM-LST khlam.lst:2378 N_GEN 2318 КОМАНДА 00 24 00003 ВЫХНП УИА
// ’3’ ВЫХОД ИЗ НЕРЕЗИДЕНТ. ПРОЦЕДУРЫ , РАЗРЕШИТЬ ПРЕАЫВ
// GENERATED/FROM-LST khlam.lst:2379 N_GEN 2319 КОМАНДА 01 044 0017 УИИ М17(М1)
// COMMENT-SOURCE khlam.be:2258 ПЕРЕХОД ПО АДРЕСУ В М15
// COMMENT-SOURCE khlam.be:2259 ВЫХНП - ВЫХОД ИЗ НЕРЕЗИДЕНТНОЙ ПРОЦЕДУРЫ
// COMMENT-SOURCE khlam.be:2260 ВОССТАНАВЛИВАЕТ КОНТЕКСТ ИЗ ЯЧЕЕК (М17) И (М16),
// COMMENT-SOURCE khlam.be:2261 ВОЗВРАЩАЕТ ЛИСТ ЧЕРЕЗ ТБУФ.
// COMMENT-SOURCE khlam.be:2262 ВХОД: М1=БАЗА, М16, М17
// COMMENT-SOURCE khlam.be:2263 ВЫХОД: КОНТЕКСТ ВОССТАНОВЛЕН, ПЕРЕХОД ПО (М16)
// COMMENT-SOURCE khlam.be:2264 ИСПОЛЬЗУЕТ: М1, М2, М15-М17
// COMMENT-SOURCE khlam.be:2265 ВЫЗЫВАЕТ: ТБУФ
// COMMENT-SOURCE khlam.be:2267 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000304440017
    emit_word(W_0774, f);
    // --- WORD 0775 @ 067600 ---
// GENERATED/FROM-LST khlam.lst:2380 N_GEN 2320 КОМАНДА 17 25 00006 СЛИА 6(М17)
// GENERATED/FROM-LST khlam.lst:2381 N_GEN 2321 КОМАНДА 16 24 77764 УИА -12(М16)
// COMMENT-SOURCE khlam.be:2268 М17=М1
// COMMENT-SOURCE khlam.be:2269 М17=М17+6
// PROVENANCE lst-code LST-PROVED  OBJECT 7650000672477764
    emit_word(W_0775, f);
    // === SECTION: РАСПСТ ===
    // --- WORD 0776 @ 067601 ---
// GENERATED/FROM-LST khlam.lst:2388 N_GEN 2328 КОМАНДА 16 25 00015 РАСПСТ СЛИА
// 13(М16)
// GENERATED/FROM-LST khlam.lst:2389 N_GEN 2329 КОМАНДА 17 010 0000  СЧ    (М17)
// COMMENT-SOURCE khlam.be:2270 СЧЁТЧИК ЦИКЛА = -12
// COMMENT-SOURCE khlam.be:2271 РАСПСТ - ЦИКЛ ВОССТАНОВЛЕНИЯ СТЕКА НЕРЕЗИДЕНТА
// COMMENT-SOURCE khlam.be:2272 ВХОД: М16=АДРЕС, М17=БАЗА
// COMMENT-SOURCE khlam.be:2273 ВЫХОД: СТЕК ВОССТАНОВЛЕН
// COMMENT-SOURCE khlam.be:2274 ИСПОЛЬЗУЕТ: М1, М2, М16, М17
// COMMENT-SOURCE khlam.be:2275 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2277 М16=М16+13
// PROVENANCE lst-code LST-PROVED  OBJECT 7250001574100000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 067602 ---
// GENERATED/FROM-LST khlam.lst:2390 N_GEN 2330 КОМАНДА 16 040 0000  УИ    (М16)
// GENERATED/FROM-LST khlam.lst:2391 N_GEN 2331 КОМАНДА 00 036 0117  СДА   64+15
// COMMENT-SOURCE khlam.be:2278 ЧТЕНИЕ (М17)
// COMMENT-SOURCE khlam.be:2279 ЗАПИСАТЬ В (М16)
// PROVENANCE lst-code LST-PROVED  OBJECT 7040000000360117
    emit_word(W_0777, f);
    // === SECTION: ВХЛАМ7 ===
    // --- WORD 0778 @ 067603 ---
// GENERATED/FROM-LST khlam.lst:2398 N_GEN 2338 КОМАНДА 16 040 0001 ВХЛАМ7 УИ
// М1(М16)
// GENERATED/FROM-LST khlam.lst:2399 N_GEN 2339 КОМАНДА 00 036 0117  СДА   64+15
// COMMENT-SOURCE khlam.be:2280 СДВИГ ВПРАВО
// COMMENT-SOURCE khlam.be:2281 ВХЛАМ7 - ПРОДОЛЖЕНИЕ ВЫХНП ДЛЯ К-71 (ЧАСТЬ
// РАСПСТ)
// COMMENT-SOURCE khlam.be:2282 ВХОД: М16, М17
// COMMENT-SOURCE khlam.be:2283 ВЫХОД: СТЕК ВОССТАНОВЛЕН, ДАЛЕЕ РАСПСТ
// COMMENT-SOURCE khlam.be:2284 ИСПОЛЬЗУЕТ: М1, М2, М16, М17
// COMMENT-SOURCE khlam.be:2285 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2287 М1=ЗНАЧЕНИЕ ИЗ (М16)
// PROVENANCE lst-code LST-PROVED  OBJECT 7040000100360117
    emit_word(W_0778, f);
    // --- WORD 0779 @ 067604 ---
// GENERATED/FROM-LST khlam.lst:2400 N_GEN 2340 КОМАНДА 16 040 0002 УИ М2(М16)
// GENERATED/FROM-LST khlam.lst:2401 N_GEN 2341 КОМАНДА 16 25 77766 СЛИА
// -10(М16)
// COMMENT-SOURCE khlam.be:2288 СДВИГ ВПРАВО
// COMMENT-SOURCE khlam.be:2289 М2=ЗНАЧЕНИЕ ИЗ (М16)
// PROVENANCE lst-code LST-PROVED  OBJECT 7040000272577766
    emit_word(W_0779, f);
    // --- WORD 0780 @ 067605 ---
// GENERATED/FROM-LST khlam.lst:2402 N_GEN 2342 КОМАНДА 16 35 67601 ПИНО
// РАСПСТ(М16)
// GENERATED/FROM-LST khlam.lst:2403 N_GEN 2343 КОМАНДА 17 010 0000  СЧ    (М17)
// COMMENT-SOURCE khlam.be:2290 М16=М16-10
// COMMENT-SOURCE khlam.be:2291 ПОКА М16>0
// PROVENANCE lst-code LST-PROVED  OBJECT 7356760174100000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 067606 ---
// GENERATED/FROM-LST khlam.lst:2404 N_GEN 2344 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST khlam.lst:2405 N_GEN 2345 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE khlam.be:2292 ЧТЕНИЕ (М17)
// COMMENT-SOURCE khlam.be:2293 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300002213
    emit_word(W_0781, f);
    // --- WORD 0782 @ 067607 ---
// GENERATED/FROM-LST khlam.lst:2406 N_GEN 2346 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST khlam.lst:2407 N_GEN 2347 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/N2 R: +ДИСП70/И17=002220 +extra 00000
// COMMENT-SOURCE khlam.be:2294 СОХРАНИТЬ В СМ
// COMMENT-SOURCE khlam.be:2295 СЧИТАТЬ М17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700002220
    emit_word(W_0782, f);
    // --- WORD 0783 @ 067610 ---
// GENERATED/FROM-LST khlam.lst:2408 N_GEN 2348 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST khlam.lst:2409 N_GEN 2349 КОМАНДА 00 011 0137  И     Е20
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE khlam.be:2296 СОХРАНИТЬ В И17
// COMMENT-SOURCE khlam.be:2297 ВЗЯТЬ СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221300110137
    emit_word(W_0783, f);
    // --- WORD 0784 @ 067611 ---
// GENERATED/FROM-LST khlam.lst:2410 N_GEN 2350 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST khlam.lst:2411 N_GEN 2351 КОМАНДА 00 015 0000  ИЛИ   СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 50000
// COMMENT-SOURCE khlam.be:2298 ПРОВЕРИТЬ БИТ 20
// COMMENT-SOURCE khlam.be:2299 СДВИГ ВПРАВО НА 1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010100152213
    emit_word(W_0784, f);
    // --- WORD 0785 @ 067612 ---
// GENERATED/FROM-LST khlam.lst:2412 N_GEN 2352 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST khlam.lst:2413 N_GEN 2353 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE khlam.be:2300 ОБЪЕДИНИТЬ
// COMMENT-SOURCE khlam.be:2301 ВЫДЕЛИТЬ РАЗРЯДЫ 40-1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051467104516
    emit_word(W_0785, f);
    // --- WORD 0786 @ 067613 ---
// GENERATED/FROM-LST khlam.lst:2414 N_GEN 2354 КОМАНДА 00 010 0000  СЧ    И17
// GENERATED/FROM-LST khlam.lst:2415 N_GEN 2355 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// COMMENT-SOURCE khlam.be:2302 ВЫЗОВ ТБУФ (ВЕРНУТЬ ЛИСТ)
// COMMENT-SOURCE khlam.be:2303 ВЗЯТЬ И17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010222000400017
    emit_word(W_0786, f);
    // --- WORD 0787 @ 067614 ---
// GENERATED/FROM-LST khlam.lst:2416 N_GEN 2356 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST khlam.lst:2417 N_GEN 2357 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE khlam.be:2304 ВОССТАНОВИТЬ М17
// COMMENT-SOURCE khlam.be:2305 ОЧИСТИТЬ СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000002213
    emit_word(W_0787, f);
    // --- WORD 0788 @ 067615 ---
// GENERATED/FROM-LST khlam.lst:2418 N_GEN 2358 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST khlam.lst:2421 N_GEN 2359 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE khlam.be:2306 СМ=0
// COMMENT-SOURCE khlam.be:2307 ЧТЕНИЕ (М17)
// PROVENANCE lst-code LST-PROVED  OBJECT 7410000000400015
    emit_word(W_0788, f);
    // --- WORD 0789 @ 067616 ---
// GENERATED/FROM-LST khlam.lst:2422 N_GEN 2360 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST khlam.lst:2423 N_GEN 2361 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE khlam.be:2308 М15=АДРЕС ВОЗВРАТА
// COMMENT-SOURCE khlam.be:2309 СДВИГ ВПРАВО
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011700400016
    emit_word(W_0789, f);
    // --- WORD 0790 @ 067617 ---
// GENERATED/FROM-LST khlam.lst:2424 N_GEN 2362 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST khlam.lst:2425 N_GEN 2363 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE khlam.be:2310 М16=?
// COMMENT-SOURCE khlam.be:2311 СДВИГ ВПРАВО
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011700400017
    emit_word(W_0790, f);
    // --- WORD 0791 @ 067620 ---
// GENERATED/FROM-LST khlam.lst:2426 N_GEN 2364 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST khlam.lst:2427 N_GEN 2365 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE khlam.be:2312 М17=?
// COMMENT-SOURCE khlam.be:2313 СМ=0
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221302400003
    emit_word(W_0791, f);
    // --- WORD 0792 @ 067621 ---
// GENERATED/FROM-LST khlam.lst:2428 N_GEN 2366 КОМАНДА 16 30 00000  ПБ    (М16)
// COMMENT-SOURCE khlam.be:2314 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:2315 ПЕРЕХОД ПО АДРЕСУ В М16
// COMMENT-SOURCE khlam.be:2316 Э63 - ЭКСТРАКОД 63: АРХИВНАЯ СИСТЕМА
// COMMENT-SOURCE khlam.be:2317 ПРОВЕРЯЕТ ПАРОЛЬ (СМ) С КЛЮЧАР И РАЗДЕЛЯЕТ
// COMMENT-SOURCE khlam.be:2318 ПУТИ: Э72 (ОТКРЫТЫЙ АРХИВ) ИЛИ НОМБОБ.
// COMMENT-SOURCE khlam.be:2319 ВХОД: М16=КОД ОПЕРАЦИИ, СМ=ПАРОЛЬ, РМР
// COMMENT-SOURCE khlam.be:2320 ВЫХОД: ПО СПЕЦИФИКАЦИИ Э63, ПЕРЕХОД К Э72 ИЛИ
// ЭКВЫХ
// COMMENT-SOURCE khlam.be:2321 ИСПОЛЬЗУЕТ: М16, РМР, РК
// COMMENT-SOURCE khlam.be:2322 ВЫЗЫВАЕТ: ПЕЭКС, Э72, ЭКВЫХ
// PROVENANCE lst-code LST-PROVED  OBJECT 7300000002200000
    emit_word(W_0792, f);
    // === SECTION: Э63 ===
    // --- WORD 0793 @ 067622 ---
// GENERATED/FROM-LST khlam.lst:2438 N_GEN 2375 КОМАНДА 00 031 0100 Э63 СЧМР 64
// GENERATED/FROM-LST khlam.lst:2439 N_GEN 2376 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/N2 R: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE khlam.be:2324 ПЕРЕСЛАТЬ РМР В СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0031010000002215
    emit_word(W_0793, f);
    // --- WORD 0794 @ 067623 ---
// GENERATED/FROM-LST khlam.lst:2440 N_GEN 2377 КОМАНДА 00 030 0037  СЧРЖ  31
// GENERATED/FROM-LST khlam.lst:2441 N_GEN 2378 КОМАНДА 00 015 0000  ИЛИ   П23
// GENERATED/N2 R: +ДИСП70/П23=000450 +extra 50000
// COMMENT-SOURCE khlam.be:2325 СОХРАНИТЬ РМР
// COMMENT-SOURCE khlam.be:2326 ЧТЕНИЕ РАУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0030003700150450
    emit_word(W_0794, f);
    // --- WORD 0795 @ 067624 ---
// GENERATED/FROM-LST khlam.lst:2442 N_GEN 2379 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/FROM-LST khlam.lst:2443 N_GEN 2380 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +ДИСП70/РК=002214 +extra 00000
// COMMENT-SOURCE khlam.be:2327 УСТАНОВИТЬ ПРИЗНАК Э63 (23₈)
// COMMENT-SOURCE khlam.be:2328 СОХРАНИТЬ В РК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221400420016
    emit_word(W_0795, f);
    // --- WORD 0796 @ 067625 ---
// GENERATED/FROM-LST khlam.lst:2444 N_GEN 2381 КОМАНДА 00 000 0000  ЗП    И16
// GENERATED/FROM-LST khlam.lst:2445 N_GEN 2382 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/N2 L: +ДИСП70/И16=002217 +extra 00000
// COMMENT-SOURCE khlam.be:2329 СЧИТАТЬ НОМЕР ОПЕРАЦИИ
// COMMENT-SOURCE khlam.be:2330 В И16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221700100141
    emit_word(W_0796, f);
    // --- WORD 0797 @ 067626 ---
// GENERATED/FROM-LST khlam.lst:2447 N_GEN 2383 КОМАНДА 16 31 0000 ПВ ПЕЭКС(М16)
// GENERATED/N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073116641
    emit_word(W_0797, f);
    // --- WORD 0798 @ 067627 ---
// GENERATED/FROM-LST khlam.lst:2448 N_GEN 2384 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST khlam.lst:2449 N_GEN 2385 КОМАНДА 00 012 0000 НТЖ КЛЮЧАР
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +КИТ/КЛЮЧАР=073001 +extra 20000
// COMMENT-SOURCE khlam.be:2331 БИТ 18
// COMMENT-SOURCE khlam.be:2332 ПРОВЕРКА ПЕРЕХВАТА ЭКСТРАКОДА
// COMMENT-SOURCE khlam.be:2333 ВЗЯТЬ АРГУМЕНТ (ПАРОЛЬ)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221301123001
    emit_word(W_0798, f);
    // --- WORD 0799 @ 067630 ---
// GENERATED/FROM-LST khlam.lst:2450 N_GEN 2386 КОМАНДА 00 27  0000  ПЕ    Э72
// GENERATED/FROM-LST khlam.lst:2451 N_GEN 2387 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/N2 L: +ВЗУ/Э72=006617 +extra 00000
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE khlam.be:2334 СРАВНИТЬ С КЛЮЧОМ АРХИВА
// COMMENT-SOURCE khlam.be:2335 ЕСЛИ НЕ СОВПАЛ → Э72
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0270661702302222
    emit_word(W_0799, f);
    // --- WORD 0800 @ 067631 ---
// GENERATED/FROM-LST khlam.lst:2452 N_GEN 2388 КОМАНДА 00 010 0102  СЧ    Е48-1
// GENERATED/FROM-LST khlam.lst:2453 N_GEN 2389 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 10000
// COMMENT-SOURCE khlam.be:2336 МОДИФИКАЦИЯ ПО НОМЕРУ ЗАДАЧИ
// COMMENT-SOURCE khlam.be:2337 ВЫДЕЛИТЬ БИТ ДАННОЙ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010010200110142
    emit_word(W_0800, f);
    // --- WORD 0801 @ 067632 ---
// GENERATED/FROM-LST khlam.lst:2454 N_GEN 2390 КОМАНДА 00 26 67637  ПО    НЕАРХ
// GENERATED/FROM-LST khlam.lst:2455 N_GEN 2391 КОМАНДА 00 010 0000  СЧ    И16
// GENERATED/N2 R: +ДИСП70/И16=002217 +extra 00000
// COMMENT-SOURCE khlam.be:2338 ПРОВЕРИТЬ В ШКАЛЕ ЗАНЯТОСТИ АРХИВА
// COMMENT-SOURCE khlam.be:2339 ЕСЛИ 0 → НЕАРХ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266763700102217
    emit_word(W_0801, f);
    // --- WORD 0802 @ 067633 ---
// GENERATED/FROM-LST khlam.lst:2456 N_GEN 2392 КОМАНДА 00 000 0000 ЗП СЕМАРХ
// GENERATED/FROM-LST khlam.lst:2457 N_GEN 2393 КОМАНДА 00 27 0000 ПЕ ЭКВЫХ
// АРХИВ ЗАКРЫЛ ТАФ , ЕСЛИ НЕ 0 ЭКВЫХ
// GENERATED/N2 L: +РЕЗАРХ/СЕМАРХ=075564 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// COMMENT-SOURCE khlam.be:2340 ВЗЯТЬ КОД ОПЕРАЦИИ
// COMMENT-SOURCE khlam.be:2341 СОХРАНИТЬ В СЕМАРХ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100556402705000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 067634 ---
// GENERATED/FROM-LST khlam.lst:2459 N_GEN 2395 КОМАНДА 00 010 0000 СЧ ШКЭ70А
// GENERATED/FROM-LST khlam.lst:2460 N_GEN 2396 КОМАНДА 00 015 0000  ИЛИ   ШГП
// GENERATED/N2 L: +РЕЗАРХ/ШКЭ70А=075565 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШГП=000445 +extra 50000
// COMMENT-SOURCE khlam.be:2342 ЕСЛИ НЕ 0 → ЭКВЫХ
// COMMENT-SOURCE khlam.be:2343 АРХИВ ОТКРЫЛ РАБОТЫ С ТАФ
// COMMENT-SOURCE khlam.be:2344 ВЗЯТЬ ШКАЛУ ОЖИДАНИЯ АРХИВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110556500150445
    emit_word(W_0803, f);
    // --- WORD 0804 @ 067635 ---
// GENERATED/FROM-LST khlam.lst:2461 N_GEN 2397 КОМАНДА 00 000 0000  ЗП    ШГП
// GENERATED/FROM-LST khlam.lst:2462 N_GEN 2398 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +ДИСП70/ШГП=000445 +extra 00000
// COMMENT-SOURCE khlam.be:2345 ОБЪЕДИНИТЬ С ГОТОВНОСТЬЮ ПОЛЬЗОВАТЕЛЬСКИХ
// COMMENT-SOURCE khlam.be:2346 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000044500100000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 067636 ---
// GENERATED/FROM-LST khlam.lst:2463 N_GEN 2399 КОМАНДА 00 000 0000 ЗП ШКЭ70А
// GENERATED/FROM-LST khlam.lst:2464 N_GEN 2400 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// GENERATED/N2 L: +РЕЗАРХ/ШКЭ70А=075565 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// COMMENT-SOURCE khlam.be:2347 ОЧИСТИТЬ СМ
// COMMENT-SOURCE khlam.be:2348 СБРОСИТЬ ШКАЛУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100556503005000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 067637 ---
// GENERATED/FROM-LST khlam.lst:2467 N_GEN 2403 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST khlam.lst:2468 N_GEN 2404 КОМАНДА 16 010 0000  СЧ    (М16)
// COMMENT-SOURCE khlam.be:2349 ВЫХОД ИЗ ЭКСТРАКОДА
// COMMENT-SOURCE khlam.be:2351 НЕТ АКТИВНОГО АРХИВА
// COMMENT-SOURCE khlam.be:2352 РЕЖИМ БЕЗ ЗАЩИТЫ ПАМЯТИ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200070100000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 067640 ---
// GENERATED/FROM-LST khlam.lst:2469 N_GEN 2405 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST khlam.lst:2470 N_GEN 2406 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE khlam.be:2353 ЧТЕНИЕ ПО АДРЕСУ ОПЕРАЦИИ
// COMMENT-SOURCE khlam.be:2354 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200302300474
    emit_word(W_0807, f);
    // --- WORD 0808 @ 067641 ---
// GENERATED/FROM-LST khlam.lst:2471 N_GEN 2407 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST khlam.lst:2472 N_GEN 2408 КОМАНДА 16 000 0000 ЗП
// ИНФСЛП(М16)
// GENERATED/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// COMMENT-SOURCE khlam.be:2355 МОДИФИКАЦИЯ ПО ГУС
// COMMENT-SOURCE khlam.be:2356 М16=АДРЕС ИПЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000070000103
    emit_word(W_0808, f);
    // --- WORD 0809 @ 067642 ---
// GENERATED/FROM-LST khlam.lst:2473 N_GEN 2409 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST khlam.lst:2474 N_GEN 2410 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE khlam.be:2357 ЗАПИСАТЬ В ИНФСЛП
// COMMENT-SOURCE khlam.be:2358 ВЗЯТЬ СОХРАНЁННЫЙ РМР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221500002213
    emit_word(W_0809, f);
    // --- WORD 0810 @ 067643 ---
// GENERATED/FROM-LST khlam.lst:2475 N_GEN 2411 КОМАНДА 16 010 0051 СЧ 41(М16)
// GENERATED/FROM-LST khlam.lst:2476 N_GEN 2412 КОМАНДА 00 015 0104  ИЛИ   Е47
// COMMENT-SOURCE khlam.be:2359 ВОССТАНОВИТЬ В СМ
// COMMENT-SOURCE khlam.be:2360 ЧТЕНИЕ 41-ГО СЛОВА ИПЗ (ФЛАГИ)
// PROVENANCE lst-code LST-PROVED  OBJECT 7010005100150104
    emit_word(W_0810, f);
    // --- WORD 0811 @ 067644 ---
// GENERATED/FROM-LST khlam.lst:2477 N_GEN 2413 КОМАНДА 16 000 0051 ЗП 41(М16)
// GENERATED/FROM-LST khlam.lst:2478 N_GEN 2414 КОМАНДА 00 30  0000  ПБ    СИМ
// GENERATED/N2 R: NO OWNER for СИМ
// COMMENT-SOURCE khlam.be:2361 УСТАНОВИТЬ БИТ 47
// COMMENT-SOURCE khlam.be:2362 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000005103005443
    emit_word(W_0811, f);
    // === SECTION: ПРП ===
    // --- WORD 0812 @ 067645 ---
// GENERATED/FROM-LST khlam.lst:2487 N_GEN 2421 КОМАНДА 02 24 76001 ПРП УИА
// -1023(М2)
// GENERATED/FROM-LST khlam.lst:2488 N_GEN 2422 КОМАНДА 05 24 0000 УИА
// ПРПСС2(М5)
// GENERATED/N2 R: +ДИСКИ/ПРПСС2=074527 +extra 00000
// COMMENT-SOURCE khlam.be:2363 ПЕРЕХОД К СИМ
// COMMENT-SOURCE khlam.be:2364 ПРП - ОПРОС ТБД (ТАБЛИЦ БАРАБАНА)
// COMMENT-SOURCE khlam.be:2365 ВХОД: НЕТ
// COMMENT-SOURCE khlam.be:2366 ВЫХОД: ПЕРЕХОД К (М6)
// COMMENT-SOURCE khlam.be:2367 ИСПОЛЬЗУЕТ: М2, М5, М13, М21
// COMMENT-SOURCE khlam.be:2368 ВЫЗЫВАЕТ: ПОК
// COMMENT-SOURCE khlam.be:2370 СЧЁТЧИК ЦИКЛА = -1023
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1247600126474527
    emit_word(W_0812, f);
    // === SECTION: ПРПБ ===
    // --- WORD 0813 @ 067646 ---
// GENERATED/FROM-LST khlam.lst:2495 N_GEN 2429 КОМАНДА 00 010 0000 ПРПБ СЧ П3
// GENERATED/FROM-LST khlam.lst:2496 N_GEN 2430 КОМАНДА 13 31 0000 ПВ ПОК(М13)
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// COMMENT-SOURCE khlam.be:2371 АДРЕС ПРОДОЛЖЕНИЯ
// COMMENT-SOURCE khlam.be:2372 ПРПБ - ЧТЕНИЕ КОНСТАНТЫ П3 (СЧЁТЧИК ПРП)
// COMMENT-SOURCE khlam.be:2373 ВХОД: -
// COMMENT-SOURCE khlam.be:2374 ВЫХОД: СМ=П3
// COMMENT-SOURCE khlam.be:2375 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:2376 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2378 КОНСТАНТА 3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010051357106406
    emit_word(W_0813, f);
    // --- WORD 0814 @ 067647 ---
// GENERATED/FROM-LST khlam.lst:2497 N_GEN 2431 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST khlam.lst:2498 N_GEN 2432 КОМАНДА 00 040 0021  УИ    М21
// COMMENT-SOURCE khlam.be:2379 ВЫЗОВ ПОК
// COMMENT-SOURCE khlam.be:2380 ОЧИСТИТЬ СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000000400021
    emit_word(W_0814, f);
    // === SECTION: ПРП1 ===
    // --- WORD 0815 @ 067650 ---
// GENERATED/FROM-LST khlam.lst:2505 N_GEN 2439 КОМАНДА 02 010 0000 ПРП1 СЧ
// ТБД-1(М2)
// GENERATED/FROM-LST khlam.lst:2506 N_GEN 2440 КОМАНДА 00 040 0000  УИ
// GENERATED/N2 L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:2381 ЗАПИСАТЬ В М21
// COMMENT-SOURCE khlam.be:2382 ПРП1 - ЧТЕНИЕ ТБД-1 (ТАБЛИЦА БАРАБАНА)
// COMMENT-SOURCE khlam.be:2383 ВХОД: М2=БАЗА
// COMMENT-SOURCE khlam.be:2384 ВЫХОД: СМ=ТБД-1(М2)
// COMMENT-SOURCE khlam.be:2385 ИСПОЛЬЗУЕТ: СМ
// COMMENT-SOURCE khlam.be:2386 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2388 ЧТЕНИЕ ТБД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010377700400000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 067651 ---
// GENERATED/FROM-LST khlam.lst:2507 N_GEN 2441 КОМАНДА 02 37 67650 ЦИКЛ
// ПРП1(М2)
// GENERATED/FROM-LST khlam.lst:2508 N_GEN 2442 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE khlam.be:2389 СБРОС ИНДЕКСА
// COMMENT-SOURCE khlam.be:2390 ЦИКЛ ПО ВСЕМУ ТБД
// PROVENANCE lst-code LST-PROVED  OBJECT 1376765002402003
    emit_word(W_0816, f);
    // --- WORD 0817 @ 067652 ---
// GENERATED/FROM-LST khlam.lst:2509 N_GEN 2443 КОМАНДА 00 010 0000  СЧ    П13
// GENERATED/FROM-LST khlam.lst:2510 N_GEN 2444 КОМАНДА 13 31 0000 ПВ ПОК(М13)
// GENERATED/N2 L: +ДИСП70/П13=000217 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// COMMENT-SOURCE khlam.be:2391 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:2392 КОНСТАНТА 13₈
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010021757106406
    emit_word(W_0817, f);
    // --- WORD 0818 @ 067653 ---
// GENERATED/FROM-LST khlam.lst:2511 N_GEN 2445 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST khlam.lst:2512 N_GEN 2446 КОМАНДА 06 30 00000  ПБ    (М6)
// COMMENT-SOURCE khlam.be:2393 ВЫЗОВ ПОК
// COMMENT-SOURCE khlam.be:2394 ВОЗВРАТ ИЗ РЕЖИМА БЕЗ ПРИПИСКИ
// PROVENANCE lst-code LST-PROVED  OBJECT 0002010133000000
    emit_word(W_0818, f);
    // === SECTION: МЛМД ===
    // --- WORD 0819 @ 067654 ---
// GENERATED/FROM-LST khlam.lst:2519 N_GEN 2453 КОМАНДА 00 010 0000 МЛМД СЧ
// ИНФСД
// GENERATED/FROM-LST khlam.lst:2520 N_GEN 2454 КОМАНДА 00 011 0000 И П7777 ЗОНА
// СВС: П1777
// GENERATED/N2 L: +ДИСКИ/ИНФСД=073363 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE khlam.be:2395 ПЕРЕХОД ПО АДРЕСУ В М6
// COMMENT-SOURCE khlam.be:2396 МЛМД - ПРОВЕРКА ЗОНЫ МД/МЛ
// COMMENT-SOURCE khlam.be:2397 ВХОД: М16, ИНФСД
// COMMENT-SOURCE khlam.be:2398 ВЫХОД: ПЕРЕХОД К МДМЛ7 (К-71) ИЛИ ПРК
// COMMENT-SOURCE khlam.be:2399 ИСПОЛЬЗУЕТ: М3, М10, М11
// COMMENT-SOURCE khlam.be:2400 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2402 ВЗЯТЬ ИНФСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110336300110230
    emit_word(W_0819, f);
    // --- WORD 0820 @ 067655 ---
// GENERATED/FROM-LST khlam.lst:2521 N_GEN 2455 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/FROM-LST khlam.lst:2522 N_GEN 2456 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE khlam.be:2403 ВЫДЕЛИТЬ НОМЕР ЗОНЫ
// COMMENT-SOURCE khlam.be:2404 СОХРАНИТЬ В РЯД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100342401103426
    emit_word(W_0820, f);
    // --- WORD 0821 @ 067656 ---
// GENERATED/FROM-LST khlam.lst:2523 N_GEN 2457 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST khlam.lst:2524 N_GEN 2458 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE khlam.be:2405 ВЗЯТЬ РЯД2
// COMMENT-SOURCE khlam.be:2406 СДВИГ ВПРАВО НА 12
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011400110436
    emit_word(W_0821, f);
    // --- WORD 0822 @ 067657 ---
// GENERATED/FROM-LST khlam.lst:2525 N_GEN 2459 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST khlam.lst:2526 N_GEN 2460 КОМАНДА 00 036 0073  СДА   64-5
// COMMENT-SOURCE khlam.be:2407 ВЫДЕЛИТЬ КОД УСТРОЙСТВА
// COMMENT-SOURCE khlam.be:2408 СБРОС РАУ
// PROVENANCE lst-code LST-PROVED  OBJECT 0037000300360073
    emit_word(W_0822, f);
    // --- WORD 0823 @ 067660 ---
// GENERATED/FROM-LST khlam.lst:2527 N_GEN 2461 КОМАНДА 00 006 0000  ВЧОБ  РЯД
// GENERATED/FROM-LST khlam.lst:2528 N_GEN 2462 КОМАНДА 00 26 0000 ПО ЗВНЕПР
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 60000
// GENERATED/N2 R: +ДИСКИ/ЗВНЕПР=075340 +extra 00000
// COMMENT-SOURCE khlam.be:2409 СДВИГ ВЛЕВО НА 5
// COMMENT-SOURCE khlam.be:2410 ВЫЧЕСТЬ НОМЕР ЗОНЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0106342402675340
    emit_word(W_0823, f);
    // --- WORD 0824 @ 067661 ---
// GENERATED/FROM-LST khlam.lst:2532 N_GEN 2466 КОМАНДА 00 30 0000 ПБ МДМЛ7
// !К-71 ВНЕШ. МОТТ , ПЕРЕХОД К МДМЛ7 (ДЛЯ К-71
// GENERATED/N2 L: +МОТТ/МДМЛ7=077170 +extra 00000
// COMMENT-SOURCE khlam.be:2411 ЕСЛИ ≤0 → ЗВНЕПР
// COMMENT-SOURCE khlam.be:2413 УСЛОВНАЯ КОМПИЛЯЦИЯ ДЛЯ К-71
// COMMENT-SOURCE khlam.be:2416 ПЕРЕХОД К МДМЛ7 (ДЛЯ К-71)
// COMMENT-SOURCE khlam.be:2417 ПРП2А - ВХОДНАЯ ТОЧКА ДЛЯ К-71 (ПРП)
// COMMENT-SOURCE khlam.be:2418 ВХОД: ПО СИТУАЦИИ ВЫЗОВА
// COMMENT-SOURCE khlam.be:2419 ВЫХОД: ПО БИТАМ ТБД
// COMMENT-SOURCE khlam.be:2420 ИСПОЛЬЗУЕТ: М2, М5, М13, М21
// COMMENT-SOURCE khlam.be:2421 ВЫЗЫВАЕТ: ПОК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307717002200000
    emit_word(W_0824, f);
    // === SECTION: .НЕТ4 ===
    // --- WORD 0825 @ 067662 ---
// GENERATED/FROM-LST khlam.lst:2542 N_GEN 2475 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST khlam.lst:2543 N_GEN 2476 КОМАНДА 00 036 0043  СДА   64-29
// COMMENT-SOURCE khlam.be:2423 ВХОДНАЯ ТОЧКА ДЛЯ К-71
// COMMENT-SOURCE khlam.be:2425 СЧИТАТЬ М16
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360043
    emit_word(W_0825, f);
    // --- WORD 0826 @ 067663 ---
// GENERATED/FROM-LST khlam.lst:2544 N_GEN 2477 КОМАНДА 00 013 0000  СЛЦ   НОМЛД
// GENERATED/FROM-LST khlam.lst:2545 N_GEN 2478 КОМАНДА 00 012 0130  НТЖ   Е27
// GENERATED/N2 L: +ДИСКИ/НОМЛД=073432 +extra 30000
// COMMENT-SOURCE khlam.be:2426 СДВИГ ВЛЕВО НА 29
// COMMENT-SOURCE khlam.be:2427 СЛОЖИТЬ С НОМЛД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0113343200120130
    emit_word(W_0826, f);
    // --- WORD 0827 @ 067664 ---
// GENERATED/FROM-LST khlam.lst:2546 N_GEN 2479 КОМАНДА 00 000 0000 ЗП ФКУСД НАЧ
// ЗОНА
// GENERATED/FROM-LST khlam.lst:2547 N_GEN 2480 КОМАНДА 00 010 0000  СЧ    НОМЛД
// GENERATED/N2 L: +ДИСП70/ФКУСД=000622 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НОМЛД=073432 +extra 00000
// COMMENT-SOURCE khlam.be:2428 СБРОСИТЬ БИТ 27
// COMMENT-SOURCE khlam.be:2429 СОХРАНИТЬ В ФКУСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000062201103432
    emit_word(W_0827, f);
    // --- WORD 0828 @ 067665 ---
// GENERATED/FROM-LST khlam.lst:2548 N_GEN 2481 КОМАНДА 00 020 0000 СБР НАПРМГ
// GENERATED/FROM-LST khlam.lst:2551 N_GEN 2482 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 00000
// COMMENT-SOURCE khlam.be:2430 ВЗЯТЬ НОМЛД
// COMMENT-SOURCE khlam.be:2431 СБРОСИТЬ БИТЫ НАПРАВЛЕНИЯ МГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0020023402402003
    emit_word(W_0828, f);
    // --- WORD 0829 @ 067666 ---
// GENERATED/FROM-LST khlam.lst:2552 N_GEN 2483 КОМАНДА 00 000 0000  ЗП    РЯОД
// GENERATED/FROM-LST khlam.lst:2553 N_GEN 2484 КОМАНДА 03 31 0000 ПВ ПРКА(М3)
// GENERATED/N2 L: +ДИСКИ/РЯОД=073427 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПРКА=006527 +extra 00000
// COMMENT-SOURCE khlam.be:2432 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE khlam.be:2433 ЗАПИСАТЬ В РЯОД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100342717106527
    emit_word(W_0829, f);
    // --- WORD 0830 @ 067667 ---
// GENERATED/FROM-LST khlam.lst:2554 N_GEN 2485 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST khlam.lst:2555 N_GEN 2486 КОМАНДА 11 24 00001 УИА 1(М11)
// СВС: 2(М11) , М11=1 (ИЛИ 2 ДЛЯ СВС)
// COMMENT-SOURCE khlam.be:2434 ВЫЗОВ ПРКА
// COMMENT-SOURCE khlam.be:2435 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000346400001
    emit_word(W_0830, f);
    // --- WORD 0831 @ 067670 ---
// GENERATED/FROM-LST khlam.lst:2556 N_GEN 2487 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE khlam.be:2436 М11=1 (ИЛИ 2 ДЛЯ СВС)
// COMMENT-SOURCE khlam.be:2437 ПЕРЕХОД ПО АДРЕСУ В М10
// COMMENT-SOURCE khlam.be:2438 ХЛУМ - ПРОВЕРКА ДОСТУПА К ЗОНАМ 2053
// COMMENT-SOURCE khlam.be:2439 ВХОД: М12, М16, ИНФСД
// COMMENT-SOURCE khlam.be:2440 ВЫХОД: ПЕРЕХОД К ПИБ ИЛИ ХЛОМ
// COMMENT-SOURCE khlam.be:2441 ИСПОЛЬЗУЕТ: М10
// COMMENT-SOURCE khlam.be:2442 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 4300000002200000
    emit_word(W_0831, f);
    // === SECTION: ХЛУМ ===
    // --- WORD 0832 @ 067671 ---
// GENERATED/FROM-LST khlam.lst:2564 N_GEN 2494 КОМАНДА 00 036 0130 ХЛУМ СДА
// 64+24
// GENERATED/FROM-LST khlam.lst:2565 N_GEN 2495 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE khlam.be:2444 СДВИГ ВПРАВО НА 24
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013001003424
    emit_word(W_0832, f);
    // --- WORD 0833 @ 067672 ---
// GENERATED/FROM-LST khlam.lst:2566 N_GEN 2496 КОМАНДА 00 010 0000  СЧ    ПРД
// GENERATED/FROM-LST khlam.lst:2567 N_GEN 2497 КОМАНДА 00 27 67721  ПЕ    ПИБ
// GENERATED/N2 L: +ДИСКИ/ПРД=073521 +extra 00000
// COMMENT-SOURCE khlam.be:2445 СОХРАНИТЬ В РЯД
// COMMENT-SOURCE khlam.be:2446 ВЗЯТЬ ПРД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110352102767721
    emit_word(W_0833, f);
    // --- WORD 0834 @ 067673 ---
// GENERATED/FROM-LST khlam.lst:2568 N_GEN 2498 КОМАНДА 00 010 0000  СЧ    ИНФСД
// GENERATED/FROM-LST khlam.lst:2569 N_GEN 2499 КОМАНДА 00 011 0113  И     Е40
// GENERATED/N2 L: +ДИСКИ/ИНФСД=073363 +extra 00000
// COMMENT-SOURCE khlam.be:2447 ЕСЛИ НЕ 0 → ПИБ
// COMMENT-SOURCE khlam.be:2448 ВЗЯТЬ ИНФСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110336300110113
    emit_word(W_0834, f);
    // --- WORD 0835 @ 067674 ---
// GENERATED/FROM-LST khlam.lst:2570 N_GEN 2500 КОМАНДА 00 30 67721 ПБ ПИБ СВС:
// ПЕ ПИБ , ЕСЛИ 0 ПИБ
// GENERATED/FROM-LST khlam.lst:2571 N_GEN 2501 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE khlam.be:2449 ПРОВЕРИТЬ БИТ 40
// COMMENT-SOURCE khlam.be:2450 ЕСЛИ 0 → ПИБ
// PROVENANCE lst-code LST-PROVED  OBJECT 0306772100420016
    emit_word(W_0835, f);
    // --- WORD 0836 @ 067675 ---
// GENERATED/FROM-LST khlam.lst:2572 N_GEN 2502 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST khlam.lst:2573 N_GEN 2503 КОМАНДА 00 012 0000  НТЖ   НФИЗ
// GENERATED/N2 R: +ДИСП70/НФИЗ=005170 +extra 20000
// COMMENT-SOURCE khlam.be:2451 СЧИТАТЬ М16
// COMMENT-SOURCE khlam.be:2452 СДВИГ ВЛЕВО НА 42
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002600125170
    emit_word(W_0836, f);
    // --- WORD 0837 @ 067676 ---
// GENERATED/FROM-LST khlam.lst:2574 N_GEN 2504 КОМАНДА 00 011 0000 И Е48П43
// GENERATED/FROM-LST khlam.lst:2575 N_GEN 2505 КОМАНДА 00 27 67721  ПЕ    ПИБ
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE khlam.be:2453 СРАВНИТЬ С НФИЗ
// COMMENT-SOURCE khlam.be:2454 ВЫДЕЛИТЬ СТАРШИЕ РАЗРЯДЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011052102767721
    emit_word(W_0837, f);
    // --- WORD 0838 @ 067677 ---
// GENERATED/FROM-LST khlam.lst:2576 N_GEN 2506 КОМАНДА 12 010 0102 СЧ
// Е48-1(М12)
// GENERATED/FROM-LST khlam.lst:2577 N_GEN 2507 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// COMMENT-SOURCE khlam.be:2455 ЕСЛИ НЕ СОВПАЛО → ПИБ
// COMMENT-SOURCE khlam.be:2456 ВЫДЕЛИТЬ БИТ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010010200120142
    emit_word(W_0838, f);
    // --- WORD 0839 @ 067700 ---
// GENERATED/FROM-LST khlam.lst:2578 N_GEN 2508 КОМАНДА 00 26 67721 ПО ПИБ АРХИВ
// GENERATED/FROM-LST khlam.lst:2579 N_GEN 2509 КОМАНДА 10 24 67711 УИА
// ОТКЗОН(М10)
// COMMENT-SOURCE khlam.be:2457 СРАВНИТЬ С БИТОМ АРХИВА
// COMMENT-SOURCE khlam.be:2458 ЕСЛИ СОВПАЛО → ПИБ
// PROVENANCE lst-code LST-PROVED  OBJECT 0266772142467711
    emit_word(W_0839, f);
    // === SECTION: МММ ===
    // --- WORD 0840 @ 067701 ---
// GENERATED/FROM-LST khlam.lst:2580 N_GEN 2510 КОМАНДА 10 010 0000 МММ СЧ (М10)
// GENERATED/FROM-LST khlam.lst:2581 N_GEN 2511 КОМАНДА 00 26 67717  ПО    БОК
// COMMENT-SOURCE khlam.be:2459 АДРЕС ТАБЛИЦЫ ОТКРЫТЫХ ЗОН
// COMMENT-SOURCE khlam.be:2460 ЧТЕНИЕ ЭЛЕМЕНТА ТАБЛИЦЫ
// PROVENANCE lst-code LST-PROVED  OBJECT 4010000002667717
    emit_word(W_0840, f);
    // === SECTION: ММ ===
    // --- WORD 0841 @ 067702 ---
// GENERATED/FROM-LST khlam.lst:2582 N_GEN 2512 КОМАНДА 00 000 0000 ММ ЗП РЯД1
// GENERATED/FROM-LST khlam.lst:2583 N_GEN 2513 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE khlam.be:2461 ЕСЛИ 0 → БОК
// COMMENT-SOURCE khlam.be:2462 СОХРАНИТЬ ЗАПИСЬ В РЯД1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100342500110230
    emit_word(W_0841, f);
    // --- WORD 0842 @ 067703 ---
// GENERATED/FROM-LST khlam.lst:2584 N_GEN 2514 КОМАНДА 00 005 0000  ВЧ    РЯД
// GENERATED/FROM-LST khlam.lst:2585 N_GEN 2515 КОМАНДА 00 27 67706  ПЕ    МУ
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 50000
// COMMENT-SOURCE khlam.be:2463 ВЫДЕЛИТЬ НАЧАЛЬНУЮ ЗОНУ
// COMMENT-SOURCE khlam.be:2464 СРАВНИТЬ С ТЕКУЩЕЙ ЗОНОЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0105342402767706
    emit_word(W_0842, f);
    // --- WORD 0843 @ 067704 ---
// GENERATED/FROM-LST khlam.lst:2586 N_GEN 2516 КОМАНДА 00 010 0000  СЧ    РЯД1
// GENERATED/FROM-LST khlam.lst:2587 N_GEN 2517 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE khlam.be:2465 ЕСЛИ НЕ РАВНО → МУ
// COMMENT-SOURCE khlam.be:2466 ВЗЯТЬ ЗАПИСЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110342500360114
    emit_word(W_0843, f);
    // --- WORD 0844 @ 067705 ---
// GENERATED/FROM-LST khlam.lst:2588 N_GEN 2518 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST khlam.lst:2589 N_GEN 2519 КОМАНДА 00 006 0000  ВЧОБ  РЯД
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 60000
// COMMENT-SOURCE khlam.be:2467 СДВИГ ВПРАВО НА 12
// COMMENT-SOURCE khlam.be:2468 ВЫДЕЛИТЬ КОНЕЧНУЮ ЗОНУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023001063424
    emit_word(W_0844, f);
    // === SECTION: МУ ===
    // --- WORD 0845 @ 067706 ---
// GENERATED/FROM-LST khlam.lst:2590 N_GEN 2520 КОМАНДА 00 26 67721 МУ ПО ПИБ
// GENERATED/FROM-LST khlam.lst:2591 N_GEN 2521 КОМАНДА 00 010 0000  СЧ    РЯД1
// GENERATED/N2 R: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE khlam.be:2469 ВЫЧЕСТЬ ТЕКУЩУЮ ЗОНУ
// COMMENT-SOURCE khlam.be:2470 ЕСЛИ ВНЕ ДИАПАЗОНА → ПИБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0266772101103425
    emit_word(W_0845, f);
    // --- WORD 0846 @ 067707 ---
// GENERATED/FROM-LST khlam.lst:2592 N_GEN 2522 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST khlam.lst:2593 N_GEN 2523 КОМАНДА 00 27 67702  ПЕ    ММ
// COMMENT-SOURCE khlam.be:2471 ВЗЯТЬ ЗАПИСЬ
// COMMENT-SOURCE khlam.be:2472 СДВИГ ВПРАВО НА 24
// PROVENANCE lst-code LST-PROVED  OBJECT 0036013002767702
    emit_word(W_0846, f);
    // --- WORD 0847 @ 067710 ---
// GENERATED/FROM-LST khlam.lst:2594 N_GEN 2524 КОМАНДА 10 37 67701 ЦИКЛ
// МММ(М10)
// COMMENT-SOURCE khlam.be:2473 ЕСЛИ НЕ КОНЕЦ → ММ
// COMMENT-SOURCE khlam.be:2474 ПЕРЕЙТИ К СЛЕДУЮЩЕЙ ЗАПИСИ
// COMMENT-SOURCE khlam.be:2475 диапазоны открытых на чтение зон 2053
// COMMENT-SOURCE khlam.be:2476 ОТКЗОН - КОНСТАНТА ЗОН ОТКЛИКА (ДЛЯ ОТКЛИК 2053)
// COMMENT-SOURCE khlam.be:2477 ВХОД: -
// COMMENT-SOURCE khlam.be:2478 ВЫХОД: КОНСТАНТА (ЗОНЫ 0030-0067, 0070, 0071)
// COMMENT-SOURCE khlam.be:2479 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:2480 ВЫЗЫВАЕТ: -
// PROVENANCE lst-code LST-PROVED  OBJECT 4376770102200000
    emit_word(W_0847, f);
    // === SECTION: ОТКЗОН ===
    // --- WORD 0848 @ 067711 ---
// GENERATED/FROM-LST khlam.lst:2603 N_GEN 2532 КОМАНДА 0030006700 710071 ОТКЗОН
// КОНД В’0030006700710071’ , ЗОНЫ 0030-0067, 0071
// COMMENT-SOURCE khlam.be:2482 0071
// PROVENANCE lst-data LST-PROVED  OBJECT 0030006700710071
    emit_word(W_0848, f);
    // --- WORD 0849 @ 067712 ---
// GENERATED/FROM-LST khlam.lst:2604 N_GEN 2533 КОМАНДА 1734777705 400544 КОНД
// В’1734777705400544’ , ЗОНЫ 1734-7777, 0540-0544
// COMMENT-SOURCE khlam.be:2483 0540-0544
// PROVENANCE lst-data LST-PROVED  OBJECT 1734777705400544
    emit_word(W_0849, f);
    // --- WORD 0850 @ 067713 ---
// GENERATED/FROM-LST khlam.lst:2605 N_GEN 2534 КОМАНДА 0630066706 750675 КОНД
// В’0630066706750675’ , ЗОНЫ 0630-0667, 0675
// COMMENT-SOURCE khlam.be:2484 0675
// PROVENANCE lst-data LST-PROVED  OBJECT 0630066706750675
    emit_word(W_0850, f);
    // --- WORD 0851 @ 067714 ---
// GENERATED/FROM-LST khlam.lst:2606 N_GEN 2535 КОМАНДА 0710071107 310731 КОНД
// В’0710071107310731’ , ЗОНЫ 0710-0711, 0731
// COMMENT-SOURCE khlam.be:2485 0731
// PROVENANCE lst-data LST-PROVED  OBJECT 0710071107310731
    emit_word(W_0851, f);
    // --- WORD 0852 @ 067715 ---
// GENERATED/FROM-LST khlam.lst:2607 N_GEN 2536 КОМАНДА 0750075104 400452 КОНД
// В’0750075104400452’ , ЗОНЫ 0750-0751, 0440-0452
// COMMENT-SOURCE khlam.be:2486 0440-0452
// PROVENANCE lst-data LST-PROVED  OBJECT 0750075104400452
    emit_word(W_0852, f);
    // --- WORD 0853 @ 067716 ---
// GENERATED/FROM-LST khlam.lst:2608 N_GEN 2537 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE khlam.be:2487 КОНЕЦ ТАБЛИЦЫ
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0853, f);
    // === SECTION: БОК ===
    // --- WORD 0854 @ 067717 ---
// GENERATED/FROM-LST khlam.lst:2609 N_GEN 2538 КОМАНДА 00 010 0000 БОК СЧ ИНФСД
// GENERATED/FROM-LST khlam.lst:2610 N_GEN 2539 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/N2 L: +ДИСКИ/ИНФСД=073363 +extra 00000
// COMMENT-SOURCE khlam.be:2488 ВЗЯТЬ ИНФСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110336300150113
    emit_word(W_0854, f);
    // --- WORD 0855 @ 067720 ---
// GENERATED/FROM-LST khlam.lst:2611 N_GEN 2540 КОМАНДА 00 000 0000  ЗП    ИНФСД
// GENERATED/FROM-LST khlam.lst:2612 N_GEN 2541 КОМАНДА 00 30  0000  ПБ    ХЛОМ
// GENERATED/N2 L: +ДИСКИ/ИНФСД=073363 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ХЛОМ=075235 +extra 00000
// COMMENT-SOURCE khlam.be:2489 УСТАНОВИТЬ БИТ 40
// COMMENT-SOURCE khlam.be:2490 ЗАПИСАТЬ ОБРАТНО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100336303075235
    emit_word(W_0855, f);
    // === SECTION: ПИБ ===
    // --- WORD 0856 @ 067721 ---
// GENERATED/FROM-LST khlam.lst:2613 N_GEN 2542 КОМАНДА 00 010 0000 ПИБ СЧ ИНФСД
// GENERATED/FROM-LST khlam.lst:2616 N_GEN 2543 КОМАНДА 00 30  0000  ПБ    ХЛОМ
// GENERATED/N2 L: +ДИСКИ/ИНФСД=073363 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ХЛОМ=075235 +extra 00000
// COMMENT-SOURCE khlam.be:2491 ПЕРЕХОД К ХЛОМ
// COMMENT-SOURCE khlam.be:2492 ВЗЯТЬ ИНФСД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110336303075235
    emit_word(W_0856, f);
    // === SECTION: ВОС1 ===
    // --- WORD 0857 @ 067722 ---
// GENERATED/FROM-LST khlam.lst:2623 N_GEN 2550 КОМАНДА 00 24 02000 ВОС1 УИА
// 1024
// GENERATED/FROM-LST khlam.lst:2624 N_GEN 2551 КОМАНДА 00 002 0101  РЕГ   65
// COMMENT-SOURCE khlam.be:2493 ПЕРЕХОД К ХЛОМ
// COMMENT-SOURCE khlam.be:2494 ВОС1 - ВОССТАНОВЛЕНИЕ ЗАЩИТЫ
// COMMENT-SOURCE khlam.be:2495 ВХОД: НЕТ
// COMMENT-SOURCE khlam.be:2496 ВЫХОД: РЕГИСТР 65 ВОССТАНОВЛЕН
// COMMENT-SOURCE khlam.be:2497 ИСПОЛЬЗУЕТ: -
// COMMENT-SOURCE khlam.be:2498 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2500 РЕЖИМ БЕЗ ЗАЩИТЫ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200000020101
    emit_word(W_0857, f);
    // --- WORD 0858 @ 067723 ---
// GENERATED/FROM-LST khlam.lst:2625 N_GEN 2552 КОМАНДА 00 000 3777  ЗП    2047
// GENERATED/FROM-LST khlam.lst:2626 N_GEN 2553 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE khlam.be:2501 ЧТЕНИЕ РЕГИСТРА 65
// COMMENT-SOURCE khlam.be:2502 ЗАПИСАТЬ В 2047
// PROVENANCE lst-code LST-PROVED  OBJECT 0000377702400003
    emit_word(W_0858, f);
    // --- WORD 0859 @ 067724 ---
// GENERATED/FROM-LST khlam.lst:2627 N_GEN 2554 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE khlam.be:2503 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:2504 ВОЗВРАТ
// COMMENT-SOURCE khlam.be:2505 ПРОКАН - ПЕРЕНОС КАНАЛА (СТРАНИЦ)
// COMMENT-SOURCE khlam.be:2506 ВХОД: М5, М10
// COMMENT-SOURCE khlam.be:2507 ВЫХОД: ТОП ОБНОВЛЕНА
// COMMENT-SOURCE khlam.be:2508 ИСПОЛЬЗУЕТ: М2, М3, М13, М14
// COMMENT-SOURCE khlam.be:2509 ВЫЗЫВАЕТ: УПРИ, ИСКЛИС, ССЫ, ГАШЗАН
// PROVENANCE lst-code LST-PROVED  OBJECT 4300000002200000
    emit_word(W_0859, f);
    // === SECTION: ПРОКАН ===
    // --- WORD 0860 @ 067725 ---
// GENERATED/FROM-LST khlam.lst:2635 N_GEN 2561 КОМАНДА 10 044 0013 ПРОКАН УИИ
// М13(М10)
// GENERATED/FROM-LST khlam.lst:2636 N_GEN 2562 КОМАНДА 10 31 66655 ПВ УПРИ(М10)
// COMMENT-SOURCE khlam.be:2511 СОХРАНИТЬ М10 В М13
// PROVENANCE lst-code LST-PROVED  OBJECT 4044001343166655
    emit_word(W_0860, f);
    // --- WORD 0861 @ 067726 ---
// GENERATED/FROM-LST khlam.lst:2637 N_GEN 2563 КОМАНДА 02 24 77777 УИА -1(М2)
// GENERATED/FROM-LST khlam.lst:2638 N_GEN 2564 КОМАНДА 05 010 0000 СЧ Р-К(М5)
// GENERATED/N2 R: +КАНАЛ/Р=021757 -КАНАЛ/КАНАЛ=020000 +extra 00000
// COMMENT-SOURCE khlam.be:2512 ВЫЗОВ УПРИ
// COMMENT-SOURCE khlam.be:2513 СЧЁТЧИК ЦИКЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1247777724101757
    emit_word(W_0861, f);
    // --- WORD 0862 @ 067727 ---
// GENERATED/FROM-LST khlam.lst:2639 N_GEN 2565 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST khlam.lst:2640 N_GEN 2566 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE khlam.be:2514 ЧТЕНИЕ Р-К(М5)
// COMMENT-SOURCE khlam.be:2515 СДВИГ ВПРАВО НА 38
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014600400014
    emit_word(W_0862, f);
    // --- WORD 0863 @ 067730 ---
// GENERATED/FROM-LST khlam.lst:2641 N_GEN 2567 КОМАНДА 05 010 0000 СЧ РФ-К(5)
// GENERATED/FROM-LST khlam.lst:2642 N_GEN 2568 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/N2 L: +КАНАЛ/РФ=021761 -КАНАЛ/КАНАЛ=020000 +extra 00000
// COMMENT-SOURCE khlam.be:2516 СОХРАНИТЬ В М14
// COMMENT-SOURCE khlam.be:2517 ЧТЕНИЕ РФ-К(5)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410176100360146
    emit_word(W_0863, f);
    // --- WORD 0864 @ 067731 ---
// GENERATED/FROM-LST khlam.lst:2643 N_GEN 2569 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST khlam.lst:2644 N_GEN 2570 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE khlam.be:2518 СДВИГ ВПРАВО НА 38
// COMMENT-SOURCE khlam.be:2519 СОХРАНИТЬ В М3
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000302400002
    emit_word(W_0864, f);
    // --- WORD 0865 @ 067732 ---
// GENERATED/FROM-LST khlam.lst:2645 N_GEN 2571 КОМАНДА 14 010 0000 СЧ ТОП(М14)
// GENERATED/FROM-LST khlam.lst:2646 N_GEN 2572 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE khlam.be:2520 РЕЖИМ БЕЗ ЗАЩИТЫ
// COMMENT-SOURCE khlam.be:2521 ВЗЯТЬ ТОП ПЕРВОГО ЛИСТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010200000120000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 067733 ---
// GENERATED/FROM-LST khlam.lst:2647 N_GEN 2573 КОМАНДА 03 010 0000 СЧ ТОП(М3)
// GENERATED/FROM-LST khlam.lst:2648 N_GEN 2574 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE khlam.be:2522 ПУСТАЯ ОПЕРАЦИЯ
// COMMENT-SOURCE khlam.be:2523 ВЗЯТЬ ТОП ВТОРОГО ЛИСТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410200002400003
    emit_word(W_0866, f);
    // --- WORD 0867 @ 067734 ---
// GENERATED/FROM-LST khlam.lst:2649 N_GEN 2575 КОМАНДА 05 000 0000 ЗП Н-К(М5)
// ЗАД.
// GENERATED/FROM-LST khlam.lst:2650 N_GEN 2576 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +КАНАЛ/Н=021642 -КАНАЛ/КАНАЛ=020000 +extra 00000
// COMMENT-SOURCE khlam.be:2524 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:2525 СОХРАНИТЬ В Н-К(М5)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2400164200310100
    emit_word(W_0867, f);
    // --- WORD 0868 @ 067735 ---
// GENERATED/FROM-LST khlam.lst:2651 N_GEN 2577 КОМАНДА 05-000 0652 ЗП Н+1-К(М5)
// GENERATED/FROM-LST khlam.lst:2652 N_GEN 2578 КОМАНДА 13 044 0010 УИИ М10(М13)
// GENERATED/N2 L: +КАНАЛ/Н=021642 +literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:2526 ПЕРЕСЛАТЬ РМР
// COMMENT-SOURCE khlam.be:2527 СОХРАНИТЬ В Н+1-К(М5)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2400164354440010
    emit_word(W_0868, f);
    // --- WORD 0869 @ 067736 ---
// GENERATED/FROM-LST khlam.lst:2653 N_GEN 2579 КОМАНДА 03 044 0011 УИИ М11(М3)
// GENERATED/FROM-LST khlam.lst:2654 N_GEN 2580 КОМАНДА 05-010 0652 СЧ Н+1-К(М5)
// GENERATED/N2 R: +КАНАЛ/Н=021642 +literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:2528 ВОССТАНОВИТЬ М10
// COMMENT-SOURCE khlam.be:2529 М11=М3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1444001124101643
    emit_word(W_0869, f);
    // --- WORD 0870 @ 067737 ---
// GENERATED/FROM-LST khlam.lst:2656 N_GEN 2582 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/FROM-LST khlam.lst:2657 N_GEN 2583 КОМАНДА 05 044 0016 УИИ М16(М5)
// COMMENT-SOURCE khlam.be:2530 ВЗЯТЬ СОХРАНЁННОЕ
// COMMENT-SOURCE khlam.be:2531 НАЧАЛО ЦИКЛА ПЕРЕНОСА ТОП
// COMMENT-SOURCE khlam.be:2532 М15=М1
// PROVENANCE lst-code LST-PROVED  OBJECT 0444001524440016
    emit_word(W_0870, f);
    // --- WORD 0871 @ 067740 ---
// GENERATED/FROM-LST khlam.lst:2659 N_GEN 2584 КОМАНДА 17 31 0000 ПВ
// ИСКЛИС(М17)
// GENERATED/N2 R: +БОЭК1/ИСКЛИС=015401 +extra 00000
// GENERATED/FROM-LST: no khlam.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077115401
    emit_word(W_0871, f);
    // --- WORD 0872 @ 067741 ---
// GENERATED/FROM-LST khlam.lst:2660 N_GEN 2585 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST khlam.lst:2661 N_GEN 2586 КОМАНДА 17 31 0000 ПВ ССЫ(М17)
// GENERATED/N2 R: +БОЭК1/ССЫ=015364 +extra 00000
// COMMENT-SOURCE khlam.be:2533 М16=М5
// COMMENT-SOURCE khlam.be:2534 ВЫЗОВ ИСКЛИС
// COMMENT-SOURCE khlam.be:2535 М11=М11+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4650000177115364
    emit_word(W_0872, f);
    // --- WORD 0873 @ 067742 ---
// GENERATED/FROM-LST khlam.lst:2662 N_GEN 2587 КОМАНДА 15 044 0001 УИИ М1(М15)
// GENERATED/FROM-LST khlam.lst:2663 N_GEN 2588 КОМАНДА 16 044 0005 УИИ М5(М16)
// COMMENT-SOURCE khlam.be:2536 ВЫЗОВ ССЫ
// COMMENT-SOURCE khlam.be:2537 ВОССТАНОВИТЬ М1
// PROVENANCE lst-code LST-PROVED  OBJECT 6444000170440005
    emit_word(W_0873, f);
    // --- WORD 0874 @ 067743 ---
// GENERATED/FROM-LST khlam.lst:2664 N_GEN 2589 КОМАНДА 12 044 0013 УИИ М13(М12)
// GENERATED/FROM-LST khlam.lst:2665 N_GEN 2590 КОМАНДА 14 044 0011 УИИ М11(М14)
// COMMENT-SOURCE khlam.be:2538 ВОССТАНОВИТЬ М5
// COMMENT-SOURCE khlam.be:2539 М13=М12
// PROVENANCE lst-code LST-PROVED  OBJECT 5044001360440011
    emit_word(W_0874, f);
    // --- WORD 0875 @ 067744 ---
// GENERATED/FROM-LST khlam.lst:2666 N_GEN 2591 КОМАНДА 05 010 0000 СЧ Н-К(М5)
// GENERATED/FROM-LST khlam.lst:2667 N_GEN 2592 КОМАНДА 02 37 67737 ЦИКЛ
// ПОТОП(М2)
// GENERATED/N2 L: +КАНАЛ/Н=021642 -КАНАЛ/КАНАЛ=020000 +extra 00000
// COMMENT-SOURCE khlam.be:2540 М11=М14
// COMMENT-SOURCE khlam.be:2541 ВЗЯТЬ Н-К(М5)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410164213767737
    emit_word(W_0875, f);
    // --- WORD 0876 @ 067745 ---
// GENERATED/FROM-LST khlam.lst:2668 N_GEN 2593 КОМАНДА 05 010 0000 СЧ Н-К(М5)
// GENERATED/FROM-LST khlam.lst:2669 N_GEN 2594 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/N2 L: +КАНАЛ/Н=021642 -КАНАЛ/КАНАЛ=020000 +extra 00000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE khlam.be:2542 ПОВТОРИТЬ ЦИКЛ
// COMMENT-SOURCE khlam.be:2543 ВЗЯТЬ Н-К(М5)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410164201112050
    emit_word(W_0876, f);
    // --- WORD 0877 @ 067746 ---
// GENERATED/FROM-LST khlam.lst:2670 N_GEN 2595 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST khlam.lst:2671 N_GEN 2596 КОМАНДА 14 000 0000 ЗП ТОП(М14)
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE khlam.be:2544 ВЫДЕЛИТЬ БИТЫ ЛИСТОВ
// COMMENT-SOURCE khlam.be:2545 РЕЖИМ БЕЗ ЗАЩИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000260002000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 067747 ---
// GENERATED/FROM-LST khlam.lst:2672 N_GEN 2597 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST khlam.lst:2673 N_GEN 2598 КОМАНДА 05-010 0652 СЧ Н+1-К(М5)
// GENERATED/N2 R: +КАНАЛ/Н=021642 +literal 00001 +extra 00000
// COMMENT-SOURCE khlam.be:2546 ОБНОВИТЬ ТОП ПЕРВОГО ЛИСТА
// COMMENT-SOURCE khlam.be:2547 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000324101643
    emit_word(W_0878, f);
    // --- WORD 0879 @ 067750 ---
// GENERATED/FROM-LST khlam.lst:2674 N_GEN 2599 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST khlam.lst:2675 N_GEN 2600 КОМАНДА 00 24 00002  УИА   2
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE khlam.be:2548 ВЗЯТЬ Н+1-К(М5)
// COMMENT-SOURCE khlam.be:2549 ВЫДЕЛИТЬ БИТЫ ЛИСТОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111205002400002
    emit_word(W_0879, f);
    // --- WORD 0880 @ 067751 ---
// GENERATED/FROM-LST khlam.lst:2676 N_GEN 2601 КОМАНДА 03 000 0000 ЗП ТОП(М3)
// GENERATED/FROM-LST khlam.lst:2677 N_GEN 2602 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE khlam.be:2550 РЕЖИМ БЕЗ ЗАЩИТЫ
// COMMENT-SOURCE khlam.be:2551 ОБНОВИТЬ ТОП ВТОРОГО ЛИСТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400200002400003
    emit_word(W_0880, f);
    // --- WORD 0881 @ 067752 ---
// GENERATED/FROM-LST khlam.lst:2678 N_GEN 2603 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST khlam.lst:2681 N_GEN 2604 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE khlam.be:2552 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE khlam.be:2553 БИТ 5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104607
    emit_word(W_0881, f);
    // --- WORD 0882 @ 067753 ---
// GENERATED/FROM-LST khlam.lst:2682 N_GEN 2605 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST khlam.lst:2683 N_GEN 2606 КОМАНДА 05 30 0000 ПБ НОР-К(М5)
// GENERATED/N2 R: +КАНАЛ/НОР=020005 -КАНАЛ/КАНАЛ=020000 +extra 00000
// COMMENT-SOURCE khlam.be:2554 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE khlam.be:2555 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000327000005
    emit_word(W_0882, f);
    // --- WORD 0883 @ 067754 ---
// GENERATED/FROM-LST khlam.lst:2691 N_GEN 2614 КОМАНДА 01 010 0027 СЧ 23(М1)
// GENERATED/FROM-LST khlam.lst:2692 N_GEN 2615 КОМАНДА 00 036 0117  СДА   64+15
// COMMENT-SOURCE khlam.be:2556 ПЕРЕХОД К НОР-К(М5)
// COMMENT-SOURCE khlam.be:2557 КЗ - КОНТРОЛЬ ЗАДАЧИ (ПРИЧИНА СНЯТИЯ)
// COMMENT-SOURCE khlam.be:2558 ВХОД: М1=ИПЗ, М7=АДРЕС АВРАС
// COMMENT-SOURCE khlam.be:2559 ВЫХОД: ПЕРЕХОД К АВРАС ИЛИ АРФА
// COMMENT-SOURCE khlam.be:2560 ИСПОЛЬЗУЕТ: М14
// COMMENT-SOURCE khlam.be:2561 ВЫЗЫВАЕТ: АВРАС, АРФА
// COMMENT-SOURCE khlam.be:2563 НАЧАЛО ПРОЦЕДУРЫ КЗ
// COMMENT-SOURCE khlam.be:2564 ЧТЕНИЕ 23-ГО СЛОВА ИПЗ
// PROVENANCE lst-code LST-PROVED  OBJECT 0410002700360117
    emit_word(W_0883, f);
    // --- WORD 0884 @ 067755 ---
// GENERATED/FROM-LST khlam.lst:2693 N_GEN 2616 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST khlam.lst:2694 N_GEN 2617 КОМАНДА 07 012 0000 НТЖ
// ПРИУПР-АВР(М7)
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/N2 R: +АВРАСП/ПРИУПР=010575 -АВРАСП/АВРАСП=010000 +extra 20000
// COMMENT-SOURCE khlam.be:2565 СДВИГ ВПРАВО НА 15
// COMMENT-SOURCE khlam.be:2566 ВЫДЕЛИТЬ КОД ПРИЧИНЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054534120575
    emit_word(W_0884, f);
    // --- WORD 0885 @ 067756 ---
// GENERATED/FROM-LST khlam.lst:2695 N_GEN 2618 КОМАНДА 07 26 0000 ПО
// УПРЯ-АВР(М7)
// GENERATED/FROM-LST khlam.lst:2697 N_GEN 2620 КОМАНДА 01 010 0000 СЧ УКАЗД(М1)
// В СВС МЕТКА М333 , ЧТЕНИЕ УКАЗД
// GENERATED/N2 L: +АВРАСП/УПРЯ=010412 -АВРАСП/АВРАСП=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE khlam.be:2567 СРАВНИТЬ С КОДОМ ПРИУПР
// COMMENT-SOURCE khlam.be:2568 ЕСЛИ СОВПАЛО → УПРЯ
// COMMENT-SOURCE khlam.be:2569 ср. СВС БОЭК1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660041204100050
    emit_word(W_0885, f);
    // --- WORD 0886 @ 067757 ---
// GENERATED/FROM-LST khlam.lst:2698 N_GEN 2621 КОМАНДА 00 011 0000  И     ЕПЕР
// GENERATED/FROM-LST khlam.lst:2699 N_GEN 2622 КОМАНДА 00 27 67764  ПЕ    М444
// GENERATED/N2 L: +ДИСП70/ЕПЕР=000113 +extra 10000
// COMMENT-SOURCE khlam.be:2570 ЧТЕНИЕ УКАЗД
// COMMENT-SOURCE khlam.be:2571 ПРОВЕРИТЬ БИТ ПЕРЕХВАТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011011302767764
    emit_word(W_0886, f);
    // --- WORD 0887 @ 067760 ---
// GENERATED/FROM-LST khlam.lst:2700 N_GEN 2623 КОМАНДА 01 010 0000 СЧ ЯЧНИА(М1)
// GENERATED/FROM-LST khlam.lst:2701 N_GEN 2624 КОМАНДА 00 011 0000 И ЕНИИАС
// GENERATED/N2 L: +ДИСП70/ЯЧНИА=000066 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕНИИАС=000131 +extra 10000
// COMMENT-SOURCE khlam.be:2572 ЕСЛИ УСТАНОВЛЕН → М444
// COMMENT-SOURCE khlam.be:2573 ЧТЕНИЕ ЯЧНИА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410006600110131
    emit_word(W_0887, f);
    // --- WORD 0888 @ 067761 ---
// GENERATED/FROM-LST khlam.lst:2702 N_GEN 2625 КОМАНДА 07 26 0000 ПО
// КЗ221-АВРАС(М7)
// GENERATED/FROM-LST khlam.lst:2703 N_GEN 2626 КОМАНДА 01 010 0044 СЧ 36(М1)
// GENERATED/N2 L: +АВРАСП/КЗ221=010367 -АВРАСП/АВРАСП=010000 +extra 00000
// COMMENT-SOURCE khlam.be:2574 ПРОВЕРИТЬ БИТ НИА
// COMMENT-SOURCE khlam.be:2575 ЕСЛИ 0 → КЗ221
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660036704100044
    emit_word(W_0888, f);
    // --- WORD 0889 @ 067762 ---
// GENERATED/FROM-LST khlam.lst:2704 N_GEN 2627 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST khlam.lst:2705 N_GEN 2628 КОМАНДА 07 26 0000 ПО
// КЗ222-АВРАС(М7)
// GENERATED/N2 R: +АВРАСП/КЗ222=010371 -АВРАСП/АВРАСП=010000 +extra 00000
// COMMENT-SOURCE khlam.be:2576 ЧТЕНИЕ 36-ГО СЛОВА ИПЗ
// COMMENT-SOURCE khlam.be:2577 СДВИГ ВПРАВО НА 41
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015136600371
    emit_word(W_0889, f);
    // --- WORD 0890 @ 067763 ---
// GENERATED/FROM-LST khlam.lst:2706 N_GEN 2629 КОМАНДА 07 30 0000 ПБ
// КЗ221-АВРАС(М7)
// GENERATED/N2 L: +АВРАСП/КЗ221=010367 -АВРАСП/АВРАСП=010000 +extra 00000
// COMMENT-SOURCE khlam.be:2578 ЕСЛИ 0 → КЗ222
// COMMENT-SOURCE khlam.be:2579 ИНАЧЕ КЗ221
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700036702200000
    emit_word(W_0890, f);
    // === SECTION: М444 ===
    // --- WORD 0891 @ 067764 ---
// GENERATED/FROM-LST khlam.lst:2708 N_GEN 2630 КОМАНДА 14 24 00000 М444 УИА
// 0(М14)
// GENERATED/FROM-LST khlam.lst:2709 N_GEN 2631 КОМАНДА 00 30 67771  ПБ    БАЦ
// COMMENT-SOURCE khlam.be:2580 М14=0
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000003067771
    emit_word(W_0891, f);
    // === SECTION: СЧ АВР ===
    // --- WORD 0892 @ 067765 ---
// GENERATED/FROM-LST khlam.lst:2717 N_GEN 2639 КОМАНДА 07 010 0000 СЧ
// АВРР-АВРАС(М7) ПЕРЕХ В АВРАС , ВЗЯТЬ АДРЕС ВОЗВРАТА АВРАС
// GENERATED/FROM-LST khlam.lst:2718 N_GEN 2640 КОМАНДА 07 000 0037 ЗП 31(М7)
// ВОССТ.ПРИП
// GENERATED/N2 L: +АВРАСП/Р=011712 -АВРАСП/АВРАСП=010000 +extra 00000
// COMMENT-SOURCE khlam.be:2581 ПЕРЕХОД К БАЦ
// COMMENT-SOURCE khlam.be:2582 БОЭВХД - ВЫХОД ИЗ КЗ В АВРАС
// COMMENT-SOURCE khlam.be:2583 ВХОД: М1, М7
// COMMENT-SOURCE khlam.be:2584 ВЫХОД: ПЕРЕХОД К ВЫХКЗ
// COMMENT-SOURCE khlam.be:2585 ИСПОЛЬЗУЕТ: М17
// COMMENT-SOURCE khlam.be:2586 ВЫЗЫВАЕТ: -
// COMMENT-SOURCE khlam.be:2588 ВХОД ИЗ БОЭК1
// COMMENT-SOURCE khlam.be:2589 ВЗЯТЬ АДРЕС ВОЗВРАТА АВРАС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410171234000037
    emit_word(W_0892, f);
    // --- WORD 0893 @ 067766 ---
// GENERATED/FROM-LST khlam.lst:2719 N_GEN 2641 КОМАНДА 01 010 0004  СЧ    4(М1)
// GENERATED/FROM-LST khlam.lst:2720 N_GEN 2642 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE khlam.be:2590 СОХРАНИТЬ В 31-Е СЛОВО ИПЗ
// COMMENT-SOURCE khlam.be:2591 ЧТЕНИЕ 4-ГО СЛОВА (М27)
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000400400017
    emit_word(W_0893, f);
    // --- WORD 0894 @ 067767 ---
// GENERATED/FROM-LST khlam.lst:2721 N_GEN 2643 КОМАНДА 07 30 0000 ПБ
// ВЫХКЗ-АВРАС(М7)
// GENERATED/N2 L: +АВРАСП/ВЫХОД=010323 -АВРАСП/АВРАСП=010000 +extra 00000
// COMMENT-SOURCE khlam.be:2592 СОХРАНИТЬ В М17
// COMMENT-SOURCE khlam.be:2593 ПЕРЕХОД К ВЫХОДУ ИЗ КЗ
// COMMENT-SOURCE khlam.be:2594 МЭ63 - ВХОД В АРХИВ ИЗ КЗ
// COMMENT-SOURCE khlam.be:2595 ВХОД: М1, М7, М14
// COMMENT-SOURCE khlam.be:2596 ВЫХОД: ПЕРЕХОД К ДИМОН
// COMMENT-SOURCE khlam.be:2597 ИСПОЛЬЗУЕТ: М14
// COMMENT-SOURCE khlam.be:2598 ВЫЗЫВАЕТ: ДИМОН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700032302200000
    emit_word(W_0894, f);
    // === SECTION: МЭ63 ===
    // --- WORD 0895 @ 067770 ---
// GENERATED/FROM-LST khlam.lst:2729 N_GEN 2650 КОМАНДА 14 24 00001 МЭ63 УИА
// 1(М14)
// GENERATED/FROM-LST khlam.lst:2730 N_GEN 2651 КОМАНДА 00 30 67772  ПБ    ДИМОН
// COMMENT-SOURCE khlam.be:2600 М14=1
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000103067772
    emit_word(W_0895, f);
    // === SECTION: БАЦ ===
    // --- WORD 0896 @ 067771 ---
// GENERATED/FROM-LST khlam.lst:2731 N_GEN 2652 КОМАНДА 07 010 0037 БАЦ СЧ
// 31(М7) ПЕРЕХ В АРФУ , ЧТЕНИЕ 31-ГО СЛОВА ИПЗ
// GENERATED/FROM-LST khlam.lst:2732 N_GEN 2653 КОМАНДА 07 000 0000 ЗП
// АВРР-АВР(М7)
// GENERATED/N2 R: +АВРАСП/Р=011712 -АВРАСП/АВРАСП=010000 +extra 00000
// COMMENT-SOURCE khlam.be:2601 ПЕРЕХОД К ДИМОН
// COMMENT-SOURCE khlam.be:2602 ЧТЕНИЕ 31-ГО СЛОВА ИПЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003734001712
    emit_word(W_0896, f);
    // === SECTION: ДИМОН ===
    // --- WORD 0897 @ 067772 ---
// GENERATED/FROM-LST khlam.lst:2733 N_GEN 2654 КОМАНДА 00 010 0000  ДИМОН  СЧ
// GENERATED/FROM-LST khlam.lst:2734 N_GEN 2655 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE khlam.be:2603 СОХРАНИТЬ В АВРР
// COMMENT-SOURCE khlam.be:2604 ОЧИСТИТЬ СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0897, f);
    // --- WORD 0898 @ 067773 ---
// GENERATED/FROM-LST khlam.lst:2735 N_GEN 2656 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST khlam.lst:2736 N_GEN 2657 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE khlam.be:2605 ВЫЗОВ ТБУФ
// COMMENT-SOURCE khlam.be:2606 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0898, f);
    // --- WORD 0899 @ 067774 ---
// GENERATED/FROM-LST khlam.lst:2737 N_GEN 2658 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST khlam.lst:2738 N_GEN 2659 КОМАНДА 16 044 0010 УИИ М10(М16)
// М10 - БАЗА ПЕРЕХ-А , М10=БАЗА ПЕРЕХ
// COMMENT-SOURCE khlam.be:2607 СДВИГ ВЛЕВО НА 8
// COMMENT-SOURCE khlam.be:2608 М16=БАЗА ЛИСТА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670440010
    emit_word(W_0899, f);
    // --- WORD 0900 @ 067775 ---
// GENERATED/FROM-LST khlam.lst:2739 N_GEN 2660 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST khlam.lst:2740 N_GEN 2661 КОМАНДА 00 015 0000 ИЛИ КУС63
// !КУС. ПЕРЕХ.
// GENERATED/N2 R: +КИТ/КУС63=073011 +extra 50000
// COMMENT-SOURCE khlam.be:2609 М10=БАЗА ПЕРЕХ
// COMMENT-SOURCE khlam.be:2610 СДВИГ ВЛЕВО НА 2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007601153011
    emit_word(W_0900, f);
    // --- WORD 0901 @ 067776 ---
// GENERATED/FROM-LST khlam.lst:2741 N_GEN 2662 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST khlam.lst:2742 N_GEN 2663 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE khlam.be:2611 ДОБАВИТЬ КУС ПЕРЕХ
// COMMENT-SOURCE khlam.be:2612 СЛОЖИТЬ С НОММЛ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060603005176
    emit_word(W_0901, f);
    fclose(f);
    return 0;
}
