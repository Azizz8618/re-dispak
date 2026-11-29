// obraz_readable.c - editable C source for ОБРАЗ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/obraz.lst
// SHA256 LST : b866f51aee2b99de9ff9fbe522e24f3b1e997beb6b7db8dca09258d52a99c36c
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/obraz.be
// SHA256 BE  : 4bac0097e054519fd39d3e0e5747ee838862419b797e6d6da1253f97fa653311
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/obraz.be.tab
// SHA256 TAB : fb23aa0ddc4e86045040fe442476ecca93a6f6ec5d242522e961c89f10f99cc8
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/obraz.from_nano.bin
// SHA256 REF : fd769d3223183cedecf432d5cc4ed0980e225c0641c9411959ab0d40c44e0ae3
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/obraz.etalon.bin
// SHA256 ETALON:
// c7ae63ab70bff71a1eafd00268c57a858551d44fcff4590ac821f7837051dc67
// ЗОНА зонгп 430724 (0724, cache G0724-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// obraz.be has no real author comments.
// ДЛИНА ПРОГ=01611 (905 words, 5430 bytes), base 076000(8), src 'obraz'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: obraz.lst / obraz.be; owner/address from obraz.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchB-port/obraz.readable.c.bin";
static const char *SYM_ABYU = "АБЮ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ENDBOB = "ЕNDБОБ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ENDKUS = "ЕNDКУС"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ENDPR = "ЕNDПР"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_OTNOM = "ОТНОМ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SVEUOB = "СВЕУОБ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SVOTOM = "СВОТОМ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SDVML = "СДВМЛ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SCHE70 = "СЧЭ70"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_USHIFRZ = "УШИФРЗ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_KARTA = "КАРТА"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_NZOBR = "НЗОБР"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SDVUOB = "СДВУОБ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_USVEVN = "УСВЕВН"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_KHOZ = "ХОЗ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SHKVA = "ШКВА"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_LUOBL = "LУОБЛ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_KVAS = "КВАС"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_PARDL = "ПАРДЛ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_LZGTAF = "LЗГТАФ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_PRIPOL = "ПРИПОЛ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_BOBBYUD = "БОББЮД"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SHIFPOL = "ШИФПОЛ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_DATY = "ДАТЫ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_POSZON = "ПОСЗОН"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_LSVYAZ = "LСВЯЗ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_OSHDLIN = "ОШДЛИН"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_BYUDMAL = "БЮДМАЛ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DGK = "ДГК"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_TOM1 = "ТОМ1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_OSHEKST = "ОШЭКСТ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_SVYAZI = "СВЯЗИ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_LKVA = "LКВА"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E43 = "Е43"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E37 = "Е37"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E36 = "Е36"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E35 = "Е35"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E34 = "Е34"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E32 = "Е32"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E25 = "Е25"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E24 = "Е24"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E22 = "Е22"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E18 = "Е18"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ETAF = "ЕТАФ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E16 = "Е16"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E5 = "Е5"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_EBYUD = "ЕБЮД"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E48P32 = "Е48П32"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E48P33 = "Е48П33"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_MASDAT = "МАСДАТ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E32P1 = "Е32П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E32P29 = "Е32П29"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E24P9 = "Е24П9"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E24P13 = "Е24П13"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E23P17 = "Е23П17"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E12P1 = "Е12П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E10P1 = "Е10П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E8P1 = "Е8П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E7E6 = "Е7Е6"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E5P1 = "Е5П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_E4P1 = "Е4П1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_V7 = "В7"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_V60 = "В60"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_CH48 = "Ч48"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_DZKPER = "ДЗКПЕР"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_EE = "ЕЕ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ADMARKH = "АДМАРХ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_MASKAZ = "МАСКАЗ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_CHTZONA = "ЧТЗОНА"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ZADACHI = "ЗАДАЧИ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_MDARKH = "МДАРХ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_MDDUB = "МДДУБ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SHKUTIP = "ШКУТИП"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_GRUBA = "ГРУБА"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_OBSCHSHIF = "ОБЩШИФ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_MAKHL = "МАХL"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_CHTKLYUCH = "ЧТКЛЮЧ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_CHTSLUZH = "ЧТСЛУЖ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_CHTGK = "ЧТГК"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_KNACHKV = "КНАЧКВ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_MPRIPO = "МПРИПО"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_KLGK = "КЛГК"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_CHTKPR = "ЧТКПР"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_KLKPR = "КЛКПР"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_CHTKBOB = "ЧТКБОБ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_CHTKKUS = "ЧТККУС"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_REZHIMY = "РЕЖИМЫ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RYAMOTV = "РЯМОТВ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RYAM = "РЯМ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RYAM1 = "РЯМ1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RYAM2 = "РЯМ2"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RYAM3 = "РЯМ3"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RYAM4 = "РЯМ4"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RYAM5 = "РЯМ5"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RYAM6 = "РЯМ6"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_AKTLMT = "АКТЛМТ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SHIFRZT = "ШИФРЗТ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ADMINT = "АДМИНТ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SHKUPR = "ШКУПР"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_SHKENQ = "ШКЕNQ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAYA = "РАЯ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAYA1 = "РАЯ1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAYA2 = "РАЯ2"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAYA3 = "РАЯ3"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAYA4 = "РАЯ4"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; obraz.be ВНЕШ
static const char *SYM_RAYA5 = "РАЯ5"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_IMYA = "ИМЯ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_IMYA1 = "ИМЯ1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ADROSH = "АДРОШ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAB = "РАБ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAB1 = "РАБ1"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAB2 = "РАБ2"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAB3 = "РАБ3"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_RAB4 = "РАБ4"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ISOBM = "ИСОБМ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_ASVOB = "АСВОБ"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_UPRO = "УПРО"; // owner КОМАР; obraz.be ВНЕШ
static const char *SYM_KOZAD = "КОЗАД"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_OSHZAD = "ОШЗАД"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_OTVZAD = "ОТВЗАД"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_NORVYKH = "НОРВЫХ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ZANRES = "ЗАНРЕС"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYLIS = "ДАЙЛИС"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_OBMAN = "ОБМАН"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_OBMMD = "ОБММД"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ZAPOSV = "ЗАПОСВ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ZAPIS = "ЗАПИСЬ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_OSVZON = "ОСВЗОН"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_IZMKUS = "ИЗМКУС"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ZAPBUZ = "ЗАПБУЗ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_KONTRA = "КОНТРА"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ENQKON = "ЕNQКОН"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_MONSTR = "МОНСТР"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_VYKHMON = "ВЫХМОН"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_VSTTAF = "ВСТТАФ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYOBL = "ДАЙОБЛ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYGK = "ДАЙГК"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYGKO = "ДАЙГКО"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYKL = "ДАЙКЛ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYIMP = "ДАЙИМП"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYIMU = "ДАЙИМУ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_VTOBL = "ВТОБЛ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_PROSHIF = "ПРОШИФ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_CHEYSHIF = "ЧЕЙШИФ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_PRAPAR = "ПРАПАР"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYKPR = "ДАЙКПР"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ZAPSEG = "ЗАПСЕГ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYBYUD = "ДАЙБЮД"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYBO = "ДАЙБО"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_GDEBYUD = "ГДЕБЮД"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYRES = "ДАЙРЕС"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_TIPTIP = "ТИПТИП"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ZAPRES = "ЗАПРЕС"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_PRANET = "ПРАНЕТ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_BYUDNET = "БЮДНЕТ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_NETZON = "НЕТЗОН"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_OSHGRU = "ОШГРУ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_OSHVIDA = "ОШВИДА"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_CHTIMYAP = "ЧТИМЯП"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_ZPOZU = "ЗПОЗУ"; // owner АРФА; obraz.be ВНЕШ
static const char *SYM_DAYKHI = "ДАЙХИ"; // owner РА; obraz.be ВНЕШ
static const char *SYM_OSHEK = "ОШЭК"; // owner РА; obraz.be ВНЕШ
static const char *SYM_KTLOBL = "КТЛОБЛ"; // owner РА; obraz.be ВНЕШ
static const char *SYM_NETOBL = "НЕТОБЛ"; // owner РА; obraz.be ВНЕШ
static const char *SYM_KONTOM = "КОНТОМ"; // owner РА; obraz.be ВНЕШ
static const char *SYM_KONKAT = "КОНКАТ"; // owner РА; obraz.be ВНЕШ
static const char *SYM_OBLZ = "ОБЛЗ"; // owner РА; obraz.be ВНЕШ
static const char *SYM_ARKHOSH = "АРХОШ"; // owner РА; obraz.be ВНЕШ
static const char *SYM_KH = "Х"; // owner РА; obraz.be ВНЕШ
static const char *SYM_OSH9999 = "ОШ9999"; // owner ГИДРА; obraz.be ВНЕШ
static const char *SYM_OSH2 = "ОШ2"; // owner ГИДРА; obraz.be ВНЕШ
static const char *SYM_OSH6 = "ОШ6"; // owner ГИДРА; obraz.be ВНЕШ
static const char *TEXT_00 = "∨^ 0^ 3 1 ↑ 6^";
// N_GEN 0036 obraz.lst:25 OBJECT 6410000300210606 [TESTED]
static const char *TEXT_01 = "- ␤^ ’ _ 2^ Z";
// N_GEN 0038 obraz.lst:27 OBJECT 0277603300101114 [TESTED]
static const char *TEXT_02 = "2 _ / I^ F ,";
// N_GEN 0047 obraz.lst:37 OBJECT 0040001460440015 [PROVED]
static const char *TEXT_03 = "_ ↑^ ( F^ _ _";
// N_GEN 0055 obraz.lst:45 OBJECT 0011042260000000 [TESTED]
static const char *TEXT_04 = "_ 1^ ] F^ _ 2";
// N_GEN 0059 obraz.lst:49 OBJECT 0010043060000002 [TESTED]
static const char *TEXT_05 = "_ 4^ 2 _ ↑^ 2";
// N_GEN 0061 obraz.lst:51 OBJECT 0010200200110402 [TESTED]
static const char *TEXT_06 = "_ 4 2 1 ↑ 6^";
// N_GEN 0063 obraz.lst:53 OBJECT 0000200200210606 [TESTED]
static const char *TEXT_07 = "_ 4^ 2 ∨^ _ 3";
// N_GEN 0078 obraz.lst:69 OBJECT 0010200264000003 [TESTED]
static const char *TEXT_08 = "_ 4^ 2 ≠^ _ _";
// N_GEN 0082 obraz.lst:73 OBJECT 0010200247000000 [TESTED]
static const char *TEXT_09 = "- ␤ Й 1 С О";
// N_GEN 0090 obraz.lst:83 OBJECT 0267605100230456 [TESTED]
static const char *TEXT_10 = "≠^ _ _ 9 _ _";
// N_GEN 0108 obraz.lst:103 OBJECT 4700000002200000 [PROVED]
static const char *TEXT_11 = "_ 4^ 2 _ ↑^ 2";
// N_GEN 0113 obraz.lst:109 OBJECT 0010200200110402 [TESTED]
static const char *TEXT_12 = "∨^ _ 3 _ 2^ Z";
// N_GEN 0115 obraz.lst:111 OBJECT 6400000300101114 [TESTED]
static const char *TEXT_13 = "_ 4^ В _ Б^ 5^";
// N_GEN 0129 obraz.lst:125 OBJECT 0010204200120605 [TESTED]
static const char *TEXT_14 = "_ ↑^ _ - ␤ Щ";
// N_GEN 0131 obraz.lst:127 OBJECT 0011040002676071 [TESTED]
static const char *TEXT_15 = "_ ⏨^ Z^ - ␤^ Щ";
// N_GEN 0135 obraz.lst:131 OBJECT 0011031402776071 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: obraz.lst КОМАНДА/N ГЕН; obraz.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 905 // ДЛИНА ПРОГ=01611
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_ABYU = 1; // 0000001(8) АБЮ owner КОМАР; obraz.be ВНЕШ
static const int A_000001_ENDBOB = 1;
// 0000001(8) ЕNDБОБ owner КОМАР; obraz.be ВНЕШ
static const int A_000001_ENDKUS = 1;
// 0000001(8) ЕNDКУС owner КОМАР; obraz.be ВНЕШ
static const int A_000001_ENDPR = 1;
// 0000001(8) ЕNDПР owner КОМАР; obraz.be ВНЕШ
static const int A_000001_OTNOM = 1;
// 0000001(8) ОТНОМ owner КОМАР; obraz.be ВНЕШ
static const int A_000001_SVEUOB = 1;
// 0000001(8) СВЕУОБ owner КОМАР; obraz.be ВНЕШ
static const int A_000001_SVOTOM = 1;
// 0000001(8) СВОТОМ owner КОМАР; obraz.be ВНЕШ
static const int A_000001_SDVML = 1;
// 0000001(8) СДВМЛ owner КОМАР; obraz.be ВНЕШ
static const int A_000001_SCHE70 = 1;
// 0000001(8) СЧЭ70 owner КОМАР; obraz.be ВНЕШ
static const int A_000001_USHIFRZ = 1;
// 0000001(8) УШИФРЗ owner КОМАР; obraz.be ВНЕШ
static const int A_000002_KARTA = 2;
// 0000002(8) КАРТА owner КОМАР; obraz.be ВНЕШ
static const int A_000002_NZOBR = 2;
// 0000002(8) НЗОБР owner КОМАР; obraz.be ВНЕШ
static const int A_000002_SDVUOB = 2;
// 0000002(8) СДВУОБ owner КОМАР; obraz.be ВНЕШ
static const int A_000002_USVEVN = 2;
// 0000002(8) УСВЕВН owner КОМАР; obraz.be ВНЕШ
static const int A_000002_KHOZ = 2; // 0000002(8) ХОЗ owner КОМАР; obraz.be ВНЕШ
static const int A_000002_SHKVA = 2;
// 0000002(8) ШКВА owner КОМАР; obraz.be ВНЕШ
static const int A_000003_LUOBL = 3;
// 0000003(8) LУОБЛ owner КОМАР; obraz.be ВНЕШ
static const int A_000003_KVAS = 3;
// 0000003(8) КВАС owner КОМАР; obraz.be ВНЕШ
static const int A_000003_PARDL = 3;
// 0000003(8) ПАРДЛ owner КОМАР; obraz.be ВНЕШ
static const int A_000004_LZGTAF = 4;
// 0000004(8) LЗГТАФ owner КОМАР; obraz.be ВНЕШ
static const int A_000004_PRIPOL = 4;
// 0000004(8) ПРИПОЛ owner КОМАР; obraz.be ВНЕШ
static const int A_000005_BOBBYUD = 5;
// 0000005(8) БОББЮД owner КОМАР; obraz.be ВНЕШ
static const int A_000006_SHIFPOL = 6;
// 0000006(8) ШИФПОЛ owner КОМАР; obraz.be ВНЕШ
static const int A_000012_DATY = 10;
// 0000012(8) ДАТЫ owner КОМАР; obraz.be ВНЕШ
static const int A_000013_POSZON = 11;
// 0000013(8) ПОСЗОН owner КОМАР; obraz.be ВНЕШ
static const int A_000015_LSVYAZ = 13;
// 0000015(8) LСВЯЗ owner КОМАР; obraz.be ВНЕШ
static const int A_000015_OSHDLIN = 13;
// 0000015(8) ОШДЛИН owner АРФА; obraz.be ВНЕШ
static const int A_000017_BYUDMAL = 15;
// 0000017(8) БЮДМАЛ owner АРФА; obraz.be ВНЕШ
static const int A_000030_DGK = 24; // 0000030(8) ДГК owner КОМАР; obraz.be ВНЕШ
static const int A_000040_TOM1 = 32;
// 0000040(8) ТОМ1 owner КОМАР; obraz.be ВНЕШ
static const int A_000042_OSHEKST = 34;
// 0000042(8) ОШЭКСТ owner АРФА; obraz.be ВНЕШ
static const int A_000047_SVYAZI = 39;
// 0000047(8) СВЯЗИ owner КОМАР; obraz.be ВНЕШ
static const int A_000050_LKVA = 40;
// 0000050(8) LКВА owner КОМАР; obraz.be ВНЕШ
static const int A_000315_E48 = 205;
// 0000315(8) Е48 owner КОМАР; obraz.be ВНЕШ
static const int A_000322_E43 = 210;
// 0000322(8) Е43 owner КОМАР; obraz.be ВНЕШ
static const int A_000330_E37 = 216;
// 0000330(8) Е37 owner КОМАР; obraz.be ВНЕШ
static const int A_000331_E36 = 217;
// 0000331(8) Е36 owner КОМАР; obraz.be ВНЕШ
static const int A_000332_E35 = 218;
// 0000332(8) Е35 owner КОМАР; obraz.be ВНЕШ
static const int A_000333_E34 = 219;
// 0000333(8) Е34 owner КОМАР; obraz.be ВНЕШ
static const int A_000335_E32 = 221;
// 0000335(8) Е32 owner КОМАР; obraz.be ВНЕШ
static const int A_000344_E25 = 228;
// 0000344(8) Е25 owner КОМАР; obraz.be ВНЕШ
static const int A_000345_E24 = 229;
// 0000345(8) Е24 owner КОМАР; obraz.be ВНЕШ
static const int A_000347_E22 = 231;
// 0000347(8) Е22 owner КОМАР; obraz.be ВНЕШ
static const int A_000353_E18 = 235;
// 0000353(8) Е18 owner КОМАР; obraz.be ВНЕШ
static const int A_000354_ETAF = 236;
// 0000354(8) ЕТАФ owner КОМАР; obraz.be ВНЕШ
static const int A_000355_E16 = 237;
// 0000355(8) Е16 owner КОМАР; obraz.be ВНЕШ
static const int A_000367_E6 = 247; // 0000367(8) Е6 owner КОМАР; obraz.be ВНЕШ
static const int A_000370_E5 = 248; // 0000370(8) Е5 owner КОМАР; obraz.be ВНЕШ
static const int A_000373_E2 = 251; // 0000373(8) Е2 owner КОМАР; obraz.be ВНЕШ
static const int A_000373_EBYUD = 251;
// 0000373(8) ЕБЮД owner КОМАР; obraz.be ВНЕШ
static const int A_000374_E1 = 252; // 0000374(8) Е1 owner КОМАР; obraz.be ВНЕШ
static const int A_000375_VSEED = 253;
// 0000375(8) ВСЕЕД owner КОМАР; obraz.be ВНЕШ
static const int A_000376_E48P16 = 254;
// 0000376(8) Е48П16 owner КОМАР; obraz.be ВНЕШ
static const int A_000377_E48P17 = 255;
// 0000377(8) Е48П17 owner КОМАР; obraz.be ВНЕШ
static const int A_000400_E48P25 = 256;
// 0000400(8) Е48П25 owner КОМАР; obraz.be ВНЕШ
static const int A_000401_E48P32 = 257;
// 0000401(8) Е48П32 owner КОМАР; obraz.be ВНЕШ
static const int A_000402_E48P33 = 258;
// 0000402(8) Е48П33 owner КОМАР; obraz.be ВНЕШ
static const int A_000404_E48P37 = 260;
// 0000404(8) Е48П37 owner КОМАР; obraz.be ВНЕШ
static const int A_000416_E36P25 = 270;
// 0000416(8) Е36П25 owner КОМАР; obraz.be ВНЕШ
static const int A_000420_MASDAT = 272;
// 0000420(8) МАСДАТ owner КОМАР; obraz.be ВНЕШ
static const int A_000422_E32P1 = 274;
// 0000422(8) Е32П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000424_E32P25 = 276;
// 0000424(8) Е32П25 owner КОМАР; obraz.be ВНЕШ
static const int A_000425_E32P29 = 277;
// 0000425(8) Е32П29 owner КОМАР; obraz.be ВНЕШ
static const int A_000430_E24P1 = 280;
// 0000430(8) Е24П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000431_E24P9 = 281;
// 0000431(8) Е24П9 owner КОМАР; obraz.be ВНЕШ
static const int A_000432_E24P13 = 282;
// 0000432(8) Е24П13 owner КОМАР; obraz.be ВНЕШ
static const int A_000441_E23P17 = 289;
// 0000441(8) Е23П17 owner КОМАР; obraz.be ВНЕШ
static const int A_000453_E16P1 = 299;
// 0000453(8) Е16П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000456_E15P1 = 302;
// 0000456(8) Е15П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000457_E15P11 = 303;
// 0000457(8) Е15П11 owner КОМАР; obraz.be ВНЕШ
static const int A_000463_E12P1 = 307;
// 0000463(8) Е12П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000465_E10P1 = 309;
// 0000465(8) Е10П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000467_E8P1 = 311;
// 0000467(8) Е8П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000471_E7E6 = 313;
// 0000471(8) Е7Е6 owner КОМАР; obraz.be ВНЕШ
static const int A_000473_E5P1 = 315;
// 0000473(8) Е5П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000474_E4P1 = 316;
// 0000474(8) Е4П1 owner КОМАР; obraz.be ВНЕШ
static const int A_000475_V3 = 317; // 0000475(8) В3 owner КОМАР; obraz.be ВНЕШ
static const int A_000500_V7 = 320; // 0000500(8) В7 owner КОМАР; obraz.be ВНЕШ
static const int A_000505_V60 = 325;
// 0000505(8) В60 owner КОМАР; obraz.be ВНЕШ
static const int A_000517_CH48 = 335;
// 0000517(8) Ч48 owner КОМАР; obraz.be ВНЕШ
static const int A_000573_DZKPER = 379;
// 0000573(8) ДЗКПЕР owner КОМАР; obraz.be ВНЕШ
static const int A_000576_EE = 382; // 0000576(8) ЕЕ owner КОМАР; obraz.be ВНЕШ
static const int A_000605_ADMARKH = 389;
// 0000605(8) АДМАРХ owner КОМАР; obraz.be ВНЕШ
static const int A_000606_MASKAZ = 390;
// 0000606(8) МАСКАЗ owner КОМАР; obraz.be ВНЕШ
static const int A_000612_CHTZONA = 394;
// 0000612(8) ЧТЗОНА owner КОМАР; obraz.be ВНЕШ
static const int A_001000_ZADACHI = 512;
// 0001000(8) ЗАДАЧИ owner КОМАР; obraz.be ВНЕШ
static const int A_001052_MDARKH = 554;
// 0001052(8) МДАРХ owner КОМАР; obraz.be ВНЕШ
static const int A_001053_MDDUB = 555;
// 0001053(8) МДДУБ owner КОМАР; obraz.be ВНЕШ
static const int A_001057_SHKUTIP = 559;
// 0001057(8) ШКУТИП owner КОМАР; obraz.be ВНЕШ
static const int A_001060_GRUBA = 560;
// 0001060(8) ГРУБА owner КОМАР; obraz.be ВНЕШ
static const int A_001065_OBSCHSHIF = 565;
// 0001065(8) ОБЩШИФ owner КОМАР; obraz.be ВНЕШ
static const int A_001070_MAKHL = 568;
// 0001070(8) МАХL owner КОМАР; obraz.be ВНЕШ
static const int A_001073_GOD = 571;
// 0001073(8) ГОД owner КОМАР; obraz.be ВНЕШ
static const int A_001114_CHTKLYUCH = 588;
// 0001114(8) ЧТКЛЮЧ owner КОМАР; obraz.be ВНЕШ
static const int A_001114_CHTSLUZH = 588;
// 0001114(8) ЧТСЛУЖ owner КОМАР; obraz.be ВНЕШ
static const int A_001116_CHTGK = 590;
// 0001116(8) ЧТГК owner КОМАР; obraz.be ВНЕШ
static const int A_001120_KNACHKV = 592;
// 0001120(8) КНАЧКВ owner КОМАР; obraz.be ВНЕШ
static const int A_001123_MPRIPO = 595;
// 0001123(8) МПРИПО owner КОМАР; obraz.be ВНЕШ
static const int A_001124_KLGK = 596;
// 0001124(8) КЛГК owner КОМАР; obraz.be ВНЕШ
static const int A_001125_CHTKPR = 597;
// 0001125(8) ЧТКПР owner КОМАР; obraz.be ВНЕШ
static const int A_001126_KLKPR = 598;
// 0001126(8) КЛКПР owner КОМАР; obraz.be ВНЕШ
static const int A_001134_CHTKBOB = 604;
// 0001134(8) ЧТКБОБ owner КОМАР; obraz.be ВНЕШ
static const int A_001136_CHTKKUS = 606;
// 0001136(8) ЧТККУС owner КОМАР; obraz.be ВНЕШ
static const int A_001717_REZHIMY = 975;
// 0001717(8) РЕЖИМЫ owner КОМАР; obraz.be ВНЕШ
static const int A_002002_RYAMOTV = 1026;
// 0002002(8) РЯМОТВ owner КОМАР; obraz.be ВНЕШ
static const int A_002004_RYAM = 1028;
// 0002004(8) РЯМ owner КОМАР; obraz.be ВНЕШ
static const int A_002005_RYAM1 = 1029;
// 0002005(8) РЯМ1 owner КОМАР; obraz.be ВНЕШ
static const int A_002006_RYAM2 = 1030;
// 0002006(8) РЯМ2 owner КОМАР; obraz.be ВНЕШ
static const int A_002007_RYAM3 = 1031;
// 0002007(8) РЯМ3 owner КОМАР; obraz.be ВНЕШ
static const int A_002010_RYAM4 = 1032;
// 0002010(8) РЯМ4 owner КОМАР; obraz.be ВНЕШ
static const int A_002011_RYAM5 = 1033;
// 0002011(8) РЯМ5 owner КОМАР; obraz.be ВНЕШ
static const int A_002012_RYAM6 = 1034;
// 0002012(8) РЯМ6 owner КОМАР; obraz.be ВНЕШ
static const int A_002041_AKTLMT = 1057;
// 0002041(8) АКТЛМТ owner КОМАР; obraz.be ВНЕШ
static const int A_002041_SHIFRZT = 1057;
// 0002041(8) ШИФРЗТ owner КОМАР; obraz.be ВНЕШ
static const int A_002042_ADMINT = 1058;
// 0002042(8) АДМИНТ owner КОМАР; obraz.be ВНЕШ
static const int A_002043_SHKUPR = 1059;
// 0002043(8) ШКУПР owner КОМАР; obraz.be ВНЕШ
static const int A_002044_SHKENQ = 1060;
// 0002044(8) ШКЕNQ owner КОМАР; obraz.be ВНЕШ
static const int A_002047_RAYA = 1063;
// 0002047(8) РАЯ owner КОМАР; obraz.be ВНЕШ
static const int A_002075_RAYA1 = 1085;
// 0002075(8) РАЯ1 owner КОМАР; obraz.be ВНЕШ
static const int A_002123_RAYA2 = 1107;
// 0002123(8) РАЯ2 owner КОМАР; obraz.be ВНЕШ
static const int A_002151_RAYA3 = 1129;
// 0002151(8) РАЯ3 owner КОМАР; obraz.be ВНЕШ
static const int A_002177_RAYA4 = 1151;
// 0002177(8) РАЯ4 owner КОМАР; obraz.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; obraz.be ВНЕШ
static const int A_002225_RAYA5 = 1173;
// 0002225(8) РАЯ5 owner КОМАР; obraz.be ВНЕШ
static const int A_002253_IMYA = 1195;
// 0002253(8) ИМЯ owner КОМАР; obraz.be ВНЕШ
static const int A_002301_IMYA1 = 1217;
// 0002301(8) ИМЯ1 owner КОМАР; obraz.be ВНЕШ
static const int A_002327_ADROSH = 1239;
// 0002327(8) АДРОШ owner КОМАР; obraz.be ВНЕШ
static const int A_002404_RAB = 1284;
// 0002404(8) РАБ owner КОМАР; obraz.be ВНЕШ
static const int A_002405_RAB1 = 1285;
// 0002405(8) РАБ1 owner КОМАР; obraz.be ВНЕШ
static const int A_002406_RAB2 = 1286;
// 0002406(8) РАБ2 owner КОМАР; obraz.be ВНЕШ
static const int A_002407_RAB3 = 1287;
// 0002407(8) РАБ3 owner КОМАР; obraz.be ВНЕШ
static const int A_002410_RAB4 = 1288;
// 0002410(8) РАБ4 owner КОМАР; obraz.be ВНЕШ
static const int A_002412_ISOBM = 1290;
// 0002412(8) ИСОБМ owner КОМАР; obraz.be ВНЕШ
static const int A_002436_ASVOB = 1310;
// 0002436(8) АСВОБ owner КОМАР; obraz.be ВНЕШ
static const int A_004154_UPRO = 2156;
// 0004154(8) УПРО owner КОМАР; obraz.be ВНЕШ
static const int A_070071_KOZAD = 28729;
// 0070071(8) КОЗАД owner АРФА; obraz.be ВНЕШ
static const int A_070100_OSHZAD = 28736;
// 0070100(8) ОШЗАД owner АРФА; obraz.be ВНЕШ
static const int A_070104_OTVZAD = 28740;
// 0070104(8) ОТВЗАД owner АРФА; obraz.be ВНЕШ
static const int A_070105_NORVYKH = 28741;
// 0070105(8) НОРВЫХ owner АРФА; obraz.be ВНЕШ
static const int A_070206_ZANRES = 28806;
// 0070206(8) ЗАНРЕС owner АРФА; obraz.be ВНЕШ
static const int A_070217_DAYLIS = 28815;
// 0070217(8) ДАЙЛИС owner АРФА; obraz.be ВНЕШ
static const int A_070277_ENQ = 28863;
// 0070277(8) ЕNQ owner АРФА; obraz.be ВНЕШ
static const int A_070532_OBMAN = 29018;
// 0070532(8) ОБМАН owner АРФА; obraz.be ВНЕШ
static const int A_070535_OBMMD = 29021;
// 0070535(8) ОБММД owner АРФА; obraz.be ВНЕШ
static const int A_070616_ZAPOSV = 29070;
// 0070616(8) ЗАПОСВ owner АРФА; obraz.be ВНЕШ
static const int A_070621_ZAPIS = 29073;
// 0070621(8) ЗАПИСЬ owner АРФА; obraz.be ВНЕШ
static const int A_070731_OSVZON = 29145;
// 0070731(8) ОСВЗОН owner АРФА; obraz.be ВНЕШ
static const int A_070750_IZMKUS = 29160;
// 0070750(8) ИЗМКУС owner АРФА; obraz.be ВНЕШ
static const int A_071037_ZAPBUZ = 29215;
// 0071037(8) ЗАПБУЗ owner АРФА; obraz.be ВНЕШ
static const int A_071077_KONTRA = 29247;
// 0071077(8) КОНТРА owner АРФА; obraz.be ВНЕШ
static const int A_071207_ENQKON = 29319;
// 0071207(8) ЕNQКОН owner АРФА; obraz.be ВНЕШ
static const int A_071211_MONSTR = 29321;
// 0071211(8) МОНСТР owner АРФА; obraz.be ВНЕШ
static const int A_071300_VYKHMON = 29376;
// 0071300(8) ВЫХМОН owner АРФА; obraz.be ВНЕШ
static const int A_071334_VSTTAF = 29404;
// 0071334(8) ВСТТАФ owner АРФА; obraz.be ВНЕШ
static const int A_071560_DAYOBL = 29552;
// 0071560(8) ДАЙОБЛ owner АРФА; obraz.be ВНЕШ
static const int A_071625_DAYGK = 29589;
// 0071625(8) ДАЙГК owner АРФА; obraz.be ВНЕШ
static const int A_071647_DAYGKO = 29607;
// 0071647(8) ДАЙГКО owner АРФА; obraz.be ВНЕШ
static const int A_071670_DAYKL = 29624;
// 0071670(8) ДАЙКЛ owner АРФА; obraz.be ВНЕШ
static const int A_071725_DAYIMP = 29653;
// 0071725(8) ДАЙИМП owner АРФА; obraz.be ВНЕШ
static const int A_072013_DAYIMU = 29707;
// 0072013(8) ДАЙИМУ owner АРФА; obraz.be ВНЕШ
static const int A_072174_VTOBL = 29820;
// 0072174(8) ВТОБЛ owner АРФА; obraz.be ВНЕШ
static const int A_072265_PROSHIF = 29877;
// 0072265(8) ПРОШИФ owner АРФА; obraz.be ВНЕШ
static const int A_072275_CHEYSHIF = 29885;
// 0072275(8) ЧЕЙШИФ owner АРФА; obraz.be ВНЕШ
static const int A_072350_PRAPAR = 29928;
// 0072350(8) ПРАПАР owner АРФА; obraz.be ВНЕШ
static const int A_072351_DAYKPR = 29929;
// 0072351(8) ДАЙКПР owner АРФА; obraz.be ВНЕШ
static const int A_072360_ZAPSEG = 29936;
// 0072360(8) ЗАПСЕГ owner АРФА; obraz.be ВНЕШ
static const int A_072376_DAYBYUD = 29950;
// 0072376(8) ДАЙБЮД owner АРФА; obraz.be ВНЕШ
static const int A_072400_DAYBO = 29952;
// 0072400(8) ДАЙБО owner АРФА; obraz.be ВНЕШ
static const int A_072412_GDEBYUD = 29962;
// 0072412(8) ГДЕБЮД owner АРФА; obraz.be ВНЕШ
static const int A_072435_DAYRES = 29981;
// 0072435(8) ДАЙРЕС owner АРФА; obraz.be ВНЕШ
static const int A_072445_TIPTIP = 29989;
// 0072445(8) ТИПТИП owner АРФА; obraz.be ВНЕШ
static const int A_072457_ZAPRES = 29999;
// 0072457(8) ЗАПРЕС owner АРФА; obraz.be ВНЕШ
static const int A_072470_PRANET = 30008;
// 0072470(8) ПРАНЕТ owner АРФА; obraz.be ВНЕШ
static const int A_072471_BYUDNET = 30009;
// 0072471(8) БЮДНЕТ owner АРФА; obraz.be ВНЕШ
static const int A_072472_NETZON = 30010;
// 0072472(8) НЕТЗОН owner АРФА; obraz.be ВНЕШ
static const int A_072473_OSHGRU = 30011;
// 0072473(8) ОШГРУ owner АРФА; obraz.be ВНЕШ
static const int A_072474_OSHVIDA = 30012;
// 0072474(8) ОШВИДА owner АРФА; obraz.be ВНЕШ
static const int A_072504_CHTIMYAP = 30020;
// 0072504(8) ЧТИМЯП owner АРФА; obraz.be ВНЕШ
static const int A_072533_ZPOZU = 30043;
// 0072533(8) ЗПОЗУ owner АРФА; obraz.be ВНЕШ
static const int A_073662_DAYKHI = 30642;
// 0073662(8) ДАЙХИ owner РА; obraz.be ВНЕШ
static const int A_073702_OSHEK = 30658;
// 0073702(8) ОШЭК owner РА; obraz.be ВНЕШ
static const int A_073705_KTLOBL = 30661;
// 0073705(8) КТЛОБЛ owner РА; obraz.be ВНЕШ
static const int A_073706_NETOBL = 30662;
// 0073706(8) НЕТОБЛ owner РА; obraz.be ВНЕШ
static const int A_073710_KONTOM = 30664;
// 0073710(8) КОНТОМ owner РА; obraz.be ВНЕШ
static const int A_073711_KONKAT = 30665;
// 0073711(8) КОНКАТ owner РА; obraz.be ВНЕШ
static const int A_074423_OBLZ = 30995;
// 0074423(8) ОБЛЗ owner РА; obraz.be ВНЕШ
static const int A_075743_ARKHOSH = 31715;
// 0075743(8) АРХОШ owner РА; obraz.be ВНЕШ
static const int A_075752_KH = 31722; // 0075752(8) Х owner РА; obraz.be ВНЕШ
static const int A_077406_OSH9999 = 32518;
// 0077406(8) ОШ9999 owner ГИДРА; obraz.be ВНЕШ
static const int A_077414_OSH2 = 32524;
// 0077414(8) ОШ2 owner ГИДРА; obraz.be ВНЕШ
static const int A_077430_OSH6 = 32536;
// 0077430(8) ОШ6 owner ГИДРА; obraz.be ВНЕШ
static const long long W_0000 = 559634248029;
// N_GEN 0032 obraz.lst:21 OBJECT 0010111463170535 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0001 = 9879830541;
// N_GEN 0034 obraz.lst:23 OBJECT 0000111470440015 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0002 = 229248224792966;
// N_GEN 0036 obraz.lst:25 OBJECT 6410000300210606 [TESTED] N2 L:
// +КОМАР/КВАС=000003 +extra 00000
static const long long W_0003 = 13177412682316;
// N_GEN 0038 obraz.lst:27 OBJECT 0277603300101114 [TESTED] N2 R:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0004 = 9895618081241;
// N_GEN 0040 obraz.lst:30 OBJECT 0220000063170731 [TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0005 = 559769321474;
// N_GEN 0041 obraz.lst:31 OBJECT 0010112466400002 [TESTED] N2 L:
// +КОМАР/КЛГК=001124 +extra 00000
static const long long W_0006 = 275413165994633;
// N_GEN 0043 obraz.lst:33 OBJECT 7647623773171211 [TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_0007 = 170424317833359;
// N_GEN 0045 obraz.lst:35 OBJECT 4660000073170217 [TESTED] N2 R:
// +АРФА/ДАЙЛИС=070217 +extra 00000
static const long long W_0008 = 2199237312525;
// N_GEN 0047 obraz.lst:37 OBJECT 0040001460440015 [PROVED]
static const long long W_0009 = 257818313654272;
// N_GEN 0049 obraz.lst:39 OBJECT 7247600100100000 [PROVED]
static const long long W_0010 = 228698432897025;
// N_GEN 0051 obraz.lst:41 OBJECT 6400000066500001 [TESTED] N2 L: NO ADDRESS for
// КОМАР/ГК
static const long long W_0011 = 263865778603010;
// N_GEN 0053 obraz.lst:43 OBJECT 7377601200102002 [TESTED] N2 R:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0012 = 623084830720;
// N_GEN 0055 obraz.lst:45 OBJECT 0011042260000000 [TESTED] N2 L:
// +КОМАР/Е32П1=000422 +extra 10000
static const long long W_0013 = 123714750382081;
// N_GEN 0057 obraz.lst:47 OBJECT 3410222560000001 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0014 = 554466017282;
// N_GEN 0059 obraz.lst:49 OBJECT 0010043060000002 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 00000
static const long long W_0015 = 566969274626;
// N_GEN 0061 obraz.lst:51 OBJECT 0010200200110402 [TESTED] N2 L:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0016 = 17213493638;
// N_GEN 0063 obraz.lst:53 OBJECT 0000200200210606 [TESTED] N2 L:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0017 = 899970761877;
// N_GEN 0065 obraz.lst:55 OBJECT 0015061234002225 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0018 = 2336663658540;
// N_GEN 0067 obraz.lst:57 OBJECT 0042001400360054 [PROVED]
static const long long W_0019 = 124058342524053;
// N_GEN 0069 obraz.lst:59 OBJECT 3415222534002225 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 50000
static const long long W_0020 = 9895618081256;
// N_GEN 0071 obraz.lst:62 OBJECT 0220000063170750 [TESTED] N2 R:
// +АРФА/ИЗМКУС=070750 +extra 00000
static const long long W_0021 = 123714751230350;
// N_GEN 0072 obraz.lst:63 OBJECT 3410222563170616 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0022 = 559634248029;
// N_GEN 0074 obraz.lst:65 OBJECT 0010111463170535 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0023 = 9877385759;
// N_GEN 0076 obraz.lst:67 OBJECT 0000111457171037 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0024 = 566982868995;
// N_GEN 0078 obraz.lst:69 OBJECT 0010200264000003 [TESTED] N2 L:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0025 = 559634248078;
// N_GEN 0080 obraz.lst:71 OBJECT 0010111463170616 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0026 = 566979461120;
// N_GEN 0082 obraz.lst:73 OBJECT 0010200247000000 [TESTED] N2 L:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0027 = 899976851805;
// N_GEN 0084 obraz.lst:75 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0028 = 123164996698114;
// N_GEN 0086 obraz.lst:77 OBJECT 3400222570100002 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0029 = 17213546537;
// N_GEN 0088 obraz.lst:81 OBJECT 0000200200360051 [TESTED] N2 L:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0030 = 12627891794222;
// N_GEN 0090 obraz.lst:83 OBJECT 0267605100230456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 30000
static const long long W_0031 = 2199198401685;
// N_GEN 0092 obraz.lst:85 OBJECT 0040001234102225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0032 = 9895617032735;
// N_GEN 0094 obraz.lst:88 OBJECT 0220000057171037 [TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0033 = 229248218472676;
// N_GEN 0095 obraz.lst:89 OBJECT 6410000250120344 [TESTED] N2 L:
// +КОМАР/ШКВА=000002 +extra 00000
static const long long W_0034 = 228698459505813;
// N_GEN 0097 obraz.lst:91 OBJECT 6400000234102225 [TESTED] N2 L:
// +КОМАР/ШКВА=000002 +extra 00000
static const long long W_0035 = 9895618081166;
// N_GEN 0099 obraz.lst:94 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0036 = 559634248153;
// N_GEN 0100 obraz.lst:95 OBJECT 0010111463170731 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0037 = 123714737865094;
// N_GEN 0102 obraz.lst:97 OBJECT 3410222500200606 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0038 = 123164982124554;
// N_GEN 0104 obraz.lst:99 OBJECT 3400222500420012 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0039 = 2062262785173;
// N_GEN 0106 obraz.lst:101 OBJECT 0036005034152225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 50000
static const long long W_0040 = 171523814522880;
// N_GEN 0108 obraz.lst:103 OBJECT 4700000002200000 [PROVED]
static const long long W_0041 = 123714751230425;
// N_GEN 0109 obraz.lst:105 OBJECT 3410222563170731 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0042 = 559633199647;
// N_GEN 0111 obraz.lst:107 OBJECT 0010111457171037 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0043 = 566969274626;
// N_GEN 0113 obraz.lst:109 OBJECT 0010200200110402 [TESTED] N2 L:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0044 = 228698468942412;
// N_GEN 0115 obraz.lst:111 OBJECT 6400000300101114 [TESTED] N2 L:
// +КОМАР/КВАС=000003 +extra 00000
static const long long W_0045 = 222633959125393;
// N_GEN 0117 obraz.lst:113 OBJECT 6247600203070621 [TESTED] N2 R:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_0046 = 123714737840379;
// N_GEN 0119 obraz.lst:115 OBJECT 3410222500120373 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0047 = 12609055029190;
// N_GEN 0121 obraz.lst:117 OBJECT 0267370617573706 [TESTED] N2 L:
// +РА/НЕТОБЛ=073706 +extra 00000
static const long long W_0048 = 2199077453823;
// N_GEN 0123 obraz.lst:119 OBJECT 0040000316577777 [PROVED]
static const long long W_0049 = 123713261441259;
// N_GEN 0125 obraz.lst:121 OBJECT 3410207500110353 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0050 = 13147915812877;
// N_GEN 0127 obraz.lst:123 OBJECT 0277247466400015 [TESTED] N2 L:
// +АРФА/ОШВИДА=072474 +extra 00000
static const long long W_0051 = 567506149765;
// N_GEN 0129 obraz.lst:125 OBJECT 0010204200120605 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0052 = 622771010617;
// N_GEN 0131 obraz.lst:127 OBJECT 0011040002676071 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0053 = 567530848767;
// N_GEN 0133 obraz.lst:129 OBJECT 0010204336300777 [TESTED] N2 L:
// +КОМАР/ШКУПР=002043 +extra 00000
static const long long W_0054 = 621898628153;
// N_GEN 0135 obraz.lst:131 OBJECT 0011031402776071 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0055 = 123713261441323;
// N_GEN 0137 obraz.lst:133 OBJECT 3410207500110453 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0056 = 421847101497;
// N_GEN 0139 obraz.lst:135 OBJECT 0006107002770071 [TESTED] N2 L:
// +КОМАР/МАХL=001070 +extra 60000
static const long long W_0057 = 123713999639120;
// N_GEN 0141 obraz.lst:137 OBJECT 3410215100111120 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0058 = 123164251161639;
// N_GEN 0143 obraz.lst:139 OBJECT 3400215134102047 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0059 = 623844040956;
// N_GEN 0145 obraz.lst:141 OBJECT 0011050000120374 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0060 = 12628352074879;
// N_GEN 0147 obraz.lst:143 OBJECT 0267610434102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0061 = 9895617033127;
// N_GEN 0149 obraz.lst:148 OBJECT 0220000057171647 [TESTED] N2 R:
// +АРФА/ДАЙГКО=071647 +extra 00000
static const long long W_0062 = 229248224760107;
// N_GEN 0150 obraz.lst:149 OBJECT 6410000300110453 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0063 = 13158803718155;
// N_GEN 0152 obraz.lst:151 OBJECT 0277370564440013 [TESTED] N2 L:
// +РА/КТЛОБЛ=073705 +extra 00000
static const long long W_0064 = 9895621227709;
// N_GEN 0154 obraz.lst:154 OBJECT 0220000077172275 [TESTED] N2 R:
// +АРФА/ЧЕЙШИФ=072275 +extra 00000
static const long long W_0065 = 623793709373;
// N_GEN 0155 obraz.lst:155 OBJECT 0011047500120475 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_0066 = 13147843654888;
// N_GEN 0157 obraz.lst:157 OBJECT 0277247043172350 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0067 = 68703757302868;
// N_GEN 0159 obraz.lst:159 OBJECT 1747612703076124 [PROVED]
static const long long W_0068 = 9895615984568;
// N_GEN 0162 obraz.lst:163 OBJECT 0220000053171670 [TESTED] N2 R:
// +АРФА/ДАЙКЛ=071670 +extra 00000
static const long long W_0069 = 13178365952002;
// N_GEN 0163 obraz.lst:164 OBJECT 0277612364440002 [PROVED]
static const long long W_0070 = 9895614938112;
// N_GEN 0165 obraz.lst:167 OBJECT 0220000047176000 [PROVED]
static const long long W_0071 = 123163875440585;
// N_GEN 0166 obraz.lst:168 OBJECT 3400212302673711 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0072 = 559634248029;
// N_GEN 0168 obraz.lst:170 OBJECT 0010111463170535 [TESTED] N2 L:
// +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
static const long long W_0073 = 9877385759;
// N_GEN 0170 obraz.lst:172 OBJECT 0000111457171037 [TESTED] N2 L:
// +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
static const long long W_0074 = 2336495886401;
// N_GEN 0172 obraz.lst:174 OBJECT 0042000200360101 [PROVED]
static const long long W_0075 = 2199056912384;
// N_GEN 0174 obraz.lst:176 OBJECT 0040000200310000 [PROVED]
static const long long W_0076 = 231241073556558;
// N_GEN 0176 obraz.lst:178 OBJECT 6445000202776116 [PROVED]
static const long long W_0077 = 123713631321167;
// N_GEN 0178 obraz.lst:180 OBJECT 3410212303076117 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0078 = 123713630625880;
// N_GEN 0180 obraz.lst:182 OBJECT 3410212300360130 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0079 = 36077727383552;
// N_GEN 0182 obraz.lst:184 OBJECT 1015000010000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮЧ
static const long long W_0080 = 559634248078;
// N_GEN 0184 obraz.lst:186 OBJECT 0010111463170616 [TESTED] N2 L:
// +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
static const long long W_0081 = 123713630625880;
// N_GEN 0186 obraz.lst:188 OBJECT 3410212300360130 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0082 = 123163875278848;
// N_GEN 0188 obraz.lst:190 OBJECT 3400212302200000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0083 = 549763155071;
// N_GEN 0189 obraz.lst:192 OBJECT 0010000034002177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0084 = 123713631288421;
// N_GEN 0191 obraz.lst:194 OBJECT 3410212302776145 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0085 = 46180150051945;
// N_GEN 0193 obraz.lst:196 OBJECT 1240004734102151 [TESTED] N2 L:
// +КОМАР/LКВА=000050 -literal 00001 +extra 00000
static const long long W_0086 = 13728192462848;
// N_GEN 0195 obraz.lst:198 OBJECT 0307613002200000 [PROVED]
static const long long W_0087 = 46179512517759;
// N_GEN 0196 obraz.lst:200 OBJECT 1240000134102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0088 = 123163884977152;
// N_GEN 0198 obraz.lst:202 OBJECT 3400212347176000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0089 = 12609101357144;
// N_GEN 0200 obraz.lst:204 OBJECT 0267371100360130 [TESTED] N2 L:
// +РА/КОНКАТ=073711 +extra 00000
static const long long W_0090 = 123164989359187;
// N_GEN 0202 obraz.lst:206 OBJECT 3400222534102123 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0091 = 9895617033109;
// N_GEN 0204 obraz.lst:211 OBJECT 0220000057171625 [TESTED] N2 R:
// +АРФА/ДАЙГК=071625 +extra 00000
static const long long W_0092 = 123164257570818;
// N_GEN 0205 obraz.lst:212 OBJECT 3400215164450002 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0093 = 9895617032735;
// N_GEN 0207 obraz.lst:215 OBJECT 0220000057171037 [TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0094 = 123714745140307;
// N_GEN 0208 obraz.lst:216 OBJECT 3410222534002123 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0095 = 36077727383552;
// N_GEN 0210 obraz.lst:218 OBJECT 1015000010000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0096 = 123714013032846;
// N_GEN 0212 obraz.lst:220 OBJECT 3410215163170616 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0097 = 123714750182293;
// N_GEN 0214 obraz.lst:222 OBJECT 3410222557171625 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0098 = 123164251161727;
// N_GEN 0216 obraz.lst:224 OBJECT 3400215134102177 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0099 = 2062269022247;
// N_GEN 0218 obraz.lst:226 OBJECT 0036005064000047 [TESTED] N2 R:
// +КОМАР/СВЯЗИ=000047 +extra 00000
static const long long W_0100 = 123714000419942;
// N_GEN 0220 obraz.lst:228 OBJECT 3410215103076146 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0101 = 123713642886037;
// N_GEN 0222 obraz.lst:230 OBJECT 3410212357171625 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0102 = 123164995764228;
// N_GEN 0224 obraz.lst:232 OBJECT 3400222564440004 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0103 = 9895617032735;
// N_GEN 0226 obraz.lst:235 OBJECT 0220000057171037 [TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0104 = 123715111092224;
// N_GEN 0227 obraz.lst:236 OBJECT 3410225320000000 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0105 = 123715476033792;
// N_GEN 0229 obraz.lst:238 OBJECT 3410230100110400 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0106 = 70368751551527;
// N_GEN 0231 obraz.lst:240 OBJECT 2000000034102047 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0107 = 2062255427844;
// N_GEN 0233 obraz.lst:242 OBJECT 0036005000110404 [TESTED] N2 R:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0108 = 70368852214845;
// N_GEN 0235 obraz.lst:244 OBJECT 2000000634102075 [TESTED] N2 L:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0109 = 898369626411;
// N_GEN 0237 obraz.lst:246 OBJECT 0015045300120453 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 50000
static const long long W_0110 = 70368785106069;
// N_GEN 0239 obraz.lst:248 OBJECT 2000000234102225 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0111 = 123163143865405;
// N_GEN 0241 obraz.lst:250 OBJECT 3400204734102075 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0112 = 623495872515;
// N_GEN 0243 obraz.lst:252 OBJECT 0011045320000003 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0113 = 12629485585359;
// N_GEN 0245 obraz.lst:254 OBJECT 0267621000101717 [TESTED] N2 R:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0114 = 622687157384;
// N_GEN 0247 obraz.lst:256 OBJECT 0011037302776210 [TESTED] N2 L:
// +КОМАР/ЕБЮД=000373 +extra 10000
static const long long W_0115 = 567530848767;
// N_GEN 0249 obraz.lst:258 OBJECT 0010204336300777 [TESTED] N2 L:
// +КОМАР/ШКУПР=002043 +extra 00000
static const long long W_0116 = 621905805823;
// N_GEN 0251 obraz.lst:260 OBJECT 0011031436300777 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0117 = 690618072221;
// N_GEN 0253 obraz.lst:262 OBJECT 0012031402676235 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 20000
static const long long W_0118 = 567500666122;
// N_GEN 0255 obraz.lst:264 OBJECT 0010204153172412 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0119 = 13147864858625;
// N_GEN 0257 obraz.lst:266 OBJECT 0277247164100001 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0120 = 622771010686;
// N_GEN 0259 obraz.lst:268 OBJECT 0011040002676176 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0121 = 229385613381888;
// N_GEN 0261 obraz.lst:270 OBJECT 6412000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0122 = 13179624128512;
// N_GEN 0263 obraz.lst:272 OBJECT 0277623664100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0123 = 21558756386;
// N_GEN 0265 obraz.lst:276 OBJECT 0000240500102042 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0124 = 9895621227701;
// N_GEN 0267 obraz.lst:279 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0125 = 13179611054080;
// N_GEN 0268 obraz.lst:280 OBJECT 0277623602200000 [PROVED]
static const long long W_0126 = 123714750182654;
// N_GEN 0269 obraz.lst:282 OBJECT 3410222557172376 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0127 = 123164995764226;
// N_GEN 0271 obraz.lst:284 OBJECT 3400222564440002 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0128 = 9895617032735;
// N_GEN 0273 obraz.lst:287 OBJECT 0220000057171037 [TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0129 = 37658498729021;
// N_GEN 0274 obraz.lst:288 OBJECT 1044001534102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0130 = 2062943293755;
// N_GEN 0276 obraz.lst:290 OBJECT 0036012100110473 [TESTED] N2 R:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0131 = 257285737477413;
// N_GEN 0278 obraz.lst:292 OBJECT 7240000077172445 [TESTED] N2 R:
// +АРФА/ТИПТИП=072445 +extra 00000
static const long long W_0132 = 2199056610589;
// N_GEN 0280 obraz.lst:294 OBJECT 0040000177172435 [TESTED] N2 R:
// +АРФА/ДАЙРЕС=072435 +extra 00000
static const long long W_0133 = 12598128972056;
// N_GEN 0282 obraz.lst:296 OBJECT 0267247300110430 [TESTED] N2 L:
// +АРФА/ОШГРУ=072473 +extra 00000
static const long long W_0134 = 70712392676666;
// N_GEN 0284 obraz.lst:298 OBJECT 2005000302772472 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 50000
static const long long W_0135 = 9895618082095;
// N_GEN 0286 obraz.lst:301 OBJECT 0220000063172457 [TESTED] N2 R:
// +АРФА/ЗАПРЕС=072457 +extra 00000
static const long long W_0136 = 567489368320;
// N_GEN 0287 obraz.lst:302 OBJECT 0010204100110400 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0137 = 70368832290822;
// N_GEN 0289 obraz.lst:304 OBJECT 2000000520100006 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0138 = 123164612919296;
// N_GEN 0291 obraz.lst:306 OBJECT 3400217700100000 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0139 = 70368844874299;
// N_GEN 0293 obraz.lst:308 OBJECT 2000000600101073 [TESTED] N2 L:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0140 = 1104075153487;
// N_GEN 0295 obraz.lst:310 OBJECT 0020042000360117 [TESTED] N2 L:
// +КОМАР/МАСДАТ=000420 +extra 00000
static const long long W_0141 = 70368919323687;
// N_GEN 0297 obraz.lst:312 OBJECT 2000001234102047 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0142 = 9895618081166;
// N_GEN 0299 obraz.lst:315 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0143 = 70918551072837;
// N_GEN 0300 obraz.lst:316 OBJECT 2010000302670105 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0144 = 123713261527121;
// N_GEN 0302 obraz.lst:318 OBJECT 3410207500360121 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0145 = 623760167229;
// N_GEN 0304 obraz.lst:320 OBJECT 0011047300150475 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0146 = 692528480256;
// N_GEN 0306 obraz.lst:322 OBJECT 0012047572400000 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 20000
static const long long W_0147 = 9895621227813;
// N_GEN 0308 obraz.lst:325 OBJECT 0220000077172445 [TESTED] N2 R:
// +АРФА/ТИПТИП=072445 +extra 00000
static const long long W_0148 = 2062380225663;
// N_GEN 0309 obraz.lst:326 OBJECT 0036005734152177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_0149 = 71262161993730;
// N_GEN 0311 obraz.lst:328 OBJECT 2015000366400002 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 50000
static const long long W_0150 = 275414290068105;
// N_GEN 0313 obraz.lst:330 OBJECT 7647634273171211 [TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_0151 = 12629788131328;
// N_GEN 0315 obraz.lst:332 OBJECT 0267623202200000 [PROVED]
static const long long W_0152 = 2130489112520;
// N_GEN 0316 obraz.lst:334 OBJECT 0037001302773710 [TESTED] N2 R:
// +РА/КОНТОМ=073710 +extra 00000
static const long long W_0153 = 13708613451776;
// N_GEN 0318 obraz.lst:336 OBJECT 0307371102200000 [TESTED] N2 L:
// +РА/КОНКАТ=073711 +extra 00000
static const long long W_0154 = 123713999732749;
// N_GEN 0319 obraz.lst:338 OBJECT 3410215100400015 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0155 = 204509170140243;
// N_GEN 0321 obraz.lst:342 OBJECT 5640000034102123 [TESTED] N2 L: NO ADDRESS
// for АРФА/НОРМА
static const long long W_0156 = 13708227575808;
// N_GEN 0323 obraz.lst:344 OBJECT 0307366202200000 [TESTED] N2 L:
// +РА/ДАЙХИ=073662 +extra 00000
static const long long W_0157 = 556282969225;
// N_GEN 0324 obraz.lst:346 OBJECT 0010060503076211 [TESTED] N2 L:
// +КОМАР/АДМАРХ=000605 +extra 00000
static const long long W_0158 = 239693787328569;
// N_GEN 0326 obraz.lst:348 OBJECT 6640001703070071 [TESTED] N2 L:
// +АРФА/БЮДМАЛ=000017 +extra 00000
static const long long W_0159 = 559902683485;
// N_GEN 0328 obraz.lst:350 OBJECT 0010113463170535 [TESTED] N2 L:
// +КОМАР/ЧТКБОБ=001134 +extra 00000
static const long long W_0160 = 17279025154;
// N_GEN 0330 obraz.lst:352 OBJECT 0000200572200002 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0161 = 28587314704927;
// N_GEN 0332 obraz.lst:354 OBJECT 0640000057171037 [TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0162 = 46729227993088;
// N_GEN 0334 obraz.lst:356 OBJECT 1247777702200000 [PROVED]
static const long long W_0163 = 18141959421098;
// N_GEN 0335 obraz.lst:358 OBJECT 0410000102776252 [TESTED] N2 L:
// +КОМАР/СВОТОМ=000001 +extra 00000
static const long long W_0164 = 18141941981263;
// N_GEN 0337 obraz.lst:360 OBJECT 0410000000360117 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0165 = 623660203232;
// N_GEN 0339 obraz.lst:362 OBJECT 0011046502676340 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0166 = 21541966076;
// N_GEN 0341 obraz.lst:364 OBJECT 0000240400050374 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0167 = 708736835633;
// N_GEN 0343 obraz.lst:366 OBJECT 0012240400360061 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_0168 = 18279381860352;
// N_GEN 0345 obraz.lst:368 OBJECT 0412000004000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0169 = 13729584971776;
// N_GEN 0347 obraz.lst:370 OBJECT 0307625302200000 [PROVED]
static const long long W_0170 = 347826290689;
// N_GEN 0348 obraz.lst:372 OBJECT 0005037404000001 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 50000
static const long long W_0171 = 20066139209728;
// N_GEN 0350 obraz.lst:374 OBJECT 0444000306300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0172 = 81913583304704;
// N_GEN 0352 obraz.lst:376 OBJECT 2247777602200000 [PROVED]
static const long long W_0173 = 53326347542781;
// N_GEN 0353 obraz.lst:378 OBJECT 1410000200120375 [TESTED] N2 L:
// +КОМАР/КАРТА=000002 +extra 00000
static const long long W_0174 = 13179950923775;
// N_GEN 0355 obraz.lst:380 OBJECT 0277626222577777 [PROVED]
static const long long W_0175 = 64321452178605;
// N_GEN 0357 obraz.lst:382 OBJECT 1650000123576255 [PROVED]
static const long long W_0176 = 4449217159182;
// N_GEN 0359 obraz.lst:384 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0177 = 260566589407000;
// N_GEN 0361 obraz.lst:386 OBJECT 7317574300077430 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0178 = 1305670189070;
// N_GEN 0363 obraz.lst:388 OBJECT 0023000000400016 [PROVED]
static const long long W_0179 = 21556658380;
// N_GEN 0365 obraz.lst:390 OBJECT 0000240470100314 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0180 = 53669948030978;
// N_GEN 0367 obraz.lst:392 OBJECT 1415000214000002 [TESTED] N2 L:
// +КОМАР/КАРТА=000002 +extra 50000
static const long long W_0181 = 2336512541957;
// N_GEN 0369 obraz.lst:394 OBJECT 0042000300002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0182 = 2336479012101;
// N_GEN 0371 obraz.lst:396 OBJECT 0042000100062405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 60000
static const long long W_0183 = 1036412620864;
// N_GEN 0373 obraz.lst:398 OBJECT 0017051700310100 [TESTED] N2 L:
// +КОМАР/Ч48=000517 +extra 70000
static const long long W_0184 = 777456234795;
// N_GEN 0375 obraz.lst:400 OBJECT 0013240400130453 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 30000
static const long long W_0185 = 623491679492;
// N_GEN 0377 obraz.lst:402 OBJECT 0011045300002404 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0186 = 567036469296;
// N_GEN 0379 obraz.lst:406 OBJECT 0010200600360060 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0187 = 914895143942;
// N_GEN 0381 obraz.lst:408 OBJECT 0015240400002006 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0188 = 51113485795328;
// N_GEN 0383 obraz.lst:410 OBJECT 1347631112400000 [PROVED]
static const long long W_0189 = 559050433067;
// N_GEN 0385 obraz.lst:412 OBJECT 0010105200121053 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0190 = 623492431011;
// N_GEN 0387 obraz.lst:414 OBJECT 0011045302676243 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0191 = 20066139209728;
// N_GEN 0389 obraz.lst:416 OBJECT 0444000306300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0192 = 29137058275329;
// N_GEN 0391 obraz.lst:418 OBJECT 0650000000420001 [PROVED]
static const long long W_0193 = 53463769714997;
// N_GEN 0393 obraz.lst:420 OBJECT 1412000100110465 [TESTED] N2 L:
// +КОМАР/ЕNDБОБ=000001 +extra 20000
static const long long W_0194 = 13179694384133;
// N_GEN 0395 obraz.lst:422 OBJECT 0277624300102005 [TESTED] N2 R:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0195 = 9895618081166;
// N_GEN 0397 obraz.lst:425 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0196 = 53326314017158;
// N_GEN 0398 obraz.lst:426 OBJECT 1410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0197 = 899976851805;
// N_GEN 0400 obraz.lst:428 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0198 = 17279025154;
// N_GEN 0402 obraz.lst:430 OBJECT 0000200572200002 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0199 = 28587314543779;
// N_GEN 0404 obraz.lst:432 OBJECT 0640000056476243 [PROVED]
static const long long W_0200 = 13684286488576;
// N_GEN 0406 obraz.lst:434 OBJECT 0307103702200000 [TESTED] N2 L:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0201 = 567033000334;
// N_GEN 0407 obraz.lst:436 OBJECT 0010200563170616 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0202 = 559936237917;
// N_GEN 0409 obraz.lst:438 OBJECT 0010113663170535 [TESTED] N2 L:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_0203 = 17276138015;
// N_GEN 0411 obraz.lst:440 OBJECT 0000200557171037 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0204 = 229248191954127;
// N_GEN 0413 obraz.lst:442 OBJECT 6410000102776317 [TESTED] N2 L:
// +КОМАР/ЕNDКУС=000001 +extra 00000
static const long long W_0205 = 4449217159182;
// N_GEN 0415 obraz.lst:444 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0206 = 260566589406982;
// N_GEN 0417 obraz.lst:446 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0207 = 123164982116366;
// N_GEN 0419 obraz.lst:448 OBJECT 3400222500400016 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0208 = 760142139701;
// N_GEN 0421 obraz.lst:450 OBJECT 0013037400110465 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0209 = 228698435388422;
// N_GEN 0423 obraz.lst:452 OBJECT 6400000100102006 [TESTED] N2 L:
// +КОМАР/ЕNDКУС=000001 +extra 00000
static const long long W_0210 = 2062389662724;
// N_GEN 0425 obraz.lst:454 OBJECT 0036006000152004 [TESTED] N2 R:
// +КОМАР/РЯМ=002004 +extra 50000
static const long long W_0211 = 17261809677;
// N_GEN 0427 obraz.lst:456 OBJECT 0000200470450015 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0212 = 228698418611205;
// N_GEN 0429 obraz.lst:458 OBJECT 6400000000102005 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ККУС
static const long long W_0213 = 9895618081166;
// N_GEN 0431 obraz.lst:461 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0214 = 240793043369984;
// N_GEN 0432 obraz.lst:462 OBJECT 6657777764100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ККУС
static const long long W_0215 = 704441782571;
// N_GEN 0434 obraz.lst:464 OBJECT 0012200400110453 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 20000
static const long long W_0216 = 13180563652608;
// N_GEN 0436 obraz.lst:466 OBJECT 0277632664100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ККУС
static const long long W_0217 = 1174774272394;
// N_GEN 0438 obraz.lst:468 OBJECT 0021060600150612 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0218 = 9895618081117;
// N_GEN 0440 obraz.lst:473 OBJECT 0220000063170535 [TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_0219 = 17276138015;
// N_GEN 0441 obraz.lst:474 OBJECT 0000200557171037 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0220 = 567002829058;
// N_GEN 0443 obraz.lst:476 OBJECT 0010200400110402 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0221 = 229591785406464;
// N_GEN 0445 obraz.lst:478 OBJECT 6415000064000000 [PROVED]
static const long long W_0222 = 567033000334;
// N_GEN 0447 obraz.lst:480 OBJECT 0010200563170616 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0223 = 567003607744;
// N_GEN 0449 obraz.lst:482 OBJECT 0010200403071300 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0224 = 567033000409;
// N_GEN 0451 obraz.lst:484 OBJECT 0010200563170731 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0225 = 549756629696;
// N_GEN 0453 obraz.lst:486 OBJECT 0010000003071300 [TESTED] N2 R:
// +АРФА/ВЫХМОН=071300 +extra 00000
static const long long W_0226 = 567002914869;
// N_GEN 0455 obraz.lst:488 OBJECT 0010200400360065 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0227 = 17263789060;
// N_GEN 0457 obraz.lst:490 OBJECT 0000200500102004 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0228 = 622837367814;
// N_GEN 0459 obraz.lst:492 OBJECT 0011040400002006 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0229 = 567002914897;
// N_GEN 0461 obraz.lst:494 OBJECT 0010200400360121 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0230 = 623777021953;
// N_GEN 0463 obraz.lst:496 OBJECT 0011047400400001 [TESTED] N2 L:
// +КОМАР/Е4П1=000474 +extra 10000
static const long long W_0231 = 559889842176;
// N_GEN 0465 obraz.lst:498 OBJECT 0010113402200000 [TESTED] N2 L:
// +КОМАР/ЧТКБОБ=001134 +extra 00000
static const long long W_0232 = 899976851805;
// N_GEN 0466 obraz.lst:500 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0233 = 17312137218;
// N_GEN 0468 obraz.lst:502 OBJECT 0000200770440002 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0234 = 45080014094336;
// N_GEN 0470 obraz.lst:504 OBJECT 1220000216400000 [PROVED]
static const long long W_0235 = 2336514678785;
// N_GEN 0472 obraz.lst:506 OBJECT 0042000310120001 [TESTED] N2 R:
// +КОМАР/ЕNDБОБ=000001 +extra 20000
static const long long W_0236 = 623660203255;
// N_GEN 0474 obraz.lst:508 OBJECT 0011046502676367 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0237 = 567037099248;
// N_GEN 0476 obraz.lst:510 OBJECT 0010200602676360 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0238 = 53463752937732;
// N_GEN 0478 obraz.lst:512 OBJECT 1412000000110404 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0239 = 13181070671872;
// N_GEN 0480 obraz.lst:514 OBJECT 0277636502200000 [PROVED]
static const long long W_0240 = 53326313989125;
// N_GEN 0481 obraz.lst:516 OBJECT 1410000000122005 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0241 = 623123365108;
// N_GEN 0483 obraz.lst:518 OBJECT 0011042502776364 [TESTED] N2 L:
// +КОМАР/Е32П29=000425 +extra 10000
static const long long W_0242 = 567002829099;
// N_GEN 0485 obraz.lst:520 OBJECT 0010200400110453 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0243 = 53188892523772;
// N_GEN 0487 obraz.lst:522 OBJECT 1406000102676374 [TESTED] N2 L:
// +КОМАР/СВОТОМ=000001 +extra 60000
static const long long W_0244 = 567037132026;
// N_GEN 0489 obraz.lst:524 OBJECT 0010200602776372 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0245 = 63221922430976;
// N_GEN 0491 obraz.lst:526 OBJECT 1630000016500000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0246 = 13730658713600;
// N_GEN 0493 obraz.lst:528 OBJECT 0307635302200000 [PROVED]
static const long long W_0247 = 567066554841;
// N_GEN 0494 obraz.lst:530 OBJECT 0010200763170731 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0248 = 35734127972742;
// N_GEN 0496 obraz.lst:532 OBJECT 1010000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0249 = 13180852796667;
// N_GEN 0498 obraz.lst:536 OBJECT 0277635003076373 [PROVED]
static const long long W_0250 = 567066554841;
// N_GEN 0500 obraz.lst:538 OBJECT 0010200763170731 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0251 = 553984488128;
// N_GEN 0502 obraz.lst:540 OBJECT 0010037403071300 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0252 = 17314120708;
// N_GEN 0504 obraz.lst:542 OBJECT 0000201000102004 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0253 = 622116699395;
// N_GEN 0506 obraz.lst:544 OBJECT 0011033102676403 [TESTED] N2 L:
// +КОМАР/Е36=000331 +extra 10000
static const long long W_0254 = 53326314070116;
// N_GEN 0508 obraz.lst:546 OBJECT 1410000000360144 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0255 = 899719249933;
// N_GEN 0510 obraz.lst:548 OBJECT 0015057334440015 [TESTED] N2 L:
// +КОМАР/ДЗКПЕР=000573 +extra 50000
static const long long W_0256 = 134140955623544;
// N_GEN 0512 obraz.lst:550 OBJECT 3640004000500170 [PROVED]
static const long long W_0257 = 231172437966068;
// N_GEN 0514 obraz.lst:552 OBJECT 6444000702776364 [PROVED]
static const long long W_0258 = 13731145252864;
// N_GEN 0516 obraz.lst:554 OBJECT 0307641002200000 [PROVED]
static const long long W_0259 = 567037132040;
// N_GEN 0517 obraz.lst:556 OBJECT 0010200602776410 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0260 = 559135363276;
// N_GEN 0519 obraz.lst:558 OBJECT 0010105704110314 [TESTED] N2 L:
// +КОМАР/ШКУТИП=001057 +extra 00000
static const long long W_0261 = 12631636213760;
// N_GEN 0521 obraz.lst:560 OBJECT 0267641014100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0262 = 2063262187592;
// N_GEN 0523 obraz.lst:562 OBJECT 0036014400500110 [PROVED]
static const long long W_0263 = 13181070671872;
// N_GEN 0525 obraz.lst:564 OBJECT 0277636502200000 [PROVED]
static const long long W_0264 = 567065506335;
// N_GEN 0526 obraz.lst:566 OBJECT 0010200757171037 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0265 = 567073046529;
// N_GEN 0528 obraz.lst:568 OBJECT 0010201014000001 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0266 = 9895620178063;
// N_GEN 0530 obraz.lst:571 OBJECT 0220000073170217 [TESTED] N2 R:
// +АРФА/ДАЙЛИС=070217 +extra 00000
static const long long W_0267 = 2199041671171;
// N_GEN 0531 obraz.lst:572 OBJECT 0040000106200003 [PROVED]
static const long long W_0268 = 81363866386408;
// N_GEN 0533 obraz.lst:574 OBJECT 2240000026477750 [PROVED]
static const long long W_0269 = 55250559991808;
// N_GEN 0535 obraz.lst:576 OBJECT 1444000600100000 [PROVED]
static const long long W_0270 = 17263756296;
// N_GEN 0537 obraz.lst:578 OBJECT 0000200500002010 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0271 = 567002829099;
// N_GEN 0539 obraz.lst:580 OBJECT 0010200400110453 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0272 = 17331453952;
// N_GEN 0541 obraz.lst:582 OBJECT 0000201102200000 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0273 = 567070686518;
// N_GEN 0542 obraz.lst:584 OBJECT 0010201002776466 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0274 = 106102905676029;
// N_GEN 0544 obraz.lst:586 OBJECT 3010000200120375 [TESTED] N2 L:
// +КОМАР/КАРТА=000002 +extra 00000
static const long long W_0275 = 12632337756462;
// N_GEN 0546 obraz.lst:588 OBJECT 0267646200230456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 30000
static const long long W_0276 = 623542140942;
// N_GEN 0548 obraz.lst:590 OBJECT 0011045600400016 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0277 = 21558768645;
// N_GEN 0550 obraz.lst:592 OBJECT 0000240500132005 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0278 = 17281122304;
// N_GEN 0552 obraz.lst:594 OBJECT 0000200602200000 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0279 = 554015252544;
// N_GEN 0553 obraz.lst:596 OBJECT 0010037570360100 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0280 = 21598605314;
// N_GEN 0555 obraz.lst:598 OBJECT 0000240730110002 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0281 = 12632388088110;
// N_GEN 0557 obraz.lst:602 OBJECT 0267646500230456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 30000
static const long long W_0282 = 623542011142;
// N_GEN 0559 obraz.lst:604 OBJECT 0011045600002406 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0283 = 365156107528;
// N_GEN 0561 obraz.lst:606 OBJECT 0005240500002410 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0284 = 360929000761;
// N_GEN 0563 obraz.lst:608 OBJECT 0005201102676471 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 50000
static const long long W_0285 = 412316861449;
// N_GEN 0565 obraz.lst:610 OBJECT 0006000000002011 [TESTED] N2 R:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0286 = 571364914184;
// N_GEN 0567 obraz.lst:612 OBJECT 0010241000132010 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_0287 = 17314119933;
// N_GEN 0569 obraz.lst:614 OBJECT 0000201000100375 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0288 = 10466936086592;
// N_GEN 0571 obraz.lst:616 OBJECT 0230240600360100 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0289 = 708793389058;
// N_GEN 0573 obraz.lst:618 OBJECT 0012240730150002 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 20000
static const long long W_0290 = 21541986557;
// N_GEN 0575 obraz.lst:620 OBJECT 0000240400120375 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0291 = 12632287936512;
// N_GEN 0577 obraz.lst:622 OBJECT 0267645702200000 [PROVED]
static const long long W_0292 = 571304050690;
// N_GEN 0578 obraz.lst:624 OBJECT 0010240430000002 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0293 = 567069937975;
// N_GEN 0580 obraz.lst:626 OBJECT 0010201000110467 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0294 = 704509639980;
// N_GEN 0582 obraz.lst:628 OBJECT 0012201002776454 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 20000
static const long long W_0295 = 567036469304;
// N_GEN 0584 obraz.lst:630 OBJECT 0010200600360070 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0296 = 910683862256;
// N_GEN 0586 obraz.lst:632 OBJECT 0015201077172360 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 50000
static const long long W_0297 = 549755814920;
// N_GEN 0588 obraz.lst:634 OBJECT 0010000000002010 [TESTED] N2 R:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0298 = 567087430976;
// N_GEN 0590 obraz.lst:636 OBJECT 0010201102676500 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0299 = 13731313025024;
// N_GEN 0592 obraz.lst:638 OBJECT 0307642202200000 [PROVED]
static const long long W_0300 = 567036469304;
// N_GEN 0593 obraz.lst:640 OBJECT 0010200600360070 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0301 = 9895621227760;
// N_GEN 0595 obraz.lst:643 OBJECT 0220000077172360 [TESTED] N2 R:
// +АРФА/ЗАПСЕГ=072360 +extra 00000
static const long long W_0302 = 549756632360;
// N_GEN 0596 obraz.lst:644 OBJECT 0010000003076450 [PROVED]
static const long long W_0303 = 106102905671932;
// N_GEN 0598 obraz.lst:646 OBJECT 3010000200110374 [TESTED] N2 L:
// +КОМАР/КАРТА=000002 +extra 00000
static const long long W_0304 = 13181858645252;
// N_GEN 0600 obraz.lst:648 OBJECT 0277644400102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0305 = 105553150410752;
// N_GEN 0602 obraz.lst:650 OBJECT 3000000202200000 [TESTED] N2 L:
// +КОМАР/КАРТА=000002 +extra 00000
static const long long W_0306 = 117098005169157;
// N_GEN 0603 obraz.lst:652 OBJECT 3250000100102005 [TESTED] N2 R:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0307 = 761366840325;
// N_GEN 0605 obraz.lst:654 OBJECT 0013050500002005 [TESTED] N2 L:
// +КОМАР/В60=000505 +extra 30000
static const long long W_0308 = 13731296247808;
// N_GEN 0607 obraz.lst:656 OBJECT 0307642102200000 [PROVED]
static const long long W_0309 = 555209227546;
// N_GEN 0608 obraz.lst:658 OBJECT 0010050503076432 [TESTED] N2 L:
// +КОМАР/В60=000505 +extra 00000
static const long long W_0310 = 106102905671885;
// N_GEN 0610 obraz.lst:660 OBJECT 3010000200110315 [TESTED] N2 L:
// +КОМАР/КАРТА=000002 +extra 00000
static const long long W_0311 = 13181875389701;
// N_GEN 0612 obraz.lst:662 OBJECT 0277644500002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0312 = 257285721718039;
// N_GEN 0614 obraz.lst:666 OBJECT 7240000003076427 [PROVED]
static const long long W_0313 = 567086724357;
// N_GEN 0616 obraz.lst:668 OBJECT 0010201100132405 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0314 = 2199258170377;
// N_GEN 0618 obraz.lst:670 OBJECT 0040001600102011 [TESTED] N2 R:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0315 = 773228332040;
// N_GEN 0620 obraz.lst:672 OBJECT 0013201000002010 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 30000
static const long long W_0316 = 549755814921;
// N_GEN 0622 obraz.lst:674 OBJECT 0010000000002011 [TESTED] N2 R:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0317 = 554015252544;
// N_GEN 0624 obraz.lst:676 OBJECT 0010037570360100 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0318 = 708793389058;
// N_GEN 0626 obraz.lst:678 OBJECT 0012240730150002 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 20000
static const long long W_0319 = 105553150639397;
// N_GEN 0628 obraz.lst:680 OBJECT 3000000203076445 [TESTED] N2 L:
// +КОМАР/КАРТА=000002 +extra 00000
static const long long W_0320 = 2336515731456;
// N_GEN 0630 obraz.lst:682 OBJECT 0042000314130000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0321 = 623659451652;
// N_GEN 0632 obraz.lst:684 OBJECT 0011046500002404 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0322 = 2336562909493;
// N_GEN 0634 obraz.lst:686 OBJECT 0042000600110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0323 = 365140114758;
// N_GEN 0636 obraz.lst:688 OBJECT 0005240402776506 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0324 = 4449217159182;
// N_GEN 0638 obraz.lst:690 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0325 = 260566589407000;
// N_GEN 0640 obraz.lst:692 OBJECT 7317574300077430 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0326 = 554470012144;
// N_GEN 0642 obraz.lst:694 OBJECT 0010043077172360 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 00000
static const long long W_0327 = 549760008192;
// N_GEN 0644 obraz.lst:696 OBJECT 0010000020000000 [PROVED]
static const long long W_0328 = 82463355445252;
// N_GEN 0646 obraz.lst:698 OBJECT 2257777700420004 [PROVED]
static const long long W_0329 = 761098441013;
// N_GEN 0648 obraz.lst:700 OBJECT 0013046500110465 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 30000
static const long long W_0330 = 17334042624;
// N_GEN 0650 obraz.lst:702 OBJECT 0000201114100000 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0331 = 17314120711;
// N_GEN 0652 obraz.lst:704 OBJECT 0000201000102007 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0332 = 17361072526;
// N_GEN 0654 obraz.lst:706 OBJECT 0000201263170616 [TESTED] N2 L:
// +КОМАР/РЯМ6=002012 +extra 00000
static const long long W_0333 = 567086719227;
// N_GEN 0656 obraz.lst:708 OBJECT 0010201100120373 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0334 = 13183255347200;
// N_GEN 0658 obraz.lst:710 OBJECT 0277656720100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_0335 = 691892424984;
// N_GEN 0660 obraz.lst:712 OBJECT 0012043000110430 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_0336 = 12632878776320;
// N_GEN 0662 obraz.lst:714 OBJECT 0267652220100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_0337 = 623106588023;
// N_GEN 0664 obraz.lst:716 OBJECT 0011042402776567 [TESTED] N2 L:
// +КОМАР/Е32П25=000424 +extra 10000
static const long long W_0338 = 70918500028674;
// N_GEN 0666 obraz.lst:718 OBJECT 2010000000110402 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0339 = 17271129171;
// N_GEN 0668 obraz.lst:720 OBJECT 0000200534102123 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0340 = 9895617033109;
// N_GEN 0670 obraz.lst:723 OBJECT 0220000057171625 [TESTED] N2 R:
// +АРФА/ДАЙГК=071625 +extra 00000
static const long long W_0341 = 17297343492;
// N_GEN 0671 obraz.lst:724 OBJECT 0000200700102004 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0342 = 622133509490;
// N_GEN 0673 obraz.lst:726 OBJECT 0011033202776562 [TESTED] N2 L:
// +КОМАР/Е35=000332 +extra 10000
static const long long W_0343 = 567103521158;
// N_GEN 0675 obraz.lst:728 OBJECT 0010201200200606 [TESTED] N2 L:
// +КОМАР/РЯМ6=002012 +extra 00000
static const long long W_0344 = 2062993642501;
// N_GEN 0677 obraz.lst:732 OBJECT 0036012400152005 [TESTED] N2 R:
// +КОМАР/РЯМ1=002005 +extra 50000
static const long long W_0345 = 229385680491091;
// N_GEN 0679 obraz.lst:734 OBJECT 6412000400111123 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 20000
static const long long W_0346 = 229385694085124;
// N_GEN 0681 obraz.lst:736 OBJECT 6412000464000004 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 20000
static const long long W_0347 = 567002829017;
// N_GEN 0683 obraz.lst:738 OBJECT 0010200400110331 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0348 = 13182932386824;
// N_GEN 0685 obraz.lst:740 OBJECT 0277654400102010 [TESTED] N2 R:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0349 = 2063275708421;
// N_GEN 0687 obraz.lst:742 OBJECT 0036014464150005 [TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 50000
static const long long W_0350 = 228698503053312;
// N_GEN 0689 obraz.lst:744 OBJECT 6400000502200000 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0351 = 567066554766;
// N_GEN 0690 obraz.lst:746 OBJECT 0010200763170616 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0352 = 2336687653993;
// N_GEN 0692 obraz.lst:748 OBJECT 0042001534002151 [TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0353 = 33523880828929;
// N_GEN 0694 obraz.lst:750 OBJECT 0747654300420001 [PROVED]
static const long long W_0354 = 2062335930841;
// N_GEN 0696 obraz.lst:752 OBJECT 0036005463170731 [TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0355 = 549756629696;
// N_GEN 0698 obraz.lst:754 OBJECT 0010000003071300 [TESTED] N2 R:
// +АРФА/ВЫХМОН=071300 +extra 00000
static const long long W_0356 = 567066554766;
// N_GEN 0700 obraz.lst:756 OBJECT 0010200763170616 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0357 = 559634248029;
// N_GEN 0702 obraz.lst:758 OBJECT 0010111463170535 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0358 = 9877385759;
// N_GEN 0704 obraz.lst:760 OBJECT 0000111457171037 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0359 = 559335641408;
// N_GEN 0706 obraz.lst:762 OBJECT 0010107300110500 [TESTED] N2 L:
// +КОМАР/ГОД=001073 +extra 00000
static const long long W_0360 = 2199271919630;
// N_GEN 0708 obraz.lst:764 OBJECT 0040001664450016 [PROVED]
static const long long W_0361 = 246840898059628;
// N_GEN 0710 obraz.lst:766 OBJECT 7010004002676554 [TESTED] N2 L:
// +КОМАР/ТОМ1=000040 +extra 00000
static const long long W_0362 = 4449217159182;
// N_GEN 0712 obraz.lst:768 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0363 = 260566589406982;
// N_GEN 0714 obraz.lst:770 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0364 = 123713630625832;
// N_GEN 0716 obraz.lst:772 OBJECT 3410212300360050 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0365 = 246291141526536;
// N_GEN 0718 obraz.lst:774 OBJECT 7000004000102010 [TESTED] N2 L:
// +КОМАР/ТОМ1=000040 +extra 00000
static const long long W_0366 = 2063276757024;
// N_GEN 0720 obraz.lst:776 OBJECT 0036014470150040 [TESTED] N2 R:
// +КОМАР/ТОМ1=000040 +extra 50000
static const long long W_0367 = 246291141526092;
// N_GEN 0722 obraz.lst:778 OBJECT 7000004000101114 [TESTED] N2 L:
// +КОМАР/ТОМ1=000040 +extra 00000
static const long long W_0368 = 9895618081166;
// N_GEN 0724 obraz.lst:781 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0369 = 13732621647872;
// N_GEN 0725 obraz.lst:782 OBJECT 0307654002200000 [PROVED]
static const long long W_0370 = 229248241537245;
// N_GEN 0726 obraz.lst:784 OBJECT 6410000400110335 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0371 = 13183969427459;
// N_GEN 0728 obraz.lst:786 OBJECT 0277664164100003 [TESTED] N2 R:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0372 = 2062134849540;
// N_GEN 0730 obraz.lst:788 OBJECT 0036004064130004 [TESTED] N2 R:
// +КОМАР/ПРИПОЛ=000004 +extra 30000
static const long long W_0373 = 704458559746;
// N_GEN 0732 obraz.lst:790 OBJECT 0012200500110402 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 20000
static const long long W_0374 = 13183956581727;
// N_GEN 0734 obraz.lst:792 OBJECT 0277664103076537 [PROVED]
static const long long W_0375 = 567002829018;
// N_GEN 0736 obraz.lst:796 OBJECT 0010200400110332 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0376 = 13183922242133;
// N_GEN 0738 obraz.lst:798 OBJECT 0277663700101125 [TESTED] N2 R:
// +КОМАР/ЧТКПР=001125 +extra 00000
static const long long W_0377 = 899976851805;
// N_GEN 0740 obraz.lst:800 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0378 = 17278582797;
// N_GEN 0742 obraz.lst:802 OBJECT 0000200570440015 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0379 = 229248191205685;
// N_GEN 0744 obraz.lst:804 OBJECT 6410000100110465 [TESTED] N2 L:
// +КОМАР/ЕNDПР=000001 +extra 00000
static const long long W_0380 = 12633612792841;
// N_GEN 0746 obraz.lst:806 OBJECT 0267657600132011 [TESTED] N2 R:
// +КОМАР/РЯМ5=002011 +extra 30000
static const long long W_0381 = 623559540112;
// N_GEN 0748 obraz.lst:808 OBJECT 0011045702676620 [TESTED] N2 L:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0382 = 567033000409;
// N_GEN 0750 obraz.lst:810 OBJECT 0010200563170731 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0383 = 229248174461318;
// N_GEN 0752 obraz.lst:812 OBJECT 6410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0384 = 13183284707926;
// N_GEN 0754 obraz.lst:814 OBJECT 0277657100101126 [TESTED] N2 R:
// +КОМАР/КЛКПР=001126 +extra 00000
static const long long W_0385 = 239693584825503;
// N_GEN 0756 obraz.lst:816 OBJECT 6640000276476237 [TESTED] N2 L:
// +КОМАР/НЗОБР=000002 +extra 00000
static const long long W_0386 = 9895620178569;
// N_GEN 0758 obraz.lst:819 OBJECT 0220000073171211 [TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_0387 = 13183502917633;
// N_GEN 0759 obraz.lst:820 OBJECT 0277660600420001 [PROVED]
static const long long W_0388 = 2062335930841;
// N_GEN 0761 obraz.lst:822 OBJECT 0036005463170731 [TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0389 = 553195958976;
// N_GEN 0763 obraz.lst:824 OBJECT 0010031503071300 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_0390 = 17297379718;
// N_GEN 0765 obraz.lst:826 OBJECT 0000200700210606 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0391 = 899963421701;
// N_GEN 0767 obraz.lst:828 OBJECT 0015061200002005 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0392 = 2336479109164;
// N_GEN 0769 obraz.lst:830 OBJECT 0042000100360054 [PROVED]
static const long long W_0393 = 910616953861;
// N_GEN 0771 obraz.lst:832 OBJECT 0015200500002005 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 50000
static const long long W_0394 = 9895618081256;
// N_GEN 0773 obraz.lst:835 OBJECT 0220000063170750 [TESTED] N2 R:
// +АРФА/ИЗМКУС=070750 +extra 00000
static const long long W_0395 = 567053160722;
// N_GEN 0774 obraz.lst:836 OBJECT 0010200700110422 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0396 = 17592186183684;
// N_GEN 0776 obraz.lst:838 OBJECT 0400000000420004 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0397 = 760142139701;
// N_GEN 0778 obraz.lst:840 OBJECT 0013037400110465 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0398 = 17592204525568;
// N_GEN 0780 obraz.lst:842 OBJECT 0400000106400000 [TESTED] N2 L:
// +КОМАР/ЕNDПР=000001 +extra 00000
static const long long W_0399 = 13733628280832;
// N_GEN 0782 obraz.lst:844 OBJECT 0307663402200000 [PROVED]
static const long long W_0400 = 567031951903;
// N_GEN 0783 obraz.lst:846 OBJECT 0010200557171037 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0401 = 229248191214601;
// N_GEN 0785 obraz.lst:848 OBJECT 6410000100132011 [TESTED] N2 L:
// +КОМАР/ЕNDПР=000001 +extra 00000
static const long long W_0402 = 228698435485710;
// N_GEN 0787 obraz.lst:850 OBJECT 6400000100400016 [TESTED] N2 L:
// +КОМАР/ЕNDПР=000001 +extra 00000
static const long long W_0403 = 231241278980097;
// N_GEN 0789 obraz.lst:852 OBJECT 6445001622500001 [PROVED]
static const long long W_0404 = 10462704566273;
// N_GEN 0791 obraz.lst:854 OBJECT 0230201162400001 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0405 = 70918514671616;
// N_GEN 0793 obraz.lst:856 OBJECT 2010000070000000 [PROVED]
static const long long W_0406 = 82463370706943;
// N_GEN 0795 obraz.lst:858 OBJECT 2257777772577777 [PROVED]
static const long long W_0407 = 223200857226645;
// N_GEN 0797 obraz.lst:862 OBJECT 6257777763576625 [PROVED]
static const long long W_0408 = 123713630625832;
// N_GEN 0799 obraz.lst:864 OBJECT 3410212300360050 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0409 = 910698741760;
// N_GEN 0801 obraz.lst:866 OBJECT 0015201170000000 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 50000
static const long long W_0410 = 2336480690176;
// N_GEN 0803 obraz.lst:868 OBJECT 0042000106400000 [PROVED]
static const long long W_0411 = 2062335930841;
// N_GEN 0805 obraz.lst:870 OBJECT 0036005463170731 [TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0412 = 567033000334;
// N_GEN 0807 obraz.lst:872 OBJECT 0010200563170616 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0413 = 567019635078;
// N_GEN 0809 obraz.lst:874 OBJECT 0010200500200606 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0414 = 897061780819;
// N_GEN 0811 obraz.lst:876 OBJECT 0015033503076523 [TESTED] N2 L:
// +КОМАР/Е32=000335 +extra 50000
static const long long W_0415 = 123713642886037;
// N_GEN 0813 obraz.lst:878 OBJECT 3410212357171625 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0416 = 17297899520;
// N_GEN 0815 obraz.lst:880 OBJECT 0000200702200000 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0417 = 229248241537281;
// N_GEN 0816 obraz.lst:882 OBJECT 6410000400110401 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0418 = 17327751171;
// N_GEN 0818 obraz.lst:884 OBJECT 0000201064100003 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0419 = 623491732488;
// N_GEN 0820 obraz.lst:886 OBJECT 0011045300152010 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0420 = 17314120711;
// N_GEN 0822 obraz.lst:888 OBJECT 0000201000102007 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0421 = 9895618081241;
// N_GEN 0824 obraz.lst:891 OBJECT 0220000063170731 [TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0422 = 567069937885;
// N_GEN 0825 obraz.lst:892 OBJECT 0010201000110335 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0423 = 13184190677243;
// N_GEN 0827 obraz.lst:894 OBJECT 0277665700100373 [TESTED] N2 R:
// +КОМАР/Е2=000373 +extra 00000
static const long long W_0424 = 17294820358;
// N_GEN 0829 obraz.lst:896 OBJECT 0000200666402006 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0425 = 567069937945;
// N_GEN 0831 obraz.lst:898 OBJECT 0010201000110431 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0426 = 12634384532488;
// N_GEN 0833 obraz.lst:900 OBJECT 0267665400102010 [TESTED] N2 R:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0427 = 17298128311;
// N_GEN 0835 obraz.lst:902 OBJECT 0000200703076667 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0428 = 567070023720;
// N_GEN 0837 obraz.lst:904 OBJECT 0010201000360050 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0429 = 910667338008;
// N_GEN 0839 obraz.lst:906 OBJECT 0015201000150430 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 50000
static const long long W_0430 = 17298128311;
// N_GEN 0841 obraz.lst:908 OBJECT 0000200703076667 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0431 = 567069970822;
// N_GEN 0843 obraz.lst:910 OBJECT 0010201000210606 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0432 = 899976851805;
// N_GEN 0845 obraz.lst:912 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0433 = 17292915231;
// N_GEN 0847 obraz.lst:914 OBJECT 0000200657171037 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0434 = 123713630625832;
// N_GEN 0849 obraz.lst:916 OBJECT 3410212300360050 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0435 = 9895621227753;
// N_GEN 0851 obraz.lst:919 OBJECT 0220000077172351 [TESTED] N2 R:
// +АРФА/ДАЙКПР=072351 +extra 00000
static const long long W_0436 = 245181278912512;
// N_GEN 0852 obraz.lst:920 OBJECT 6757666702200000 [PROVED]
static const long long W_0437 = 4449217159182;
// N_GEN 0854 obraz.lst:923 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0438 = 260566589406988;
// N_GEN 0856 obraz.lst:927 OBJECT 7317574300077414 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0439 = 238594027028481;
// N_GEN 0858 obraz.lst:929 OBJECT 6620000016400001 [PROVED]
static const long long W_0440 = 239143792312319;
// N_GEN 0860 obraz.lst:931 OBJECT 6630000062477777 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_0441 = 98956449742848;
// N_GEN 0862 obraz.lst:933 OBJECT 2640003002200000 [PROVED]
static const long long W_0442 = 53326319312960;
// N_GEN 0863 obraz.lst:935 OBJECT 1410000024360100 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0443 = 623172952344;
// N_GEN 0865 obraz.lst:937 OBJECT 0011043000120430 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0444 = 12634803970328;
// N_GEN 0867 obraz.lst:939 OBJECT 0267670500120430 [TESTED] N2 R:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_0445 = 623699951616;
// N_GEN 0869 obraz.lst:941 OBJECT 0011046732400000 [TESTED] N2 L:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_0446 = 13184516358145;
// N_GEN 0871 obraz.lst:943 OBJECT 0277670232400001 [PROVED]
static const long long W_0447 = 100055161667010;
// N_GEN 0873 obraz.lst:945 OBJECT 2657775027476702 [PROVED]
static const long long W_0448 = 98956452986881;
// N_GEN 0875 obraz.lst:947 OBJECT 2640003016500001 [PROVED]
static const long long W_0449 = 223200857193925;
// N_GEN 0877 obraz.lst:949 OBJECT 6257777763476705 [PROVED]
static const long long W_0450 = 100055161667002;
// N_GEN 0879 obraz.lst:951 OBJECT 2657775027476672 [PROVED]
static const long long W_0451 = 98956452986881;
// N_GEN 0881 obraz.lst:953 OBJECT 2640003016500001 [PROVED]
static const long long W_0452 = 223200857226682;
// N_GEN 0883 obraz.lst:955 OBJECT 6257777763576672 [PROVED]
static const long long W_0453 = 239143782875135;
// N_GEN 0885 obraz.lst:957 OBJECT 6630000016477777 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_0454 = 231241102786560;
// N_GEN 0887 obraz.lst:959 OBJECT 6445000362400000 [PROVED]
static const long long W_0455 = 53326319845376;
// N_GEN 0889 obraz.lst:961 OBJECT 1410000026400000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0456 = 691892424984;
// N_GEN 0891 obraz.lst:963 OBJECT 0012043000110430 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_0457 = 12634921410840;
// N_GEN 0893 obraz.lst:965 OBJECT 0267671400120430 [TESTED] N2 R:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_0458 = 21578678272;
// N_GEN 0895 obraz.lst:967 OBJECT 0000240614100000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0459 = 2063061515727;
// N_GEN 0897 obraz.lst:969 OBJECT 0036013003076717 [PROVED]
static const long long W_0460 = 98956066455552;
// N_GEN 0899 obraz.lst:971 OBJECT 2640000114100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_0461 = 2063060698374;
// N_GEN 0901 obraz.lst:973 OBJECT 0036013000002406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0462 = 53326313984280;
// N_GEN 0903 obraz.lst:975 OBJECT 1410000000110430 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0463 = 21558759735;
// N_GEN 0905 obraz.lst:977 OBJECT 0000240500110467 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0464 = 122036445807878;
// N_GEN 0907 obraz.lst:979 OBJECT 3357672300102406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0465 = 21558759735;
// N_GEN 0909 obraz.lst:981 OBJECT 0000240500110467 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0466 = 21576089600;
// N_GEN 0911 obraz.lst:983 OBJECT 0000240602200000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0467 = 571314659400;
// N_GEN 0912 obraz.lst:985 OBJECT 0010240500360110 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0468 = 21541991686;
// N_GEN 0914 obraz.lst:987 OBJECT 0000240400132406 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0469 = 2062122262528;
// N_GEN 0916 obraz.lst:991 OBJECT 0036004004120000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_0470 = 622804598271;
// N_GEN 0918 obraz.lst:993 OBJECT 0011040202776777 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_0471 = 18141941981272;
// N_GEN 0920 obraz.lst:995 OBJECT 0410000000360130 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0472 = 623702048768;
// N_GEN 0922 obraz.lst:997 OBJECT 0011046742400000 [TESTED] N2 L:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_0473 = 13184937885697;
// N_GEN 0924 obraz.lst:999 OBJECT 0277673342400001 [PROVED]
static const long long W_0474 = 18141941895467;
// N_GEN 0926 obraz.lst:1001 OBJECT 0410000000110453 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0475 = 777489745158;
// N_GEN 0928 obraz.lst:1003 OBJECT 0013240600002406 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 30000
static const long long W_0476 = 623199780864;
// N_GEN 0930 obraz.lst:1005 OBJECT 0011043146400000 [TESTED] N2 L:
// +КОМАР/Е24П9=000431 +extra 10000
static const long long W_0477 = 12635233452033;
// N_GEN 0932 obraz.lst:1007 OBJECT 0267673646400001 [PROVED]
static const long long W_0478 = 571297882168;
// N_GEN 0934 obraz.lst:1009 OBJECT 0010240400360070 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0479 = 21569142254;
// N_GEN 0936 obraz.lst:1011 OBJECT 0000240547576756 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0480 = 571331368197;
// N_GEN 0938 obraz.lst:1013 OBJECT 0010240600152405 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0481 = 21565996515;
// N_GEN 0940 obraz.lst:1015 OBJECT 0000240533576743 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0482 = 156671364628480;
// N_GEN 0942 obraz.lst:1017 OBJECT 4347674502200000 [PROVED]
static const long long W_0483 = 4449217159182;
// N_GEN 0943 obraz.lst:1019 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0484 = 260566589406982;
// N_GEN 0945 obraz.lst:1021 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0485 = 571314659368;
// N_GEN 0947 obraz.lst:1023 OBJECT 0010240500360050 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0486 = 18279380848896;
// N_GEN 0949 obraz.lst:1025 OBJECT 0412000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0487 = 18279381860352;
// N_GEN 0951 obraz.lst:1027 OBJECT 0412000004000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0488 = 104444662972416;
// N_GEN 0953 obraz.lst:1029 OBJECT 2757675302200000 [PROVED]
static const long long W_0489 = 554456633344;
// N_GEN 0954 obraz.lst:1031 OBJECT 0010043014150000 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 00000
static const long long W_0490 = 52776558951935;
// N_GEN 0956 obraz.lst:1033 OBJECT 1400000003076777 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0491 = 554003595264;
// N_GEN 0958 obraz.lst:1035 OBJECT 0010037514000000 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0492 = 64871182565375;
// N_GEN 0960 obraz.lst:1037 OBJECT 1657777762577777 [PROVED]
static const long long W_0493 = 13735289225216;
// N_GEN 0962 obraz.lst:1039 OBJECT 0307677702200000 [PROVED]
static const long long W_0494 = 156671565399301;
// N_GEN 0963 obraz.lst:1041 OBJECT 4347676100102405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0495 = 2062255445254;
// N_GEN 0965 obraz.lst:1043 OBJECT 0036005000152406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 50000
static const long long W_0496 = 17592186863092;
// N_GEN 0967 obraz.lst:1045 OBJECT 0400000003076764 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0497 = 571331436584;
// N_GEN 0969 obraz.lst:1047 OBJECT 0010240600360050 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0498 = 18279380848896;
// N_GEN 0971 obraz.lst:1049 OBJECT 0412000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0499 = 18279381860352;
// N_GEN 0973 obraz.lst:1051 OBJECT 0412000004000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0500 = 88514131697869;
// N_GEN 0975 obraz.lst:1053 OBJECT 2410031530120315 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_0501 = 12635685715435;
// N_GEN 0977 obraz.lst:1057 OBJECT 0267677143576753 [PROVED]
static const long long W_0502 = 571314659368;
// N_GEN 0979 obraz.lst:1059 OBJECT 0010240500360050 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0503 = 898053963776;
// N_GEN 0981 obraz.lst:1061 OBJECT 0015043014000000 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 50000
static const long long W_0504 = 13735289225216;
// N_GEN 0983 obraz.lst:1063 OBJECT 0307677702200000 [PROVED]
static const long long W_0505 = 103895191814397;
// N_GEN 0984 obraz.lst:1065 OBJECT 2747677400100375 [TESTED] N2 R:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0506 = 52776561999871;
// N_GEN 0986 obraz.lst:1067 OBJECT 1400000016577777 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0507 = 223200844251136;
// N_GEN 0988 obraz.lst:1069 OBJECT 6257777702200000 [PROVED]
static const long long W_0508 = 157221190139904;
// N_GEN 0989 obraz.lst:1071 OBJECT 4357675114100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_0509 = 622770312453;
// N_GEN 0991 obraz.lst:1073 OBJECT 0011040000152405 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0510 = 52776558723072;
// N_GEN 0993 obraz.lst:1075 OBJECT 1400000002200000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0511 = 239143792312320;
// N_GEN 0994 obraz.lst:1077 OBJECT 6630000062500000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_0512 = 10462703550463;
// N_GEN 0996 obraz.lst:1079 OBJECT 0230201156477777 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0513 = 72842816290816;
// N_GEN 0998 obraz.lst:1081 OBJECT 2044001214100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_0514 = 691892424984;
// N_GEN 1000 obraz.lst:1083 OBJECT 0012043000110430 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_0515 = 13185898315776;
// N_GEN 1002 obraz.lst:1085 OBJECT 0277702462200000 [PROVED]
static const long long W_0516 = 169874517282825;
// N_GEN 1004 obraz.lst:1087 OBJECT 4647777620450011 [PROVED]
static const long long W_0517 = 176471616259332;
// N_GEN 1006 obraz.lst:1089 OBJECT 5010000000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0518 = 691892424984;
// N_GEN 1008 obraz.lst:1091 OBJECT 0012043000110430 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_0519 = 168225304870912;
// N_GEN 1010 obraz.lst:1093 OBJECT 4620000142400000 [PROVED]
static const long long W_0520 = 12636004188161;
// N_GEN 1012 obraz.lst:1095 OBJECT 0267701442500001 [PROVED]
static const long long W_0521 = 554462871553;
// N_GEN 1014 obraz.lst:1097 OBJECT 0010043044000001 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 00000
static const long long W_0522 = 571297882152;
// N_GEN 1016 obraz.lst:1099 OBJECT 0010240400360050 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0523 = 159223037034496;
// N_GEN 1018 obraz.lst:1101 OBJECT 4415000044000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0524 = 571297882200;
// N_GEN 1020 obraz.lst:1103 OBJECT 0010240400360130 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0525 = 158329684557823;
// N_GEN 1022 obraz.lst:1105 OBJECT 4400000046577777 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0526 = 188016483827711;
// N_GEN 1024 obraz.lst:1107 OBJECT 5257777756577777 [PROVED]
static const long long W_0527 = 176471616259332;
// N_GEN 1026 obraz.lst:1109 OBJECT 5010000000002404 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0528 = 209998312046591;
// N_GEN 1028 obraz.lst:1111 OBJECT 5757701262577777 [PROVED]
static const long long W_0529 = 53326313984256;
// N_GEN 1030 obraz.lst:1113 OBJECT 1410000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0530 = 159223037034496;
// N_GEN 1032 obraz.lst:1115 OBJECT 4415000044000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0531 = 13735742210048;
// N_GEN 1034 obraz.lst:1117 OBJECT 0307703202200000 [PROVED]
static const long long W_0532 = 221001847308287;
// N_GEN 1035 obraz.lst:1121 OBJECT 6220000046477777 [PROVED]
static const long long W_0533 = 72911525838849;
// N_GEN 1037 obraz.lst:1123 OBJECT 2045001146200001 [PROVED]
static const long long W_0534 = 151732605222912;
// N_GEN 1039 obraz.lst:1125 OBJECT 4240000002200000 [PROVED]
static const long long W_0535 = 176471625695232;
// N_GEN 1040 obraz.lst:1127 OBJECT 5010000044000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0536 = 188016481730559;
// N_GEN 1042 obraz.lst:1129 OBJECT 5257777746577777 [PROVED]
static const long long W_0537 = 205608670133783;
// N_GEN 1044 obraz.lst:1131 OBJECT 5657777757577027 [PROVED]
static const long long W_0538 = 549764202496;
// N_GEN 1046 obraz.lst:1133 OBJECT 0010000040000000 [PROVED]
static const long long W_0539 = 150633108373502;
// N_GEN 1048 obraz.lst:1135 OBJECT 4220000072477776 [PROVED]
static const long long W_0540 = 2336697127221;
// N_GEN 1050 obraz.lst:1137 OBJECT 0042001600110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0541 = 17344069631;
// N_GEN 1052 obraz.lst:1139 OBJECT 0000201162277777 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0542 = 204509175250468;
// N_GEN 1054 obraz.lst:1141 OBJECT 5640000057477044 [PROVED]
static const long long W_0543 = 238594051145728;
// N_GEN 1056 obraz.lst:1143 OBJECT 6620000152400000 [PROVED]
static const long long W_0544 = 27487851118592;
// N_GEN 1058 obraz.lst:1145 OBJECT 0620000346400000 [PROVED]
static const long long W_0545 = 176471625695232;
// N_GEN 1060 obraz.lst:1147 OBJECT 5010000044000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0546 = 169874574442497;
// N_GEN 1062 obraz.lst:1149 OBJECT 4650000152500001 [PROVED]
static const long long W_0547 = 205608670133793;
// N_GEN 1064 obraz.lst:1151 OBJECT 5657777757577041 [PROVED]
static const long long W_0548 = 567069937885;
// N_GEN 1066 obraz.lst:1153 OBJECT 0010201000110335 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0549 = 12636596568064;
// N_GEN 1068 obraz.lst:1155 OBJECT 0267705766300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_0550 = 222101362593804;
// N_GEN 1070 obraz.lst:1157 OBJECT 6240000064450014 [PROVED]
static const long long W_0551 = 211656001978368;
// N_GEN 1072 obraz.lst:1159 OBJECT 6010000064000000 [PROVED]
static const long long W_0552 = 12636511698945;
// N_GEN 1074 obraz.lst:1161 OBJECT 0267705262500001 [PROVED]
static const long long W_0553 = 240243308264999;
// N_GEN 1076 obraz.lst:1163 OBJECT 6650000103077047 [PROVED]
static const long long W_0554 = 2336680349999;
// N_GEN 1078 obraz.lst:1165 OBJECT 0042001500110457 [TESTED] N2 R:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0555 = 2199258275853;
// N_GEN 1080 obraz.lst:1167 OBJECT 0040001600420015 [PROVED]
static const long long W_0556 = 623674130433;
// N_GEN 1082 obraz.lst:1169 OBJECT 0011046570000001 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0557 = 248764723921926;
// N_GEN 1084 obraz.lst:1171 OBJECT 7044001500102006 [TESTED] N2 R:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0558 = 17310740878;
// N_GEN 1086 obraz.lst:1173 OBJECT 0000200763170616 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0559 = 553413284868;
// N_GEN 1088 obraz.lst:1175 OBJECT 0010033200112004 [TESTED] N2 L:
// +КОМАР/Е35=000332 +extra 00000
static const long long W_0560 = 704441746436;
// N_GEN 1090 obraz.lst:1177 OBJECT 0012200400002004 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 20000
static const long long W_0561 = 549755814920;
// N_GEN 1092 obraz.lst:1179 OBJECT 0010000000002010 [TESTED] N2 R:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0562 = 10462696177665;
// N_GEN 1094 obraz.lst:1181 OBJECT 0230201122400001 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_0563 = 20134873825877;
// N_GEN 1096 obraz.lst:1183 OBJECT 0445000400101125 [TESTED] N2 R:
// +КОМАР/ЧТКПР=001125 +extra 00000
static const long long W_0564 = 13733041078272;
// N_GEN 1098 obraz.lst:1187 OBJECT 0307657102200000 [PROVED]
static const long long W_0565 = 123713261405450;
// N_GEN 1099 obraz.lst:1189 OBJECT 3410207500002412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0566 = 2062826600386;
// N_GEN 1101 obraz.lst:1191 OBJECT 0036011202773702 [TESTED] N2 R:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0567 = 123712892306698;
// N_GEN 1103 obraz.lst:1193 OBJECT 3410204700002412 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0568 = 696489382187;
// N_GEN 1105 obraz.lst:1195 OBJECT 0012105200110453 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 20000
static const long long W_0569 = 28587303075389;
// N_GEN 1107 obraz.lst:1197 OBJECT 0640000002677075 [PROVED]
static const long long W_0570 = 123712892346923;
// N_GEN 1109 obraz.lst:1199 OBJECT 3410204700121053 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0571 = 623493382145;
// N_GEN 1111 obraz.lst:1201 OBJECT 0011045306400001 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0572 = 13158740197376;
// N_GEN 1113 obraz.lst:1203 OBJECT 0277370202200000 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0573 = 9895615984263;
// N_GEN 1115 obraz.lst:1207 OBJECT 0220000053171207 [TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0574 = 559889842176;
// N_GEN 1116 obraz.lst:1208 OBJECT 0010113402200000 [TESTED] N2 L:
// +КОМАР/ЧТКБОБ=001134 +extra 00000
static const long long W_0575 = 899976851805;
// N_GEN 1117 obraz.lst:1210 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0576 = 123163889516547;
// N_GEN 1119 obraz.lst:1212 OBJECT 3400212370440003 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0577 = 256186245578752;
// N_GEN 1121 obraz.lst:1214 OBJECT 7220000212400000 [PROVED]
static const long long W_0578 = 33527791910912;
// N_GEN 1123 obraz.lst:1216 OBJECT 0747711410100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0579 = 623659451652;
// N_GEN 1125 obraz.lst:1218 OBJECT 0011046500002404 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0580 = 10466905194496;
// N_GEN 1127 obraz.lst:1220 OBJECT 0230240412500000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0581 = 2336498950145;
// N_GEN 1129 obraz.lst:1222 OBJECT 0042000214120001 [TESTED] N2 R:
// +КОМАР/ЕNDБОБ=000001 +extra 20000
static const long long W_0582 = 623660236364;
// N_GEN 1131 obraz.lst:1224 OBJECT 0011046502777114 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0583 = 123713643934169;
// N_GEN 1133 obraz.lst:1226 OBJECT 3410212363170731 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0584 = 28587305500672;
// N_GEN 1135 obraz.lst:1228 OBJECT 0640000014100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0585 = 1174775004735;
// N_GEN 1137 obraz.lst:1230 OBJECT 0021060602777077 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0586 = 4449217159182;
// N_GEN 1139 obraz.lst:1232 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0587 = 260566589406982;
// N_GEN 1141 obraz.lst:1234 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0588 = 35734128025679;
// N_GEN 1143 obraz.lst:1236 OBJECT 1010000000360117 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0589 = 623659451653;
// N_GEN 1145 obraz.lst:1238 OBJECT 0011046500002405 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0590 = 35940303111428;
// N_GEN 1147 obraz.lst:1240 OBJECT 1013000100002404 [TESTED] N2 L:
// +КОМАР/СВОТОМ=000001 +extra 30000
static const long long W_0591 = 123507103727186;
// N_GEN 1149 obraz.lst:1242 OBJECT 3405207502677122 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0592 = 571305100349;
// N_GEN 1151 obraz.lst:1244 OBJECT 0010240434002075 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0593 = 549756403712;
// N_GEN 1153 obraz.lst:1246 OBJECT 0010000002200000 [PROVED]
static const long long W_0594 = 35184388900101;
// N_GEN 1154 obraz.lst:1248 OBJECT 1000000100102405 [TESTED] N2 L:
// +КОМАР/СВОТОМ=000001 +extra 00000
static const long long W_0595 = 123850700480561;
// N_GEN 1156 obraz.lst:1252 OBJECT 3412207500360061 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 20000
static const long long W_0596 = 35871568953344;
// N_GEN 1158 obraz.lst:1254 OBJECT 1012000010000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_0597 = 123713643769925;
// N_GEN 1160 obraz.lst:1256 OBJECT 3410212362470105 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0598 = 13681853792256;
// N_GEN 1162 obraz.lst:1258 OBJECT 0307061602200000 [TESTED] N2 L:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0599 = 123713261405450;
// N_GEN 1163 obraz.lst:1260 OBJECT 3410207500002412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0600 = 622851653666;
// N_GEN 1165 obraz.lst:1262 OBJECT 0011040466400042 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0601 = 12576745358397;
// N_GEN 1167 obraz.lst:1264 OBJECT 0267010034102075 [TESTED] N2 L:
// +АРФА/ОШЗАД=070100 +extra 00000
static const long long W_0602 = 623005888576;
// N_GEN 1169 obraz.lst:1266 OBJECT 0011041602670100 [TESTED] N2 L:
// +КОМАР/Е36П25=000416 +extra 10000
static const long long W_0603 = 123712892342482;
// N_GEN 1171 obraz.lst:1268 OBJECT 3410204700110322 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0604 = 13187781002273;
// N_GEN 1173 obraz.lst:1270 OBJECT 0277720500102041 [TESTED] N2 R:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0605 = 123164989359143;
// N_GEN 1175 obraz.lst:1272 OBJECT 3400222534102047 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0606 = 623760866950;
// N_GEN 1177 obraz.lst:1274 OBJECT 0011047302677206 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0607 = 169324807491832;
// N_GEN 1179 obraz.lst:1276 OBJECT 4640000100110370 [TESTED] N2 R:
// +КОМАР/Е5=000370 +extra 10000
static const long long W_0608 = 12637764682813;
// N_GEN 1181 obraz.lst:1278 OBJECT 0267716536302075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0609 = 28587302354944;
// N_GEN 1183 obraz.lst:1280 OBJECT 0640000000100000 [PROVED]
static const long long W_0610 = 123164252831744;
// N_GEN 1185 obraz.lst:1282 OBJECT 3400215142400000 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0611 = 559654961152;
// N_GEN 1187 obraz.lst:1284 OBJECT 0010111602200000 [TESTED] N2 L:
// +КОМАР/ЧТГК=001116 +extra 00000
static const long long W_0612 = 899976851802;
// N_GEN 1188 obraz.lst:1286 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0613 = 256186626211840;
// N_GEN 1190 obraz.lst:1288 OBJECT 7220003066400000 [TESTED] N2 L:
// +КОМАР/ДГК=000030 +extra 00000
static const long long W_0614 = 64321028161536;
// N_GEN 1192 obraz.lst:1290 OBJECT 1647775002200000 [TESTED] N2 L:
// -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
static const long long W_0615 = 229248828739840;
// N_GEN 1193 obraz.lst:1292 OBJECT 6410004700110400 [TESTED] N2 L:
// +КОМАР/LКВА=000050 -literal 00001 +extra 00000
static const long long W_0616 = 13187500638206;
// N_GEN 1195 obraz.lst:1294 OBJECT 0277716422477776 [PROVED]
static const long long W_0617 = 229248175144557;
// N_GEN 1197 obraz.lst:1296 OBJECT 6410000002677155 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0618 = 123714737800453;
// N_GEN 1199 obraz.lst:1298 OBJECT 3410222500002405 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0619 = 229248224523445;
// N_GEN 1201 obraz.lst:1300 OBJECT 6410000277172265 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0620 = 13187384409775;
// N_GEN 1203 obraz.lst:1302 OBJECT 0277715527177257 [PROVED]
static const long long W_0621 = 240243514015337;
// N_GEN 1205 obraz.lst:1304 OBJECT 6650001523777151 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 +extra 00000
static const long long W_0622 = 240243311640167;
// N_GEN 1207 obraz.lst:1306 OBJECT 6650000117777147 [PROVED]
static const long long W_0623 = 229248174461318;
// N_GEN 1209 obraz.lst:1308 OBJECT 6410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0624 = 13187227910144;
// N_GEN 1211 obraz.lst:1310 OBJECT 0277714402200000 [PROVED]
static const long long W_0625 = 554007790763;
// N_GEN 1212 obraz.lst:1312 OBJECT 0010037534002253 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0626 = 123165736595525;
// N_GEN 1214 obraz.lst:1316 OBJECT 3400230176470105 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0627 = 222651088663899;
// N_GEN 1216 obraz.lst:1318 OBJECT 6247777703072533 [TESTED] N2 R:
// +АРФА/ЗПОЗУ=072533 +extra 00000
static const long long W_0628 = 240243945799278;
// N_GEN 1218 obraz.lst:1320 OBJECT 6650004703077156 [TESTED] N2 L:
// +КОМАР/LКВА=000050 -literal 00001 +extra 00000
static const long long W_0629 = 151732628550613;
// N_GEN 1220 obraz.lst:1322 OBJECT 4240000133171725 [TESTED] N2 R:
// +АРФА/ДАЙИМП=071725 +extra 00000
static const long long W_0630 = 12609034166523;
// N_GEN 1222 obraz.lst:1324 OBJECT 0267370500120373 [TESTED] N2 L:
// +РА/КТЛОБЛ=073705 +extra 00000
static const long long W_0631 = 13158814090367;
// N_GEN 1224 obraz.lst:1326 OBJECT 0277370634102177 [TESTED] N2 L:
// +РА/НЕТОБЛ=073706 +extra 00000
static const long long W_0632 = 9895617033127;
// N_GEN 1226 obraz.lst:1329 OBJECT 0220000057171647 [TESTED] N2 R:
// +АРФА/ДАЙГКО=071647 +extra 00000
static const long long W_0633 = 9895621227709;
// N_GEN 1227 obraz.lst:1331 OBJECT 0220000077172275 [TESTED] N2 R:
// +АРФА/ЧЕЙШИФ=072275 +extra 00000
static const long long W_0634 = 12598078636032;
// N_GEN 1228 obraz.lst:1332 OBJECT 0267247000100000 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0635 = 123164252831744;
// N_GEN 1230 obraz.lst:1334 OBJECT 3400215142400000 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0636 = 133608867758080;
// N_GEN 1232 obraz.lst:1336 OBJECT 3630207506400000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0637 = 229248186774439;
// N_GEN 1234 obraz.lst:1338 OBJECT 6410000057171647 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0638 = 117097955393536;
// N_GEN 1236 obraz.lst:1340 OBJECT 3247777602200000 [PROVED]
static const long long W_0639 = 229248175144577;
// N_GEN 1237 obraz.lst:1342 OBJECT 6410000002677201 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0640 = 9895610744495;
// N_GEN 1239 obraz.lst:1345 OBJECT 0220000027177257 [PROVED]
static const long long W_0641 = 240243516112511;
// N_GEN 1240 obraz.lst:1346 OBJECT 6650001533777177 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 +extra 00000
static const long long W_0642 = 229248174428440;
// N_GEN 1242 obraz.lst:1348 OBJECT 6410000000110430 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0643 = 12637701832318;
// N_GEN 1244 obraz.lst:1350 OBJECT 0267716156477176 [PROVED]
static const long long W_0644 = 13690863157248;
// N_GEN 1246 obraz.lst:1352 OBJECT 0307164702200000 [TESTED] N2 L:
// +АРФА/ДАЙГКО=071647 +extra 00000
static const long long W_0645 = 559235759709;
// N_GEN 1247 obraz.lst:1354 OBJECT 0010106503077135 [TESTED] N2 L:
// +КОМАР/ОБЩШИФ=001065 +extra 00000
static const long long W_0646 = 222101365388612;
// N_GEN 1249 obraz.lst:1356 OBJECT 6240000077172504 [TESTED] N2 R:
// +АРФА/ЧТИМЯП=072504 +extra 00000
static const long long W_0647 = 169324798051499;
// N_GEN 1251 obraz.lst:1358 OBJECT 4640000034102253 [TESTED] N2 R:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0648 = 2062256176810;
// N_GEN 1253 obraz.lst:1360 OBJECT 0036005002777252 [PROVED]
static const long long W_0649 = 567500666122;
// N_GEN 1255 obraz.lst:1362 OBJECT 0010204153172412 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0650 = 13188459431061;
// N_GEN 1257 obraz.lst:1364 OBJECT 0277725534102225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0651 = 9895617033472;
// N_GEN 1259 obraz.lst:1367 OBJECT 0220000057172400 [TESTED] N2 R:
// +АРФА/ДАЙБО=072400 +extra 00000
static const long long W_0652 = 229248174428416;
// N_GEN 1260 obraz.lst:1368 OBJECT 6410000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0653 = 123164982575104;
// N_GEN 1262 obraz.lst:1370 OBJECT 3400222502200000 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0654 = 133608867758080;
// N_GEN 1263 obraz.lst:1372 OBJECT 3630207506400000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0655 = 123715114239103;
// N_GEN 1265 obraz.lst:1374 OBJECT 3410225334002177 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0656 = 549763155049;
// N_GEN 1267 obraz.lst:1376 OBJECT 0010000034002151 [TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0657 = 151732604666446;
// N_GEN 1269 obraz.lst:1378 OBJECT 4240000000101116 [TESTED] N2 R:
// +КОМАР/ЧТГК=001116 +extra 00000
static const long long W_0658 = 899976851802;
// N_GEN 1271 obraz.lst:1382 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0659 = 246840360558648;
// N_GEN 1273 obraz.lst:1384 OBJECT 7010000000360070 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0660 = 123163889958936;
// N_GEN 1275 obraz.lst:1386 OBJECT 3400212372200030 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0661 = 239693537640424;
// N_GEN 1277 obraz.lst:1388 OBJECT 6640000012477750 [TESTED] N2 R:
// -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
static const long long W_0662 = 64321397260288;
// N_GEN 1279 obraz.lst:1390 OBJECT 1647777602200000 [PROVED]
static const long long W_0663 = 229248175144609;
// N_GEN 1280 obraz.lst:1392 OBJECT 6410000002677241 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0664 = 567489332485;
// N_GEN 1282 obraz.lst:1394 OBJECT 0010204100002405 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0665 = 229248224523445;
// N_GEN 1284 obraz.lst:1396 OBJECT 6410000277172265 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0666 = 12638458249221;
// N_GEN 1286 obraz.lst:1398 OBJECT 0267723664100005 [TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0667 = 21566096533;
// N_GEN 1288 obraz.lst:1400 OBJECT 0000240534102225 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0668 = 9895621227701;
// N_GEN 1290 obraz.lst:1403 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0669 = 13188251320320;
// N_GEN 1291 obraz.lst:1404 OBJECT 0277724102200000 [PROVED]
static const long long W_0670 = 229248207947013;
// N_GEN 1292 obraz.lst:1406 OBJECT 6410000200002405 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0671 = 123714385278133;
// N_GEN 1294 obraz.lst:1408 OBJECT 3410217777172265 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0672 = 13188256825007;
// N_GEN 1296 obraz.lst:1410 OBJECT 0277724127177257 [PROVED]
static const long long W_0673 = 123713630548215;
// N_GEN 1298 obraz.lst:1412 OBJECT 3410212300130367 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0674 = 123163889008653;
// N_GEN 1300 obraz.lst:1414 OBJECT 3400212366500015 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0675 = 70362701922305;
// N_GEN 1302 obraz.lst:1416 OBJECT 1777722766500001 [PROVED]
static const long long W_0676 = 760142143801;
// N_GEN 1304 obraz.lst:1418 OBJECT 0013037400120471 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0677 = 123163877834390;
// N_GEN 1306 obraz.lst:1420 OBJECT 3400212313777226 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0678 = 229248174461318;
// N_GEN 1308 obraz.lst:1422 OBJECT 6410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0679 = 13187999105277;
// N_GEN 1310 obraz.lst:1424 OBJECT 0277722200100375 [TESTED] N2 R:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0680 = 123163880783535;
// N_GEN 1312 obraz.lst:1426 OBJECT 3400212327177257 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0681 = 13676334088192;
// N_GEN 1314 obraz.lst:1428 OBJECT 0307010502200000 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0682 = 123164981986565;
// N_GEN 1315 obraz.lst:1430 OBJECT 3400222500002405 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0683 = 567522686133;
// N_GEN 1317 obraz.lst:1432 OBJECT 0010204277172265 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0684 = 13147835235982;
// N_GEN 1319 obraz.lst:1434 OBJECT 0277247003077216 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0685 = 549763155093;
// N_GEN 1321 obraz.lst:1436 OBJECT 0010000034002225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0686 = 13737688367104;
// N_GEN 1323 obraz.lst:1438 OBJECT 0307721602200000 [PROVED]
static const long long W_0687 = 553387078761;
// N_GEN 1324 obraz.lst:1440 OBJECT 0010033034132151 [TESTED] N2 L:
// +КОМАР/Е37=000330 +extra 00000
static const long long W_0688 = 123164253126348;
// N_GEN 1326 obraz.lst:1442 OBJECT 3400215143477314 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0689 = 174267321843712;
// N_GEN 1328 obraz.lst:1446 OBJECT 4747730564100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ГК
static const long long W_0690 = 123165364748288;
// N_GEN 1330 obraz.lst:1448 OBJECT 3400225364100000 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0691 = 622777599169;
// N_GEN 1332 obraz.lst:1450 OBJECT 0011040034002301 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0692 = 123713261441261;
// N_GEN 1334 obraz.lst:1452 OBJECT 3410207500110355 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0693 = 12638995120133;
// N_GEN 1336 obraz.lst:1454 OBJECT 0267727664100005 [TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0694 = 623207218873;
// N_GEN 1338 obraz.lst:1456 OBJECT 0011043202677271 [TESTED] N2 L:
// +КОМАР/Е24П13=000432 +extra 10000
static const long long W_0695 = 553605190849;
// N_GEN 1340 obraz.lst:1458 OBJECT 0010034534152301 [TESTED] N2 L:
// +КОМАР/Е24=000345 +extra 00000
static const long long W_0696 = 123165720772608;
// N_GEN 1342 obraz.lst:1460 OBJECT 3400230102200000 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0697 = 229248207982881;
// N_GEN 1343 obraz.lst:1462 OBJECT 6410000200110441 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0698 = 124059080721601;
// N_GEN 1345 obraz.lst:1464 OBJECT 3415230134002301 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 50000
static const long long W_0699 = 229248224760107;
// N_GEN 1347 obraz.lst:1466 OBJECT 6410000300110453 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0700 = 124059080721601;
// N_GEN 1349 obraz.lst:1468 OBJECT 3415230134002301 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 50000
static const long long W_0701 = 13738527227904;
// N_GEN 1351 obraz.lst:1470 OBJECT 0307730002200000 [PROVED]
static const long long W_0702 = 229248208068696;
// N_GEN 1352 obraz.lst:1472 OBJECT 6410000200360130 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0703 = 124059080721601;
// N_GEN 1354 obraz.lst:1474 OBJECT 3415230134002301 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 50000
static const long long W_0704 = 222651104425307;
// N_GEN 1356 obraz.lst:1476 OBJECT 6247777777172533 [TESTED] N2 R:
// +АРФА/ЗПОЗУ=072533 +extra 00000
static const long long W_0705 = 29137092280320;
// N_GEN 1358 obraz.lst:1478 OBJECT 0650000202200000 [PROVED]
static const long long W_0706 = 123714006983741;
// N_GEN 1359 obraz.lst:1480 OBJECT 3410215134122075 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0707 = 622843363328;
// N_GEN 1361 obraz.lst:1482 OBJECT 0011040426700000 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0708 = 13676334088192;
// N_GEN 1363 obraz.lst:1484 OBJECT 0307010502200000 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0709 = 123713637844139;
// N_GEN 1364 obraz.lst:1486 OBJECT 3410212334002253 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0710 = 691440156362;
// N_GEN 1366 obraz.lst:1488 OBJECT 0012037502677312 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0711 = 123715107020855;
// N_GEN 1368 obraz.lst:1490 OBJECT 3410225300360067 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0712 = 899762147547;
// N_GEN 1370 obraz.lst:1492 OBJECT 0015057600150333 [TESTED] N2 L:
// +КОМАР/ЕЕ=000576 +extra 50000
static const long long W_0713 = 123165351673856;
// N_GEN 1372 obraz.lst:1494 OBJECT 3400225302200000 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0714 = 222101365388635;
// N_GEN 1373 obraz.lst:1496 OBJECT 6240000077172533 [TESTED] N2 R:
// +АРФА/ЗПОЗУ=072533 +extra 00000
static const long long W_0715 = 29137075732162;
// N_GEN 1375 obraz.lst:1498 OBJECT 0650000103077302 [PROVED]
static const long long W_0716 = 2062866752573;
// N_GEN 1377 obraz.lst:1500 OBJECT 0036011434122075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 20000
static const long long W_0717 = 623011135488;
// N_GEN 1379 obraz.lst:1502 OBJECT 0011041626700000 [TESTED] N2 L:
// +КОМАР/Е36П25=000416 +extra 10000
static const long long W_0718 = 553387033705;
// N_GEN 1381 obraz.lst:1504 OBJECT 0010033034002151 [TESTED] N2 L:
// +КОМАР/Е37=000330 +extra 00000
static const long long W_0719 = 151732622229169;
// N_GEN 1383 obraz.lst:1506 OBJECT 4240000103077261 [PROVED]
static const long long W_0720 = 123714368823384;
// N_GEN 1385 obraz.lst:1508 OBJECT 3410217700360130 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0721 = 123163887072149;
// N_GEN 1387 obraz.lst:1512 OBJECT 3400212357171625 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0722 = 123164251750911;
// N_GEN 1389 obraz.lst:1514 OBJECT 3400215136300777 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0723 = 553178403875;
// N_GEN 1391 obraz.lst:1516 OBJECT 0010031400112043 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0724 = 13189173277885;
// N_GEN 1393 obraz.lst:1518 OBJECT 0277732777172275 [TESTED] N2 R:
// +АРФА/ЧЕЙШИФ=072275 +extra 00000
static const long long W_0725 = 623793709373;
// N_GEN 1395 obraz.lst:1520 OBJECT 0011047500120475 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_0726 = 13147835006976;
// N_GEN 1397 obraz.lst:1522 OBJECT 0277247002200000 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0727 = 231172394222631;
// N_GEN 1398 obraz.lst:1524 OBJECT 6444000434102047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0728 = 2062993719309;
// N_GEN 1400 obraz.lst:1526 OBJECT 0036012400400015 [PROVED]
static const long long W_0729 = 123712892428356;
// N_GEN 1402 obraz.lst:1528 OBJECT 3410204700360104 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0730 = 623499019325;
// N_GEN 1404 obraz.lst:1530 OBJECT 0011045334002075 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0731 = 242437415567360;
// N_GEN 1406 obraz.lst:1532 OBJECT 6707733402200000 [PROVED]
static const long long W_0732 = 9895605501675;
// N_GEN 1408 obraz.lst:1536 OBJECT 0220000003177353 [PROVED]
static const long long W_0733 = 9895605501671;
// N_GEN 1409 obraz.lst:1538 OBJECT 0220000003177347 [PROVED]
static const long long W_0734 = 70918551142114;
// N_GEN 1410 obraz.lst:1539 OBJECT 2010000303077342 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0735 = 123713262188482;
// N_GEN 1412 obraz.lst:1541 OBJECT 3410207502773702 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0736 = 70918684586236;
// N_GEN 1414 obraz.lst:1543 OBJECT 2010001300130374 [TESTED] N2 L:
// +КОМАР/ПОСЗОН=000013 +extra 00000
static const long long W_0737 = 123163506409182;
// N_GEN 1416 obraz.lst:1545 OBJECT 3400207503077336 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0738 = 623499043901;
// N_GEN 1418 obraz.lst:1547 OBJECT 0011045334062075 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0739 = 13189391618347;
// N_GEN 1420 obraz.lst:1549 OBJECT 0277734500110453 [TESTED] N2 R:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0740 = 123163506409195;
// N_GEN 1422 obraz.lst:1551 OBJECT 3400207503077353 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0741 = 692211200252;
// N_GEN 1424 obraz.lst:1553 OBJECT 0012045300130374 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 20000
static const long long W_0742 = 623499019325;
// N_GEN 1426 obraz.lst:1555 OBJECT 0011045334002075 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0743 = 70918550360363;
// N_GEN 1428 obraz.lst:1557 OBJECT 2010000300110453 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0744 = 123507110315157;
// N_GEN 1430 obraz.lst:1559 OBJECT 3405207534002225 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0745 = 13158739734535;
// N_GEN 1432 obraz.lst:1561 OBJECT 0277370200370007 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0746 = 12608984608837;
// N_GEN 1434 obraz.lst:1563 OBJECT 0267370203070105 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0747 = 70918550360363;
// N_GEN 1436 obraz.lst:1565 OBJECT 2010000300110453 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0748 = 123919427175573;
// N_GEN 1438 obraz.lst:1567 OBJECT 3413207534002225 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 30000
static const long long W_0749 = 123713262153797;
// N_GEN 1440 obraz.lst:1569 OBJECT 3410207502670105 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0750 = 567506149765;
// N_GEN 1442 obraz.lst:1571 OBJECT 0010204200120605 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0751 = 622771011317;
// N_GEN 1444 obraz.lst:1573 OBJECT 0011040002677365 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0752 = 133599235965132;
// N_GEN 1446 obraz.lst:1577 OBJECT 3630077700100314 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0753 = 636243148533;
// N_GEN 1448 obraz.lst:1579 OBJECT 0011204302777365 [TESTED] N2 L:
// +КОМАР/ШКУПР=002043 +extra 10000
static const long long W_0754 = 123714737820216;
// N_GEN 1450 obraz.lst:1581 OBJECT 3410222500051070 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0755 = 13189674303501;
// N_GEN 1452 obraz.lst:1583 OBJECT 0277736566400015 [TESTED] N2 R:
// +АРФА/ОШДЛИН=000015 +extra 00000
static const long long W_0756 = 13676132761600;
// N_GEN 1454 obraz.lst:1585 OBJECT 0307007102200000 [TESTED] N2 L:
// +АРФА/КОЗАД=070071 +extra 00000
static const long long W_0757 = 70918584000540;
// N_GEN 1455 obraz.lst:1587 OBJECT 2010000500360034 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0758 = 13189722566713;
// N_GEN 1457 obraz.lst:1589 OBJECT 0277737056470071 [TESTED] N2 R:
// +АРФА/КОЗАД=070071 +extra 00000
static const long long W_0759 = 13694436704256;
// N_GEN 1459 obraz.lst:1591 OBJECT 0307217402200000 [TESTED] N2 L:
// +АРФА/ВТОБЛ=072174 +extra 00000
static const long long W_0760 = 897017971751;
// N_GEN 1460 obraz.lst:1593 OBJECT 0015033234002047 [TESTED] N2 L:
// +КОМАР/Е35=000332 +extra 50000
static const long long W_0761 = 566113636603;
// N_GEN 1462 obraz.lst:1595 OBJECT 0010171700110373 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0762 = 13190096258083;
// N_GEN 1464 obraz.lst:1597 OBJECT 0277741700102043 [TESTED] N2 R:
// +КОМАР/ШКУПР=002043 +extra 00000
static const long long W_0763 = 133599235969228;
// N_GEN 1466 obraz.lst:1599 OBJECT 3630077700110314 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0764 = 13190096258081;
// N_GEN 1468 obraz.lst:1601 OBJECT 0277741700102041 [TESTED] N2 R:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0765 = 9895615984906;
// N_GEN 1470 obraz.lst:1604 OBJECT 0220000053172412 [TESTED] N2 R:
// +АРФА/ГДЕБЮД=072412 +extra 00000
static const long long W_0766 = 13147864858625;
// N_GEN 1471 obraz.lst:1605 OBJECT 0277247164100001 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0767 = 622771011333;
// N_GEN 1473 obraz.lst:1607 OBJECT 0011040002677405 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0768 = 229385613381888;
// N_GEN 1475 obraz.lst:1609 OBJECT 6412000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0769 = 13179624128512;
// N_GEN 1477 obraz.lst:1611 OBJECT 0277623664100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0770 = 21558756386;
// N_GEN 1479 obraz.lst:1613 OBJECT 0000240500102042 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0771 = 9895621227701;
// N_GEN 1481 obraz.lst:1616 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0772 = 13179611054080;
// N_GEN 1482 obraz.lst:1617 OBJECT 0277623602200000 [PROVED]
static const long long W_0773 = 123714750182654;
// N_GEN 1483 obraz.lst:1619 OBJECT 3410222557172376 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0774 = 231172360635541;
// N_GEN 1485 obraz.lst:1621 OBJECT 6444000234002225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0775 = 9895617032735;
// N_GEN 1487 obraz.lst:1624 OBJECT 0220000057171037 [TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0776 = 37658495582210;
// N_GEN 1488 obraz.lst:1625 OBJECT 1044001520100002 [TESTED] N2 R:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0777 = 2062943293755;
// N_GEN 1490 obraz.lst:1627 OBJECT 0036012100110473 [TESTED] N2 R:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0778 = 257285737477413;
// N_GEN 1492 obraz.lst:1629 OBJECT 7240000077172445 [TESTED] N2 R:
// +АРФА/ТИПТИП=072445 +extra 00000
static const long long W_0779 = 2199056610589;
// N_GEN 1494 obraz.lst:1631 OBJECT 0040000177172435 [TESTED] N2 R:
// +АРФА/ДАЙРЕС=072435 +extra 00000
static const long long W_0780 = 12598128972056;
// N_GEN 1496 obraz.lst:1633 OBJECT 0267247300110430 [TESTED] N2 L:
// +АРФА/ОШГРУ=072473 +extra 00000
static const long long W_0781 = 123507103757626;
// N_GEN 1498 obraz.lst:1635 OBJECT 3405207502772472 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0782 = 9895618082095;
// N_GEN 1500 obraz.lst:1638 OBJECT 0220000063172457 [TESTED] N2 R:
// +АРФА/ЗАПРЕС=072457 +extra 00000
static const long long W_0783 = 123714011984415;
// N_GEN 1501 obraz.lst:1641 OBJECT 3410215157171037 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0784 = 123714013032921;
// N_GEN 1503 obraz.lst:1643 OBJECT 3410215163170731 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0785 = 70918533668945;
// N_GEN 1505 obraz.lst:1645 OBJECT 2010000200360121 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0786 = 898671616317;
// N_GEN 1507 obraz.lst:1647 OBJECT 0015047500120475 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 50000
static const long long W_0787 = 623775449088;
// N_GEN 1509 obraz.lst:1649 OBJECT 0011047372400000 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0788 = 9895621227813;
// N_GEN 1511 obraz.lst:1652 OBJECT 0220000077172445 [TESTED] N2 R:
// +АРФА/ТИПТИП=072445 +extra 00000
static const long long W_0789 = 2062380225597;
// N_GEN 1512 obraz.lst:1653 OBJECT 0036005734152075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0790 = 124056503975938;
// N_GEN 1514 obraz.lst:1655 OBJECT 3415204766400002 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 50000
static const long long W_0791 = 275414290068105;
// N_GEN 1516 obraz.lst:1657 OBJECT 7647634273171211 [TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_0792 = 13179517174867;
// N_GEN 1518 obraz.lst:1659 OBJECT 0277623034102123 [TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0793 = 9895617033109;
// N_GEN 1520 obraz.lst:1662 OBJECT 0220000057171625 [TESTED] N2 R:
// +АРФА/ДАЙГК=071625 +extra 00000
static const long long W_0794 = 123164251161661;
// N_GEN 1521 obraz.lst:1663 OBJECT 3400215134102075 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0795 = 229454396784643;
// N_GEN 1523 obraz.lst:1665 OBJECT 6413000364000003 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 30000
static const long long W_0796 = 123714013032846;
// N_GEN 1525 obraz.lst:1667 OBJECT 3410215163170616 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0797 = 2336687653993;
// N_GEN 1527 obraz.lst:1669 OBJECT 0042001534002151 [TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0798 = 553730764934;
// N_GEN 1529 obraz.lst:1671 OBJECT 0010035473170206 [TESTED] N2 L:
// +КОМАР/ЕТАФ=000354 +extra 00000
static const long long W_0799 = 10467342417920;
// N_GEN 1531 obraz.lst:1673 OBJECT 0230243616400000 [TESTED] N2 L:
// +КОМАР/АСВОБ=002436 +extra 00000
static const long long W_0800 = 123713630625832;
// N_GEN 1533 obraz.lst:1675 OBJECT 3410212300360050 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0801 = 9895621227376;
// N_GEN 1535 obraz.lst:1678 OBJECT 0220000077171560 [TESTED] N2 R:
// +АРФА/ДАЙОБЛ=071560 +extra 00000
static const long long W_0802 = 262230534930436;
// N_GEN 1536 obraz.lst:1679 OBJECT 7347751570440004 [PROVED]
static const long long W_0803 = 248764597044307;
// N_GEN 1538 obraz.lst:1681 OBJECT 7044000534102123 [TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0804 = 9895617033127;
// N_GEN 1540 obraz.lst:1684 OBJECT 0220000057171647 [TESTED] N2 R:
// +АРФА/ДАЙГКО=071647 +extra 00000
static const long long W_0805 = 229248232064149;
// N_GEN 1541 obraz.lst:1685 OBJECT 6410000334002225 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0806 = 229248241537245;
// N_GEN 1543 obraz.lst:1687 OBJECT 6410000400110335 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0807 = 12641276821508;
// N_GEN 1545 obraz.lst:1689 OBJECT 0267750664100004 [TESTED] N2 R:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0808 = 1174774272394;
// N_GEN 1547 obraz.lst:1691 OBJECT 0021060600150612 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0809 = 9895618081114;
// N_GEN 1549 obraz.lst:1694 OBJECT 0220000063170532 [TESTED] N2 R:
// +АРФА/ОБМАН=070532 +extra 00000
static const long long W_0810 = 248764731262035;
// N_GEN 1550 obraz.lst:1695 OBJECT 7044001534102123 [TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0811 = 2062271968489;
// N_GEN 1552 obraz.lst:1697 OBJECT 0036005077172351 [TESTED] N2 R:
// +АРФА/ДАЙКПР=072351 +extra 00000
static const long long W_0812 = 2336681099055;
// N_GEN 1554 obraz.lst:1699 OBJECT 0042001502777457 [PROVED]
static const long long W_0813 = 4449217159182;
// N_GEN 1556 obraz.lst:1701 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0814 = 260566589406988;
// N_GEN 1558 obraz.lst:1703 OBJECT 7317574300077414 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0815 = 231172425678848;
// N_GEN 1560 obraz.lst:1707 OBJECT 6444000624100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0816 = 623542011140;
// N_GEN 1562 obraz.lst:1709 OBJECT 0011045600002404 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0817 = 106102872117550;
// N_GEN 1564 obraz.lst:1711 OBJECT 3010000000110456 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_0818 = 761232643332;
// N_GEN 1566 obraz.lst:1713 OBJECT 0013047500052404 [TESTED] N2 L:
// +КОМАР/В3=000475 +КОМАР/LЗГТАФ=000004 +extra 30000
static const long long W_0819 = 12640995311616;
// N_GEN 1568 obraz.lst:1715 OBJECT 0267746602200000 [PROVED]
static const long long W_0820 = 4449217159182;
// N_GEN 1570 obraz.lst:1718 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0821 = 260566589406982;
// N_GEN 1572 obraz.lst:1720 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0822 = 2130421350413;
// N_GEN 1574 obraz.lst:1722 OBJECT 0037000700400015 [PROVED]
static const long long W_0823 = 244638105042944;
// N_GEN 1576 obraz.lst:1724 OBJECT 6747747726300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0824 = 28587307716609;
// N_GEN 1578 obraz.lst:1726 OBJECT 0640000024450001 [PROVED]
static const long long W_0825 = 88716849709056;
// N_GEN 1580 obraz.lst:1728 OBJECT 2413000024000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0826 = 9895618081500;
// N_GEN 1582 obraz.lst:1731 OBJECT 0220000063171334 [TESTED] N2 R:
// +АРФА/ВСТТАФ=071334 +extra 00000
static const long long W_0827 = 12641129529344;
// N_GEN 1583 obraz.lst:1732 OBJECT 0267747602200000 [PROVED]
static const long long W_0828 = 4449217159182;
// N_GEN 1585 obraz.lst:1735 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0829 = 260566589406982;
// N_GEN 1587 obraz.lst:1737 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0830 = 2336512541982;
// N_GEN 1589 obraz.lst:1739 OBJECT 0042000300002436 [TESTED] N2 R:
// +КОМАР/АСВОБ=002436 +extra 00000
static const long long W_0831 = 240243314360320;
// N_GEN 1591 obraz.lst:1741 OBJECT 6650000132300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_0832 = 117097994223616;
// N_GEN 1593 obraz.lst:1743 OBJECT 3250000026300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0833 = 99505802903552;
// N_GEN 1595 obraz.lst:1745 OBJECT 2650000002200000 [PROVED]
static const long long W_0834 = 100055548362751;
// N_GEN 1596 obraz.lst:1747 OBJECT 2657777732577777 [PROVED]
static const long long W_0835 = 106102877323264;
// N_GEN 1598 obraz.lst:1749 OBJECT 3010000024000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0836 = 240793044320066;
// N_GEN 1600 obraz.lst:1751 OBJECT 6657777767577502 [PROVED]
static const long long W_0837 = 13740842483712;
// N_GEN 1602 obraz.lst:1753 OBJECT 0307751202200000 [PROVED]
static const long long W_0838 = 229248241537282;
// N_GEN 1603 obraz.lst:1755 OBJECT 6410000400110402 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0839 = 21555609603;
// N_GEN 1605 obraz.lst:1757 OBJECT 0000240464100003 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0840 = 623491732740;
// N_GEN 1607 obraz.lst:1759 OBJECT 0011045300152404 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0841 = 87960930811904;
// N_GEN 1609 obraz.lst:1761 OBJECT 2400000002200000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФ
static const long long W_0842 = 123714742034433;
// N_GEN 1610 obraz.lst:1763 OBJECT 3410222520120001 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0843 = 623495913473;
// N_GEN 1612 obraz.lst:1765 OBJECT 0011045320120001 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0844 = 70368761544704;
// N_GEN 1614 obraz.lst:1767 OBJECT 2000000102200000 [TESTED] N2 L:
// +КОМАР/СЧЭ70=000001 +extra 00000
static const long long W_0845 = 13729299759104;
// N_GEN 1615 obraz.lst:1771 OBJECT 0307623202200000 [PROVED]
static const long long W_0846 = 567547625983;
// N_GEN 1616 obraz.lst:1773 OBJECT 0010204436300777 [TESTED] N2 L:
// +КОМАР/ШКЕNQ=002044 +extra 00000
static const long long W_0847 = 621898627347;
// N_GEN 1618 obraz.lst:1775 OBJECT 0011031402774423 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0848 = 133599236150418;
// N_GEN 1620 obraz.lst:1777 OBJECT 3630077700652222 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0849 = 2199255207936;
// N_GEN 1622 obraz.lst:1779 OBJECT 0040001564650000 [PROVED]
static const long long W_0850 = 123165364932610;
// N_GEN 1624 obraz.lst:1781 OBJECT 3400225364650002 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0851 = 123165720219928;
// N_GEN 1626 obraz.lst:1783 OBJECT 3400230100110430 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0852 = 2062262785085;
// N_GEN 1628 obraz.lst:1785 OBJECT 0036005034152075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0853 = 123163505623600;
// N_GEN 1630 obraz.lst:1787 OBJECT 3400207500101060 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0854 = 623760236588;
// N_GEN 1632 obraz.lst:1789 OBJECT 0011047300360054 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0855 = 124056866128957;
// N_GEN 1634 obraz.lst:1791 OBJECT 3415207534002075 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0856 = 553991013415;
// N_GEN 1636 obraz.lst:1793 OBJECT 0010037434002047 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0857 = 9895620178111;
// N_GEN 1638 obraz.lst:1796 OBJECT 0220000073170277 [TESTED] N2 R:
// +АРФА/ЕNQ=070277 +extra 00000
static const long long W_0858 = 553206477375;
// N_GEN 1639 obraz.lst:1797 OBJECT 0010031553171077 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_0859 = 63771679260672;
// N_GEN 1641 obraz.lst:1799 OBJECT 1640000022400000 [PROVED]
static const long long W_0860 = 9895611790347;
// N_GEN 1643 obraz.lst:1802 OBJECT 0220000033172013 [TESTED] N2 R:
// +АРФА/ДАЙИМУ=072013 +extra 00000
static const long long W_0861 = 240226883338083;
// N_GEN 1644 obraz.lst:1803 OBJECT 6647605602777543 [PROVED]
static const long long W_0862 = 240238197769343;
// N_GEN 1646 obraz.lst:1805 OBJECT 6647732034102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0863 = 2062262731903;
// N_GEN 1648 obraz.lst:1807 OBJECT 0036005034002177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0864 = 123713261441323;
// N_GEN 1650 obraz.lst:1809 OBJECT 3410207500110453 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0865 = 2062590988519;
// N_GEN 1652 obraz.lst:1811 OBJECT 0036007400150347 [TESTED] N2 R:
// +КОМАР/Е22=000347 +extra 50000
static const long long W_0866 = 123163137081344;
// N_GEN 1654 obraz.lst:1813 OBJECT 3400204702200000 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0867 = 133599235965132;
// N_GEN 1658 obraz.lst:1818 OBJECT 3630077700100314 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0868 = 911120270371;
// N_GEN 1660 obraz.lst:1820 OBJECT 0015204300002043 [TESTED] N2 L:
// +КОМАР/ШКУПР=002043 +extra 50000
static const long long W_0869 = 275425112760335;
// N_GEN 1662 obraz.lst:1822 OBJECT 7647755000420017 [PROVED]
static const long long W_0870 = 124059449820375;
// N_GEN 1664 obraz.lst:1824 OBJECT 3415232734002327 [TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 50000
static const long long W_0871 = 241892558700544;
// N_GEN 1666 obraz.lst:1826 OBJECT 6700000002200000 [PROVED]
static const long long W_0872 = 245189050400773;
// N_GEN 1667 obraz.lst:1828 OBJECT 6757760620100005 [TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0873 = 623633237119;
// N_GEN 1669 obraz.lst:1830 OBJECT 0011046334002177 [TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 10000
static const long long W_0874 = 133599251267584;
// N_GEN 1671 obraz.lst:1832 OBJECT 3630077772400000 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0875 = 123713630625832;
// N_GEN 1673 obraz.lst:1836 OBJECT 3410212300360050 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0876 = 247013954326784;
// N_GEN 1675 obraz.lst:1838 OBJECT 7012415300110400 [TESTED] N2 L:
// +КОМАР/УПРО=004154 -literal 00001 +extra 20000
static const long long W_0877 = 247013968971883;
// N_GEN 1677 obraz.lst:1840 OBJECT 7012415370004153 [TESTED] N2 L:
// +КОМАР/УПРО=004154 -literal 00001 +extra 20000
static const long long W_0878 = 9895620178063;
// N_GEN 1679 obraz.lst:1843 OBJECT 0220000073170217 [TESTED] N2 R:
// +АРФА/ДАЙЛИС=070217 +extra 00000
static const long long W_0879 = 2199094706181;
// N_GEN 1680 obraz.lst:1844 OBJECT 0040000420440005 [PROVED]
static const long long W_0880 = 567510302720;
// N_GEN 1682 obraz.lst:1846 OBJECT 0010204220000000 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0881 = 567489368320;
// N_GEN 1684 obraz.lst:1848 OBJECT 0010204100110400 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0882 = 70368766885890;
// N_GEN 1686 obraz.lst:1850 OBJECT 2000000126500002 [TESTED] N2 L:
// +КОМАР/УШИФРЗ=000001 +extra 00000
static const long long W_0883 = 10463096733696;
// N_GEN 1688 obraz.lst:1852 OBJECT 0230204112400000 [TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0884 = 51125112373248;
// N_GEN 1690 obraz.lst:1854 OBJECT 1347757612300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0885 = 46729230450558;
// N_GEN 1692 obraz.lst:1856 OBJECT 1247777713477576 [PROVED]
static const long long W_0886 = 10463097815039;
// N_GEN 1694 obraz.lst:1858 OBJECT 0230204116477777 [TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0887 = 37727046828032;
// N_GEN 1696 obraz.lst:1860 OBJECT 1045000316300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0888 = 549755851007;
// N_GEN 1698 obraz.lst:1862 OBJECT 0010000000110377 [TESTED] N2 R:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0889 = 87960933400576;
// N_GEN 1700 obraz.lst:1864 OBJECT 2400000014100000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФУОБ
static const long long W_0890 = 622741946369;
// N_GEN 1702 obraz.lst:1866 OBJECT 0011037624000001 [TESTED] N2 L:
// +КОМАР/Е48П16=000376 +extra 10000
static const long long W_0891 = 53326335967234;
// N_GEN 1704 obraz.lst:1868 OBJECT 1410000124000002 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0892 = 99505855463422;
// N_GEN 1706 obraz.lst:1870 OBJECT 2650000312577776 [TESTED] N2 L:
// +КОМАР/LУОБЛ=000003 +extra 00000
static const long long W_0893 = 51674731839488;
// N_GEN 1708 obraz.lst:1872 OBJECT 1357756602200000 [PROVED]
static const long long W_0894 = 554005692416;
// N_GEN 1709 obraz.lst:1874 OBJECT 0010037524000000 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0895 = 72842863476736;
// N_GEN 1711 obraz.lst:1876 OBJECT 2044001500100000 [PROVED]
static const long long W_0896 = 125619463094783;
// N_GEN 1713 obraz.lst:1878 OBJECT 3444001736300777 [TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0897 = 134140418764842;
// N_GEN 1715 obraz.lst:1880 OBJECT 3640000000530052 [PROVED]
static const long long W_0898 = 266356810022789;
// N_GEN 1717 obraz.lst:1882 OBJECT 7444000702677605 [PROVED]
static const long long W_0899 = 4449217159182;
// N_GEN 1719 obraz.lst:1884 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0900 = 260566589406982;
// N_GEN 1721 obraz.lst:1886 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0901 = 123714369515588;
// N_GEN 1723 obraz.lst:1888 OBJECT 3410217703070104 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0902 = 567530848767;
// N_GEN 1725 obraz.lst:1890 OBJECT 0010204336300777 [TESTED] N2 L:
// +КОМАР/ШКУПР=002043 +extra 00000
static const long long W_0903 = 690617320483;
// N_GEN 1727 obraz.lst:1892 OBJECT 0012031400002043 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 20000
static const long long W_0904 = 13676132761600;
// N_GEN 1729 obraz.lst:1894 OBJECT 0307007102200000 [TESTED] N2 L:
// +АРФА/КОЗАД=070071 +extra 00000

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
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠^")) return 0x9c;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
    // --- WORD 0000 @ 076000 ---
// GENERATED/FROM-LST obraz.lst:21 N_GEN 0032 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:22 N_GEN 0033 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170535
    emit_word(W_0000, f);
    // --- WORD 0001 @ 076001 ---
// GENERATED/FROM-LST obraz.lst:23 N_GEN 0034 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:24 N_GEN 0035 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000111470440015
    emit_word(W_0001, f);
    // --- WORD 0002 @ 076002 ---
// GENERATED/FROM-LST obraz.lst:25 N_GEN 0036 КОМАНДА 15 010 0000 СЧ КВАС(М15)
// GENERATED/FROM-LST obraz.lst:26 N_GEN 0037 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/КВАС=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000300210606
    // TEXT ∨^ 0^ 3 1 ↑ 6^
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 076003 ---
// GENERATED/FROM-LST obraz.lst:27 N_GEN 0038 КОМАНДА 00 27 76033  ПЕ    G76033
// GENERATED/FROM-LST obraz.lst:28 N_GEN 0039 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277603300101114
    // TEXT - ␤^ ’ _ 2^ Z
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 076004 ---
// GENERATED/FROM-LST obraz.lst:30 N_GEN 0040 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170731
    emit_word(W_0004, f);
    // --- WORD 0005 @ 076005 ---
// GENERATED/FROM-LST obraz.lst:31 N_GEN 0041 КОМАНДА 00 010 0000  СЧ    КЛГК
// GENERATED/FROM-LST obraz.lst:32 N_GEN 0042 КОМАНДА 15 24 0000 УИА НЗОБР(М15)
// GENERATED/N2 L: +КОМАР/КЛГК=001124 +extra 00000
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010112466400002
    emit_word(W_0005, f);
    // --- WORD 0006 @ 076006 ---
// GENERATED/FROM-LST obraz.lst:33 N_GEN 0043 КОМАНДА 17 24 76237 УИА
// ДАЙЗОН(М17)
// GENERATED/FROM-LST obraz.lst:34 N_GEN 0044 КОМАНДА 16 31 0000 ПВ МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647623773171211
    emit_word(W_0006, f);
    // --- WORD 0007 @ 076007 ---
// GENERATED/FROM-LST obraz.lst:35 N_GEN 0045 КОМАНДА 11 26 00000  ПО    0(М11)
// GENERATED/FROM-LST obraz.lst:36 N_GEN 0046 КОМАНДА 16 31 0000 ПВ ДАЙЛИС(М16)
// GENERATED/N2 R: +АРФА/ДАЙЛИС=070217 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4660000073170217
    emit_word(W_0007, f);
    // --- WORD 0008 @ 076010 ---
// GENERATED/FROM-LST obraz.lst:37 N_GEN 0047 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST obraz.lst:38 N_GEN 0048 КОМАНДА 14 044 0015 УИИ М15(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001460440015
    // TEXT 2 _ / I^ F ,
    emit_text_word(TEXT_02, f);
    // --- WORD 0009 @ 076011 ---
// GENERATED/FROM-LST obraz.lst:39 N_GEN 0049 КОМАНДА 16 24 76001 УИА -1023(М16)
// GENERATED/FROM-LST obraz.lst:40 N_GEN 0050 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247600100100000
    emit_word(W_0009, f);
    // === SECTION: G76012 ===
    // --- WORD 0010 @ 076012 ---
// GENERATED/FROM-LST obraz.lst:41 N_GEN 0051 КОМАНДА 15 000 0000 G76012 ЗП
// ГК(М15)
// GENERATED/FROM-LST obraz.lst:42 N_GEN 0052 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000066500001
    emit_word(W_0010, f);
    // --- WORD 0011 @ 076013 ---
// GENERATED/FROM-LST obraz.lst:43 N_GEN 0053 КОМАНДА 16 37 76012 ЦИКЛ
// G76012(М16)
// GENERATED/FROM-LST obraz.lst:44 N_GEN 0054 КОМАНДА 00 010 0000  СЧ    РЯМОТВ
// GENERATED/N2 R: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7377601200102002
    emit_word(W_0011, f);
    // --- WORD 0012 @ 076014 ---
// GENERATED/FROM-LST obraz.lst:45 N_GEN 0055 КОМАНДА 00 011 0000  И     Е32П1
// GENERATED/FROM-LST obraz.lst:46 N_GEN 0056 КОМАНДА 14 000 0000  ЗП    ГК(М14)
// GENERATED/N2 L: +КОМАР/Е32П1=000422 +extra 10000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042260000000
    // TEXT _ ↑^ ( F^ _ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0013 @ 076015 ---
// GENERATED/FROM-LST obraz.lst:47 N_GEN 0057 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:48 N_GEN 0058 КОМАНДА 14 000 0000 ЗП ОТНОМ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/ОТНОМ=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222560000001
    emit_word(W_0013, f);
    // --- WORD 0014 @ 076016 ---
// GENERATED/FROM-LST obraz.lst:49 N_GEN 0059 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST obraz.lst:50 N_GEN 0060 КОМАНДА 14 000 0000 ЗП ШКВА(М14)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКВА=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043060000002
    // TEXT _ 1^ ] F^ _ 2
    emit_text_word(TEXT_04, f);
    // --- WORD 0015 @ 076017 ---
// GENERATED/FROM-LST obraz.lst:51 N_GEN 0061 КОМАНДА 00 010 0000  СЧ    РЯМОТВ
// GENERATED/FROM-LST obraz.lst:52 N_GEN 0062 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200200110402
    // TEXT _ 4^ 2 _ ↑^ 2
    emit_text_word(TEXT_05, f);
    // --- WORD 0016 @ 076020 ---
// GENERATED/FROM-LST obraz.lst:53 N_GEN 0063 КОМАНДА 00 000 0000  ЗП    РЯМОТВ
// GENERATED/FROM-LST obraz.lst:54 N_GEN 0064 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200200210606
    // TEXT _ 4 2 1 ↑ 6^
    emit_text_word(TEXT_06, f);
    // --- WORD 0017 @ 076021 ---
// GENERATED/FROM-LST obraz.lst:55 N_GEN 0065 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:56 N_GEN 0066 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061234002225
    emit_word(W_0017, f);
    // --- WORD 0018 @ 076022 ---
// GENERATED/FROM-LST obraz.lst:57 N_GEN 0067 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST obraz.lst:58 N_GEN 0068 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360054
    emit_word(W_0018, f);
    // --- WORD 0019 @ 076023 ---
// GENERATED/FROM-LST obraz.lst:59 N_GEN 0069 КОМАНДА 07 015 0000 ИЛИ РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:60 N_GEN 0070 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415222534002225
    emit_word(W_0019, f);
    // --- WORD 0020 @ 076024 ---
// GENERATED/FROM-LST obraz.lst:62 N_GEN 0071 КОМАНДА 14 31 0000 ПВ ИЗМКУС(М14)
// GENERATED/N2 R: +АРФА/ИЗМКУС=070750 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170750
    emit_word(W_0020, f);
    // --- WORD 0021 @ 076025 ---
// GENERATED/FROM-LST obraz.lst:63 N_GEN 0072 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:64 N_GEN 0073 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170616
    emit_word(W_0021, f);
    // --- WORD 0022 @ 076026 ---
// GENERATED/FROM-LST obraz.lst:65 N_GEN 0074 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:66 N_GEN 0075 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170535
    emit_word(W_0022, f);
    // --- WORD 0023 @ 076027 ---
// GENERATED/FROM-LST obraz.lst:67 N_GEN 0076 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:68 N_GEN 0077 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000111457171037
    emit_word(W_0023, f);
    // --- WORD 0024 @ 076030 ---
// GENERATED/FROM-LST obraz.lst:69 N_GEN 0078 КОМАНДА 00 010 0000  СЧ    РЯМОТВ
// GENERATED/FROM-LST obraz.lst:70 N_GEN 0079 КОМАНДА 15 000 0000 ЗП КВАС(М15)
// GENERATED/N2 L: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/N2 R: +КОМАР/КВАС=000003 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200264000003
    // TEXT _ 4^ 2 ∨^ _ 3
    emit_text_word(TEXT_07, f);
    // --- WORD 0025 @ 076031 ---
// GENERATED/FROM-LST obraz.lst:71 N_GEN 0080 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:72 N_GEN 0081 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170616
    emit_word(W_0025, f);
    // --- WORD 0026 @ 076032 ---
// GENERATED/FROM-LST obraz.lst:73 N_GEN 0082 КОМАНДА 00 010 0000  СЧ    РЯМОТВ
// GENERATED/FROM-LST obraz.lst:74 N_GEN 0083 КОМАНДА 11 30 00000  ПБ    0(М11)
// GENERATED/N2 L: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200247000000
    // TEXT _ 4^ 2 ≠^ _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: G76033 ===
    // --- WORD 0027 @ 076033 ---
// GENERATED/FROM-LST obraz.lst:75 N_GEN 0084 КОМАНДА 00 015 0000 G76033 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:76 N_GEN 0085 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0027, f);
    // --- WORD 0028 @ 076034 ---
// GENERATED/FROM-LST obraz.lst:77 N_GEN 0086 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:78 N_GEN 0087 КОМАНДА 16 010 0000 СЧ ШКВА(М16)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКВА=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222570100002
    emit_word(W_0028, f);
    // --- WORD 0029 @ 076035 ---
// GENERATED/FROM-LST obraz.lst:81 N_GEN 0088 КОМАНДА 00 000 0000  ЗП    РЯМОТВ
// GENERATED/FROM-LST obraz.lst:82 N_GEN 0089 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/N2 L: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200200360051
    emit_word(W_0029, f);
    // --- WORD 0030 @ 076036 ---
// GENERATED/FROM-LST obraz.lst:83 N_GEN 0090 КОМАНДА 00 26 76051  ПО    G76051
// GENERATED/FROM-LST obraz.lst:84 N_GEN 0091 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267605100230456
    // TEXT - ␤ Й 1 С О
    emit_text_word(TEXT_09, f);
    // --- WORD 0031 @ 076037 ---
// GENERATED/FROM-LST obraz.lst:85 N_GEN 0092 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST obraz.lst:86 N_GEN 0093 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001234102225
    emit_word(W_0031, f);
    // --- WORD 0032 @ 076040 ---
// GENERATED/FROM-LST obraz.lst:88 N_GEN 0094 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171037
    emit_word(W_0032, f);
    // --- WORD 0033 @ 076041 ---
// GENERATED/FROM-LST obraz.lst:89 N_GEN 0095 КОМАНДА 15 010 0000 СЧ ШКВА(М15)
// GENERATED/FROM-LST obraz.lst:90 N_GEN 0096 КОМАНДА 12 012 0000 НТЖ Е25(М12)
// GENERATED/N2 L: +КОМАР/ШКВА=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е25=000344 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000250120344
    emit_word(W_0033, f);
    // --- WORD 0034 @ 076042 ---
// GENERATED/FROM-LST obraz.lst:91 N_GEN 0097 КОМАНДА 15 000 0000 ЗП ШКВА(М15)
// GENERATED/FROM-LST obraz.lst:92 N_GEN 0098 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ШКВА=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000234102225
    emit_word(W_0034, f);
    // --- WORD 0035 @ 076043 ---
// GENERATED/FROM-LST obraz.lst:94 N_GEN 0099 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0035, f);
    // --- WORD 0036 @ 076044 ---
// GENERATED/FROM-LST obraz.lst:95 N_GEN 0100 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:96 N_GEN 0101 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170731
    emit_word(W_0036, f);
    // --- WORD 0037 @ 076045 ---
// GENERATED/FROM-LST obraz.lst:97 N_GEN 0102 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:98 N_GEN 0103 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500200606
    emit_word(W_0037, f);
    // --- WORD 0038 @ 076046 ---
// GENERATED/FROM-LST obraz.lst:99 N_GEN 0104 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:100 N_GEN 0105 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222500420012
    emit_word(W_0038, f);
    // --- WORD 0039 @ 076047 ---
// GENERATED/FROM-LST obraz.lst:101 N_GEN 0106 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST obraz.lst:102 N_GEN 0107 КОМАНДА 07 015 0000 ИЛИ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005034152225
    emit_word(W_0039, f);
    // --- WORD 0040 @ 076050 ---
// GENERATED/FROM-LST obraz.lst:103 N_GEN 0108 КОМАНДА 11 30 00000  ПБ    0(М11)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    // TEXT ≠^ _ _ 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: G76051 ===
    // --- WORD 0041 @ 076051 ---
// GENERATED/FROM-LST obraz.lst:105 N_GEN 0109 КОМАНДА 07 010 0000 G76051 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:106 N_GEN 0110 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170731
    emit_word(W_0041, f);
    // --- WORD 0042 @ 076052 ---
// GENERATED/FROM-LST obraz.lst:107 N_GEN 0111 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:108 N_GEN 0112 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111457171037
    emit_word(W_0042, f);
    // --- WORD 0043 @ 076053 ---
// GENERATED/FROM-LST obraz.lst:109 N_GEN 0113 КОМАНДА 00 010 0000  СЧ    РЯМОТВ
// GENERATED/FROM-LST obraz.lst:110 N_GEN 0114 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200200110402
    // TEXT _ 4^ 2 _ ↑^ 2
    emit_text_word(TEXT_11, f);
    // --- WORD 0044 @ 076054 ---
// GENERATED/FROM-LST obraz.lst:111 N_GEN 0115 КОМАНДА 15 000 0000 ЗП КВАС(М15)
// GENERATED/FROM-LST obraz.lst:112 N_GEN 0116 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/N2 L: +КОМАР/КВАС=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000300101114
    // TEXT ∨^ _ 3 _ 2^ Z
    emit_text_word(TEXT_12, f);
    // --- WORD 0045 @ 076055 ---
// GENERATED/FROM-LST obraz.lst:113 N_GEN 0117 КОМАНДА 14 24 76002 УИА
// ОБРАЗ+2(М14)
// GENERATED/FROM-LST obraz.lst:114 N_GEN 0118 КОМАНДА 00 30  0000  ПБ    ЗАПИСЬ
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247600203070621
    emit_word(W_0045, f);
    // === SECTION: СОЗД ===
    // --- WORD 0046 @ 076056 ---
// GENERATED/FROM-LST obraz.lst:115 N_GEN 0119 КОМАНДА 07 010 0000 СОЗД СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:116 N_GEN 0120 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500120373
    emit_word(W_0046, f);
    // --- WORD 0047 @ 076057 ---
// GENERATED/FROM-LST obraz.lst:117 N_GEN 0121 КОМАНДА 00 26  0000  ПО    НЕТОБЛ
// GENERATED/FROM-LST obraz.lst:118 N_GEN 0122 КОМАНДА 03 35 0000 ПИНО
// НЕТОБЛ(М3)
// GENERATED/N2 L: +РА/НЕТОБЛ=073706 +extra 00000
// GENERATED/N2 R: +РА/НЕТОБЛ=073706 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267370617573706
    emit_word(W_0047, f);
    // --- WORD 0048 @ 076060 ---
// GENERATED/FROM-LST obraz.lst:119 N_GEN 0123 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST obraz.lst:120 N_GEN 0124 КОМАНДА 03 25 77777  СЛИА  -1(М3)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000316577777
    emit_word(W_0048, f);
    // --- WORD 0049 @ 076061 ---
// GENERATED/FROM-LST obraz.lst:121 N_GEN 0125 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:122 N_GEN 0126 КОМАНДА 00 011 0000  И     Е18
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18=000353 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500110353
    emit_word(W_0049, f);
    // --- WORD 0050 @ 076062 ---
// GENERATED/FROM-LST obraz.lst:123 N_GEN 0127 КОМАНДА 00 27  0000  ПЕ    ОШВИДА
// GENERATED/FROM-LST obraz.lst:124 N_GEN 0128 КОМАНДА 15 24 0000 УИА
// ОШДЛИН(М15)
// GENERATED/N2 L: +АРФА/ОШВИДА=072474 +extra 00000
// GENERATED/N2 R: +АРФА/ОШДЛИН=000015 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247466400015
    emit_word(W_0050, f);
    // --- WORD 0051 @ 076063 ---
// GENERATED/FROM-LST obraz.lst:125 N_GEN 0129 КОМАНДА 00 010 0000  СЧ    АДМИНТ
// GENERATED/FROM-LST obraz.lst:126 N_GEN 0130 КОМАНДА 00 012 0000  НТЖ   АДМАРХ
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМАРХ=000605 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204200120605
    // TEXT _ 4^ В _ Б^ 5^
    emit_text_word(TEXT_13, f);
    // --- WORD 0052 @ 076064 ---
// GENERATED/FROM-LST obraz.lst:127 N_GEN 0131 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST obraz.lst:128 N_GEN 0132 КОМАНДА 00 26 76071  ПО    G76071
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002676071
    // TEXT _ ↑^ _ - ␤ Щ
    emit_text_word(TEXT_14, f);
    // --- WORD 0053 @ 076065 ---
// GENERATED/FROM-LST obraz.lst:129 N_GEN 0133 КОМАНДА 00 010 0000  СЧ    ШКУПР
// GENERATED/FROM-LST obraz.lst:130 N_GEN 0134 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШКУПР=002043 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204336300777
    emit_word(W_0053, f);
    // --- WORD 0054 @ 076066 ---
// GENERATED/FROM-LST obraz.lst:131 N_GEN 0135 КОМАНДА 00 011 0000  И     Е48-1
// GENERATED/FROM-LST obraz.lst:132 N_GEN 0136 КОМАНДА 00 27 76071  ПЕ    G76071
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011031402776071
    // TEXT _ ⏨^ Z^ - ␤^ Щ
    emit_text_word(TEXT_15, f);
    // --- WORD 0055 @ 076067 ---
// GENERATED/FROM-LST obraz.lst:133 N_GEN 0137 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:134 N_GEN 0138 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500110453
    emit_word(W_0055, f);
    // --- WORD 0056 @ 076070 ---
// GENERATED/FROM-LST obraz.lst:135 N_GEN 0139 КОМАНДА 00 006 0000  ВЧОБ  МАХL
// GENERATED/FROM-LST obraz.lst:136 N_GEN 0140 КОМАНДА 00 27  0000  ПЕ    КОЗАД
// GENERATED/N2 L: +КОМАР/МАХL=001070 +extra 60000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006107002770071
    emit_word(W_0056, f);
    // === SECTION: G76071 ===
    // --- WORD 0057 @ 076071 ---
// GENERATED/FROM-LST obraz.lst:137 N_GEN 0141 КОМАНДА 07 010 0000 G76071 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:138 N_GEN 0142 КОМАНДА 00 011 0000  И     КНАЧКВ
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/КНАЧКВ=001120 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215100111120
    emit_word(W_0057, f);
    // --- WORD 0058 @ 076072 ---
// GENERATED/FROM-LST obraz.lst:139 N_GEN 0143 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:140 N_GEN 0144 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215134102047
    emit_word(W_0058, f);
    // --- WORD 0059 @ 076073 ---
// GENERATED/FROM-LST obraz.lst:141 N_GEN 0145 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST obraz.lst:142 N_GEN 0146 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011050000120374
    emit_word(W_0059, f);
    // --- WORD 0060 @ 076074 ---
// GENERATED/FROM-LST obraz.lst:143 N_GEN 0147 КОМАНДА 00 26 76104  ПО    G76104
// GENERATED/FROM-LST obraz.lst:146 N_GEN 0148 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267610434102177
    emit_word(W_0060, f);
    // --- WORD 0061 @ 076075 ---
// GENERATED/FROM-LST obraz.lst:148 N_GEN 0149 КОМАНДА 13 31 0000 ПВ ДАЙГКО(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКО=071647 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171647
    emit_word(W_0061, f);
    // --- WORD 0062 @ 076076 ---
// GENERATED/FROM-LST obraz.lst:149 N_GEN 0150 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/FROM-LST obraz.lst:150 N_GEN 0151 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000300110453
    emit_word(W_0062, f);
    // --- WORD 0063 @ 076077 ---
// GENERATED/FROM-LST obraz.lst:151 N_GEN 0152 КОМАНДА 00 27  0000  ПЕ    КТЛОБЛ
// GENERATED/FROM-LST obraz.lst:152 N_GEN 0153 КОМАНДА 15 044 0013 УИИ М13(М15)
// GENERATED/N2 L: +РА/КТЛОБЛ=073705 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277370564440013
    emit_word(W_0063, f);
    // --- WORD 0064 @ 076100 ---
// GENERATED/FROM-LST obraz.lst:154 N_GEN 0154 КОМАНДА 17 31 0000 ПВ ЧЕЙШИФ(М17)
// GENERATED/N2 R: +АРФА/ЧЕЙШИФ=072275 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172275
    emit_word(W_0064, f);
    // --- WORD 0065 @ 076101 ---
// GENERATED/FROM-LST obraz.lst:155 N_GEN 0155 КОМАНДА 00 011 0000  И     В3
// GENERATED/FROM-LST obraz.lst:156 N_GEN 0156 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047500120475
    emit_word(W_0065, f);
    // --- WORD 0066 @ 076102 ---
// GENERATED/FROM-LST obraz.lst:157 N_GEN 0157 КОМАНДА 00 27  0000  ПЕ    ПРАНЕТ
// GENERATED/FROM-LST obraz.lst:158 N_GEN 0158 КОМАНДА 10 31 0000 ПВ ПРАПАР(М10)
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/N2 R: +АРФА/ПРАПАР=072350 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247043172350
    emit_word(W_0066, f);
    // --- WORD 0067 @ 076103 ---
// GENERATED/FROM-LST obraz.lst:159 N_GEN 0159 КОМАНДА 03 34 76127 ПИО
// G76127(М3)
// GENERATED/FROM-LST obraz.lst:160 N_GEN 0160 КОМАНДА 00 30 76124  ПБ    G76124
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1747612703076124
    emit_word(W_0067, f);
    // --- WORD 0068 @ 076104 ---
// GENERATED/FROM-LST obraz.lst:163 N_GEN 0162 КОМАНДА 12 31 0000 ПВ ДАЙКЛ(М12)
// GENERATED/N2 R: +АРФА/ДАЙКЛ=071670 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000053171670
    emit_word(W_0068, f);
    // --- WORD 0069 @ 076105 ---
// GENERATED/FROM-LST obraz.lst:164 N_GEN 0163 КОМАНДА 00 27 76123  ПЕ    G76123
// GENERATED/FROM-LST obraz.lst:165 N_GEN 0164 КОМАНДА 15 044 0002 УИИ М2(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277612364440002
    emit_word(W_0069, f);
    // --- WORD 0070 @ 076106 ---
// GENERATED/FROM-LST obraz.lst:167 N_GEN 0165 КОМАНДА 11 31 76000 ПВ ОБРАЗ(М11)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047176000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 076107 ---
// GENERATED/FROM-LST obraz.lst:168 N_GEN 0166 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:169 N_GEN 0167 КОМАНДА 00 26  0000  ПО    КОНКАТ
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +РА/КОНКАТ=073711 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212302673711
    emit_word(W_0071, f);
    // --- WORD 0072 @ 076110 ---
// GENERATED/FROM-LST obraz.lst:170 N_GEN 0168 КОМАНДА 00 010 0000  СЧ    ЧТКЛЮЧ
// GENERATED/FROM-LST obraz.lst:171 N_GEN 0169 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170535
    emit_word(W_0072, f);
    // --- WORD 0073 @ 076111 ---
// GENERATED/FROM-LST obraz.lst:172 N_GEN 0170 КОМАНДА 00 000 0000  ЗП    ЧТКЛЮЧ
// GENERATED/FROM-LST obraz.lst:173 N_GEN 0171 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000111457171037
    emit_word(W_0073, f);
    // --- WORD 0074 @ 076112 ---
// GENERATED/FROM-LST obraz.lst:174 N_GEN 0172 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST obraz.lst:175 N_GEN 0173 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360101
    emit_word(W_0074, f);
    // --- WORD 0075 @ 076113 ---
// GENERATED/FROM-LST obraz.lst:176 N_GEN 0174 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST obraz.lst:177 N_GEN 0175 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000200310000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 076114 ---
// GENERATED/FROM-LST obraz.lst:178 N_GEN 0176 КОМАНДА 15 045 0002 СЛИ М2(М15)
// GENERATED/FROM-LST obraz.lst:179 N_GEN 0177 КОМАНДА 00 27 76116  ПЕ    G76116
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445000202776116
    emit_word(W_0076, f);
    // --- WORD 0077 @ 076115 ---
// GENERATED/FROM-LST obraz.lst:180 N_GEN 0178 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:181 N_GEN 0179 КОМАНДА 00 30 76117  ПБ    G76117
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212303076117
    emit_word(W_0077, f);
    // === SECTION: G76116 ===
    // --- WORD 0078 @ 076116 ---
// GENERATED/FROM-LST obraz.lst:182 N_GEN 0180 КОМАНДА 07 010 0000 G76116 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:183 N_GEN 0181 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300360130
    emit_word(W_0078, f);
    // === SECTION: G76117 ===
    // --- WORD 0079 @ 076117 ---
// GENERATED/FROM-LST obraz.lst:184 N_GEN 0182 КОМАНДА 02 015 0000 G76117 ИЛИ
// КЛЮЧ(М2)
// GENERATED/FROM-LST obraz.lst:185 N_GEN 0183 КОМАНДА 02 000 0000 ЗП КЛЮЧ(М2)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/N2 R: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1015000010000000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 076120 ---
// GENERATED/FROM-LST obraz.lst:186 N_GEN 0184 КОМАНДА 00 010 0000  СЧ    ЧТКЛЮЧ
// GENERATED/FROM-LST obraz.lst:187 N_GEN 0185 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170616
    emit_word(W_0080, f);
    // --- WORD 0081 @ 076121 ---
// GENERATED/FROM-LST obraz.lst:188 N_GEN 0186 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:189 N_GEN 0187 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300360130
    emit_word(W_0081, f);
    // --- WORD 0082 @ 076122 ---
// GENERATED/FROM-LST obraz.lst:190 N_GEN 0188 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212302200000
    emit_word(W_0082, f);
    // === SECTION: G76123 ===
    // --- WORD 0083 @ 076123 ---
// GENERATED/FROM-LST obraz.lst:192 N_GEN 0189 КОМАНДА 00 010 0000 G76123 СЧ 0
// GENERATED/FROM-LST obraz.lst:193 N_GEN 0190 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034002177
    emit_word(W_0083, f);
    // === SECTION: G76124 ===
    // --- WORD 0084 @ 076124 ---
// GENERATED/FROM-LST obraz.lst:194 N_GEN 0191 КОМАНДА 07 010 0000 G76124 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:195 N_GEN 0192 КОМАНДА 00 27 76145  ПЕ    G76145
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212302776145
    emit_word(W_0084, f);
    // --- WORD 0085 @ 076125 ---
// GENERATED/FROM-LST obraz.lst:196 N_GEN 0193 КОМАНДА 02 24 0000 УИА LКВА-1(М2)
// GENERATED/FROM-LST obraz.lst:197 N_GEN 0194 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/LКВА=000050 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240004734102151
    emit_word(W_0085, f);
    // --- WORD 0086 @ 076126 ---
// GENERATED/FROM-LST obraz.lst:198 N_GEN 0195 КОМАНДА 00 30 76130  ПБ    G76130
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307613002200000
    emit_word(W_0086, f);
    // === SECTION: G76127 ===
    // --- WORD 0087 @ 076127 ---
// GENERATED/FROM-LST obraz.lst:200 N_GEN 0196 КОМАНДА 02 24 00001 G76127 УИА
// 1(М2)
// GENERATED/FROM-LST obraz.lst:201 N_GEN 0197 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240000134102177
    emit_word(W_0087, f);
    // === SECTION: G76130 ===
    // --- WORD 0088 @ 076130 ---
// GENERATED/FROM-LST obraz.lst:202 N_GEN 0198 КОМАНДА 07 000 0000 G76130 ЗП
// РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:203 N_GEN 0199 КОМАНДА 11 31 76000 ПВ ОБРАЗ(М11)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212347176000
    emit_word(W_0088, f);
    // === SECTION: G76131 ===
    // --- WORD 0089 @ 076131 ---
// GENERATED/FROM-LST obraz.lst:204 N_GEN 0200 КОМАНДА 00 26 0000 G76131 ПО
// КОНКАТ
// GENERATED/FROM-LST obraz.lst:205 N_GEN 0201 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +РА/КОНКАТ=073711 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267371100360130
    emit_word(W_0089, f);
    // --- WORD 0090 @ 076132 ---
// GENERATED/FROM-LST obraz.lst:206 N_GEN 0202 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:207 N_GEN 0203 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222534102123
    emit_word(W_0090, f);
    // --- WORD 0091 @ 076133 ---
// GENERATED/FROM-LST obraz.lst:211 N_GEN 0204 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171625
    emit_word(W_0091, f);
    // --- WORD 0092 @ 076134 ---
// GENERATED/FROM-LST obraz.lst:212 N_GEN 0205 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:213 N_GEN 0206 КОМАНДА 15 045 0002 СЛИ М2(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215164450002
    emit_word(W_0092, f);
    // --- WORD 0093 @ 076135 ---
// GENERATED/FROM-LST obraz.lst:215 N_GEN 0207 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171037
    emit_word(W_0093, f);
    // --- WORD 0094 @ 076136 ---
// GENERATED/FROM-LST obraz.lst:216 N_GEN 0208 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:217 N_GEN 0209 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222534002123
    emit_word(W_0094, f);
    // --- WORD 0095 @ 076137 ---
// GENERATED/FROM-LST obraz.lst:218 N_GEN 0210 КОМАНДА 02 015 0000  ИЛИ   ГК(М2)
// GENERATED/FROM-LST obraz.lst:219 N_GEN 0211 КОМАНДА 02 000 0000  ЗП    ГК(М2)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1015000010000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 076140 ---
// GENERATED/FROM-LST obraz.lst:220 N_GEN 0212 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:221 N_GEN 0213 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170616
    emit_word(W_0096, f);
    // --- WORD 0097 @ 076141 ---
// GENERATED/FROM-LST obraz.lst:222 N_GEN 0214 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:223 N_GEN 0215 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557171625
    emit_word(W_0097, f);
    // --- WORD 0098 @ 076142 ---
// GENERATED/FROM-LST obraz.lst:224 N_GEN 0216 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:225 N_GEN 0217 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215134102177
    emit_word(W_0098, f);
    // --- WORD 0099 @ 076143 ---
// GENERATED/FROM-LST obraz.lst:226 N_GEN 0218 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST obraz.lst:227 N_GEN 0219 КОМАНДА 15 000 0000 ЗП СВЯЗИ(М15)
// GENERATED/N2 R: +КОМАР/СВЯЗИ=000047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005064000047
    emit_word(W_0099, f);
    // --- WORD 0100 @ 076144 ---
// GENERATED/FROM-LST obraz.lst:228 N_GEN 0220 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:229 N_GEN 0221 КОМАНДА 00 30 76146  ПБ    G76146
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215103076146
    emit_word(W_0100, f);
    // === SECTION: G76145 ===
    // --- WORD 0101 @ 076145 ---
// GENERATED/FROM-LST obraz.lst:230 N_GEN 0222 КОМАНДА 07 010 0000 G76145 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:231 N_GEN 0223 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212357171625
    emit_word(W_0101, f);
    // === SECTION: G76146 ===
    // --- WORD 0102 @ 076146 ---
// GENERATED/FROM-LST obraz.lst:232 N_GEN 0224 КОМАНДА 07 000 0000 G76146 ЗП
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:233 N_GEN 0225 КОМАНДА 15 044 0004 УИИ М4(М15)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222564440004
    emit_word(W_0102, f);
    // --- WORD 0103 @ 076147 ---
// GENERATED/FROM-LST obraz.lst:235 N_GEN 0226 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171037
    emit_word(W_0103, f);
    // --- WORD 0104 @ 076150 ---
// GENERATED/FROM-LST obraz.lst:236 N_GEN 0227 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/FROM-LST obraz.lst:237 N_GEN 0228 КОМАНДА 04 000 0000  ЗП    ГК(М4)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410225320000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 076151 ---
// GENERATED/FROM-LST obraz.lst:238 N_GEN 0229 КОМАНДА 07 010 0000 СЧ ИМЯ1(М7)
// GENERATED/FROM-LST obraz.lst:239 N_GEN 0230 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410230100110400
    emit_word(W_0105, f);
    // --- WORD 0106 @ 076152 ---
// GENERATED/FROM-LST obraz.lst:240 N_GEN 0231 КОМАНДА 04 000 0000 ЗП ГК+1(М4)
// GENERATED/FROM-LST obraz.lst:241 N_GEN 0232 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000000034102047
    emit_word(W_0106, f);
    // --- WORD 0107 @ 076153 ---
// GENERATED/FROM-LST obraz.lst:242 N_GEN 0233 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST obraz.lst:243 N_GEN 0234 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000110404
    emit_word(W_0107, f);
    // --- WORD 0108 @ 076154 ---
// GENERATED/FROM-LST obraz.lst:244 N_GEN 0235 КОМАНДА 04 000 0000 ЗП ШИФПОЛ(М4)
// GENERATED/FROM-LST obraz.lst:245 N_GEN 0236 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000000634102075
    emit_word(W_0108, f);
    // --- WORD 0109 @ 076155 ---
// GENERATED/FROM-LST obraz.lst:246 N_GEN 0237 КОМАНДА 00 015 0000  ИЛИ   Е16П1
// GENERATED/FROM-LST obraz.lst:247 N_GEN 0238 КОМАНДА 00 012 0000  НТЖ   Е16П1
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 50000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015045300120453
    emit_word(W_0109, f);
    // --- WORD 0110 @ 076156 ---
// GENERATED/FROM-LST obraz.lst:248 N_GEN 0239 КОМАНДА 04 000 0000 ЗП ХОЗ(М4)
// GENERATED/FROM-LST obraz.lst:249 N_GEN 0240 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000000234102225
    emit_word(W_0110, f);
    // --- WORD 0111 @ 076157 ---
// GENERATED/FROM-LST obraz.lst:250 N_GEN 0241 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/FROM-LST obraz.lst:251 N_GEN 0242 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204734102075
    emit_word(W_0111, f);
    // --- WORD 0112 @ 076160 ---
// GENERATED/FROM-LST obraz.lst:252 N_GEN 0243 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:253 N_GEN 0244 КОМАНДА 04 000 0000 ЗП ПАРДЛ(М4)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045320000003
    emit_word(W_0112, f);
    // --- WORD 0113 @ 076161 ---
// GENERATED/FROM-LST obraz.lst:254 N_GEN 0245 КОМАНДА 00 26 76210  ПО    G76210
// GENERATED/FROM-LST obraz.lst:255 N_GEN 0246 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267621000101717
    emit_word(W_0113, f);
    // --- WORD 0114 @ 076162 ---
// GENERATED/FROM-LST obraz.lst:256 N_GEN 0247 КОМАНДА 00 011 0000  И     ЕБЮД
// GENERATED/FROM-LST obraz.lst:257 N_GEN 0248 КОМАНДА 00 27 76210  ПЕ    G76210
// GENERATED/N2 L: +КОМАР/ЕБЮД=000373 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037302776210
    emit_word(W_0114, f);
    // --- WORD 0115 @ 076163 ---
// GENERATED/FROM-LST obraz.lst:258 N_GEN 0249 КОМАНДА 00 010 0000  СЧ    ШКУПР
// GENERATED/FROM-LST obraz.lst:259 N_GEN 0250 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШКУПР=002043 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204336300777
    emit_word(W_0115, f);
    // --- WORD 0116 @ 076164 ---
// GENERATED/FROM-LST obraz.lst:260 N_GEN 0251 КОМАНДА 00 011 0000  И     Е48-1
// GENERATED/FROM-LST obraz.lst:261 N_GEN 0252 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011031436300777
    emit_word(W_0116, f);
    // --- WORD 0117 @ 076165 ---
// GENERATED/FROM-LST obraz.lst:262 N_GEN 0253 КОМАНДА 00 012 0000  НТЖ   Е48-1
// GENERATED/FROM-LST obraz.lst:263 N_GEN 0254 КОМАНДА 00 26 76235  ПО    G76235
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012031402676235
    emit_word(W_0117, f);
    // --- WORD 0118 @ 076166 ---
// GENERATED/FROM-LST obraz.lst:264 N_GEN 0255 КОМАНДА 00 010 0000  СЧ    ШИФРЗТ
// GENERATED/FROM-LST obraz.lst:265 N_GEN 0256 КОМАНДА 12 31 0000 ПВ ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204153172412
    emit_word(W_0118, f);
    // --- WORD 0119 @ 076167 ---
// GENERATED/FROM-LST obraz.lst:266 N_GEN 0257 КОМАНДА 00 27  0000  ПЕ    БЮДНЕТ
// GENERATED/FROM-LST obraz.lst:267 N_GEN 0258 КОМАНДА 15 010 0000 СЧ АБЮ(М15)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247164100001
    emit_word(W_0119, f);
    // --- WORD 0120 @ 076170 ---
// GENERATED/FROM-LST obraz.lst:268 N_GEN 0259 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST obraz.lst:269 N_GEN 0260 КОМАНДА 00 26 76176  ПО    G76176
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002676176
    emit_word(W_0120, f);
    // --- WORD 0121 @ 076171 ---
// GENERATED/FROM-LST obraz.lst:270 N_GEN 0261 КОМАНДА 15 012 0000 НТЖ ШИБЮ(М15)
// GENERATED/FROM-LST obraz.lst:271 N_GEN 0262 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412000000110400
    emit_word(W_0121, f);
    // --- WORD 0122 @ 076172 ---
// GENERATED/FROM-LST obraz.lst:272 N_GEN 0263 КОМАНДА 00 27 76236  ПЕ    G76236
// GENERATED/FROM-LST obraz.lst:273 N_GEN 0264 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277623664100000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 076173 ---
// GENERATED/FROM-LST obraz.lst:276 N_GEN 0265 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST obraz.lst:277 N_GEN 0266 КОМАНДА 00 010 0000  СЧ    АДМИНТ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102042
    emit_word(W_0123, f);
    // --- WORD 0124 @ 076174 ---
// GENERATED/FROM-LST obraz.lst:279 N_GEN 0267 КОМАНДА 17 31 0000 ПВ ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0124, f);
    // --- WORD 0125 @ 076175 ---
// GENERATED/FROM-LST obraz.lst:280 N_GEN 0268 КОМАНДА 00 27 76236  ПЕ    G76236
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277623602200000
    emit_word(W_0125, f);
    // === SECTION: G76176 ===
    // --- WORD 0126 @ 076176 ---
// GENERATED/FROM-LST obraz.lst:282 N_GEN 0269 КОМАНДА 07 010 0000 G76176 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:283 N_GEN 0270 КОМАНДА 13 31 0000 ПВ ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172376
    emit_word(W_0126, f);
    // --- WORD 0127 @ 076177 ---
// GENERATED/FROM-LST obraz.lst:284 N_GEN 0271 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:285 N_GEN 0272 КОМАНДА 15 044 0002 УИИ М2(М15)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222564440002
    emit_word(W_0127, f);
    // --- WORD 0128 @ 076200 ---
// GENERATED/FROM-LST obraz.lst:287 N_GEN 0273 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171037
    emit_word(W_0128, f);
    // --- WORD 0129 @ 076201 ---
// GENERATED/FROM-LST obraz.lst:288 N_GEN 0274 КОМАНДА 02 044 0015 УИИ М15(М2)
// GENERATED/FROM-LST obraz.lst:289 N_GEN 0275 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1044001534102075
    emit_word(W_0129, f);
    // --- WORD 0130 @ 076202 ---
// GENERATED/FROM-LST obraz.lst:290 N_GEN 0276 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST obraz.lst:291 N_GEN 0277 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 R: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012100110473
    emit_word(W_0130, f);
    // --- WORD 0131 @ 076203 ---
// GENERATED/FROM-LST obraz.lst:292 N_GEN 0278 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST obraz.lst:293 N_GEN 0279 КОМАНДА 17 31 0000 ПВ ТИПТИП(М17)
// GENERATED/N2 R: +АРФА/ТИПТИП=072445 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000077172445
    emit_word(W_0131, f);
    // --- WORD 0132 @ 076204 ---
// GENERATED/FROM-LST obraz.lst:294 N_GEN 0280 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST obraz.lst:295 N_GEN 0281 КОМАНДА 17 31 0000 ПВ ДАЙРЕС(М17)
// GENERATED/N2 R: +АРФА/ДАЙРЕС=072435 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000177172435
    emit_word(W_0132, f);
    // --- WORD 0133 @ 076205 ---
// GENERATED/FROM-LST obraz.lst:296 N_GEN 0282 КОМАНДА 00 26  0000  ПО    ОШГРУ
// GENERATED/FROM-LST obraz.lst:297 N_GEN 0283 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +АРФА/ОШГРУ=072473 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267247300110430
    emit_word(W_0133, f);
    // --- WORD 0134 @ 076206 ---
// GENERATED/FROM-LST obraz.lst:298 N_GEN 0284 КОМАНДА 04 005 0000 ВЧ ПАРДЛ(М4)
// GENERATED/FROM-LST obraz.lst:299 N_GEN 0285 КОМАНДА 00 27  0000  ПЕ    НЕТЗОН
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 50000
// GENERATED/N2 R: +АРФА/НЕТЗОН=072472 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2005000302772472
    emit_word(W_0134, f);
    // --- WORD 0135 @ 076207 ---
// GENERATED/FROM-LST obraz.lst:301 N_GEN 0286 КОМАНДА 14 31 0000 ПВ ЗАПРЕС(М14)
// GENERATED/N2 R: +АРФА/ЗАПРЕС=072457 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063172457
    emit_word(W_0135, f);
    // === SECTION: G76210 ===
    // --- WORD 0136 @ 076210 ---
// GENERATED/FROM-LST obraz.lst:302 N_GEN 0287 КОМАНДА 00 010 0000 G76210 СЧ
// ШИФРЗТ
// GENERATED/FROM-LST obraz.lst:303 N_GEN 0288 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100110400
    emit_word(W_0136, f);
    // === SECTION: G76211 ===
    // --- WORD 0137 @ 076211 ---
// GENERATED/FROM-LST obraz.lst:304 N_GEN 0289 КОМАНДА 04 000 0000 G76211 ЗП
// БОББЮД(М4)
// GENERATED/FROM-LST obraz.lst:305 N_GEN 0290 КОМАНДА 04 010 0000 СЧ ШИФПОЛ(М4)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000000520100006
    emit_word(W_0137, f);
    // --- WORD 0138 @ 076212 ---
// GENERATED/FROM-LST obraz.lst:306 N_GEN 0291 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST obraz.lst:307 N_GEN 0292 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217700100000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 076213 ---
// GENERATED/FROM-LST obraz.lst:308 N_GEN 0293 КОМАНДА 04 000 0000 ЗП ШИФПОЛ(М4)
// GENERATED/FROM-LST obraz.lst:309 N_GEN 0294 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОД=001073 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000000600101073
    emit_word(W_0139, f);
    // --- WORD 0140 @ 076214 ---
// GENERATED/FROM-LST obraz.lst:310 N_GEN 0295 КОМАНДА 00 020 0000  СБР   МАСДАТ
// GENERATED/FROM-LST obraz.lst:311 N_GEN 0296 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: +КОМАР/МАСДАТ=000420 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020042000360117
    emit_word(W_0140, f);
    // --- WORD 0141 @ 076215 ---
// GENERATED/FROM-LST obraz.lst:312 N_GEN 0297 КОМАНДА 04 000 0000 ЗП ДАТЫ(М4)
// GENERATED/FROM-LST obraz.lst:313 N_GEN 0298 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000001234102047
    emit_word(W_0141, f);
    // --- WORD 0142 @ 076216 ---
// GENERATED/FROM-LST obraz.lst:315 N_GEN 0299 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0142, f);
    // --- WORD 0143 @ 076217 ---
// GENERATED/FROM-LST obraz.lst:316 N_GEN 0300 КОМАНДА 04 010 0000 СЧ ПАРДЛ(М4)
// GENERATED/FROM-LST obraz.lst:317 N_GEN 0301 КОМАНДА 00 26  0000  ПО    НОРВЫХ
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000302670105
    emit_word(W_0143, f);
    // --- WORD 0144 @ 076220 ---
// GENERATED/FROM-LST obraz.lst:318 N_GEN 0302 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:319 N_GEN 0303 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500360121
    emit_word(W_0144, f);
    // --- WORD 0145 @ 076221 ---
// GENERATED/FROM-LST obraz.lst:320 N_GEN 0304 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST obraz.lst:321 N_GEN 0305 КОМАНДА 00 015 0000  ИЛИ   В3
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300150475
    emit_word(W_0145, f);
    // --- WORD 0146 @ 076222 ---
// GENERATED/FROM-LST obraz.lst:322 N_GEN 0306 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/FROM-LST obraz.lst:323 N_GEN 0307 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012047572400000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 076223 ---
// GENERATED/FROM-LST obraz.lst:325 N_GEN 0308 КОМАНДА 17 31 0000 ПВ ТИПТИП(М17)
// GENERATED/N2 R: +АРФА/ТИПТИП=072445 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172445
    emit_word(W_0147, f);
    // --- WORD 0148 @ 076224 ---
// GENERATED/FROM-LST obraz.lst:326 N_GEN 0309 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST obraz.lst:327 N_GEN 0310 КОМАНДА 07 015 0000 ИЛИ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005734152177
    emit_word(W_0148, f);
    // --- WORD 0149 @ 076225 ---
// GENERATED/FROM-LST obraz.lst:328 N_GEN 0311 КОМАНДА 04 015 0000 ИЛИ ПАРДЛ(М4)
// GENERATED/FROM-LST obraz.lst:329 N_GEN 0312 КОМАНДА 15 24 0000 УИА НЗОБР(М15)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 50000
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2015000366400002
    emit_word(W_0149, f);
    // --- WORD 0150 @ 076226 ---
// GENERATED/FROM-LST obraz.lst:330 N_GEN 0313 КОМАНДА 17 24 76342 УИА ДАЙМ(М17)
// GENERATED/FROM-LST obraz.lst:331 N_GEN 0314 КОМАНДА 16 31 0000 ПВ МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647634273171211
    emit_word(W_0150, f);
    // --- WORD 0151 @ 076227 ---
// GENERATED/FROM-LST obraz.lst:332 N_GEN 0315 КОМАНДА 00 26 76232  ПО    G76232
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267623202200000
    emit_word(W_0151, f);
    // === SECTION: G76230 ===
    // --- WORD 0152 @ 076230 ---
// GENERATED/FROM-LST obraz.lst:334 N_GEN 0316 КОМАНДА 00 037 0013 G76230 РЖА 11
// GENERATED/FROM-LST obraz.lst:335 N_GEN 0317 КОМАНДА 00 27  0000  ПЕ    КОНТОМ
// GENERATED/N2 R: +РА/КОНТОМ=073710 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037001302773710
    emit_word(W_0152, f);
    // --- WORD 0153 @ 076231 ---
// GENERATED/FROM-LST obraz.lst:336 N_GEN 0318 КОМАНДА 00 30  0000  ПБ    КОНКАТ
// GENERATED/N2 L: +РА/КОНКАТ=073711 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307371102200000
    emit_word(W_0153, f);
    // === SECTION: G76232 ===
    // --- WORD 0154 @ 076232 ---
// GENERATED/FROM-LST obraz.lst:338 N_GEN 0319 КОМАНДА 07 010 0000 G76232 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:341 N_GEN 0320 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215100400015
    emit_word(W_0154, f);
    // --- WORD 0155 @ 076233 ---
// GENERATED/FROM-LST obraz.lst:342 N_GEN 0321 КОМАНДА 13 24 0000 УИА НОРМА(М13)
// GENERATED/FROM-LST obraz.lst:343 N_GEN 0322 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 L: NO ADDRESS for АРФА/НОРМА
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000034102123
    emit_word(W_0155, f);
    // --- WORD 0156 @ 076234 ---
// GENERATED/FROM-LST obraz.lst:344 N_GEN 0323 КОМАНДА 00 30  0000  ПБ    ДАЙХИ
// GENERATED/N2 L: +РА/ДАЙХИ=073662 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307366202200000
    emit_word(W_0156, f);
    // === SECTION: G76235 ===
    // --- WORD 0157 @ 076235 ---
// GENERATED/FROM-LST obraz.lst:346 N_GEN 0324 КОМАНДА 00 010 0000 G76235 СЧ
// АДМАРХ
// GENERATED/FROM-LST obraz.lst:347 N_GEN 0325 КОМАНДА 00 30 76211  ПБ    G76211
// GENERATED/N2 L: +КОМАР/АДМАРХ=000605 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060503076211
    emit_word(W_0157, f);
    // === SECTION: G76236 ===
    // --- WORD 0158 @ 076236 ---
// GENERATED/FROM-LST obraz.lst:348 N_GEN 0326 КОМАНДА 15 24 0000 G76236 УИА
// БЮДМАЛ(М15)
// GENERATED/FROM-LST obraz.lst:349 N_GEN 0327 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/БЮДМАЛ=000017 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640001703070071
    emit_word(W_0158, f);
    // === SECTION: ДАЙЗОН ===
    // --- WORD 0159 @ 076237 ---
// GENERATED/FROM-LST obraz.lst:350 N_GEN 0328 КОМАНДА 00 010 0000 ДАЙЗОН СЧ
// ЧТКБОБ
// GENERATED/FROM-LST obraz.lst:351 N_GEN 0329 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТКБОБ=001134 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113463170535
    emit_word(W_0159, f);
    // --- WORD 0160 @ 076240 ---
// GENERATED/FROM-LST obraz.lst:352 N_GEN 0330 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST obraz.lst:353 N_GEN 0331 КОМАНДА 16 22 00002  МОДА  2(М16)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200572200002
    emit_word(W_0160, f);
    // --- WORD 0161 @ 076241 ---
// GENERATED/FROM-LST obraz.lst:354 N_GEN 0332 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST obraz.lst:355 N_GEN 0333 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640000057171037
    emit_word(W_0161, f);
    // --- WORD 0162 @ 076242 ---
// GENERATED/FROM-LST obraz.lst:356 N_GEN 0334 КОМАНДА 02 24 77777  УИА   -1(М2)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777702200000
    emit_word(W_0162, f);
    // === SECTION: G76243 ===
    // --- WORD 0163 @ 076243 ---
// GENERATED/FROM-LST obraz.lst:358 N_GEN 0335 КОМАНДА 01 010 0000 G76243 СЧ
// СВОТОМ(М1)
// GENERATED/FROM-LST obraz.lst:359 N_GEN 0336 КОМАНДА 00 27 76252  ПЕ    G76252
// GENERATED/N2 L: +КОМАР/СВОТОМ=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000102776252
    emit_word(W_0163, f);
    // --- WORD 0164 @ 076244 ---
// GENERATED/FROM-LST obraz.lst:360 N_GEN 0337 КОМАНДА 01 010 0000 СЧ ИНФТОМ(М1)
// GENERATED/FROM-LST obraz.lst:361 N_GEN 0338 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000360117
    emit_word(W_0164, f);
    // --- WORD 0165 @ 076245 ---
// GENERATED/FROM-LST obraz.lst:362 N_GEN 0339 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST obraz.lst:363 N_GEN 0340 КОМАНДА 00 26 76340  ПО    G76340
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502676340
    emit_word(W_0165, f);
    // --- WORD 0166 @ 076246 ---
// GENERATED/FROM-LST obraz.lst:364 N_GEN 0341 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST obraz.lst:365 N_GEN 0342 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400050374
    emit_word(W_0166, f);
    // --- WORD 0167 @ 076247 ---
// GENERATED/FROM-LST obraz.lst:366 N_GEN 0343 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST obraz.lst:367 N_GEN 0344 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240400360061
    emit_word(W_0167, f);
    // --- WORD 0168 @ 076250 ---
// GENERATED/FROM-LST obraz.lst:368 N_GEN 0345 КОМАНДА 01 012 0000 НТЖ
// ИНФТОМ(М1)
// GENERATED/FROM-LST obraz.lst:369 N_GEN 0346 КОМАНДА 01 000 0000 ЗП ИНФТОМ(М1)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412000004000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 076251 ---
// GENERATED/FROM-LST obraz.lst:370 N_GEN 0347 КОМАНДА 00 30 76253  ПБ    G76253
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307625302200000
    emit_word(W_0169, f);
    // === SECTION: G76252 ===
    // --- WORD 0170 @ 076252 ---
// GENERATED/FROM-LST obraz.lst:372 N_GEN 0348 КОМАНДА 00 005 0000 G76252 ВЧ Е1
// GENERATED/FROM-LST obraz.lst:373 N_GEN 0349 КОМАНДА 01 000 0000 ЗП СВОТОМ(М1)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 50000
// GENERATED/N2 R: +КОМАР/СВОТОМ=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005037404000001
    emit_word(W_0170, f);
    // === SECTION: G76253 ===
    // --- WORD 0171 @ 076253 ---
// GENERATED/FROM-LST obraz.lst:374 N_GEN 0350 КОМАНДА 01 044 0003 G76253 УИИ
// М3(М1)
// GENERATED/FROM-LST obraz.lst:375 N_GEN 0351 КОМАНДА 01 23 0000 МОД ИНФТОМ(М1)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0444000306300000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 076254 ---
// GENERATED/FROM-LST obraz.lst:376 N_GEN 0352 КОМАНДА 04 24 77776  УИА   -2(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777602200000
    emit_word(W_0172, f);
    // === SECTION: G76255 ===
    // --- WORD 0173 @ 076255 ---
// GENERATED/FROM-LST obraz.lst:378 N_GEN 0353 КОМАНДА 03 010 0000 G76255 СЧ
// КАРТА(М3)
// GENERATED/FROM-LST obraz.lst:379 N_GEN 0354 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000200120375
    emit_word(W_0173, f);
    // --- WORD 0174 @ 076256 ---
// GENERATED/FROM-LST obraz.lst:380 N_GEN 0355 КОМАНДА 00 27 76262  ПЕ    G76262
// GENERATED/FROM-LST obraz.lst:381 N_GEN 0356 КОМАНДА 04 25 77777  СЛИА  -1(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277626222577777
    emit_word(W_0174, f);
    // --- WORD 0175 @ 076257 ---
// GENERATED/FROM-LST obraz.lst:382 N_GEN 0357 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST obraz.lst:383 N_GEN 0358 КОМАНДА 04 35 76255 ПИНО
// G76255(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123576255
    emit_word(W_0175, f);
    // --- WORD 0176 @ 076260 ---
// GENERATED/FROM-LST obraz.lst:384 N_GEN 0359 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:385 N_GEN 0360 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0176, f);
    // --- WORD 0177 @ 076261 ---
// GENERATED/FROM-LST obraz.lst:386 N_GEN 0361 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:387 N_GEN 0362 КОМАНДА 00 00 0000 ДК ’0’,ОШ6
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ6=077430 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077430
    emit_word(W_0177, f);
    // === SECTION: G76262 ===
    // --- WORD 0178 @ 076262 ---
// GENERATED/FROM-LST obraz.lst:388 N_GEN 0363 КОМАНДА 00 023 0000 G76262 НЕД 0
// GENERATED/FROM-LST obraz.lst:389 N_GEN 0364 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400016
    emit_word(W_0178, f);
    // --- WORD 0179 @ 076263 ---
// GENERATED/FROM-LST obraz.lst:390 N_GEN 0365 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST obraz.lst:391 N_GEN 0366 КОМАНДА 16 010 0000 СЧ Е48-1(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240470100314
    emit_word(W_0179, f);
    // --- WORD 0180 @ 076264 ---
// GENERATED/FROM-LST obraz.lst:392 N_GEN 0367 КОМАНДА 03 015 0000 ИЛИ КАРТА(М3)
// GENERATED/FROM-LST obraz.lst:393 N_GEN 0368 КОМАНДА 03 000 0000 ЗП КАРТА(М3)
// GENERATED/N2 L: +КОМАР/КАРТА=000002 +extra 50000
// GENERATED/N2 R: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415000214000002
    emit_word(W_0180, f);
    // --- WORD 0181 @ 076265 ---
// GENERATED/FROM-LST obraz.lst:394 N_GEN 0369 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST obraz.lst:395 N_GEN 0370 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300002405
    emit_word(W_0181, f);
    // --- WORD 0182 @ 076266 ---
// GENERATED/FROM-LST obraz.lst:396 N_GEN 0371 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST obraz.lst:397 N_GEN 0372 КОМАНДА 00 006 0000  ВЧОБ  РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 60000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100062405
    emit_word(W_0182, f);
    // --- WORD 0183 @ 076267 ---
// GENERATED/FROM-LST obraz.lst:398 N_GEN 0373 КОМАНДА 00 017 0000  УМН   Ч48
// GENERATED/FROM-LST obraz.lst:399 N_GEN 0374 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +КОМАР/Ч48=000517 +extra 70000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017051700310100
    emit_word(W_0183, f);
    // --- WORD 0184 @ 076270 ---
// GENERATED/FROM-LST obraz.lst:400 N_GEN 0375 КОМАНДА 00 013 0000  СЛЦ   РАБ
// GENERATED/FROM-LST obraz.lst:401 N_GEN 0376 КОМАНДА 00 013 0000  СЛЦ   Е16П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 30000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240400130453
    emit_word(W_0184, f);
    // --- WORD 0185 @ 076271 ---
// GENERATED/FROM-LST obraz.lst:402 N_GEN 0377 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:403 N_GEN 0378 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045300002404
    emit_word(W_0185, f);
    // --- WORD 0186 @ 076272 ---
// GENERATED/FROM-LST obraz.lst:406 N_GEN 0379 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST obraz.lst:407 N_GEN 0380 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600360060
    emit_word(W_0186, f);
    // --- WORD 0187 @ 076273 ---
// GENERATED/FROM-LST obraz.lst:408 N_GEN 0381 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST obraz.lst:409 N_GEN 0382 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400002006
    emit_word(W_0187, f);
    // --- WORD 0188 @ 076274 ---
// GENERATED/FROM-LST obraz.lst:410 N_GEN 0383 КОМАНДА 02 34 76311 ПИО
// G76311(М2)
// GENERATED/FROM-LST obraz.lst:411 N_GEN 0384 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1347631112400000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 076275 ---
// GENERATED/FROM-LST obraz.lst:412 N_GEN 0385 КОМАНДА 00 010 0000  СЧ    МДАРХ
// GENERATED/FROM-LST obraz.lst:413 N_GEN 0386 КОМАНДА 00 012 0000  НТЖ   МДДУБ
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/N2 R: +КОМАР/МДДУБ=001053 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105200121053
    emit_word(W_0189, f);
    // --- WORD 0190 @ 076276 ---
// GENERATED/FROM-LST obraz.lst:414 N_GEN 0387 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:415 N_GEN 0388 КОМАНДА 00 26 76243  ПО    G76243
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302676243
    emit_word(W_0190, f);
    // --- WORD 0191 @ 076277 ---
// GENERATED/FROM-LST obraz.lst:416 N_GEN 0389 КОМАНДА 01 044 0003  УИИ   М3(М1)
// GENERATED/FROM-LST obraz.lst:417 N_GEN 0390 КОМАНДА 01 23 0000 МОД ИНФТОМ(М1)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0444000306300000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 076300 ---
// GENERATED/FROM-LST obraz.lst:418 N_GEN 0391 КОМАНДА 01 25 00000  СЛИА  0(М1)
// GENERATED/FROM-LST obraz.lst:419 N_GEN 0392 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000000420001
    emit_word(W_0192, f);
    // --- WORD 0193 @ 076301 ---
// GENERATED/FROM-LST obraz.lst:420 N_GEN 0393 КОМАНДА 03 012 0000 НТЖ
// ЕNDБОБ(М3)
// GENERATED/FROM-LST obraz.lst:421 N_GEN 0394 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: +КОМАР/ЕNDБОБ=000001 +extra 20000
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412000100110465
    emit_word(W_0193, f);
    // --- WORD 0194 @ 076302 ---
// GENERATED/FROM-LST obraz.lst:422 N_GEN 0395 КОМАНДА 00 27 76243  ПЕ    G76243
// GENERATED/FROM-LST obraz.lst:423 N_GEN 0396 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277624300102005
    emit_word(W_0194, f);
    // --- WORD 0195 @ 076303 ---
// GENERATED/FROM-LST obraz.lst:425 N_GEN 0397 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0195, f);
    // --- WORD 0196 @ 076304 ---
// GENERATED/FROM-LST obraz.lst:426 N_GEN 0398 КОМАНДА 03 010 0000 СЧ КБОБ-2(М3)
// GENERATED/FROM-LST obraz.lst:427 N_GEN 0399 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000210606
    emit_word(W_0196, f);
    // --- WORD 0197 @ 076305 ---
// GENERATED/FROM-LST obraz.lst:428 N_GEN 0400 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:429 N_GEN 0401 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0197, f);
    // --- WORD 0198 @ 076306 ---
// GENERATED/FROM-LST obraz.lst:430 N_GEN 0402 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST obraz.lst:431 N_GEN 0403 КОМАНДА 16 22 00002  МОДА  2(М16)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200572200002
    emit_word(W_0198, f);
    // --- WORD 0199 @ 076307 ---
// GENERATED/FROM-LST obraz.lst:432 N_GEN 0404 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST obraz.lst:433 N_GEN 0405 КОМАНДА 13 24 76243 УИА
// G76243(М13)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000056476243
    emit_word(W_0199, f);
    // --- WORD 0200 @ 076310 ---
// GENERATED/FROM-LST obraz.lst:434 N_GEN 0406 КОМАНДА 00 30  0000  ПБ    ЗАПБУЗ
// GENERATED/N2 L: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307103702200000
    emit_word(W_0200, f);
    // === SECTION: G76311 ===
    // --- WORD 0201 @ 076311 ---
// GENERATED/FROM-LST obraz.lst:436 N_GEN 0407 КОМАНДА 00 010 0000 G76311 СЧ
// РЯМ1
// GENERATED/FROM-LST obraz.lst:437 N_GEN 0408 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200563170616
    emit_word(W_0201, f);
    // --- WORD 0202 @ 076312 ---
// GENERATED/FROM-LST obraz.lst:438 N_GEN 0409 КОМАНДА 00 010 0000  СЧ    ЧТККУС
// GENERATED/FROM-LST obraz.lst:439 N_GEN 0410 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113663170535
    emit_word(W_0202, f);
    // --- WORD 0203 @ 076313 ---
// GENERATED/FROM-LST obraz.lst:440 N_GEN 0411 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST obraz.lst:441 N_GEN 0412 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200557171037
    emit_word(W_0203, f);
    // --- WORD 0204 @ 076314 ---
// GENERATED/FROM-LST obraz.lst:442 N_GEN 0413 КОМАНДА 15 010 0000 СЧ
// ЕNDКУС(М15)
// GENERATED/FROM-LST obraz.lst:443 N_GEN 0414 КОМАНДА 00 27 76317  ПЕ    G76317
// GENERATED/N2 L: +КОМАР/ЕNDКУС=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000102776317
    emit_word(W_0204, f);
    // --- WORD 0205 @ 076315 ---
// GENERATED/FROM-LST obraz.lst:444 N_GEN 0415 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:445 N_GEN 0416 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0205, f);
    // --- WORD 0206 @ 076316 ---
// GENERATED/FROM-LST obraz.lst:446 N_GEN 0417 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:447 N_GEN 0418 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0206, f);
    // === SECTION: G76317 ===
    // --- WORD 0207 @ 076317 ---
// GENERATED/FROM-LST obraz.lst:448 N_GEN 0419 КОМАНДА 07 000 0000 G76317 ЗП
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:449 N_GEN 0420 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222500400016
    emit_word(W_0207, f);
    // --- WORD 0208 @ 076320 ---
// GENERATED/FROM-LST obraz.lst:450 N_GEN 0421 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST obraz.lst:451 N_GEN 0422 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037400110465
    emit_word(W_0208, f);
    // --- WORD 0209 @ 076321 ---
// GENERATED/FROM-LST obraz.lst:452 N_GEN 0423 КОМАНДА 15 000 0000 ЗП
// ЕNDКУС(М15)
// GENERATED/FROM-LST obraz.lst:453 N_GEN 0424 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/N2 L: +КОМАР/ЕNDКУС=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000100102006
    emit_word(W_0209, f);
    // --- WORD 0210 @ 076322 ---
// GENERATED/FROM-LST obraz.lst:454 N_GEN 0425 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST obraz.lst:455 N_GEN 0426 КОМАНДА 00 015 0000  ИЛИ   РЯМ
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006000152004
    emit_word(W_0210, f);
    // --- WORD 0211 @ 076323 ---
// GENERATED/FROM-LST obraz.lst:456 N_GEN 0427 КОМАНДА 00 000 0000  ЗП    РЯМ
// GENERATED/FROM-LST obraz.lst:457 N_GEN 0428 КОМАНДА 16 045 0015 СЛИ М15(М16)
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200470450015
    emit_word(W_0211, f);
    // --- WORD 0212 @ 076324 ---
// GENERATED/FROM-LST obraz.lst:458 N_GEN 0429 КОМАНДА 15 000 0000 ЗП ККУС(М15)
// GENERATED/FROM-LST obraz.lst:459 N_GEN 0430 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000000102005
    emit_word(W_0212, f);
    // --- WORD 0213 @ 076325 ---
// GENERATED/FROM-LST obraz.lst:461 N_GEN 0431 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0213, f);
    // === SECTION: G76326 ===
    // --- WORD 0214 @ 076326 ---
// GENERATED/FROM-LST obraz.lst:462 N_GEN 0432 КОМАНДА 15 25 77777 G76326 СЛИА
// -1(М15)
// GENERATED/FROM-LST obraz.lst:463 N_GEN 0433 КОМАНДА 15 010 0000 СЧ ККУС(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6657777764100000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 076327 ---
// GENERATED/FROM-LST obraz.lst:464 N_GEN 0434 КОМАНДА 00 012 0000  НТЖ   РЯМ
// GENERATED/FROM-LST obraz.lst:465 N_GEN 0435 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 20000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012200400110453
    emit_word(W_0215, f);
    // --- WORD 0216 @ 076330 ---
// GENERATED/FROM-LST obraz.lst:466 N_GEN 0436 КОМАНДА 00 27 76326  ПЕ    G76326
// GENERATED/FROM-LST obraz.lst:467 N_GEN 0437 КОМАНДА 15 010 0000 СЧ ККУС(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277632664100000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 076331 ---
// GENERATED/FROM-LST obraz.lst:468 N_GEN 0438 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/FROM-LST obraz.lst:471 N_GEN 0439 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600150612
    emit_word(W_0217, f);
    // --- WORD 0218 @ 076332 ---
// GENERATED/FROM-LST obraz.lst:473 N_GEN 0440 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170535
    emit_word(W_0218, f);
    // --- WORD 0219 @ 076333 ---
// GENERATED/FROM-LST obraz.lst:474 N_GEN 0441 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST obraz.lst:475 N_GEN 0442 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200557171037
    emit_word(W_0219, f);
    // --- WORD 0220 @ 076334 ---
// GENERATED/FROM-LST obraz.lst:476 N_GEN 0443 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/FROM-LST obraz.lst:477 N_GEN 0444 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400110402
    emit_word(W_0220, f);
    // --- WORD 0221 @ 076335 ---
// GENERATED/FROM-LST obraz.lst:478 N_GEN 0445 КОМАНДА 15 015 0000  ИЛИ   0(М15)
// GENERATED/FROM-LST obraz.lst:479 N_GEN 0446 КОМАНДА 15 000 0000  ЗП    0(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6415000064000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 076336 ---
// GENERATED/FROM-LST obraz.lst:480 N_GEN 0447 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/FROM-LST obraz.lst:481 N_GEN 0448 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200563170616
    emit_word(W_0222, f);
    // --- WORD 0223 @ 076337 ---
// GENERATED/FROM-LST obraz.lst:482 N_GEN 0449 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/FROM-LST obraz.lst:483 N_GEN 0450 КОМАНДА 00 30  0000  ПБ    ВЫХМОН
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +АРФА/ВЫХМОН=071300 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200403071300
    emit_word(W_0223, f);
    // === SECTION: G76340 ===
    // --- WORD 0224 @ 076340 ---
// GENERATED/FROM-LST obraz.lst:484 N_GEN 0451 КОМАНДА 00 010 0000 G76340 СЧ
// РЯМ1
// GENERATED/FROM-LST obraz.lst:485 N_GEN 0452 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200563170731
    emit_word(W_0224, f);
    // --- WORD 0225 @ 076341 ---
// GENERATED/FROM-LST obraz.lst:486 N_GEN 0453 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST obraz.lst:487 N_GEN 0454 КОМАНДА 00 30  0000  ПБ    ВЫХМОН
// GENERATED/N2 R: +АРФА/ВЫХМОН=071300 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000003071300
    emit_word(W_0225, f);
    // === SECTION: ДАЙМ ===
    // --- WORD 0226 @ 076342 ---
// GENERATED/FROM-LST obraz.lst:488 N_GEN 0455 КОМАНДА 00 010 0000 ДАЙМ СЧ РЯМ
// GENERATED/FROM-LST obraz.lst:489 N_GEN 0456 КОМАНДА 00 036 0065  СДА   64-11
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400360065
    emit_word(W_0226, f);
    // --- WORD 0227 @ 076343 ---
// GENERATED/FROM-LST obraz.lst:490 N_GEN 0457 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST obraz.lst:491 N_GEN 0458 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200500102004
    emit_word(W_0227, f);
    // --- WORD 0228 @ 076344 ---
// GENERATED/FROM-LST obraz.lst:492 N_GEN 0459 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST obraz.lst:493 N_GEN 0460 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/N2 R: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040400002006
    emit_word(W_0228, f);
    // --- WORD 0229 @ 076345 ---
// GENERATED/FROM-LST obraz.lst:494 N_GEN 0461 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/FROM-LST obraz.lst:495 N_GEN 0462 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400360121
    emit_word(W_0229, f);
    // --- WORD 0230 @ 076346 ---
// GENERATED/FROM-LST obraz.lst:496 N_GEN 0463 КОМАНДА 00 011 0000  И     Е4П1
// GENERATED/FROM-LST obraz.lst:497 N_GEN 0464 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +КОМАР/Е4П1=000474 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047400400001
    emit_word(W_0230, f);
    // --- WORD 0231 @ 076347 ---
// GENERATED/FROM-LST obraz.lst:498 N_GEN 0465 КОМАНДА 00 010 0000  СЧ    ЧТКБОБ
// GENERATED/N2 L: +КОМАР/ЧТКБОБ=001134 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113402200000
    emit_word(W_0231, f);
    // === SECTION: G76350 ===
    // --- WORD 0232 @ 076350 ---
// GENERATED/FROM-LST obraz.lst:500 N_GEN 0466 КОМАНДА 00 015 0000 G76350 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:501 N_GEN 0467 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0232, f);
    // --- WORD 0233 @ 076351 ---
// GENERATED/FROM-LST obraz.lst:502 N_GEN 0468 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/FROM-LST obraz.lst:503 N_GEN 0469 КОМАНДА 16 044 0002 УИИ М2(М16)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200770440002
    emit_word(W_0233, f);
    // --- WORD 0234 @ 076352 ---
// GENERATED/FROM-LST obraz.lst:504 N_GEN 0470 КОМАНДА 02 22 00002  МОДА  2(М2)
// GENERATED/FROM-LST obraz.lst:505 N_GEN 0471 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220000216400000
    emit_word(W_0234, f);
    // === SECTION: G76353 ===
    // --- WORD 0235 @ 076353 ---
// GENERATED/FROM-LST obraz.lst:506 N_GEN 0472 КОМАНДА 00 042 0003 G76353 СЧИ М3
// GENERATED/FROM-LST obraz.lst:507 N_GEN 0473 КОМАНДА 02 012 0000 НТЖ
// ЕNDБОБ(М2)
// GENERATED/N2 R: +КОМАР/ЕNDБОБ=000001 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000310120001
    emit_word(W_0235, f);
    // --- WORD 0236 @ 076354 ---
// GENERATED/FROM-LST obraz.lst:508 N_GEN 0474 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST obraz.lst:509 N_GEN 0475 КОМАНДА 00 26 76367  ПО    G76367
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502676367
    emit_word(W_0236, f);
    // --- WORD 0237 @ 076355 ---
// GENERATED/FROM-LST obraz.lst:510 N_GEN 0476 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST obraz.lst:511 N_GEN 0477 КОМАНДА 00 26 76360  ПО    G76360
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200602676360
    emit_word(W_0237, f);
    // --- WORD 0238 @ 076356 ---
// GENERATED/FROM-LST obraz.lst:512 N_GEN 0478 КОМАНДА 03 012 0000 НТЖ
// ИНФТОМ(М3)
// GENERATED/FROM-LST obraz.lst:513 N_GEN 0479 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412000000110404
    emit_word(W_0238, f);
    // --- WORD 0239 @ 076357 ---
// GENERATED/FROM-LST obraz.lst:514 N_GEN 0480 КОМАНДА 00 27 76365  ПЕ    G76365
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277636502200000
    emit_word(W_0239, f);
    // === SECTION: G76360 ===
    // --- WORD 0240 @ 076360 ---
// GENERATED/FROM-LST obraz.lst:516 N_GEN 0481 КОМАНДА 03 010 0000 G76360 СЧ
// ИНФТОМ(М3)
// GENERATED/FROM-LST obraz.lst:517 N_GEN 0482 КОМАНДА 00 012 0000  НТЖ   РЯМ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000122005
    emit_word(W_0240, f);
    // --- WORD 0241 @ 076361 ---
// GENERATED/FROM-LST obraz.lst:518 N_GEN 0483 КОМАНДА 00 011 0000  И     Е32П29
// GENERATED/FROM-LST obraz.lst:519 N_GEN 0484 КОМАНДА 00 27 76364  ПЕ    G76364
// GENERATED/N2 L: +КОМАР/Е32П29=000425 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042502776364
    emit_word(W_0241, f);
    // --- WORD 0242 @ 076362 ---
// GENERATED/FROM-LST obraz.lst:520 N_GEN 0485 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/FROM-LST obraz.lst:521 N_GEN 0486 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400110453
    emit_word(W_0242, f);
    // --- WORD 0243 @ 076363 ---
// GENERATED/FROM-LST obraz.lst:522 N_GEN 0487 КОМАНДА 03 006 0000 ВЧОБ
// СВОТОМ(М3)
// GENERATED/FROM-LST obraz.lst:523 N_GEN 0488 КОМАНДА 00 26 76374  ПО    G76374
// GENERATED/N2 L: +КОМАР/СВОТОМ=000001 +extra 60000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1406000102676374
    emit_word(W_0243, f);
    // === SECTION: G76364 ===
    // --- WORD 0244 @ 076364 ---
// GENERATED/FROM-LST obraz.lst:524 N_GEN 0489 КОМАНДА 00 010 0000 G76364 СЧ
// РЯМ2
// GENERATED/FROM-LST obraz.lst:525 N_GEN 0490 КОМАНДА 00 27 76372  ПЕ    G76372
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200602776372
    emit_word(W_0244, f);
    // === SECTION: G76365 ===
    // --- WORD 0245 @ 076365 ---
// GENERATED/FROM-LST obraz.lst:526 N_GEN 0491 КОМАНДА 03 23 0000 G76365 МОД
// ИНФТОМ(М3)
// GENERATED/FROM-LST obraz.lst:527 N_GEN 0492 КОМАНДА 03 25 00000  СЛИА  0(М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1630000016500000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 076366 ---
// GENERATED/FROM-LST obraz.lst:528 N_GEN 0493 КОМАНДА 00 30 76353  ПБ    G76353
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307635302200000
    emit_word(W_0246, f);
    // === SECTION: G76367 ===
    // --- WORD 0247 @ 076367 ---
// GENERATED/FROM-LST obraz.lst:530 N_GEN 0494 КОМАНДА 00 010 0000 G76367 СЧ
// РЯМ3
// GENERATED/FROM-LST obraz.lst:531 N_GEN 0495 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200763170731
    emit_word(W_0247, f);
    // --- WORD 0248 @ 076370 ---
// GENERATED/FROM-LST obraz.lst:532 N_GEN 0496 КОМАНДА 02 010 0000 СЧ КБОБ(М2)
// GENERATED/FROM-LST obraz.lst:533 N_GEN 0497 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000000210606
    emit_word(W_0248, f);
    // --- WORD 0249 @ 076371 ---
// GENERATED/FROM-LST obraz.lst:536 N_GEN 0498 КОМАНДА 00 27 76350  ПЕ    G76350
// GENERATED/FROM-LST obraz.lst:537 N_GEN 0499 КОМАНДА 00 30 76373  ПБ    G76373
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277635003076373
    emit_word(W_0249, f);
    // === SECTION: G76372 ===
    // --- WORD 0250 @ 076372 ---
// GENERATED/FROM-LST obraz.lst:538 N_GEN 0500 КОМАНДА 00 010 0000 G76372 СЧ
// РЯМ3
// GENERATED/FROM-LST obraz.lst:539 N_GEN 0501 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200763170731
    emit_word(W_0250, f);
    // === SECTION: G76373 ===
    // --- WORD 0251 @ 076373 ---
// GENERATED/FROM-LST obraz.lst:540 N_GEN 0502 КОМАНДА 00 010 0000 G76373 СЧ Е1
// GENERATED/FROM-LST obraz.lst:541 N_GEN 0503 КОМАНДА 00 30  0000  ПБ    ВЫХМОН
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/N2 R: +АРФА/ВЫХМОН=071300 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037403071300
    emit_word(W_0251, f);
    // === SECTION: G76374 ===
    // --- WORD 0252 @ 076374 ---
// GENERATED/FROM-LST obraz.lst:542 N_GEN 0504 КОМАНДА 00 000 0000 G76374 ЗП
// РЯМ4
// GENERATED/FROM-LST obraz.lst:543 N_GEN 0505 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201000102004
    emit_word(W_0252, f);
    // --- WORD 0253 @ 076375 ---
// GENERATED/FROM-LST obraz.lst:544 N_GEN 0506 КОМАНДА 00 011 0000  И     Е36
// GENERATED/FROM-LST obraz.lst:545 N_GEN 0507 КОМАНДА 00 26 76403  ПО    G76403
// GENERATED/N2 L: +КОМАР/Е36=000331 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011033102676403
    emit_word(W_0253, f);
    // --- WORD 0254 @ 076376 ---
// GENERATED/FROM-LST obraz.lst:546 N_GEN 0508 КОМАНДА 03 010 0000 СЧ ИНФТОМ(М3)
// GENERATED/FROM-LST obraz.lst:547 N_GEN 0509 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000360144
    emit_word(W_0254, f);
    // --- WORD 0255 @ 076377 ---
// GENERATED/FROM-LST obraz.lst:548 N_GEN 0510 КОМАНДА 00 015 0000  ИЛИ   ДЗКПЕР
// GENERATED/FROM-LST obraz.lst:549 N_GEN 0511 КОМАНДА 07 044 0015 УИИ М15(М7)
// GENERATED/N2 L: +КОМАР/ДЗКПЕР=000573 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015057334440015
    emit_word(W_0255, f);
    // --- WORD 0256 @ 076400 ---
// GENERATED/FROM-LST obraz.lst:550 N_GEN 0512 КОМАНДА 07 24 00040  УИА   32(М7)
// GENERATED/FROM-LST obraz.lst:551 N_GEN 0513 КОМАНДА 00 050 0170  Э50   ’170’
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640004000500170
    emit_word(W_0256, f);
    // --- WORD 0257 @ 076401 ---
// GENERATED/FROM-LST obraz.lst:552 N_GEN 0514 КОМАНДА 15 044 0007 УИИ М7(М15)
// GENERATED/FROM-LST obraz.lst:553 N_GEN 0515 КОМАНДА 00 27 76364  ПЕ    G76364
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000702776364
    emit_word(W_0257, f);
    // --- WORD 0258 @ 076402 ---
// GENERATED/FROM-LST obraz.lst:554 N_GEN 0516 КОМАНДА 00 30 76410  ПБ    G76410
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307641002200000
    emit_word(W_0258, f);
    // === SECTION: G76403 ===
    // --- WORD 0259 @ 076403 ---
// GENERATED/FROM-LST obraz.lst:556 N_GEN 0517 КОМАНДА 00 010 0000 G76403 СЧ
// РЯМ2
// GENERATED/FROM-LST obraz.lst:557 N_GEN 0518 КОМАНДА 00 27 76410  ПЕ    G76410
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200602776410
    emit_word(W_0259, f);
    // --- WORD 0260 @ 076404 ---
// GENERATED/FROM-LST obraz.lst:558 N_GEN 0519 КОМАНДА 00 010 0000  СЧ    ШКУТИП
// GENERATED/FROM-LST obraz.lst:559 N_GEN 0520 КОМАНДА 01 011 0000 И Е48-1(М1)
// GENERATED/N2 L: +КОМАР/ШКУТИП=001057 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105704110314
    emit_word(W_0260, f);
    // --- WORD 0261 @ 076405 ---
// GENERATED/FROM-LST obraz.lst:560 N_GEN 0521 КОМАНДА 00 26 76410  ПО    G76410
// GENERATED/FROM-LST obraz.lst:561 N_GEN 0522 КОМАНДА 03 010 0000 СЧ ИНФТОМ(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267641014100000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 076406 ---
// GENERATED/FROM-LST obraz.lst:562 N_GEN 0523 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST obraz.lst:563 N_GEN 0524 КОМАНДА 00 050 0110  Э50   ’110’
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014400500110
    emit_word(W_0262, f);
    // --- WORD 0263 @ 076407 ---
// GENERATED/FROM-LST obraz.lst:564 N_GEN 0525 КОМАНДА 00 27 76365  ПЕ    G76365
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277636502200000
    emit_word(W_0263, f);
    // === SECTION: G76410 ===
    // --- WORD 0264 @ 076410 ---
// GENERATED/FROM-LST obraz.lst:566 N_GEN 0526 КОМАНДА 00 010 0000 G76410 СЧ
// РЯМ3
// GENERATED/FROM-LST obraz.lst:567 N_GEN 0527 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200757171037
    emit_word(W_0264, f);
    // --- WORD 0265 @ 076411 ---
// GENERATED/FROM-LST obraz.lst:568 N_GEN 0528 КОМАНДА 00 010 0000  СЧ    РЯМ4
// GENERATED/FROM-LST obraz.lst:569 N_GEN 0529 КОМАНДА 03 000 0000 ЗП СВОТОМ(М3)
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/СВОТОМ=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201014000001
    emit_word(W_0265, f);
    // --- WORD 0266 @ 076412 ---
// GENERATED/FROM-LST obraz.lst:571 N_GEN 0530 КОМАНДА 16 31 0000 ПВ ДАЙЛИС(М16)
// GENERATED/N2 R: +АРФА/ДАЙЛИС=070217 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170217
    emit_word(W_0266, f);
    // --- WORD 0267 @ 076413 ---
// GENERATED/FROM-LST obraz.lst:572 N_GEN 0531 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST obraz.lst:573 N_GEN 0532 КОМАНДА 01 22 00003  МОДА  3(М1)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000106200003
    emit_word(W_0267, f);
    // --- WORD 0268 @ 076414 ---
// GENERATED/FROM-LST obraz.lst:574 N_GEN 0533 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST obraz.lst:575 N_GEN 0534 КОМАНДА 05 24 77750 УИА -24(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000026477750
    emit_word(W_0268, f);
    // --- WORD 0269 @ 076415 ---
// GENERATED/FROM-LST obraz.lst:576 N_GEN 0535 КОМАНДА 03 044 0006  УИИ   М6(М3)
// GENERATED/FROM-LST obraz.lst:577 N_GEN 0536 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444000600100000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 076416 ---
// GENERATED/FROM-LST obraz.lst:578 N_GEN 0537 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST obraz.lst:579 N_GEN 0538 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200500002010
    emit_word(W_0270, f);
    // --- WORD 0271 @ 076417 ---
// GENERATED/FROM-LST obraz.lst:580 N_GEN 0539 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/FROM-LST obraz.lst:581 N_GEN 0540 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400110453
    emit_word(W_0271, f);
    // --- WORD 0272 @ 076420 ---
// GENERATED/FROM-LST obraz.lst:582 N_GEN 0541 КОМАНДА 00 000 0000  ЗП    РЯМ5
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201102200000
    emit_word(W_0272, f);
    // === SECTION: G76421 ===
    // --- WORD 0273 @ 076421 ---
// GENERATED/FROM-LST obraz.lst:584 N_GEN 0542 КОМАНДА 00 010 0000 G76421 СЧ
// РЯМ4
// GENERATED/FROM-LST obraz.lst:585 N_GEN 0543 КОМАНДА 00 27 76466  ПЕ    G76466
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201002776466
    emit_word(W_0273, f);
    // === SECTION: G76422 ===
    // --- WORD 0274 @ 076422 ---
// GENERATED/FROM-LST obraz.lst:586 N_GEN 0544 КОМАНДА 06 010 0000 G76422 СЧ
// КАРТА(М6)
// GENERATED/FROM-LST obraz.lst:587 N_GEN 0545 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000200120375
    emit_word(W_0274, f);
    // --- WORD 0275 @ 076423 ---
// GENERATED/FROM-LST obraz.lst:588 N_GEN 0546 КОМАНДА 00 26 76462  ПО    G76462
// GENERATED/FROM-LST obraz.lst:589 N_GEN 0547 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267646200230456
    emit_word(W_0275, f);
    // --- WORD 0276 @ 076424 ---
// GENERATED/FROM-LST obraz.lst:590 N_GEN 0548 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST obraz.lst:591 N_GEN 0549 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600400016
    emit_word(W_0276, f);
    // --- WORD 0277 @ 076425 ---
// GENERATED/FROM-LST obraz.lst:592 N_GEN 0550 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST obraz.lst:593 N_GEN 0551 КОМАНДА 00 013 0000  СЛЦ   РЯМ1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500132005
    emit_word(W_0277, f);
    // --- WORD 0278 @ 076426 ---
// GENERATED/FROM-LST obraz.lst:594 N_GEN 0552 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200602200000
    emit_word(W_0278, f);
    // === SECTION: G76427 ===
    // --- WORD 0279 @ 076427 ---
// GENERATED/FROM-LST obraz.lst:596 N_GEN 0553 КОМАНДА 00 010 0000 G76427 СЧ
// ВСЕЕД
// GENERATED/FROM-LST obraz.lst:597 N_GEN 0554 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037570360100
    emit_word(W_0279, f);
    // --- WORD 0280 @ 076430 ---
// GENERATED/FROM-LST obraz.lst:598 N_GEN 0555 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/FROM-LST obraz.lst:601 N_GEN 0556 КОМАНДА 06 011 0000 И КАРТА(М6)
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/N2 R: +КОМАР/КАРТА=000002 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240730110002
    emit_word(W_0280, f);
    // --- WORD 0281 @ 076431 ---
// GENERATED/FROM-LST obraz.lst:602 N_GEN 0557 КОМАНДА 00 26 76465  ПО    G76465
// GENERATED/FROM-LST obraz.lst:603 N_GEN 0558 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267646500230456
    emit_word(W_0281, f);
    // === SECTION: G76432 ===
    // --- WORD 0282 @ 076432 ---
// GENERATED/FROM-LST obraz.lst:604 N_GEN 0559 КОМАНДА 00 011 0000 G76432 И
// Е15П1
// GENERATED/FROM-LST obraz.lst:605 N_GEN 0560 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600002406
    emit_word(W_0282, f);
    // --- WORD 0283 @ 076433 ---
// GENERATED/FROM-LST obraz.lst:606 N_GEN 0561 КОМАНДА 00 005 0000  ВЧ    РАБ1
// GENERATED/FROM-LST obraz.lst:607 N_GEN 0562 КОМАНДА 00 000 0000  ЗП    РАБ4
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005240500002410
    emit_word(W_0283, f);
    // --- WORD 0284 @ 076434 ---
// GENERATED/FROM-LST obraz.lst:608 N_GEN 0563 КОМАНДА 00 005 0000  ВЧ    РЯМ5
// GENERATED/FROM-LST obraz.lst:609 N_GEN 0564 КОМАНДА 00 26 76471  ПО    G76471
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005201102676471
    emit_word(W_0284, f);
    // --- WORD 0285 @ 076435 ---
// GENERATED/FROM-LST obraz.lst:610 N_GEN 0565 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST obraz.lst:611 N_GEN 0566 КОМАНДА 00 000 0000  ЗП    РЯМ5
// GENERATED/N2 R: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006000000002011
    emit_word(W_0285, f);
    // --- WORD 0286 @ 076436 ---
// GENERATED/FROM-LST obraz.lst:612 N_GEN 0567 КОМАНДА 00 010 0000  СЧ    РАБ4
// GENERATED/FROM-LST obraz.lst:613 N_GEN 0568 КОМАНДА 00 013 0000  СЛЦ   РЯМ4
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241000132010
    emit_word(W_0286, f);
    // --- WORD 0287 @ 076437 ---
// GENERATED/FROM-LST obraz.lst:614 N_GEN 0569 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/FROM-LST obraz.lst:615 N_GEN 0570 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201000100375
    emit_word(W_0287, f);
    // --- WORD 0288 @ 076440 ---
// GENERATED/FROM-LST obraz.lst:616 N_GEN 0571 КОМАНДА 00 23  0000  МОД   РАБ2
// GENERATED/FROM-LST obraz.lst:617 N_GEN 0572 КОМАНДА 00 036 0100  СДА   64
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240600360100
    emit_word(W_0288, f);
    // --- WORD 0289 @ 076441 ---
// GENERATED/FROM-LST obraz.lst:618 N_GEN 0573 КОМАНДА 00 012 0000  НТЖ   РАБ3
// GENERATED/FROM-LST obraz.lst:619 N_GEN 0574 КОМАНДА 06 015 0000 ИЛИ КАРТА(М6)
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 20000
// GENERATED/N2 R: +КОМАР/КАРТА=000002 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240730150002
    emit_word(W_0289, f);
    // --- WORD 0290 @ 076442 ---
// GENERATED/FROM-LST obraz.lst:620 N_GEN 0575 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST obraz.lst:621 N_GEN 0576 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400120375
    emit_word(W_0290, f);
    // --- WORD 0291 @ 076443 ---
// GENERATED/FROM-LST obraz.lst:622 N_GEN 0577 КОМАНДА 00 26 76457  ПО    G76457
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267645702200000
    emit_word(W_0291, f);
    // === SECTION: G76444 ===
    // --- WORD 0292 @ 076444 ---
// GENERATED/FROM-LST obraz.lst:624 N_GEN 0578 КОМАНДА 00 010 0000 G76444 СЧ РАБ
// GENERATED/FROM-LST obraz.lst:625 N_GEN 0579 КОМАНДА 06 000 0000 ЗП КАРТА(М6)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240430000002
    emit_word(W_0292, f);
    // === SECTION: G76445 ===
    // --- WORD 0293 @ 076445 ---
// GENERATED/FROM-LST obraz.lst:626 N_GEN 0580 КОМАНДА 00 010 0000 G76445 СЧ
// РЯМ4
// GENERATED/FROM-LST obraz.lst:627 N_GEN 0581 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201000110467
    emit_word(W_0293, f);
    // --- WORD 0294 @ 076446 ---
// GENERATED/FROM-LST obraz.lst:628 N_GEN 0582 КОМАНДА 00 012 0000  НТЖ   РЯМ4
// GENERATED/FROM-LST obraz.lst:629 N_GEN 0583 КОМАНДА 00 27 76454  ПЕ    G76454
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012201002776454
    emit_word(W_0294, f);
    // --- WORD 0295 @ 076447 ---
// GENERATED/FROM-LST obraz.lst:630 N_GEN 0584 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST obraz.lst:631 N_GEN 0585 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600360070
    emit_word(W_0295, f);
    // === SECTION: G76450 ===
    // --- WORD 0296 @ 076450 ---
// GENERATED/FROM-LST obraz.lst:632 N_GEN 0586 КОМАНДА 00 015 0000 G76450 ИЛИ
// РЯМ4
// GENERATED/FROM-LST obraz.lst:633 N_GEN 0587 КОМАНДА 17 31 0000 ПВ ЗАПСЕГ(М17)
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 50000
// GENERATED/N2 R: +АРФА/ЗАПСЕГ=072360 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015201077172360
    emit_word(W_0296, f);
    // --- WORD 0297 @ 076451 ---
// GENERATED/FROM-LST obraz.lst:634 N_GEN 0588 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST obraz.lst:635 N_GEN 0589 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002010
    emit_word(W_0297, f);
    // --- WORD 0298 @ 076452 ---
// GENERATED/FROM-LST obraz.lst:636 N_GEN 0590 КОМАНДА 00 010 0000  СЧ    РЯМ5
// GENERATED/FROM-LST obraz.lst:637 N_GEN 0591 КОМАНДА 00 26 76500  ПО    G76500
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201102676500
    emit_word(W_0298, f);
    // --- WORD 0299 @ 076453 ---
// GENERATED/FROM-LST obraz.lst:638 N_GEN 0592 КОМАНДА 00 30 76422  ПБ    G76422
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307642202200000
    emit_word(W_0299, f);
    // === SECTION: G76454 ===
    // --- WORD 0300 @ 076454 ---
// GENERATED/FROM-LST obraz.lst:640 N_GEN 0593 КОМАНДА 00 010 0000 G76454 СЧ
// РЯМ2
// GENERATED/FROM-LST obraz.lst:641 N_GEN 0594 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600360070
    emit_word(W_0300, f);
    // --- WORD 0301 @ 076455 ---
// GENERATED/FROM-LST obraz.lst:643 N_GEN 0595 КОМАНДА 17 31 0000 ПВ ЗАПСЕГ(М17)
// GENERATED/N2 R: +АРФА/ЗАПСЕГ=072360 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172360
    emit_word(W_0301, f);
    // --- WORD 0302 @ 076456 ---
// GENERATED/FROM-LST obraz.lst:644 N_GEN 0596 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST obraz.lst:645 N_GEN 0597 КОМАНДА 00 30 76450  ПБ    G76450
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000003076450
    emit_word(W_0302, f);
    // === SECTION: G76457 ===
    // --- WORD 0303 @ 076457 ---
// GENERATED/FROM-LST obraz.lst:646 N_GEN 0598 КОМАНДА 06 010 0000 G76457 СЧ
// КАРТА(М6)
// GENERATED/FROM-LST obraz.lst:647 N_GEN 0599 КОМАНДА 00 011 0000  И     Е1
// GENERATED/N2 L: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000200110374
    emit_word(W_0303, f);
    // --- WORD 0304 @ 076460 ---
// GENERATED/FROM-LST obraz.lst:648 N_GEN 0600 КОМАНДА 00 27 76444  ПЕ    G76444
// GENERATED/FROM-LST obraz.lst:649 N_GEN 0601 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277644400102404
    emit_word(W_0304, f);
    // --- WORD 0305 @ 076461 ---
// GENERATED/FROM-LST obraz.lst:650 N_GEN 0602 КОМАНДА 06 000 0000 ЗП КАРТА(М6)
// GENERATED/N2 L: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000202200000
    emit_word(W_0305, f);
    // === SECTION: G76462 ===
    // --- WORD 0306 @ 076462 ---
// GENERATED/FROM-LST obraz.lst:652 N_GEN 0603 КОМАНДА 06 25 00001 G76462 СЛИА
// 1(М6)
// GENERATED/FROM-LST obraz.lst:653 N_GEN 0604 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3250000100102005
    emit_word(W_0306, f);
    // --- WORD 0307 @ 076463 ---
// GENERATED/FROM-LST obraz.lst:654 N_GEN 0605 КОМАНДА 00 013 0000  СЛЦ   В60
// GENERATED/FROM-LST obraz.lst:655 N_GEN 0606 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/N2 L: +КОМАР/В60=000505 +extra 30000
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013050500002005
    emit_word(W_0307, f);
    // --- WORD 0308 @ 076464 ---
// GENERATED/FROM-LST obraz.lst:656 N_GEN 0607 КОМАНДА 00 30 76421  ПБ    G76421
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307642102200000
    emit_word(W_0308, f);
    // === SECTION: G76465 ===
    // --- WORD 0309 @ 076465 ---
// GENERATED/FROM-LST obraz.lst:658 N_GEN 0608 КОМАНДА 00 010 0000 G76465 СЧ В60
// GENERATED/FROM-LST obraz.lst:659 N_GEN 0609 КОМАНДА 00 30 76432  ПБ    G76432
// GENERATED/N2 L: +КОМАР/В60=000505 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010050503076432
    emit_word(W_0309, f);
    // === SECTION: G76466 ===
    // --- WORD 0310 @ 076466 ---
// GENERATED/FROM-LST obraz.lst:660 N_GEN 0610 КОМАНДА 06 010 0000 G76466 СЧ
// КАРТА(М6)
// GENERATED/FROM-LST obraz.lst:661 N_GEN 0611 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 L: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000200110315
    emit_word(W_0310, f);
    // --- WORD 0311 @ 076467 ---
// GENERATED/FROM-LST obraz.lst:662 N_GEN 0612 КОМАНДА 00 27 76445  ПЕ    G76445
// GENERATED/FROM-LST obraz.lst:663 N_GEN 0613 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277644500002405
    emit_word(W_0311, f);
    // --- WORD 0312 @ 076470 ---
// GENERATED/FROM-LST obraz.lst:666 N_GEN 0614 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST obraz.lst:667 N_GEN 0615 КОМАНДА 00 30 76427  ПБ    G76427
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000003076427
    emit_word(W_0312, f);
    // === SECTION: G76471 ===
    // --- WORD 0313 @ 076471 ---
// GENERATED/FROM-LST obraz.lst:668 N_GEN 0616 КОМАНДА 00 010 0000 G76471 СЧ
// РЯМ5
// GENERATED/FROM-LST obraz.lst:669 N_GEN 0617 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201100132405
    emit_word(W_0313, f);
    // --- WORD 0314 @ 076472 ---
// GENERATED/FROM-LST obraz.lst:670 N_GEN 0618 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST obraz.lst:671 N_GEN 0619 КОМАНДА 00 010 0000  СЧ    РЯМ5
// GENERATED/N2 R: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001600102011
    emit_word(W_0314, f);
    // --- WORD 0315 @ 076473 ---
// GENERATED/FROM-LST obraz.lst:672 N_GEN 0620 КОМАНДА 00 013 0000  СЛЦ   РЯМ4
// GENERATED/FROM-LST obraz.lst:673 N_GEN 0621 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 30000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013201000002010
    emit_word(W_0315, f);
    // --- WORD 0316 @ 076474 ---
// GENERATED/FROM-LST obraz.lst:674 N_GEN 0622 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST obraz.lst:675 N_GEN 0623 КОМАНДА 00 000 0000  ЗП    РЯМ5
// GENERATED/N2 R: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002011
    emit_word(W_0316, f);
    // --- WORD 0317 @ 076475 ---
// GENERATED/FROM-LST obraz.lst:676 N_GEN 0624 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST obraz.lst:677 N_GEN 0625 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037570360100
    emit_word(W_0317, f);
    // --- WORD 0318 @ 076476 ---
// GENERATED/FROM-LST obraz.lst:678 N_GEN 0626 КОМАНДА 00 012 0000  НТЖ   РАБ3
// GENERATED/FROM-LST obraz.lst:679 N_GEN 0627 КОМАНДА 06 015 0000 ИЛИ КАРТА(М6)
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 20000
// GENERATED/N2 R: +КОМАР/КАРТА=000002 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240730150002
    emit_word(W_0318, f);
    // --- WORD 0319 @ 076477 ---
// GENERATED/FROM-LST obraz.lst:680 N_GEN 0628 КОМАНДА 06 000 0000 ЗП КАРТА(М6)
// GENERATED/FROM-LST obraz.lst:681 N_GEN 0629 КОМАНДА 00 30 76445  ПБ    G76445
// GENERATED/N2 L: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000203076445
    emit_word(W_0319, f);
    // === SECTION: G76500 ===
    // --- WORD 0320 @ 076500 ---
// GENERATED/FROM-LST obraz.lst:682 N_GEN 0630 КОМАНДА 00 042 0003 G76500 СЧИ М3
// GENERATED/FROM-LST obraz.lst:683 N_GEN 0631 КОМАНДА 03 013 0000 СЛЦ
// ИНФТОМ(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000314130000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 076501 ---
// GENERATED/FROM-LST obraz.lst:684 N_GEN 0632 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST obraz.lst:685 N_GEN 0633 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046500002404
    emit_word(W_0321, f);
    // --- WORD 0322 @ 076502 ---
// GENERATED/FROM-LST obraz.lst:686 N_GEN 0634 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST obraz.lst:687 N_GEN 0635 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000600110465
    emit_word(W_0322, f);
    // --- WORD 0323 @ 076503 ---
// GENERATED/FROM-LST obraz.lst:688 N_GEN 0636 КОМАНДА 00 005 0000  ВЧ    РАБ
// GENERATED/FROM-LST obraz.lst:689 N_GEN 0637 КОМАНДА 00 27 76506  ПЕ    G76506
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005240402776506
    emit_word(W_0323, f);
    // --- WORD 0324 @ 076504 ---
// GENERATED/FROM-LST obraz.lst:690 N_GEN 0638 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:691 N_GEN 0639 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0324, f);
    // --- WORD 0325 @ 076505 ---
// GENERATED/FROM-LST obraz.lst:692 N_GEN 0640 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:693 N_GEN 0641 КОМАНДА 00 00 0000 ДК ’0’,ОШ6
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ6=077430 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077430
    emit_word(W_0325, f);
    // === SECTION: G76506 ===
    // --- WORD 0326 @ 076506 ---
// GENERATED/FROM-LST obraz.lst:694 N_GEN 0642 КОМАНДА 00 010 0000 G76506 СЧ
// Е24П1
// GENERATED/FROM-LST obraz.lst:695 N_GEN 0643 КОМАНДА 17 31 0000 ПВ ЗАПСЕГ(М17)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПСЕГ=072360 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043077172360
    emit_word(W_0326, f);
    // --- WORD 0327 @ 076507 ---
// GENERATED/FROM-LST obraz.lst:696 N_GEN 0644 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST obraz.lst:697 N_GEN 0645 КОМАНДА 04 000 0000  ЗП    0(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000020000000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 076510 ---
// GENERATED/FROM-LST obraz.lst:698 N_GEN 0646 КОМАНДА 04 25 77777  СЛИА  -1(М4)
// GENERATED/FROM-LST obraz.lst:699 N_GEN 0647 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2257777700420004
    emit_word(W_0328, f);
    // --- WORD 0329 @ 076511 ---
// GENERATED/FROM-LST obraz.lst:700 N_GEN 0648 КОМАНДА 00 013 0000  СЛЦ   Е10П1
// GENERATED/FROM-LST obraz.lst:701 N_GEN 0649 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 30000
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013046500110465
    emit_word(W_0329, f);
    // --- WORD 0330 @ 076512 ---
// GENERATED/FROM-LST obraz.lst:702 N_GEN 0650 КОМАНДА 00 000 0000  ЗП    РЯМ5
// GENERATED/FROM-LST obraz.lst:703 N_GEN 0651 КОМАНДА 03 010 0000 СЧ ИНФТОМ(М3)
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201114100000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 076513 ---
// GENERATED/FROM-LST obraz.lst:704 N_GEN 0652 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/FROM-LST obraz.lst:705 N_GEN 0653 КОМАНДА 00 010 0000  СЧ    РЯМ3
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201000102007
    emit_word(W_0331, f);
    // --- WORD 0332 @ 076514 ---
// GENERATED/FROM-LST obraz.lst:706 N_GEN 0654 КОМАНДА 00 000 0000  ЗП    РЯМ6
// GENERATED/FROM-LST obraz.lst:707 N_GEN 0655 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ6=002012 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201263170616
    emit_word(W_0332, f);
    // --- WORD 0333 @ 076515 ---
// GENERATED/FROM-LST obraz.lst:708 N_GEN 0656 КОМАНДА 00 010 0000  СЧ    РЯМ5
// GENERATED/FROM-LST obraz.lst:709 N_GEN 0657 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201100120373
    emit_word(W_0333, f);
    // --- WORD 0334 @ 076516 ---
// GENERATED/FROM-LST obraz.lst:710 N_GEN 0658 КОМАНДА 00 27 76567  ПЕ    G76567
// GENERATED/FROM-LST obraz.lst:711 N_GEN 0659 КОМАНДА 04 010 0000 СЧ КПР(М4)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277656720100000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 076517 ---
// GENERATED/FROM-LST obraz.lst:712 N_GEN 0660 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST obraz.lst:713 N_GEN 0661 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043000110430
    emit_word(W_0335, f);
    // --- WORD 0336 @ 076520 ---
// GENERATED/FROM-LST obraz.lst:714 N_GEN 0662 КОМАНДА 00 26 76522  ПО    G76522
// GENERATED/FROM-LST obraz.lst:715 N_GEN 0663 КОМАНДА 04 010 0000 СЧ КПР(М4)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267652220100000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 076521 ---
// GENERATED/FROM-LST obraz.lst:716 N_GEN 0664 КОМАНДА 00 011 0000  И     Е32П25
// GENERATED/FROM-LST obraz.lst:717 N_GEN 0665 КОМАНДА 00 27 76567  ПЕ    G76567
// GENERATED/N2 L: +КОМАР/Е32П25=000424 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042402776567
    emit_word(W_0337, f);
    // === SECTION: G76522 ===
    // --- WORD 0338 @ 076522 ---
// GENERATED/FROM-LST obraz.lst:718 N_GEN 0666 КОМАНДА 04 010 0000 G76522 СЧ
// КПР(М4)
// GENERATED/FROM-LST obraz.lst:719 N_GEN 0667 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000000110402
    emit_word(W_0338, f);
    // === SECTION: G76523 ===
    // --- WORD 0339 @ 076523 ---
// GENERATED/FROM-LST obraz.lst:720 N_GEN 0668 КОМАНДА 00 000 0000 G76523 ЗП
// РЯМ1
// GENERATED/FROM-LST obraz.lst:721 N_GEN 0669 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200534102123
    emit_word(W_0339, f);
    // --- WORD 0340 @ 076524 ---
// GENERATED/FROM-LST obraz.lst:723 N_GEN 0670 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171625
    emit_word(W_0340, f);
    // --- WORD 0341 @ 076525 ---
// GENERATED/FROM-LST obraz.lst:724 N_GEN 0671 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/FROM-LST obraz.lst:725 N_GEN 0672 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200700102004
    emit_word(W_0341, f);
    // --- WORD 0342 @ 076526 ---
// GENERATED/FROM-LST obraz.lst:726 N_GEN 0673 КОМАНДА 00 011 0000  И     Е35
// GENERATED/FROM-LST obraz.lst:727 N_GEN 0674 КОМАНДА 00 27 76562  ПЕ    G76562
// GENERATED/N2 L: +КОМАР/Е35=000332 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011033202776562
    emit_word(W_0342, f);
    // --- WORD 0343 @ 076527 ---
// GENERATED/FROM-LST obraz.lst:728 N_GEN 0675 КОМАНДА 00 010 0000  СЧ    РЯМ6
// GENERATED/FROM-LST obraz.lst:731 N_GEN 0676 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМ6=002012 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201200200606
    emit_word(W_0343, f);
    // --- WORD 0344 @ 076530 ---
// GENERATED/FROM-LST obraz.lst:732 N_GEN 0677 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST obraz.lst:733 N_GEN 0678 КОМАНДА 00 015 0000  ИЛИ   РЯМ1
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012400152005
    emit_word(W_0344, f);
    // --- WORD 0345 @ 076531 ---
// GENERATED/FROM-LST obraz.lst:734 N_GEN 0679 КОМАНДА 15 012 0000 НТЖ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST obraz.lst:735 N_GEN 0680 КОМАНДА 00 011 0000  И     МПРИПО
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 20000
// GENERATED/N2 R: +КОМАР/МПРИПО=001123 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412000400111123
    emit_word(W_0345, f);
    // --- WORD 0346 @ 076532 ---
// GENERATED/FROM-LST obraz.lst:736 N_GEN 0681 КОМАНДА 15 012 0000 НТЖ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST obraz.lst:737 N_GEN 0682 КОМАНДА 15 000 0000 ЗП
// ПРИПОЛ(М15)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 20000
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412000464000004
    emit_word(W_0346, f);
    // --- WORD 0347 @ 076533 ---
// GENERATED/FROM-LST obraz.lst:738 N_GEN 0683 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/FROM-LST obraz.lst:739 N_GEN 0684 КОМАНДА 00 011 0000  И     Е36
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36=000331 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400110331
    emit_word(W_0347, f);
    // --- WORD 0348 @ 076534 ---
// GENERATED/FROM-LST obraz.lst:740 N_GEN 0685 КОМАНДА 00 27 76544  ПЕ    G76544
// GENERATED/FROM-LST obraz.lst:741 N_GEN 0686 КОМАНДА 00 010 0000  СЧ    РЯМ4
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277654400102010
    emit_word(W_0348, f);
    // --- WORD 0349 @ 076535 ---
// GENERATED/FROM-LST obraz.lst:742 N_GEN 0687 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST obraz.lst:743 N_GEN 0688 КОМАНДА 15 015 0000 ИЛИ
// БОББЮД(М15)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014464150005
    emit_word(W_0349, f);
    // --- WORD 0350 @ 076536 ---
// GENERATED/FROM-LST obraz.lst:744 N_GEN 0689 КОМАНДА 15 000 0000 ЗП
// БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000502200000
    emit_word(W_0350, f);
    // === SECTION: G76537 ===
    // --- WORD 0351 @ 076537 ---
// GENERATED/FROM-LST obraz.lst:746 N_GEN 0690 КОМАНДА 00 010 0000 G76537 СЧ
// РЯМ3
// GENERATED/FROM-LST obraz.lst:747 N_GEN 0691 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200763170616
    emit_word(W_0351, f);
    // === SECTION: G76540 ===
    // --- WORD 0352 @ 076540 ---
// GENERATED/FROM-LST obraz.lst:748 N_GEN 0692 КОМАНДА 00 042 0015 G76540 СЧИ
// М15
// GENERATED/FROM-LST obraz.lst:749 N_GEN 0693 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001534002151
    emit_word(W_0352, f);
    // --- WORD 0353 @ 076541 ---
// GENERATED/FROM-LST obraz.lst:750 N_GEN 0694 КОМАНДА 01 34 76543 ПИО
// G76543(М1)
// GENERATED/FROM-LST obraz.lst:751 N_GEN 0695 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0747654300420001
    emit_word(W_0353, f);
    // --- WORD 0354 @ 076542 ---
// GENERATED/FROM-LST obraz.lst:752 N_GEN 0696 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST obraz.lst:753 N_GEN 0697 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005463170731
    emit_word(W_0354, f);
    // === SECTION: G76543 ===
    // --- WORD 0355 @ 076543 ---
// GENERATED/FROM-LST obraz.lst:754 N_GEN 0698 КОМАНДА 00 010 0000 G76543 СЧ 0
// GENERATED/FROM-LST obraz.lst:755 N_GEN 0699 КОМАНДА 00 30  0000  ПБ    ВЫХМОН
// GENERATED/N2 R: +АРФА/ВЫХМОН=071300 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000003071300
    emit_word(W_0355, f);
    // === SECTION: G76544 ===
    // --- WORD 0356 @ 076544 ---
// GENERATED/FROM-LST obraz.lst:756 N_GEN 0700 КОМАНДА 00 010 0000 G76544 СЧ
// РЯМ3
// GENERATED/FROM-LST obraz.lst:757 N_GEN 0701 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200763170616
    emit_word(W_0356, f);
    // --- WORD 0357 @ 076545 ---
// GENERATED/FROM-LST obraz.lst:758 N_GEN 0702 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:759 N_GEN 0703 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170535
    emit_word(W_0357, f);
    // --- WORD 0358 @ 076546 ---
// GENERATED/FROM-LST obraz.lst:760 N_GEN 0704 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST obraz.lst:761 N_GEN 0705 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000111457171037
    emit_word(W_0358, f);
    // --- WORD 0359 @ 076547 ---
// GENERATED/FROM-LST obraz.lst:762 N_GEN 0706 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST obraz.lst:763 N_GEN 0707 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +КОМАР/ГОД=001073 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010107300110500
    emit_word(W_0359, f);
    // --- WORD 0360 @ 076550 ---
// GENERATED/FROM-LST obraz.lst:764 N_GEN 0708 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST obraz.lst:765 N_GEN 0709 КОМАНДА 15 045 0016 СЛИ М16(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001664450016
    emit_word(W_0360, f);
    // --- WORD 0361 @ 076551 ---
// GENERATED/FROM-LST obraz.lst:766 N_GEN 0710 КОМАНДА 16 010 0000 СЧ ТОМ1(М16)
// GENERATED/FROM-LST obraz.lst:767 N_GEN 0711 КОМАНДА 00 26 76554  ПО    G76554
// GENERATED/N2 L: +КОМАР/ТОМ1=000040 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010004002676554
    emit_word(W_0361, f);
    // --- WORD 0362 @ 076552 ---
// GENERATED/FROM-LST obraz.lst:768 N_GEN 0712 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:769 N_GEN 0713 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0362, f);
    // --- WORD 0363 @ 076553 ---
// GENERATED/FROM-LST obraz.lst:770 N_GEN 0714 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:771 N_GEN 0715 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0363, f);
    // === SECTION: G76554 ===
    // --- WORD 0364 @ 076554 ---
// GENERATED/FROM-LST obraz.lst:772 N_GEN 0716 КОМАНДА 07 010 0000 G76554 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:773 N_GEN 0717 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300360050
    emit_word(W_0364, f);
    // --- WORD 0365 @ 076555 ---
// GENERATED/FROM-LST obraz.lst:774 N_GEN 0718 КОМАНДА 16 000 0000 ЗП ТОМ1(М16)
// GENERATED/FROM-LST obraz.lst:775 N_GEN 0719 КОМАНДА 00 010 0000  СЧ    РЯМ4
// GENERATED/N2 L: +КОМАР/ТОМ1=000040 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000004000102010
    emit_word(W_0365, f);
    // --- WORD 0366 @ 076556 ---
// GENERATED/FROM-LST obraz.lst:776 N_GEN 0720 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST obraz.lst:777 N_GEN 0721 КОМАНДА 16 015 0000 ИЛИ ТОМ1(М16)
// GENERATED/N2 R: +КОМАР/ТОМ1=000040 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014470150040
    emit_word(W_0366, f);
    // --- WORD 0367 @ 076557 ---
// GENERATED/FROM-LST obraz.lst:778 N_GEN 0722 КОМАНДА 16 000 0000 ЗП ТОМ1(М16)
// GENERATED/FROM-LST obraz.lst:779 N_GEN 0723 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/N2 L: +КОМАР/ТОМ1=000040 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000004000101114
    emit_word(W_0367, f);
    // --- WORD 0368 @ 076560 ---
// GENERATED/FROM-LST obraz.lst:781 N_GEN 0724 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0368, f);
    // --- WORD 0369 @ 076561 ---
// GENERATED/FROM-LST obraz.lst:782 N_GEN 0725 КОМАНДА 00 30 76540  ПБ    G76540
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307654002200000
    emit_word(W_0369, f);
    // === SECTION: G76562 ===
    // --- WORD 0370 @ 076562 ---
// GENERATED/FROM-LST obraz.lst:784 N_GEN 0726 КОМАНДА 15 010 0000 G76562 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST obraz.lst:785 N_GEN 0727 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400110335
    emit_word(W_0370, f);
    // --- WORD 0371 @ 076563 ---
// GENERATED/FROM-LST obraz.lst:786 N_GEN 0728 КОМАНДА 00 27 76641  ПЕ    G76641
// GENERATED/FROM-LST obraz.lst:787 N_GEN 0729 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277664164100003
    emit_word(W_0371, f);
    // --- WORD 0372 @ 076564 ---
// GENERATED/FROM-LST obraz.lst:788 N_GEN 0730 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST obraz.lst:789 N_GEN 0731 КОМАНДА 15 013 0000 СЛЦ
// ПРИПОЛ(М15)
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004064130004
    emit_word(W_0372, f);
    // --- WORD 0373 @ 076565 ---
// GENERATED/FROM-LST obraz.lst:790 N_GEN 0732 КОМАНДА 00 012 0000  НТЖ   РЯМ1
// GENERATED/FROM-LST obraz.lst:791 N_GEN 0733 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012200500110402
    emit_word(W_0373, f);
    // --- WORD 0374 @ 076566 ---
// GENERATED/FROM-LST obraz.lst:792 N_GEN 0734 КОМАНДА 00 27 76641  ПЕ    G76641
// GENERATED/FROM-LST obraz.lst:793 N_GEN 0735 КОМАНДА 00 30 76537  ПБ    G76537
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277664103076537
    emit_word(W_0374, f);
    // === SECTION: G76567 ===
    // --- WORD 0375 @ 076567 ---
// GENERATED/FROM-LST obraz.lst:796 N_GEN 0736 КОМАНДА 00 010 0000 G76567 СЧ РЯМ
// GENERATED/FROM-LST obraz.lst:797 N_GEN 0737 КОМАНДА 00 011 0000  И     Е35
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е35=000332 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400110332
    emit_word(W_0375, f);
    // --- WORD 0376 @ 076570 ---
// GENERATED/FROM-LST obraz.lst:798 N_GEN 0738 КОМАНДА 00 27 76637  ПЕ    G76637
// GENERATED/FROM-LST obraz.lst:799 N_GEN 0739 КОМАНДА 00 010 0000  СЧ    ЧТКПР
// GENERATED/N2 R: +КОМАР/ЧТКПР=001125 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277663700101125
    emit_word(W_0376, f);
    // === SECTION: G76571 ===
    // --- WORD 0377 @ 076571 ---
// GENERATED/FROM-LST obraz.lst:800 N_GEN 0740 КОМАНДА 00 015 0000 G76571 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:801 N_GEN 0741 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0377, f);
    // --- WORD 0378 @ 076572 ---
// GENERATED/FROM-LST obraz.lst:802 N_GEN 0742 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST obraz.lst:803 N_GEN 0743 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200570440015
    emit_word(W_0378, f);
    // --- WORD 0379 @ 076573 ---
// GENERATED/FROM-LST obraz.lst:804 N_GEN 0744 КОМАНДА 15 010 0000 СЧ ЕNDПР(М15)
// GENERATED/FROM-LST obraz.lst:805 N_GEN 0745 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: +КОМАР/ЕNDПР=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000100110465
    emit_word(W_0379, f);
    // --- WORD 0380 @ 076574 ---
// GENERATED/FROM-LST obraz.lst:806 N_GEN 0746 КОМАНДА 00 26 76576  ПО    G76576
// GENERATED/FROM-LST obraz.lst:807 N_GEN 0747 КОМАНДА 00 013 0000  СЛЦ   РЯМ5
// GENERATED/N2 R: +КОМАР/РЯМ5=002011 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267657600132011
    emit_word(W_0380, f);
    // --- WORD 0381 @ 076575 ---
// GENERATED/FROM-LST obraz.lst:808 N_GEN 0748 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST obraz.lst:809 N_GEN 0749 КОМАНДА 00 26 76620  ПО    G76620
// GENERATED/N2 L: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045702676620
    emit_word(W_0381, f);
    // === SECTION: G76576 ===
    // --- WORD 0382 @ 076576 ---
// GENERATED/FROM-LST obraz.lst:810 N_GEN 0750 КОМАНДА 00 010 0000 G76576 СЧ
// РЯМ1
// GENERATED/FROM-LST obraz.lst:811 N_GEN 0751 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200563170731
    emit_word(W_0382, f);
    // --- WORD 0383 @ 076577 ---
// GENERATED/FROM-LST obraz.lst:812 N_GEN 0752 КОМАНДА 15 010 0000 СЧ КПР(М15)
// GENERATED/FROM-LST obraz.lst:813 N_GEN 0753 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000210606
    emit_word(W_0383, f);
    // --- WORD 0384 @ 076600 ---
// GENERATED/FROM-LST obraz.lst:814 N_GEN 0754 КОМАНДА 00 27 76571  ПЕ    G76571
// GENERATED/FROM-LST obraz.lst:815 N_GEN 0755 КОМАНДА 00 010 0000  СЧ    КЛКПР
// GENERATED/N2 R: +КОМАР/КЛКПР=001126 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277657100101126
    emit_word(W_0384, f);
    // --- WORD 0385 @ 076601 ---
// GENERATED/FROM-LST obraz.lst:816 N_GEN 0756 КОМАНДА 15 24 0000 УИА НЗОБР(М15)
// GENERATED/FROM-LST obraz.lst:817 N_GEN 0757 КОМАНДА 17 24 76237 УИА
// ДАЙЗОН(М17)
// GENERATED/N2 L: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000276476237
    emit_word(W_0385, f);
    // --- WORD 0386 @ 076602 ---
// GENERATED/FROM-LST obraz.lst:819 N_GEN 0758 КОМАНДА 16 31 0000 ПВ МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073171211
    emit_word(W_0386, f);
    // --- WORD 0387 @ 076603 ---
// GENERATED/FROM-LST obraz.lst:820 N_GEN 0759 КОМАНДА 00 27 76606  ПЕ    G76606
// GENERATED/FROM-LST obraz.lst:821 N_GEN 0760 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277660600420001
    emit_word(W_0387, f);
    // --- WORD 0388 @ 076604 ---
// GENERATED/FROM-LST obraz.lst:822 N_GEN 0761 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST obraz.lst:823 N_GEN 0762 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005463170731
    emit_word(W_0388, f);
    // --- WORD 0389 @ 076605 ---
// GENERATED/FROM-LST obraz.lst:824 N_GEN 0763 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/FROM-LST obraz.lst:825 N_GEN 0764 КОМАНДА 00 30  0000  ПБ    ВЫХМОН
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +АРФА/ВЫХМОН=071300 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031503071300
    emit_word(W_0389, f);
    // === SECTION: G76606 ===
    // --- WORD 0390 @ 076606 ---
// GENERATED/FROM-LST obraz.lst:826 N_GEN 0765 КОМАНДА 00 000 0000 G76606 ЗП
// РЯМ3
// GENERATED/FROM-LST obraz.lst:827 N_GEN 0766 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200700210606
    emit_word(W_0390, f);
    // --- WORD 0391 @ 076607 ---
// GENERATED/FROM-LST obraz.lst:828 N_GEN 0767 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:829 N_GEN 0768 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061200002005
    emit_word(W_0391, f);
    // --- WORD 0392 @ 076610 ---
// GENERATED/FROM-LST obraz.lst:830 N_GEN 0769 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST obraz.lst:831 N_GEN 0770 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360054
    emit_word(W_0392, f);
    // --- WORD 0393 @ 076611 ---
// GENERATED/FROM-LST obraz.lst:832 N_GEN 0771 КОМАНДА 00 015 0000  ИЛИ   РЯМ1
// GENERATED/FROM-LST obraz.lst:833 N_GEN 0772 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 50000
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015200500002005
    emit_word(W_0393, f);
    // --- WORD 0394 @ 076612 ---
// GENERATED/FROM-LST obraz.lst:835 N_GEN 0773 КОМАНДА 14 31 0000 ПВ ИЗМКУС(М14)
// GENERATED/N2 R: +АРФА/ИЗМКУС=070750 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170750
    emit_word(W_0394, f);
    // --- WORD 0395 @ 076613 ---
// GENERATED/FROM-LST obraz.lst:836 N_GEN 0774 КОМАНДА 00 010 0000  СЧ    РЯМ3
// GENERATED/FROM-LST obraz.lst:837 N_GEN 0775 КОМАНДА 00 011 0000  И     Е32П1
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32П1=000422 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200700110422
    emit_word(W_0395, f);
    // --- WORD 0396 @ 076614 ---
// GENERATED/FROM-LST obraz.lst:838 N_GEN 0776 КОМАНДА 01 000 0000 ЗП КПР(М1)
// GENERATED/FROM-LST obraz.lst:839 N_GEN 0777 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000000420004
    emit_word(W_0396, f);
    // --- WORD 0397 @ 076615 ---
// GENERATED/FROM-LST obraz.lst:840 N_GEN 0778 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST obraz.lst:841 N_GEN 0779 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037400110465
    emit_word(W_0397, f);
    // --- WORD 0398 @ 076616 ---
// GENERATED/FROM-LST obraz.lst:842 N_GEN 0780 КОМАНДА 01 000 0000 ЗП ЕNDПР(М1)
// GENERATED/FROM-LST obraz.lst:843 N_GEN 0781 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/N2 L: +КОМАР/ЕNDПР=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000106400000
    emit_word(W_0398, f);
    // --- WORD 0399 @ 076617 ---
// GENERATED/FROM-LST obraz.lst:844 N_GEN 0782 КОМАНДА 00 30 76634  ПБ    G76634
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307663402200000
    emit_word(W_0399, f);
    // === SECTION: G76620 ===
    // --- WORD 0400 @ 076620 ---
// GENERATED/FROM-LST obraz.lst:846 N_GEN 0783 КОМАНДА 00 010 0000 G76620 СЧ
// РЯМ1
// GENERATED/FROM-LST obraz.lst:847 N_GEN 0784 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200557171037
    emit_word(W_0400, f);
    // --- WORD 0401 @ 076621 ---
// GENERATED/FROM-LST obraz.lst:848 N_GEN 0785 КОМАНДА 15 010 0000 СЧ ЕNDПР(М15)
// GENERATED/FROM-LST obraz.lst:849 N_GEN 0786 КОМАНДА 00 013 0000  СЛЦ   РЯМ5
// GENERATED/N2 L: +КОМАР/ЕNDПР=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ5=002011 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000100132011
    emit_word(W_0401, f);
    // --- WORD 0402 @ 076622 ---
// GENERATED/FROM-LST obraz.lst:850 N_GEN 0787 КОМАНДА 15 000 0000 ЗП ЕNDПР(М15)
// GENERATED/FROM-LST obraz.lst:851 N_GEN 0788 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/ЕNDПР=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000100400016
    emit_word(W_0402, f);
    // --- WORD 0403 @ 076623 ---
// GENERATED/FROM-LST obraz.lst:852 N_GEN 0789 КОМАНДА 15 045 0016 СЛИ М16(М15)
// GENERATED/FROM-LST obraz.lst:853 N_GEN 0790 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445001622500001
    emit_word(W_0403, f);
    // --- WORD 0404 @ 076624 ---
// GENERATED/FROM-LST obraz.lst:854 N_GEN 0791 КОМАНДА 00 23  0000  МОД   РЯМ5
// GENERATED/FROM-LST obraz.lst:855 N_GEN 0792 КОМАНДА 14 24 00001  УИА   1(М14)
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230201162400001
    emit_word(W_0404, f);
    // === SECTION: G76625 ===
    // --- WORD 0405 @ 076625 ---
// GENERATED/FROM-LST obraz.lst:856 N_GEN 0793 КОМАНДА 04 010 0000 G76625 СЧ
// 0(М4)
// GENERATED/FROM-LST obraz.lst:857 N_GEN 0794 КОМАНДА 16 000 0000  ЗП    0(М16)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000070000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 076626 ---
// GENERATED/FROM-LST obraz.lst:858 N_GEN 0795 КОМАНДА 04 25 77777  СЛИА  -1(М4)
// GENERATED/FROM-LST obraz.lst:861 N_GEN 0796 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2257777772577777
    emit_word(W_0406, f);
    // --- WORD 0407 @ 076627 ---
// GENERATED/FROM-LST obraz.lst:862 N_GEN 0797 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST obraz.lst:863 N_GEN 0798 КОМАНДА 14 35 76625 ПИНО
// G76625(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777763576625
    emit_word(W_0407, f);
    // --- WORD 0408 @ 076630 ---
// GENERATED/FROM-LST obraz.lst:864 N_GEN 0799 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:865 N_GEN 0800 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300360050
    emit_word(W_0408, f);
    // --- WORD 0409 @ 076631 ---
// GENERATED/FROM-LST obraz.lst:866 N_GEN 0801 КОМАНДА 00 015 0000  ИЛИ   РЯМ5
// GENERATED/FROM-LST obraz.lst:867 N_GEN 0802 КОМАНДА 16 000 0000 ЗП
// ЗГЛПР+1(М16)
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015201170000000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 076632 ---
// GENERATED/FROM-LST obraz.lst:868 N_GEN 0803 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST obraz.lst:869 N_GEN 0804 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000106400000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 076633 ---
// GENERATED/FROM-LST obraz.lst:870 N_GEN 0805 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST obraz.lst:871 N_GEN 0806 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005463170731
    emit_word(W_0411, f);
    // === SECTION: G76634 ===
    // --- WORD 0412 @ 076634 ---
// GENERATED/FROM-LST obraz.lst:872 N_GEN 0807 КОМАНДА 00 010 0000 G76634 СЧ
// РЯМ1
// GENERATED/FROM-LST obraz.lst:873 N_GEN 0808 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200563170616
    emit_word(W_0412, f);
    // --- WORD 0413 @ 076635 ---
// GENERATED/FROM-LST obraz.lst:874 N_GEN 0809 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/FROM-LST obraz.lst:875 N_GEN 0810 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200500200606
    emit_word(W_0413, f);
    // --- WORD 0414 @ 076636 ---
// GENERATED/FROM-LST obraz.lst:876 N_GEN 0811 КОМАНДА 00 015 0000  ИЛИ   Е32
// GENERATED/FROM-LST obraz.lst:877 N_GEN 0812 КОМАНДА 00 30 76523  ПБ    G76523
// GENERATED/N2 L: +КОМАР/Е32=000335 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033503076523
    emit_word(W_0414, f);
    // === SECTION: G76637 ===
    // --- WORD 0415 @ 076637 ---
// GENERATED/FROM-LST obraz.lst:878 N_GEN 0813 КОМАНДА 07 010 0000 G76637 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:879 N_GEN 0814 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212357171625
    emit_word(W_0415, f);
    // --- WORD 0416 @ 076640 ---
// GENERATED/FROM-LST obraz.lst:880 N_GEN 0815 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200702200000
    emit_word(W_0416, f);
    // === SECTION: G76641 ===
    // --- WORD 0417 @ 076641 ---
// GENERATED/FROM-LST obraz.lst:882 N_GEN 0816 КОМАНДА 15 010 0000 G76641 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST obraz.lst:883 N_GEN 0817 КОМАНДА 00 011 0000  И     Е48П32
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П32=000401 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400110401
    emit_word(W_0417, f);
    // --- WORD 0418 @ 076642 ---
// GENERATED/FROM-LST obraz.lst:884 N_GEN 0818 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/FROM-LST obraz.lst:885 N_GEN 0819 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201064100003
    emit_word(W_0418, f);
    // --- WORD 0419 @ 076643 ---
// GENERATED/FROM-LST obraz.lst:886 N_GEN 0820 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:887 N_GEN 0821 КОМАНДА 00 015 0000  ИЛИ   РЯМ4
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045300152010
    emit_word(W_0419, f);
    // --- WORD 0420 @ 076644 ---
// GENERATED/FROM-LST obraz.lst:888 N_GEN 0822 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/FROM-LST obraz.lst:889 N_GEN 0823 КОМАНДА 00 010 0000  СЧ    РЯМ3
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201000102007
    emit_word(W_0420, f);
    // --- WORD 0421 @ 076645 ---
// GENERATED/FROM-LST obraz.lst:891 N_GEN 0824 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170731
    emit_word(W_0421, f);
    // --- WORD 0422 @ 076646 ---
// GENERATED/FROM-LST obraz.lst:892 N_GEN 0825 КОМАНДА 00 010 0000  СЧ    РЯМ4
// GENERATED/FROM-LST obraz.lst:893 N_GEN 0826 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201000110335
    emit_word(W_0422, f);
    // --- WORD 0423 @ 076647 ---
// GENERATED/FROM-LST obraz.lst:894 N_GEN 0827 КОМАНДА 00 27 76657  ПЕ    G76657
// GENERATED/FROM-LST obraz.lst:895 N_GEN 0828 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277665700100373
    emit_word(W_0423, f);
    // --- WORD 0424 @ 076650 ---
// GENERATED/FROM-LST obraz.lst:896 N_GEN 0829 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/FROM-LST obraz.lst:897 N_GEN 0830 КОМАНДА 15 24 0000 УИА РЯМ2(М15)
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200666402006
    emit_word(W_0424, f);
    // --- WORD 0425 @ 076651 ---
// GENERATED/FROM-LST obraz.lst:898 N_GEN 0831 КОМАНДА 00 010 0000  СЧ    РЯМ4
// GENERATED/FROM-LST obraz.lst:899 N_GEN 0832 КОМАНДА 00 011 0000  И     Е24П9
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П9=000431 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201000110431
    emit_word(W_0425, f);
    // --- WORD 0426 @ 076652 ---
// GENERATED/FROM-LST obraz.lst:900 N_GEN 0833 КОМАНДА 00 26 76654  ПО    G76654
// GENERATED/FROM-LST obraz.lst:901 N_GEN 0834 КОМАНДА 00 010 0000  СЧ    РЯМ4
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267665400102010
    emit_word(W_0426, f);
    // --- WORD 0427 @ 076653 ---
// GENERATED/FROM-LST obraz.lst:902 N_GEN 0835 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/FROM-LST obraz.lst:903 N_GEN 0836 КОМАНДА 00 30 76667  ПБ    G76667
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200703076667
    emit_word(W_0427, f);
    // === SECTION: G76654 ===
    // --- WORD 0428 @ 076654 ---
// GENERATED/FROM-LST obraz.lst:904 N_GEN 0837 КОМАНДА 00 010 0000 G76654 СЧ
// РЯМ4
// GENERATED/FROM-LST obraz.lst:905 N_GEN 0838 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201000360050
    emit_word(W_0428, f);
    // --- WORD 0429 @ 076655 ---
// GENERATED/FROM-LST obraz.lst:906 N_GEN 0839 КОМАНДА 00 015 0000  ИЛИ   РЯМ4
// GENERATED/FROM-LST obraz.lst:907 N_GEN 0840 КОМАНДА 00 015 0000  ИЛИ   Е24П1
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 50000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015201000150430
    emit_word(W_0429, f);
    // --- WORD 0430 @ 076656 ---
// GENERATED/FROM-LST obraz.lst:908 N_GEN 0841 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/FROM-LST obraz.lst:909 N_GEN 0842 КОМАНДА 00 30 76667  ПБ    G76667
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200703076667
    emit_word(W_0430, f);
    // === SECTION: G76657 ===
    // --- WORD 0431 @ 076657 ---
// GENERATED/FROM-LST obraz.lst:910 N_GEN 0843 КОМАНДА 00 010 0000 G76657 СЧ
// РЯМ4
// GENERATED/FROM-LST obraz.lst:911 N_GEN 0844 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201000210606
    emit_word(W_0431, f);
    // --- WORD 0432 @ 076660 ---
// GENERATED/FROM-LST obraz.lst:912 N_GEN 0845 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:913 N_GEN 0846 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0432, f);
    // --- WORD 0433 @ 076661 ---
// GENERATED/FROM-LST obraz.lst:914 N_GEN 0847 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/FROM-LST obraz.lst:915 N_GEN 0848 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200657171037
    emit_word(W_0433, f);
    // --- WORD 0434 @ 076662 ---
// GENERATED/FROM-LST obraz.lst:916 N_GEN 0849 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:917 N_GEN 0850 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300360050
    emit_word(W_0434, f);
    // --- WORD 0435 @ 076663 ---
// GENERATED/FROM-LST obraz.lst:919 N_GEN 0851 КОМАНДА 17 31 0000 ПВ ДАЙКПР(М17)
// GENERATED/N2 R: +АРФА/ДАЙКПР=072351 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172351
    emit_word(W_0435, f);
    // --- WORD 0436 @ 076664 ---
// GENERATED/FROM-LST obraz.lst:920 N_GEN 0852 КОМАНДА 15 35 76667 ПИНО
// G76667(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6757666702200000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 076665 ---
// GENERATED/FROM-LST obraz.lst:923 N_GEN 0854 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:926 N_GEN 0855 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0437, f);
    // --- WORD 0438 @ 076666 ---
// GENERATED/FROM-LST obraz.lst:927 N_GEN 0856 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:928 N_GEN 0857 КОМАНДА 00 00 0000 ДК ’0’,ОШ2
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ2=077414 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077414
    emit_word(W_0438, f);
    // === SECTION: G76667 ===
    // --- WORD 0439 @ 076667 ---
// GENERATED/FROM-LST obraz.lst:929 N_GEN 0858 КОМАНДА 15 22 00000 G76667 МОДА
// 0(М15)
// GENERATED/FROM-LST obraz.lst:930 N_GEN 0859 КОМАНДА 03 24 00001  УИА   1(М3)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000016400001
    emit_word(W_0439, f);
    // --- WORD 0440 @ 076670 ---
// GENERATED/FROM-LST obraz.lst:931 N_GEN 0860 КОМАНДА 15 23 0000 МОД ЗГЛПР(М15)
// GENERATED/FROM-LST obraz.lst:932 N_GEN 0861 КОМАНДА 14 24 77777 УИА -1(М14)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6630000062477777
    emit_word(W_0440, f);
    // --- WORD 0441 @ 076671 ---
// GENERATED/FROM-LST obraz.lst:933 N_GEN 0862 КОМАНДА 05 24 00030  УИА   24(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003002200000
    emit_word(W_0441, f);
    // === SECTION: G76672 ===
    // --- WORD 0442 @ 076672 ---
// GENERATED/FROM-LST obraz.lst:935 N_GEN 0863 КОМАНДА 03 010 0000 G76672 СЧ
// КПР(М3)
// GENERATED/FROM-LST obraz.lst:936 N_GEN 0864 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000024360100
    emit_word(W_0442, f);
    // --- WORD 0443 @ 076673 ---
// GENERATED/FROM-LST obraz.lst:937 N_GEN 0865 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST obraz.lst:938 N_GEN 0866 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043000120430
    emit_word(W_0443, f);
    // --- WORD 0444 @ 076674 ---
// GENERATED/FROM-LST obraz.lst:939 N_GEN 0867 КОМАНДА 00 26 76705  ПО    G76705
// GENERATED/FROM-LST obraz.lst:940 N_GEN 0868 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267670500120430
    emit_word(W_0444, f);
    // --- WORD 0445 @ 076675 ---
// GENERATED/FROM-LST obraz.lst:941 N_GEN 0869 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST obraz.lst:942 N_GEN 0870 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/N2 L: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046732400000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 076676 ---
// GENERATED/FROM-LST obraz.lst:943 N_GEN 0871 КОМАНДА 00 27 76702  ПЕ    G76702
// GENERATED/FROM-LST obraz.lst:944 N_GEN 0872 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277670232400001
    emit_word(W_0446, f);
    // --- WORD 0447 @ 076677 ---
// GENERATED/FROM-LST obraz.lst:945 N_GEN 0873 КОМАНДА 05 25 77750 СЛИА -24(М5)
// GENERATED/FROM-LST obraz.lst:946 N_GEN 0874 КОМАНДА 05 34 76702 ПИО
// G76702(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657775027476702
    emit_word(W_0447, f);
    // --- WORD 0448 @ 076700 ---
// GENERATED/FROM-LST obraz.lst:947 N_GEN 0875 КОМАНДА 05 24 00030  УИА   24(М5)
// GENERATED/FROM-LST obraz.lst:948 N_GEN 0876 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003016500001
    emit_word(W_0448, f);
    // --- WORD 0449 @ 076701 ---
// GENERATED/FROM-LST obraz.lst:949 N_GEN 0877 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST obraz.lst:950 N_GEN 0878 КОМАНДА 14 34 76705 ПИО
// G76705(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777763476705
    emit_word(W_0449, f);
    // === SECTION: G76702 ===
    // --- WORD 0450 @ 076702 ---
// GENERATED/FROM-LST obraz.lst:951 N_GEN 0879 КОМАНДА 05 25 77750 G76702 СЛИА
// -24(М5)
// GENERATED/FROM-LST obraz.lst:952 N_GEN 0880 КОМАНДА 05 34 76672 ПИО
// G76672(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657775027476672
    emit_word(W_0450, f);
    // --- WORD 0451 @ 076703 ---
// GENERATED/FROM-LST obraz.lst:953 N_GEN 0881 КОМАНДА 05 24 00030  УИА   24(М5)
// GENERATED/FROM-LST obraz.lst:954 N_GEN 0882 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003016500001
    emit_word(W_0451, f);
    // --- WORD 0452 @ 076704 ---
// GENERATED/FROM-LST obraz.lst:955 N_GEN 0883 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST obraz.lst:956 N_GEN 0884 КОМАНДА 14 35 76672 ПИНО
// G76672(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777763576672
    emit_word(W_0452, f);
    // === SECTION: G76705 ===
    // --- WORD 0453 @ 076705 ---
// GENERATED/FROM-LST obraz.lst:957 N_GEN 0885 КОМАНДА 15 23 0000 G76705 МОД
// ЗГЛПР(М15)
// GENERATED/FROM-LST obraz.lst:958 N_GEN 0886 КОМАНДА 03 24 77777  УИА   -1(М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6630000016477777
    emit_word(W_0453, f);
    // --- WORD 0454 @ 076706 ---
// GENERATED/FROM-LST obraz.lst:959 N_GEN 0887 КОМАНДА 15 045 0003 СЛИ М3(М15)
// GENERATED/FROM-LST obraz.lst:960 N_GEN 0888 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445000362400000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 076707 ---
// GENERATED/FROM-LST obraz.lst:961 N_GEN 0889 КОМАНДА 03 010 0000 СЧ КПР(М3)
// GENERATED/FROM-LST obraz.lst:962 N_GEN 0890 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000026400000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 076710 ---
// GENERATED/FROM-LST obraz.lst:963 N_GEN 0891 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST obraz.lst:964 N_GEN 0892 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043000110430
    emit_word(W_0456, f);
    // --- WORD 0457 @ 076711 ---
// GENERATED/FROM-LST obraz.lst:965 N_GEN 0893 КОМАНДА 00 26 76714  ПО    G76714
// GENERATED/FROM-LST obraz.lst:966 N_GEN 0894 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267671400120430
    emit_word(W_0457, f);
    // --- WORD 0458 @ 076712 ---
// GENERATED/FROM-LST obraz.lst:967 N_GEN 0895 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/FROM-LST obraz.lst:968 N_GEN 0896 КОМАНДА 03 010 0000 СЧ КПР(М3)
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240614100000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 076713 ---
// GENERATED/FROM-LST obraz.lst:969 N_GEN 0897 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST obraz.lst:970 N_GEN 0898 КОМАНДА 00 30 76717  ПБ    G76717
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013003076717
    emit_word(W_0459, f);
    // === SECTION: G76714 ===
    // --- WORD 0460 @ 076714 ---
// GENERATED/FROM-LST obraz.lst:971 N_GEN 0899 КОМАНДА 05 24 00001 G76714 УИА
// 1(М5)
// GENERATED/FROM-LST obraz.lst:972 N_GEN 0900 КОМАНДА 03 010 0000 СЧ КПР(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2640000114100000
    emit_word(W_0460, f);
    // --- WORD 0461 @ 076715 ---
// GENERATED/FROM-LST obraz.lst:973 N_GEN 0901 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST obraz.lst:974 N_GEN 0902 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000002406
    emit_word(W_0461, f);
    // --- WORD 0462 @ 076716 ---
// GENERATED/FROM-LST obraz.lst:975 N_GEN 0903 КОМАНДА 03 010 0000 СЧ КПР-1(М3)
// GENERATED/FROM-LST obraz.lst:976 N_GEN 0904 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110430
    emit_word(W_0462, f);
    // === SECTION: G76717 ===
    // --- WORD 0463 @ 076717 ---
// GENERATED/FROM-LST obraz.lst:977 N_GEN 0905 КОМАНДА 00 000 0000 G76717 ЗП
// РАБ1
// GENERATED/FROM-LST obraz.lst:978 N_GEN 0906 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500110467
    emit_word(W_0463, f);
    // --- WORD 0464 @ 076720 ---
// GENERATED/FROM-LST obraz.lst:979 N_GEN 0907 КОМАНДА 06 35 76723 ПИНО
// G76723(М6)
// GENERATED/FROM-LST obraz.lst:980 N_GEN 0908 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3357672300102406
    emit_word(W_0464, f);
    // --- WORD 0465 @ 076721 ---
// GENERATED/FROM-LST obraz.lst:981 N_GEN 0909 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST obraz.lst:982 N_GEN 0910 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500110467
    emit_word(W_0465, f);
    // --- WORD 0466 @ 076722 ---
// GENERATED/FROM-LST obraz.lst:983 N_GEN 0911 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240602200000
    emit_word(W_0466, f);
    // === SECTION: G76723 ===
    // --- WORD 0467 @ 076723 ---
// GENERATED/FROM-LST obraz.lst:985 N_GEN 0912 КОМАНДА 00 010 0000 G76723 СЧ
// РАБ1
// GENERATED/FROM-LST obraz.lst:986 N_GEN 0913 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500360110
    emit_word(W_0467, f);
    // --- WORD 0468 @ 076724 ---
// GENERATED/FROM-LST obraz.lst:987 N_GEN 0914 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST obraz.lst:988 N_GEN 0915 КОМАНДА 00 013 0000  СЛЦ   РАБ2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400132406
    emit_word(W_0468, f);
    // --- WORD 0469 @ 076725 ---
// GENERATED/FROM-LST obraz.lst:991 N_GEN 0916 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST obraz.lst:992 N_GEN 0917 КОМАНДА 01 012 0000 НТЖ КПР+3(М1)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004004120000
    emit_word(W_0469, f);
    // --- WORD 0470 @ 076726 ---
// GENERATED/FROM-LST obraz.lst:993 N_GEN 0918 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/FROM-LST obraz.lst:994 N_GEN 0919 КОМАНДА 00 27 76777  ПЕ    G76777
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040202776777
    emit_word(W_0470, f);
    // --- WORD 0471 @ 076727 ---
// GENERATED/FROM-LST obraz.lst:995 N_GEN 0920 КОМАНДА 01 010 0000 СЧ КПР+3(М1)
// GENERATED/FROM-LST obraz.lst:996 N_GEN 0921 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000360130
    emit_word(W_0471, f);
    // --- WORD 0472 @ 076730 ---
// GENERATED/FROM-LST obraz.lst:997 N_GEN 0922 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST obraz.lst:998 N_GEN 0923 КОМАНДА 10 24 00000  УИА   0(М10)
// GENERATED/N2 L: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046742400000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 076731 ---
// GENERATED/FROM-LST obraz.lst:999 N_GEN 0924 КОМАНДА 00 27 76733  ПЕ    G76733
// GENERATED/FROM-LST obraz.lst:1000 N_GEN 0925 КОМАНДА 10 24 00001 УИА 1(М10)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277673342400001
    emit_word(W_0473, f);
    // --- WORD 0474 @ 076732 ---
// GENERATED/FROM-LST obraz.lst:1001 N_GEN 0926 КОМАНДА 01 010 0000 СЧ КПР+3(М1)
// GENERATED/FROM-LST obraz.lst:1002 N_GEN 0927 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000110453
    emit_word(W_0474, f);
    // === SECTION: G76733 ===
    // --- WORD 0475 @ 076733 ---
// GENERATED/FROM-LST obraz.lst:1003 N_GEN 0928 КОМАНДА 00 013 0000 G76733 СЛЦ
// РАБ2
// GENERATED/FROM-LST obraz.lst:1004 N_GEN 0929 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 30000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240600002406
    emit_word(W_0475, f);
    // --- WORD 0476 @ 076734 ---
// GENERATED/FROM-LST obraz.lst:1005 N_GEN 0930 КОМАНДА 00 011 0000  И     Е24П9
// GENERATED/FROM-LST obraz.lst:1006 N_GEN 0931 КОМАНДА 11 24 00000 УИА 0(М11)
// GENERATED/N2 L: +КОМАР/Е24П9=000431 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043146400000
    emit_word(W_0476, f);
    // --- WORD 0477 @ 076735 ---
// GENERATED/FROM-LST obraz.lst:1007 N_GEN 0932 КОМАНДА 00 26 76736 ПО G76736
// GENERATED/FROM-LST obraz.lst:1008 N_GEN 0933 КОМАНДА 11 24 00001 УИА 1(М11)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267673646400001
    emit_word(W_0477, f);
    // === SECTION: G76736 ===
    // --- WORD 0478 @ 076736 ---
// GENERATED/FROM-LST obraz.lst:1009 N_GEN 0934 КОМАНДА 00 010 0000 G76736 СЧ
// РАБ
// GENERATED/FROM-LST obraz.lst:1010 N_GEN 0935 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400360070
    emit_word(W_0478, f);
    // --- WORD 0479 @ 076737 ---
// GENERATED/FROM-LST obraz.lst:1011 N_GEN 0936 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST obraz.lst:1012 N_GEN 0937 КОМАНДА 11 35 76756 ПИНО
// G76756(М11)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240547576756
    emit_word(W_0479, f);
    // --- WORD 0480 @ 076740 ---
// GENERATED/FROM-LST obraz.lst:1013 N_GEN 0938 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/FROM-LST obraz.lst:1014 N_GEN 0939 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240600152405
    emit_word(W_0480, f);
    // --- WORD 0481 @ 076741 ---
// GENERATED/FROM-LST obraz.lst:1015 N_GEN 0940 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST obraz.lst:1016 N_GEN 0941 КОМАНДА 06 35 76743 ПИНО
// G76743(М6)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240533576743
    emit_word(W_0481, f);
    // --- WORD 0482 @ 076742 ---
// GENERATED/FROM-LST obraz.lst:1017 N_GEN 0942 КОМАНДА 10 34 76745 ПИО
// G76745(М10)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4347674502200000
    emit_word(W_0482, f);
    // === SECTION: G76743 ===
    // --- WORD 0483 @ 076743 ---
// GENERATED/FROM-LST obraz.lst:1019 N_GEN 0943 КОМАНДА 00 000 0000 G76743 ЗП Х
// GENERATED/FROM-LST obraz.lst:1020 N_GEN 0944 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0483, f);
    // --- WORD 0484 @ 076744 ---
// GENERATED/FROM-LST obraz.lst:1021 N_GEN 0945 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:1022 N_GEN 0946 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0484, f);
    // === SECTION: G76745 ===
    // --- WORD 0485 @ 076745 ---
// GENERATED/FROM-LST obraz.lst:1023 N_GEN 0947 КОМАНДА 00 010 0000 G76745 СЧ
// РАБ1
// GENERATED/FROM-LST obraz.lst:1024 N_GEN 0948 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500360050
    emit_word(W_0485, f);
    // --- WORD 0486 @ 076746 ---
// GENERATED/FROM-LST obraz.lst:1025 N_GEN 0949 КОМАНДА 01 012 0000 НТЖ
// КПР+3(М1)
// GENERATED/FROM-LST obraz.lst:1026 N_GEN 0950 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412000000110400
    emit_word(W_0486, f);
    // --- WORD 0487 @ 076747 ---
// GENERATED/FROM-LST obraz.lst:1027 N_GEN 0951 КОМАНДА 01 012 0000 НТЖ
// КПР+3(М1)
// GENERATED/FROM-LST obraz.lst:1028 N_GEN 0952 КОМАНДА 01 000 0000 ЗП КПР+3(М1)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412000004000000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 076750 ---
// GENERATED/FROM-LST obraz.lst:1029 N_GEN 0953 КОМАНДА 05 35 76753 ПИНО
// G76753(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2757675302200000
    emit_word(W_0488, f);
    // === SECTION: G76751 ===
    // --- WORD 0489 @ 076751 ---
// GENERATED/FROM-LST obraz.lst:1031 N_GEN 0954 КОМАНДА 00 010 0000 G76751 СЧ
// Е24П1
// GENERATED/FROM-LST obraz.lst:1032 N_GEN 0955 КОМАНДА 03 015 0000 ИЛИ КПР(М3)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043014150000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 076752 ---
// GENERATED/FROM-LST obraz.lst:1033 N_GEN 0956 КОМАНДА 03 000 0000 ЗП КПР(М3)
// GENERATED/FROM-LST obraz.lst:1034 N_GEN 0957 КОМАНДА 00 30 76777 ПБ G76777
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000003076777
    emit_word(W_0490, f);
    // === SECTION: G76753 ===
    // --- WORD 0491 @ 076753 ---
// GENERATED/FROM-LST obraz.lst:1035 N_GEN 0958 КОМАНДА 00 010 0000 G76753 СЧ
// ВСЕЕД
// GENERATED/FROM-LST obraz.lst:1036 N_GEN 0959 КОМАНДА 03 000 0000 ЗП КПР(М3)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037514000000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 076754 ---
// GENERATED/FROM-LST obraz.lst:1037 N_GEN 0960 КОМАНДА 03 25 77777 СЛИА -1(М3)
// GENERATED/FROM-LST obraz.lst:1038 N_GEN 0961 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1657777762577777
    emit_word(W_0492, f);
    // --- WORD 0493 @ 076755 ---
// GENERATED/FROM-LST obraz.lst:1039 N_GEN 0962 КОМАНДА 00 30 76777 ПБ G76777
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307677702200000
    emit_word(W_0493, f);
    // === SECTION: G76756 ===
    // --- WORD 0494 @ 076756 ---
// GENERATED/FROM-LST obraz.lst:1041 N_GEN 0963 КОМАНДА 10 34 76761 G76756 ПИО
// G76761(М10)
// GENERATED/FROM-LST obraz.lst:1042 N_GEN 0964 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4347676100102405
    emit_word(W_0494, f);
    // --- WORD 0495 @ 076757 ---
// GENERATED/FROM-LST obraz.lst:1043 N_GEN 0965 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST obraz.lst:1044 N_GEN 0966 КОМАНДА 00 015 0000  ИЛИ   РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000152406
    emit_word(W_0495, f);
    // --- WORD 0496 @ 076760 ---
// GENERATED/FROM-LST obraz.lst:1045 N_GEN 0967 КОМАНДА 01 000 0000 ЗП КПР+3(М1)
// GENERATED/FROM-LST obraz.lst:1046 N_GEN 0968 КОМАНДА 00 30 76764 ПБ G76764
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000003076764
    emit_word(W_0496, f);
    // === SECTION: G76761 ===
    // --- WORD 0497 @ 076761 ---
// GENERATED/FROM-LST obraz.lst:1047 N_GEN 0969 КОМАНДА 00 010 0000 G76761 СЧ
// РАБ2
// GENERATED/FROM-LST obraz.lst:1048 N_GEN 0970 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240600360050
    emit_word(W_0497, f);
    // --- WORD 0498 @ 076762 ---
// GENERATED/FROM-LST obraz.lst:1049 N_GEN 0971 КОМАНДА 01 012 0000 НТЖ
// КПР+3(М1)
// GENERATED/FROM-LST obraz.lst:1050 N_GEN 0972 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412000000110400
    emit_word(W_0498, f);
    // --- WORD 0499 @ 076763 ---
// GENERATED/FROM-LST obraz.lst:1051 N_GEN 0973 КОМАНДА 01 012 0000 НТЖ
// КПР+3(М1)
// GENERATED/FROM-LST obraz.lst:1052 N_GEN 0974 КОМАНДА 01 000 0000 ЗП КПР+3(М1)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412000004000000
    emit_word(W_0499, f);
    // === SECTION: G76764 ===
    // --- WORD 0500 @ 076764 ---
// GENERATED/FROM-LST obraz.lst:1053 N_GEN 0975 КОМАНДА 05 010 0000 G76764 СЧ
// Е48(М5)
// GENERATED/FROM-LST obraz.lst:1056 N_GEN 0976 КОМАНДА 06 012 0000 НТЖ Е48(М6)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410031530120315
    emit_word(W_0500, f);
    // --- WORD 0501 @ 076765 ---
// GENERATED/FROM-LST obraz.lst:1057 N_GEN 0977 КОМАНДА 00 26 76771 ПО G76771
// GENERATED/FROM-LST obraz.lst:1058 N_GEN 0978 КОМАНДА 10 35 76753 ПИНО
// G76753(М10)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267677143576753
    emit_word(W_0501, f);
    // --- WORD 0502 @ 076766 ---
// GENERATED/FROM-LST obraz.lst:1059 N_GEN 0979 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST obraz.lst:1060 N_GEN 0980 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500360050
    emit_word(W_0502, f);
    // --- WORD 0503 @ 076767 ---
// GENERATED/FROM-LST obraz.lst:1061 N_GEN 0981 КОМАНДА 00 015 0000  ИЛИ   Е24П1
// GENERATED/FROM-LST obraz.lst:1062 N_GEN 0982 КОМАНДА 03 000 0000 ЗП КПР(М3)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015043014000000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 076770 ---
// GENERATED/FROM-LST obraz.lst:1063 N_GEN 0983 КОМАНДА 00 30 76777 ПБ G76777
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307677702200000
    emit_word(W_0504, f);
    // === SECTION: G76771 ===
    // --- WORD 0505 @ 076771 ---
// GENERATED/FROM-LST obraz.lst:1065 N_GEN 0984 КОМАНДА 05 34 76774 G76771 ПИО
// G76774(М5)
// GENERATED/FROM-LST obraz.lst:1066 N_GEN 0985 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2747677400100375
    emit_word(W_0505, f);
    // --- WORD 0506 @ 076772 ---
// GENERATED/FROM-LST obraz.lst:1067 N_GEN 0986 КОМАНДА 03 000 0000 ЗП КПР(М3)
// GENERATED/FROM-LST obraz.lst:1068 N_GEN 0987 КОМАНДА 03 25 77777 СЛИА -1(М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000016577777
    emit_word(W_0506, f);
    // --- WORD 0507 @ 076773 ---
// GENERATED/FROM-LST obraz.lst:1069 N_GEN 0988 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777702200000
    emit_word(W_0507, f);
    // === SECTION: G76774 ===
    // --- WORD 0508 @ 076774 ---
// GENERATED/FROM-LST obraz.lst:1071 N_GEN 0989 КОМАНДА 10 35 76751 G76774 ПИНО
// G76751(М10)
// GENERATED/FROM-LST obraz.lst:1072 N_GEN 0990 КОМАНДА 03 010 0000 СЧ КПР(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4357675114100000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 076775 ---
// GENERATED/FROM-LST obraz.lst:1073 N_GEN 0991 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST obraz.lst:1074 N_GEN 0992 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040000152405
    emit_word(W_0509, f);
    // --- WORD 0510 @ 076776 ---
// GENERATED/FROM-LST obraz.lst:1075 N_GEN 0993 КОМАНДА 03 000 0000 ЗП КПР(М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000002200000
    emit_word(W_0510, f);
    // === SECTION: G76777 ===
    // --- WORD 0511 @ 076777 ---
// GENERATED/FROM-LST obraz.lst:1077 N_GEN 0994 КОМАНДА 15 23 0000 G76777 МОД
// ЗГЛПР(М15)
// GENERATED/FROM-LST obraz.lst:1078 N_GEN 0995 КОМАНДА 14 25 00000 СЛИА 0(М14)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6630000062500000
    emit_word(W_0511, f);
    // --- WORD 0512 @ 077000 ---
// GENERATED/FROM-LST obraz.lst:1079 N_GEN 0996 КОМАНДА 00 23  0000  МОД   РЯМ5
// GENERATED/FROM-LST obraz.lst:1080 N_GEN 0997 КОМАНДА 13 24 77777 УИА -1(М13)
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230201156477777
    emit_word(W_0512, f);
    // --- WORD 0513 @ 077001 ---
// GENERATED/FROM-LST obraz.lst:1081 N_GEN 0998 КОМАНДА 04 044 0012 УИИ М12(М4)
// GENERATED/FROM-LST obraz.lst:1082 N_GEN 0999 КОМАНДА 03 010 0000 СЧ КПР(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2044001214100000
    emit_word(W_0513, f);
    // --- WORD 0514 @ 077002 ---
// GENERATED/FROM-LST obraz.lst:1083 N_GEN 1000 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST obraz.lst:1084 N_GEN 1001 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043000110430
    emit_word(W_0514, f);
    // --- WORD 0515 @ 077003 ---
// GENERATED/FROM-LST obraz.lst:1085 N_GEN 1002 КОМАНДА 00 27 77024 ПЕ G77024
// GENERATED/FROM-LST obraz.lst:1086 N_GEN 1003 КОМАНДА 14 22 00000 МОДА 0(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277702462200000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 077004 ---
// GENERATED/FROM-LST obraz.lst:1087 N_GEN 1004 КОМАНДА 11 24 77776 УИА -2(М11)
// GENERATED/FROM-LST obraz.lst:1088 N_GEN 1005 КОМАНДА 04 045 0011 СЛИ М11(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647777620450011
    emit_word(W_0516, f);
    // --- WORD 0517 @ 077005 ---
// GENERATED/FROM-LST obraz.lst:1089 N_GEN 1006 КОМАНДА 12 010 0000 СЧ 0(М12)
// GENERATED/FROM-LST obraz.lst:1090 N_GEN 1007 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000000002404
    emit_word(W_0517, f);
    // --- WORD 0518 @ 077006 ---
// GENERATED/FROM-LST obraz.lst:1091 N_GEN 1008 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST obraz.lst:1092 N_GEN 1009 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043000110430
    emit_word(W_0518, f);
    // --- WORD 0519 @ 077007 ---
// GENERATED/FROM-LST obraz.lst:1093 N_GEN 1010 КОМАНДА 11 22 00001 МОДА 1(М11)
// GENERATED/FROM-LST obraz.lst:1094 N_GEN 1011 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4620000142400000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 077010 ---
// GENERATED/FROM-LST obraz.lst:1095 N_GEN 1012 КОМАНДА 00 26 77014 ПО G77014
// GENERATED/FROM-LST obraz.lst:1096 N_GEN 1013 КОМАНДА 10 25 00001 СЛИА 1(М10)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267701442500001
    emit_word(W_0520, f);
    // --- WORD 0521 @ 077011 ---
// GENERATED/FROM-LST obraz.lst:1097 N_GEN 1014 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST obraz.lst:1098 N_GEN 1015 КОМАНДА 11 000 0001 ЗП 1(М11)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043044000001
    emit_word(W_0521, f);
    // === SECTION: G77012 ===
    // --- WORD 0522 @ 077012 ---
// GENERATED/FROM-LST obraz.lst:1099 N_GEN 1016 КОМАНДА 00 010 0000 G77012 СЧ
// РАБ
// GENERATED/FROM-LST obraz.lst:1100 N_GEN 1017 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400360050
    emit_word(W_0522, f);
    // --- WORD 0523 @ 077013 ---
// GENERATED/FROM-LST obraz.lst:1101 N_GEN 1018 КОМАНДА 11 015 0000 ИЛИ
// КПР+1(М11)
// GENERATED/FROM-LST obraz.lst:1102 N_GEN 1019 КОМАНДА 11 000 0000 ЗП
// КПР+1(М11)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4415000044000000
    emit_word(W_0523, f);
    // === SECTION: G77014 ===
    // --- WORD 0524 @ 077014 ---
// GENERATED/FROM-LST obraz.lst:1103 N_GEN 1020 КОМАНДА 00 010 0000 G77014 СЧ
// РАБ
// GENERATED/FROM-LST obraz.lst:1104 N_GEN 1021 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400360130
    emit_word(W_0524, f);
    // --- WORD 0525 @ 077015 ---
// GENERATED/FROM-LST obraz.lst:1105 N_GEN 1022 КОМАНДА 11 000 0000 ЗП КПР(М11)
// GENERATED/FROM-LST obraz.lst:1106 N_GEN 1023 КОМАНДА 11 25 77777 СЛИА -1(М11)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400000046577777
    emit_word(W_0525, f);
    // --- WORD 0526 @ 077016 ---
// GENERATED/FROM-LST obraz.lst:1107 N_GEN 1024 КОМАНДА 12 25 77777 СЛИА -1(М12)
// GENERATED/FROM-LST obraz.lst:1108 N_GEN 1025 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257777756577777
    emit_word(W_0526, f);
    // --- WORD 0527 @ 077017 ---
// GENERATED/FROM-LST obraz.lst:1109 N_GEN 1026 КОМАНДА 12 010 0000 СЧ КПР(М12)
// GENERATED/FROM-LST obraz.lst:1110 N_GEN 1027 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000000002404
    emit_word(W_0527, f);
    // --- WORD 0528 @ 077020 ---
// GENERATED/FROM-LST obraz.lst:1111 N_GEN 1028 КОМАНДА 13 35 77012 ПИНО
// G77012(М13)
// GENERATED/FROM-LST obraz.lst:1112 N_GEN 1029 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5757701262577777
    emit_word(W_0528, f);
    // --- WORD 0529 @ 077021 ---
// GENERATED/FROM-LST obraz.lst:1113 N_GEN 1030 КОМАНДА 03 010 0000 СЧ КПР(М3)
// GENERATED/FROM-LST obraz.lst:1114 N_GEN 1031 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110400
    emit_word(W_0529, f);
    // --- WORD 0530 @ 077022 ---
// GENERATED/FROM-LST obraz.lst:1115 N_GEN 1032 КОМАНДА 11 015 0000 ИЛИ
// КПР+1(М11)
// GENERATED/FROM-LST obraz.lst:1116 N_GEN 1033 КОМАНДА 11 000 0000 ЗП
// КПР+1(М11)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4415000044000000
    emit_word(W_0530, f);
    // --- WORD 0531 @ 077023 ---
// GENERATED/FROM-LST obraz.lst:1117 N_GEN 1034 КОМАНДА 00 30 77032 ПБ G77032
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307703202200000
    emit_word(W_0531, f);
    // === SECTION: G77024 ===
    // --- WORD 0532 @ 077024 ---
// GENERATED/FROM-LST obraz.lst:1121 N_GEN 1035 КОМАНДА 14 22 00000 G77024 МОДА
// 0(М14)
// GENERATED/FROM-LST obraz.lst:1122 N_GEN 1036 КОМАНДА 11 24 77777 УИА -1(М11)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000046477777
    emit_word(W_0532, f);
    // --- WORD 0533 @ 077025 ---
// GENERATED/FROM-LST obraz.lst:1123 N_GEN 1037 КОМАНДА 04 045 0011 СЛИ М11(М4)
// GENERATED/FROM-LST obraz.lst:1124 N_GEN 1038 КОМАНДА 11 22 00001 МОДА 1(М11)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2045001146200001
    emit_word(W_0533, f);
    // --- WORD 0534 @ 077026 ---
// GENERATED/FROM-LST obraz.lst:1125 N_GEN 1039 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000002200000
    emit_word(W_0534, f);
    // === SECTION: G77027 ===
    // --- WORD 0535 @ 077027 ---
// GENERATED/FROM-LST obraz.lst:1127 N_GEN 1040 КОМАНДА 12 010 0000 G77027 СЧ
// КПР(М12)
// GENERATED/FROM-LST obraz.lst:1128 N_GEN 1041 КОМАНДА 11 000 0000 ЗП КПР(М11)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000044000000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 077030 ---
// GENERATED/FROM-LST obraz.lst:1129 N_GEN 1042 КОМАНДА 12 25 77777 СЛИА -1(М12)
// GENERATED/FROM-LST obraz.lst:1130 N_GEN 1043 КОМАНДА 11 25 77777 СЛИА -1(М11)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257777746577777
    emit_word(W_0536, f);
    // --- WORD 0537 @ 077031 ---
// GENERATED/FROM-LST obraz.lst:1131 N_GEN 1044 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST obraz.lst:1132 N_GEN 1045 КОМАНДА 13 35 77027 ПИНО
// G77027(М13)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657777757577027
    emit_word(W_0537, f);
    // === SECTION: G77032 ===
    // --- WORD 0538 @ 077032 ---
// GENERATED/FROM-LST obraz.lst:1133 N_GEN 1046 КОМАНДА 00 010 0000 G77032 СЧ 0
// GENERATED/FROM-LST obraz.lst:1134 N_GEN 1047 КОМАНДА 10 000 0000 ЗП 0(М10)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000000
    emit_word(W_0538, f);
    // --- WORD 0539 @ 077033 ---
// GENERATED/FROM-LST obraz.lst:1135 N_GEN 1048 КОМАНДА 10 22 00000 МОДА 0(М10)
// GENERATED/FROM-LST obraz.lst:1136 N_GEN 1049 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000072477776
    emit_word(W_0539, f);
    // --- WORD 0540 @ 077034 ---
// GENERATED/FROM-LST obraz.lst:1137 N_GEN 1050 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST obraz.lst:1138 N_GEN 1051 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600110465
    emit_word(W_0540, f);
    // --- WORD 0541 @ 077035 ---
// GENERATED/FROM-LST obraz.lst:1139 N_GEN 1052 КОМАНДА 00 000 0000  ЗП    РЯМ5
// GENERATED/FROM-LST obraz.lst:1140 N_GEN 1053 КОМАНДА 14 22 77777 МОДА -1(М14)
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201162277777
    emit_word(W_0541, f);
    // --- WORD 0542 @ 077036 ---
// GENERATED/FROM-LST obraz.lst:1141 N_GEN 1054 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/FROM-LST obraz.lst:1142 N_GEN 1055 КОМАНДА 13 34 77044 ПИО
// G77044(М13)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000057477044
    emit_word(W_0542, f);
    // --- WORD 0543 @ 077037 ---
// GENERATED/FROM-LST obraz.lst:1143 N_GEN 1056 КОМАНДА 15 22 00001 МОДА 1(М15)
// GENERATED/FROM-LST obraz.lst:1144 N_GEN 1057 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000152400000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 077040 ---
// GENERATED/FROM-LST obraz.lst:1145 N_GEN 1058 КОМАНДА 01 22 00003  МОДА  3(М1)
// GENERATED/FROM-LST obraz.lst:1146 N_GEN 1059 КОМАНДА 11 24 00000 УИА 0(М11)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000346400000
    emit_word(W_0544, f);
    // === SECTION: G77041 ===
    // --- WORD 0545 @ 077041 ---
// GENERATED/FROM-LST obraz.lst:1147 N_GEN 1060 КОМАНДА 12 010 0000 G77041 СЧ
// КПР(М12)
// GENERATED/FROM-LST obraz.lst:1148 N_GEN 1061 КОМАНДА 11 000 0000 ЗП КПР(М11)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000044000000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 077042 ---
// GENERATED/FROM-LST obraz.lst:1149 N_GEN 1062 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST obraz.lst:1150 N_GEN 1063 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000152500001
    emit_word(W_0546, f);
    // --- WORD 0547 @ 077043 ---
// GENERATED/FROM-LST obraz.lst:1151 N_GEN 1064 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST obraz.lst:1152 N_GEN 1065 КОМАНДА 13 35 77041 ПИНО
// G77041(М13)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657777757577041
    emit_word(W_0547, f);
    // === SECTION: G77044 ===
    // --- WORD 0548 @ 077044 ---
// GENERATED/FROM-LST obraz.lst:1153 N_GEN 1066 КОМАНДА 00 010 0000 G77044 СЧ
// РЯМ4
// GENERATED/FROM-LST obraz.lst:1154 N_GEN 1067 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201000110335
    emit_word(W_0548, f);
    // --- WORD 0549 @ 077045 ---
// GENERATED/FROM-LST obraz.lst:1155 N_GEN 1068 КОМАНДА 00 26 77057 ПО G77057
// GENERATED/FROM-LST obraz.lst:1156 N_GEN 1069 КОМАНДА 15 23 0000 МОД
// ЗГЛПР(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267705766300000
    emit_word(W_0549, f);
    // --- WORD 0550 @ 077046 ---
// GENERATED/FROM-LST obraz.lst:1157 N_GEN 1070 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST obraz.lst:1158 N_GEN 1071 КОМАНДА 15 045 0014 СЛИ М14(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000064450014
    emit_word(W_0550, f);
    // === SECTION: G77047 ===
    // --- WORD 0551 @ 077047 ---
// GENERATED/FROM-LST obraz.lst:1159 N_GEN 1072 КОМАНДА 14 010 0000 G77047 СЧ
// 0(М14)
// GENERATED/FROM-LST obraz.lst:1160 N_GEN 1073 КОМАНДА 15 000 0000 ЗП 0(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000064000000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 077050 ---
// GENERATED/FROM-LST obraz.lst:1161 N_GEN 1074 КОМАНДА 00 26 77052 ПО G77052
// GENERATED/FROM-LST obraz.lst:1162 N_GEN 1075 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267705262500001
    emit_word(W_0552, f);
    // --- WORD 0553 @ 077051 ---
// GENERATED/FROM-LST obraz.lst:1163 N_GEN 1076 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST obraz.lst:1164 N_GEN 1077 КОМАНДА 00 30 77047 ПБ G77047
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000103077047
    emit_word(W_0553, f);
    // === SECTION: G77052 ===
    // --- WORD 0554 @ 077052 ---
// GENERATED/FROM-LST obraz.lst:1165 N_GEN 1078 КОМАНДА 00 042 0015 G77052 СЧИ
// М15
// GENERATED/FROM-LST obraz.lst:1166 N_GEN 1079 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500110457
    emit_word(W_0554, f);
    // --- WORD 0555 @ 077053 ---
// GENERATED/FROM-LST obraz.lst:1167 N_GEN 1080 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST obraz.lst:1168 N_GEN 1081 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600420015
    emit_word(W_0555, f);
    // --- WORD 0556 @ 077054 ---
// GENERATED/FROM-LST obraz.lst:1169 N_GEN 1082 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST obraz.lst:1170 N_GEN 1083 КОМАНДА 16 000 0000 ЗП
// ЕNDПР(М16)
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: +КОМАР/ЕNDПР=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046570000001
    emit_word(W_0556, f);
    // --- WORD 0557 @ 077055 ---
// GENERATED/FROM-LST obraz.lst:1171 N_GEN 1084 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST obraz.lst:1172 N_GEN 1085 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/N2 R: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044001500102006
    emit_word(W_0557, f);
    // --- WORD 0558 @ 077056 ---
// GENERATED/FROM-LST obraz.lst:1173 N_GEN 1086 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/FROM-LST obraz.lst:1174 N_GEN 1087 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200763170616
    emit_word(W_0558, f);
    // === SECTION: G77057 ===
    // --- WORD 0559 @ 077057 ---
// GENERATED/FROM-LST obraz.lst:1175 N_GEN 1088 КОМАНДА 00 010 0000 G77057 СЧ
// Е35
// GENERATED/FROM-LST obraz.lst:1176 N_GEN 1089 КОМАНДА 00 011 0000  И     РЯМ
// GENERATED/N2 L: +КОМАР/Е35=000332 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010033200112004
    emit_word(W_0559, f);
    // --- WORD 0560 @ 077060 ---
// GENERATED/FROM-LST obraz.lst:1177 N_GEN 1090 КОМАНДА 00 012 0000  НТЖ   РЯМ
// GENERATED/FROM-LST obraz.lst:1178 N_GEN 1091 КОМАНДА 00 000 0000  ЗП    РЯМ
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 20000
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012200400002004
    emit_word(W_0560, f);
    // --- WORD 0561 @ 077061 ---
// GENERATED/FROM-LST obraz.lst:1179 N_GEN 1092 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST obraz.lst:1180 N_GEN 1093 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002010
    emit_word(W_0561, f);
    // --- WORD 0562 @ 077062 ---
// GENERATED/FROM-LST obraz.lst:1181 N_GEN 1094 КОМАНДА 00 23  0000  МОД   РЯМ5
// GENERATED/FROM-LST obraz.lst:1182 N_GEN 1095 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230201122400001
    emit_word(W_0562, f);
    // --- WORD 0563 @ 077063 ---
// GENERATED/FROM-LST obraz.lst:1183 N_GEN 1096 КОМАНДА 01 045 0004 СЛИ М4(М1)
// GENERATED/FROM-LST obraz.lst:1186 N_GEN 1097 КОМАНДА 00 010 0000  СЧ    ЧТКПР
// GENERATED/N2 R: +КОМАР/ЧТКПР=001125 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0445000400101125
    emit_word(W_0563, f);
    // --- WORD 0564 @ 077064 ---
// GENERATED/FROM-LST obraz.lst:1187 N_GEN 1098 КОМАНДА 00 30 76571 ПБ G76571
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307657102200000
    emit_word(W_0564, f);
    // === SECTION: РЕЗЕР ===
    // --- WORD 0565 @ 077065 ---
// GENERATED/FROM-LST obraz.lst:1189 N_GEN 1099 КОМАНДА 07 010 0000 РЕЗЕР СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1190 N_GEN 1100 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500002412
    emit_word(W_0565, f);
    // --- WORD 0566 @ 077066 ---
// GENERATED/FROM-LST obraz.lst:1191 N_GEN 1101 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST obraz.lst:1192 N_GEN 1102 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011202773702
    emit_word(W_0566, f);
    // --- WORD 0567 @ 077067 ---
// GENERATED/FROM-LST obraz.lst:1193 N_GEN 1103 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST obraz.lst:1194 N_GEN 1104 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700002412
    emit_word(W_0567, f);
    // --- WORD 0568 @ 077070 ---
// GENERATED/FROM-LST obraz.lst:1195 N_GEN 1105 КОМАНДА 00 012 0000  НТЖ   МДАРХ
// GENERATED/FROM-LST obraz.lst:1196 N_GEN 1106 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 20000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012105200110453
    emit_word(W_0568, f);
    // --- WORD 0569 @ 077071 ---
// GENERATED/FROM-LST obraz.lst:1197 N_GEN 1107 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST obraz.lst:1198 N_GEN 1108 КОМАНДА 00 26 77075 ПО G77075
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000002677075
    emit_word(W_0569, f);
    // --- WORD 0570 @ 077072 ---
// GENERATED/FROM-LST obraz.lst:1199 N_GEN 1109 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST obraz.lst:1200 N_GEN 1110 КОМАНДА 00 012 0000  НТЖ   МДДУБ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/МДДУБ=001053 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700121053
    emit_word(W_0570, f);
    // --- WORD 0571 @ 077073 ---
// GENERATED/FROM-LST obraz.lst:1201 N_GEN 1111 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:1202 N_GEN 1112 КОМАНДА 01 24 00001  УИА   1(М1)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045306400001
    emit_word(W_0571, f);
    // --- WORD 0572 @ 077074 ---
// GENERATED/FROM-LST obraz.lst:1203 N_GEN 1113 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277370202200000
    emit_word(W_0572, f);
    // --- WORD 0573 @ 077075 ---
// GENERATED/FROM-LST obraz.lst:1207 N_GEN 1115 КОМАНДА 12 31 0000 ПВ
// ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000053171207
    emit_word(W_0573, f);
    // --- WORD 0574 @ 077076 ---
// GENERATED/FROM-LST obraz.lst:1208 N_GEN 1116 КОМАНДА 00 010 0000 СЧ ЧТКБОБ
// GENERATED/N2 L: +КОМАР/ЧТКБОБ=001134 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113402200000
    emit_word(W_0574, f);
    // === SECTION: G77077 ===
    // --- WORD 0575 @ 077077 ---
// GENERATED/FROM-LST obraz.lst:1210 N_GEN 1117 КОМАНДА 00 015 0000 G77077 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:1211 N_GEN 1118 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0575, f);
    // --- WORD 0576 @ 077100 ---
// GENERATED/FROM-LST obraz.lst:1212 N_GEN 1119 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1213 N_GEN 1120 КОМАНДА 16 044 0003 УИИ М3(М16)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212370440003
    emit_word(W_0576, f);
    // --- WORD 0577 @ 077101 ---
// GENERATED/FROM-LST obraz.lst:1214 N_GEN 1121 КОМАНДА 16 22 00002 МОДА 2(М16)
// GENERATED/FROM-LST obraz.lst:1215 N_GEN 1122 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000212400000
    emit_word(W_0577, f);
    // --- WORD 0578 @ 077102 ---
// GENERATED/FROM-LST obraz.lst:1216 N_GEN 1123 КОМАНДА 01 34 77114 ПИО
// G77114(М1)
// GENERATED/FROM-LST obraz.lst:1217 N_GEN 1124 КОМАНДА 02 010 0000 СЧ
// ИНФТОМ(М2)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0747711410100000
    emit_word(W_0578, f);
    // --- WORD 0579 @ 077103 ---
// GENERATED/FROM-LST obraz.lst:1218 N_GEN 1125 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST obraz.lst:1219 N_GEN 1126 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046500002404
    emit_word(W_0579, f);
    // --- WORD 0580 @ 077104 ---
// GENERATED/FROM-LST obraz.lst:1220 N_GEN 1127 КОМАНДА 00 23  0000  МОД   РАБ
// GENERATED/FROM-LST obraz.lst:1221 N_GEN 1128 КОМАНДА 02 25 00000  СЛИА  0(М2)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240412500000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 077105 ---
// GENERATED/FROM-LST obraz.lst:1222 N_GEN 1129 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST obraz.lst:1223 N_GEN 1130 КОМАНДА 03 012 0000 НТЖ
// ЕNDБОБ(М3)
// GENERATED/N2 R: +КОМАР/ЕNDБОБ=000001 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000214120001
    emit_word(W_0581, f);
    // --- WORD 0582 @ 077106 ---
// GENERATED/FROM-LST obraz.lst:1224 N_GEN 1131 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST obraz.lst:1225 N_GEN 1132 КОМАНДА 00 27 77114 ПЕ G77114
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502777114
    emit_word(W_0582, f);
    // --- WORD 0583 @ 077107 ---
// GENERATED/FROM-LST obraz.lst:1226 N_GEN 1133 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1227 N_GEN 1134 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212363170731
    emit_word(W_0583, f);
    // --- WORD 0584 @ 077110 ---
// GENERATED/FROM-LST obraz.lst:1228 N_GEN 1135 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST obraz.lst:1229 N_GEN 1136 КОМАНДА 03 010 0000 СЧ КБОБ(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640000014100000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 077111 ---
// GENERATED/FROM-LST obraz.lst:1230 N_GEN 1137 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/FROM-LST obraz.lst:1231 N_GEN 1138 КОМАНДА 00 27 77077 ПЕ G77077
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060602777077
    emit_word(W_0585, f);
    // --- WORD 0586 @ 077112 ---
// GENERATED/FROM-LST obraz.lst:1232 N_GEN 1139 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:1233 N_GEN 1140 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0586, f);
    // --- WORD 0587 @ 077113 ---
// GENERATED/FROM-LST obraz.lst:1234 N_GEN 1141 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:1235 N_GEN 1142 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0587, f);
    // === SECTION: G77114 ===
    // --- WORD 0588 @ 077114 ---
// GENERATED/FROM-LST obraz.lst:1236 N_GEN 1143 КОМАНДА 02 010 0000 G77114 СЧ
// ИНФТОМ(М2)
// GENERATED/FROM-LST obraz.lst:1237 N_GEN 1144 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000000360117
    emit_word(W_0588, f);
    // --- WORD 0589 @ 077115 ---
// GENERATED/FROM-LST obraz.lst:1238 N_GEN 1145 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST obraz.lst:1239 N_GEN 1146 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046500002405
    emit_word(W_0589, f);
    // --- WORD 0590 @ 077116 ---
// GENERATED/FROM-LST obraz.lst:1240 N_GEN 1147 КОМАНДА 02 013 0000 СЛЦ
// СВОТОМ(М2)
// GENERATED/FROM-LST obraz.lst:1241 N_GEN 1148 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/СВОТОМ=000001 +extra 30000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1013000100002404
    emit_word(W_0590, f);
    // --- WORD 0591 @ 077117 ---
// GENERATED/FROM-LST obraz.lst:1242 N_GEN 1149 КОМАНДА 07 005 0000 ВЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1243 N_GEN 1150 КОМАНДА 00 26 77122 ПО G77122
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3405207502677122
    emit_word(W_0591, f);
    // --- WORD 0592 @ 077120 ---
// GENERATED/FROM-LST obraz.lst:1244 N_GEN 1151 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST obraz.lst:1245 N_GEN 1152 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240434002075
    emit_word(W_0592, f);
    // --- WORD 0593 @ 077121 ---
// GENERATED/FROM-LST obraz.lst:1246 N_GEN 1153 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0593, f);
    // === SECTION: G77122 ===
    // --- WORD 0594 @ 077122 ---
// GENERATED/FROM-LST obraz.lst:1248 N_GEN 1154 КОМАНДА 02 000 0000 G77122 ЗП
// СВОТОМ(М2)
// GENERATED/FROM-LST obraz.lst:1251 N_GEN 1155 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 L: +КОМАР/СВОТОМ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000000100102405
    emit_word(W_0594, f);
    // --- WORD 0595 @ 077123 ---
// GENERATED/FROM-LST obraz.lst:1252 N_GEN 1156 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1253 N_GEN 1157 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412207500360061
    emit_word(W_0595, f);
    // --- WORD 0596 @ 077124 ---
// GENERATED/FROM-LST obraz.lst:1254 N_GEN 1158 КОМАНДА 02 012 0000 НТЖ
// ИНФТОМ(М2)
// GENERATED/FROM-LST obraz.lst:1255 N_GEN 1159 КОМАНДА 02 000 0000 ЗП
// ИНФТОМ(М2)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1012000010000000
    emit_word(W_0596, f);
    // --- WORD 0597 @ 077125 ---
// GENERATED/FROM-LST obraz.lst:1256 N_GEN 1160 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1257 N_GEN 1161 КОМАНДА 14 24 0000 УИА
// НОРВЫХ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212362470105
    emit_word(W_0597, f);
    // --- WORD 0598 @ 077126 ---
// GENERATED/FROM-LST obraz.lst:1258 N_GEN 1162 КОМАНДА 00 30 0000 ПБ ЗАПОСВ
// GENERATED/N2 L: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307061602200000
    emit_word(W_0598, f);
    // === SECTION: ЗАПКТЛ ===
    // --- WORD 0599 @ 077127 ---
// GENERATED/FROM-LST obraz.lst:1260 N_GEN 1163 КОМАНДА 07 010 0000 ЗАПКТЛ СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1261 N_GEN 1164 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500002412
    emit_word(W_0599, f);
    // --- WORD 0600 @ 077130 ---
// GENERATED/FROM-LST obraz.lst:1262 N_GEN 1165 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/FROM-LST obraz.lst:1263 N_GEN 1166 КОМАНДА 15 24 0000 УИА
// ОШЭКСТ(М15)
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/N2 R: +АРФА/ОШЭКСТ=000042 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040466400042
    emit_word(W_0600, f);
    // --- WORD 0601 @ 077131 ---
// GENERATED/FROM-LST obraz.lst:1264 N_GEN 1167 КОМАНДА 00 26  0000  ПО    ОШЗАД
// GENERATED/FROM-LST obraz.lst:1265 N_GEN 1168 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267010034102075
    emit_word(W_0601, f);
    // --- WORD 0602 @ 077132 ---
// GENERATED/FROM-LST obraz.lst:1266 N_GEN 1169 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST obraz.lst:1267 N_GEN 1170 КОМАНДА 00 26  0000  ПО    ОШЗАД
// GENERATED/N2 L: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011041602670100
    emit_word(W_0602, f);
    // --- WORD 0603 @ 077133 ---
// GENERATED/FROM-LST obraz.lst:1268 N_GEN 1171 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST obraz.lst:1269 N_GEN 1172 КОМАНДА 00 011 0000  И     Е43
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е43=000322 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110322
    emit_word(W_0603, f);
    // --- WORD 0604 @ 077134 ---
// GENERATED/FROM-LST obraz.lst:1270 N_GEN 1173 КОМАНДА 00 27 77205 ПЕ G77205
// GENERATED/FROM-LST obraz.lst:1271 N_GEN 1174 КОМАНДА 00 010 0000 СЧ ШИФРЗТ
// GENERATED/N2 R: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277720500102041
    emit_word(W_0604, f);
    // === SECTION: G77135 ===
    // --- WORD 0605 @ 077135 ---
// GENERATED/FROM-LST obraz.lst:1272 N_GEN 1175 КОМАНДА 07 000 0000 G77135 ЗП
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:1273 N_GEN 1176 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222534102047
    emit_word(W_0605, f);
    // --- WORD 0606 @ 077136 ---
// GENERATED/FROM-LST obraz.lst:1274 N_GEN 1177 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST obraz.lst:1275 N_GEN 1178 КОМАНДА 00 26 77206 ПО G77206
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047302677206
    emit_word(W_0606, f);
    // --- WORD 0607 @ 077137 ---
// GENERATED/FROM-LST obraz.lst:1276 N_GEN 1179 КОМАНДА 11 24 00001 УИА 1(М11)
// GENERATED/FROM-LST obraz.lst:1277 N_GEN 1180 КОМАНДА 00 011 0000  И     Е5
// GENERATED/N2 R: +КОМАР/Е5=000370 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640000100110370
    emit_word(W_0607, f);
    // --- WORD 0608 @ 077140 ---
// GENERATED/FROM-LST obraz.lst:1278 N_GEN 1181 КОМАНДА 00 26 77165 ПО G77165
// GENERATED/FROM-LST obraz.lst:1279 N_GEN 1182 КОМАНДА 07 23 0000 МОД РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267716536302075
    emit_word(W_0608, f);
    // --- WORD 0609 @ 077141 ---
// GENERATED/FROM-LST obraz.lst:1280 N_GEN 1183 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST obraz.lst:1281 N_GEN 1184 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000000100000
    emit_word(W_0609, f);
    // --- WORD 0610 @ 077142 ---
// GENERATED/FROM-LST obraz.lst:1282 N_GEN 1185 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1283 N_GEN 1186 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215142400000
    emit_word(W_0610, f);
    // --- WORD 0611 @ 077143 ---
// GENERATED/FROM-LST obraz.lst:1284 N_GEN 1187 КОМАНДА 00 010 0000  СЧ    ЧТГК
// GENERATED/N2 L: +КОМАР/ЧТГК=001116 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111602200000
    emit_word(W_0611, f);
    // === SECTION: G77144 ===
    // --- WORD 0612 @ 077144 ---
// GENERATED/FROM-LST obraz.lst:1286 N_GEN 1188 КОМАНДА 00 015 0000 G77144 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:1287 N_GEN 1189 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_0612, f);
    // --- WORD 0613 @ 077145 ---
// GENERATED/FROM-LST obraz.lst:1288 N_GEN 1190 КОМАНДА 16 22 0000 МОДА ДГК(М16)
// GENERATED/FROM-LST obraz.lst:1289 N_GEN 1191 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/N2 L: +КОМАР/ДГК=000030 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7220003066400000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 077146 ---
// GENERATED/FROM-LST obraz.lst:1290 N_GEN 1192 КОМАНДА 03 24 0000 УИА
// -ЧКВА+1(М3)
// GENERATED/N2 L: -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1647775002200000
    emit_word(W_0614, f);
    // === SECTION: G77147 ===
    // --- WORD 0615 @ 077147 ---
// GENERATED/FROM-LST obraz.lst:1292 N_GEN 1193 КОМАНДА 15 010 0000 G77147 СЧ
// LКВА-1(М15)
// GENERATED/FROM-LST obraz.lst:1293 N_GEN 1194 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/LКВА=000050 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410004700110400
    emit_word(W_0615, f);
    // --- WORD 0616 @ 077150 ---
// GENERATED/FROM-LST obraz.lst:1294 N_GEN 1195 КОМАНДА 00 27 77164 ПЕ G77164
// GENERATED/FROM-LST obraz.lst:1295 N_GEN 1196 КОМАНДА 04 24 77776 УИА -2(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277716422477776
    emit_word(W_0616, f);
    // === SECTION: G77151 ===
    // --- WORD 0617 @ 077151 ---
// GENERATED/FROM-LST obraz.lst:1296 N_GEN 1197 КОМАНДА 15 010 0000 G77151 СЧ
// ГК(М15)
// GENERATED/FROM-LST obraz.lst:1297 N_GEN 1198 КОМАНДА 00 26 77155 ПО G77155
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000002677155
    emit_word(W_0617, f);
    // --- WORD 0618 @ 077152 ---
// GENERATED/FROM-LST obraz.lst:1298 N_GEN 1199 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:1299 N_GEN 1200 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500002405
    emit_word(W_0618, f);
    // --- WORD 0619 @ 077153 ---
// GENERATED/FROM-LST obraz.lst:1300 N_GEN 1201 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/FROM-LST obraz.lst:1301 N_GEN 1202 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000277172265
    emit_word(W_0619, f);
    // --- WORD 0620 @ 077154 ---
// GENERATED/FROM-LST obraz.lst:1302 N_GEN 1203 КОМАНДА 00 27 77155 ПЕ G77155
// GENERATED/FROM-LST obraz.lst:1303 N_GEN 1204 КОМАНДА 05 31 77257 ПВ
// G77257(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277715527177257
    emit_word(W_0620, f);
    // === SECTION: G77155 ===
    // --- WORD 0621 @ 077155 ---
// GENERATED/FROM-LST obraz.lst:1304 N_GEN 1205 КОМАНДА 15 25 0000 G77155 СЛИА
// LСВЯЗ(М15)
// GENERATED/FROM-LST obraz.lst:1305 N_GEN 1206 КОМАНДА 04 37 77151 ЦИКЛ
// G77151(М4)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650001523777151
    emit_word(W_0621, f);
    // === SECTION: G77156 ===
    // --- WORD 0622 @ 077156 ---
// GENERATED/FROM-LST obraz.lst:1306 N_GEN 1207 КОМАНДА 15 25 00001 G77156 СЛИА
// 1(М15)
// GENERATED/FROM-LST obraz.lst:1307 N_GEN 1208 КОМАНДА 03 37 77147 ЦИКЛ
// G77147(М3)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000117777147
    emit_word(W_0622, f);
    // --- WORD 0623 @ 077157 ---
// GENERATED/FROM-LST obraz.lst:1308 N_GEN 1209 КОМАНДА 15 010 0000 СЧ
// ГК-’2000’(М15)
// GENERATED/FROM-LST obraz.lst:1309 N_GEN 1210 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000210606
    emit_word(W_0623, f);
    // --- WORD 0624 @ 077160 ---
// GENERATED/FROM-LST obraz.lst:1310 N_GEN 1211 КОМАНДА 00 27 77144 ПЕ G77144
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277714402200000
    emit_word(W_0624, f);
    // === SECTION: G77161 ===
    // --- WORD 0625 @ 077161 ---
// GENERATED/FROM-LST obraz.lst:1312 N_GEN 1212 КОМАНДА 00 010 0000 G77161 СЧ
// ВСЕЕД
// GENERATED/FROM-LST obraz.lst:1313 N_GEN 1213 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037534002253
    emit_word(W_0625, f);
    // --- WORD 0626 @ 077162 ---
// GENERATED/FROM-LST obraz.lst:1316 N_GEN 1214 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1317 N_GEN 1215 КОМАНДА 17 24 0000 УИА
// НОРВЫХ(М17)
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400230176470105
    emit_word(W_0626, f);
    // --- WORD 0627 @ 077163 ---
// GENERATED/FROM-LST obraz.lst:1318 N_GEN 1216 КОМАНДА 14 24 77777 УИА -1(М14)
// GENERATED/FROM-LST obraz.lst:1319 N_GEN 1217 КОМАНДА 00 30  0000  ПБ    ЗПОЗУ
// GENERATED/N2 R: +АРФА/ЗПОЗУ=072533 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247777703072533
    emit_word(W_0627, f);
    // === SECTION: G77164 ===
    // --- WORD 0628 @ 077164 ---
// GENERATED/FROM-LST obraz.lst:1320 N_GEN 1218 КОМАНДА 15 25 0000 G77164 СЛИА
// LКВА-1(М15)
// GENERATED/FROM-LST obraz.lst:1321 N_GEN 1219 КОМАНДА 00 30 77156 ПБ G77156
// GENERATED/N2 L: +КОМАР/LКВА=000050 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650004703077156
    emit_word(W_0628, f);
    // === SECTION: G77165 ===
    // --- WORD 0629 @ 077165 ---
// GENERATED/FROM-LST obraz.lst:1322 N_GEN 1220 КОМАНДА 10 24 00001 G77165 УИА
// 1(М10)
// GENERATED/FROM-LST obraz.lst:1323 N_GEN 1221 КОМАНДА 06 31 0000 ПВ ДАЙИМП(М6)
// GENERATED/N2 R: +АРФА/ДАЙИМП=071725 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240000133171725
    emit_word(W_0629, f);
    // --- WORD 0630 @ 077166 ---
// GENERATED/FROM-LST obraz.lst:1324 N_GEN 1222 КОМАНДА 00 26 0000 ПО КТЛОБЛ
// GENERATED/FROM-LST obraz.lst:1325 N_GEN 1223 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/N2 L: +РА/КТЛОБЛ=073705 +extra 00000
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267370500120373
    emit_word(W_0630, f);
    // --- WORD 0631 @ 077167 ---
// GENERATED/FROM-LST obraz.lst:1326 N_GEN 1224 КОМАНДА 00 27 0000 ПЕ НЕТОБЛ
// GENERATED/FROM-LST obraz.lst:1327 N_GEN 1225 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +РА/НЕТОБЛ=073706 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277370634102177
    emit_word(W_0631, f);
    // --- WORD 0632 @ 077170 ---
// GENERATED/FROM-LST obraz.lst:1329 N_GEN 1226 КОМАНДА 13 31 0000 ПВ
// ДАЙГКО(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКО=071647 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171647
    emit_word(W_0632, f);
    // --- WORD 0633 @ 077171 ---
// GENERATED/FROM-LST obraz.lst:1331 N_GEN 1227 КОМАНДА 17 31 0000 ПВ
// ЧЕЙШИФ(М17)
// GENERATED/N2 R: +АРФА/ЧЕЙШИФ=072275 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172275
    emit_word(W_0633, f);
    // --- WORD 0634 @ 077172 ---
// GENERATED/FROM-LST obraz.lst:1332 N_GEN 1228 КОМАНДА 00 26 0000 ПО ПРАНЕТ
// GENERATED/FROM-LST obraz.lst:1333 N_GEN 1229 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267247000100000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 077173 ---
// GENERATED/FROM-LST obraz.lst:1334 N_GEN 1230 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1335 N_GEN 1231 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215142400000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 077174 ---
// GENERATED/FROM-LST obraz.lst:1336 N_GEN 1232 КОМАНДА 07 23 0000 МОД РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1337 N_GEN 1233 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630207506400000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 077175 ---
// GENERATED/FROM-LST obraz.lst:1338 N_GEN 1234 КОМАНДА 15 010 0000 СЧ ГК+1(М15)
// GENERATED/FROM-LST obraz.lst:1339 N_GEN 1235 КОМАНДА 13 31 0000 ПВ
// ДАЙГКО(М13)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +АРФА/ДАЙГКО=071647 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000057171647
    emit_word(W_0637, f);
    // --- WORD 0638 @ 077176 ---
// GENERATED/FROM-LST obraz.lst:1340 N_GEN 1236 КОМАНДА 06 24 77776 УИА -2(М6)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247777602200000
    emit_word(W_0638, f);
    // === SECTION: G77177 ===
    // --- WORD 0639 @ 077177 ---
// GENERATED/FROM-LST obraz.lst:1342 N_GEN 1237 КОМАНДА 15 010 0000 G77177 СЧ
// ГК(М15)
// GENERATED/FROM-LST obraz.lst:1343 N_GEN 1238 КОМАНДА 00 26 77201 ПО G77201
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000002677201
    emit_word(W_0639, f);
    // --- WORD 0640 @ 077200 ---
// GENERATED/FROM-LST obraz.lst:1345 N_GEN 1239 КОМАНДА 05 31 77257 ПВ
// G77257(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000027177257
    emit_word(W_0640, f);
    // === SECTION: G77201 ===
    // --- WORD 0641 @ 077201 ---
// GENERATED/FROM-LST obraz.lst:1346 N_GEN 1240 КОМАНДА 15 25 0000 G77201 СЛИА
// LСВЯЗ(М15)
// GENERATED/FROM-LST obraz.lst:1347 N_GEN 1241 КОМАНДА 06 37 77177 ЦИКЛ
// G77177(М6)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650001533777177
    emit_word(W_0641, f);
    // --- WORD 0642 @ 077202 ---
// GENERATED/FROM-LST obraz.lst:1348 N_GEN 1242 КОМАНДА 15 010 0000 СЧ ГК(М15)
// GENERATED/FROM-LST obraz.lst:1349 N_GEN 1243 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110430
    emit_word(W_0642, f);
    // --- WORD 0643 @ 077203 ---
// GENERATED/FROM-LST obraz.lst:1350 N_GEN 1244 КОМАНДА 00 26 77161 ПО G77161
// GENERATED/FROM-LST obraz.lst:1351 N_GEN 1245 КОМАНДА 13 24 77176 УИА
// G77165+9(М13)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267716156477176
    emit_word(W_0643, f);
    // --- WORD 0644 @ 077204 ---
// GENERATED/FROM-LST obraz.lst:1352 N_GEN 1246 КОМАНДА 00 30 0000 ПБ ДАЙГКО
// GENERATED/N2 L: +АРФА/ДАЙГКО=071647 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307164702200000
    emit_word(W_0644, f);
    // === SECTION: G77205 ===
    // --- WORD 0645 @ 077205 ---
// GENERATED/FROM-LST obraz.lst:1354 N_GEN 1247 КОМАНДА 00 010 0000 G77205 СЧ
// ОБЩШИФ
// GENERATED/FROM-LST obraz.lst:1355 N_GEN 1248 КОМАНДА 00 30 77135 ПБ G77135
// GENERATED/N2 L: +КОМАР/ОБЩШИФ=001065 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010106503077135
    emit_word(W_0645, f);
    // === SECTION: G77206 ===
    // --- WORD 0646 @ 077206 ---
// GENERATED/FROM-LST obraz.lst:1356 N_GEN 1249 КОМАНДА 14 24 00000 G77206 УИА
// 0(М14)
// GENERATED/FROM-LST obraz.lst:1357 N_GEN 1250 КОМАНДА 17 31 0000 ПВ
// ЧТИМЯП(М17)
// GENERATED/N2 R: +АРФА/ЧТИМЯП=072504 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000077172504
    emit_word(W_0646, f);
    // --- WORD 0647 @ 077207 ---
// GENERATED/FROM-LST obraz.lst:1358 N_GEN 1251 КОМАНДА 11 24 00000 УИА 0(М11)
// GENERATED/FROM-LST obraz.lst:1359 N_GEN 1252 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640000034102253
    emit_word(W_0647, f);
    // --- WORD 0648 @ 077210 ---
// GENERATED/FROM-LST obraz.lst:1360 N_GEN 1253 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST obraz.lst:1361 N_GEN 1254 КОМАНДА 00 27 77252 ПЕ G77252
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005002777252
    emit_word(W_0648, f);
    // --- WORD 0649 @ 077211 ---
// GENERATED/FROM-LST obraz.lst:1362 N_GEN 1255 КОМАНДА 00 010 0000 СЧ ШИФРЗТ
// GENERATED/FROM-LST obraz.lst:1363 N_GEN 1256 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204153172412
    emit_word(W_0649, f);
    // --- WORD 0650 @ 077212 ---
// GENERATED/FROM-LST obraz.lst:1364 N_GEN 1257 КОМАНДА 00 27 77255 ПЕ G77255
// GENERATED/FROM-LST obraz.lst:1365 N_GEN 1258 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277725534102225
    emit_word(W_0650, f);
    // --- WORD 0651 @ 077213 ---
// GENERATED/FROM-LST obraz.lst:1367 N_GEN 1259 КОМАНДА 13 31 0000 ПВ ДАЙБО(М13)
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057172400
    emit_word(W_0651, f);
    // --- WORD 0652 @ 077214 ---
// GENERATED/FROM-LST obraz.lst:1368 N_GEN 1260 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST obraz.lst:1369 N_GEN 1261 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110400
    emit_word(W_0652, f);
    // --- WORD 0653 @ 077215 ---
// GENERATED/FROM-LST obraz.lst:1370 N_GEN 1262 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222502200000
    emit_word(W_0653, f);
    // === SECTION: G77216 ===
    // --- WORD 0654 @ 077216 ---
// GENERATED/FROM-LST obraz.lst:1372 N_GEN 1263 КОМАНДА 07 23 0000 G77216 МОД
// РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1373 N_GEN 1264 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630207506400000
    emit_word(W_0654, f);
    // --- WORD 0655 @ 077217 ---
// GENERATED/FROM-LST obraz.lst:1374 N_GEN 1265 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/FROM-LST obraz.lst:1375 N_GEN 1266 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410225334002177
    emit_word(W_0655, f);
    // --- WORD 0656 @ 077220 ---
// GENERATED/FROM-LST obraz.lst:1376 N_GEN 1267 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST obraz.lst:1377 N_GEN 1268 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034002151
    emit_word(W_0656, f);
    // --- WORD 0657 @ 077221 ---
// GENERATED/FROM-LST obraz.lst:1378 N_GEN 1269 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/FROM-LST obraz.lst:1381 N_GEN 1270 КОМАНДА 00 010 0000  СЧ    ЧТГК
// GENERATED/N2 R: +КОМАР/ЧТГК=001116 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240000000101116
    emit_word(W_0657, f);
    // === SECTION: G77222 ===
    // --- WORD 0658 @ 077222 ---
// GENERATED/FROM-LST obraz.lst:1382 N_GEN 1271 КОМАНДА 00 015 0000 G77222 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST obraz.lst:1383 N_GEN 1272 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_0658, f);
    // --- WORD 0659 @ 077223 ---
// GENERATED/FROM-LST obraz.lst:1384 N_GEN 1273 КОМАНДА 16 010 0000 СЧ ГК+1(М16)
// GENERATED/FROM-LST obraz.lst:1385 N_GEN 1274 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000360070
    emit_word(W_0659, f);
    // --- WORD 0660 @ 077224 ---
// GENERATED/FROM-LST obraz.lst:1386 N_GEN 1275 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1387 N_GEN 1276 КОМАНДА 16 22 0000 МОДА ДГК(М16)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/ДГК=000030 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212372200030
    emit_word(W_0660, f);
    // --- WORD 0661 @ 077225 ---
// GENERATED/FROM-LST obraz.lst:1388 N_GEN 1277 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST obraz.lst:1389 N_GEN 1278 КОМАНДА 02 24 0000 УИА
// -ЧКВА+1(М2)
// GENERATED/N2 R: -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000012477750
    emit_word(W_0661, f);
    // === SECTION: G77226 ===
    // --- WORD 0662 @ 077226 ---
// GENERATED/FROM-LST obraz.lst:1390 N_GEN 1279 КОМАНДА 03 24 77776 G77226 УИА
// -2(М3)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647777602200000
    emit_word(W_0662, f);
    // === SECTION: G77227 ===
    // --- WORD 0663 @ 077227 ---
// GENERATED/FROM-LST obraz.lst:1392 N_GEN 1280 КОМАНДА 15 010 0000 G77227 СЧ
// ГК(М15)
// GENERATED/FROM-LST obraz.lst:1393 N_GEN 1281 КОМАНДА 00 26 77241 ПО G77241
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000002677241
    emit_word(W_0663, f);
    // --- WORD 0664 @ 077230 ---
// GENERATED/FROM-LST obraz.lst:1394 N_GEN 1282 КОМАНДА 00 010 0000 СЧ ШИФРЗТ
// GENERATED/FROM-LST obraz.lst:1395 N_GEN 1283 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100002405
    emit_word(W_0664, f);
    // --- WORD 0665 @ 077231 ---
// GENERATED/FROM-LST obraz.lst:1396 N_GEN 1284 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/FROM-LST obraz.lst:1397 N_GEN 1285 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000277172265
    emit_word(W_0665, f);
    // --- WORD 0666 @ 077232 ---
// GENERATED/FROM-LST obraz.lst:1398 N_GEN 1286 КОМАНДА 00 26 77236 ПО G77236
// GENERATED/FROM-LST obraz.lst:1399 N_GEN 1287 КОМАНДА 15 010 0000 СЧ
// БОББЮД(М15)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267723664100005
    emit_word(W_0666, f);
    // --- WORD 0667 @ 077233 ---
// GENERATED/FROM-LST obraz.lst:1400 N_GEN 1288 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST obraz.lst:1401 N_GEN 1289 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240534102225
    emit_word(W_0667, f);
    // --- WORD 0668 @ 077234 ---
// GENERATED/FROM-LST obraz.lst:1403 N_GEN 1290 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0668, f);
    // --- WORD 0669 @ 077235 ---
// GENERATED/FROM-LST obraz.lst:1404 N_GEN 1291 КОМАНДА 00 27 77241 ПЕ G77241
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277724102200000
    emit_word(W_0669, f);
    // === SECTION: G77236 ===
    // --- WORD 0670 @ 077236 ---
// GENERATED/FROM-LST obraz.lst:1406 N_GEN 1292 КОМАНДА 15 010 0000 G77236 СЧ
// ХОЗ(М15)
// GENERATED/FROM-LST obraz.lst:1407 N_GEN 1293 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200002405
    emit_word(W_0670, f);
    // --- WORD 0671 @ 077237 ---
// GENERATED/FROM-LST obraz.lst:1408 N_GEN 1294 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST obraz.lst:1409 N_GEN 1295 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217777172265
    emit_word(W_0671, f);
    // --- WORD 0672 @ 077240 ---
// GENERATED/FROM-LST obraz.lst:1410 N_GEN 1296 КОМАНДА 00 27 77241 ПЕ G77241
// GENERATED/FROM-LST obraz.lst:1411 N_GEN 1297 КОМАНДА 05 31 77257 ПВ
// G77257(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277724127177257
    emit_word(W_0672, f);
    // === SECTION: G77241 ===
    // --- WORD 0673 @ 077241 ---
// GENERATED/FROM-LST obraz.lst:1412 N_GEN 1298 КОМАНДА 07 010 0000 G77241 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1413 N_GEN 1299 КОМАНДА 00 013 0000  СЛЦ   Е6
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6=000367 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300130367
    emit_word(W_0673, f);
    // --- WORD 0674 @ 077242 ---
// GENERATED/FROM-LST obraz.lst:1414 N_GEN 1300 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1415 N_GEN 1301 КОМАНДА 15 25 0000 СЛИА
// LСВЯЗ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212366500015
    emit_word(W_0674, f);
    // --- WORD 0675 @ 077243 ---
// GENERATED/FROM-LST obraz.lst:1416 N_GEN 1302 КОМАНДА 03 37 77227 ЦИКЛ
// G77227(М3)
// GENERATED/FROM-LST obraz.lst:1417 N_GEN 1303 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1777722766500001
    emit_word(W_0675, f);
    // --- WORD 0676 @ 077244 ---
// GENERATED/FROM-LST obraz.lst:1418 N_GEN 1304 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST obraz.lst:1419 N_GEN 1305 КОМАНДА 00 012 0000  НТЖ   Е7Е6
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/N2 R: +КОМАР/Е7Е6=000471 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037400120471
    emit_word(W_0676, f);
    // --- WORD 0677 @ 077245 ---
// GENERATED/FROM-LST obraz.lst:1420 N_GEN 1306 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1421 N_GEN 1307 КОМАНДА 02 37 77226 ЦИКЛ
// G77226(М2)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212313777226
    emit_word(W_0677, f);
    // --- WORD 0678 @ 077246 ---
// GENERATED/FROM-LST obraz.lst:1422 N_GEN 1308 КОМАНДА 15 010 0000 СЧ
// ГК-’2000’(М15)
// GENERATED/FROM-LST obraz.lst:1423 N_GEN 1309 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000210606
    emit_word(W_0678, f);
    // --- WORD 0679 @ 077247 ---
// GENERATED/FROM-LST obraz.lst:1424 N_GEN 1310 КОМАНДА 00 27 77222 ПЕ G77222
// GENERATED/FROM-LST obraz.lst:1425 N_GEN 1311 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277722200100375
    emit_word(W_0679, f);
    // --- WORD 0680 @ 077250 ---
// GENERATED/FROM-LST obraz.lst:1426 N_GEN 1312 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1427 N_GEN 1313 КОМАНДА 05 31 77257 ПВ
// G77257(М5)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212327177257
    emit_word(W_0680, f);
    // --- WORD 0681 @ 077251 ---
// GENERATED/FROM-LST obraz.lst:1428 N_GEN 1314 КОМАНДА 00 30 0000 ПБ НОРВЫХ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010502200000
    emit_word(W_0681, f);
    // === SECTION: G77252 ===
    // --- WORD 0682 @ 077252 ---
// GENERATED/FROM-LST obraz.lst:1430 N_GEN 1315 КОМАНДА 07 000 0000 G77252 ЗП
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:1431 N_GEN 1316 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222500002405
    emit_word(W_0682, f);
    // --- WORD 0683 @ 077253 ---
// GENERATED/FROM-LST obraz.lst:1432 N_GEN 1317 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST obraz.lst:1433 N_GEN 1318 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204277172265
    emit_word(W_0683, f);
    // --- WORD 0684 @ 077254 ---
// GENERATED/FROM-LST obraz.lst:1434 N_GEN 1319 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/FROM-LST obraz.lst:1435 N_GEN 1320 КОМАНДА 00 30 77216 ПБ G77216
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247003077216
    emit_word(W_0684, f);
    // === SECTION: G77255 ===
    // --- WORD 0685 @ 077255 ---
// GENERATED/FROM-LST obraz.lst:1436 N_GEN 1321 КОМАНДА 00 010 0000 G77255 СЧ 0
// GENERATED/FROM-LST obraz.lst:1437 N_GEN 1322 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034002225
    emit_word(W_0685, f);
    // --- WORD 0686 @ 077256 ---
// GENERATED/FROM-LST obraz.lst:1438 N_GEN 1323 КОМАНДА 00 30 77216 ПБ G77216
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307721602200000
    emit_word(W_0686, f);
    // === SECTION: G77257 ===
    // --- WORD 0687 @ 077257 ---
// GENERATED/FROM-LST obraz.lst:1440 N_GEN 1324 КОМАНДА 00 010 0000 G77257 СЧ
// Е37
// GENERATED/FROM-LST obraz.lst:1441 N_GEN 1325 КОМАНДА 07 013 0000 СЛЦ РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/Е37=000330 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010033034132151
    emit_word(W_0687, f);
    // --- WORD 0688 @ 077260 ---
// GENERATED/FROM-LST obraz.lst:1442 N_GEN 1326 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1443 N_GEN 1327 КОМАНДА 10 34 77314 ПИО
// G77314(М10)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215143477314
    emit_word(W_0688, f);
    // === SECTION: G77261 ===
    // --- WORD 0689 @ 077261 ---
// GENERATED/FROM-LST obraz.lst:1446 N_GEN 1328 КОМАНДА 11 34 77305 G77261 ПИО
// G77305(М11)
// GENERATED/FROM-LST obraz.lst:1447 N_GEN 1329 КОМАНДА 15 010 0000 СЧ ГК(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4747730564100000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 077262 ---
// GENERATED/FROM-LST obraz.lst:1448 N_GEN 1330 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/FROM-LST obraz.lst:1449 N_GEN 1331 КОМАНДА 15 010 0000 СЧ ГК+1(М15)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400225364100000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 077263 ---
// GENERATED/FROM-LST obraz.lst:1450 N_GEN 1332 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST obraz.lst:1451 N_GEN 1333 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040034002301
    emit_word(W_0691, f);
    // --- WORD 0692 @ 077264 ---
// GENERATED/FROM-LST obraz.lst:1452 N_GEN 1334 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1453 N_GEN 1335 КОМАНДА 00 011 0000  И     Е16
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16=000355 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500110355
    emit_word(W_0692, f);
    // --- WORD 0693 @ 077265 ---
// GENERATED/FROM-LST obraz.lst:1454 N_GEN 1336 КОМАНДА 00 26 77276 ПО G77276
// GENERATED/FROM-LST obraz.lst:1455 N_GEN 1337 КОМАНДА 15 010 0000 СЧ
// БОББЮД(М15)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267727664100005
    emit_word(W_0693, f);
    // --- WORD 0694 @ 077266 ---
// GENERATED/FROM-LST obraz.lst:1456 N_GEN 1338 КОМАНДА 00 011 0000 И Е24П13
// GENERATED/FROM-LST obraz.lst:1457 N_GEN 1339 КОМАНДА 00 26 77271 ПО G77271
// GENERATED/N2 L: +КОМАР/Е24П13=000432 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043202677271
    emit_word(W_0694, f);
    // --- WORD 0695 @ 077267 ---
// GENERATED/FROM-LST obraz.lst:1458 N_GEN 1340 КОМАНДА 00 010 0000  СЧ    Е24
// GENERATED/FROM-LST obraz.lst:1459 N_GEN 1341 КОМАНДА 07 015 0000 ИЛИ ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е24=000345 +extra 00000
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034534152301
    emit_word(W_0695, f);
    // --- WORD 0696 @ 077270 ---
// GENERATED/FROM-LST obraz.lst:1460 N_GEN 1342 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400230102200000
    emit_word(W_0696, f);
    // === SECTION: G77271 ===
    // --- WORD 0697 @ 077271 ---
// GENERATED/FROM-LST obraz.lst:1462 N_GEN 1343 КОМАНДА 15 010 0000 G77271 СЧ
// ХОЗ(М15)
// GENERATED/FROM-LST obraz.lst:1463 N_GEN 1344 КОМАНДА 00 011 0000 И Е23П17
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е23П17=000441 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200110441
    emit_word(W_0697, f);
    // --- WORD 0698 @ 077272 ---
// GENERATED/FROM-LST obraz.lst:1464 N_GEN 1345 КОМАНДА 07 015 0000 ИЛИ ИМЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1465 N_GEN 1346 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 50000
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415230134002301
    emit_word(W_0698, f);
    // --- WORD 0699 @ 077273 ---
// GENERATED/FROM-LST obraz.lst:1466 N_GEN 1347 КОМАНДА 15 010 0000 СЧ
// ПАРДЛ(М15)
// GENERATED/FROM-LST obraz.lst:1467 N_GEN 1348 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000300110453
    emit_word(W_0699, f);
    // --- WORD 0700 @ 077274 ---
// GENERATED/FROM-LST obraz.lst:1468 N_GEN 1349 КОМАНДА 07 015 0000 ИЛИ ИМЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1469 N_GEN 1350 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 50000
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415230134002301
    emit_word(W_0700, f);
    // --- WORD 0701 @ 077275 ---
// GENERATED/FROM-LST obraz.lst:1470 N_GEN 1351 КОМАНДА 00 30 77300 ПБ G77300
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307730002200000
    emit_word(W_0701, f);
    // === SECTION: G77276 ===
    // --- WORD 0702 @ 077276 ---
// GENERATED/FROM-LST obraz.lst:1472 N_GEN 1352 КОМАНДА 15 010 0000 G77276 СЧ
// ХОЗ(М15)
// GENERATED/FROM-LST obraz.lst:1473 N_GEN 1353 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200360130
    emit_word(W_0702, f);
    // --- WORD 0703 @ 077277 ---
// GENERATED/FROM-LST obraz.lst:1474 N_GEN 1354 КОМАНДА 07 015 0000 ИЛИ ИМЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1475 N_GEN 1355 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 50000
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415230134002301
    emit_word(W_0703, f);
    // === SECTION: G77300 ===
    // --- WORD 0704 @ 077300 ---
// GENERATED/FROM-LST obraz.lst:1476 N_GEN 1356 КОМАНДА 14 24 77777 G77300 УИА
// -1(М14)
// GENERATED/FROM-LST obraz.lst:1477 N_GEN 1357 КОМАНДА 17 31 0000 ПВ ЗПОЗУ(М17)
// GENERATED/N2 R: +АРФА/ЗПОЗУ=072533 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247777777172533
    emit_word(W_0704, f);
    // --- WORD 0705 @ 077301 ---
// GENERATED/FROM-LST obraz.lst:1478 N_GEN 1358 КОМАНДА 01 25 00002  СЛИА  2(М1)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000202200000
    emit_word(W_0705, f);
    // === SECTION: G77302 ===
    // --- WORD 0706 @ 077302 ---
// GENERATED/FROM-LST obraz.lst:1480 N_GEN 1359 КОМАНДА 07 010 0000 G77302 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1481 N_GEN 1360 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215134122075
    emit_word(W_0706, f);
    // --- WORD 0707 @ 077303 ---
// GENERATED/FROM-LST obraz.lst:1482 N_GEN 1361 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/FROM-LST obraz.lst:1483 N_GEN 1362 КОМАНДА 05 27 00000  ПЕ    0(М5)
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040426700000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 077304 ---
// GENERATED/FROM-LST obraz.lst:1484 N_GEN 1363 КОМАНДА 00 30 0000 ПБ НОРВЫХ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010502200000
    emit_word(W_0708, f);
    // === SECTION: G77305 ===
    // --- WORD 0709 @ 077305 ---
// GENERATED/FROM-LST obraz.lst:1486 N_GEN 1364 КОМАНДА 07 010 0000 G77305 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1487 N_GEN 1365 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212334002253
    emit_word(W_0709, f);
    // --- WORD 0710 @ 077306 ---
// GENERATED/FROM-LST obraz.lst:1488 N_GEN 1366 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST obraz.lst:1489 N_GEN 1367 КОМАНДА 00 26 77312 ПО G77312
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037502677312
    emit_word(W_0710, f);
    // --- WORD 0711 @ 077307 ---
// GENERATED/FROM-LST obraz.lst:1490 N_GEN 1368 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/FROM-LST obraz.lst:1491 N_GEN 1369 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410225300360067
    emit_word(W_0711, f);
    // --- WORD 0712 @ 077310 ---
// GENERATED/FROM-LST obraz.lst:1492 N_GEN 1370 КОМАНДА 00 015 0000  ИЛИ   ЕЕ
// GENERATED/FROM-LST obraz.lst:1493 N_GEN 1371 КОМАНДА 00 015 0000  ИЛИ   Е34
// GENERATED/N2 L: +КОМАР/ЕЕ=000576 +extra 50000
// GENERATED/N2 R: +КОМАР/Е34=000333 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015057600150333
    emit_word(W_0712, f);
    // --- WORD 0713 @ 077311 ---
// GENERATED/FROM-LST obraz.lst:1494 N_GEN 1372 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400225302200000
    emit_word(W_0713, f);
    // === SECTION: G77312 ===
    // --- WORD 0714 @ 077312 ---
// GENERATED/FROM-LST obraz.lst:1496 N_GEN 1373 КОМАНДА 14 24 00000 G77312 УИА
// 0(М14)
// GENERATED/FROM-LST obraz.lst:1497 N_GEN 1374 КОМАНДА 17 31 0000 ПВ ЗПОЗУ(М17)
// GENERATED/N2 R: +АРФА/ЗПОЗУ=072533 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000077172533
    emit_word(W_0714, f);
    // --- WORD 0715 @ 077313 ---
// GENERATED/FROM-LST obraz.lst:1498 N_GEN 1375 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST obraz.lst:1499 N_GEN 1376 КОМАНДА 00 30 77302 ПБ G77302
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000103077302
    emit_word(W_0715, f);
    // === SECTION: G77314 ===
    // --- WORD 0716 @ 077314 ---
// GENERATED/FROM-LST obraz.lst:1500 N_GEN 1377 КОМАНДА 00 036 0114 G77314 СДА
// 64+12
// GENERATED/FROM-LST obraz.lst:1501 N_GEN 1378 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011434122075
    emit_word(W_0716, f);
    // --- WORD 0717 @ 077315 ---
// GENERATED/FROM-LST obraz.lst:1502 N_GEN 1379 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST obraz.lst:1503 N_GEN 1380 КОМАНДА 05 27 00000  ПЕ    0(М5)
// GENERATED/N2 L: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011041626700000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 077316 ---
// GENERATED/FROM-LST obraz.lst:1504 N_GEN 1381 КОМАНДА 00 010 0000  СЧ    Е37
// GENERATED/FROM-LST obraz.lst:1505 N_GEN 1382 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/Е37=000330 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010033034002151
    emit_word(W_0718, f);
    // --- WORD 0719 @ 077317 ---
// GENERATED/FROM-LST obraz.lst:1506 N_GEN 1383 КОМАНДА 10 24 00001 УИА 1(М10)
// GENERATED/FROM-LST obraz.lst:1507 N_GEN 1384 КОМАНДА 00 30 77261 ПБ G77261
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000103077261
    emit_word(W_0719, f);
    // === SECTION: ИЗМДЛ ===
    // --- WORD 0720 @ 077320 ---
// GENERATED/FROM-LST obraz.lst:1508 N_GEN 1385 КОМАНДА 07 010 0000 ИЗМДЛ СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST obraz.lst:1511 N_GEN 1386 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700360130
    emit_word(W_0720, f);
    // --- WORD 0721 @ 077321 ---
// GENERATED/FROM-LST obraz.lst:1512 N_GEN 1387 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1513 N_GEN 1388 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212357171625
    emit_word(W_0721, f);
    // --- WORD 0722 @ 077322 ---
// GENERATED/FROM-LST obraz.lst:1514 N_GEN 1389 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1515 N_GEN 1390 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215136300777
    emit_word(W_0722, f);
    // --- WORD 0723 @ 077323 ---
// GENERATED/FROM-LST obraz.lst:1516 N_GEN 1391 КОМАНДА 00 010 0000  СЧ    Е48-1
// GENERATED/FROM-LST obraz.lst:1517 N_GEN 1392 КОМАНДА 00 011 0000  И     ШКУПР
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКУПР=002043 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031400112043
    emit_word(W_0723, f);
    // --- WORD 0724 @ 077324 ---
// GENERATED/FROM-LST obraz.lst:1518 N_GEN 1393 КОМАНДА 00 27 77327 ПЕ G77327
// GENERATED/FROM-LST obraz.lst:1519 N_GEN 1394 КОМАНДА 17 31 0000 ПВ
// ЧЕЙШИФ(М17)
// GENERATED/N2 R: +АРФА/ЧЕЙШИФ=072275 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277732777172275
    emit_word(W_0724, f);
    // --- WORD 0725 @ 077325 ---
// GENERATED/FROM-LST obraz.lst:1520 N_GEN 1395 КОМАНДА 00 011 0000  И     В3
// GENERATED/FROM-LST obraz.lst:1521 N_GEN 1396 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047500120475
    emit_word(W_0725, f);
    // --- WORD 0726 @ 077326 ---
// GENERATED/FROM-LST obraz.lst:1522 N_GEN 1397 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247002200000
    emit_word(W_0726, f);
    // === SECTION: G77327 ===
    // --- WORD 0727 @ 077327 ---
// GENERATED/FROM-LST obraz.lst:1524 N_GEN 1398 КОМАНДА 15 044 0004 G77327 УИИ
// М4(М15)
// GENERATED/FROM-LST obraz.lst:1525 N_GEN 1399 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6444000434102047
    emit_word(W_0727, f);
    // --- WORD 0728 @ 077330 ---
// GENERATED/FROM-LST obraz.lst:1526 N_GEN 1400 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST obraz.lst:1527 N_GEN 1401 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012400400015
    emit_word(W_0728, f);
    // --- WORD 0729 @ 077331 ---
// GENERATED/FROM-LST obraz.lst:1528 N_GEN 1402 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST obraz.lst:1529 N_GEN 1403 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700360104
    emit_word(W_0729, f);
    // --- WORD 0730 @ 077332 ---
// GENERATED/FROM-LST obraz.lst:1530 N_GEN 1404 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:1531 N_GEN 1405 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045334002075
    emit_word(W_0730, f);
    // --- WORD 0731 @ 077333 ---
// GENERATED/FROM-LST obraz.lst:1532 N_GEN 1406 КОМАНДА 15 30 77334 ПБ
// G77334(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6707733402200000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 077334 ---
// GENERATED/FROM-LST obraz.lst:1536 N_GEN 1408 КОМАНДА 00 31 77353 ПВ G77353
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003177353
    emit_word(W_0732, f);
    // --- WORD 0733 @ 077335 ---
// GENERATED/FROM-LST obraz.lst:1538 N_GEN 1409 КОМАНДА 00 31 77347 ПВ G77347
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003177347
    emit_word(W_0733, f);
    // === SECTION: G77336 ===
    // --- WORD 0734 @ 077336 ---
// GENERATED/FROM-LST obraz.lst:1539 N_GEN 1410 КОМАНДА 04 010 0000 G77336 СЧ
// ПАРДЛ(М4)
// GENERATED/FROM-LST obraz.lst:1540 N_GEN 1411 КОМАНДА 00 30 77342 ПБ G77342
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000303077342
    emit_word(W_0734, f);
    // === SECTION: G77337 ===
    // --- WORD 0735 @ 077337 ---
// GENERATED/FROM-LST obraz.lst:1541 N_GEN 1412 КОМАНДА 07 010 0000 G77337 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1542 N_GEN 1413 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207502773702
    emit_word(W_0735, f);
    // --- WORD 0736 @ 077340 ---
// GENERATED/FROM-LST obraz.lst:1543 N_GEN 1414 КОМАНДА 04 010 0000 СЧ
// ПОСЗОН(М4)
// GENERATED/FROM-LST obraz.lst:1544 N_GEN 1415 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/ПОСЗОН=000013 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010001300130374
    emit_word(W_0736, f);
    // --- WORD 0737 @ 077341 ---
// GENERATED/FROM-LST obraz.lst:1545 N_GEN 1416 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1546 N_GEN 1417 КОМАНДА 00 30 77336 ПБ G77336
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207503077336
    emit_word(W_0737, f);
    // === SECTION: G77342 ===
    // --- WORD 0738 @ 077342 ---
// GENERATED/FROM-LST obraz.lst:1547 N_GEN 1418 КОМАНДА 00 011 0000 G77342 И
// Е16П1
// GENERATED/FROM-LST obraz.lst:1548 N_GEN 1419 КОМАНДА 07 006 0000 ВЧОБ
// РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 60000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045334062075
    emit_word(W_0738, f);
    // --- WORD 0739 @ 077343 ---
// GENERATED/FROM-LST obraz.lst:1549 N_GEN 1420 КОМАНДА 00 27 77345 ПЕ G77345
// GENERATED/FROM-LST obraz.lst:1550 N_GEN 1421 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277734500110453
    emit_word(W_0739, f);
    // --- WORD 0740 @ 077344 ---
// GENERATED/FROM-LST obraz.lst:1551 N_GEN 1422 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1552 N_GEN 1423 КОМАНДА 00 30 77353 ПБ G77353
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207503077353
    emit_word(W_0740, f);
    // === SECTION: G77345 ===
    // --- WORD 0741 @ 077345 ---
// GENERATED/FROM-LST obraz.lst:1553 N_GEN 1424 КОМАНДА 00 012 0000 G77345 НТЖ
// Е16П1
// GENERATED/FROM-LST obraz.lst:1554 N_GEN 1425 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 20000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012045300130374
    emit_word(W_0741, f);
    // --- WORD 0742 @ 077346 ---
// GENERATED/FROM-LST obraz.lst:1555 N_GEN 1426 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:1556 N_GEN 1427 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045334002075
    emit_word(W_0742, f);
    // === SECTION: G77347 ===
    // --- WORD 0743 @ 077347 ---
// GENERATED/FROM-LST obraz.lst:1557 N_GEN 1428 КОМАНДА 04 010 0000 G77347 СЧ
// ПАРДЛ(М4)
// GENERATED/FROM-LST obraz.lst:1558 N_GEN 1429 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000300110453
    emit_word(W_0743, f);
    // --- WORD 0744 @ 077350 ---
// GENERATED/FROM-LST obraz.lst:1559 N_GEN 1430 КОМАНДА 07 005 0000 ВЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1560 N_GEN 1431 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3405207534002225
    emit_word(W_0744, f);
    // --- WORD 0745 @ 077351 ---
// GENERATED/FROM-LST obraz.lst:1561 N_GEN 1432 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/FROM-LST obraz.lst:1562 N_GEN 1433 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277370200370007
    emit_word(W_0745, f);
    // --- WORD 0746 @ 077352 ---
// GENERATED/FROM-LST obraz.lst:1563 N_GEN 1434 КОМАНДА 00 26  0000  ПО    ОШЭК
// GENERATED/FROM-LST obraz.lst:1564 N_GEN 1435 КОМАНДА 00 30 0000 ПБ НОРВЫХ
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267370203070105
    emit_word(W_0746, f);
    // === SECTION: G77353 ===
    // --- WORD 0747 @ 077353 ---
// GENERATED/FROM-LST obraz.lst:1565 N_GEN 1436 КОМАНДА 04 010 0000 G77353 СЧ
// ПАРДЛ(М4)
// GENERATED/FROM-LST obraz.lst:1566 N_GEN 1437 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000300110453
    emit_word(W_0747, f);
    // --- WORD 0748 @ 077354 ---
// GENERATED/FROM-LST obraz.lst:1567 N_GEN 1438 КОМАНДА 07 013 0000 СЛЦ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1568 N_GEN 1439 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 30000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413207534002225
    emit_word(W_0748, f);
    // --- WORD 0749 @ 077355 ---
// GENERATED/FROM-LST obraz.lst:1569 N_GEN 1440 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1570 N_GEN 1441 КОМАНДА 00 26 0000 ПО НОРВЫХ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207502670105
    emit_word(W_0749, f);
    // --- WORD 0750 @ 077356 ---
// GENERATED/FROM-LST obraz.lst:1571 N_GEN 1442 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST obraz.lst:1572 N_GEN 1443 КОМАНДА 00 012 0000 НТЖ АДМАРХ
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМАРХ=000605 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204200120605
    emit_word(W_0750, f);
    // --- WORD 0751 @ 077357 ---
// GENERATED/FROM-LST obraz.lst:1573 N_GEN 1444 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST obraz.lst:1576 N_GEN 1445 КОМАНДА 00 26 77365 ПО G77365
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002677365
    emit_word(W_0751, f);
    // --- WORD 0752 @ 077360 ---
// GENERATED/FROM-LST obraz.lst:1577 N_GEN 1446 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST obraz.lst:1578 N_GEN 1447 КОМАНДА 00 010 0000  СЧ    Е48-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077700100314
    emit_word(W_0752, f);
    // --- WORD 0753 @ 077361 ---
// GENERATED/FROM-LST obraz.lst:1579 N_GEN 1448 КОМАНДА 00 011 0000  И     ШКУПР
// GENERATED/FROM-LST obraz.lst:1580 N_GEN 1449 КОМАНДА 00 27 77365 ПЕ G77365
// GENERATED/N2 L: +КОМАР/ШКУПР=002043 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011204302777365
    emit_word(W_0753, f);
    // --- WORD 0754 @ 077362 ---
// GENERATED/FROM-LST obraz.lst:1581 N_GEN 1450 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:1582 N_GEN 1451 КОМАНДА 00 005 0000  ВЧ    МАХL
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/МАХL=001070 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500051070
    emit_word(W_0754, f);
    // --- WORD 0755 @ 077363 ---
// GENERATED/FROM-LST obraz.lst:1583 N_GEN 1452 КОМАНДА 00 27 77365 ПЕ G77365
// GENERATED/FROM-LST obraz.lst:1584 N_GEN 1453 КОМАНДА 15 24 0000 УИА
// ОШДЛИН(М15)
// GENERATED/N2 R: +АРФА/ОШДЛИН=000015 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277736566400015
    emit_word(W_0755, f);
    // --- WORD 0756 @ 077364 ---
// GENERATED/FROM-LST obraz.lst:1585 N_GEN 1454 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307007102200000
    emit_word(W_0756, f);
    // === SECTION: G77365 ===
    // --- WORD 0757 @ 077365 ---
// GENERATED/FROM-LST obraz.lst:1587 N_GEN 1455 КОМАНДА 04 010 0000 G77365 СЧ
// БОББЮД(М4)
// GENERATED/FROM-LST obraz.lst:1588 N_GEN 1456 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000500360034
    emit_word(W_0757, f);
    // --- WORD 0758 @ 077366 ---
// GENERATED/FROM-LST obraz.lst:1589 N_GEN 1457 КОМАНДА 00 27 77370 ПЕ G77370
// GENERATED/FROM-LST obraz.lst:1590 N_GEN 1458 КОМАНДА 13 24 0000 УИА
// КОЗАД(М13)
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277737056470071
    emit_word(W_0758, f);
    // --- WORD 0759 @ 077367 ---
// GENERATED/FROM-LST obraz.lst:1591 N_GEN 1459 КОМАНДА 00 30  0000  ПБ    ВТОБЛ
// GENERATED/N2 L: +АРФА/ВТОБЛ=072174 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307217402200000
    emit_word(W_0759, f);
    // === SECTION: G77370 ===
    // --- WORD 0760 @ 077370 ---
// GENERATED/FROM-LST obraz.lst:1593 N_GEN 1460 КОМАНДА 00 015 0000 G77370 ИЛИ
// Е35
// GENERATED/FROM-LST obraz.lst:1594 N_GEN 1461 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 L: +КОМАР/Е35=000332 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033234002047
    emit_word(W_0760, f);
    // --- WORD 0761 @ 077371 ---
// GENERATED/FROM-LST obraz.lst:1595 N_GEN 1462 КОМАНДА 00 010 0000 СЧ РЕЖИМЫ
// GENERATED/FROM-LST obraz.lst:1596 N_GEN 1463 КОМАНДА 00 011 0000  И     ЕБЮД
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕБЮД=000373 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010171700110373
    emit_word(W_0761, f);
    // --- WORD 0762 @ 077372 ---
// GENERATED/FROM-LST obraz.lst:1597 N_GEN 1464 КОМАНДА 00 27 77417 ПЕ G77417
// GENERATED/FROM-LST obraz.lst:1598 N_GEN 1465 КОМАНДА 00 010 0000  СЧ    ШКУПР
// GENERATED/N2 R: +КОМАР/ШКУПР=002043 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277741700102043
    emit_word(W_0762, f);
    // --- WORD 0763 @ 077373 ---
// GENERATED/FROM-LST obraz.lst:1599 N_GEN 1466 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST obraz.lst:1600 N_GEN 1467 КОМАНДА 00 011 0000  И     Е48-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077700110314
    emit_word(W_0763, f);
    // --- WORD 0764 @ 077374 ---
// GENERATED/FROM-LST obraz.lst:1601 N_GEN 1468 КОМАНДА 00 27 77417 ПЕ G77417
// GENERATED/FROM-LST obraz.lst:1602 N_GEN 1469 КОМАНДА 00 010 0000 СЧ ШИФРЗТ
// GENERATED/N2 R: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277741700102041
    emit_word(W_0764, f);
    // --- WORD 0765 @ 077375 ---
// GENERATED/FROM-LST obraz.lst:1604 N_GEN 1470 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000053172412
    emit_word(W_0765, f);
    // --- WORD 0766 @ 077376 ---
// GENERATED/FROM-LST obraz.lst:1605 N_GEN 1471 КОМАНДА 00 27 0000 ПЕ БЮДНЕТ
// GENERATED/FROM-LST obraz.lst:1606 N_GEN 1472 КОМАНДА 15 010 0000 СЧ АБЮ(М15)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247164100001
    emit_word(W_0766, f);
    // --- WORD 0767 @ 077377 ---
// GENERATED/FROM-LST obraz.lst:1607 N_GEN 1473 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST obraz.lst:1608 N_GEN 1474 КОМАНДА 00 26 77405 ПО G77405
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002677405
    emit_word(W_0767, f);
    // --- WORD 0768 @ 077400 ---
// GENERATED/FROM-LST obraz.lst:1609 N_GEN 1475 КОМАНДА 15 012 0000 НТЖ
// ШИБЮ(М15)
// GENERATED/FROM-LST obraz.lst:1610 N_GEN 1476 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412000000110400
    emit_word(W_0768, f);
    // --- WORD 0769 @ 077401 ---
// GENERATED/FROM-LST obraz.lst:1611 N_GEN 1477 КОМАНДА 00 27 76236 ПЕ G76236
// GENERATED/FROM-LST obraz.lst:1612 N_GEN 1478 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277623664100000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 077402 ---
// GENERATED/FROM-LST obraz.lst:1613 N_GEN 1479 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST obraz.lst:1614 N_GEN 1480 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102042
    emit_word(W_0770, f);
    // --- WORD 0771 @ 077403 ---
// GENERATED/FROM-LST obraz.lst:1616 N_GEN 1481 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0771, f);
    // --- WORD 0772 @ 077404 ---
// GENERATED/FROM-LST obraz.lst:1617 N_GEN 1482 КОМАНДА 00 27 76236 ПЕ G76236
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277623602200000
    emit_word(W_0772, f);
    // === SECTION: G77405 ===
    // --- WORD 0773 @ 077405 ---
// GENERATED/FROM-LST obraz.lst:1619 N_GEN 1483 КОМАНДА 07 010 0000 G77405 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:1620 N_GEN 1484 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172376
    emit_word(W_0773, f);
    // --- WORD 0774 @ 077406 ---
// GENERATED/FROM-LST obraz.lst:1621 N_GEN 1485 КОМАНДА 15 044 0002 УИИ М2(М15)
// GENERATED/FROM-LST obraz.lst:1622 N_GEN 1486 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6444000234002225
    emit_word(W_0774, f);
    // --- WORD 0775 @ 077407 ---
// GENERATED/FROM-LST obraz.lst:1624 N_GEN 1487 КОМАНДА 13 31 0000 ПВ
// ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171037
    emit_word(W_0775, f);
    // --- WORD 0776 @ 077410 ---
// GENERATED/FROM-LST obraz.lst:1625 N_GEN 1488 КОМАНДА 02 044 0015 УИИ М15(М2)
// GENERATED/FROM-LST obraz.lst:1626 N_GEN 1489 КОМАНДА 04 010 0000 СЧ ХОЗ(М4)
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1044001520100002
    emit_word(W_0776, f);
    // --- WORD 0777 @ 077411 ---
// GENERATED/FROM-LST obraz.lst:1627 N_GEN 1490 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST obraz.lst:1628 N_GEN 1491 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 R: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012100110473
    emit_word(W_0777, f);
    // --- WORD 0778 @ 077412 ---
// GENERATED/FROM-LST obraz.lst:1629 N_GEN 1492 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST obraz.lst:1630 N_GEN 1493 КОМАНДА 17 31 0000 ПВ
// ТИПТИП(М17)
// GENERATED/N2 R: +АРФА/ТИПТИП=072445 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000077172445
    emit_word(W_0778, f);
    // --- WORD 0779 @ 077413 ---
// GENERATED/FROM-LST obraz.lst:1631 N_GEN 1494 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST obraz.lst:1632 N_GEN 1495 КОМАНДА 17 31 0000 ПВ
// ДАЙРЕС(М17)
// GENERATED/N2 R: +АРФА/ДАЙРЕС=072435 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000177172435
    emit_word(W_0779, f);
    // --- WORD 0780 @ 077414 ---
// GENERATED/FROM-LST obraz.lst:1633 N_GEN 1496 КОМАНДА 00 26  0000  ПО    ОШГРУ
// GENERATED/FROM-LST obraz.lst:1634 N_GEN 1497 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +АРФА/ОШГРУ=072473 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267247300110430
    emit_word(W_0780, f);
    // --- WORD 0781 @ 077415 ---
// GENERATED/FROM-LST obraz.lst:1635 N_GEN 1498 КОМАНДА 07 005 0000 ВЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1636 N_GEN 1499 КОМАНДА 00 27 0000 ПЕ НЕТЗОН
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/N2 R: +АРФА/НЕТЗОН=072472 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3405207502772472
    emit_word(W_0781, f);
    // --- WORD 0782 @ 077416 ---
// GENERATED/FROM-LST obraz.lst:1638 N_GEN 1500 КОМАНДА 14 31 0000 ПВ
// ЗАПРЕС(М14)
// GENERATED/N2 R: +АРФА/ЗАПРЕС=072457 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063172457
    emit_word(W_0782, f);
    // === SECTION: G77417 ===
    // --- WORD 0783 @ 077417 ---
// GENERATED/FROM-LST obraz.lst:1641 N_GEN 1501 КОМАНДА 07 010 0000 G77417 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1642 N_GEN 1502 КОМАНДА 13 31 0000 ПВ
// ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215157171037
    emit_word(W_0783, f);
    // --- WORD 0784 @ 077420 ---
// GENERATED/FROM-LST obraz.lst:1643 N_GEN 1503 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1644 N_GEN 1504 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170731
    emit_word(W_0784, f);
    // --- WORD 0785 @ 077421 ---
// GENERATED/FROM-LST obraz.lst:1645 N_GEN 1505 КОМАНДА 04 010 0000 СЧ ХОЗ(М4)
// GENERATED/FROM-LST obraz.lst:1646 N_GEN 1506 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000200360121
    emit_word(W_0785, f);
    // --- WORD 0786 @ 077422 ---
// GENERATED/FROM-LST obraz.lst:1647 N_GEN 1507 КОМАНДА 00 015 0000  ИЛИ   В3
// GENERATED/FROM-LST obraz.lst:1648 N_GEN 1508 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 50000
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015047500120475
    emit_word(W_0786, f);
    // --- WORD 0787 @ 077423 ---
// GENERATED/FROM-LST obraz.lst:1649 N_GEN 1509 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST obraz.lst:1650 N_GEN 1510 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047372400000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 077424 ---
// GENERATED/FROM-LST obraz.lst:1652 N_GEN 1511 КОМАНДА 17 31 0000 ПВ
// ТИПТИП(М17)
// GENERATED/N2 R: +АРФА/ТИПТИП=072445 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172445
    emit_word(W_0788, f);
    // --- WORD 0789 @ 077425 ---
// GENERATED/FROM-LST obraz.lst:1653 N_GEN 1512 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST obraz.lst:1654 N_GEN 1513 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005734152075
    emit_word(W_0789, f);
    // --- WORD 0790 @ 077426 ---
// GENERATED/FROM-LST obraz.lst:1655 N_GEN 1514 КОМАНДА 07 015 0000 ИЛИ РАЯ(М7)
// GENERATED/FROM-LST obraz.lst:1656 N_GEN 1515 КОМАНДА 15 24 0000 УИА
// НЗОБР(М15)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 50000
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415204766400002
    emit_word(W_0790, f);
    // --- WORD 0791 @ 077427 ---
// GENERATED/FROM-LST obraz.lst:1657 N_GEN 1516 КОМАНДА 17 24 76342 УИА
// ДАЙМ(М17)
// GENERATED/FROM-LST obraz.lst:1658 N_GEN 1517 КОМАНДА 16 31 0000 ПВ
// МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647634273171211
    emit_word(W_0791, f);
    // --- WORD 0792 @ 077430 ---
// GENERATED/FROM-LST obraz.lst:1659 N_GEN 1518 КОМАНДА 00 27 76230 ПЕ G76230
// GENERATED/FROM-LST obraz.lst:1660 N_GEN 1519 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277623034102123
    emit_word(W_0792, f);
    // --- WORD 0793 @ 077431 ---
// GENERATED/FROM-LST obraz.lst:1662 N_GEN 1520 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171625
    emit_word(W_0793, f);
    // --- WORD 0794 @ 077432 ---
// GENERATED/FROM-LST obraz.lst:1663 N_GEN 1521 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1664 N_GEN 1522 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215134102075
    emit_word(W_0794, f);
    // --- WORD 0795 @ 077433 ---
// GENERATED/FROM-LST obraz.lst:1665 N_GEN 1523 КОМАНДА 15 013 0000 СЛЦ
// ПАРДЛ(М15)
// GENERATED/FROM-LST obraz.lst:1666 N_GEN 1524 КОМАНДА 15 000 0000 ЗП
// ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 30000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6413000364000003
    emit_word(W_0795, f);
    // --- WORD 0796 @ 077434 ---
// GENERATED/FROM-LST obraz.lst:1667 N_GEN 1525 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST obraz.lst:1668 N_GEN 1526 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170616
    emit_word(W_0796, f);
    // --- WORD 0797 @ 077435 ---
// GENERATED/FROM-LST obraz.lst:1669 N_GEN 1527 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST obraz.lst:1670 N_GEN 1528 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001534002151
    emit_word(W_0797, f);
    // --- WORD 0798 @ 077436 ---
// GENERATED/FROM-LST obraz.lst:1671 N_GEN 1529 КОМАНДА 00 010 0000  СЧ    ЕТАФ
// GENERATED/FROM-LST obraz.lst:1672 N_GEN 1530 КОМАНДА 16 31 0000 ПВ
// ЗАНРЕС(М16)
// GENERATED/N2 L: +КОМАР/ЕТАФ=000354 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАНРЕС=070206 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035473170206
    emit_word(W_0798, f);
    // === SECTION: D77437 ===
    // --- WORD 0799 @ 077437 ---
// GENERATED/FROM-LST obraz.lst:1673 N_GEN 1531 КОМАНДА 00 23 0000 D77437 МОД
// АСВОБ
// GENERATED/FROM-LST obraz.lst:1674 N_GEN 1532 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/N2 L: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230243616400000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 077440 ---
// GENERATED/FROM-LST obraz.lst:1675 N_GEN 1533 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1676 N_GEN 1534 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300360050
    emit_word(W_0800, f);
    // --- WORD 0801 @ 077441 ---
// GENERATED/FROM-LST obraz.lst:1678 N_GEN 1535 КОМАНДА 17 31 0000 ПВ
// ДАЙОБЛ(М17)
// GENERATED/N2 R: +АРФА/ДАЙОБЛ=071560 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077171560
    emit_word(W_0801, f);
    // --- WORD 0802 @ 077442 ---
// GENERATED/FROM-LST obraz.lst:1679 N_GEN 1536 КОМАНДА 16 34 77515 ПИО
// G77515(М16)
// GENERATED/FROM-LST obraz.lst:1680 N_GEN 1537 КОМАНДА 16 044 0004 УИИ М4(М16)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7347751570440004
    emit_word(W_0802, f);
    // --- WORD 0803 @ 077443 ---
// GENERATED/FROM-LST obraz.lst:1681 N_GEN 1538 КОМАНДА 16 044 0005 УИИ М5(М16)
// GENERATED/FROM-LST obraz.lst:1682 N_GEN 1539 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044000534102123
    emit_word(W_0803, f);
    // --- WORD 0804 @ 077444 ---
// GENERATED/FROM-LST obraz.lst:1684 N_GEN 1540 КОМАНДА 13 31 0000 ПВ
// ДАЙГКО(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКО=071647 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171647
    emit_word(W_0804, f);
    // --- WORD 0805 @ 077445 ---
// GENERATED/FROM-LST obraz.lst:1685 N_GEN 1541 КОМАНДА 15 010 0000 СЧ
// ПАРДЛ(М15)
// GENERATED/FROM-LST obraz.lst:1686 N_GEN 1542 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000334002225
    emit_word(W_0805, f);
    // --- WORD 0806 @ 077446 ---
// GENERATED/FROM-LST obraz.lst:1687 N_GEN 1543 КОМАНДА 15 010 0000 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST obraz.lst:1688 N_GEN 1544 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400110335
    emit_word(W_0806, f);
    // --- WORD 0807 @ 077447 ---
// GENERATED/FROM-LST obraz.lst:1689 N_GEN 1545 КОМАНДА 00 26 77506 ПО G77506
// GENERATED/FROM-LST obraz.lst:1690 N_GEN 1546 КОМАНДА 15 010 0000 СЧ
// ПРИПОЛ(М15)
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267750664100004
    emit_word(W_0807, f);
    // --- WORD 0808 @ 077450 ---
// GENERATED/FROM-LST obraz.lst:1691 N_GEN 1547 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/FROM-LST obraz.lst:1692 N_GEN 1548 КОМАНДА 00 015 0000 ИЛИ ЧТЗОНА
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600150612
    emit_word(W_0808, f);
    // --- WORD 0809 @ 077451 ---
// GENERATED/FROM-LST obraz.lst:1694 N_GEN 1549 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170532
    emit_word(W_0809, f);
    // --- WORD 0810 @ 077452 ---
// GENERATED/FROM-LST obraz.lst:1695 N_GEN 1550 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST obraz.lst:1696 N_GEN 1551 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044001534102123
    emit_word(W_0810, f);
    // --- WORD 0811 @ 077453 ---
// GENERATED/FROM-LST obraz.lst:1697 N_GEN 1552 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST obraz.lst:1698 N_GEN 1553 КОМАНДА 17 31 0000 ПВ
// ДАЙКПР(М17)
// GENERATED/N2 R: +АРФА/ДАЙКПР=072351 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005077172351
    emit_word(W_0811, f);
    // --- WORD 0812 @ 077454 ---
// GENERATED/FROM-LST obraz.lst:1699 N_GEN 1554 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST obraz.lst:1700 N_GEN 1555 КОМАНДА 00 27 77457 ПЕ G77457
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001502777457
    emit_word(W_0812, f);
    // --- WORD 0813 @ 077455 ---
// GENERATED/FROM-LST obraz.lst:1701 N_GEN 1556 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:1702 N_GEN 1557 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0813, f);
    // --- WORD 0814 @ 077456 ---
// GENERATED/FROM-LST obraz.lst:1703 N_GEN 1558 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:1706 N_GEN 1559 КОМАНДА 00 00 0000 ДК ’0’,ОШ2
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ2=077414 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077414
    emit_word(W_0814, f);
    // === SECTION: G77457 ===
    // --- WORD 0815 @ 077457 ---
// GENERATED/FROM-LST obraz.lst:1707 N_GEN 1560 КОМАНДА 15 044 0006 G77457 УИИ
// М6(М15)
// GENERATED/FROM-LST obraz.lst:1708 N_GEN 1561 КОМАНДА 05 010 0000 СЧ ТАФСС(М5)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6444000624100000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 077460 ---
// GENERATED/FROM-LST obraz.lst:1709 N_GEN 1562 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST obraz.lst:1710 N_GEN 1563 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600002404
    emit_word(W_0816, f);
    // --- WORD 0817 @ 077461 ---
// GENERATED/FROM-LST obraz.lst:1711 N_GEN 1564 КОМАНДА 06 010 0000 СЧ ЗГЛПР(М6)
// GENERATED/FROM-LST obraz.lst:1712 N_GEN 1565 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000000110456
    emit_word(W_0817, f);
    // --- WORD 0818 @ 077462 ---
// GENERATED/FROM-LST obraz.lst:1713 N_GEN 1566 КОМАНДА 00-013 0324 СЛЦ
// В3+LЗГТАФ-LЗГТАФ
// GENERATED/FROM-LST obraz.lst:1714 N_GEN 1567 КОМАНДА 00 005 0000  ВЧ    РАБ
// GENERATED/N2 L: +КОМАР/В3=000475 +КОМАР/LЗГТАФ=000004 +extra 30000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013047500052404
    emit_word(W_0818, f);
    // --- WORD 0819 @ 077463 ---
// GENERATED/FROM-LST obraz.lst:1715 N_GEN 1568 КОМАНДА 00 26 77466 ПО G77466
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267746602200000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 077464 ---
// GENERATED/FROM-LST obraz.lst:1718 N_GEN 1570 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:1719 N_GEN 1571 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0820, f);
    // --- WORD 0821 @ 077465 ---
// GENERATED/FROM-LST obraz.lst:1720 N_GEN 1572 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:1721 N_GEN 1573 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0821, f);
    // === SECTION: G77466 ===
    // --- WORD 0822 @ 077466 ---
// GENERATED/FROM-LST obraz.lst:1722 N_GEN 1574 КОМАНДА 00 037 0007 G77466 РЖА 7
// GENERATED/FROM-LST obraz.lst:1723 N_GEN 1575 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000700400015
    emit_word(W_0822, f);
    // --- WORD 0823 @ 077467 ---
// GENERATED/FROM-LST obraz.lst:1724 N_GEN 1576 КОМАНДА 15 34 77477 ПИО
// G77477(М15)
// GENERATED/FROM-LST obraz.lst:1725 N_GEN 1577 КОМАНДА 05 23 0000 МОД ТАФСС(М5)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6747747726300000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 077470 ---
// GENERATED/FROM-LST obraz.lst:1726 N_GEN 1578 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST obraz.lst:1727 N_GEN 1579 КОМАНДА 05 045 0001 СЛИ М1(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000024450001
    emit_word(W_0824, f);
    // --- WORD 0825 @ 077471 ---
// GENERATED/FROM-LST obraz.lst:1728 N_GEN 1580 КОМАНДА 05 013 0000 СЛЦ
// ТАФСС(М5)
// GENERATED/FROM-LST obraz.lst:1729 N_GEN 1581 КОМАНДА 05 000 0000 ЗП ТАФСС(М5)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2413000024000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 077472 ---
// GENERATED/FROM-LST obraz.lst:1731 N_GEN 1582 КОМАНДА 14 31 0000 ПВ
// ВСТТАФ(М14)
// GENERATED/N2 R: +АРФА/ВСТТАФ=071334 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063171334
    emit_word(W_0826, f);
    // --- WORD 0827 @ 077473 ---
// GENERATED/FROM-LST obraz.lst:1732 N_GEN 1583 КОМАНДА 00 26 77476 ПО G77476
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267747602200000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 077474 ---
// GENERATED/FROM-LST obraz.lst:1735 N_GEN 1585 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:1736 N_GEN 1586 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0828, f);
    // --- WORD 0829 @ 077475 ---
// GENERATED/FROM-LST obraz.lst:1737 N_GEN 1587 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:1738 N_GEN 1588 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0829, f);
    // === SECTION: G77476 ===
    // --- WORD 0830 @ 077476 ---
// GENERATED/FROM-LST obraz.lst:1739 N_GEN 1589 КОМАНДА 00 042 0003 G77476 СЧИ
// М3
// GENERATED/FROM-LST obraz.lst:1740 N_GEN 1590 КОМАНДА 00 000 0000  ЗП    АСВОБ
// GENERATED/N2 R: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300002436
    emit_word(W_0830, f);
    // === SECTION: G77477 ===
    // --- WORD 0831 @ 077477 ---
// GENERATED/FROM-LST obraz.lst:1741 N_GEN 1591 КОМАНДА 15 25 00001 G77477 СЛИА
// 1(М15)
// GENERATED/FROM-LST obraz.lst:1742 N_GEN 1592 КОМАНДА 06 23 0000 МОД ЗГЛПР(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650000132300000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 077500 ---
// GENERATED/FROM-LST obraz.lst:1743 N_GEN 1593 КОМАНДА 06 25 00000  СЛИА  0(М6)
// GENERATED/FROM-LST obraz.lst:1744 N_GEN 1594 КОМАНДА 05 23 0000 МОД ТАФСС(М5)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3250000026300000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 077501 ---
// GENERATED/FROM-LST obraz.lst:1745 N_GEN 1595 КОМАНДА 05 25 00000  СЛИА  0(М5)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000002200000
    emit_word(W_0833, f);
    // === SECTION: G77502 ===
    // --- WORD 0834 @ 077502 ---
// GENERATED/FROM-LST obraz.lst:1747 N_GEN 1596 КОМАНДА 05 25 77777 G77502 СЛИА
// -1(М5)
// GENERATED/FROM-LST obraz.lst:1748 N_GEN 1597 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777732577777
    emit_word(W_0834, f);
    // --- WORD 0835 @ 077503 ---
// GENERATED/FROM-LST obraz.lst:1749 N_GEN 1598 КОМАНДА 06 010 0000 СЧ КПР(М6)
// GENERATED/FROM-LST obraz.lst:1750 N_GEN 1599 КОМАНДА 05 000 0000 ЗП ТАФ(М5)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000024000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 077504 ---
// GENERATED/FROM-LST obraz.lst:1751 N_GEN 1600 КОМАНДА 15 25 77777 СЛИА -1(М15)
// GENERATED/FROM-LST obraz.lst:1752 N_GEN 1601 КОМАНДА 15 35 77502 ПИНО
// G77502(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777767577502
    emit_word(W_0836, f);
    // --- WORD 0837 @ 077505 ---
// GENERATED/FROM-LST obraz.lst:1753 N_GEN 1602 КОМАНДА 00 30 77512 ПБ G77512
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307751202200000
    emit_word(W_0837, f);
    // === SECTION: G77506 ===
    // --- WORD 0838 @ 077506 ---
// GENERATED/FROM-LST obraz.lst:1755 N_GEN 1603 КОМАНДА 15 010 0000 G77506 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST obraz.lst:1756 N_GEN 1604 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400110402
    emit_word(W_0838, f);
    // --- WORD 0839 @ 077507 ---
// GENERATED/FROM-LST obraz.lst:1757 N_GEN 1605 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST obraz.lst:1758 N_GEN 1606 КОМАНДА 15 010 0000 СЧ
// ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240464100003
    emit_word(W_0839, f);
    // --- WORD 0840 @ 077510 ---
// GENERATED/FROM-LST obraz.lst:1759 N_GEN 1607 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:1760 N_GEN 1608 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045300152404
    emit_word(W_0840, f);
    // --- WORD 0841 @ 077511 ---
// GENERATED/FROM-LST obraz.lst:1761 N_GEN 1609 КОМАНДА 05 000 0000 ЗП
// ТАФ+LЗГТАФ(М5)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000002200000
    emit_word(W_0841, f);
    // === SECTION: G77512 ===
    // --- WORD 0842 @ 077512 ---
// GENERATED/FROM-LST obraz.lst:1763 N_GEN 1610 КОМАНДА 07 010 0000 G77512 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST obraz.lst:1764 N_GEN 1611 КОМАНДА 04 012 0000 НТЖ
// СЧЭ70(М4)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/СЧЭ70=000001 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222520120001
    emit_word(W_0842, f);
    // --- WORD 0843 @ 077513 ---
// GENERATED/FROM-LST obraz.lst:1765 N_GEN 1612 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST obraz.lst:1766 N_GEN 1613 КОМАНДА 04 012 0000 НТЖ
// СЧЭ70(М4)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/СЧЭ70=000001 +extra 20000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045320120001
    emit_word(W_0843, f);
    // --- WORD 0844 @ 077514 ---
// GENERATED/FROM-LST obraz.lst:1767 N_GEN 1614 КОМАНДА 04 000 0000 ЗП СЧЭ70(М4)
// GENERATED/N2 L: +КОМАР/СЧЭ70=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000000102200000
    emit_word(W_0844, f);
    // === SECTION: G77515 ===
    // --- WORD 0845 @ 077515 ---
// GENERATED/FROM-LST obraz.lst:1771 N_GEN 1615 КОМАНДА 00 30 76232 G77515 ПБ
// G76232
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307623202200000
    emit_word(W_0845, f);
    // === SECTION: ПРЯТКИ ===
    // --- WORD 0846 @ 077516 ---
// GENERATED/FROM-LST obraz.lst:1773 N_GEN 1616 КОМАНДА 00 010 0000 ПРЯТКИ СЧ
// ШКЕNQ
// GENERATED/FROM-LST obraz.lst:1774 N_GEN 1617 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШКЕNQ=002044 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204436300777
    emit_word(W_0846, f);
    // --- WORD 0847 @ 077517 ---
// GENERATED/FROM-LST obraz.lst:1775 N_GEN 1618 КОМАНДА 00 011 0000  И     Е48-1
// GENERATED/FROM-LST obraz.lst:1776 N_GEN 1619 КОМАНДА 00 27  0000  ПЕ    ОБЛЗ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/N2 R: +РА/ОБЛЗ=074423 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011031402774423
    emit_word(W_0847, f);
    // --- WORD 0848 @ 077520 ---
// GENERATED/FROM-LST obraz.lst:1777 N_GEN 1620 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST obraz.lst:1778 N_GEN 1621 КОМАНДА 00 065 0000 Э65 ТУСП-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077700652222
    emit_word(W_0848, f);
    // --- WORD 0849 @ 077521 ---
// GENERATED/FROM-LST obraz.lst:1779 N_GEN 1622 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST obraz.lst:1780 N_GEN 1623 КОМАНДА 15 065 0000 Э65 0(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001564650000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 077522 ---
// GENERATED/FROM-LST obraz.lst:1781 N_GEN 1624 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/FROM-LST obraz.lst:1782 N_GEN 1625 КОМАНДА 15 065 0002 Э65 2(М15)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400225364650002
    emit_word(W_0850, f);
    // --- WORD 0851 @ 077523 ---
// GENERATED/FROM-LST obraz.lst:1783 N_GEN 1626 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1784 N_GEN 1627 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400230100110430
    emit_word(W_0851, f);
    // --- WORD 0852 @ 077524 ---
// GENERATED/FROM-LST obraz.lst:1785 N_GEN 1628 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST obraz.lst:1786 N_GEN 1629 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005034152075
    emit_word(W_0852, f);
    // --- WORD 0853 @ 077525 ---
// GENERATED/FROM-LST obraz.lst:1787 N_GEN 1630 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1788 N_GEN 1631 КОМАНДА 00 010 0000  СЧ    ГРУБА
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ГРУБА=001060 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207500101060
    emit_word(W_0853, f);
    // --- WORD 0854 @ 077526 ---
// GENERATED/FROM-LST obraz.lst:1789 N_GEN 1632 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST obraz.lst:1790 N_GEN 1633 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300360054
    emit_word(W_0854, f);
    // --- WORD 0855 @ 077527 ---
// GENERATED/FROM-LST obraz.lst:1791 N_GEN 1634 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1792 N_GEN 1635 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415207534002075
    emit_word(W_0855, f);
    // --- WORD 0856 @ 077530 ---
// GENERATED/FROM-LST obraz.lst:1793 N_GEN 1636 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST obraz.lst:1794 N_GEN 1637 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037434002047
    emit_word(W_0856, f);
    // --- WORD 0857 @ 077531 ---
// GENERATED/FROM-LST obraz.lst:1796 N_GEN 1638 КОМАНДА 16 31 0000 ПВ ЕNQ(М16)
// GENERATED/N2 R: +АРФА/ЕNQ=070277 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170277
    emit_word(W_0857, f);
    // --- WORD 0858 @ 077532 ---
// GENERATED/FROM-LST obraz.lst:1797 N_GEN 1639 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/FROM-LST obraz.lst:1798 N_GEN 1640 КОМАНДА 12 31 0000 ПВ
// КОНТРА(М12)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031553171077
    emit_word(W_0858, f);
    // --- WORD 0859 @ 077533 ---
// GENERATED/FROM-LST obraz.lst:1799 N_GEN 1641 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST obraz.lst:1800 N_GEN 1642 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000022400000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 077534 ---
// GENERATED/FROM-LST obraz.lst:1802 N_GEN 1643 КОМАНДА 06 31 0000 ПВ ДАЙИМУ(М6)
// GENERATED/N2 R: +АРФА/ДАЙИМУ=072013 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000033172013
    emit_word(W_0860, f);
    // --- WORD 0861 @ 077535 ---
// GENERATED/FROM-LST obraz.lst:1803 N_GEN 1644 КОМАНДА 15 24 76056 УИА
// СОЗД(М15)
// GENERATED/FROM-LST obraz.lst:1804 N_GEN 1645 КОМАНДА 00 27 77543 ПЕ G77543
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647605602777543
    emit_word(W_0861, f);
    // --- WORD 0862 @ 077536 ---
// GENERATED/FROM-LST obraz.lst:1805 N_GEN 1646 КОМАНДА 15 24 77320 УИА
// ИЗМДЛ(М15)
// GENERATED/FROM-LST obraz.lst:1806 N_GEN 1647 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647732034102177
    emit_word(W_0862, f);
    // --- WORD 0863 @ 077537 ---
// GENERATED/FROM-LST obraz.lst:1807 N_GEN 1648 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST obraz.lst:1808 N_GEN 1649 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005034002177
    emit_word(W_0863, f);
    // --- WORD 0864 @ 077540 ---
// GENERATED/FROM-LST obraz.lst:1809 N_GEN 1650 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST obraz.lst:1810 N_GEN 1651 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500110453
    emit_word(W_0864, f);
    // --- WORD 0865 @ 077541 ---
// GENERATED/FROM-LST obraz.lst:1811 N_GEN 1652 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST obraz.lst:1812 N_GEN 1653 КОМАНДА 00 015 0000  ИЛИ   Е22
// GENERATED/N2 R: +КОМАР/Е22=000347 +extra 50000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007400150347
    emit_word(W_0865, f);
    // --- WORD 0866 @ 077542 ---
// GENERATED/FROM-LST obraz.lst:1813 N_GEN 1654 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204702200000
    emit_word(W_0866, f);
    // === SECTION: .S1 ===
    // --- WORD 0867 @ 077543 ---
// GENERATED/FROM-LST obraz.lst:1818 N_GEN 1658 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST obraz.lst:1819 N_GEN 1659 КОМАНДА 00 010 0000  СЧ    Е48-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077700100314
    emit_word(W_0867, f);
    // --- WORD 0868 @ 077544 ---
// GENERATED/FROM-LST obraz.lst:1820 N_GEN 1660 КОМАНДА 00 015 0000  ИЛИ   ШКУПР
// GENERATED/FROM-LST obraz.lst:1821 N_GEN 1661 КОМАНДА 00 000 0000  ЗП    ШКУПР
// GENERATED/N2 L: +КОМАР/ШКУПР=002043 +extra 50000
// GENERATED/N2 R: +КОМАР/ШКУПР=002043 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015204300002043
    emit_word(W_0868, f);
    // --- WORD 0869 @ 077545 ---
// GENERATED/FROM-LST obraz.lst:1822 N_GEN 1662 КОМАНДА 17 24 77550 УИА
// G77550(М17)
// GENERATED/FROM-LST obraz.lst:1823 N_GEN 1663 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647755000420017
    emit_word(W_0869, f);
    // --- WORD 0870 @ 077546 ---
// GENERATED/FROM-LST obraz.lst:1824 N_GEN 1664 КОМАНДА 07 015 0000 ИЛИ
// АДРОШ(М7)
// GENERATED/FROM-LST obraz.lst:1825 N_GEN 1665 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 50000
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415232734002327
    emit_word(W_0870, f);
    // --- WORD 0871 @ 077547 ---
// GENERATED/FROM-LST obraz.lst:1826 N_GEN 1666 КОМАНДА 15 30 00000 ПБ 0(М15)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0871, f);
    // === SECTION: G77550 ===
    // --- WORD 0872 @ 077550 ---
// GENERATED/FROM-LST obraz.lst:1828 N_GEN 1667 КОМАНДА 15 35 77606 G77550 ПИНО
// G77606(М15)
// GENERATED/FROM-LST obraz.lst:1829 N_GEN 1668 КОМАНДА 04 010 0000 СЧ
// БОББЮД(М4)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6757760620100005
    emit_word(W_0872, f);
    // --- WORD 0873 @ 077551 ---
// GENERATED/FROM-LST obraz.lst:1830 N_GEN 1669 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST obraz.lst:1831 N_GEN 1670 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046334002177
    emit_word(W_0873, f);
    // --- WORD 0874 @ 077552 ---
// GENERATED/FROM-LST obraz.lst:1832 N_GEN 1671 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST obraz.lst:1833 N_GEN 1672 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077772400000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 077553 ---
// GENERATED/FROM-LST obraz.lst:1836 N_GEN 1673 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST obraz.lst:1837 N_GEN 1674 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300360050
    emit_word(W_0875, f);
    // --- WORD 0876 @ 077554 ---
// GENERATED/FROM-LST obraz.lst:1838 N_GEN 1675 КОМАНДА 16 012 0000 НТЖ
// УПРО-1(М16)
// GENERATED/FROM-LST obraz.lst:1839 N_GEN 1676 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/УПРО=004154 -literal 00001 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012415300110400
    emit_word(W_0876, f);
    // --- WORD 0877 @ 077555 ---
// GENERATED/FROM-LST obraz.lst:1840 N_GEN 1677 КОМАНДА 16 012 0000 НТЖ
// УПРО-1(М16)
// GENERATED/FROM-LST obraz.lst:1841 N_GEN 1678 КОМАНДА 16 000 0000 ЗП
// УПРО-1(М16)
// GENERATED/N2 L: +КОМАР/УПРО=004154 -literal 00001 +extra 20000
// GENERATED/N2 R: +КОМАР/УПРО=004154 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012415370004153
    emit_word(W_0877, f);
    // --- WORD 0878 @ 077556 ---
// GENERATED/FROM-LST obraz.lst:1843 N_GEN 1679 КОМАНДА 16 31 0000 ПВ
// ДАЙЛИС(М16)
// GENERATED/N2 R: +АРФА/ДАЙЛИС=070217 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170217
    emit_word(W_0878, f);
    // --- WORD 0879 @ 077557 ---
// GENERATED/FROM-LST obraz.lst:1844 N_GEN 1680 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST obraz.lst:1845 N_GEN 1681 КОМАНДА 04 044 0005 УИИ М5(М4)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000420440005
    emit_word(W_0879, f);
    // --- WORD 0880 @ 077560 ---
// GENERATED/FROM-LST obraz.lst:1846 N_GEN 1682 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST obraz.lst:1847 N_GEN 1683 КОМАНДА 04 000 0000 ЗП
// УАДМИН(М4)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/УАДМИН
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204220000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 077561 ---
// GENERATED/FROM-LST obraz.lst:1848 N_GEN 1684 КОМАНДА 00 010 0000 СЧ ШИФРЗТ
// GENERATED/FROM-LST obraz.lst:1849 N_GEN 1685 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100110400
    emit_word(W_0881, f);
    // --- WORD 0882 @ 077562 ---
// GENERATED/FROM-LST obraz.lst:1850 N_GEN 1686 КОМАНДА 04 000 0000 ЗП
// УШИФРЗ(М4)
// GENERATED/FROM-LST obraz.lst:1851 N_GEN 1687 КОМАНДА 05 25 0000 СЛИА
// УСВЕВН(М5)
// GENERATED/N2 L: +КОМАР/УШИФРЗ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/УСВЕВН=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000000126500002
    emit_word(W_0882, f);
    // --- WORD 0883 @ 077563 ---
// GENERATED/FROM-LST obraz.lst:1852 N_GEN 1688 КОМАНДА 00 23 0000 МОД АКТЛМТ
// GENERATED/FROM-LST obraz.lst:1853 N_GEN 1689 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230204112400000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 077564 ---
// GENERATED/FROM-LST obraz.lst:1854 N_GEN 1690 КОМАНДА 02 34 77576 ПИО
// G77576(М2)
// GENERATED/FROM-LST obraz.lst:1855 N_GEN 1691 КОМАНДА 02 23 0000 МОД ЗГЛМЛ(М2)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1347757612300000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 077565 ---
// GENERATED/FROM-LST obraz.lst:1856 N_GEN 1692 КОМАНДА 02 24 77777 УИА -1(М2)
// GENERATED/FROM-LST obraz.lst:1857 N_GEN 1693 КОМАНДА 02 34 77576 ПИО
// G77576(М2)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777713477576
    emit_word(W_0885, f);
    // === SECTION: G77566 ===
    // --- WORD 0886 @ 077566 ---
// GENERATED/FROM-LST obraz.lst:1858 N_GEN 1694 КОМАНДА 00 23 0000 G77566 МОД
// АКТЛМТ
// GENERATED/FROM-LST obraz.lst:1859 N_GEN 1695 КОМАНДА 03 24 77777 УИА -1(М3)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230204116477777
    emit_word(W_0886, f);
    // --- WORD 0887 @ 077567 ---
// GENERATED/FROM-LST obraz.lst:1860 N_GEN 1696 КОМАНДА 02 045 0003 СЛИ М3(М2)
// GENERATED/FROM-LST obraz.lst:1861 N_GEN 1697 КОМАНДА 03 23 0000 МОД
// СВЕДМЛ(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1045000316300000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 077570 ---
// GENERATED/FROM-LST obraz.lst:1862 N_GEN 1698 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST obraz.lst:1863 N_GEN 1699 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000110377
    emit_word(W_0888, f);
    // --- WORD 0889 @ 077571 ---
// GENERATED/FROM-LST obraz.lst:1864 N_GEN 1700 КОМАНДА 05 000 0000 ЗП
// ТАФУОБ(М5)
// GENERATED/FROM-LST obraz.lst:1865 N_GEN 1701 КОМАНДА 03 010 0000 СЧ
// СВЕДМЛ(М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФУОБ
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000014100000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 077572 ---
// GENERATED/FROM-LST obraz.lst:1866 N_GEN 1702 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST obraz.lst:1867 N_GEN 1703 КОМАНДА 05 000 0000 ЗП
// СВЕУОБ(М5)
// GENERATED/N2 L: +КОМАР/Е48П16=000376 +extra 10000
// GENERATED/N2 R: +КОМАР/СВЕУОБ=000001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037624000001
    emit_word(W_0890, f);
    // --- WORD 0891 @ 077573 ---
// GENERATED/FROM-LST obraz.lst:1868 N_GEN 1704 КОМАНДА 03 010 0000 СЧ СДВМЛ(М3)
// GENERATED/FROM-LST obraz.lst:1869 N_GEN 1705 КОМАНДА 05 000 0000 ЗП
// СДВУОБ(М5)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/СДВУОБ=000002 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000124000002
    emit_word(W_0891, f);
    // --- WORD 0892 @ 077574 ---
// GENERATED/FROM-LST obraz.lst:1870 N_GEN 1706 КОМАНДА 05 25 0000 СЛИА
// LУОБЛ(М5)
// GENERATED/FROM-LST obraz.lst:1871 N_GEN 1707 КОМАНДА 02 25 77776 СЛИА -2(М2)
// GENERATED/N2 L: +КОМАР/LУОБЛ=000003 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2650000312577776
    emit_word(W_0892, f);
    // --- WORD 0893 @ 077575 ---
// GENERATED/FROM-LST obraz.lst:1872 N_GEN 1708 КОМАНДА 02 35 77566 ПИНО
// G77566(М2)
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1357756602200000
    emit_word(W_0893, f);
    // === SECTION: G77576 ===
    // --- WORD 0894 @ 077576 ---
// GENERATED/FROM-LST obraz.lst:1874 N_GEN 1709 КОМАНДА 00 010 0000 G77576 СЧ
// ВСЕЕД
// GENERATED/FROM-LST obraz.lst:1875 N_GEN 1710 КОМАНДА 05 000 0000  ЗП    0(М5)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037524000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 077577 ---
// GENERATED/FROM-LST obraz.lst:1876 N_GEN 1711 КОМАНДА 04 044 0015 УИИ М15(М4)
// GENERATED/FROM-LST obraz.lst:1877 N_GEN 1712 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044001500100000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 077600 ---
// GENERATED/FROM-LST obraz.lst:1878 N_GEN 1713 КОМАНДА 07 044 0017 УИИ М17(М7)
// GENERATED/FROM-LST obraz.lst:1879 N_GEN 1714 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3444001736300777
    emit_word(W_0896, f);
    // --- WORD 0897 @ 077601 ---
// GENERATED/FROM-LST obraz.lst:1880 N_GEN 1715 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST obraz.lst:1881 N_GEN 1716 КОМАНДА 00 053 0052  Э53   ’52’
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000000530052
    emit_word(W_0897, f);
    // --- WORD 0898 @ 077602 ---
// GENERATED/FROM-LST obraz.lst:1882 N_GEN 1717 КОМАНДА 17 044 0007 УИИ М7(М17)
// GENERATED/FROM-LST obraz.lst:1883 N_GEN 1718 КОМАНДА 00 26 77605 ПО G77605
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444000702677605
    emit_word(W_0898, f);
    // --- WORD 0899 @ 077603 ---
// GENERATED/FROM-LST obraz.lst:1884 N_GEN 1719 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST obraz.lst:1885 N_GEN 1720 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0899, f);
    // --- WORD 0900 @ 077604 ---
// GENERATED/FROM-LST obraz.lst:1886 N_GEN 1721 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST obraz.lst:1887 N_GEN 1722 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0900, f);
    // === SECTION: G77605 ===
    // --- WORD 0901 @ 077605 ---
// GENERATED/FROM-LST obraz.lst:1888 N_GEN 1723 КОМАНДА 07 010 0000 G77605 СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST obraz.lst:1889 N_GEN 1724 КОМАНДА 00 30 0000 ПБ ОТВЗАД
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217703070104
    emit_word(W_0901, f);
    // === SECTION: G77606 ===
    // --- WORD 0902 @ 077606 ---
// GENERATED/FROM-LST obraz.lst:1890 N_GEN 1725 КОМАНДА 00 010 0000 G77606 СЧ
// ШКУПР
// GENERATED/FROM-LST obraz.lst:1891 N_GEN 1726 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШКУПР=002043 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204336300777
    emit_word(W_0902, f);
    // --- WORD 0903 @ 077607 ---
// GENERATED/FROM-LST obraz.lst:1892 N_GEN 1727 КОМАНДА 00 012 0000  НТЖ   Е48-1
// GENERATED/FROM-LST obraz.lst:1893 N_GEN 1728 КОМАНДА 00 000 0000  ЗП    ШКУПР
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/N2 R: +КОМАР/ШКУПР=002043 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012031400002043
    emit_word(W_0903, f);
    // === SECTION: ДИСП70 ===
    // --- WORD 0904 @ 077610 ---
// GENERATED/FROM-LST obraz.lst:1894 N_GEN 1729 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no obraz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307007102200000
    emit_word(W_0904, f);
    fclose(f);
    return 0;
}
