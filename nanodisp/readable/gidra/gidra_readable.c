// gidra_readable.c - editable C source for ГИДРА (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gidra.lst
// SHA256 LST : b344706f56b96fa7f15a07bd9558fed87d757979474abd599155795b9de3dd70
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/gidra.be
// SHA256 BE  : f676f6921378aa548067f502a8e7be765c3de72e82b21fa2b9ad8465c3327f64
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gidra.be.tab
// SHA256 TAB : 436320b3a7ee8a89f35c64bca06ccd57e643e8366b0c9d0b5304b53e743c6adc
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gidra.from_nano.bin
// SHA256 REF : a9fa66cbaa6520efb1849f37171e49b7e6e0d298adc3f5d097b36d12e17b09fc
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gidra.etalon.bin
// SHA256 ETALON:
// a854d254f7e694bdad1ac1eab7d79abcbff4a2acb2dad6715a725e74d02877d3
// ЗОНА зонгп 430514 (0514, cache G0514-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// gidra.be has no real author comments.
// ДЛИНА ПРОГ=01607 (903 words, 5418 bytes), base 076000(8), src 'gidra'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: gidra.lst / gidra.be; owner/address from gidra.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchB-port/gidra.readable.c.bin";
static const char *SYM_ZGLVTO = "ЗГЛВТО"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SVEVT = "СВЕВТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_TREG1 = "ТРЕГ1"; // owner СОСТАВ; gidra.be ВНЕШ
static const char *SYM_KHOZ = "ХОЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_LVT = "LВТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_BOBARKH = "БОБАРХ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_PARDL = "ПАРДЛ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_BYUDN = "БЮДН"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_VMARS = "ВМАРС"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_NVT = "НВТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_PRIPOL = "ПРИПОЛ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_YARASSL = "ЯРАССЛ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_BOBBYUD = "БОББЮД"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_VYBO = "ВЫБО"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_NOVO = "НОВО"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SHIFPOL = "ШИФПОЛ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_VREK = "ВРЕК"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SLSLOV = "СЛСЛОВ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_DATY = "ДАТЫ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_POSZON = "ПОСЗОН"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_LSVYAZ = "LСВЯЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_VERSIYA = "ВЕРСИЯ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_YAPARAM = "ЯПАРАМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_LTRAKH = "LТРАХ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_NACHBUF = "НАЧБУФ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_YABUZ = "ЯБУЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_YAEVM = "ЯЭВМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SNOPER = "СНОПЕР"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_ADTRAKH = "АДТРАХ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_DGK = "ДГК"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_YAGRUBA = "ЯГРУБА"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_YASHKUTI = "ЯШКУТИ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_INTRAKH = "ИНТРАХ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ISVCHL = "ИСВЧЛ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_SCHOSH = "СЧОШ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; gidra.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E41 = "Е41"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E37 = "Е37"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E35 = "Е35"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E34 = "Е34"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E33 = "Е33"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E32 = "Е32"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E31 = "Е31"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E30 = "Е30"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E26 = "Е26"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E25 = "Е25"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E24 = "Е24"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E23 = "Е23"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_EPOLIM = "ЕПОЛИМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ENARKH = "ЕНАРХ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E17 = "Е17"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E15 = "Е15"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ELN13 = "ЕЛН13"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E12 = "Е12"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E11 = "Е11"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E8 = "Е8"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E7 = "Е7"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E5 = "Е5"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E4 = "Е4"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E3 = "Е3"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MASDAT = "МАСДАТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E35P31 = "Е35П31"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E24P9 = "Е24П9"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E24P13 = "Е24П13"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E24P21 = "Е24П21"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E24P22 = "Е24П22"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E20P18 = "Е20П18"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E16E15 = "Е16Е15"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E14P8 = "Е14П8"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E12P1 = "Е12П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E10P1 = "Е10П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E8P1 = "Е8П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E7E6 = "Е7Е6"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E6P1 = "Е6П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_E5P1 = "Е5П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_V5 = "В5"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHZKAN = "ЧЗКАН"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_LIPR = "LИПР"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_V7 = "В7"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_OOPPPP = "ООПППП"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_OOOOVV = "ООООВВ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_P017 = "П017"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_KLYUCHAR = "КЛЮЧАР"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_EE = "ЕЕ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ADMARKH = "АДМАРХ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MASKAZ = "МАСКАЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MASKAN = "МАСКАН"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTZONS = "ЧТЗОНС"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTZONA = "ЧТЗОНА"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTVTOR = "ЧТВТОР"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTZONP = "ЧТЗОНП"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ISOPTT = "ИСОПТТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_PCHOPTT = "ПЧОПТТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_TCHK = "ТЧК"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_DROB = "ДРОБЬ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MASKZ = "МАСКЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_PODTOM = "ПОДТОМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_USTSRCH = "УСТСРЧ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_DLYAKAN = "ДЛЯКАН"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ZADACHI = "ЗАДАЧИ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_FLAGAV = "ФЛАГАВ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MDVVOD = "МДВВОД"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MDKVV = "МДКВВ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MDARKH = "МДАРХ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MDDUB = "МДДУБ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_MDBUZ = "МДБУЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTBUZ = "ЧТБУЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SHKEVM = "ШКЭВМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SHKUTIP = "ШКУТИП"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_GRUBA = "ГРУБА"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_NRASSL = "НРАССЛ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_FLAGOSH = "ФЛАГОШ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_FLOSHI = "ФЛОШИ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_VLEVM = "ВЛЭВМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTKVV = "ЧТКВВ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTSLUZH = "ЧТСЛУЖ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_KLKLYUCH = "КЛКЛЮЧ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTGK = "ЧТГК"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTTVT = "ЧТТВТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_CHTKBOB = "ЧТКБОБ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_PVTTOM = "ПВТТОМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_PSVEVT = "ПСВЕВТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_PRAZM = "ПРАЗМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_IPR = "ИПР"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; gidra.be ВНЕШ
static const char *SYM_REZHNACH = "РЕЖНАЧ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_REZHIMY = "РЕЖИМЫ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SHKLBUF = "ШКЛБУФ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_NEREZ = "НЕРЕЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RYAM1 = "РЯМ1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RYAM2 = "РЯМ2"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RYAM4 = "РЯМ4"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; gidra.be ВНЕШ
static const char *SYM_SHIFRZT = "ШИФРЗТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ADMINT = "АДМИНТ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAYA = "РАЯ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAYA1 = "РАЯ1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAYA2 = "РАЯ2"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAYA3 = "РАЯ3"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAYA4 = "РАЯ4"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAYA5 = "РАЯ5"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_IMYA = "ИМЯ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ADROSH = "АДРОШ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAB = "РАБ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAB1 = "РАБ1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAB2 = "РАБ2"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_RAB4 = "РАБ4"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_POLIM = "ПОЛИМ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_NACHTAF = "НАЧТАФ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ZH25 = "Ж25"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ZH48P43 = "Ж48П43"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ZHMARS = "ЖМАРС"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ZH16P1 = "Ж16П1"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SHIFRZ = "ШИФРЗ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ADMIN = "АДМИН"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_UPRO = "УПРО"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_ATAF = "АТАФ"; // owner КОМАР; gidra.be ВНЕШ
static const char *SYM_SBOYVV = "СБОЙВВ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_KZHDARKH = "КЖДАРХ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_KOZAD = "КОЗАД"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_OSHZAD = "ОШЗАД"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_OTVZAD = "ОТВЗАД"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_NORVYKH = "НОРВЫХ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_ZANRES = "ЗАНРЕС"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_VYPE70 = "ВЫПЭ70"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_PLOKHO1 = "ПЛОХО1"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_KVYP70 = "КВЫП70"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_PLOKHO2 = "ПЛОХО2"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_PECHOO = "ПЕЧОО"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_KOBMOO = "КОБМОО"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_OBMAN = "ОБМАН"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_OBMMD = "ОБММД"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_ZAPOSV = "ЗАПОСВ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_ZAPIS = "ЗАПИСЬ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_OSVZON = "ОСВЗОН"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_ENQKON = "ЕNQКОН"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_DAYGKL = "ДАЙГКЛ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_DAYGK = "ДАЙГК"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_DAYGKO = "ДАЙГКО"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_DAYNKV = "ДАЙНКВ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_PRSSYL = "ПРССЫЛ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_ZAKRIO = "ЗАКРИО"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_PROVIO = "ПРОВИО"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_VTOBL = "ВТОБЛ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_VERSHIF = "ВЕРШИФ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_PROSHIF = "ПРОШИФ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_KHOZPAR = "ХОЗПАР"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_ZPOZU = "ЗПОЗУ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_IZ8V10 = "ИЗ8В10"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_VVOV = "ВВОВ"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_DGKP = "ДГКП"; // owner АРФА; gidra.be ВНЕШ
static const char *SYM_OSHEK = "ОШЭК"; // owner РА; gidra.be ВНЕШ
static const char *SYM_KONKAT = "КОНКАТ"; // owner РА; gidra.be ВНЕШ
static const char *SYM_ZAPKPO = "ЗАПКПО"; // owner РА; gidra.be ВНЕШ
static const char *SYM_NTOM = "НТОМ"; // owner РА; gidra.be ВНЕШ
static const char *SYM_KZAKHV1 = "КЗАХВ1"; // owner РА; gidra.be ВНЕШ
static const char *SYM_GTCHIST = "ГТЧИСТ"; // owner РА; gidra.be ВНЕШ
static const char *SYM_AVOST = "АВОСТ"; // owner РА; gidra.be ВНЕШ
static const char *SYM_KONETS = "КОНЕЦ"; // owner РА; gidra.be ВНЕШ
static const char *SYM_ARKHOSH = "АРХОШ"; // owner РА; gidra.be ВНЕШ
static const char *SYM_KH = "Х"; // owner РА; gidra.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; gidra.be ВНЕШ
static const char *TEXT_00 = "‘^ _ ] 9 _ _";
// N_GEN 0042 gidra.lst:31 OBJECT 4640003002200000 [PROVED]
static const char *TEXT_01 = "Щ^ _ 6 F^ 0^ 2";
// N_GEN 0043 gidra.lst:33 OBJECT 5620000660100002 [TESTED]
static const char *TEXT_02 = "- ␤ ≠ _ 5^ 5";
// N_GEN 0049 gidra.lst:39 OBJECT 0267603400102405 [TESTED]
static const char *TEXT_03 = "- ␤^ , ° ␤^ ,";
// N_GEN 0051 gidra.lst:41 OBJECT 0277601527576015 [PROVED]
static const char *TEXT_04 = "I^ F 5 (^ F 6";
// N_GEN 0053 gidra.lst:43 OBJECT 6044000544440006 [PROVED]
static const char *TEXT_05 = "‘^ _ ] ⩾^ ␤^ 6";
// N_GEN 0058 gidra.lst:49 OBJECT 4640003063776006 [PROVED]
static const char *TEXT_06 = "Щ^ _ 6 ∨ ∨^ 3";
// N_GEN 0066 gidra.lst:57 OBJECT 5620000624150003 [TESTED]
static const char *TEXT_07 = "Щ^ _ 6 ∨ _ 3";
// N_GEN 0068 gidra.lst:59 OBJECT 5620000624000003 [TESTED]
static const char *TEXT_08 = "Р^ ⏨^ 4 Р^ А^ 4";
// N_GEN 0078 gidra.lst:69 OBJECT 5411000454120004 [TESTED]
static const char *TEXT_09 = "I^ F 5 (^ F 6";
// N_GEN 0086 gidra.lst:77 OBJECT 6044000544440006 [PROVED]
static const char *TEXT_10 = "- ␤^ × _ 1^ _";
// N_GEN 0090 gidra.lst:83 OBJECT 0277602400100400 [TESTED]
static const char *TEXT_11 = "F^ ⏨^ 2 Щ^ _ 6";
// N_GEN 0094 gidra.lst:87 OBJECT 6011000256200006 [TESTED]
static const char *TEXT_12 = "_ 1^ М Р^ ⏨^ 2";
// N_GEN 0098 gidra.lst:91 OBJECT 0010045454110002 [TESTED]
static const char *TEXT_13 = "Р^ А^ 2 Р^ _ 2";
// N_GEN 0100 gidra.lst:93 OBJECT 5412000254000002 [TESTED]
static const char *TEXT_14 = "Р^ ∨^ 2 Р^ _ 2";
// N_GEN 0104 gidra.lst:97 OBJECT 5415000254000002 [TESTED]
static const char *TEXT_15 = "Р^ 0^ 2 _ ↑^ _";
// N_GEN 0112 gidra.lst:107 OBJECT 5410000200110400 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: gidra.lst КОМАНДА/N ГЕН; gidra.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 903 // ДЛИНА ПРОГ=01607
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_ZGLVTO = 1;
// 0000001(8) ЗГЛВТО owner КОМАР; gidra.be ВНЕШ
static const int A_000001_SVEVT = 1;
// 0000001(8) СВЕВТ owner КОМАР; gidra.be ВНЕШ
static const int A_000001_TREG1 = 1;
// 0000001(8) ТРЕГ1 owner СОСТАВ; gidra.be ВНЕШ
static const int A_000002_KHOZ = 2; // 0000002(8) ХОЗ owner КОМАР; gidra.be ВНЕШ
static const int A_000003_LVT = 3; // 0000003(8) LВТ owner КОМАР; gidra.be ВНЕШ
static const int A_000003_BOBARKH = 3;
// 0000003(8) БОБАРХ owner АРФА; gidra.be ВНЕШ
static const int A_000003_PARDL = 3;
// 0000003(8) ПАРДЛ owner КОМАР; gidra.be ВНЕШ
static const int A_000004_BYUDN = 4;
// 0000004(8) БЮДН owner КОМАР; gidra.be ВНЕШ
static const int A_000004_VMARS = 4;
// 0000004(8) ВМАРС owner КОМАР; gidra.be ВНЕШ
static const int A_000004_NVT = 4; // 0000004(8) НВТ owner КОМАР; gidra.be ВНЕШ
static const int A_000004_PRIPOL = 4;
// 0000004(8) ПРИПОЛ owner КОМАР; gidra.be ВНЕШ
static const int A_000004_YARASSL = 4;
// 0000004(8) ЯРАССЛ owner КОМАР; gidra.be ВНЕШ
static const int A_000005_BOBBYUD = 5;
// 0000005(8) БОББЮД owner КОМАР; gidra.be ВНЕШ
static const int A_000005_VYBO = 5;
// 0000005(8) ВЫБО owner КОМАР; gidra.be ВНЕШ
static const int A_000006_NOVO = 6;
// 0000006(8) НОВО owner КОМАР; gidra.be ВНЕШ
static const int A_000006_SHIFPOL = 6;
// 0000006(8) ШИФПОЛ owner КОМАР; gidra.be ВНЕШ
static const int A_000007_VREK = 7;
// 0000007(8) ВРЕК owner КОМАР; gidra.be ВНЕШ
static const int A_000011_SLSLOV = 9;
// 0000011(8) СЛСЛОВ owner КОМАР; gidra.be ВНЕШ
static const int A_000012_DATY = 10;
// 0000012(8) ДАТЫ owner КОМАР; gidra.be ВНЕШ
static const int A_000013_POSZON = 11;
// 0000013(8) ПОСЗОН owner КОМАР; gidra.be ВНЕШ
static const int A_000015_LSVYAZ = 13;
// 0000015(8) LСВЯЗ owner КОМАР; gidra.be ВНЕШ
static const int A_000016_VERSIYA = 14;
// 0000016(8) ВЕРСИЯ owner КОМАР; gidra.be ВНЕШ
static const int A_000017_YAPARAM = 15;
// 0000017(8) ЯПАРАМ owner КОМАР; gidra.be ВНЕШ
static const int A_000020_LTRAKH = 16;
// 0000020(8) LТРАХ owner КОМАР; gidra.be ВНЕШ
static const int A_000020_NACHBUF = 16;
// 0000020(8) НАЧБУФ owner КОМАР; gidra.be ВНЕШ
static const int A_000020_YABUZ = 16;
// 0000020(8) ЯБУЗ owner КОМАР; gidra.be ВНЕШ
static const int A_000020_YAEVM = 16;
// 0000020(8) ЯЭВМ owner КОМАР; gidra.be ВНЕШ
static const int A_000023_SNOPER = 19;
// 0000023(8) СНОПЕР owner АРФА; gidra.be ВНЕШ
static const int A_000030_ADTRAKH = 24;
// 0000030(8) АДТРАХ owner КОМАР; gidra.be ВНЕШ
static const int A_000030_DGK = 24; // 0000030(8) ДГК owner КОМАР; gidra.be ВНЕШ
static const int A_000030_YAGRUBA = 24;
// 0000030(8) ЯГРУБА owner КОМАР; gidra.be ВНЕШ
static const int A_000040_YASHKUTI = 32;
// 0000040(8) ЯШКУТИ owner КОМАР; gidra.be ВНЕШ
static const int A_000050_INTRAKH = 40;
// 0000050(8) ИНТРАХ owner КОМАР; gidra.be ВНЕШ
static const int A_000071_ISVCHL = 57;
// 0000071(8) ИСВЧЛ owner АРФА; gidra.be ВНЕШ
static const int A_000101_SCHOSH = 65;
// 0000101(8) СЧОШ owner КОМАР; gidra.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; gidra.be ВНЕШ
static const int A_000315_E48 = 205;
// 0000315(8) Е48 owner КОМАР; gidra.be ВНЕШ
static const int A_000324_E41 = 212;
// 0000324(8) Е41 owner КОМАР; gidra.be ВНЕШ
static const int A_000325_E40 = 213;
// 0000325(8) Е40 owner КОМАР; gidra.be ВНЕШ
static const int A_000330_E37 = 216;
// 0000330(8) Е37 owner КОМАР; gidra.be ВНЕШ
static const int A_000332_E35 = 218;
// 0000332(8) Е35 owner КОМАР; gidra.be ВНЕШ
static const int A_000333_E34 = 219;
// 0000333(8) Е34 owner КОМАР; gidra.be ВНЕШ
static const int A_000334_E33 = 220;
// 0000334(8) Е33 owner КОМАР; gidra.be ВНЕШ
static const int A_000335_E32 = 221;
// 0000335(8) Е32 owner КОМАР; gidra.be ВНЕШ
static const int A_000336_E31 = 222;
// 0000336(8) Е31 owner КОМАР; gidra.be ВНЕШ
static const int A_000337_E30 = 223;
// 0000337(8) Е30 owner КОМАР; gidra.be ВНЕШ
static const int A_000343_E26 = 227;
// 0000343(8) Е26 owner КОМАР; gidra.be ВНЕШ
static const int A_000344_E25 = 228;
// 0000344(8) Е25 owner КОМАР; gidra.be ВНЕШ
static const int A_000345_E24 = 229;
// 0000345(8) Е24 owner КОМАР; gidra.be ВНЕШ
static const int A_000346_E23 = 230;
// 0000346(8) Е23 owner КОМАР; gidra.be ВНЕШ
static const int A_000346_EPOLIM = 230;
// 0000346(8) ЕПОЛИМ owner КОМАР; gidra.be ВНЕШ
static const int A_000351_ENARKH = 233;
// 0000351(8) ЕНАРХ owner КОМАР; gidra.be ВНЕШ
static const int A_000354_E17 = 236;
// 0000354(8) Е17 owner КОМАР; gidra.be ВНЕШ
static const int A_000356_E15 = 238;
// 0000356(8) Е15 owner КОМАР; gidra.be ВНЕШ
static const int A_000360_ELN13 = 240;
// 0000360(8) ЕЛН13 owner КОМАР; gidra.be ВНЕШ
static const int A_000361_E12 = 241;
// 0000361(8) Е12 owner КОМАР; gidra.be ВНЕШ
static const int A_000362_E11 = 242;
// 0000362(8) Е11 owner КОМАР; gidra.be ВНЕШ
static const int A_000365_E8 = 245; // 0000365(8) Е8 owner КОМАР; gidra.be ВНЕШ
static const int A_000366_E7 = 246; // 0000366(8) Е7 owner КОМАР; gidra.be ВНЕШ
static const int A_000367_E6 = 247; // 0000367(8) Е6 owner КОМАР; gidra.be ВНЕШ
static const int A_000370_E5 = 248; // 0000370(8) Е5 owner КОМАР; gidra.be ВНЕШ
static const int A_000371_E4 = 249; // 0000371(8) Е4 owner КОМАР; gidra.be ВНЕШ
static const int A_000372_E3 = 250; // 0000372(8) Е3 owner КОМАР; gidra.be ВНЕШ
static const int A_000373_E2 = 251; // 0000373(8) Е2 owner КОМАР; gidra.be ВНЕШ
static const int A_000374_E1 = 252; // 0000374(8) Е1 owner КОМАР; gidra.be ВНЕШ
static const int A_000375_VSEED = 253;
// 0000375(8) ВСЕЕД owner КОМАР; gidra.be ВНЕШ
static const int A_000376_E48P16 = 254;
// 0000376(8) Е48П16 owner КОМАР; gidra.be ВНЕШ
static const int A_000377_E48P17 = 255;
// 0000377(8) Е48П17 owner КОМАР; gidra.be ВНЕШ
static const int A_000400_E48P25 = 256;
// 0000400(8) Е48П25 owner КОМАР; gidra.be ВНЕШ
static const int A_000404_E48P37 = 260;
// 0000404(8) Е48П37 owner КОМАР; gidra.be ВНЕШ
static const int A_000405_E48P41 = 261;
// 0000405(8) Е48П41 owner КОМАР; gidra.be ВНЕШ
static const int A_000406_E48P43 = 262;
// 0000406(8) Е48П43 owner КОМАР; gidra.be ВНЕШ
static const int A_000413_E40P1 = 267;
// 0000413(8) Е40П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000416_E36P25 = 270;
// 0000416(8) Е36П25 owner КОМАР; gidra.be ВНЕШ
static const int A_000420_MASDAT = 272;
// 0000420(8) МАСДАТ owner КОМАР; gidra.be ВНЕШ
static const int A_000421_E35P31 = 273;
// 0000421(8) Е35П31 owner КОМАР; gidra.be ВНЕШ
static const int A_000424_E32P25 = 276;
// 0000424(8) Е32П25 owner КОМАР; gidra.be ВНЕШ
static const int A_000430_E24P1 = 280;
// 0000430(8) Е24П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000431_E24P9 = 281;
// 0000431(8) Е24П9 owner КОМАР; gidra.be ВНЕШ
static const int A_000432_E24P13 = 282;
// 0000432(8) Е24П13 owner КОМАР; gidra.be ВНЕШ
static const int A_000436_E24P21 = 286;
// 0000436(8) Е24П21 owner КОМАР; gidra.be ВНЕШ
static const int A_000437_E24P22 = 287;
// 0000437(8) Е24П22 owner КОМАР; gidra.be ВНЕШ
static const int A_000445_E20P18 = 293;
// 0000445(8) Е20П18 owner КОМАР; gidra.be ВНЕШ
static const int A_000453_E16P1 = 299;
// 0000453(8) Е16П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000454_E16E15 = 300;
// 0000454(8) Е16Е15 owner КОМАР; gidra.be ВНЕШ
static const int A_000456_E15P1 = 302;
// 0000456(8) Е15П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000457_E15P11 = 303;
// 0000457(8) Е15П11 owner КОМАР; gidra.be ВНЕШ
static const int A_000462_E14P8 = 306;
// 0000462(8) Е14П8 owner КОМАР; gidra.be ВНЕШ
static const int A_000463_E12P1 = 307;
// 0000463(8) Е12П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000465_E10P1 = 309;
// 0000465(8) Е10П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000467_E8P1 = 311;
// 0000467(8) Е8П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000471_E7E6 = 313;
// 0000471(8) Е7Е6 owner КОМАР; gidra.be ВНЕШ
static const int A_000472_E6P1 = 314;
// 0000472(8) Е6П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000473_E5P1 = 315;
// 0000473(8) Е5П1 owner КОМАР; gidra.be ВНЕШ
static const int A_000475_V3 = 317; // 0000475(8) В3 owner КОМАР; gidra.be ВНЕШ
static const int A_000476_V5 = 318; // 0000476(8) В5 owner КОМАР; gidra.be ВНЕШ
static const int A_000476_CHZKAN = 318;
// 0000476(8) ЧЗКАН owner КОМАР; gidra.be ВНЕШ
static const int A_000500_LIPR = 320;
// 0000500(8) LИПР owner КОМАР; gidra.be ВНЕШ
static const int A_000500_V7 = 320; // 0000500(8) В7 owner КОМАР; gidra.be ВНЕШ
static const int A_000510_OOPPPP = 328;
// 0000510(8) ООПППП owner КОМАР; gidra.be ВНЕШ
static const int A_000511_OOOOVV = 329;
// 0000511(8) ООООВВ owner КОМАР; gidra.be ВНЕШ
static const int A_000512_P017 = 330;
// 0000512(8) П017 owner КОМАР; gidra.be ВНЕШ
static const int A_000523_KLYUCHAR = 339;
// 0000523(8) КЛЮЧАР owner КОМАР; gidra.be ВНЕШ
static const int A_000576_EE = 382; // 0000576(8) ЕЕ owner КОМАР; gidra.be ВНЕШ
static const int A_000605_ADMARKH = 389;
// 0000605(8) АДМАРХ owner КОМАР; gidra.be ВНЕШ
static const int A_000606_MASKAZ = 390;
// 0000606(8) МАСКАЗ owner КОМАР; gidra.be ВНЕШ
static const int A_000607_MASKAN = 391;
// 0000607(8) МАСКАН owner КОМАР; gidra.be ВНЕШ
static const int A_000611_CHTZONS = 393;
// 0000611(8) ЧТЗОНС owner КОМАР; gidra.be ВНЕШ
static const int A_000612_CHTZONA = 394;
// 0000612(8) ЧТЗОНА owner КОМАР; gidra.be ВНЕШ
static const int A_000614_CHTVTOR = 396;
// 0000614(8) ЧТВТОР owner КОМАР; gidra.be ВНЕШ
static const int A_000615_CHTZONP = 397;
// 0000615(8) ЧТЗОНП owner КОМАР; gidra.be ВНЕШ
static const int A_000617_ISOPTT = 399;
// 0000617(8) ИСОПТТ owner КОМАР; gidra.be ВНЕШ
static const int A_000620_PCHOPTT = 400;
// 0000620(8) ПЧОПТТ owner КОМАР; gidra.be ВНЕШ
static const int A_000622_TCHK = 402;
// 0000622(8) ТЧК owner КОМАР; gidra.be ВНЕШ
static const int A_000623_DROB = 403;
// 0000623(8) ДРОБЬ owner КОМАР; gidra.be ВНЕШ
static const int A_000625_MASKZ = 405;
// 0000625(8) МАСКЗ owner КОМАР; gidra.be ВНЕШ
static const int A_000642_PODTOM = 418;
// 0000642(8) ПОДТОМ owner КОМАР; gidra.be ВНЕШ
static const int A_000643_USTSRCH = 419;
// 0000643(8) УСТСРЧ owner КОМАР; gidra.be ВНЕШ
static const int A_000650_DLYAKAN = 424;
// 0000650(8) ДЛЯКАН owner КОМАР; gidra.be ВНЕШ
static const int A_001000_ZADACHI = 512;
// 0001000(8) ЗАДАЧИ owner КОМАР; gidra.be ВНЕШ
static const int A_001043_FLAGAV = 547;
// 0001043(8) ФЛАГАВ owner КОМАР; gidra.be ВНЕШ
static const int A_001050_MDVVOD = 552;
// 0001050(8) МДВВОД owner КОМАР; gidra.be ВНЕШ
static const int A_001051_MDKVV = 553;
// 0001051(8) МДКВВ owner КОМАР; gidra.be ВНЕШ
static const int A_001052_MDARKH = 554;
// 0001052(8) МДАРХ owner КОМАР; gidra.be ВНЕШ
static const int A_001053_MDDUB = 555;
// 0001053(8) МДДУБ owner КОМАР; gidra.be ВНЕШ
static const int A_001054_MDBUZ = 556;
// 0001054(8) МДБУЗ owner КОМАР; gidra.be ВНЕШ
static const int A_001055_CHTBUZ = 557;
// 0001055(8) ЧТБУЗ owner КОМАР; gidra.be ВНЕШ
static const int A_001056_SHKEVM = 558;
// 0001056(8) ШКЭВМ owner КОМАР; gidra.be ВНЕШ
static const int A_001057_SHKUTIP = 559;
// 0001057(8) ШКУТИП owner КОМАР; gidra.be ВНЕШ
static const int A_001060_GRUBA = 560;
// 0001060(8) ГРУБА owner КОМАР; gidra.be ВНЕШ
static const int A_001061_NRASSL = 561;
// 0001061(8) НРАССЛ owner КОМАР; gidra.be ВНЕШ
static const int A_001100_FLAGOSH = 576;
// 0001100(8) ФЛАГОШ owner КОМАР; gidra.be ВНЕШ
static const int A_001101_FLOSHI = 577;
// 0001101(8) ФЛОШИ owner КОМАР; gidra.be ВНЕШ
static const int A_001103_VLEVM = 579;
// 0001103(8) ВЛЭВМ owner КОМАР; gidra.be ВНЕШ
static const int A_001107_CHTKVV = 583;
// 0001107(8) ЧТКВВ owner КОМАР; gidra.be ВНЕШ
static const int A_001114_CHTSLUZH = 588;
// 0001114(8) ЧТСЛУЖ owner КОМАР; gidra.be ВНЕШ
static const int A_001115_KLKLYUCH = 589;
// 0001115(8) КЛКЛЮЧ owner КОМАР; gidra.be ВНЕШ
static const int A_001116_CHTGK = 590;
// 0001116(8) ЧТГК owner КОМАР; gidra.be ВНЕШ
static const int A_001133_CHTTVT = 603;
// 0001133(8) ЧТТВТ owner КОМАР; gidra.be ВНЕШ
static const int A_001134_CHTKBOB = 604;
// 0001134(8) ЧТКБОБ owner КОМАР; gidra.be ВНЕШ
static const int A_001202_PVTTOM = 642;
// 0001202(8) ПВТТОМ owner КОМАР; gidra.be ВНЕШ
static const int A_001203_PSVEVT = 643;
// 0001203(8) ПСВЕВТ owner КОМАР; gidra.be ВНЕШ
static const int A_001205_PRAZM = 645;
// 0001205(8) ПРАЗМ owner КОМАР; gidra.be ВНЕШ
static const int A_001212_IPR = 650;
// 0001212(8) ИПР owner КОМАР; gidra.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; gidra.be ВНЕШ
static const int A_001714_REZHNACH = 972;
// 0001714(8) РЕЖНАЧ owner КОМАР; gidra.be ВНЕШ
static const int A_001717_REZHIMY = 975;
// 0001717(8) РЕЖИМЫ owner КОМАР; gidra.be ВНЕШ
static const int A_001737_SHKLBUF = 991;
// 0001737(8) ШКЛБУФ owner КОМАР; gidra.be ВНЕШ
static const int A_001753_NEREZ = 1003;
// 0001753(8) НЕРЕЗ owner КОМАР; gidra.be ВНЕШ
static const int A_002005_RYAM1 = 1029;
// 0002005(8) РЯМ1 owner КОМАР; gidra.be ВНЕШ
static const int A_002006_RYAM2 = 1030;
// 0002006(8) РЯМ2 owner КОМАР; gidra.be ВНЕШ
static const int A_002010_RYAM4 = 1032;
// 0002010(8) РЯМ4 owner КОМАР; gidra.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; gidra.be ВНЕШ
static const int A_002041_SHIFRZT = 1057;
// 0002041(8) ШИФРЗТ owner КОМАР; gidra.be ВНЕШ
static const int A_002042_ADMINT = 1058;
// 0002042(8) АДМИНТ owner КОМАР; gidra.be ВНЕШ
static const int A_002047_RAYA = 1063;
// 0002047(8) РАЯ owner КОМАР; gidra.be ВНЕШ
static const int A_002075_RAYA1 = 1085;
// 0002075(8) РАЯ1 owner КОМАР; gidra.be ВНЕШ
static const int A_002123_RAYA2 = 1107;
// 0002123(8) РАЯ2 owner КОМАР; gidra.be ВНЕШ
static const int A_002151_RAYA3 = 1129;
// 0002151(8) РАЯ3 owner КОМАР; gidra.be ВНЕШ
static const int A_002177_RAYA4 = 1151;
// 0002177(8) РАЯ4 owner КОМАР; gidra.be ВНЕШ
static const int A_002225_RAYA5 = 1173;
// 0002225(8) РАЯ5 owner КОМАР; gidra.be ВНЕШ
static const int A_002253_IMYA = 1195;
// 0002253(8) ИМЯ owner КОМАР; gidra.be ВНЕШ
static const int A_002327_ADROSH = 1239;
// 0002327(8) АДРОШ owner КОМАР; gidra.be ВНЕШ
static const int A_002404_RAB = 1284;
// 0002404(8) РАБ owner КОМАР; gidra.be ВНЕШ
static const int A_002405_RAB1 = 1285;
// 0002405(8) РАБ1 owner КОМАР; gidra.be ВНЕШ
static const int A_002406_RAB2 = 1286;
// 0002406(8) РАБ2 owner КОМАР; gidra.be ВНЕШ
static const int A_002410_RAB4 = 1288;
// 0002410(8) РАБ4 owner КОМАР; gidra.be ВНЕШ
static const int A_002414_POLIM = 1292;
// 0002414(8) ПОЛИМ owner КОМАР; gidra.be ВНЕШ
static const int A_004000_NACHTAF = 2048;
// 0004000(8) НАЧТАФ owner КОМАР; gidra.be ВНЕШ
static const int A_004002_ZH25 = 2050;
// 0004002(8) Ж25 owner КОМАР; gidra.be ВНЕШ
static const int A_004003_ZH48P43 = 2051;
// 0004003(8) Ж48П43 owner КОМАР; gidra.be ВНЕШ
static const int A_004004_ZHMARS = 2052;
// 0004004(8) ЖМАРС owner КОМАР; gidra.be ВНЕШ
static const int A_004005_ZH16P1 = 2053;
// 0004005(8) Ж16П1 owner КОМАР; gidra.be ВНЕШ
static const int A_004006_SHIFRZ = 2054;
// 0004006(8) ШИФРЗ owner КОМАР; gidra.be ВНЕШ
static const int A_004071_ADMIN = 2105;
// 0004071(8) АДМИН owner КОМАР; gidra.be ВНЕШ
static const int A_004154_UPRO = 2156;
// 0004154(8) УПРО owner КОМАР; gidra.be ВНЕШ
static const int A_004237_ATAF = 2207;
// 0004237(8) АТАФ owner КОМАР; gidra.be ВНЕШ
static const int A_040034_SBOYVV = 16412;
// 0040034(8) СБОЙВВ owner АРФА; gidra.be ВНЕШ
static const int A_070060_KZHDARKH = 28720;
// 0070060(8) КЖДАРХ owner АРФА; gidra.be ВНЕШ
static const int A_070071_KOZAD = 28729;
// 0070071(8) КОЗАД owner АРФА; gidra.be ВНЕШ
static const int A_070100_OSHZAD = 28736;
// 0070100(8) ОШЗАД owner АРФА; gidra.be ВНЕШ
static const int A_070104_OTVZAD = 28740;
// 0070104(8) ОТВЗАД owner АРФА; gidra.be ВНЕШ
static const int A_070105_NORVYKH = 28741;
// 0070105(8) НОРВЫХ owner АРФА; gidra.be ВНЕШ
static const int A_070206_ZANRES = 28806;
// 0070206(8) ЗАНРЕС owner АРФА; gidra.be ВНЕШ
static const int A_070314_DEQ = 28876;
// 0070314(8) DЕQ owner АРФА; gidra.be ВНЕШ
static const int A_070340_VYPE70 = 28896;
// 0070340(8) ВЫПЭ70 owner АРФА; gidra.be ВНЕШ
static const int A_070351_PLOKHO1 = 28905;
// 0070351(8) ПЛОХО1 owner АРФА; gidra.be ВНЕШ
static const int A_070354_KVYP70 = 28908;
// 0070354(8) КВЫП70 owner АРФА; gidra.be ВНЕШ
static const int A_070361_PLOKHO2 = 28913;
// 0070361(8) ПЛОХО2 owner АРФА; gidra.be ВНЕШ
static const int A_070364_PECHOO = 28916;
// 0070364(8) ПЕЧОО owner АРФА; gidra.be ВНЕШ
static const int A_070403_KOBMOO = 28931;
// 0070403(8) КОБМОО owner АРФА; gidra.be ВНЕШ
static const int A_070532_OBMAN = 29018;
// 0070532(8) ОБМАН owner АРФА; gidra.be ВНЕШ
static const int A_070535_OBMMD = 29021;
// 0070535(8) ОБММД owner АРФА; gidra.be ВНЕШ
static const int A_070616_ZAPOSV = 29070;
// 0070616(8) ЗАПОСВ owner АРФА; gidra.be ВНЕШ
static const int A_070621_ZAPIS = 29073;
// 0070621(8) ЗАПИСЬ owner АРФА; gidra.be ВНЕШ
static const int A_070731_OSVZON = 29145;
// 0070731(8) ОСВЗОН owner АРФА; gidra.be ВНЕШ
static const int A_071207_ENQKON = 29319;
// 0071207(8) ЕNQКОН owner АРФА; gidra.be ВНЕШ
static const int A_071624_DAYGKL = 29588;
// 0071624(8) ДАЙГКЛ owner АРФА; gidra.be ВНЕШ
static const int A_071625_DAYGK = 29589;
// 0071625(8) ДАЙГК owner АРФА; gidra.be ВНЕШ
static const int A_071647_DAYGKO = 29607;
// 0071647(8) ДАЙГКО owner АРФА; gidra.be ВНЕШ
static const int A_071650_DAYNKV = 29608;
// 0071650(8) ДАЙНКВ owner АРФА; gidra.be ВНЕШ
static const int A_072103_PRSSYL = 29763;
// 0072103(8) ПРССЫЛ owner АРФА; gidra.be ВНЕШ
static const int A_072137_ZAKRIO = 29791;
// 0072137(8) ЗАКРИО owner АРФА; gidra.be ВНЕШ
static const int A_072157_PROVIO = 29807;
// 0072157(8) ПРОВИО owner АРФА; gidra.be ВНЕШ
static const int A_072174_VTOBL = 29820;
// 0072174(8) ВТОБЛ owner АРФА; gidra.be ВНЕШ
static const int A_072257_VERSHIF = 29871;
// 0072257(8) ВЕРШИФ owner АРФА; gidra.be ВНЕШ
static const int A_072265_PROSHIF = 29877;
// 0072265(8) ПРОШИФ owner АРФА; gidra.be ВНЕШ
static const int A_072330_KHOZPAR = 29912;
// 0072330(8) ХОЗПАР owner АРФА; gidra.be ВНЕШ
static const int A_072533_ZPOZU = 30043;
// 0072533(8) ЗПОЗУ owner АРФА; gidra.be ВНЕШ
static const int A_072534_IZ10V8 = 30044;
// 0072534(8) ИЗ10В8 owner АРФА; gidra.be ВНЕШ
static const int A_072546_IZ8V10 = 30054;
// 0072546(8) ИЗ8В10 owner АРФА; gidra.be ВНЕШ
static const int A_072730_VVOV = 30168;
// 0072730(8) ВВОВ owner АРФА; gidra.be ВНЕШ
static const int A_073352_DGKP = 30442;
// 0073352(8) ДГКП owner АРФА; gidra.be ВНЕШ
static const int A_073702_OSHEK = 30658;
// 0073702(8) ОШЭК owner РА; gidra.be ВНЕШ
static const int A_073711_KONKAT = 30665;
// 0073711(8) КОНКАТ owner РА; gidra.be ВНЕШ
static const int A_074103_ZAPKPO = 30787;
// 0074103(8) ЗАПКПО owner РА; gidra.be ВНЕШ
static const int A_074320_NTOM = 30928;
// 0074320(8) НТОМ owner РА; gidra.be ВНЕШ
static const int A_074626_KZAKHV1 = 31126;
// 0074626(8) КЗАХВ1 owner РА; gidra.be ВНЕШ
static const int A_075200_GTCHIST = 31360;
// 0075200(8) ГТЧИСТ owner РА; gidra.be ВНЕШ
static const int A_075731_AVOST = 31705;
// 0075731(8) АВОСТ owner РА; gidra.be ВНЕШ
static const int A_075742_KONETS = 31714;
// 0075742(8) КОНЕЦ owner РА; gidra.be ВНЕШ
static const int A_075743_ARKHOSH = 31715;
// 0075743(8) АРХОШ owner РА; gidra.be ВНЕШ
static const int A_075752_KH = 31722; // 0075752(8) Х owner РА; gidra.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; gidra.be ВНЕШ
static const long long W_0000 = 123713261441341;
// N_GEN 0032 gidra.lst:21 OBJECT 3410207500110475 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0001 = 123164620260413;
// N_GEN 0034 gidra.lst:23 OBJECT 3400217734102075 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0002 = 622777599037;
// N_GEN 0036 gidra.lst:25 OBJECT 0011040034002075 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0003 = 12627790853295;
// N_GEN 0038 gidra.lst:27 OBJECT 0267604277172257 [TESTED] N2 R:
// +АРФА/ВЕРШИФ=072257 +extra 00000
static const long long W_0004 = 98956059770878;
// N_GEN 0040 gidra.lst:29 OBJECT 2640000062477776 [PROVED]
static const long long W_0005 = 169325193920512;
// N_GEN 0042 gidra.lst:31 OBJECT 4640003002200000 [PROVED]
static const long long W_0006 = 203409764417538;
// N_GEN 0043 gidra.lst:33 OBJECT 5620000660100002 [TESTED] N2 L:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0007 = 160391929827584;
// N_GEN 0045 gidra.lst:35 OBJECT 4436005000110400 [TESTED] N2 R:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0008 = 21566104637;
// N_GEN 0047 gidra.lst:37 OBJECT 0000240534122075 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0009 = 12627673646341;
// N_GEN 0049 gidra.lst:39 OBJECT 0267603400102405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0010 = 13177183992845;
// N_GEN 0051 gidra.lst:41 OBJECT 0277601527576015 [PROVED]
static const long long W_0011 = 213580227166214;
// N_GEN 0053 gidra.lst:43 OBJECT 6044000544440006 [PROVED]
static const long long W_0012 = 100055541940224;
// N_GEN 0055 gidra.lst:45 OBJECT 2657777702200000 [PROVED]
static const long long W_0013 = 170423910038534;
// N_GEN 0056 gidra.lst:47 OBJECT 4657775047476006 [PROVED]
static const long long W_0014 = 169325206961158;
// N_GEN 0058 gidra.lst:49 OBJECT 4640003063776006 [PROVED]
static const long long W_0015 = 123714369450053;
// N_GEN 0060 gidra.lst:51 OBJECT 3410217702670105 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0016 = 103868573713469;
// N_GEN 0062 gidra.lst:53 OBJECT 2747371134102075 [TESTED] N2 L:
// +РА/КОНКАТ=073711 +extra 00000
static const long long W_0017 = 122028912926808;
// N_GEN 0064 gidra.lst:55 OBJECT 3357602200360130 [PROVED]
static const long long W_0018 = 203409757097987;
// N_GEN 0066 gidra.lst:57 OBJECT 5620000624150003 [TESTED] N2 L:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0019 = 203409757044739;
// N_GEN 0068 gidra.lst:59 OBJECT 5620000624000003 [TESTED] N2 L:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0020 = 99505819230213;
// N_GEN 0070 gidra.lst:61 OBJECT 2650000100420005 [PROVED]
static const long long W_0021 = 2062624620549;
// N_GEN 0072 gidra.lst:63 OBJECT 0036007600400005 [PROVED]
static const long long W_0022 = 121479246839806;
// N_GEN 0074 gidra.lst:65 OBJECT 3347602726577776 [PROVED]
static const long long W_0023 = 555079557184;
// N_GEN 0076 gidra.lst:67 OBJECT 0010047524360100 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 00000
static const long long W_0024 = 194132600463364;
// N_GEN 0078 gidra.lst:69 OBJECT 5411000454120004 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 10000
static const long long W_0025 = 193514120971391;
// N_GEN 0080 gidra.lst:71 OBJECT 5400000434102177 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0026 = 90023599853572;
// N_GEN 0082 gidra.lst:73 OBJECT 2436010054150004 [TESTED] N2 R:
// +КОМАР/ПРИПОЛ=000004 +extra 50000
static const long long W_0027 = 193514114414659;
// N_GEN 0084 gidra.lst:75 OBJECT 5400000403074103 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0028 = 213580227166214;
// N_GEN 0086 gidra.lst:77 OBJECT 6044000544440006 [PROVED]
static const long long W_0029 = 100055548724351;
// N_GEN 0088 gidra.lst:81 OBJECT 2657777734102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0030 = 13177295241472;
// N_GEN 0090 gidra.lst:83 OBJECT 0277602400100400 [TESTED] N2 R:
// +КОМАР/Е48П25=000400 +extra 00000
static const long long W_0031 = 160392344567814;
// N_GEN 0092 gidra.lst:85 OBJECT 4436010056200006 [TESTED] N2 R:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0032 = 211724753502214;
// N_GEN 0094 gidra.lst:87 OBJECT 6011000256200006 [TESTED] N2 R:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0033 = 211106266904643;
// N_GEN 0096 gidra.lst:89 OBJECT 6000000203074103 [TESTED] N2 R:
// +РА/ЗАПКПО=074103 +extra 00000
static const long long W_0034 = 554800549890;
// N_GEN 0098 gidra.lst:91 OBJECT 0010045454110002 [TESTED] N2 L:
// +КОМАР/Е16Е15=000454 +extra 00000
static const long long W_0035 = 194201286344706;
// N_GEN 0100 gidra.lst:93 OBJECT 5412000254000002 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 20000
static const long long W_0036 = 123714368823346;
// N_GEN 0102 gidra.lst:95 OBJECT 3410217700360062 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0037 = 194407444774914;
// N_GEN 0104 gidra.lst:97 OBJECT 5415000254000002 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 50000
static const long long W_0038 = 13710660272128;
// N_GEN 0106 gidra.lst:99 OBJECT 0307410302200000 [TESTED] N2 L:
// +РА/ЗАПКПО=074103 +extra 00000
static const long long W_0039 = 897403847719;
// N_GEN 0107 gidra.lst:101 OBJECT 0015036134002047 [TESTED] N2 L:
// +КОМАР/Е12=000361 +extra 50000
static const long long W_0040 = 9895613887704;
// N_GEN 0109 gidra.lst:104 OBJECT 0220000043172330 [TESTED] N2 R:
// +АРФА/ХОЗПАР=072330 +extra 00000
static const long long W_0041 = 133608867758080;
// N_GEN 0110 gidra.lst:105 OBJECT 3630207506400000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0042 = 194063835894016;
// N_GEN 0112 gidra.lst:107 OBJECT 5410000200110400 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0043 = 123165362651138;
// N_GEN 0114 gidra.lst:109 OBJECT 3400225354100002 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0044 = 623508578370;
// N_GEN 0116 gidra.lst:111 OBJECT 0011045400360102 [TESTED] N2 L:
// +КОМАР/Е16Е15=000454 +extra 10000
static const long long W_0045 = 124058711622827;
// N_GEN 0118 gidra.lst:113 OBJECT 3415225334002253 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 50000
static const long long W_0046 = 194063869448499;
// N_GEN 0120 gidra.lst:115 OBJECT 5410000400110463 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0047 = 124058711622827;
// N_GEN 0122 gidra.lst:117 OBJECT 3415225334002253 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 50000
static const long long W_0048 = 222101357887486;
// N_GEN 0124 gidra.lst:119 OBJECT 6240000042477776 [PROVED]
static const long long W_0049 = 9895621227867;
// N_GEN 0126 gidra.lst:122 OBJECT 0220000077172533 [TESTED] N2 R:
// +АРФА/ЗПОЗУ=072533 +extra 00000
static const long long W_0050 = 29137087037446;
// N_GEN 0127 gidra.lst:123 OBJECT 0650000156200006 [TESTED] N2 R:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0051 = 141287285064875;
// N_GEN 0129 gidra.lst:125 OBJECT 4010000234002253 [TESTED] N2 R:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0052 = 9895621227867;
// N_GEN 0131 gidra.lst:128 OBJECT 0220000077172533 [TESTED] N2 R:
// +АРФА/ЗПОЗУ=072533 +extra 00000
static const long long W_0053 = 158313334206533;
// N_GEN 0132 gidra.lst:129 OBJECT 4377606203070105 [TESTED] N2 R:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0054 = 123713262156896;
// N_GEN 0134 gidra.lst:131 OBJECT 3410207502676140 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0055 = 553630101638;
// N_GEN 0136 gidra.lst:133 OBJECT 0010034673170206 [TESTED] N2 L:
// +КОМАР/ЕПОЛИМ=000346 +extra 00000
static const long long W_0056 = 257835275976704;
// N_GEN 0138 gidra.lst:135 OBJECT 7247776402200000 [TESTED] N2 L:
// -КОМАР/LСВЯЗ=000015 +literal 00001 +extra 00000
static const long long W_0057 = 256186422165504;
// N_GEN 0139 gidra.lst:137 OBJECT 7220001454100000 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 -literal 00001 +extra 00000
static const long long W_0058 = 246312497839161;
// N_GEN 0141 gidra.lst:139 OBJECT 7000243073776071 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/LСВЯЗ=000015 +extra 00000
static const long long W_0059 = 567506149765;
// N_GEN 0143 gidra.lst:141 OBJECT 0010204200120605 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0060 = 622771010638;
// N_GEN 0145 gidra.lst:143 OBJECT 0011040002676116 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0061 = 567489332485;
// N_GEN 0147 gidra.lst:147 OBJECT 0010204100002405 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0062 = 194063852434613;
// N_GEN 0149 gidra.lst:149 OBJECT 5410000277172265 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0063 = 12628440154117;
// N_GEN 0151 gidra.lst:151 OBJECT 0267611154100005 [TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0064 = 21558756386;
// N_GEN 0153 gidra.lst:153 OBJECT 0000240500102042 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0065 = 9895621227701;
// N_GEN 0155 gidra.lst:156 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0066 = 12628361510912;
// N_GEN 0156 gidra.lst:157 OBJECT 0267610500100000 [PROVED]
static const long long W_0067 = 21827159318;
// N_GEN 0158 gidra.lst:159 OBJECT 0000242500002426 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/СЛСЛОВ=000011 +extra 00000
static const long long W_0068 = 21861302272;
// N_GEN 0160 gidra.lst:161 OBJECT 0000242702200000 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ПОСЗОН=000013 +extra 00000
static const long long W_0069 = 21776827667;
// N_GEN 0161 gidra.lst:163 OBJECT 0000242200002423 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0070 = 21810382096;
// N_GEN 0163 gidra.lst:165 OBJECT 0000242400002420 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0071 = 571465568511;
// N_GEN 0165 gidra.lst:167 OBJECT 0010241600110377 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0072 = 21710307328;
// N_GEN 0167 gidra.lst:169 OBJECT 0000241602200000 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0073 = 571499122995;
// N_GEN 0168 gidra.lst:171 OBJECT 0010242000110463 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0074 = 21743306001;
// N_GEN 0170 gidra.lst:173 OBJECT 0000242000102421 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0075 = 622770259217;
// N_GEN 0172 gidra.lst:175 OBJECT 0011040000002421 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0076 = 571599786238;
// N_GEN 0174 gidra.lst:177 OBJECT 0010242600110376 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0077 = 21844525056;
// N_GEN 0176 gidra.lst:179 OBJECT 0000242602200000 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0078 = 571482345752;
// N_GEN 0177 gidra.lst:181 OBJECT 0010241700110430 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0079 = 21541979407;
// N_GEN 0179 gidra.lst:183 OBJECT 0000240400102417 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0080 = 622838119507;
// N_GEN 0181 gidra.lst:185 OBJECT 0011040402676123 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0081 = 553379747076;
// N_GEN 0183 gidra.lst:187 OBJECT 0010033000152404 [TESTED] N2 L:
// +КОМАР/Е37=000330 +extra 00000
static const long long W_0082 = 21542535168;
// N_GEN 0185 gidra.lst:189 OBJECT 0000240402200000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0083 = 571482345742;
// N_GEN 0186 gidra.lst:191 OBJECT 0010241700110416 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0084 = 12628646723812;
// N_GEN 0188 gidra.lst:193 OBJECT 0267612600100344 [TESTED] N2 R:
// +КОМАР/Е25=000344 +extra 00000
static const long long W_0085 = 914895144196;
// N_GEN 0190 gidra.lst:195 OBJECT 0015240400002404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0086 = 571297760527;
// N_GEN 0192 gidra.lst:197 OBJECT 0010240400002417 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0087 = 2336663335848;
// N_GEN 0194 gidra.lst:199 OBJECT 0042001377171650 [TESTED] N2 R:
// +АРФА/ДАЙНКВ=071650 +extra 00000
static const long long W_0088 = 246840377214233;
// N_GEN 0196 gidra.lst:201 OBJECT 7010000100002431 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0089 = 125619429540351;
// N_GEN 0200 gidra.lst:205 OBJECT 3444001536300777 [TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0090 = 134140433925388;
// N_GEN 0202 gidra.lst:207 OBJECT 3640000072402414 [TESTED] N2 R:
// +КОМАР/ПОЛИМ=002414 +extra 00000
static const long long W_0091 = 2336697212977;
// N_GEN 0204 gidra.lst:211 OBJECT 0042001600360061 [PROVED]
static const long long W_0092 = 897061015772;
// N_GEN 0206 gidra.lst:213 OBJECT 0015033500150334 [TESTED] N2 L:
// +КОМАР/Е32=000335 +extra 50000
static const long long W_0093 = 897041093693;
// N_GEN 0208 gidra.lst:215 OBJECT 0015033364152075 [TESTED] N2 L:
// +КОМАР/Е34=000333 +extra 50000
static const long long W_0094 = 9895604854852;
// N_GEN 0210 gidra.lst:218 OBJECT 0220000000620104 [PROVED]
static const long long W_0095 = 231172437770240;
// N_GEN 0211 gidra.lst:219 OBJECT 6444000702200000 [PROVED]
static const long long W_0096 = 194063852671275;
// N_GEN 0212 gidra.lst:221 OBJECT 5410000300110453 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0097 = 21553512450;
// N_GEN 0214 gidra.lst:223 OBJECT 0000240454100002 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0098 = 622434768132;
// N_GEN 0216 gidra.lst:225 OBJECT 0011035400152404 [TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 10000
static const long long W_0099 = 21553512450;
// N_GEN 0218 gidra.lst:227 OBJECT 0000240454100002 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0100 = 623273697346;
// N_GEN 0220 gidra.lst:229 OBJECT 0011043600360102 [TESTED] N2 L:
// +КОМАР/Е24П21=000436 +extra 10000
static const long long W_0101 = 914895144196;
// N_GEN 0222 gidra.lst:231 OBJECT 0015240400002404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0102 = 194063886225664;
// N_GEN 0224 gidra.lst:233 OBJECT 5410000500110400 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0103 = 914895144196;
// N_GEN 0226 gidra.lst:235 OBJECT 0015240400002404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0104 = 194063852671236;
// N_GEN 0228 gidra.lst:237 OBJECT 5410000300110404 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0105 = 12628999045349;
// N_GEN 0230 gidra.lst:239 OBJECT 0267615300100345 [TESTED] N2 R:
// +КОМАР/Е24=000345 +extra 00000
static const long long W_0106 = 914895144196;
// N_GEN 0232 gidra.lst:241 OBJECT 0015240400002404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0107 = 194063852671246;
// N_GEN 0234 gidra.lst:243 OBJECT 5410000300110416 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0108 = 12629032599782;
// N_GEN 0236 gidra.lst:245 OBJECT 0267615500100346 [TESTED] N2 R:
// +КОМАР/Е23=000346 +extra 00000
static const long long W_0109 = 914895958084;
// N_GEN 0238 gidra.lst:247 OBJECT 0015240403070104 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0110 = 2336680349999;
// N_GEN 0240 gidra.lst:249 OBJECT 0042001500110457 [TESTED] N2 R:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0111 = 2199272849408;
// N_GEN 0242 gidra.lst:251 OBJECT 0040001670100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ГК
static const long long W_0112 = 123164989359165;
// N_GEN 0244 gidra.lst:253 OBJECT 3400222534102075 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0113 = 12629586247910;
// N_GEN 0246 gidra.lst:255 OBJECT 0267621600100346 [TESTED] N2 R:
// +КОМАР/ЕПОЛИМ=000346 +extra 00000
static const long long W_0114 = 9895620178054;
// N_GEN 0248 gidra.lst:258 OBJECT 0220000073170206 [TESTED] N2 R:
// +АРФА/ЗАНРЕС=070206 +extra 00000
static const long long W_0115 = 123714013032921;
// N_GEN 0249 gidra.lst:259 OBJECT 3410215163170731 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0116 = 229248208015690;
// N_GEN 0251 gidra.lst:261 OBJECT 6410000200210512 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0117 = 21911077117;
// N_GEN 0253 gidra.lst:263 OBJECT 0000243200100375 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +literal 00016 +extra 00000
static const long long W_0118 = 21929525262;
// N_GEN 0255 gidra.lst:265 OBJECT 0000243306400016 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +literal 00017 +extra 00000
static const long long W_0119 = 46179525722515;
// N_GEN 0257 gidra.lst:267 OBJECT 1240000216400623 [TESTED] N2 R:
// +КОМАР/ДРОБЬ=000623 +extra 00000
static const long long W_0120 = 29686794059776;
// N_GEN 0259 gidra.lst:269 OBJECT 0657777664100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ГК
static const long long W_0121 = 17613875871744;
// N_GEN 0261 gidra.lst:271 OBJECT 0400241464100000 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +extra 00000
static const long long W_0122 = 622773456896;
// N_GEN 0263 gidra.lst:273 OBJECT 0011040014150000 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0123 = 17613882786194;
// N_GEN 0265 gidra.lst:277 OBJECT 0400241516400622 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 00000
static const long long W_0124 = 46729277874189;
// N_GEN 0267 gidra.lst:279 OBJECT 1250000200420015 [PROVED]
static const long long W_0125 = 9895621227432;
// N_GEN 0269 gidra.lst:282 OBJECT 0220000077171650 [TESTED] N2 R:
// +АРФА/ДАЙНКВ=071650 +extra 00000
static const long long W_0126 = 246840377335896;
// N_GEN 0270 gidra.lst:283 OBJECT 7010000100360130 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0127 = 12629414048679;
// N_GEN 0272 gidra.lst:285 OBJECT 0267620357171647 [TESTED] N2 R:
// +АРФА/ДАЙГКО=071647 +extra 00000
static const long long W_0128 = 34069694447616;
// N_GEN 0274 gidra.lst:287 OBJECT 0757617002200000 [PROVED]
static const long long W_0129 = 4449217159182;
// N_GEN 0276 gidra.lst:290 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0130 = 260566589406982;
// N_GEN 0278 gidra.lst:292 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0131 = 553614627791;
// N_GEN 0280 gidra.lst:294 OBJECT 0010034600151717 [TESTED] N2 L:
// +КОМАР/ЕПОЛИМ=000346 +extra 00000
static const long long W_0132 = 16359523596;
// N_GEN 0282 gidra.lst:296 OBJECT 0000171706502414 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0133 = 2336479109169;
// N_GEN 0284 gidra.lst:298 OBJECT 0042000100360061 [PROVED]
static const long long W_0134 = 124056866128957;
// N_GEN 0286 gidra.lst:300 OBJECT 3415207534002075 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0135 = 2336495886370;
// N_GEN 0288 gidra.lst:302 OBJECT 0042000200360042 [PROVED]
static const long long W_0136 = 124056866275341;
// N_GEN 0290 gidra.lst:304 OBJECT 3415207534440015 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0137 = 133599243927552;
// N_GEN 0292 gidra.lst:306 OBJECT 3630077736400000 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0138 = 9895604854852;
// N_GEN 0294 gidra.lst:309 OBJECT 0220000000620104 [PROVED]
static const long long W_0139 = 231172437221678;
// N_GEN 0295 gidra.lst:310 OBJECT 6444000700120456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 20000
static const long long W_0140 = 12629600501817;
// N_GEN 0297 gidra.lst:312 OBJECT 0267621666400071 [TESTED] N2 R:
// +АРФА/ИСВЧЛ=000071 +extra 00000
static const long long W_0141 = 13676250202112;
// N_GEN 0299 gidra.lst:314 OBJECT 0307010002200000 [TESTED] N2 L:
// +АРФА/ОШЗАД=070100 +extra 00000
static const long long W_0142 = 123714368823384;
// N_GEN 0300 gidra.lst:316 OBJECT 3410217700360130 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0143 = 623693127735;
// N_GEN 0302 gidra.lst:318 OBJECT 0011046700360067 [TESTED] N2 L:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_0144 = 899762147547;
// N_GEN 0304 gidra.lst:320 OBJECT 0015057600150333 [TESTED] N2 L:
// +КОМАР/ЕЕ=000576 +extra 50000
static const long long W_0145 = 123164620260501;
// N_GEN 0306 gidra.lst:322 OBJECT 3400217734102225 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0146 = 2062380225663;
// N_GEN 0308 gidra.lst:324 OBJECT 0036005734152177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_0147 = 13676317310976;
// N_GEN 0310 gidra.lst:326 OBJECT 0307010402200000 [TESTED] N2 L:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0148 = 556400181248;
// N_GEN 0311 gidra.lst:328 OBJECT 0010061402200000 [TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 00000
static const long long W_0149 = 9895618081117;
// N_GEN 0312 gidra.lst:331 OBJECT 0220000063170535 [TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_0150 = 123164996812801;
// N_GEN 0313 gidra.lst:332 OBJECT 3400222570440001 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0151 = 18142026497181;
// N_GEN 0315 gidra.lst:334 OBJECT 0410000502676235 [TESTED] N2 L:
// +КОМАР/ВЫБО=000005 +extra 00000
static const long long W_0152 = 622585839625;
// N_GEN 0317 gidra.lst:336 OBJECT 0011036500400011 [TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 10000
static const long long W_0153 = 18142026334208;
// N_GEN 0319 gidra.lst:338 OBJECT 0410000502200000 [TESTED] N2 L:
// +КОМАР/ВЫБО=000005 +extra 00000
static const long long W_0154 = 2062590972213;
// N_GEN 0320 gidra.lst:342 OBJECT 0036007400110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0155 = 2199158673416;
// N_GEN 0322 gidra.lst:344 OBJECT 0040001004450010 [PROVED]
static const long long W_0156 = 187452841817560;
// N_GEN 0324 gidra.lst:346 OBJECT 5247630403072730 [TESTED] N2 R:
// +АРФА/ВВОВ=072730 +extra 00000
static const long long W_0157 = 18142043274431;
// N_GEN 0326 gidra.lst:348 OBJECT 0410000602676277 [TESTED] N2 L:
// +КОМАР/НОВО=000006 +extra 00000
static const long long W_0158 = 9895615984263;
// N_GEN 0328 gidra.lst:351 OBJECT 0220000053171207 [TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0159 = 18142042644568;
// N_GEN 0329 gidra.lst:352 OBJECT 0410000600360130 [TESTED] N2 L:
// +КОМАР/НОВО=000006 +extra 00000
static const long long W_0160 = 9895619131114;
// N_GEN 0331 gidra.lst:355 OBJECT 0220000067173352 [TESTED] N2 R:
// +АРФА/ДГКП=073352 +extra 00000
static const long long W_0161 = 9895617033109;
// N_GEN 0332 gidra.lst:357 OBJECT 0220000057171625 [TESTED] N2 R:
// +АРФА/ДАЙГК=071625 +extra 00000
static const long long W_0162 = 123163519254533;
// N_GEN 0333 gidra.lst:358 OBJECT 3400207564100005 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0163 = 623626648753;
// N_GEN 0335 gidra.lst:360 OBJECT 0011046302676261 [TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 10000
static const long long W_0164 = 229248258400296;
// N_GEN 0337 gidra.lst:362 OBJECT 6410000500360050 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0165 = 622838119596;
// N_GEN 0339 gidra.lst:364 OBJECT 0011040402676254 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0166 = 697965777156;
// N_GEN 0341 gidra.lst:366 OBJECT 0012120200110404 [TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 20000
static const long long W_0167 = 13179845378330;
// N_GEN 0343 gidra.lst:368 OBJECT 0277625400100432 [TESTED] N2 R:
// +КОМАР/Е24П13=000432 +extra 00000
static const long long W_0168 = 229316991426565;
// N_GEN 0345 gidra.lst:370 OBJECT 6411000564120005 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 10000
static const long long W_0169 = 228698516127754;
// N_GEN 0347 gidra.lst:372 OBJECT 6400000564100012 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0170 = 622750334986;
// N_GEN 0349 gidra.lst:374 OBJECT 0011037664000012 [TESTED] N2 L:
// +КОМАР/Е48П16=000376 +extra 10000
static const long long W_0171 = 123713274835345;
// N_GEN 0351 gidra.lst:376 OBJECT 3410207563170621 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0172 = 123713274835417;
// N_GEN 0353 gidra.lst:378 OBJECT 3410207563170731 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0173 = 18142042522884;
// N_GEN 0355 gidra.lst:380 OBJECT 0410000600002404 [TESTED] N2 L:
// +КОМАР/НОВО=000006 +extra 00000
static const long long W_0174 = 549756862470;
// N_GEN 0357 gidra.lst:382 OBJECT 0010000004000006 [TESTED] N2 R:
// +КОМАР/НОВО=000006 +extra 00000
static const long long W_0175 = 571307851776;
// N_GEN 0359 gidra.lst:384 OBJECT 0010240446400000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0176 = 13729299759104;
// N_GEN 0361 gidra.lst:386 OBJECT 0307623202200000 [PROVED]
static const long long W_0177 = 229248258400296;
// N_GEN 0362 gidra.lst:388 OBJECT 6410000500360050 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0178 = 697965777156;
// N_GEN 0364 gidra.lst:390 OBJECT 0012120200110404 [TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 20000
static const long long W_0179 = 13179852719165;
// N_GEN 0366 gidra.lst:392 OBJECT 0277625434102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0180 = 9895618081241;
// N_GEN 0368 gidra.lst:395 OBJECT 0220000063170731 [TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0181 = 18142042644540;
// N_GEN 0369 gidra.lst:396 OBJECT 0410000600360074 [TESTED] N2 L:
// +КОМАР/НОВО=000006 +extra 00000
static const long long W_0182 = 623659581448;
// N_GEN 0371 gidra.lst:398 OBJECT 0011046500400010 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0183 = 20134940934289;
// N_GEN 0373 gidra.lst:400 OBJECT 0445001000100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0184 = 1104075153496;
// N_GEN 0375 gidra.lst:402 OBJECT 0020042000360130 [TESTED] N2 L:
// +КОМАР/МАСДАТ=000420 +extra 00000
static const long long W_0185 = 141630967382023;
// N_GEN 0377 gidra.lst:406 OBJECT 4015000740000007 [TESTED] N2 L:
// +КОМАР/ВРЕК=000007 +extra 50000
static const long long W_0186 = 562187853902;
// N_GEN 0379 gidra.lst:408 OBJECT 0010134500360116 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0187 = 141630967382023;
// N_GEN 0381 gidra.lst:410 OBJECT 4015000740000007 [TESTED] N2 L:
// +КОМАР/ВРЕК=000007 +extra 50000
static const long long W_0188 = 549756862470;
// N_GEN 0383 gidra.lst:412 OBJECT 0010000004000006 [TESTED] N2 R:
// +КОМАР/НОВО=000006 +extra 00000
static const long long W_0189 = 123714751069380;
// N_GEN 0385 gidra.lst:414 OBJECT 3410222562476304 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0190 = 13681904123904;
// N_GEN 0387 gidra.lst:416 OBJECT 0307062102200000 [TESTED] N2 L:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_0191 = 18141958672620;
// N_GEN 0388 gidra.lst:418 OBJECT 0410000100110354 [TESTED] N2 L:
// +КОМАР/ЗГЛВТО=000001 +extra 00000
static const long long W_0192 = 13180255372437;
// N_GEN 0390 gidra.lst:420 OBJECT 0277630434102225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0193 = 9895618081241;
// N_GEN 0392 gidra.lst:423 OBJECT 0220000063170731 [TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0194 = 123714737844476;
// N_GEN 0393 gidra.lst:424 OBJECT 3410222500130374 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0195 = 13729215873024;
// N_GEN 0395 gidra.lst:426 OBJECT 0307622502200000 [PROVED]
static const long long W_0196 = 9895620178124;
// N_GEN 0396 gidra.lst:429 OBJECT 0220000073170314 [TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_0197 = 123714751230425;
// N_GEN 0397 gidra.lst:430 OBJECT 3410222563170731 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0198 = 549763155027;
// N_GEN 0399 gidra.lst:432 OBJECT 0010000034002123 [TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0199 = 560577241184;
// N_GEN 0401 gidra.lst:434 OBJECT 0010120500360140 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_0200 = 123163136524933;
// N_GEN 0403 gidra.lst:436 OBJECT 3400204700101205 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0201 = 2062926516533;
// N_GEN 0405 gidra.lst:438 OBJECT 0036012000110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0202 = 900004316221;
// N_GEN 0407 gidra.lst:440 OBJECT 0015061434002075 [TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 50000
static const long long W_0203 = 239693950939482;
// N_GEN 0409 gidra.lst:442 OBJECT 6640003063170532 [TESTED] N2 R:
// +АРФА/ОБМАН=070532 +extra 00000
static const long long W_0204 = 246840374190144;
// N_GEN 0411 gidra.lst:444 OBJECT 7010000064360100 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_0205 = 623173663961;
// N_GEN 0413 gidra.lst:446 OBJECT 0011043002676331 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0206 = 622586461393;
// N_GEN 0415 gidra.lst:448 OBJECT 0011036502676321 [TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 10000
static const long long W_0207 = 553715826688;
// N_GEN 0417 gidra.lst:450 OBJECT 0010035402200000 [TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 00000
static const long long W_0208 = 123919796274259;
// N_GEN 0418 gidra.lst:452 OBJECT 3413212334002123 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 30000
static const long long W_0209 = 257835493629966;
// N_GEN 0420 gidra.lst:454 OBJECT 7250000100420016 [PROVED]
static const long long W_0210 = 623660235980;
// N_GEN 0422 gidra.lst:456 OBJECT 0011046502776314 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0211 = 258368067010536;
// N_GEN 0424 gidra.lst:458 OBJECT 7257600066577750 [PROVED]
static const long long W_0212 = 244627587236925;
// N_GEN 0426 gidra.lst:460 OBJECT 6747631434102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0213 = 760149443645;
// N_GEN 0428 gidra.lst:462 OBJECT 0013037434002075 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0214 = 123850331296053;
// N_GEN 0430 gidra.lst:464 OBJECT 3412204700110465 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 20000
static const long long W_0215 = 12630868657213;
// N_GEN 0432 gidra.lst:466 OBJECT 0267633234102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0216 = 13730121842688;
// N_GEN 0434 gidra.lst:468 OBJECT 0307631302200000 [PROVED]
static const long long W_0217 = 553984490704;
// N_GEN 0435 gidra.lst:472 OBJECT 0010037403076320 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0218 = 123713630540075;
// N_GEN 0437 gidra.lst:474 OBJECT 3410212300110453 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0219 = 21541978754;
// N_GEN 0439 gidra.lst:476 OBJECT 0000240400101202 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0220 = 622753535236;
// N_GEN 0441 gidra.lst:478 OBJECT 0011037700152404 [TESTED] N2 L:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0221 = 10778346579;
// N_GEN 0443 gidra.lst:480 OBJECT 0000120234102123 [TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 00000
static const long long W_0222 = 2062926480644;
// N_GEN 0445 gidra.lst:482 OBJECT 0036012000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0223 = 560543600895;
// N_GEN 0447 gidra.lst:484 OBJECT 0010120300110377 [TESTED] N2 L:
// +КОМАР/ПСВЕВТ=001203 +extra 00000
static const long long W_0224 = 914895143555;
// N_GEN 0449 gidra.lst:486 OBJECT 0015240400001203 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0225 = 13720273616896;
// N_GEN 0451 gidra.lst:488 OBJECT 0307520002200000 [TESTED] N2 L:
// +РА/ГТЧИСТ=075200 +extra 00000
static const long long W_0226 = 257807928664078;
// N_GEN 0452 gidra.lst:490 OBJECT 7247462600420016 [TESTED] N2 L:
// +РА/КЗАХВ1=074626 +extra 00000
static const long long W_0227 = 124059449820375;
// N_GEN 0454 gidra.lst:492 OBJECT 3415232734002327 [TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 50000
static const long long W_0228 = 123712899646591;
// N_GEN 0456 gidra.lst:494 OBJECT 3410204734002177 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0229 = 9895621227587;
// N_GEN 0458 gidra.lst:497 OBJECT 0220000077172103 [TESTED] N2 R:
// +АРФА/ПРССЫЛ=072103 +extra 00000
static const long long W_0230 = 123715845132542;
// N_GEN 0459 gidra.lst:498 OBJECT 3410232700110376 [TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 00000
static const long long W_0231 = 123166096655487;
// N_GEN 0461 gidra.lst:500 OBJECT 3400232734102177 [TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 00000
static const long long W_0232 = 9895617033108;
// N_GEN 0463 gidra.lst:503 OBJECT 0220000057171624 [TESTED] N2 R:
// +АРФА/ДАЙГКЛ=071624 +extra 00000
static const long long W_0233 = 123164994368636;
// N_GEN 0464 gidra.lst:504 OBJECT 3400222557172174 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0234 = 21542109256;
// N_GEN 0466 gidra.lst:506 OBJECT 0000240400500110 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0235 = 12631297524996;
// N_GEN 0468 gidra.lst:508 OBJECT 0267636400102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0236 = 9895619130726;
// N_GEN 0470 gidra.lst:511 OBJECT 0220000067172546 [TESTED] N2 R:
// +АРФА/ИЗ8В10=072546 +extra 00000
static const long long W_0237 = 2062121242954;
// N_GEN 0471 gidra.lst:512 OBJECT 0036004000210512 [TESTED] N2 R:
// +КОМАР/П017=000512 +extra 10000
static const long long W_0238 = 900366074278;
// N_GEN 0473 gidra.lst:514 OBJECT 0015064200000646 [TESTED] N2 L:
// +КОМАР/ПОДТОМ=000642 +extra 50000
static const long long W_0239 = 123703631405078;
// N_GEN 0475 gidra.lst:516 OBJECT 3410077700360026 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0240 = 1173750931504;
// N_GEN 0477 gidra.lst:518 OBJECT 0021051100360060 [TESTED] N2 L:
// +КОМАР/ООООВВ=000511 +extra 10000
static const long long W_0241 = 900466737575;
// N_GEN 0479 gidra.lst:520 OBJECT 0015065000000647 [TESTED] N2 L:
// +КОМАР/ДЛЯКАН=000650 +extra 50000
static const long long W_0242 = 28594332209551;
// N_GEN 0481 gidra.lst:522 OBJECT 0640064300710617 [TESTED] N2 L:
// +КОМАР/УСТСРЧ=000643 +extra 00000
static const long long W_0243 = 549756629060;
// N_GEN 0483 gidra.lst:524 OBJECT 0010000003070104 [TESTED] N2 R:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0244 = 571298574404;
// N_GEN 0485 gidra.lst:526 OBJECT 0010240403070104 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0245 = 123712892346922;
// N_GEN 0487 gidra.lst:528 OBJECT 3410204700121052 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0246 = 623492429762;
// N_GEN 0489 gidra.lst:530 OBJECT 0011045302673702 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0247 = 123712892346923;
// N_GEN 0491 gidra.lst:532 OBJECT 3410204700121053 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0248 = 623492429762;
// N_GEN 0493 gidra.lst:536 OBJECT 0011045302673702 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0249 = 123712892342571;
// N_GEN 0495 gidra.lst:538 OBJECT 3410204700110453 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0250 = 12609000371548;
// N_GEN 0497 gidra.lst:540 OBJECT 0267370277172534 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0251 = 123163505713180;
// N_GEN 0499 gidra.lst:542 OBJECT 3400207500360034 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0252 = 124056866128957;
// N_GEN 0501 gidra.lst:544 OBJECT 3415207534002075 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0253 = 9895615984263;
// N_GEN 0503 gidra.lst:547 OBJECT 0220000053171207 [TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0254 = 559654961152;
// N_GEN 0504 gidra.lst:548 OBJECT 0010111602200000 [TESTED] N2 L:
// +КОМАР/ЧТГК=001116 +extra 00000
static const long long W_0255 = 899976851802;
// N_GEN 0505 gidra.lst:550 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0256 = 248764737667084;
// N_GEN 0507 gidra.lst:552 OBJECT 7044001564440014 [PROVED]
static const long long W_0257 = 240243704496104;
// N_GEN 0509 gidra.lst:554 OBJECT 6650003052477750 [TESTED] N2 L:
// +КОМАР/ДГК=000030 +extra 00000
static const long long W_0258 = 205058885615616;
// N_GEN 0511 gidra.lst:556 OBJECT 5647777602200000 [PROVED]
static const long long W_0259 = 229248265659453;
// N_GEN 0512 gidra.lst:558 OBJECT 6410000534122075 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0260 = 623626648840;
// N_GEN 0514 gidra.lst:560 OBJECT 0011046302676410 [TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 10000
static const long long W_0261 = 229248258400332;
// N_GEN 0516 gidra.lst:562 OBJECT 6410000500360114 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0262 = 123850700394803;
// N_GEN 0518 gidra.lst:564 OBJECT 3412207500110463 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 20000
static const long long W_0263 = 13181406216192;
// N_GEN 0520 gidra.lst:566 OBJECT 0277641102200000 [PROVED]
static const long long W_0264 = 239693586001977;
// N_GEN 0521 gidra.lst:568 OBJECT 6640000303070071 [TESTED] N2 L:
// +АРФА/БОБАРХ=000003 +extra 00000
static const long long W_0265 = 240243521355011;
// N_GEN 0523 gidra.lst:570 OBJECT 6650001557776403 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 +extra 00000
static const long long W_0266 = 240243318979842;
// N_GEN 0525 gidra.lst:572 OBJECT 6650000153776402 [PROVED]
static const long long W_0267 = 211655988416902;
// N_GEN 0527 gidra.lst:574 OBJECT 6010000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0268 = 13181237887580;
// N_GEN 0529 gidra.lst:576 OBJECT 0277637700101134 [TESTED] N2 R:
// +КОМАР/ЧТКБОБ=001134 +extra 00000
static const long long W_0269 = 899976851805;
// N_GEN 0531 gidra.lst:578 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0270 = 123164996812811;
// N_GEN 0533 gidra.lst:580 OBJECT 3400222570440013 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0271 = 203409693736960;
// N_GEN 0535 gidra.lst:582 OBJECT 5620000242400000 [PROVED]
static const long long W_0272 = 141287244922134;
// N_GEN 0537 gidra.lst:584 OBJECT 4010000002676426 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0273 = 123850700394756;
// N_GEN 0539 gidra.lst:586 OBJECT 3412207500110404 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 20000
static const long long W_0274 = 12632162140160;
// N_GEN 0541 gidra.lst:588 OBJECT 0267644742300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0275 = 152282360586248;
// N_GEN 0543 gidra.lst:590 OBJECT 4250000000420010 [PROVED]
static const long long W_0276 = 194201241293109;
// N_GEN 0545 gidra.lst:592 OBJECT 5412000000110465 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0277 = 13181523656704;
// N_GEN 0547 gidra.lst:594 OBJECT 0277642002200000 [PROVED]
static const long long W_0278 = 123714751230425;
// N_GEN 0548 gidra.lst:596 OBJECT 3410222563170731 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0279 = 194063802372486;
// N_GEN 0550 gidra.lst:598 OBJECT 5410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0280 = 13181472768603;
// N_GEN 0552 gidra.lst:602 OBJECT 0277641500101133 [TESTED] N2 R:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0281 = 9895618081117;
// N_GEN 0554 gidra.lst:605 OBJECT 0220000063170535 [TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_0282 = 123164997255172;
// N_GEN 0555 gidra.lst:606 OBJECT 3400222572200004 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0283 = 239693546028717;
// N_GEN 0557 gidra.lst:608 OBJECT 6640000052477255 [TESTED] N2 R:
// -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
static const long long W_0284 = 229248181773373;
// N_GEN 0559 gidra.lst:610 OBJECT 6410000034122075 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0285 = 622838119712;
// N_GEN 0561 gidra.lst:612 OBJECT 0011040402676440 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0286 = 240243352534300;
// N_GEN 0563 gidra.lst:614 OBJECT 6650000353776434 [TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_0287 = 13713025859584;
// N_GEN 0565 gidra.lst:616 OBJECT 0307432002200000 [TESTED] N2 L:
// +РА/НТОМ=074320 +extra 00000
static const long long W_0288 = 257835443191808;
// N_GEN 0566 gidra.lst:618 OBJECT 7247777600100000 [TESTED] N2 L:
// -КОМАР/LВТ=000003 +literal 00001 +extra 00000
static const long long W_0289 = 228698432897025;
// N_GEN 0568 gidra.lst:620 OBJECT 6400000066500001 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТВТОРТ
static const long long W_0290 = 263870460002304;
// N_GEN 0570 gidra.lst:622 OBJECT 7377644102200000 [PROVED]
static const long long W_0291 = 123714751230350;
// N_GEN 0571 gidra.lst:624 OBJECT 3410222563170616 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0292 = 123712892342571;
// N_GEN 0573 gidra.lst:626 OBJECT 3410204700110453 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0293 = 239693551796342;
// N_GEN 0575 gidra.lst:628 OBJECT 6640000100500166 [PROVED]
static const long long W_0294 = 13676334088192;
// N_GEN 0577 gidra.lst:630 OBJECT 0307010502200000 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0295 = 141287244206389;
// N_GEN 0578 gidra.lst:632 OBJECT 4010000000110465 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0296 = 2199181591613;
// N_GEN 0580 gidra.lst:634 OBJECT 0040001134002075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0297 = 143280260579328;
// N_GEN 0582 gidra.lst:636 OBJECT 4045001102200000 [PROVED]
static const long long W_0298 = 2336624779264;
// N_GEN 0583 gidra.lst:638 OBJECT 0042001154120000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0299 = 623660203312;
// N_GEN 0585 gidra.lst:640 OBJECT 0011046502676460 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0300 = 158879438602240;
// N_GEN 0587 gidra.lst:642 OBJECT 4410000040000000 [PROVED]
static const long long W_0301 = 152282387709226;
// N_GEN 0589 gidra.lst:644 OBJECT 4250000147776452 [PROVED]
static const long long W_0302 = 4449217159182;
// N_GEN 0591 gidra.lst:646 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0303 = 260566589406982;
// N_GEN 0593 gidra.lst:648 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0304 = 549764202496;
// N_GEN 0595 gidra.lst:650 OBJECT 0010000040000000 [PROVED]
static const long long W_0305 = 194063802339637;
// N_GEN 0597 gidra.lst:652 OBJECT 5410000000110465 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0306 = 21541998834;
// N_GEN 0599 gidra.lst:654 OBJECT 0000240400150362 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0307 = 123507103016196;
// N_GEN 0601 gidra.lst:656 OBJECT 3405207500122404 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0308 = 623671025664;
// N_GEN 0603 gidra.lst:658 OBJECT 0011046554120000 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0309 = 193514047307043;
// N_GEN 0605 gidra.lst:660 OBJECT 5400000003076443 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0310 = 690768904192;
// N_GEN 0607 gidra.lst:662 OBJECT 0012032502200000 [TESTED] N2 L:
// +КОМАР/Е40=000325 +extra 20000
static const long long W_0311 = 266356927525088;
// N_GEN 0608 gidra.lst:666 OBJECT 7444001603070340 [TESTED] N2 R:
// +АРФА/ВЫПЭ70=070340 +extra 00000
static const long long W_0312 = 2062993625391;
// N_GEN 0610 gidra.lst:668 OBJECT 0036012400110457 [TESTED] N2 R:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0313 = 2199272849408;
// N_GEN 0612 gidra.lst:670 OBJECT 0040001670100000 [PROVED]
static const long long W_0314 = 697076850341;
// N_GEN 0614 gidra.lst:672 OBJECT 0012111501117245 [TESTED] N2 L:
// +КОМАР/КЛКЛЮЧ=001115 +extra 20000
static const long long W_0315 = 277076930789376;
// N_GEN 0616 gidra.lst:674 OBJECT 7700000002200000 [PROVED]
static const long long W_0316 = 571314537736;
// N_GEN 0617 gidra.lst:676 OBJECT 0010240500002410 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0317 = 9895620178164;
// N_GEN 0619 gidra.lst:679 OBJECT 0220000073170364 [TESTED] N2 R:
// +АРФА/ПЕЧОО=070364 +extra 00000
static const long long W_0318 = 29125516230025;
// N_GEN 0620 gidra.lst:680 OBJECT 0647652003076611 [PROVED]
static const long long W_0319 = 17280335159;
// N_GEN 0622 gidra.lst:682 OBJECT 0000200577176467 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0320 = 567036149048;
// N_GEN 0624 gidra.lst:684 OBJECT 0010200577176470 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0321 = 13182275682304;
// N_GEN 0626 gidra.lst:686 OBJECT 0277647467000000 [PROVED]
static const long long W_0322 = 17280335158;
// N_GEN 0628 gidra.lst:688 OBJECT 0000200577176466 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0323 = 246840360558640;
// N_GEN 0630 gidra.lst:690 OBJECT 7010000000360060 [PROVED]
static const long long W_0324 = 1174774260741;
// N_GEN 0632 gidra.lst:692 OBJECT 0021060600122005 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0325 = 625018446853;
// N_GEN 0634 gidra.lst:694 OBJECT 0011060600122005 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0326 = 897393508367;
// N_GEN 0636 gidra.lst:696 OBJECT 0015036064440017 [TESTED] N2 L:
// +КОМАР/ЕЛН13=000360 +extra 50000
static const long long W_0327 = 13731917004800;
// N_GEN 0638 gidra.lst:698 OBJECT 0307646602200000 [PROVED]
static const long long W_0328 = 29125667224969;
// N_GEN 0639 gidra.lst:700 OBJECT 0647653103076611 [PROVED]
static const long long W_0329 = 21542109273;
// N_GEN 0641 gidra.lst:702 OBJECT 0000240400500131 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0330 = 275977418612988;
// N_GEN 0643 gidra.lst:704 OBJECT 7660000000120374 [TESTED] N2 R:
// +КОМАР/Е1=000374 +extra 20000
static const long long W_0331 = 13183521291612;
// N_GEN 0645 gidra.lst:706 OBJECT 0277660706476534 [PROVED]
static const long long W_0332 = 64269068767631;
// N_GEN 0647 gidra.lst:708 OBJECT 1647171700710617 [TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0333 = 571297923718;
// N_GEN 0649 gidra.lst:710 OBJECT 0010240400501206 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0334 = 553866399680;
// N_GEN 0651 gidra.lst:712 OBJECT 0010036500507700 [TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 00000
static const long long W_0335 = 571298577737;
// N_GEN 0653 gidra.lst:714 OBJECT 0010240403076511 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0336 = 2392920821546;
// N_GEN 0655 gidra.lst:716 OBJECT 0042644514407452 [PROVED]
static const long long W_0337 = 47541917847335;
// N_GEN 0656 gidra.lst:717 OBJECT 1263646710007447 [PROVED]
static const long long W_0338 = 50771782602511;
// N_GEN 0657 gidra.lst:718 OBJECT 1342647204207417 [PROVED]
static const long long W_0339 = 2397532204832;
// N_GEN 0658 gidra.lst:719 OBJECT 0042707003427440 [PROVED]
static const long long W_0340 = 52914736209968;
// N_GEN 0659 gidra.lst:720 OBJECT 1402005403420060 [PROVED]
static const long long W_0341 = 58446487490831;
// N_GEN 0660 gidra.lst:721 OBJECT 1522404210010417 [PROVED]
static const long long W_0342 = 2410217286952;
// N_GEN 0661 gidra.lst:722 OBJECT 0043045411226450 [PROVED]
static const long long W_0343 = 16639327220008;
// N_GEN 0662 gidra.lst:723 OBJECT 0362104514030450 [PROVED]
static const long long W_0344 = 67135173834001;
// N_GEN 0663 gidra.lst:724 OBJECT 1720744014032421 [PROVED]
static const long long W_0345 = 2392920821540;
// N_GEN 0664 gidra.lst:725 OBJECT 0042644514407444 [PROVED]
static const long long W_0346 = 56217552227111;
// N_GEN 0665 gidra.lst:726 OBJECT 1462045316605447 [PROVED]
static const long long W_0347 = 50771782602511;
// N_GEN 0666 gidra.lst:727 OBJECT 1342647204207417 [PROVED]
static const long long W_0348 = 2418891951660;
// N_GEN 0667 gidra.lst:728 OBJECT 0043146114407054 [PROVED]
static const long long W_0349 = 39647383139624;
// N_GEN 0668 gidra.lst:731 OBJECT 1100744014032450 [PROVED]
static const long long W_0350 = 37521120497423;
// N_GEN 0669 gidra.lst:732 OBJECT 1042002103607417 [PROVED]
static const long long W_0351 = 566935818729;
// N_GEN 0670 gidra.lst:733 OBJECT 0010200000410751 [PROVED]
static const long long W_0352 = 1098437885952;
// N_GEN 0673 gidra.lst:736 OBJECT 0017770000000000 [PROVED]
static const long long W_0353 = 31705;
// N_GEN 0674 gidra.lst:737 OBJECT 0000000000075731 [TESTED] N2 R:
// +РА/АВОСТ=075731 +extra 00000
static const long long W_0354 = 549755949395;
// N_GEN 0676 gidra.lst:739 OBJECT 0010000000410523 [PROVED]
static const long long W_0355 = 550829691220;
// N_GEN 0677 gidra.lst:740 OBJECT 0010010000410524 [PROVED]
static const long long W_0356 = 580894462418;
// N_GEN 0678 gidra.lst:741 OBJECT 0010350000410722 [PROVED]
static const long long W_0357 = 581968204243;
// N_GEN 0679 gidra.lst:742 OBJECT 0010360000410723 [PROVED]
static const long long W_0358 = 578746978628;
// N_GEN 0680 gidra.lst:743 OBJECT 0010330000410504 [PROVED]
static const long long W_0359 = 569083277312;
// N_GEN 0681 gidra.lst:744 OBJECT 0010220000330000 [PROVED]
static const long long W_0360 = 15393162788864;
// N_GEN 0682 gidra.lst:745 OBJECT 0340000000000000 [PROVED]
static const long long W_0361 = 558933700844;
// N_GEN 0683 gidra.lst:746 OBJECT 0010104302670354 [TESTED] N2 L:
// +КОМАР/ФЛАГАВ=001043 +extra 00000
static const long long W_0362 = 549755814435;
// N_GEN 0685 gidra.lst:748 OBJECT 0010000000001043 [TESTED] N2 R:
// +КОМАР/ФЛАГАВ=001043 +extra 00000
static const long long W_0363 = 558933700867;
// N_GEN 0687 gidra.lst:750 OBJECT 0010104302670403 [TESTED] N2 L:
// +КОМАР/ФЛАГАВ=001043 +extra 00000
static const long long W_0364 = 549755814435;
// N_GEN 0689 gidra.lst:752 OBJECT 0010000000001043 [TESTED] N2 R:
// +КОМАР/ФЛАГАВ=001043 +extra 00000
static const long long W_0365 = 13733309513728;
// N_GEN 0691 gidra.lst:754 OBJECT 0307661102200000 [PROVED]
static const long long W_0366 = 257835275976704;
// N_GEN 0692 gidra.lst:756 OBJECT 7247776402200000 [PROVED]
static const long long W_0367 = 5005466132174;
// N_GEN 0693 gidra.lst:758 OBJECT 0110655501757316 [PROVED]
static const long long W_0368 = 240243240927232;
// N_GEN 0695 gidra.lst:760 OBJECT 6647777502200000 [PROVED]
static const long long W_0369 = 9895618776421;
// N_GEN 0696 gidra.lst:763 OBJECT 0220000065706545 [PROVED]
static const long long W_0370 = 246279615762432;
// N_GEN 0697 gidra.lst:764 OBJECT 6777656100650000 [PROVED]
static const long long W_0371 = 2063345950967;
// N_GEN 0701 gidra.lst:768 OBJECT 0036015100120367 [TESTED] N2 R:
// +КОМАР/Е6=000367 +extra 20000
static const long long W_0372 = 623744121826;
// N_GEN 0703 gidra.lst:770 OBJECT 0011047202775742 [TESTED] N2 L:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0373 = 2130421437472;
// N_GEN 0708 gidra.lst:775 OBJECT 0037000700652040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
static const long long W_0374 = 622385167330;
// N_GEN 0710 gidra.lst:777 OBJECT 0011035102775742 [TESTED] N2 L:
// +КОМАР/ЕНАРХ=000351 +extra 10000
static const long long W_0375 = 549756018750;
// N_GEN 0712 gidra.lst:779 OBJECT 0010000000620076 [PROVED]
static const long long W_0376 = 46454366478425;
// N_GEN 0714 gidra.lst:781 OBJECT 1244000000620131 [PROVED]
static const long long W_0377 = 1105014677600;
// N_GEN 0716 gidra.lst:783 OBJECT 0020051000360140 [TESTED] N2 L:
// +КОМАР/ООПППП=000510 +extra 00000
static const long long W_0378 = 902630998569;
// N_GEN 0718 gidra.lst:785 OBJECT 0015105100001051 [TESTED] N2 L:
// +КОМАР/МДКВВ=001051 +extra 50000
static const long long W_0379 = 9895621229897;
// N_GEN 0720 gidra.lst:788 OBJECT 0220000077176511 [PROVED]
static const long long W_0380 = 9895604854873;
// N_GEN 0721 gidra.lst:790 OBJECT 0220000000620131 [PROVED]
static const long long W_0381 = 1717986919684;
// N_GEN 0722 gidra.lst:791 OBJECT 0031000000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0382 = 1105014677600;
// N_GEN 0724 gidra.lst:793 OBJECT 0020051000360140 [TESTED] N2 L:
// +КОМАР/ООПППП=000510 +extra 00000
static const long long W_0383 = 902614221352;
// N_GEN 0726 gidra.lst:797 OBJECT 0015105000001050 [TESTED] N2 L:
// +КОМАР/МДВВОД=001050 +extra 50000
static const long long W_0384 = 571297882208;
// N_GEN 0728 gidra.lst:799 OBJECT 0010240400360140 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0385 = 623625949577;
// N_GEN 0730 gidra.lst:801 OBJECT 0011046300150611 [TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 10000
static const long long W_0386 = 6593479208;
// N_GEN 0732 gidra.lst:803 OBJECT 0000061100101050 [TESTED] N2 L:
// +КОМАР/ЧТЗОНС=000611 +extra 00000
static const long long W_0387 = 9895621229897;
// N_GEN 0734 gidra.lst:806 OBJECT 0220000077176511 [PROVED]
static const long long W_0388 = 5005247315255;
// N_GEN 0735 gidra.lst:807 OBJECT 0110653777176467 [PROVED]
static const long long W_0389 = 13183555240072;
// N_GEN 0737 gidra.lst:809 OBJECT 0277661110100210 [PROVED]
static const long long W_0390 = 13183604031488;
// N_GEN 0739 gidra.lst:811 OBJECT 0277661402200000 [PROVED]
static const long long W_0391 = 559050428671;
// N_GEN 0740 gidra.lst:813 OBJECT 0010105200110377 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0392 = 9296313683;
// N_GEN 0742 gidra.lst:815 OBJECT 0000105206476523 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0393 = 9895604883855;
// N_GEN 0744 gidra.lst:818 OBJECT 0220000000710617 [TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0394 = 9895604863376;
// N_GEN 0745 gidra.lst:820 OBJECT 0220000000640620 [TESTED] N2 R:
// +КОМАР/ПЧОПТТ=000620 +extra 40000
static const long long W_0395 = 205041236213290;
// N_GEN 0746 gidra.lst:821 OBJECT 5647574203077052 [TESTED] N2 L:
// +РА/КОНЕЦ=075742 +extra 00000
static const long long W_0396 = 2063194968618;
// N_GEN 0748 gidra.lst:823 OBJECT 0036014000151052 [TESTED] N2 R:
// +КОМАР/МДАРХ=001052 +extra 50000
static const long long W_0397 = 9311157577;
// N_GEN 0750 gidra.lst:825 OBJECT 0000105277176511 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0398 = 35736409727056;
// N_GEN 0752 gidra.lst:827 OBJECT 1010021000360120 [PROVED]
static const long long W_0399 = 623491732011;
// N_GEN 0754 gidra.lst:829 OBJECT 0011045300151053 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0400 = 9327934793;
// N_GEN 0756 gidra.lst:831 OBJECT 0000105377176511 [TESTED] N2 L:
// +КОМАР/МДДУБ=001053 +extra 00000
static const long long W_0401 = 559635299647;
// N_GEN 0758 gidra.lst:833 OBJECT 0010111467176477 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0402 = 35752398291520;
// N_GEN 0760 gidra.lst:835 OBJECT 1010210100001100 [TESTED] N2 L: +literal
// 02000 +КОМАР/СЧОШ=000101 +extra 00000
static const long long W_0403 = 9682584591;
// N_GEN 0762 gidra.lst:837 OBJECT 0000110110102017 [TESTED] N2 L:
// +КОМАР/ФЛОШИ=001101 +extra 00000
static const long long W_0404 = 35873848594687;
// N_GEN 0764 gidra.lst:839 OBJECT 1012021000110377 [TESTED] N2 R:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0405 = 13183521686528;
// N_GEN 0766 gidra.lst:841 OBJECT 0277660710102000 [PROVED]
static const long long W_0406 = 2062389678470;
// N_GEN 0768 gidra.lst:843 OBJECT 0036006000210606 [TESTED] N2 R:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0407 = 5348978916663;
// N_GEN 0770 gidra.lst:845 OBJECT 0115654777176467 [PROVED]
static const long long W_0408 = 35751309912064;
// N_GEN 0772 gidra.lst:847 OBJECT 1010200010124000 [PROVED]
static const long long W_0409 = 13182263395342;
// N_GEN 0774 gidra.lst:849 OBJECT 0277647410102016 [TESTED] N2 R: +literal
// 02000 +КОМАР/ВЕРСИЯ=000016 +extra 00000
static const long long W_0410 = 691389108504;
// N_GEN 0776 gidra.lst:851 OBJECT 0012037200110430 [TESTED] N2 L:
// +КОМАР/Е3=000372 +extra 20000
static const long long W_0411 = 29125616860553;
// N_GEN 0778 gidra.lst:853 OBJECT 0647652602776611 [PROVED]
static const long long W_0412 = 9895604867217;
// N_GEN 0780 gidra.lst:856 OBJECT 0220000000650221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 50000
static const long long W_0413 = 2445082154;
// N_GEN 0781 gidra.lst:857 OBJECT 0000022157177052 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0414 = 559050555469;
// N_GEN 0783 gidra.lst:861 OBJECT 0010105200500115 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0415 = 555443499009;
// N_GEN 0787 gidra.lst:865 OBJECT 0010052300630001 [TESTED] N2 L:
// +КОМАР/КЛЮЧАР=000523 +extra 00000
static const long long W_0416 = 553581021186;
// N_GEN 0789 gidra.lst:867 OBJECT 0010034400004002 [TESTED] N2 L:
// +КОМАР/Е25=000344 +extra 00000
static const long long W_0417 = 554151446531;
// N_GEN 0791 gidra.lst:869 OBJECT 0010040600004003 [TESTED] N2 L:
// +КОМАР/Е48П43=000406 +extra 00000
static const long long W_0418 = 554772203525;
// N_GEN 0793 gidra.lst:871 OBJECT 0010045300004005 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 00000
static const long long W_0419 = 9895604813966;
// N_GEN 0795 gidra.lst:874 OBJECT 0220000000500216 [PROVED]
static const long long W_0420 = 13176456380755;
// N_GEN 0796 gidra.lst:875 OBJECT 0277574200100523 [TESTED] N2 L:
// +РА/КОНЕЦ=075742 +extra 00000
static const long long W_0421 = 34359947264;
// N_GEN 0798 gidra.lst:877 OBJECT 0000400000630000 [TESTED] N2 L:
// +КОМАР/НАЧТАФ=004000 +extra 00000
static const long long W_0422 = 554034057531;
// N_GEN 0800 gidra.lst:879 OBJECT 0010037700150473 [TESTED] N2 L:
// +КОМАР/Е48П17=000377 +extra 00000
static const long long W_0423 = 35820429902384;
// N_GEN 0802 gidra.lst:881 OBJECT 1011203000001060 [TESTED] N2 L: +literal
// 02000 +КОМАР/ЯГРУБА=000030 +extra 10000
static const long long W_0424 = 35751559467328;
// N_GEN 0804 gidra.lst:883 OBJECT 1010201700110500 [TESTED] N2 L: +literal
// 02000 +КОМАР/ЯПАРАМ=000017 +extra 00000
static const long long W_0425 = 2062624530681;
// N_GEN 0806 gidra.lst:885 OBJECT 0036007600120371 [TESTED] N2 R:
// +КОМАР/Е4=000371 +extra 20000
static const long long W_0426 = 909660652492;
// N_GEN 0808 gidra.lst:887 OBJECT 0015171400001714 [TESTED] N2 L:
// +КОМАР/РЕЖНАЧ=001714 +extra 50000
static const long long W_0427 = 16357822712;
// N_GEN 0812 gidra.lst:891 OBJECT 0000171700110370 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0428 = 2062339278852;
// N_GEN 0814 gidra.lst:893 OBJECT 0036005500004004 [TESTED] N2 R:
// +КОМАР/ЖМАРС=004004 +extra 00000
static const long long W_0429 = 35751844643375;
// N_GEN 0816 gidra.lst:895 OBJECT 1010204000001057 [TESTED] N2 L: +literal
// 02000 +КОМАР/ЯШКУТИ=000040 +extra 00000
static const long long W_0430 = 35751576244523;
// N_GEN 0818 gidra.lst:897 OBJECT 1010202000110453 [TESTED] N2 L: +literal
// 02000 +КОМАР/ЯБУЗ=000020 +extra 00000
static const long long W_0431 = 902681330220;
// N_GEN 0820 gidra.lst:899 OBJECT 0015105400001054 [TESTED] N2 L:
// +КОМАР/МДБУЗ=001054 +extra 50000
static const long long W_0432 = 9895621229897;
// N_GEN 0822 gidra.lst:902 OBJECT 0220000077176511 [PROVED]
static const long long W_0433 = 35751576277382;
// N_GEN 0823 gidra.lst:903 OBJECT 1010202000210606 [TESTED] N2 L: +literal
// 02000 +КОМАР/ЯБУЗ=000020 +extra 00000
static const long long W_0434 = 902698107437;
// N_GEN 0825 gidra.lst:905 OBJECT 0015105500001055 [TESTED] N2 L:
// +КОМАР/ЧТБУЗ=001055 +extra 50000
static const long long W_0435 = 222101365195313;
// N_GEN 0827 gidra.lst:907 OBJECT 6240000076401061 [TESTED] N2 R:
// +КОМАР/НРАССЛ=001061 +extra 00000
static const long long W_0436 = 257835412292608;
// N_GEN 0829 gidra.lst:909 OBJECT 7247777412202000 [TESTED] N2 L:
// -КОМАР/LРАССЛ=000005 +literal 00001 +extra 00000
static const long long W_0437 = 239693602553856;
// N_GEN 0831 gidra.lst:911 OBJECT 6640000402200000 [TESTED] N2 L:
// +КОМАР/ЯРАССЛ=000004 +extra 00000
static const long long W_0438 = 229248174428416;
// N_GEN 0832 gidra.lst:913 OBJECT 6410000000110400 [TESTED] N2 R:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0439 = 4661796966605;
// N_GEN 0834 gidra.lst:915 OBJECT 0103655060110315 [TESTED] N2 R:
// +КОМАР/Е48=000315 +extra 10000
static const long long W_0440 = 13184390955008;
// N_GEN 0836 gidra.lst:917 OBJECT 0277667274100000 [PROVED]
static const long long W_0441 = 2063076425728;
// N_GEN 0838 gidra.lst:919 OBJECT 0036013074000000 [PROVED]
static const long long W_0442 = 229248174428440;
// N_GEN 0840 gidra.lst:921 OBJECT 6410000000110430 [TESTED] N2 R:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0443 = 4661796966606;
// N_GEN 0842 gidra.lst:923 OBJECT 0103655060110316 [TESTED] N2 R:
// +КОМАР/Е48=000315 +literal 00001 +extra 10000
static const long long W_0444 = 12634702249984;
// N_GEN 0844 gidra.lst:927 OBJECT 0267667674100000 [PROVED]
static const long long W_0445 = 2062271119360;
// N_GEN 0846 gidra.lst:929 OBJECT 0036005074000000 [PROVED]
static const long long W_0446 = 222651152498689;
// N_GEN 0848 gidra.lst:931 OBJECT 6250000266500001 [PROVED]
static const long long W_0447 = 263872959250577;
// N_GEN 0850 gidra.lst:933 OBJECT 7377666600100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0448 = 623844130819;
// N_GEN 0852 gidra.lst:935 OBJECT 0011050000400003 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0449 = 37727046239248;
// N_GEN 0854 gidra.lst:937 OBJECT 1045000314102020 [TESTED] N2 R: +literal
// 02000 +КОМАР/ЯЭВМ=000020 +extra 00000
static const long long W_0450 = 622036910080;
// N_GEN 0856 gidra.lst:939 OBJECT 0011032422400000 [TESTED] N2 L:
// +КОМАР/Е41=000324 +extra 10000
static const long long W_0451 = 12634807108632;
// N_GEN 0858 gidra.lst:941 OBJECT 0267670514102030 [TESTED] N2 R: +literal
// 02000 +КОМАР/АДТРАХ=000030 +extra 00000
static const long long W_0452 = 12634808779069;
// N_GEN 0860 gidra.lst:943 OBJECT 0267670522400475 [TESTED] N2 R:
// +КОМАР/В3=000475 +extra 00000
static const long long W_0453 = 5010737876992;
// N_GEN 0862 gidra.lst:945 OBJECT 0110724720050000 [PROVED]
static const long long W_0454 = 21545124880;
// N_GEN 0864 gidra.lst:947 OBJECT 0000240414102020 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0455 = 623743337733;
// N_GEN 0866 gidra.lst:949 OBJECT 0011047200002405 [TESTED] N2 L:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0456 = 348933291466;
// N_GEN 0868 gidra.lst:951 OBJECT 0005047602676712 [TESTED] N2 L:
// +КОМАР/В5=000476 +extra 50000
static const long long W_0457 = 555090969861;
// N_GEN 0870 gidra.lst:953 OBJECT 0010047600002405 [TESTED] N2 L:
// +КОМАР/В5=000476 +extra 00000
static const long long W_0458 = 571297780997;
// N_GEN 0872 gidra.lst:955 OBJECT 0010240400052405 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0459 = 12634938180868;
// N_GEN 0874 gidra.lst:957 OBJECT 0267671500102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0460 = 21558755328;
// N_GEN 0876 gidra.lst:959 OBJECT 0000240500100000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0461 = 2199274946813;
// N_GEN 0878 gidra.lst:961 OBJECT 0040001700100375 [TESTED] N2 R:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0462 = 10466919309376;
// N_GEN 0880 gidra.lst:963 OBJECT 0230240500360100 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0463 = 691439473631;
// N_GEN 0882 gidra.lst:965 OBJECT 0012037500211737 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0464 = 16626810880;
// N_GEN 0884 gidra.lst:967 OBJECT 0000173702200000 [TESTED] N2 L:
// +КОМАР/ШКЛБУФ=001737 +extra 00000
static const long long W_0465 = 279816364862816;
// N_GEN 0885 gidra.lst:969 OBJECT 7747672301726540 [PROVED]
static const long long W_0466 = 275977418505681;
// N_GEN 0887 gidra.lst:971 OBJECT 7657777777576721 [PROVED]
static const long long W_0467 = 53343762374754;
// N_GEN 0889 gidra.lst:973 OBJECT 1410202000360142 [TESTED] N2 L: +literal
// 02000 +КОМАР/ЯЭВМ=000020 +extra 00000
static const long long W_0468 = 623609119278;
// N_GEN 0891 gidra.lst:975 OBJECT 0011046200001056 [TESTED] N2 L:
// +КОМАР/Е14П8=000462 +extra 10000
static const long long W_0469 = 9895604867813;
// N_GEN 0893 gidra.lst:978 OBJECT 0220000000651345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0470 = 12431950407;
// N_GEN 0894 gidra.lst:979 OBJECT 0000134500101107 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0471 = 9895621229879;
// N_GEN 0898 gidra.lst:984 OBJECT 0220000077176467 [PROVED]
static const long long W_0472 = 552188547392;
// N_GEN 0899 gidra.lst:985 OBJECT 0010022100110500 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0473 = 2199174373419;
// N_GEN 0901 gidra.lst:987 OBJECT 0040001100360053 [PROVED]
static const long long W_0474 = 17314119932;
// N_GEN 0903 gidra.lst:991 OBJECT 0000201000100374 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0475 = 899963474138;
// N_GEN 0905 gidra.lst:993 OBJECT 0015061200150332 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0476 = 897075445055;
// N_GEN 0907 gidra.lst:995 OBJECT 0015033567176477 [TESTED] N2 L:
// +КОМАР/Е32=000335 +extra 50000
static const long long W_0477 = 567019635078;
// N_GEN 0909 gidra.lst:997 OBJECT 0010200500200606 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0478 = 2063060698118;
// N_GEN 0911 gidra.lst:999 OBJECT 0036013000002006 [TESTED] N2 R:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0479 = 240019958286360;
// N_GEN 0913 gidra.lst:1001 OBJECT 6644600026444030 [TESTED] N2 R: +literal
// 04000 +literal 40000 +extra 00000
static const long long W_0480 = 117097593733118;
// N_GEN 0915 gidra.lst:1003 OBJECT 3247775036477776 [TESTED] N2 L:
// -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
static const long long W_0481 = 151732605222912;
// N_GEN 0917 gidra.lst:1005 OBJECT 4240000002200000 [PROVED]
static const long long W_0482 = 88510729064686;
// N_GEN 0918 gidra.lst:1007 OBJECT 2410000244110356 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0483 = 12635584724993;
// N_GEN 0920 gidra.lst:1009 OBJECT 0267676342400001 [PROVED]
static const long long W_0484 = 88648163786754;
// N_GEN 0922 gidra.lst:1011 OBJECT 2412000224000002 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 20000
static const long long W_0485 = 554492268549;
// N_GEN 0924 gidra.lst:1013 OBJECT 0010043224110005 [TESTED] N2 L:
// +КОМАР/Е24П13=000432 +extra 00000
static const long long W_0486 = 88648214118405;
// N_GEN 0926 gidra.lst:1015 OBJECT 2412000524000005 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 20000
static const long long W_0487 = 88510853845246;
// N_GEN 0928 gidra.lst:1017 OBJECT 2410001200110376 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0488 = 87961103269890;
// N_GEN 0930 gidra.lst:1019 OBJECT 2400001224100002 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0489 = 622435466734;
// N_GEN 0932 gidra.lst:1021 OBJECT 0011035402676756 [TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 10000
static const long long W_0490 = 567047487489;
// N_GEN 0934 gidra.lst:1023 OBJECT 0010200652400001 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0491 = 9895614936159;
// N_GEN 0936 gidra.lst:1026 OBJECT 0220000047172137 [TESTED] N2 R:
// +АРФА/ЗАКРИО=072137 +extra 00000
static const long long W_0492 = 552188547392;
// N_GEN 0937 gidra.lst:1027 OBJECT 0010022100110500 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0493 = 2199174840320;
// N_GEN 0939 gidra.lst:1029 OBJECT 0040001102200000 [PROVED]
static const long long W_0494 = 88510729064693;
// N_GEN 0940 gidra.lst:1031 OBJECT 2410000244110365 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0495 = 12635580964866;
// N_GEN 0942 gidra.lst:1033 OBJECT 0267676324120002 [TESTED] N2 R:
// +КОМАР/ХОЗ=000002 +extra 20000
static const long long W_0496 = 87960963809503;
// N_GEN 0944 gidra.lst:1035 OBJECT 2400000200100337 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0497 = 88579477905412;
// N_GEN 0946 gidra.lst:1037 OBJECT 2411000424120004 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 10000
static const long long W_0498 = 87960997920768;
// N_GEN 0948 gidra.lst:1039 OBJECT 2400000402200000 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0499 = 88510736409608;
// N_GEN 0949 gidra.lst:1041 OBJECT 2410000300122010 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0500 = 623291137529;
// N_GEN 0951 gidra.lst:1043 OBJECT 0011043702776771 [TESTED] N2 L:
// +КОМАР/Е24П22=000437 +extra 10000
static const long long W_0501 = 88510769959219;
// N_GEN 0953 gidra.lst:1045 OBJECT 2410000500110463 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0502 = 12635676378120;
// N_GEN 0955 gidra.lst:1047 OBJECT 0267677100102010 [TESTED] N2 R:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0503 = 88648180563971;
// N_GEN 0957 gidra.lst:1049 OBJECT 2412000324000003 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 20000
static const long long W_0504 = 151732622000128;
// N_GEN 0959 gidra.lst:1051 OBJECT 4240000102200000 [PROVED]
static const long long W_0505 = 567036391671;
// N_GEN 0960 gidra.lst:1053 OBJECT 0010200600130367 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0506 = 17286463501;
// N_GEN 0962 gidra.lst:1057 OBJECT 0000200626500015 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0507 = 140728401035265;
// N_GEN 0964 gidra.lst:1059 OBJECT 3777674226500001 [PROVED]
static const long long W_0508 = 692446081276;
// N_GEN 0966 gidra.lst:1061 OBJECT 0012047100130374 [TESTED] N2 L:
// +КОМАР/Е7Е6=000471 +extra 20000
static const long long W_0509 = 17288560638;
// N_GEN 0968 gidra.lst:1063 OBJECT 0000200636477776 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0510 = 123136218398208;
// N_GEN 0970 gidra.lst:1065 OBJECT 3377674243477000 [PROVED]
static const long long W_0511 = 567034051906;
// N_GEN 0972 gidra.lst:1067 OBJECT 0010200567176502 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0512 = 88510686105990;
// N_GEN 0974 gidra.lst:1069 OBJECT 2410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0513 = 13184928875079;
// N_GEN 0976 gidra.lst:1071 OBJECT 0277673300101107 [TESTED] N2 R:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0514 = 9895621229878;
// N_GEN 0978 gidra.lst:1074 OBJECT 0220000077176466 [PROVED]
static const long long W_0515 = 240019968947311;
// N_GEN 0979 gidra.lst:1075 OBJECT 6644600077172157 [TESTED] N2 R:
// +АРФА/ПРОВИО=072157 +extra 00000
static const long long W_0516 = 239715093610496;
// N_GEN 0981 gidra.lst:1077 OBJECT 6640240500100000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0517 = 9895604813946;
// N_GEN 0983 gidra.lst:1080 OBJECT 0220000000500172 [PROVED]
static const long long W_0518 = 559886957887;
// N_GEN 0984 gidra.lst:1081 OBJECT 0010113367176477 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0519 = 240002848653312;
// N_GEN 0986 gidra.lst:1083 OBJECT 6644400442400000 [TESTED] N2 L: +literal
// 44000 +КОМАР/НВТ=000004 +extra 00000
static const long long W_0520 = 257829789271048;
// N_GEN 0988 gidra.lst:1085 OBJECT 7247725500102010 [TESTED] N2 L:
// -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
static const long long W_0521 = 2062725153800;
// N_GEN 0990 gidra.lst:1087 OBJECT 0036010400002010 [TESTED] N2 R:
// +КОМАР/РЯМ4=002010 +extra 00000
static const long long W_0522 = 229248191210504;
// N_GEN 0992 gidra.lst:1089 OBJECT 6410000100122010 [TESTED] N2 L:
// +КОМАР/СВЕВТ=000001 +extra 00000
static const long long W_0523 = 623391800848;
// N_GEN 0994 gidra.lst:1091 OBJECT 0011044502777020 [TESTED] N2 L:
// +КОМАР/Е20П18=000445 +extra 10000
static const long long W_0524 = 151732635074561;
// N_GEN 0996 gidra.lst:1093 OBJECT 4240000164100001 [TESTED] N2 R:
// +КОМАР/СВЕВТ=000001 +extra 00000
static const long long W_0525 = 704508907749;
// N_GEN 0998 gidra.lst:1095 OBJECT 0012201000150345 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 20000
static const long long W_0526 = 228698449018880;
// N_GEN 1000 gidra.lst:1097 OBJECT 6400000164100000 [TESTED] N2 L:
// +КОМАР/СВЕВТ=000001 +extra 00000
static const long long W_0527 = 897074593792;
// N_GEN 1002 gidra.lst:1099 OBJECT 0015033564000000 [TESTED] N2 L:
// +КОМАР/Е32=000335 +extra 50000
static const long long W_0528 = 240243356728842;
// N_GEN 1004 gidra.lst:1101 OBJECT 6650000373777012 [TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_0529 = 156672135824389;
// N_GEN 1006 gidra.lst:1103 OBJECT 4347702300102005 [TESTED] N2 R:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_0530 = 9895619132738;
// N_GEN 1008 gidra.lst:1106 OBJECT 0220000067176502 [PROVED]
static const long long W_0531 = 559050555470;
// N_GEN 1009 gidra.lst:1107 OBJECT 0010105200500116 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0532 = 9895604813941;
// N_GEN 1011 gidra.lst:1110 OBJECT 0220000000500165 [PROVED]
static const long long W_0533 = 9714110464;
// N_GEN 1012 gidra.lst:1111 OBJECT 0000110300310000 [TESTED] N2 L:
// +КОМАР/ВЛЭВМ=001103 +extra 00000
static const long long W_0534 = 9730818627;
// N_GEN 1014 gidra.lst:1113 OBJECT 0000110400101103 [TESTED] N2 L:
// +КОМАР/ВЛЭВМ=001103 +literal 00001 +extra 00000
static const long long W_0535 = 622954807875;
// N_GEN 1016 gidra.lst:1115 OBJECT 0011041300001103 [TESTED] N2 L:
// +КОМАР/Е40П1=000413 +extra 10000
static const long long W_0536 = 5005264453699;
// N_GEN 1018 gidra.lst:1117 OBJECT 0110654100500103 [PROVED]
static const long long W_0537 = 5005399019753;
// N_GEN 1020 gidra.lst:1121 OBJECT 0110655101750351 [TESTED] N2 R:
// +АРФА/ПЛОХО1=070351 +extra 50000
static const long long W_0538 = 5005415796970;
// N_GEN 1022 gidra.lst:1123 OBJECT 0110655201750352 [TESTED] N2 R:
// +АРФА/ПЛОХО1=070351 +literal 00001 +extra 50000
static const long long W_0539 = 5005432574193;
// N_GEN 1024 gidra.lst:1125 OBJECT 0110655301750361 [TESTED] N2 R:
// +АРФА/ПЛОХО2=070361 +extra 50000
static const long long W_0540 = 5005449351410;
// N_GEN 1026 gidra.lst:1127 OBJECT 0110655401750362 [TESTED] N2 R:
// +АРФА/ПЛОХО2=070361 +literal 00001 +extra 50000
static const long long W_0541 = 5005482909390;
// N_GEN 1028 gidra.lst:1129 OBJECT 0110655601757316 [PROVED]
static const long long W_0542 = 85761957793126;
// N_GEN 1030 gidra.lst:1131 OBJECT 2340000301706546 [TESTED] N2 L:
// +КОМАР/ВМАРС=000004 -literal 00001 +extra 00000
static const long long W_0543 = 53343897086976;
// N_GEN 1032 gidra.lst:1133 OBJECT 1410203002266000 [TESTED] N2 L: +literal
// 02000 +КОМАР/АДТРАХ=000030 +extra 00000
static const long long W_0544 = 32145393;
// N_GEN 1034 gidra.lst:1135 OBJECT 0000000172477761 [TESTED] N2 R:
// -КОМАР/LТРАХ=000020 +literal 00001 +extra 00000
static const long long W_0545 = 45097842409487;
// N_GEN 1036 gidra.lst:1137 OBJECT 1220205070100017 [TESTED] N2 L: +literal
// 02000 +КОМАР/ИНТРАХ=000050 +extra 00000
static const long long W_0546 = 10359475798033;
// N_GEN 1038 gidra.lst:1139 OBJECT 0226600070000021 [TESTED] N2 R: +literal
// 00002 +КОМАР/LТРАХ=000020 +extra 00000
static const long long W_0547 = 263874755193856;
// N_GEN 1040 gidra.lst:1141 OBJECT 7377704103066000 [PROVED]
static const long long W_0548 = 4460709678756;
// N_GEN 1042 gidra.lst:1143 OBJECT 0100722701007244 [PROVED]
static const long long W_0549 = 9895605149363;
// N_GEN 1044 gidra.lst:1146 OBJECT 0220000001717263 [PROVED]
static const long long W_0550 = 5079436402915;
// N_GEN 1045 gidra.lst:1147 OBJECT 0111724600120343 [TESTED] N2 R:
// +КОМАР/Е26=000343 +extra 20000
static const long long W_0551 = 13186237763223;
// N_GEN 1047 gidra.lst:1149 OBJECT 0277705101107227 [PROVED]
static const long long W_0552 = 691590103040;
// N_GEN 1049 gidra.lst:1151 OBJECT 0012040576700000 [TESTED] N2 L:
// +КОМАР/Е48П41=000405 +extra 20000
static const long long W_0553 = 5010684149284;
// N_GEN 1051 gidra.lst:1153 OBJECT 0110724403077044 [PROVED]
static const long long W_0554 = 222633924989181;
// N_GEN 1053 gidra.lst:1155 OBJECT 6247600000710375 [TESTED] N2 R:
// +КОМАР/ВСЕЕД=000375 +extra 10000
static const long long W_0555 = 13186422231041;
// N_GEN 1055 gidra.lst:1157 OBJECT 0277706400650001 [TESTED] N2 R:
// +СОСТАВ/ТРЕГ1=000001 +extra 50000
static const long long W_0556 = 4460927570234;
// N_GEN 1057 gidra.lst:1159 OBJECT 0100724400150472 [TESTED] N2 R:
// +КОМАР/Е6П1=000472 +extra 50000
static const long long W_0557 = 692462854374;
// N_GEN 1059 gidra.lst:1161 OBJECT 0012047200120346 [TESTED] N2 L:
// +КОМАР/Е6П1=000472 +extra 20000
static const long long W_0558 = 206158430506660;
// N_GEN 1061 gidra.lst:1163 OBJECT 5670000001107244 [PROVED]
static const long long W_0559 = 623755591680;
// N_GEN 1063 gidra.lst:1165 OBJECT 0011047256600000 [TESTED] N2 L:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0560 = 2199255023820;
// N_GEN 1065 gidra.lst:1167 OBJECT 0040001564100314 [TESTED] N2 R:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0561 = 9895604854831;
// N_GEN 1067 gidra.lst:1170 OBJECT 0220000000620057 [PROVED]
static const long long W_0562 = 692273774592;
// N_GEN 1068 gidra.lst:1171 OBJECT 0012045656700000 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 20000
static const long long W_0563 = 13736262303744;
// N_GEN 1070 gidra.lst:1173 OBJECT 0307707102200000 [PROVED]
static const long long W_0564 = 1305670189069;
// N_GEN 1071 gidra.lst:1175 OBJECT 0023000000400015 [PROVED]
static const long long W_0565 = 9895605132824;
// N_GEN 1075 gidra.lst:1180 OBJECT 0220000001657030 [TESTED] N2 R:
// +МОТТ/ШКОПТТ=077030 +extra 50000
static const long long W_0566 = 229320317206073;
// N_GEN 1076 gidra.lst:1181 OBJECT 6411031402777071 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0567 = 9895605149362;
// N_GEN 1078 gidra.lst:1186 OBJECT 0220000001717262 [PROVED]
static const long long W_0568 = 206708186611712;
// N_GEN 1079 gidra.lst:1187 OBJECT 5700000002200000 [PROVED]
static const long long W_0569 = 2336680435734;
// N_GEN 1080 gidra.lst:1189 OBJECT 0042001500360026 [PROVED]
static const long long W_0570 = 5629226036879;
// N_GEN 1082 gidra.lst:1191 OBJECT 0121725001127217 [PROVED]
static const long long W_0571 = 623189995151;
// N_GEN 1084 gidra.lst:1193 OBJECT 0011043101127217 [TESTED] N2 L:
// +КОМАР/Е24П9=000431 +extra 10000
static const long long W_0572 = 4460576931470;
// N_GEN 1086 gidra.lst:1195 OBJECT 0100721706477216 [PROVED]
static const long long W_0573 = 9895604883855;
// N_GEN 1088 gidra.lst:1198 OBJECT 0220000000710617 [TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0574 = 2336680435764;
// N_GEN 1089 gidra.lst:1199 OBJECT 0042001500360064 [PROVED]
static const long long W_0575 = 4460927835827;
// N_GEN 1091 gidra.lst:1201 OBJECT 0100724401157263 [PROVED]
static const long long W_0576 = 4461179473572;
// N_GEN 1093 gidra.lst:1203 OBJECT 0100726301107244 [PROVED]
static const long long W_0577 = 5354566192821;
// N_GEN 1095 gidra.lst:1205 OBJECT 0115726501007265 [PROVED]
static const long long W_0578 = 5010683649719;
// N_GEN 1097 gidra.lst:1207 OBJECT 0110724401157267 [PROVED]
static const long long W_0579 = 4461246317098;
// N_GEN 1099 gidra.lst:1209 OBJECT 0100726700101052 [TESTED] N2 R:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0580 = 623492431444;
// N_GEN 1101 gidra.lst:1211 OBJECT 0011045302677124 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0581 = 5010448715415;
// N_GEN 1103 gidra.lst:1213 OBJECT 0110722601007227 [PROVED]
static const long long W_0582 = 9895605149365;
// N_GEN 1105 gidra.lst:1216 OBJECT 0220000001717265 [PROVED]
static const long long W_0583 = 5079436402915;
// N_GEN 1106 gidra.lst:1217 OBJECT 0111724600120343 [TESTED] N2 R:
// +КОМАР/Е26=000343 +extra 20000
static const long long W_0584 = 13186707525271;
// N_GEN 1108 gidra.lst:1219 OBJECT 0277710501107227 [PROVED]
static const long long W_0585 = 691574373957;
// N_GEN 1110 gidra.lst:1221 OBJECT 0012040502677105 [TESTED] N2 L:
// +КОМАР/Е48П41=000405 +extra 20000
static const long long W_0586 = 9895605145265;
// N_GEN 1112 gidra.lst:1224 OBJECT 0220000001707261 [PROVED]
static const long long W_0587 = 4965116677796;
// N_GEN 1113 gidra.lst:1225 OBJECT 0110201001007244 [TESTED] N2 L: +literal
// 72000 +КОМАР/БЮДН=000004 +extra 00000
static const long long W_0588 = 9895605144932;
// N_GEN 1115 gidra.lst:1228 OBJECT 0220000001706544 [PROVED]
static const long long W_0589 = 5010465533604;
// N_GEN 1116 gidra.lst:1229 OBJECT 0110722701127244 [PROVED]
static const long long W_0590 = 12637216342006;
// N_GEN 1118 gidra.lst:1231 OBJECT 0267712462477766 [PROVED]
static const long long W_0591 = 29130850800015;
// N_GEN 1120 gidra.lst:1233 OBJECT 0647721600710617 [TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0592 = 29130884354447;
// N_GEN 1122 gidra.lst:1235 OBJECT 0647722000710617 [TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0593 = 228691154075928;
// N_GEN 1124 gidra.lst:1237 OBJECT 6377711700100430 [TESTED] N2 R:
// +КОМАР/Е24П1=000430 +extra 00000
static const long long W_0594 = 9895604817856;
// N_GEN 1126 gidra.lst:1240 OBJECT 0220000000507700 [PROVED]
static const long long W_0595 = 13736228749312;
// N_GEN 1127 gidra.lst:1241 OBJECT 0307706702200000 [PROVED]
static const long long W_0596 = 5010431475236;
// N_GEN 1128 gidra.lst:1243 OBJECT 0110722477177044 [PROVED]
static const long long W_0597 = 240243240927232;
// N_GEN 1130 gidra.lst:1245 OBJECT 6647777502200000 [PROVED]
static const long long W_0598 = 5010479165116;
// N_GEN 1131 gidra.lst:1247 OBJECT 0110722765127274 [PROVED]
static const long long W_0599 = 241335887986262;
// N_GEN 1133 gidra.lst:1251 OBJECT 6667714367777126 [PROVED]
static const long long W_0600 = 13736715288576;
// N_GEN 1135 gidra.lst:1253 OBJECT 0307712402200000 [PROVED]
static const long long W_0601 = 553933504639;
// N_GEN 1136 gidra.lst:1255 OBJECT 0010037100500177 [TESTED] N2 L:
// +КОМАР/Е4=000371 +extra 00000
static const long long W_0602 = 13188888469593;
// N_GEN 1138 gidra.lst:1257 OBJECT 0277730700620131 [PROVED]
static const long long W_0603 = 1105048232024;
// N_GEN 1140 gidra.lst:1259 OBJECT 0020051200360130 [TESTED] N2 L:
// +КОМАР/П017=000512 +extra 00000
static const long long W_0604 = 623491997359;
// N_GEN 1142 gidra.lst:1261 OBJECT 0011045301157257 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0605 = 9895604813913;
// N_GEN 1144 gidra.lst:1264 OBJECT 0220000000500131 [PROVED]
static const long long W_0606 = 13186959380144;
// N_GEN 1145 gidra.lst:1265 OBJECT 0277712401707260 [PROVED]
static const long long W_0607 = 5010885443585;
// N_GEN 1147 gidra.lst:1267 OBJECT 0110726003000001 [PROVED]
static const long long W_0608 = 5010482822756;
// N_GEN 1149 gidra.lst:1269 OBJECT 0110723003077144 [PROVED]
static const long long W_0609 = 9895605501495;
// N_GEN 1151 gidra.lst:1272 OBJECT 0220000003177067 [PROVED]
static const long long W_0610 = 9895605501546;
// N_GEN 1152 gidra.lst:1274 OBJECT 0220000003177152 [PROVED]
static const long long W_0611 = 9895605501529;
// N_GEN 1153 gidra.lst:1276 OBJECT 0220000003177131 [PROVED]
static const long long W_0612 = 5560523153514;
// N_GEN 1154 gidra.lst:1277 OBJECT 0120725100360152 [PROVED]
static const long long W_0613 = 2199154982931;
// N_GEN 1156 gidra.lst:1279 OBJECT 0040000766400023 [TESTED] N2 R:
// +АРФА/СНОПЕР=000023 +extra 00000
static const long long W_0614 = 9895604813930;
// N_GEN 1158 gidra.lst:1282 OBJECT 0220000000500152 [PROVED]
static const long long W_0615 = 553883176896;
// N_GEN 1159 gidra.lst:1283 OBJECT 0010036600507700 [TESTED] N2 L:
// +КОМАР/Е7=000366 +extra 00000
static const long long W_0616 = 9895604813930;
// N_GEN 1161 gidra.lst:1286 OBJECT 0220000000500152 [PROVED]
static const long long W_0617 = 13736715288576;
// N_GEN 1162 gidra.lst:1287 OBJECT 0307712402200000 [PROVED]
static const long long W_0618 = 5010448252452;
// N_GEN 1163 gidra.lst:1289 OBJECT 0110722577177044 [PROVED]
static const long long W_0619 = 240243274481664;
// N_GEN 1165 gidra.lst:1291 OBJECT 6647777702200000 [PROVED]
static const long long W_0620 = 5010479165118;
// N_GEN 1166 gidra.lst:1293 OBJECT 0110722765127276 [PROVED]
static const long long W_0621 = 241336592629356;
// N_GEN 1168 gidra.lst:1295 OBJECT 6667721567777154 [PROVED]
static const long long W_0622 = 5010465263927;
// N_GEN 1170 gidra.lst:1297 OBJECT 0110722700110467 [TESTED] N2 R:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_0623 = 692413267569;
// N_GEN 1172 gidra.lst:1299 OBJECT 0012046702777161 [TESTED] N2 L:
// +КОМАР/Е8П1=000467 +extra 20000
static const long long W_0624 = 5010465492632;
// N_GEN 1174 gidra.lst:1301 OBJECT 0110722701007230 [PROVED]
static const long long W_0625 = 5010465558185;
// N_GEN 1176 gidra.lst:1303 OBJECT 0110722701207251 [PROVED]
static const long long W_0626 = 2063211823107;
// N_GEN 1178 gidra.lst:1305 OBJECT 0036014100400003 [PROVED]
static const long long W_0627 = 5010482335401;
// N_GEN 1180 gidra.lst:1307 OBJECT 0110723001207251 [PROVED]
static const long long W_0628 = 2063211957924;
// N_GEN 1182 gidra.lst:1309 OBJECT 0036014101007244 [PROVED]
static const long long W_0629 = 81913499418624;
// N_GEN 1184 gidra.lst:1311 OBJECT 2247777102200000 [PROVED]
static const long long W_0630 = 275421621518384;
// N_GEN 1185 gidra.lst:1313 OBJECT 7647722772400060 [PROVED]
static const long long W_0631 = 2336512663583;
// N_GEN 1187 gidra.lst:1317 OBJECT 0042000300360037 [PROVED]
static const long long W_0632 = 5629242560827;
// N_GEN 1189 gidra.lst:1319 OBJECT 0121725100150473 [TESTED] N2 R:
// +КОМАР/Е5П1=000473 +extra 50000
static const long long W_0633 = 52982731366416;
// N_GEN 1191 gidra.lst:1321 OBJECT 1403000070360020 [PROVED]
static const long long W_0634 = 5629259603628;
// N_GEN 1193 gidra.lst:1323 OBJECT 0121725201157254 [PROVED]
static const long long W_0635 = 258385046863481;
// N_GEN 1195 gidra.lst:1325 OBJECT 7257776473577171 [PROVED]
static const long long W_0636 = 4667252277296;
// N_GEN 1197 gidra.lst:1327 OBJECT 0103725572400060 [PROVED]
static const long long W_0637 = 52982731366416;
// N_GEN 1199 gidra.lst:1329 OBJECT 1403000070360020 [PROVED]
static const long long W_0638 = 5629276380846;
// N_GEN 1201 gidra.lst:1331 OBJECT 0121725301157256 [PROVED]
static const long long W_0639 = 258385113972349;
// N_GEN 1203 gidra.lst:1333 OBJECT 7257777073577175 [PROVED]
static const long long W_0640 = 210418794496;
// N_GEN 1205 gidra.lst:1335 OBJECT 0003037574000000 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 30000
static const long long W_0641 = 29131002060471;
// N_GEN 1207 gidra.lst:1337 OBJECT 0647722701717267 [PROVED]
static const long long W_0642 = 5079436402915;
// N_GEN 1209 gidra.lst:1339 OBJECT 0111724600120343 [TESTED] N2 R:
// +КОМАР/Е26=000343 +extra 20000
static const long long W_0643 = 13187328122883;
// N_GEN 1211 gidra.lst:1341 OBJECT 0277715200420003 [PROVED]
static const long long W_0644 = 5148123037290;
// N_GEN 1213 gidra.lst:1343 OBJECT 0112724402677152 [PROVED]
static const long long W_0645 = 64321452244598;
// N_GEN 1215 gidra.lst:1345 OBJECT 1650000123777166 [PROVED]
static const long long W_0646 = 5010431938199;
// N_GEN 1217 gidra.lst:1347 OBJECT 0110722501007227 [PROVED]
static const long long W_0647 = 9895605149363;
// N_GEN 1219 gidra.lst:1350 OBJECT 0220000001717263 [PROVED]
static const long long W_0648 = 5079436402915;
// N_GEN 1220 gidra.lst:1351 OBJECT 0111724600120343 [TESTED] N2 R:
// +КОМАР/Е26=000343 +extra 20000
static const long long W_0649 = 13187328282263;
// N_GEN 1222 gidra.lst:1353 OBJECT 0277715201107227 [PROVED]
static const long long W_0650 = 691574406763;
// N_GEN 1224 gidra.lst:1355 OBJECT 0012040502777153 [TESTED] N2 L:
// +КОМАР/Е48П41=000405 +extra 20000
static const long long W_0651 = 81913499647606;
// N_GEN 1226 gidra.lst:1357 OBJECT 2247777103077166 [PROVED]
static const long long W_0652 = 9895605500899;
// N_GEN 1228 gidra.lst:1360 OBJECT 0220000003175743 [TESTED] N2 R:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0653 = 9895605501524;
// N_GEN 1229 gidra.lst:1362 OBJECT 0220000003177124 [PROVED]
static const long long W_0654 = 2337270996786;
// N_GEN 1230 gidra.lst:1363 OBJECT 0042006015217462 [PROVED]
static const long long W_0655 = 55066497122321;
// N_GEN 1231 gidra.lst:1364 OBJECT 1441245300000021 [PROVED]
static const long long W_0656 = 2345809751072;
// N_GEN 1232 gidra.lst:1365 OBJECT 0042105512026040 [PROVED]
static const long long W_0657 = 49650444742446;
// N_GEN 1233 gidra.lst:1366 OBJECT 1322404507627456 [PROVED]
static const long long W_0658 = 51926996230159;
// N_GEN 1234 gidra.lst:1367 OBJECT 1363506212420017 [PROVED]
static const long long W_0659 = 37611802730513;
// N_GEN 1235 gidra.lst:1368 OBJECT 1043245611020021 [PROVED]
static const long long W_0660 = 35391421747199;
// N_GEN 1236 gidra.lst:1369 OBJECT 1003006507607777 [PROVED]
static const long long W_0661 = 35391421681663;
// N_GEN 1237 gidra.lst:1370 OBJECT 1003006507407777 [PROVED]
static const long long W_0662 = 46365198983167;
// N_GEN 1238 gidra.lst:1371 OBJECT 1242547515617777 [PROVED]
static const long long W_0663 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0664 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0665 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0666 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0667 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0668 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0670 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0671 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0672 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0673 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0674 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0675 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0676 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0677 = 65528;
// N_GEN 1242 gidra.lst:1375 OBJECT 0000000000177770 [PROVED]
static const long long W_0678 = 50331648;
// N_GEN 1243 gidra.lst:1376 OBJECT 0000000300000000 [PROVED]
static const long long W_0679 = 11;
// N_GEN 1244 gidra.lst:1377 OBJECT 0000000000000013 [PROVED]
static const long long W_0680 = 460544;
// N_GEN 1245 gidra.lst:1378 OBJECT 0000000001603400 [PROVED]
static const long long W_0681 = 7726764066567;
// N_GEN 1246 gidra.lst:1381 OBJECT 0160340701603407 [PROVED]
static const long long W_0682 = 117901063;
// N_GEN 1247 gidra.lst:1382 OBJECT 0000000701603407 [PROVED]
static const long long W_0683 = 198407;
// N_GEN 1248 gidra.lst:1383 OBJECT 0000000000603407 [PROVED]
static const long long W_0684 = 108916075659264;
// N_GEN 1249 gidra.lst:1384 OBJECT 3060740000000000 [PROVED]
static const long long W_0685 = 16557357097827;
// N_GEN 1250 gidra.lst:1385 OBJECT 0360741730661543 [PROVED]
static const long long W_0686 = 109277104570368;
// N_GEN 1251 gidra.lst:1386 OBJECT 3066141700000000 [PROVED]
static const long long W_0687 = 109882443366400;
// N_GEN 1252 gidra.lst:1387 OBJECT 3077000000200000 [PROVED]
static const long long W_0688 = 549755912492;
// N_GEN 1253 gidra.lst:1388 OBJECT 0010000000300454 [PROVED]
static const long long W_0689 = 580894433283;
// N_GEN 1254 gidra.lst:1389 OBJECT 0010350000320003 [PROVED]
static const long long W_0690 = 5497591693312;
// N_GEN 1255 gidra.lst:1390 OBJECT 0120000200000000 [PROVED]
static const long long W_0691 = 213041513759394;
// N_GEN 1258 gidra.lst:1393 OBJECT 6034122760001242 [PROVED]
static const long long W_0692 = 5497558138880;
// N_GEN 1259 gidra.lst:1394 OBJECT 0120000000000000 [PROVED]
static const long long W_0693 = 213178952712866;
// N_GEN 1260 gidra.lst:1395 OBJECT 6036122760001242 [PROVED]
static const long long W_0694 = 5497558138880;
// N_GEN 1261 gidra.lst:1396 OBJECT 0120000000000000 [PROVED]
static const long long W_0695 = 212216880038562;
// N_GEN 1262 gidra.lst:1397 OBJECT 6020122760001242 [PROVED]
static const long long W_0696 = 5497558138880;
// N_GEN 1263 gidra.lst:1398 OBJECT 0120000000000000 [PROVED]
static const long long W_0697 = 37633060253233;
// N_GEN 1265 gidra.lst:1400 OBJECT 1043504114027061 [PROVED]
static const long long W_0698 = 46377814275839;
// N_GEN 1266 gidra.lst:1401 OBJECT 1242705511233377 [PROVED]
static const long long W_0699 = 50793006769407;
// N_GEN 1267 gidra.lst:1402 OBJECT 1343105310022377 [PROVED]
static const long long W_0700 = 54035791095857;
// N_GEN 1268 gidra.lst:1403 OBJECT 1422246010424061 [PROVED]
static const long long W_0701 = 54091593023232;
// N_GEN 1269 gidra.lst:1404 OBJECT 1423105613777400 [PROVED]
static const long long W_0702 = 46377814275839;
// N_GEN 1270 gidra.lst:1405 OBJECT 1242705511233377 [PROVED]
static const long long W_0703 = 2336680314118;
// N_GEN 1271 gidra.lst:1406 OBJECT 0042001500002406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0704 = 29133786812815;
// N_GEN 1273 gidra.lst:1408 OBJECT 0647747500710617 [TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0705 = 9895604867073;
// N_GEN 1275 gidra.lst:1411 OBJECT 0220000000650001 [TESTED] N2 R:
// +СОСТАВ/ТРЕГ1=000001 +extra 50000
static const long long W_0706 = 691054313156;
// N_GEN 1276 gidra.lst:1412 OBJECT 0012034602777304 [TESTED] N2 L:
// +КОМАР/Е23=000346 +extra 20000
static const long long W_0707 = 9895619133262;
// N_GEN 1278 gidra.lst:1415 OBJECT 0220000067177516 [PROVED]
static const long long W_0708 = 9895617035818;
// N_GEN 1279 gidra.lst:1417 OBJECT 0220000057177052 [PROVED]
static const long long W_0709 = 9895604868128;
// N_GEN 1280 gidra.lst:1419 OBJECT 0220000000652040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
static const long long W_0710 = 622385135305;
// N_GEN 1281 gidra.lst:1420 OBJECT 0011035102677311 [TESTED] N2 L:
// +КОМАР/ЕНАРХ=000351 +extra 10000
static const long long W_0711 = 553866399680;
// N_GEN 1283 gidra.lst:1422 OBJECT 0010036500507700 [TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 00000
static const long long W_0712 = 13738594336768;
// N_GEN 1285 gidra.lst:1424 OBJECT 0307730402200000 [PROVED]
static const long long W_0713 = 566583484448;
// N_GEN 1286 gidra.lst:1426 OBJECT 0010175300360040 [TESTED] N2 L:
// +КОМАР/НЕРЕЗ=001753 +extra 00000
static const long long W_0714 = 1174791049613;
// N_GEN 1288 gidra.lst:1428 OBJECT 0021060700150615 [TESTED] N2 L:
// +КОМАР/МАСКАН=000607 +extra 10000
static const long long W_0715 = 897933378821;
// N_GEN 1290 gidra.lst:1430 OBJECT 0015042100002405 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 50000
static const long long W_0716 = 10466950250496;
// N_GEN 1292 gidra.lst:1432 OBJECT 0230240666400000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0717 = 13675981766656;
// N_GEN 1294 gidra.lst:1434 OBJECT 0307006002200000 [TESTED] N2 L:
// +АРФА/КЖДАРХ=070060 +extra 00000
static const long long W_0718 = 257835275976704;
// N_GEN 1295 gidra.lst:1436 OBJECT 7247776402200000 [PROVED]
static const long long W_0719 = 248627299879928;
// N_GEN 1296 gidra.lst:1438 OBJECT 7042001571005770 [TESTED] N2 R: +РА/Х=075752
// +literal 00015 +extra 00000
static const long long W_0720 = 263877674094408;
// N_GEN 1298 gidra.lst:1440 OBJECT 7377731701647510 [PROVED]
static const long long W_0721 = 29133719703951;
// N_GEN 1300 gidra.lst:1442 OBJECT 0647747100710617 [TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0722 = 2336579674430;
// N_GEN 1302 gidra.lst:1446 OBJECT 0042000700060476 [TESTED] N2 R:
// +КОМАР/ЧЗКАН=000476 +extra 60000
static const long long W_0723 = 12639408259583;
// N_GEN 1304 gidra.lst:1448 OBJECT 0267732734100777 [TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0724 = 2061953736361;
// N_GEN 1306 gidra.lst:1450 OBJECT 0036002601217251 [PROVED]
static const long long W_0725 = 897983975218;
// N_GEN 1308 gidra.lst:1452 OBJECT 0015042401007462 [TESTED] N2 L:
// +КОМАР/Е32П25=000424 +extra 50000
static const long long W_0726 = 134140419178496;
// N_GEN 1310 gidra.lst:1454 OBJECT 3640000002200000 [PROVED]
static const long long W_0727 = 128158385049393;
// N_GEN 1311 gidra.lst:1456 OBJECT 3510746301007461 [PROVED]
static const long long W_0728 = 29133535399756;
// N_GEN 1313 gidra.lst:1458 OBJECT 0647745601647514 [PROVED]
static const long long W_0729 = 280370583211001;
// N_GEN 1315 gidra.lst:1460 OBJECT 7757733501105771 [TESTED] N2 R: +РА/Х=075752
// +literal 00017 +extra 00000
static const long long W_0730 = 240239700508802;
// N_GEN 1317 gidra.lst:1462 OBJECT 6647745200500202 [PROVED]
static const long long W_0731 = 275424022135037;
// N_GEN 1319 gidra.lst:1464 OBJECT 7647744700100375 [TESTED] N2 R:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0732 = 263882892148446;
// N_GEN 1321 gidra.lst:1466 OBJECT 7400000603077336 [PROVED]
static const long long W_0733 = 554016178179;
// N_GEN 1323 gidra.lst:1468 OBJECT 0010037574000003 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0734 = 266356709085004;
// N_GEN 1325 gidra.lst:1470 OBJECT 7444000101647514 [PROVED]
static const long long W_0735 = 9895619133262;
// N_GEN 1327 gidra.lst:1473 OBJECT 0220000067177516 [PROVED]
static const long long W_0736 = 559050555469;
// N_GEN 1328 gidra.lst:1474 OBJECT 0010105200500115 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0737 = 9895605145413;
// N_GEN 1330 gidra.lst:1477 OBJECT 0220000001707505 [PROVED]
static const long long W_0738 = 4964982235725;
// N_GEN 1331 gidra.lst:1478 OBJECT 0110200000121115 [TESTED] N2 R:
// +КОМАР/КЛКЛЮЧ=001115 +extra 20000
static const long long W_0739 = 623492464386;
// N_GEN 1333 gidra.lst:1480 OBJECT 0011045302777402 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0740 = 4966072758524;
// N_GEN 1335 gidra.lst:1482 OBJECT 0110210100130374 [TESTED] N2 L: +literal
// 72000 +КОМАР/СЧОШ=000101 +extra 00000
static const long long W_0741 = 623793931329;
// N_GEN 1337 gidra.lst:1484 OBJECT 0011047501002101 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_0742 = 13189425299556;
// N_GEN 1339 gidra.lst:1486 OBJECT 0277734700500144 [PROVED]
static const long long W_0743 = 9895605145415;
// N_GEN 1341 gidra.lst:1489 OBJECT 0220000001707507 [PROVED]
static const long long W_0744 = 9895604867217;
// N_GEN 1342 gidra.lst:1491 OBJECT 0220000000650221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 50000
static const long long W_0745 = 623844130829;
// N_GEN 1343 gidra.lst:1492 OBJECT 0011050000400015 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0746 = 233663669329958;
// N_GEN 1345 gidra.lst:1494 OBJECT 6510202000360046 [TESTED] N2 L: +literal
// 72000 +КОМАР/ЯЭВМ=000020 +extra 00000
static const long long W_0747 = 4449602965895;
// N_GEN 1347 gidra.lst:1496 OBJECT 0100600100210607 [TESTED] N2 R:
// +КОМАР/МАСКАН=000607 +extra 10000
static const long long W_0748 = 12640122625862;
// N_GEN 1349 gidra.lst:1498 OBJECT 0267740201157506 [PROVED]
static const long long W_0749 = 4449586613248;
// N_GEN 1351 gidra.lst:1500 OBJECT 0100600001706000 [PROVED]
static const long long W_0750 = 4999341977822;
// N_GEN 1353 gidra.lst:1502 OBJECT 0110600000130336 [TESTED] N2 R:
// +КОМАР/Е31=000336 +extra 30000
static const long long W_0751 = 760142367744;
// N_GEN 1355 gidra.lst:1504 OBJECT 0013037401006000 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0752 = 9895605144576;
// N_GEN 1357 gidra.lst:1507 OBJECT 0220000001706000 [PROVED]
static const long long W_0753 = 566382788346;
// N_GEN 1358 gidra.lst:1508 OBJECT 0010173702677372 [TESTED] N2 L:
// +КОМАР/ШКЛБУФ=001737 +extra 00000
static const long long W_0754 = 1310736908302;
// N_GEN 1360 gidra.lst:1512 OBJECT 0023045600400016 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 30000
static const long long W_0755 = 566396756173;
// N_GEN 1362 gidra.lst:1514 OBJECT 0010173770120315 [TESTED] N2 L:
// +КОМАР/ШКЛБУФ=001737 +extra 00000
static const long long W_0756 = 16641589264;
// N_GEN 1364 gidra.lst:1516 OBJECT 0000173772500020 [TESTED] N2 L:
// +КОМАР/ШКЛБУФ=001737 +extra 00000
static const long long W_0757 = 2336697212962;
// N_GEN 1366 gidra.lst:1518 OBJECT 0042001600360042 [PROVED]
static const long long W_0758 = 5136780923153;
// N_GEN 1368 gidra.lst:1520 OBJECT 0112600000110421 [TESTED] N2 R:
// +КОМАР/Е35П31=000421 +extra 10000
static const long long W_0759 = 5136780931324;
// N_GEN 1370 gidra.lst:1522 OBJECT 0112600000130374 [TESTED] N2 R:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0760 = 4449586613248;
// N_GEN 1372 gidra.lst:1524 OBJECT 0100600001706000 [PROVED]
static const long long W_0761 = 13739349311488;
// N_GEN 1374 gidra.lst:1526 OBJECT 0307736102200000 [PROVED]
static const long long W_0762 = 554772324410;
// N_GEN 1375 gidra.lst:1528 OBJECT 0010045300360072 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 00000
static const long long W_0763 = 233732402619408;
// N_GEN 1377 gidra.lst:1530 OBJECT 6511202065122020 [TESTED] N2 L: +literal
// 72000 +КОМАР/ЯЭВМ=000020 +extra 10000
static const long long W_0764 = 233113913888583;
// N_GEN 1379 gidra.lst:1532 OBJECT 6500202001707507 [TESTED] N2 L: +literal
// 72000 +КОМАР/ЯЭВМ=000020 +extra 00000
static const long long W_0765 = 4999358779797;
// N_GEN 1381 gidra.lst:1534 OBJECT 0110600100210625 [TESTED] N2 R:
// +КОМАР/МАСКЗ=000625 +extra 10000
static const long long W_0766 = 4463561837568;
// N_GEN 1383 gidra.lst:1536 OBJECT 0100750101106000 [PROVED]
static const long long W_0767 = 1106071589269;
// N_GEN 1385 gidra.lst:1538 OBJECT 0020060700210625 [TESTED] N2 L:
// +КОМАР/МАСКАН=000607 +extra 00000
static const long long W_0768 = 4463596830527;
// N_GEN 1387 gidra.lst:1540 OBJECT 0100750306477477 [PROVED]
static const long long W_0769 = 9895604863376;
// N_GEN 1389 gidra.lst:1543 OBJECT 0220000000640620 [TESTED] N2 R:
// +КОМАР/ПЧОПТТ=000620 +extra 40000
static const long long W_0770 = 9895617035818;
// N_GEN 1390 gidra.lst:1545 OBJECT 0220000057177052 [PROVED]
static const long long W_0771 = 133599243927552;
// N_GEN 1391 gidra.lst:1546 OBJECT 3630077736400000 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0772 = 239968882688106;
// N_GEN 1393 gidra.lst:1548 OBJECT 6644003400500152 [TESTED] N2 L:
// +АРФА/СБОЙВВ=040034 +extra 00000
static const long long W_0773 = 13726212751360;
// N_GEN 1395 gidra.lst:1550 OBJECT 0307574202200000 [TESTED] N2 L:
// +РА/КОНЕЦ=075742 +extra 00000
static const long long W_0774 = 49637711883815;
// N_GEN 1396 gidra.lst:1552 OBJECT 1322245613627047 [PROVED]
static const long long W_0775 = 49616220135486;
// N_GEN 1397 gidra.lst:1553 OBJECT 1322005513220076 [PROVED]
static const long long W_0776 = 16691183357711;
// N_GEN 1398 gidra.lst:1554 OBJECT 0362707003407417 [PROVED]
static const long long W_0777 = 60688511608869;
// N_GEN 1399 gidra.lst:1555 OBJECT 1563104513224045 [PROVED]
static const long long W_0778 = 16729755758121;
// N_GEN 1400 gidra.lst:1556 OBJECT 0363346311427051 [PROVED]
static const long long W_0779 = 16660952857103;
// N_GEN 1401 gidra.lst:1557 OBJECT 0362345613235017 [PROVED]
static const long long W_0780 = 49637776895792;
// N_GEN 1402 gidra.lst:1558 OBJECT 1322246203627460 [PROVED]
static const long long W_0781 = 44183002884648;
// N_GEN 1403 gidra.lst:1559 OBJECT 1202745014225050 [PROVED]
static const long long W_0782 = 16690799382031;
// N_GEN 1404 gidra.lst:1560 OBJECT 0362704112607017 [PROVED]
static const long long W_0783 = 49637191265837;
// N_GEN 1405 gidra.lst:1561 OBJECT 1322241711627055 [PROVED]
static const long long W_0784 = 35249503351310;
// N_GEN 1406 gidra.lst:1562 OBJECT 1000745210031016 [PROVED]
static const long long W_0785 = 50719991140111;
// N_GEN 1407 gidra.lst:1563 OBJECT 1342045303407417 [PROVED]
static const long long W_0786 = 50719991147808;
// N_GEN 1408 gidra.lst:1564 OBJECT 1342045303426440 [PROVED]
static const long long W_0787 = 16686571926329;
// N_GEN 1409 gidra.lst:1565 OBJECT 0362644514231471 [PROVED]
static const long long W_0788 = 15608685798671;
// N_GEN 1410 gidra.lst:1566 OBJECT 0343105613022417 [PROVED]
static const long long W_0789 = 50818290159407;
// N_GEN 1411 gidra.lst:1567 OBJECT 1343401610407457 [PROVED]
static const long long W_0790 = 52949147988266;
// N_GEN 1412 gidra.lst:1568 OBJECT 1402405712030452 [PROVED]
static const long long W_0791 = 40747128662798;
// N_GEN 1413 gidra.lst:1569 OBJECT 1120745610225416 [PROVED]
static const long long W_0792 = 50818290159400;
// N_GEN 1414 gidra.lst:1570 OBJECT 1343401610407450 [PROVED]
static const long long W_0793 = 49701599448882;
// N_GEN 1415 gidra.lst:1571 OBJECT 1323201613407462 [PROVED]
static const long long W_0794 = 50767135182607;
// N_GEN 1416 gidra.lst:1572 OBJECT 1342604503607417 [PROVED]
static const long long W_0795 = 51875423920143;
// N_GEN 1417 gidra.lst:1573 OBJECT 1362706015620017 [PROVED]
static const long long W_0796 = 54061527343119;
// N_GEN 1418 gidra.lst:1576 OBJECT 1422545610420017 [PROVED]
static const long long W_0797 = 1164188782351;
// N_GEN 1419 gidra.lst:1577 OBJECT 0020741703607417 [PROVED]
static const long long W_0798 = 50818291019816;
// N_GEN 1420 gidra.lst:1578 OBJECT 1343401613630050 [PROVED]
static const long long W_0799 = 16648067555370;
// N_GEN 1421 gidra.lst:1579 OBJECT 0362205611620052 [PROVED]
static const long long W_0800 = 35352497557263;
// N_GEN 1422 gidra.lst:1580 OBJECT 1002344503607417 [PROVED]
static const long long W_0801 = 50818291212321;
// N_GEN 1423 gidra.lst:1581 OBJECT 1343401614420041 [PROVED]
static const long long W_0802 = 15531309672482;
// N_GEN 1424 gidra.lst:1582 OBJECT 0342005214424042 [PROVED]
static const long long W_0803 = 49538926717710;
// N_GEN 1425 gidra.lst:1583 OBJECT 1320705610225416 [PROVED]
static const long long W_0804 = 50818290159399;
// N_GEN 1426 gidra.lst:1584 OBJECT 1343401610407447 [PROVED]
static const long long W_0805 = 50771430154786;
// N_GEN 1427 gidra.lst:1585 OBJECT 1342644503621042 [PROVED]
static const long long W_0806 = 50732691558159;
// N_GEN 1428 gidra.lst:1586 OBJECT 1342204003607417 [PROVED]
static const long long W_0807 = 37577342853165;
// N_GEN 1429 gidra.lst:1587 OBJECT 1042645013020055 [PROVED]
static const long long W_0808 = 44140906618914;
// N_GEN 1430 gidra.lst:1588 OBJECT 1202253303620042 [PROVED]
static const long long W_0809 = 50788829171471;
// N_GEN 1431 gidra.lst:1589 OBJECT 1343046207607417 [PROVED]
static const long long W_0810 = 43019183599931;
// N_GEN 1432 gidra.lst:1590 OBJECT 1162005712030473 [PROVED]
static const long long W_0811 = 16635031654183;
// N_GEN 1433 gidra.lst:1591 OBJECT 0362044511607447 [PROVED]
static const long long W_0812 = 35412577890848;
// N_GEN 1434 gidra.lst:1592 OBJECT 1003244210031040 [PROVED]
static const long long W_0813 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0814 = 54018578124591;
// N_GEN 1436 gidra.lst:1594 OBJECT 1422045612207457 [PROVED]
static const long long W_0815 = 52948611506480;
// N_GEN 1437 gidra.lst:1595 OBJECT 1402401713420460 [PROVED]
static const long long W_0816 = 35326341877519;
// N_GEN 1438 gidra.lst:1596 OBJECT 1002041603607417 [PROVED]
static const long long W_0817 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0819 = 46317683216143;
// N_GEN 1441 gidra.lst:1599 OBJECT 1242005503407417 [PROVED]
static const long long W_0820 = 37530198352127;
// N_GEN 1442 gidra.lst:1600 OBJECT 1042105611020377 [PROVED]
static const long long W_0821 = 47417079127039;
// N_GEN 1443 gidra.lst:1601 OBJECT 1262004612055777 [PROVED]
static const long long W_0822 = 37590177419007;
// N_GEN 1444 gidra.lst:1602 OBJECT 1043004513007377 [PROVED]
static const long long W_0823 = 46240138264831;
// N_GEN 1445 gidra.lst:1603 OBJECT 1240703701000377 [PROVED]
static const long long W_0824 = 37598717948671;
// N_GEN 1446 gidra.lst:1604 OBJECT 1043104216431377 [PROVED]
static const long long W_0825 = 2345809751072;
// N_GEN 1447 gidra.lst:1605 OBJECT 0042105512026040 [PROVED]
static const long long W_0826 = 49650443684623;
// N_GEN 1448 gidra.lst:1606 OBJECT 1322404503605417 [PROVED]
static const long long W_0827 = 54018578124576;
// N_GEN 1449 gidra.lst:1607 OBJECT 1422045612207440 [PROVED]
static const long long W_0828 = 53004864725009;
// N_GEN 1450 gidra.lst:1608 OBJECT 1403245010420021 [PROVED]
static const long long W_0829 = 2337270999074;
// N_GEN 1451 gidra.lst:1609 OBJECT 0042006015224042 [PROVED]
static const long long W_0830 = 16656489591313;
// N_GEN 1452 gidra.lst:1610 OBJECT 0362304411231021 [PROVED]
static const long long W_0831 = 43019183599904;
// N_GEN 1453 gidra.lst:1611 OBJECT 1162005712030440 [PROVED]
static const long long W_0832 = 49675845635855;
// N_GEN 1454 gidra.lst:1612 OBJECT 1322701710407417 [PROVED]
static const long long W_0833 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0834 = 16540177228643;
// N_GEN 1456 gidra.lst:1614 OBJECT 0360541730661543 [PROVED]
static const long long W_0835 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0836 = 16660952857343;
// N_GEN 1458 gidra.lst:1616 OBJECT 0362345613235377 [PROVED]
static const long long W_0837 = 580894433280;
// N_GEN 1459 gidra.lst:1617 OBJECT 0010350000320000 [PROVED]
static const long long W_0838 = 106496;
// N_GEN 1460 gidra.lst:1618 OBJECT 0000000000320000 [PROVED]
static const long long W_0839 = 31138619392;
// N_GEN 1461 gidra.lst:1619 OBJECT 0000350000320000 [PROVED]
static const long long W_0840 = 532206877690;
// N_GEN 1462 gidra.lst:1620 OBJECT 0007575200075772 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0841 = 36559030124544;
// N_GEN 1464 gidra.lst:1622 OBJECT 1024002000200000 [PROVED]
static const long long W_0842 = 35871650766855;
// N_GEN 1465 gidra.lst:1623 OBJECT 1012000500060007 [PROVED]
static const long long W_0843 = 35871661252615;
// N_GEN 1466 gidra.lst:1624 OBJECT 1012000550060007 [PROVED]
static const long long W_0844 = 17592187092992;
// N_GEN 1467 gidra.lst:1625 OBJECT 0400000004000000 [PROVED]
static const long long W_0845 = 9437184;
// N_GEN 1468 gidra.lst:1626 OBJECT 0000000044000000 [PROVED]
static const long long W_0846 = 222651037994852;
// N_GEN 1469 gidra.lst:1627 OBJECT 6247777401647544 [PROVED]
static const long long W_0847 = 216120674226036;
// N_GEN 1471 gidra.lst:1629 OBJECT 6110760401007564 [PROVED]
static const long long W_0848 = 221001917173626;
// N_GEN 1473 gidra.lst:1631 OBJECT 6220000461107572 [PROVED]
static const long long W_0849 = 4449230192644;
// N_GEN 1475 gidra.lst:1633 OBJECT 0100575262200004 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0850 = 216120523230187;
// N_GEN 1477 gidra.lst:1635 OBJECT 6110757301005753 [TESTED] N2 R: +РА/Х=075752
// +literal 00001 +extra 00000
static const long long W_0851 = 9895605129072;
// N_GEN 1479 gidra.lst:1638 OBJECT 0220000001647560 [PROVED]
static const long long W_0852 = 9895605129076;
// N_GEN 1480 gidra.lst:1642 OBJECT 0220000001647564 [PROVED]
static const long long W_0853 = 228695462248449;
// N_GEN 1481 gidra.lst:1643 OBJECT 6377751762400001 [PROVED]
static const long long W_0854 = 5014475246573;
// N_GEN 1483 gidra.lst:1645 OBJECT 0110760601005755 [TESTED] N2 R: +РА/Х=075752
// +literal 00003 +extra 00000
static const long long W_0855 = 211656002699264;
// N_GEN 1485 gidra.lst:1647 OBJECT 6010000066600000 [PROVED]
static const long long W_0856 = 4449229635585;
// N_GEN 1487 gidra.lst:1649 OBJECT 0100575260100001 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0857 = 622770577285;
// N_GEN 1489 gidra.lst:1651 OBJECT 0011040001157605 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0858 = 4449233936396;
// N_GEN 1491 gidra.lst:1653 OBJECT 0100575300420014 [TESTED] N2 L: +РА/Х=075752
// +literal 00001 +extra 00000
static const long long W_0859 = 760125590508;
// N_GEN 1493 gidra.lst:1655 OBJECT 0013037301005754 [TESTED] N2 L:
// +КОМАР/Е2=000373 +extra 30000
static const long long W_0860 = 2062255656820;
// N_GEN 1495 gidra.lst:1657 OBJECT 0036005001007564 [PROVED]
static const long long W_0861 = 211656005161240;
// N_GEN 1497 gidra.lst:1659 OBJECT 6010000100110430 [TESTED] N2 R:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0862 = 4449284448116;
// N_GEN 1499 gidra.lst:1661 OBJECT 0100575601157564 [TESTED] N2 L: +РА/Х=075752
// +literal 00004 +extra 00000
static const long long W_0863 = 4464417832820;
// N_GEN 1501 gidra.lst:1663 OBJECT 0100756402377564 [PROVED]
static const long long W_0864 = 222101365625061;
// N_GEN 1503 gidra.lst:1665 OBJECT 6240000100110345 [TESTED] N2 R:
// +КОМАР/Е24=000345 +extra 10000
static const long long W_0865 = 13191304662891;
// N_GEN 1505 gidra.lst:1667 OBJECT 0277752701647553 [PROVED]
static const long long W_0866 = 9895605129076;
// N_GEN 1507 gidra.lst:1670 OBJECT 0220000001647564 [PROVED]
static const long long W_0867 = 13741060587520;
// N_GEN 1508 gidra.lst:1671 OBJECT 0307752702200000 [PROVED]
static const long long W_0868 = 10905191369;
// N_GEN 1509 gidra.lst:1673 OBJECT 0000121200001711 [TESTED] N2 L:
// +КОМАР/ИПР=001212 +extra 00000
static const long long W_0869 = 35871835291648;
// N_GEN 1511 gidra.lst:1675 OBJECT 1012002000000000 [PROVED]
static const long long W_0870 = 37039881846784;
// N_GEN 1512 gidra.lst:1676 OBJECT 1033000500000000 [PROVED]
static const long long W_0871 = 37452383256576;
// N_GEN 1513 gidra.lst:1677 OBJECT 1041002000000000 [PROVED]
static const long long W_0872 = 38620429836292;
// N_GEN 1514 gidra.lst:1678 OBJECT 1062000500060004 [PROVED]
static const long long W_0873 = 36627565010945;
// N_GEN 1515 gidra.lst:1679 OBJECT 1025000500060001 [PROVED]
static const long long W_0874 = 38208123461637;
// N_GEN 1516 gidra.lst:1680 OBJECT 1054000550060005 [PROVED]
static const long long W_0875 = 532206877678;
// N_GEN 1517 gidra.lst:1681 OBJECT 0007575200075756 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0876 = 1099511627776;
// N_GEN 1519 gidra.lst:1683 OBJECT 0020000000000000 [PROVED]
static const long long W_0877 = 37039881846784;
// N_GEN 1520 gidra.lst:1684 OBJECT 1033000500000000 [PROVED]
static const long long W_0878 = 2199023255552;
// N_GEN 1521 gidra.lst:1685 OBJECT 0040000000000000 [PROVED]
static const long long W_0879 = 37452208144384;
// N_GEN 1522 gidra.lst:1686 OBJECT 1041000544000000 [PROVED]
static const long long W_0880 = 532206877675;
// N_GEN 1523 gidra.lst:1687 OBJECT 0007575200075753 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0881 = 1099521064960;
// N_GEN 1525 gidra.lst:1689 OBJECT 0020000044000000 [PROVED]
static const long long W_0882 = 56277765863227;
// N_GEN 1526 gidra.lst:1690 OBJECT 1462746017433473 [PROVED]
static const long long W_0883 = 16570691752719;
// N_GEN 1527 gidra.lst:1691 OBJECT 0361105214411417 [PROVED]
static const long long W_0884 = 0;
// N_GEN gidra.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 35871844847619;
// N_GEN 1529 gidra.lst:1693 OBJECT 1012002044350003 [PROVED]
static const long long W_0886 = 49616387058478;
// N_GEN 1530 gidra.lst:1694 OBJECT 1322006710025456 [PROVED]
static const long long W_0887 = 16707963064079;
// N_GEN 1531 gidra.lst:1695 OBJECT 0363104015007417 [PROVED]
static const long long W_0888 = 61745325418261;
// N_GEN 1532 gidra.lst:1696 OBJECT 1602406414023425 [PROVED]
static const long long W_0889 = 35365602405419;
// N_GEN 1533 gidra.lst:1697 OBJECT 1002506212626053 [PROVED]
static const long long W_0890 = 35339731741973;
// N_GEN 1534 gidra.lst:1698 OBJECT 1002205412026425 [PROVED]
static const long long W_0891 = 57347060670764;
// N_GEN 1535 gidra.lst:1699 OBJECT 1502404713420454 [PROVED]
static const long long W_0892 = 56277764805934;
// N_GEN 1536 gidra.lst:1700 OBJECT 1462746013412456 [PROVED]
static const long long W_0893 = 36468737323045;
// N_GEN 1537 gidra.lst:1701 OBJECT 1022541210430045 [PROVED]
static const long long W_0894 = 55113574916138;
// N_GEN 1538 gidra.lst:1702 OBJECT 1442004103420052 [PROVED]
static const long long W_0895 = 55036484856590;
// N_GEN 1539 gidra.lst:1703 OBJECT 1440705610225416 [PROVED]
static const long long W_0896 = 34359740421;
// N_GEN 1540 gidra.lst:1706 OBJECT 0000400000004005 [TESTED] N2 L:
// +КОМАР/НАЧТАФ=004000 +extra 00000
static const long long W_0897 = 34460403768;
// N_GEN 1542 gidra.lst:1708 OBJECT 0000400600004070 [TESTED] N2 L:
// +КОМАР/ШИФРЗ=004006 +extra 00000
static const long long W_0898 = 35316041835;
// N_GEN 1544 gidra.lst:1710 OBJECT 0000407100004153 [TESTED] N2 L:
// +КОМАР/АДМИН=004071 +extra 00000
static const long long W_0899 = 36171679902;
// N_GEN 1546 gidra.lst:1712 OBJECT 0000415400004236 [TESTED] N2 L:
// +КОМАР/УПРО=004154 +extra 00000
static const long long W_0900 = 37027318046;
// N_GEN 1548 gidra.lst:1714 OBJECT 0000423700004436 [TESTED] N2 L:
// +КОМАР/АТАФ=004237 +extra 00000
static const long long W_0901 = 2096896;
// N_GEN 1550 gidra.lst:1716 OBJECT 0000000007777400 [PROVED]
static const long long W_0902 = 13189844566016;
// N_GEN 1551 gidra.lst:1717 OBJECT 0277740000000000 [PROVED]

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
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "×")) return 0x14;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Щ^")) return 0xb9;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
    // === SECTION: ЗАДПОЛ ===
    // --- WORD 0000 @ 076000 ---
// GENERATED/FROM-LST gidra.lst:21 N_GEN 0032 КОМАНДА 07 010 0000 ЗАДПОЛ СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:22 N_GEN 0033 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500110475
    emit_word(W_0000, f);
    // === SECTION: D76001 ===
    // --- WORD 0001 @ 076001 ---
// GENERATED/FROM-LST gidra.lst:23 N_GEN 0034 КОМАНДА 07 000 0000 D76001 ЗП
// РАЯ4(М7)
// GENERATED/FROM-LST gidra.lst:24 N_GEN 0035 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217734102075
    emit_word(W_0001, f);
    // --- WORD 0002 @ 076002 ---
// GENERATED/FROM-LST gidra.lst:25 N_GEN 0036 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST gidra.lst:26 N_GEN 0037 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040034002075
    emit_word(W_0002, f);
    // --- WORD 0003 @ 076003 ---
// GENERATED/FROM-LST gidra.lst:27 N_GEN 0038 КОМАНДА 00 26 76042  ПО    G76042
// GENERATED/FROM-LST gidra.lst:28 N_GEN 0039 КОМАНДА 17 31 0000 ПВ ВЕРШИФ(М17)
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267604277172257
    emit_word(W_0003, f);
    // --- WORD 0004 @ 076004 ---
// GENERATED/FROM-LST gidra.lst:29 N_GEN 0040 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST gidra.lst:30 N_GEN 0041 КОМАНДА 14 24 77776  УИА   -2(М14)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000062477776
    emit_word(W_0004, f);
    // --- WORD 0005 @ 076005 ---
// GENERATED/FROM-LST gidra.lst:31 N_GEN 0042 КОМАНДА 11 24 00030  УИА   24(М11)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640003002200000
    // TEXT ‘^ _ ] 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: G76006 ===
    // --- WORD 0006 @ 076006 ---
// GENERATED/FROM-LST gidra.lst:33 N_GEN 0043 КОМАНДА 13 22 0000 G76006 МОДА
// ШИФПОЛ(М13)
// GENERATED/FROM-LST gidra.lst:34 N_GEN 0044 КОМАНДА 14 010 0002  СЧ    2(М14)
// GENERATED/N2 L: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5620000660100002
    // TEXT Щ^ _ 6 F^ 0^ 2
    emit_text_word(TEXT_01, f);
    // --- WORD 0007 @ 076007 ---
// GENERATED/FROM-LST gidra.lst:35 N_GEN 0045 КОМАНДА 11 036 0050 СДА 64-24(М11)
// GENERATED/FROM-LST gidra.lst:36 N_GEN 0046 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4436005000110400
    emit_word(W_0007, f);
    // --- WORD 0008 @ 076010 ---
// GENERATED/FROM-LST gidra.lst:37 N_GEN 0047 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST gidra.lst:38 N_GEN 0048 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240534122075
    emit_word(W_0008, f);
    // --- WORD 0009 @ 076011 ---
// GENERATED/FROM-LST gidra.lst:39 N_GEN 0049 КОМАНДА 00 26 76034  ПО    G76034
// GENERATED/FROM-LST gidra.lst:40 N_GEN 0050 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267603400102405
    // TEXT - ␤ ≠ _ 5^ 5
    emit_text_word(TEXT_02, f);
    // --- WORD 0010 @ 076012 ---
// GENERATED/FROM-LST gidra.lst:41 N_GEN 0051 КОМАНДА 00 27 76015  ПЕ    G76015
// GENERATED/FROM-LST gidra.lst:42 N_GEN 0052 КОМАНДА 05 35 76015 ПИНО
// G76015(М5)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277601527576015
    // TEXT - ␤^ , ° ␤^ ,
    emit_text_word(TEXT_03, f);
    // --- WORD 0011 @ 076013 ---
// GENERATED/FROM-LST gidra.lst:43 N_GEN 0053 КОМАНДА 14 044 0005  УИИ   М5(М14)
// GENERATED/FROM-LST gidra.lst:44 N_GEN 0054 КОМАНДА 11 044 0006  УИИ   М6(М11)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044000544440006
    // TEXT I^ F 5 (^ F 6
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 076014 ---
// GENERATED/FROM-LST gidra.lst:45 N_GEN 0055 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777702200000
    emit_word(W_0012, f);
    // === SECTION: G76015 ===
    // --- WORD 0013 @ 076015 ---
// GENERATED/FROM-LST gidra.lst:47 N_GEN 0056 КОМАНДА 11 25 77750 G76015 СЛИА
// -24(М11)
// GENERATED/FROM-LST gidra.lst:48 N_GEN 0057 КОМАНДА 11 34 76006 ПИО
// G76006(М11)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657775047476006
    emit_word(W_0013, f);
    // --- WORD 0014 @ 076016 ---
// GENERATED/FROM-LST gidra.lst:49 N_GEN 0058 КОМАНДА 11 24 00030  УИА   24(М11)
// GENERATED/FROM-LST gidra.lst:50 N_GEN 0059 КОМАНДА 14 37 76006 ЦИКЛ
// G76006(М14)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640003063776006
    // TEXT ‘^ _ ] ⩾^ ␤^ 6
    emit_text_word(TEXT_05, f);
    // --- WORD 0015 @ 076017 ---
// GENERATED/FROM-LST gidra.lst:51 N_GEN 0060 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST gidra.lst:52 N_GEN 0061 КОМАНДА 00 26  0000  ПО    НОРВЫХ
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217702670105
    emit_word(W_0015, f);
    // --- WORD 0016 @ 076020 ---
// GENERATED/FROM-LST gidra.lst:53 N_GEN 0062 КОМАНДА 05 34 0000 ПИО КОНКАТ(М5)
// GENERATED/FROM-LST gidra.lst:54 N_GEN 0063 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +РА/КОНКАТ=073711 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2747371134102075
    emit_word(W_0016, f);
    // --- WORD 0017 @ 076021 ---
// GENERATED/FROM-LST gidra.lst:55 N_GEN 0064 КОМАНДА 06 35 76022 ПИНО
// G76022(М6)
// GENERATED/FROM-LST gidra.lst:56 N_GEN 0065 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3357602200360130
    emit_word(W_0017, f);
    // === SECTION: G76022 ===
    // --- WORD 0018 @ 076022 ---
// GENERATED/FROM-LST gidra.lst:57 N_GEN 0066 КОМАНДА 13 22 0000 G76022 МОДА
// ШИФПОЛ(М13)
// GENERATED/FROM-LST gidra.lst:58 N_GEN 0067 КОМАНДА 05 015 0003  ИЛИ   3(М5)
// GENERATED/N2 L: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5620000624150003
    // TEXT Щ^ _ 6 ∨ ∨^ 3
    emit_text_word(TEXT_06, f);
    // --- WORD 0019 @ 076023 ---
// GENERATED/FROM-LST gidra.lst:59 N_GEN 0068 КОМАНДА 13 22 0000 МОДА
// ШИФПОЛ(М13)
// GENERATED/FROM-LST gidra.lst:60 N_GEN 0069 КОМАНДА 05 000 0003  ЗП    3(М5)
// GENERATED/N2 L: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5620000624000003
    // TEXT Щ^ _ 6 ∨ _ 3
    emit_text_word(TEXT_07, f);
    // === SECTION: G76024 ===
    // --- WORD 0020 @ 076024 ---
// GENERATED/FROM-LST gidra.lst:61 N_GEN 0070 КОМАНДА 05 25 00001 G76024 СЛИА
// 1(М5)
// GENERATED/FROM-LST gidra.lst:62 N_GEN 0071 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000100420005
    emit_word(W_0020, f);
    // --- WORD 0021 @ 076025 ---
// GENERATED/FROM-LST gidra.lst:63 N_GEN 0072 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST gidra.lst:64 N_GEN 0073 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600400005
    emit_word(W_0021, f);
    // --- WORD 0022 @ 076026 ---
// GENERATED/FROM-LST gidra.lst:65 N_GEN 0074 КОМАНДА 06 34 76027 ПИО G76027(М6)
// GENERATED/FROM-LST gidra.lst:66 N_GEN 0075 КОМАНДА 05 25 77776  СЛИА  -2(М5)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3347602726577776
    emit_word(W_0022, f);
    // === SECTION: G76027 ===
    // --- WORD 0023 @ 076027 ---
// GENERATED/FROM-LST gidra.lst:67 N_GEN 0076 КОМАНДА 00 010 0000 G76027 СЧ В3
// GENERATED/FROM-LST gidra.lst:68 N_GEN 0077 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047524360100
    emit_word(W_0023, f);
    // --- WORD 0024 @ 076030 ---
// GENERATED/FROM-LST gidra.lst:69 N_GEN 0078 КОМАНДА 13 011 0000 И ПРИПОЛ(М13)
// GENERATED/FROM-LST gidra.lst:70 N_GEN 0079 КОМАНДА 13 012 0000 НТЖ
// ПРИПОЛ(М13)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 10000
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5411000454120004
    // TEXT Р^ ⏨^ 4 Р^ А^ 4
    emit_text_word(TEXT_08, f);
    // --- WORD 0025 @ 076031 ---
// GENERATED/FROM-LST gidra.lst:71 N_GEN 0080 КОМАНДА 13 000 0000 ЗП ПРИПОЛ(М13)
// GENERATED/FROM-LST gidra.lst:72 N_GEN 0081 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000434102177
    emit_word(W_0025, f);
    // --- WORD 0026 @ 076032 ---
// GENERATED/FROM-LST gidra.lst:73 N_GEN 0082 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/FROM-LST gidra.lst:74 N_GEN 0083 КОМАНДА 13 015 0000 ИЛИ
// ПРИПОЛ(М13)
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2436010054150004
    emit_word(W_0026, f);
    // --- WORD 0027 @ 076033 ---
// GENERATED/FROM-LST gidra.lst:75 N_GEN 0084 КОМАНДА 13 000 0000 ЗП ПРИПОЛ(М13)
// GENERATED/FROM-LST gidra.lst:76 N_GEN 0085 КОМАНДА 00 30  0000  ПБ    ЗАПКПО
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +РА/ЗАПКПО=074103 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000403074103
    emit_word(W_0027, f);
    // === SECTION: G76034 ===
    // --- WORD 0028 @ 076034 ---
// GENERATED/FROM-LST gidra.lst:77 N_GEN 0086 КОМАНДА 14 044 0005 G76034 УИИ
// М5(М14)
// GENERATED/FROM-LST gidra.lst:78 N_GEN 0087 КОМАНДА 11 044 0006  УИИ   М6(М11)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044000544440006
    // TEXT I^ F 5 (^ F 6
    emit_text_word(TEXT_09, f);
    // --- WORD 0029 @ 076035 ---
// GENERATED/FROM-LST gidra.lst:81 N_GEN 0088 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST gidra.lst:82 N_GEN 0089 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2657777734102177
    emit_word(W_0029, f);
    // --- WORD 0030 @ 076036 ---
// GENERATED/FROM-LST gidra.lst:83 N_GEN 0090 КОМАНДА 00 27 76024  ПЕ    G76024
// GENERATED/FROM-LST gidra.lst:84 N_GEN 0091 КОМАНДА 00 010 0000  СЧ    Е48П25
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277602400100400
    // TEXT - ␤^ × _ 1^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0031 @ 076037 ---
// GENERATED/FROM-LST gidra.lst:85 N_GEN 0092 КОМАНДА 11 036 0100  СДА   64(М11)
// GENERATED/FROM-LST gidra.lst:86 N_GEN 0093 КОМАНДА 13 22 0000 МОДА
// ШИФПОЛ(М13)
// GENERATED/N2 R: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4436010056200006
    emit_word(W_0031, f);
    // --- WORD 0032 @ 076040 ---
// GENERATED/FROM-LST gidra.lst:87 N_GEN 0094 КОМАНДА 14 011 0002  И     2(М14)
// GENERATED/FROM-LST gidra.lst:88 N_GEN 0095 КОМАНДА 13 22 0000 МОДА
// ШИФПОЛ(М13)
// GENERATED/N2 R: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6011000256200006
    // TEXT F^ ⏨^ 2 Щ^ _ 6
    emit_text_word(TEXT_11, f);
    // --- WORD 0033 @ 076041 ---
// GENERATED/FROM-LST gidra.lst:89 N_GEN 0096 КОМАНДА 14 000 0002  ЗП    2(М14)
// GENERATED/FROM-LST gidra.lst:90 N_GEN 0097 КОМАНДА 00 30  0000  ПБ    ЗАПКПО
// GENERATED/N2 R: +РА/ЗАПКПО=074103 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000000203074103
    emit_word(W_0033, f);
    // === SECTION: G76042 ===
    // --- WORD 0034 @ 076042 ---
// GENERATED/FROM-LST gidra.lst:91 N_GEN 0098 КОМАНДА 00 010 0000 G76042 СЧ
// Е16Е15
// GENERATED/FROM-LST gidra.lst:92 N_GEN 0099 КОМАНДА 13 011 0000 И ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/Е16Е15=000454 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010045454110002
    // TEXT _ 1^ М Р^ ⏨^ 2
    emit_text_word(TEXT_12, f);
    // --- WORD 0035 @ 076043 ---
// GENERATED/FROM-LST gidra.lst:93 N_GEN 0100 КОМАНДА 13 012 0000 НТЖ ХОЗ(М13)
// GENERATED/FROM-LST gidra.lst:94 N_GEN 0101 КОМАНДА 13 000 0000 ЗП ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 20000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5412000254000002
    // TEXT Р^ А^ 2 Р^ _ 2
    emit_text_word(TEXT_13, f);
    // --- WORD 0036 @ 076044 ---
// GENERATED/FROM-LST gidra.lst:95 N_GEN 0102 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST gidra.lst:96 N_GEN 0103 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700360062
    emit_word(W_0036, f);
    // --- WORD 0037 @ 076045 ---
// GENERATED/FROM-LST gidra.lst:97 N_GEN 0104 КОМАНДА 13 015 0000 ИЛИ ХОЗ(М13)
// GENERATED/FROM-LST gidra.lst:98 N_GEN 0105 КОМАНДА 13 000 0000 ЗП ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 50000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5415000254000002
    // TEXT Р^ ∨^ 2 Р^ _ 2
    emit_text_word(TEXT_14, f);
    // --- WORD 0038 @ 076046 ---
// GENERATED/FROM-LST gidra.lst:99 N_GEN 0106 КОМАНДА 00 30  0000  ПБ    ЗАПКПО
// GENERATED/N2 L: +РА/ЗАПКПО=074103 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307410302200000
    emit_word(W_0038, f);
    // === SECTION: ЗАППОЛ ===
    // --- WORD 0039 @ 076047 ---
// GENERATED/FROM-LST gidra.lst:101 N_GEN 0107 КОМАНДА 00 015 0000 ЗАППОЛ ИЛИ
// Е12
// GENERATED/FROM-LST gidra.lst:102 N_GEN 0108 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 L: +КОМАР/Е12=000361 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015036134002047
    emit_word(W_0039, f);
    // --- WORD 0040 @ 076050 ---
// GENERATED/FROM-LST gidra.lst:104 N_GEN 0109 КОМАНДА 10 31 0000 ПВ ХОЗПАР(М10)
// GENERATED/N2 R: +АРФА/ХОЗПАР=072330 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043172330
    emit_word(W_0040, f);
    // --- WORD 0041 @ 076051 ---
// GENERATED/FROM-LST gidra.lst:105 N_GEN 0110 КОМАНДА 07 23 0000 МОД РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:106 N_GEN 0111 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630207506400000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 076052 ---
// GENERATED/FROM-LST gidra.lst:107 N_GEN 0112 КОМАНДА 13 010 0000 СЧ ХОЗ(М13)
// GENERATED/FROM-LST gidra.lst:108 N_GEN 0113 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000200110400
    // TEXT Р^ 0^ 2 _ ↑^ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0043 @ 076053 ---
// GENERATED/FROM-LST gidra.lst:109 N_GEN 0114 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/FROM-LST gidra.lst:110 N_GEN 0115 КОМАНДА 13 010 0000 СЧ ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400225354100002
    emit_word(W_0043, f);
    // --- WORD 0044 @ 076054 ---
// GENERATED/FROM-LST gidra.lst:111 N_GEN 0116 КОМАНДА 00 011 0000  И     Е16Е15
// GENERATED/FROM-LST gidra.lst:112 N_GEN 0117 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/N2 L: +КОМАР/Е16Е15=000454 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045400360102
    emit_word(W_0044, f);
    // --- WORD 0045 @ 076055 ---
// GENERATED/FROM-LST gidra.lst:113 N_GEN 0118 КОМАНДА 07 015 0000 ИЛИ ИМЯ(М7)
// GENERATED/FROM-LST gidra.lst:114 N_GEN 0119 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 50000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415225334002253
    emit_word(W_0045, f);
    // --- WORD 0046 @ 076056 ---
// GENERATED/FROM-LST gidra.lst:115 N_GEN 0120 КОМАНДА 13 010 0000 СЧ
// ПРИПОЛ(М13)
// GENERATED/FROM-LST gidra.lst:116 N_GEN 0121 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000400110463
    emit_word(W_0046, f);
    // --- WORD 0047 @ 076057 ---
// GENERATED/FROM-LST gidra.lst:117 N_GEN 0122 КОМАНДА 07 015 0000 ИЛИ ИМЯ(М7)
// GENERATED/FROM-LST gidra.lst:118 N_GEN 0123 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 50000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415225334002253
    emit_word(W_0047, f);
    // --- WORD 0048 @ 076060 ---
// GENERATED/FROM-LST gidra.lst:119 N_GEN 0124 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST gidra.lst:120 N_GEN 0125 КОМАНДА 10 24 77776 УИА -2(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000042477776
    emit_word(W_0048, f);
    // --- WORD 0049 @ 076061 ---
// GENERATED/FROM-LST gidra.lst:122 N_GEN 0126 КОМАНДА 17 31 0000 ПВ ЗПОЗУ(М17)
// GENERATED/N2 R: +АРФА/ЗПОЗУ=072533 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172533
    emit_word(W_0049, f);
    // === SECTION: G76062 ===
    // --- WORD 0050 @ 076062 ---
// GENERATED/FROM-LST gidra.lst:123 N_GEN 0127 КОМАНДА 01 25 00001 G76062 СЛИА
// 1(М1)
// GENERATED/FROM-LST gidra.lst:124 N_GEN 0128 КОМАНДА 13 22 0000 МОДА
// ШИФПОЛ(М13)
// GENERATED/N2 R: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0650000156200006
    emit_word(W_0050, f);
    // --- WORD 0051 @ 076063 ---
// GENERATED/FROM-LST gidra.lst:125 N_GEN 0129 КОМАНДА 10 010 0002  СЧ    2(М10)
// GENERATED/FROM-LST gidra.lst:126 N_GEN 0130 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000234002253
    emit_word(W_0051, f);
    // --- WORD 0052 @ 076064 ---
// GENERATED/FROM-LST gidra.lst:128 N_GEN 0131 КОМАНДА 17 31 0000 ПВ ЗПОЗУ(М17)
// GENERATED/N2 R: +АРФА/ЗПОЗУ=072533 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172533
    emit_word(W_0052, f);
    // --- WORD 0053 @ 076065 ---
// GENERATED/FROM-LST gidra.lst:129 N_GEN 0132 КОМАНДА 10 37 76062 ЦИКЛ
// G76062(М10)
// GENERATED/FROM-LST gidra.lst:130 N_GEN 0133 КОМАНДА 00 30  0000  ПБ    НОРВЫХ
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4377606203070105
    emit_word(W_0053, f);
    // === SECTION: ЗАПСВЕ ===
    // --- WORD 0054 @ 076066 ---
// GENERATED/FROM-LST gidra.lst:131 N_GEN 0134 КОМАНДА 07 010 0000 ЗАПСВЕ СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:132 N_GEN 0135 КОМАНДА 00 26 76140  ПО    G76147
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207502676140
    emit_word(W_0054, f);
    // --- WORD 0055 @ 076067 ---
// GENERATED/FROM-LST gidra.lst:133 N_GEN 0136 КОМАНДА 00 010 0000  СЧ    ЕПОЛИМ
// GENERATED/FROM-LST gidra.lst:134 N_GEN 0137 КОМАНДА 16 31 0000 ПВ ЗАНРЕС(М16)
// GENERATED/N2 L: +КОМАР/ЕПОЛИМ=000346 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАНРЕС=070206 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034673170206
    emit_word(W_0055, f);
    // --- WORD 0056 @ 076070 ---
// GENERATED/FROM-LST gidra.lst:135 N_GEN 0138 КОМАНДА 16 24 0000 УИА
// -LСВЯЗ+1(М16)
// GENERATED/N2 L: -КОМАР/LСВЯЗ=000015 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247776402200000
    emit_word(W_0056, f);
    // === SECTION: G76071 ===
    // --- WORD 0057 @ 076071 ---
// GENERATED/FROM-LST gidra.lst:137 N_GEN 0139 КОМАНДА 16 22 0000 G76071 МОДА
// LСВЯЗ-1(М16)
// GENERATED/FROM-LST gidra.lst:138 N_GEN 0140 КОМАНДА 13 010 0000 СЧ ГК(М13)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 -literal 00001 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7220001454100000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 076072 ---
// GENERATED/FROM-LST gidra.lst:139 N_GEN 0141 КОМАНДА 16-00000001 ЗП
// ПОЛИМ+LСВЯЗ-1(М16)
// GENERATED/FROM-LST gidra.lst:140 N_GEN 0142 КОМАНДА 16 37 76071 ЦИКЛ
// G76071(М16)
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000243073776071
    emit_word(W_0058, f);
    // --- WORD 0059 @ 076073 ---
// GENERATED/FROM-LST gidra.lst:141 N_GEN 0143 КОМАНДА 00 010 0000  СЧ    АДМИНТ
// GENERATED/FROM-LST gidra.lst:142 N_GEN 0144 КОМАНДА 00 012 0000  НТЖ   АДМАРХ
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМАРХ=000605 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204200120605
    emit_word(W_0059, f);
    // --- WORD 0060 @ 076074 ---
// GENERATED/FROM-LST gidra.lst:143 N_GEN 0145 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST gidra.lst:146 N_GEN 0146 КОМАНДА 00 26 76116  ПО    G76116
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002676116
    emit_word(W_0060, f);
    // --- WORD 0061 @ 076075 ---
// GENERATED/FROM-LST gidra.lst:147 N_GEN 0147 КОМАНДА 00 010 0000  СЧ    ШИФРЗТ
// GENERATED/FROM-LST gidra.lst:148 N_GEN 0148 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100002405
    emit_word(W_0061, f);
    // --- WORD 0062 @ 076076 ---
// GENERATED/FROM-LST gidra.lst:149 N_GEN 0149 КОМАНДА 13 010 0000 СЧ ХОЗ(М13)
// GENERATED/FROM-LST gidra.lst:150 N_GEN 0150 КОМАНДА 17 31 0000 ПВ ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000277172265
    emit_word(W_0062, f);
    // --- WORD 0063 @ 076077 ---
// GENERATED/FROM-LST gidra.lst:151 N_GEN 0151 КОМАНДА 00 26 76111  ПО    G76111
// GENERATED/FROM-LST gidra.lst:152 N_GEN 0152 КОМАНДА 13 010 0000 СЧ
// БОББЮД(М13)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267611154100005
    emit_word(W_0063, f);
    // --- WORD 0064 @ 076100 ---
// GENERATED/FROM-LST gidra.lst:153 N_GEN 0153 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST gidra.lst:154 N_GEN 0154 КОМАНДА 00 010 0000  СЧ    АДМИНТ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102042
    emit_word(W_0064, f);
    // --- WORD 0065 @ 076101 ---
// GENERATED/FROM-LST gidra.lst:156 N_GEN 0155 КОМАНДА 17 31 0000 ПВ ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0065, f);
    // --- WORD 0066 @ 076102 ---
// GENERATED/FROM-LST gidra.lst:157 N_GEN 0156 КОМАНДА 00 26 76105  ПО    G76105
// GENERATED/FROM-LST gidra.lst:158 N_GEN 0157 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267610500100000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 076103 ---
// GENERATED/FROM-LST gidra.lst:159 N_GEN 0158 КОМАНДА 00 000 0000 ЗП
// ПОЛИМ+СЛСЛОВ
// GENERATED/FROM-LST gidra.lst:160 N_GEN 0159 КОМАНДА 00 000 0000 ЗП ПОЛИМ+ДАТЫ
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/СЛСЛОВ=000011 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000242500002426
    emit_word(W_0067, f);
    // --- WORD 0068 @ 076104 ---
// GENERATED/FROM-LST gidra.lst:161 N_GEN 0160 КОМАНДА 00 000 0000 ЗП
// ПОЛИМ+ПОСЗОН
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ПОСЗОН=000013 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000242702200000
    emit_word(W_0068, f);
    // === SECTION: G76105 ===
    // --- WORD 0069 @ 076105 ---
// GENERATED/FROM-LST gidra.lst:163 N_GEN 0161 КОМАНДА 00 000 0000 G76105 ЗП
// ПОЛИМ+ШИФПОЛ
// GENERATED/FROM-LST gidra.lst:164 N_GEN 0162 КОМАНДА 00+00000001 ЗП
// ПОЛИМ+ШИФПОЛ+1
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000242200002423
    emit_word(W_0069, f);
    // --- WORD 0070 @ 076106 ---
// GENERATED/FROM-LST gidra.lst:165 N_GEN 0163 КОМАНДА 00+00000002 ЗП
// ПОЛИМ+ШИФПОЛ+2
// GENERATED/FROM-LST gidra.lst:166 N_GEN 0164 КОМАНДА 00 000 0000 ЗП
// ПОЛИМ+ПРИПОЛ
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000242400002420
    emit_word(W_0070, f);
    // --- WORD 0071 @ 076107 ---
// GENERATED/FROM-LST gidra.lst:167 N_GEN 0165 КОМАНДА 00 010 0000 СЧ ПОЛИМ+ХОЗ
// GENERATED/FROM-LST gidra.lst:168 N_GEN 0166 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241600110377
    emit_word(W_0071, f);
    // --- WORD 0072 @ 076110 ---
// GENERATED/FROM-LST gidra.lst:169 N_GEN 0167 КОМАНДА 00 000 0000 ЗП ПОЛИМ+ХОЗ
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241602200000
    emit_word(W_0072, f);
    // === SECTION: G76111 ===
    // --- WORD 0073 @ 076111 ---
// GENERATED/FROM-LST gidra.lst:171 N_GEN 0168 КОМАНДА 00 010 0000 G76111 СЧ
// ПОЛИМ+ПРИПОЛ
// GENERATED/FROM-LST gidra.lst:172 N_GEN 0169 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010242000110463
    emit_word(W_0073, f);
    // --- WORD 0074 @ 076112 ---
// GENERATED/FROM-LST gidra.lst:173 N_GEN 0170 КОМАНДА 00 000 0000 ЗП
// ПОЛИМ+ПРИПОЛ
// GENERATED/FROM-LST gidra.lst:174 N_GEN 0171 КОМАНДА 00 010 0000 СЧ
// ПОЛИМ+БОББЮД
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000242000102421
    emit_word(W_0074, f);
    // --- WORD 0075 @ 076113 ---
// GENERATED/FROM-LST gidra.lst:175 N_GEN 0172 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST gidra.lst:176 N_GEN 0173 КОМАНДА 00 000 0000 ЗП
// ПОЛИМ+БОББЮД
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040000002421
    emit_word(W_0075, f);
    // --- WORD 0076 @ 076114 ---
// GENERATED/FROM-LST gidra.lst:177 N_GEN 0174 КОМАНДА 00 010 0000 СЧ ПОЛИМ+ДАТЫ
// GENERATED/FROM-LST gidra.lst:178 N_GEN 0175 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П16=000376 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010242600110376
    emit_word(W_0076, f);
    // --- WORD 0077 @ 076115 ---
// GENERATED/FROM-LST gidra.lst:179 N_GEN 0176 КОМАНДА 00 000 0000 ЗП ПОЛИМ+ДАТЫ
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000242602200000
    emit_word(W_0077, f);
    // === SECTION: G76116 ===
    // --- WORD 0078 @ 076116 ---
// GENERATED/FROM-LST gidra.lst:181 N_GEN 0177 КОМАНДА 00 010 0000 G76116 СЧ
// ПОЛИМ+ПАРДЛ
// GENERATED/FROM-LST gidra.lst:182 N_GEN 0178 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241700110430
    emit_word(W_0078, f);
    // --- WORD 0079 @ 076117 ---
// GENERATED/FROM-LST gidra.lst:183 N_GEN 0179 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST gidra.lst:184 N_GEN 0180 КОМАНДА 00 010 0000 СЧ
// ПОЛИМ+ПАРДЛ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400102417
    emit_word(W_0079, f);
    // --- WORD 0080 @ 076120 ---
// GENERATED/FROM-LST gidra.lst:185 N_GEN 0181 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST gidra.lst:186 N_GEN 0182 КОМАНДА 00 26 76123  ПО    G76123
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040402676123
    emit_word(W_0080, f);
    // --- WORD 0081 @ 076121 ---
// GENERATED/FROM-LST gidra.lst:187 N_GEN 0183 КОМАНДА 00 010 0000  СЧ    Е37
// GENERATED/FROM-LST gidra.lst:188 N_GEN 0184 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е37=000330 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010033000152404
    emit_word(W_0081, f);
    // --- WORD 0082 @ 076122 ---
// GENERATED/FROM-LST gidra.lst:189 N_GEN 0185 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240402200000
    emit_word(W_0082, f);
    // === SECTION: G76123 ===
    // --- WORD 0083 @ 076123 ---
// GENERATED/FROM-LST gidra.lst:191 N_GEN 0186 КОМАНДА 00 010 0000 G76123 СЧ
// ПОЛИМ+ПАРДЛ
// GENERATED/FROM-LST gidra.lst:192 N_GEN 0187 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241700110416
    emit_word(W_0083, f);
    // --- WORD 0084 @ 076124 ---
// GENERATED/FROM-LST gidra.lst:193 N_GEN 0188 КОМАНДА 00 26 76126  ПО    G76126
// GENERATED/FROM-LST gidra.lst:194 N_GEN 0189 КОМАНДА 00 010 0000  СЧ    Е25
// GENERATED/N2 R: +КОМАР/Е25=000344 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267612600100344
    emit_word(W_0084, f);
    // --- WORD 0085 @ 076125 ---
// GENERATED/FROM-LST gidra.lst:195 N_GEN 0190 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST gidra.lst:196 N_GEN 0191 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400002404
    emit_word(W_0085, f);
    // === SECTION: G76126 ===
    // --- WORD 0086 @ 076126 ---
// GENERATED/FROM-LST gidra.lst:197 N_GEN 0192 КОМАНДА 00 010 0000 G76126 СЧ РАБ
// GENERATED/FROM-LST gidra.lst:198 N_GEN 0193 КОМАНДА 00 000 0000 ЗП
// ПОЛИМ+ПАРДЛ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400002417
    emit_word(W_0086, f);
    // --- WORD 0087 @ 076127 ---
// GENERATED/FROM-LST gidra.lst:199 N_GEN 0194 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST gidra.lst:200 N_GEN 0195 КОМАНДА 17 31 0000 ПВ ДАЙНКВ(М17)
// GENERATED/N2 R: +АРФА/ДАЙНКВ=071650 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001377171650
    emit_word(W_0087, f);
    // --- WORD 0088 @ 076130 ---
// GENERATED/FROM-LST gidra.lst:201 N_GEN 0196 КОМАНДА 16-01000001 СЧ
// ГК+LКВА-1(М16)
// GENERATED/FROM-LST gidra.lst:202 N_GEN 0197 КОМАНДА 00 000 0000 ЗП
// ПОЛИМ+LСВЯЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000100002431
    emit_word(W_0088, f);
    // === SECTION: G76140 ===
    // --- WORD 0089 @ 076131 ---
// GENERATED/FROM-LST gidra.lst:205 N_GEN 0200 КОМАНДА 07 044 0015 G76140 УИИ
// М15(М7)
// GENERATED/FROM-LST gidra.lst:206 N_GEN 0201 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3444001536300777
    emit_word(W_0089, f);
    // --- WORD 0090 @ 076132 ---
// GENERATED/FROM-LST gidra.lst:207 N_GEN 0202 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST gidra.lst:208 N_GEN 0203 КОМАНДА 16 24 0000 УИА ПОЛИМ(М16)
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3640000072402414
    emit_word(W_0090, f);
    // --- WORD 0091 @ 076133 ---
// GENERATED/FROM-LST gidra.lst:211 N_GEN 0204 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST gidra.lst:212 N_GEN 0205 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360061
    emit_word(W_0091, f);
    // --- WORD 0092 @ 076134 ---
// GENERATED/FROM-LST gidra.lst:213 N_GEN 0206 КОМАНДА 00 015 0000  ИЛИ   Е32
// GENERATED/FROM-LST gidra.lst:214 N_GEN 0207 КОМАНДА 00 015 0000  ИЛИ   Е33
// GENERATED/N2 L: +КОМАР/Е32=000335 +extra 50000
// GENERATED/N2 R: +КОМАР/Е33=000334 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033500150334
    emit_word(W_0092, f);
    // --- WORD 0093 @ 076135 ---
// GENERATED/FROM-LST gidra.lst:215 N_GEN 0208 КОМАНДА 00 015 0000  ИЛИ   Е34
// GENERATED/FROM-LST gidra.lst:216 N_GEN 0209 КОМАНДА 15 015 0000 ИЛИ РАЯ1(М15)
// GENERATED/N2 L: +КОМАР/Е34=000333 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033364152075
    emit_word(W_0093, f);
    // --- WORD 0094 @ 076136 ---
// GENERATED/FROM-LST gidra.lst:218 N_GEN 0210 КОМАНДА 00 062 0104  Э62   ’104’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620104
    emit_word(W_0094, f);
    // --- WORD 0095 @ 076137 ---
// GENERATED/FROM-LST gidra.lst:219 N_GEN 0211 КОМАНДА 15 044 0007 УИИ М7(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000702200000
    emit_word(W_0095, f);
    // === SECTION: G76147 ===
    // --- WORD 0096 @ 076140 ---
// GENERATED/FROM-LST gidra.lst:221 N_GEN 0212 КОМАНДА 13 010 0000 G76147 СЧ
// ПАРДЛ(М13)
// GENERATED/FROM-LST gidra.lst:222 N_GEN 0213 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000300110453
    emit_word(W_0096, f);
    // --- WORD 0097 @ 076141 ---
// GENERATED/FROM-LST gidra.lst:223 N_GEN 0214 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST gidra.lst:224 N_GEN 0215 КОМАНДА 13 010 0000 СЧ ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240454100002
    emit_word(W_0097, f);
    // --- WORD 0098 @ 076142 ---
// GENERATED/FROM-LST gidra.lst:225 N_GEN 0216 КОМАНДА 00 011 0000  И     Е17
// GENERATED/FROM-LST gidra.lst:226 N_GEN 0217 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035400152404
    emit_word(W_0098, f);
    // --- WORD 0099 @ 076143 ---
// GENERATED/FROM-LST gidra.lst:227 N_GEN 0218 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST gidra.lst:228 N_GEN 0219 КОМАНДА 13 010 0000 СЧ ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240454100002
    emit_word(W_0099, f);
    // --- WORD 0100 @ 076144 ---
// GENERATED/FROM-LST gidra.lst:229 N_GEN 0220 КОМАНДА 00 011 0000  И     Е24П21
// GENERATED/FROM-LST gidra.lst:230 N_GEN 0221 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/N2 L: +КОМАР/Е24П21=000436 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600360102
    emit_word(W_0100, f);
    // --- WORD 0101 @ 076145 ---
// GENERATED/FROM-LST gidra.lst:231 N_GEN 0222 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST gidra.lst:232 N_GEN 0223 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400002404
    emit_word(W_0101, f);
    // --- WORD 0102 @ 076146 ---
// GENERATED/FROM-LST gidra.lst:233 N_GEN 0224 КОМАНДА 13 010 0000 СЧ
// БОББЮД(М13)
// GENERATED/FROM-LST gidra.lst:234 N_GEN 0225 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000500110400
    emit_word(W_0102, f);
    // --- WORD 0103 @ 076147 ---
// GENERATED/FROM-LST gidra.lst:235 N_GEN 0226 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST gidra.lst:236 N_GEN 0227 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400002404
    emit_word(W_0103, f);
    // --- WORD 0104 @ 076150 ---
// GENERATED/FROM-LST gidra.lst:237 N_GEN 0228 КОМАНДА 13 010 0000 СЧ ПАРДЛ(М13)
// GENERATED/FROM-LST gidra.lst:238 N_GEN 0229 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000300110404
    emit_word(W_0104, f);
    // --- WORD 0105 @ 076151 ---
// GENERATED/FROM-LST gidra.lst:239 N_GEN 0230 КОМАНДА 00 26 76153  ПО    G76162
// GENERATED/FROM-LST gidra.lst:240 N_GEN 0231 КОМАНДА 00 010 0000  СЧ    Е24
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267615300100345
    emit_word(W_0105, f);
    // --- WORD 0106 @ 076152 ---
// GENERATED/FROM-LST gidra.lst:241 N_GEN 0232 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST gidra.lst:242 N_GEN 0233 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400002404
    emit_word(W_0106, f);
    // === SECTION: G76162 ===
    // --- WORD 0107 @ 076153 ---
// GENERATED/FROM-LST gidra.lst:243 N_GEN 0234 КОМАНДА 13 010 0000 G76162 СЧ
// ПАРДЛ(М13)
// GENERATED/FROM-LST gidra.lst:244 N_GEN 0235 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000300110416
    emit_word(W_0107, f);
    // --- WORD 0108 @ 076154 ---
// GENERATED/FROM-LST gidra.lst:245 N_GEN 0236 КОМАНДА 00 26 76155  ПО    G76164
// GENERATED/FROM-LST gidra.lst:246 N_GEN 0237 КОМАНДА 00 010 0000  СЧ    Е23
// GENERATED/N2 R: +КОМАР/Е23=000346 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267615500100346
    emit_word(W_0108, f);
    // === SECTION: G76164 ===
    // --- WORD 0109 @ 076155 ---
// GENERATED/FROM-LST gidra.lst:247 N_GEN 0238 КОМАНДА 00 015 0000 G76164 ИЛИ
// РАБ
// GENERATED/FROM-LST gidra.lst:248 N_GEN 0239 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240403070104
    emit_word(W_0109, f);
    // === SECTION: ВОПИМЯ ===
    // --- WORD 0110 @ 076156 ---
// GENERATED/FROM-LST gidra.lst:249 N_GEN 0240 КОМАНДА 00 042 0015 ВОПИМЯ СЧИ
// М15
// GENERATED/FROM-LST gidra.lst:250 N_GEN 0241 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500110457
    emit_word(W_0110, f);
    // --- WORD 0111 @ 076157 ---
// GENERATED/FROM-LST gidra.lst:251 N_GEN 0242 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST gidra.lst:252 N_GEN 0243 КОМАНДА 16 010 0000 СЧ ГК+1(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001670100000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 076160 ---
// GENERATED/FROM-LST gidra.lst:253 N_GEN 0244 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:254 N_GEN 0245 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222534102075
    emit_word(W_0112, f);
    // --- WORD 0113 @ 076161 ---
// GENERATED/FROM-LST gidra.lst:255 N_GEN 0246 КОМАНДА 00 26 76216  ПО    G76225
// GENERATED/FROM-LST gidra.lst:256 N_GEN 0247 КОМАНДА 00 010 0000  СЧ    ЕПОЛИМ
// GENERATED/N2 R: +КОМАР/ЕПОЛИМ=000346 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267621600100346
    emit_word(W_0113, f);
    // --- WORD 0114 @ 076162 ---
// GENERATED/FROM-LST gidra.lst:258 N_GEN 0248 КОМАНДА 16 31 0000 ПВ ЗАНРЕС(М16)
// GENERATED/N2 R: +АРФА/ЗАНРЕС=070206 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170206
    emit_word(W_0114, f);
    // === SECTION: D76172 ===
    // --- WORD 0115 @ 076163 ---
// GENERATED/FROM-LST gidra.lst:259 N_GEN 0249 КОМАНДА 07 010 0000 D76172 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST gidra.lst:260 N_GEN 0250 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170731
    emit_word(W_0115, f);
    // --- WORD 0116 @ 076164 ---
// GENERATED/FROM-LST gidra.lst:261 N_GEN 0251 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/FROM-LST gidra.lst:262 N_GEN 0252 КОМАНДА 00 021 0000  РЗБ   П017
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/П017=000512 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200210512
    emit_word(W_0116, f);
    // --- WORD 0117 @ 076165 ---
// GENERATED/FROM-LST gidra.lst:263 N_GEN 0253 КОМАНДА 00 000 0000 ЗП ПОЛИМ+14
// GENERATED/FROM-LST gidra.lst:264 N_GEN 0254 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +literal 00016 +extra 00000
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000243200100375
    emit_word(W_0117, f);
    // --- WORD 0118 @ 076166 ---
// GENERATED/FROM-LST gidra.lst:265 N_GEN 0255 КОМАНДА 00 000 0000 ЗП ПОЛИМ+15
// GENERATED/FROM-LST gidra.lst:266 N_GEN 0256 КОМАНДА 01 24 00016  УИА   14(М1)
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000243306400016
    emit_word(W_0118, f);
    // --- WORD 0119 @ 076167 ---
// GENERATED/FROM-LST gidra.lst:267 N_GEN 0257 КОМАНДА 02 24 00002  УИА   2(М2)
// GENERATED/FROM-LST gidra.lst:268 N_GEN 0258 КОМАНДА 03 24 0000 УИА ДРОБЬ(М3)
// GENERATED/N2 R: +КОМАР/ДРОБЬ=000623 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240000216400623
    emit_word(W_0119, f);
    // === SECTION: G76177 ===
    // --- WORD 0120 @ 076170 ---
// GENERATED/FROM-LST gidra.lst:269 N_GEN 0259 КОМАНДА 01 25 77776 G76177 СЛИА
// -2(М1)
// GENERATED/FROM-LST gidra.lst:270 N_GEN 0260 КОМАНДА 15 010 0000 СЧ ГК(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0657777664100000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 076171 ---
// GENERATED/FROM-LST gidra.lst:271 N_GEN 0261 КОМАНДА 01 000 0000 ЗП ПОЛИМ(М1)
// GENERATED/FROM-LST gidra.lst:272 N_GEN 0262 КОМАНДА 15 010 0000 СЧ ГК+1(М15)
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400241464100000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 076172 ---
// GENERATED/FROM-LST gidra.lst:273 N_GEN 0263 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST gidra.lst:276 N_GEN 0264 КОМАНДА 03 015 0000  ИЛИ   0(М3)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040014150000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 076173 ---
// GENERATED/FROM-LST gidra.lst:277 N_GEN 0265 КОМАНДА 01 000 0000 ЗП
// ПОЛИМ+1(М1)
// GENERATED/FROM-LST gidra.lst:278 N_GEN 0266 КОМАНДА 03 24 0000 УИА ТЧК(М3)
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ТЧК=000622 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400241516400622
    emit_word(W_0123, f);
    // --- WORD 0124 @ 076174 ---
// GENERATED/FROM-LST gidra.lst:279 N_GEN 0267 КОМАНДА 02 25 00002  СЛИА  2(М2)
// GENERATED/FROM-LST gidra.lst:280 N_GEN 0268 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000200420015
    emit_word(W_0124, f);
    // --- WORD 0125 @ 076175 ---
// GENERATED/FROM-LST gidra.lst:282 N_GEN 0269 КОМАНДА 17 31 0000 ПВ ДАЙНКВ(М17)
// GENERATED/N2 R: +АРФА/ДАЙНКВ=071650 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077171650
    emit_word(W_0125, f);
    // --- WORD 0126 @ 076176 ---
// GENERATED/FROM-LST gidra.lst:283 N_GEN 0270 КОМАНДА 16-01000001 СЧ
// ГК+LКВА-1(М16)
// GENERATED/FROM-LST gidra.lst:284 N_GEN 0271 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000100360130
    emit_word(W_0126, f);
    // --- WORD 0127 @ 076177 ---
// GENERATED/FROM-LST gidra.lst:285 N_GEN 0272 КОМАНДА 00 26 76203  ПО    G76212
// GENERATED/FROM-LST gidra.lst:286 N_GEN 0273 КОМАНДА 13 31 0000 ПВ ДАЙГКО(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКО=071647 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267620357171647
    emit_word(W_0127, f);
    // --- WORD 0128 @ 076200 ---
// GENERATED/FROM-LST gidra.lst:287 N_GEN 0274 КОМАНДА 01 35 76170 ПИНО
// G76177(М1)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0757617002200000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 076201 ---
// GENERATED/FROM-LST gidra.lst:290 N_GEN 0276 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST gidra.lst:291 N_GEN 0277 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0129, f);
    // --- WORD 0130 @ 076202 ---
// GENERATED/FROM-LST gidra.lst:292 N_GEN 0278 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST gidra.lst:293 N_GEN 0279 КОМАНДА 00 00 77406 КОНК
// А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0130, f);
    // === SECTION: G76212 ===
    // --- WORD 0131 @ 076203 ---
// GENERATED/FROM-LST gidra.lst:294 N_GEN 0280 КОМАНДА 00 010 0000 G76212 СЧ
// ЕПОЛИМ
// GENERATED/FROM-LST gidra.lst:295 N_GEN 0281 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕПОЛИМ=000346 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034600151717
    emit_word(W_0131, f);
    // --- WORD 0132 @ 076204 ---
// GENERATED/FROM-LST gidra.lst:296 N_GEN 0282 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST gidra.lst:297 N_GEN 0283 КОМАНДА 01 25 0000 СЛИА ПОЛИМ(М1)
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000171706502414
    emit_word(W_0132, f);
    // --- WORD 0133 @ 076205 ---
// GENERATED/FROM-LST gidra.lst:298 N_GEN 0284 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST gidra.lst:299 N_GEN 0285 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360061
    emit_word(W_0133, f);
    // --- WORD 0134 @ 076206 ---
// GENERATED/FROM-LST gidra.lst:300 N_GEN 0286 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:301 N_GEN 0287 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415207534002075
    emit_word(W_0134, f);
    // --- WORD 0135 @ 076207 ---
// GENERATED/FROM-LST gidra.lst:302 N_GEN 0288 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST gidra.lst:303 N_GEN 0289 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360042
    emit_word(W_0135, f);
    // --- WORD 0136 @ 076210 ---
// GENERATED/FROM-LST gidra.lst:304 N_GEN 0290 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:305 N_GEN 0291 КОМАНДА 07 044 0015 УИИ М15(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415207534440015
    emit_word(W_0136, f);
    // --- WORD 0137 @ 076211 ---
// GENERATED/FROM-LST gidra.lst:306 N_GEN 0292 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST gidra.lst:307 N_GEN 0293 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077736400000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 076212 ---
// GENERATED/FROM-LST gidra.lst:309 N_GEN 0294 КОМАНДА 00 062 0104  Э62   ’104’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620104
    emit_word(W_0138, f);
    // --- WORD 0139 @ 076213 ---
// GENERATED/FROM-LST gidra.lst:310 N_GEN 0295 КОМАНДА 15 044 0007 УИИ М7(М15)
// GENERATED/FROM-LST gidra.lst:311 N_GEN 0296 КОМАНДА 00 012 0000  НТЖ   Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6444000700120456
    emit_word(W_0139, f);
    // --- WORD 0140 @ 076214 ---
// GENERATED/FROM-LST gidra.lst:312 N_GEN 0297 КОМАНДА 00 26 76216  ПО    G76225
// GENERATED/FROM-LST gidra.lst:313 N_GEN 0298 КОМАНДА 15 24 0000 УИА ИСВЧЛ(М15)
// GENERATED/N2 R: +АРФА/ИСВЧЛ=000071 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267621666400071
    emit_word(W_0140, f);
    // --- WORD 0141 @ 076215 ---
// GENERATED/FROM-LST gidra.lst:314 N_GEN 0299 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010002200000
    emit_word(W_0141, f);
    // === SECTION: G76225 ===
    // --- WORD 0142 @ 076216 ---
// GENERATED/FROM-LST gidra.lst:316 N_GEN 0300 КОМАНДА 07 010 0000 G76225 СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST gidra.lst:317 N_GEN 0301 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700360130
    emit_word(W_0142, f);
    // --- WORD 0143 @ 076217 ---
// GENERATED/FROM-LST gidra.lst:318 N_GEN 0302 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST gidra.lst:319 N_GEN 0303 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/N2 L: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046700360067
    emit_word(W_0143, f);
    // --- WORD 0144 @ 076220 ---
// GENERATED/FROM-LST gidra.lst:320 N_GEN 0304 КОМАНДА 00 015 0000  ИЛИ   ЕЕ
// GENERATED/FROM-LST gidra.lst:321 N_GEN 0305 КОМАНДА 00 015 0000  ИЛИ   Е34
// GENERATED/N2 L: +КОМАР/ЕЕ=000576 +extra 50000
// GENERATED/N2 R: +КОМАР/Е34=000333 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015057600150333
    emit_word(W_0144, f);
    // --- WORD 0145 @ 076221 ---
// GENERATED/FROM-LST gidra.lst:322 N_GEN 0306 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST gidra.lst:323 N_GEN 0307 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217734102225
    emit_word(W_0145, f);
    // --- WORD 0146 @ 076222 ---
// GENERATED/FROM-LST gidra.lst:324 N_GEN 0308 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST gidra.lst:325 N_GEN 0309 КОМАНДА 07 015 0000 ИЛИ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005734152177
    emit_word(W_0146, f);
    // --- WORD 0147 @ 076223 ---
// GENERATED/FROM-LST gidra.lst:326 N_GEN 0310 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010402200000
    emit_word(W_0147, f);
    // === SECTION: ЧИСТКА ===
    // --- WORD 0148 @ 076224 ---
// GENERATED/FROM-LST gidra.lst:328 N_GEN 0311 КОМАНДА 00 010 0000 ЧИСТКА СЧ
// ЧТВТОР
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010061402200000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 076225 ---
// GENERATED/FROM-LST gidra.lst:331 N_GEN 0312 КОМАНДА 14 31 0000 G76234 ПВ
// ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170535
    emit_word(W_0149, f);
    // --- WORD 0150 @ 076226 ---
// GENERATED/FROM-LST gidra.lst:332 N_GEN 0313 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:333 N_GEN 0314 КОМАНДА 16 044 0001 УИИ М1(М16)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222570440001
    emit_word(W_0150, f);
    // --- WORD 0151 @ 076227 ---
// GENERATED/FROM-LST gidra.lst:334 N_GEN 0315 КОМАНДА 01 010 0000 СЧ ВЫБО(М1)
// GENERATED/FROM-LST gidra.lst:335 N_GEN 0316 КОМАНДА 00 26 76235  ПО    G76244
// GENERATED/N2 L: +КОМАР/ВЫБО=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000502676235
    emit_word(W_0151, f);
    // --- WORD 0152 @ 076230 ---
// GENERATED/FROM-LST gidra.lst:336 N_GEN 0317 КОМАНДА 00 011 0000  И     Е8
// GENERATED/FROM-LST gidra.lst:337 N_GEN 0318 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011036500400011
    emit_word(W_0152, f);
    // --- WORD 0153 @ 076231 ---
// GENERATED/FROM-LST gidra.lst:338 N_GEN 0319 КОМАНДА 01 010 0000 СЧ ВЫБО(М1)
// GENERATED/N2 L: +КОМАР/ВЫБО=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000502200000
    emit_word(W_0153, f);
    // === SECTION: G76241 ===
    // --- WORD 0154 @ 076232 ---
// GENERATED/FROM-LST gidra.lst:342 N_GEN 0320 КОМАНДА 00 036 0074 G76241 СДА
// 64-4
// GENERATED/FROM-LST gidra.lst:343 N_GEN 0321 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007400110465
    emit_word(W_0154, f);
    // --- WORD 0155 @ 076233 ---
// GENERATED/FROM-LST gidra.lst:344 N_GEN 0322 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST gidra.lst:345 N_GEN 0323 КОМАНДА 01 045 0010 СЛИ М10(М1)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001004450010
    emit_word(W_0155, f);
    // --- WORD 0156 @ 076234 ---
// GENERATED/FROM-LST gidra.lst:346 N_GEN 0324 КОМАНДА 12 24 76304 УИА
// G76313(М12)
// GENERATED/FROM-LST gidra.lst:347 N_GEN 0325 КОМАНДА 00 30  0000  ПБ    ВВОВ
// GENERATED/N2 R: +АРФА/ВВОВ=072730 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247630403072730
    emit_word(W_0156, f);
    // === SECTION: G76244 ===
    // --- WORD 0157 @ 076235 ---
// GENERATED/FROM-LST gidra.lst:348 N_GEN 0326 КОМАНДА 01 010 0000 G76244 СЧ
// НОВО(М1)
// GENERATED/FROM-LST gidra.lst:349 N_GEN 0327 КОМАНДА 00 26 76277  ПО    G76306
// GENERATED/N2 L: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000602676277
    emit_word(W_0157, f);
    // --- WORD 0158 @ 076236 ---
// GENERATED/FROM-LST gidra.lst:351 N_GEN 0328 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000053171207
    emit_word(W_0158, f);
    // --- WORD 0159 @ 076237 ---
// GENERATED/FROM-LST gidra.lst:352 N_GEN 0329 КОМАНДА 01 010 0000 СЧ НОВО(М1)
// GENERATED/FROM-LST gidra.lst:353 N_GEN 0330 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000600360130
    emit_word(W_0159, f);
    // --- WORD 0160 @ 076240 ---
// GENERATED/FROM-LST gidra.lst:355 N_GEN 0331 КОМАНДА 15 31 0000 ПВ ДГКП(М15)
// GENERATED/N2 R: +АРФА/ДГКП=073352 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067173352
    emit_word(W_0160, f);
    // --- WORD 0161 @ 076241 ---
// GENERATED/FROM-LST gidra.lst:357 N_GEN 0332 КОМАНДА 13 31 0000 D76250 ПВ
// ДАЙГК(М13)
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171625
    emit_word(W_0161, f);
    // --- WORD 0162 @ 076242 ---
// GENERATED/FROM-LST gidra.lst:358 N_GEN 0333 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:359 N_GEN 0334 КОМАНДА 15 010 0000 СЧ
// БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207564100005
    emit_word(W_0162, f);
    // --- WORD 0163 @ 076243 ---
// GENERATED/FROM-LST gidra.lst:360 N_GEN 0335 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST gidra.lst:361 N_GEN 0336 КОМАНДА 00 26 76261  ПО    G76270
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046302676261
    emit_word(W_0163, f);
    // --- WORD 0164 @ 076244 ---
// GENERATED/FROM-LST gidra.lst:362 N_GEN 0337 КОМАНДА 15 010 0000 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST gidra.lst:363 N_GEN 0338 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000500360050
    emit_word(W_0164, f);
    // --- WORD 0165 @ 076245 ---
// GENERATED/FROM-LST gidra.lst:364 N_GEN 0339 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST gidra.lst:365 N_GEN 0340 КОМАНДА 00 26 76254  ПО    G76263
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040402676254
    emit_word(W_0165, f);
    // --- WORD 0166 @ 076246 ---
// GENERATED/FROM-LST gidra.lst:366 N_GEN 0341 КОМАНДА 00 012 0000  НТЖ   ПВТТОМ
// GENERATED/FROM-LST gidra.lst:367 N_GEN 0342 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012120200110404
    emit_word(W_0166, f);
    // --- WORD 0167 @ 076247 ---
// GENERATED/FROM-LST gidra.lst:368 N_GEN 0343 КОМАНДА 00 27 76254  ПЕ    G76263
// GENERATED/FROM-LST gidra.lst:369 N_GEN 0344 КОМАНДА 00 010 0000  СЧ    Е24П13
// GENERATED/N2 R: +КОМАР/Е24П13=000432 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277625400100432
    emit_word(W_0167, f);
    // --- WORD 0168 @ 076250 ---
// GENERATED/FROM-LST gidra.lst:370 N_GEN 0345 КОМАНДА 15 011 0000 И БОББЮД(М15)
// GENERATED/FROM-LST gidra.lst:371 N_GEN 0346 КОМАНДА 15 012 0000 НТЖ
// БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 10000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6411000564120005
    emit_word(W_0168, f);
    // --- WORD 0169 @ 076251 ---
// GENERATED/FROM-LST gidra.lst:372 N_GEN 0347 КОМАНДА 15 000 0000 ЗП
// БОББЮД(М15)
// GENERATED/FROM-LST gidra.lst:373 N_GEN 0348 КОМАНДА 15 010 0000 СЧ ДАТЫ(М15)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000564100012
    emit_word(W_0169, f);
    // --- WORD 0170 @ 076252 ---
// GENERATED/FROM-LST gidra.lst:374 N_GEN 0349 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST gidra.lst:375 N_GEN 0350 КОМАНДА 15 000 0000 ЗП ДАТЫ(М15)
// GENERATED/N2 L: +КОМАР/Е48П16=000376 +extra 10000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037664000012
    emit_word(W_0170, f);
    // --- WORD 0171 @ 076253 ---
// GENERATED/FROM-LST gidra.lst:376 N_GEN 0351 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:377 N_GEN 0352 КОМАНДА 14 31 0000 ПВ ЗАПИСЬ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207563170621
    emit_word(W_0171, f);
    // === SECTION: G76263 ===
    // --- WORD 0172 @ 076254 ---
// GENERATED/FROM-LST gidra.lst:378 N_GEN 0353 КОМАНДА 07 010 0000 G76263 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:379 N_GEN 0354 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207563170731
    emit_word(W_0172, f);
    // --- WORD 0173 @ 076255 ---
// GENERATED/FROM-LST gidra.lst:380 N_GEN 0355 КОМАНДА 01 010 0000 СЧ НОВО(М1)
// GENERATED/FROM-LST gidra.lst:381 N_GEN 0356 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000600002404
    emit_word(W_0173, f);
    // --- WORD 0174 @ 076256 ---
// GENERATED/FROM-LST gidra.lst:382 N_GEN 0357 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST gidra.lst:383 N_GEN 0358 КОМАНДА 01 000 0000 ЗП НОВО(М1)
// GENERATED/N2 R: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000004000006
    emit_word(W_0174, f);
    // --- WORD 0175 @ 076257 ---
// GENERATED/FROM-LST gidra.lst:384 N_GEN 0359 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST gidra.lst:385 N_GEN 0360 КОМАНДА 11 24 00000  УИА   0(М11)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240446400000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 076260 ---
// GENERATED/FROM-LST gidra.lst:386 N_GEN 0361 КОМАНДА 00 30 76232  ПБ    G76241
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307623202200000
    emit_word(W_0176, f);
    // === SECTION: G76270 ===
    // --- WORD 0177 @ 076261 ---
// GENERATED/FROM-LST gidra.lst:388 N_GEN 0362 КОМАНДА 15 010 0000 G76270 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST gidra.lst:389 N_GEN 0363 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000500360050
    emit_word(W_0177, f);
    // --- WORD 0178 @ 076262 ---
// GENERATED/FROM-LST gidra.lst:390 N_GEN 0364 КОМАНДА 00 012 0000  НТЖ   ПВТТОМ
// GENERATED/FROM-LST gidra.lst:391 N_GEN 0365 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012120200110404
    emit_word(W_0178, f);
    // --- WORD 0179 @ 076263 ---
// GENERATED/FROM-LST gidra.lst:392 N_GEN 0366 КОМАНДА 00 27 76254  ПЕ    G76263
// GENERATED/FROM-LST gidra.lst:393 N_GEN 0367 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277625434102075
    emit_word(W_0179, f);
    // --- WORD 0180 @ 076264 ---
// GENERATED/FROM-LST gidra.lst:395 N_GEN 0368 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170731
    emit_word(W_0180, f);
    // --- WORD 0181 @ 076265 ---
// GENERATED/FROM-LST gidra.lst:396 N_GEN 0369 КОМАНДА 01 010 0000 СЧ НОВО(М1)
// GENERATED/FROM-LST gidra.lst:397 N_GEN 0370 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/N2 L: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000600360074
    emit_word(W_0181, f);
    // --- WORD 0182 @ 076266 ---
// GENERATED/FROM-LST gidra.lst:398 N_GEN 0371 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST gidra.lst:399 N_GEN 0372 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046500400010
    emit_word(W_0182, f);
    // --- WORD 0183 @ 076267 ---
// GENERATED/FROM-LST gidra.lst:400 N_GEN 0373 КОМАНДА 01 045 0010 СЛИ М10(М1)
// GENERATED/FROM-LST gidra.lst:401 N_GEN 0374 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0445001000100221
    emit_word(W_0183, f);
    // --- WORD 0184 @ 076270 ---
// GENERATED/FROM-LST gidra.lst:402 N_GEN 0375 КОМАНДА 00 020 0000  СБР   МАСДАТ
// GENERATED/FROM-LST gidra.lst:403 N_GEN 0376 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/МАСДАТ=000420 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020042000360130
    emit_word(W_0184, f);
    // --- WORD 0185 @ 076271 ---
// GENERATED/FROM-LST gidra.lst:406 N_GEN 0377 КОМАНДА 10 015 0000 ИЛИ ВРЕК(М10)
// GENERATED/FROM-LST gidra.lst:407 N_GEN 0378 КОМАНДА 10 000 0000 ЗП ВРЕК(М10)
// GENERATED/N2 L: +КОМАР/ВРЕК=000007 +extra 50000
// GENERATED/N2 R: +КОМАР/ВРЕК=000007 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4015000740000007
    emit_word(W_0185, f);
    // --- WORD 0186 @ 076272 ---
// GENERATED/FROM-LST gidra.lst:408 N_GEN 0379 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST gidra.lst:409 N_GEN 0380 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360116
    emit_word(W_0186, f);
    // --- WORD 0187 @ 076273 ---
// GENERATED/FROM-LST gidra.lst:410 N_GEN 0381 КОМАНДА 10 015 0000 ИЛИ ВРЕК(М10)
// GENERATED/FROM-LST gidra.lst:411 N_GEN 0382 КОМАНДА 10 000 0000 ЗП ВРЕК(М10)
// GENERATED/N2 L: +КОМАР/ВРЕК=000007 +extra 50000
// GENERATED/N2 R: +КОМАР/ВРЕК=000007 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4015000740000007
    emit_word(W_0187, f);
    // --- WORD 0188 @ 076274 ---
// GENERATED/FROM-LST gidra.lst:412 N_GEN 0383 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST gidra.lst:413 N_GEN 0384 КОМАНДА 01 000 0000 ЗП НОВО(М1)
// GENERATED/N2 R: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000004000006
    emit_word(W_0188, f);
    // --- WORD 0189 @ 076275 ---
// GENERATED/FROM-LST gidra.lst:414 N_GEN 0385 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:415 N_GEN 0386 КОМАНДА 14 24 76304 УИА
// G76313(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222562476304
    emit_word(W_0189, f);
    // --- WORD 0190 @ 076276 ---
// GENERATED/FROM-LST gidra.lst:416 N_GEN 0387 КОМАНДА 00 30  0000  ПБ    ЗАПИСЬ
// GENERATED/N2 L: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307062102200000
    emit_word(W_0190, f);
    // === SECTION: G76306 ===
    // --- WORD 0191 @ 076277 ---
// GENERATED/FROM-LST gidra.lst:418 N_GEN 0388 КОМАНДА 01 010 0000 G76306 СЧ
// ЗГЛВТО(М1)
// GENERATED/FROM-LST gidra.lst:419 N_GEN 0389 КОМАНДА 00 011 0000  И     Е17
// GENERATED/N2 L: +КОМАР/ЗГЛВТО=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000100110354
    emit_word(W_0191, f);
    // --- WORD 0192 @ 076300 ---
// GENERATED/FROM-LST gidra.lst:420 N_GEN 0390 КОМАНДА 00 27 76304  ПЕ    G76313
// GENERATED/FROM-LST gidra.lst:421 N_GEN 0391 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277630434102225
    emit_word(W_0192, f);
    // --- WORD 0193 @ 076301 ---
// GENERATED/FROM-LST gidra.lst:423 N_GEN 0392 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170731
    emit_word(W_0193, f);
    // --- WORD 0194 @ 076302 ---
// GENERATED/FROM-LST gidra.lst:424 N_GEN 0393 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:425 N_GEN 0394 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500130374
    emit_word(W_0194, f);
    // --- WORD 0195 @ 076303 ---
// GENERATED/FROM-LST gidra.lst:426 N_GEN 0395 КОМАНДА 00 30 76225  ПБ    G76234
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307622502200000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 076304 ---
// GENERATED/FROM-LST gidra.lst:429 N_GEN 0396 КОМАНДА 16 31 0000 G76313 ПВ
// DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170314
    emit_word(W_0196, f);
    // === SECTION: D76314 ===
    // --- WORD 0197 @ 076305 ---
// GENERATED/FROM-LST gidra.lst:430 N_GEN 0397 КОМАНДА 07 010 0000 D76314 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:431 N_GEN 0398 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170731
    emit_word(W_0197, f);
    // --- WORD 0198 @ 076306 ---
// GENERATED/FROM-LST gidra.lst:432 N_GEN 0399 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST gidra.lst:433 N_GEN 0400 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034002123
    emit_word(W_0198, f);
    // --- WORD 0199 @ 076307 ---
// GENERATED/FROM-LST gidra.lst:434 N_GEN 0401 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/FROM-LST gidra.lst:435 N_GEN 0402 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120500360140
    emit_word(W_0199, f);
    // --- WORD 0200 @ 076310 ---
// GENERATED/FROM-LST gidra.lst:436 N_GEN 0403 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/FROM-LST gidra.lst:437 N_GEN 0404 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204700101205
    emit_word(W_0200, f);
    // --- WORD 0201 @ 076311 ---
// GENERATED/FROM-LST gidra.lst:438 N_GEN 0405 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST gidra.lst:439 N_GEN 0406 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000110465
    emit_word(W_0201, f);
    // --- WORD 0202 @ 076312 ---
// GENERATED/FROM-LST gidra.lst:440 N_GEN 0407 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/FROM-LST gidra.lst:441 N_GEN 0408 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061434002075
    emit_word(W_0202, f);
    // === SECTION: G76322 ===
    // --- WORD 0203 @ 076313 ---
// GENERATED/FROM-LST gidra.lst:442 N_GEN 0409 КОМАНДА 15 24 00030 G76322 УИА
// 24(М15)
// GENERATED/FROM-LST gidra.lst:443 N_GEN 0410 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640003063170532
    emit_word(W_0203, f);
    // === SECTION: G76323 ===
    // --- WORD 0204 @ 076314 ---
// GENERATED/FROM-LST gidra.lst:444 N_GEN 0411 КОМАНДА 16 010 0000 G76323 СЧ
// КЗОН(М16)
// GENERATED/FROM-LST gidra.lst:445 N_GEN 0412 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000064360100
    emit_word(W_0204, f);
    // --- WORD 0205 @ 076315 ---
// GENERATED/FROM-LST gidra.lst:446 N_GEN 0413 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST gidra.lst:447 N_GEN 0414 КОМАНДА 00 26 76331  ПО    G76340
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043002676331
    emit_word(W_0205, f);
    // --- WORD 0206 @ 076316 ---
// GENERATED/FROM-LST gidra.lst:448 N_GEN 0415 КОМАНДА 00 011 0000  И     Е8
// GENERATED/FROM-LST gidra.lst:449 N_GEN 0416 КОМАНДА 00 26 76321  ПО    G76330
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011036502676321
    emit_word(W_0206, f);
    // --- WORD 0207 @ 076317 ---
// GENERATED/FROM-LST gidra.lst:450 N_GEN 0417 КОМАНДА 00 010 0000  СЧ    Е17
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035402200000
    emit_word(W_0207, f);
    // === SECTION: G76327 ===
    // --- WORD 0208 @ 076320 ---
// GENERATED/FROM-LST gidra.lst:452 N_GEN 0418 КОМАНДА 07 013 0000 G76327 СЛЦ
// РАЯ2(М7)
// GENERATED/FROM-LST gidra.lst:453 N_GEN 0419 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 30000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413212334002123
    emit_word(W_0208, f);
    // === SECTION: G76330 ===
    // --- WORD 0209 @ 076321 ---
// GENERATED/FROM-LST gidra.lst:454 N_GEN 0420 КОМАНДА 16 25 00001 G76330 СЛИА
// 1(М16)
// GENERATED/FROM-LST gidra.lst:455 N_GEN 0421 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000100420016
    emit_word(W_0209, f);
    // --- WORD 0210 @ 076322 ---
// GENERATED/FROM-LST gidra.lst:456 N_GEN 0422 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST gidra.lst:457 N_GEN 0423 КОМАНДА 00 27 76314  ПЕ    G76323
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502776314
    emit_word(W_0210, f);
    // --- WORD 0211 @ 076323 ---
// GENERATED/FROM-LST gidra.lst:458 N_GEN 0424 КОМАНДА 16 25 76000 СЛИА
// ’76000’(М16)
// GENERATED/FROM-LST gidra.lst:459 N_GEN 0425 КОМАНДА 15 25 77750 СЛИА -24(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257600066577750
    emit_word(W_0211, f);
    // --- WORD 0212 @ 076324 ---
// GENERATED/FROM-LST gidra.lst:460 N_GEN 0426 КОМАНДА 15 34 76314 ПИО
// G76323(М15)
// GENERATED/FROM-LST gidra.lst:461 N_GEN 0427 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6747631434102075
    emit_word(W_0212, f);
    // --- WORD 0213 @ 076325 ---
// GENERATED/FROM-LST gidra.lst:462 N_GEN 0428 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST gidra.lst:463 N_GEN 0429 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037434002075
    emit_word(W_0213, f);
    // --- WORD 0214 @ 076326 ---
// GENERATED/FROM-LST gidra.lst:464 N_GEN 0430 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/FROM-LST gidra.lst:465 N_GEN 0431 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412204700110465
    emit_word(W_0214, f);
    // --- WORD 0215 @ 076327 ---
// GENERATED/FROM-LST gidra.lst:466 N_GEN 0432 КОМАНДА 00 26 76332  ПО    G76341
// GENERATED/FROM-LST gidra.lst:467 N_GEN 0433 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267633234102075
    emit_word(W_0215, f);
    // --- WORD 0216 @ 076330 ---
// GENERATED/FROM-LST gidra.lst:468 N_GEN 0434 КОМАНДА 00 30 76313  ПБ    G76322
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307631302200000
    emit_word(W_0216, f);
    // === SECTION: G76340 ===
    // --- WORD 0217 @ 076331 ---
// GENERATED/FROM-LST gidra.lst:472 N_GEN 0435 КОМАНДА 00 010 0000 G76340 СЧ Е1
// GENERATED/FROM-LST gidra.lst:473 N_GEN 0436 КОМАНДА 00 30 76320  ПБ    G76327
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037403076320
    emit_word(W_0217, f);
    // === SECTION: G76341 ===
    // --- WORD 0218 @ 076332 ---
// GENERATED/FROM-LST gidra.lst:474 N_GEN 0437 КОМАНДА 07 010 0000 G76341 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST gidra.lst:475 N_GEN 0438 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300110453
    emit_word(W_0218, f);
    // --- WORD 0219 @ 076333 ---
// GENERATED/FROM-LST gidra.lst:476 N_GEN 0439 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST gidra.lst:477 N_GEN 0440 КОМАНДА 00 010 0000  СЧ    ПВТТОМ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400101202
    emit_word(W_0219, f);
    // --- WORD 0220 @ 076334 ---
// GENERATED/FROM-LST gidra.lst:478 N_GEN 0441 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST gidra.lst:479 N_GEN 0442 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037700152404
    emit_word(W_0220, f);
    // --- WORD 0221 @ 076335 ---
// GENERATED/FROM-LST gidra.lst:480 N_GEN 0443 КОМАНДА 00 000 0000  ЗП    ПВТТОМ
// GENERATED/FROM-LST gidra.lst:481 N_GEN 0444 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000120234102123
    emit_word(W_0221, f);
    // --- WORD 0222 @ 076336 ---
// GENERATED/FROM-LST gidra.lst:482 N_GEN 0445 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST gidra.lst:483 N_GEN 0446 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000002404
    emit_word(W_0222, f);
    // --- WORD 0223 @ 076337 ---
// GENERATED/FROM-LST gidra.lst:484 N_GEN 0447 КОМАНДА 00 010 0000  СЧ    ПСВЕВТ
// GENERATED/FROM-LST gidra.lst:485 N_GEN 0448 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120300110377
    emit_word(W_0223, f);
    // --- WORD 0224 @ 076340 ---
// GENERATED/FROM-LST gidra.lst:486 N_GEN 0449 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST gidra.lst:487 N_GEN 0450 КОМАНДА 00 000 0000  ЗП    ПСВЕВТ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400001203
    emit_word(W_0224, f);
    // --- WORD 0225 @ 076341 ---
// GENERATED/FROM-LST gidra.lst:488 N_GEN 0451 КОМАНДА 00 30  0000  ПБ    ГТЧИСТ
// GENERATED/N2 L: +РА/ГТЧИСТ=075200 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307520002200000
    emit_word(W_0225, f);
    // === SECTION: Э1206 ===
    // --- WORD 0226 @ 076342 ---
// GENERATED/FROM-LST gidra.lst:490 N_GEN 0452 КОМАНДА 16 24 0000 Э1206 УИА
// КЗАХВ1(М16)
// GENERATED/FROM-LST gidra.lst:491 N_GEN 0453 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/КЗАХВ1=074626 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247462600420016
    emit_word(W_0226, f);
    // --- WORD 0227 @ 076343 ---
// GENERATED/FROM-LST gidra.lst:492 N_GEN 0454 КОМАНДА 07 015 0000 ИЛИ АДРОШ(М7)
// GENERATED/FROM-LST gidra.lst:493 N_GEN 0455 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 50000
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415232734002327
    emit_word(W_0227, f);
    // --- WORD 0228 @ 076344 ---
// GENERATED/FROM-LST gidra.lst:494 N_GEN 0456 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST gidra.lst:495 N_GEN 0457 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204734002177
    emit_word(W_0228, f);
    // --- WORD 0229 @ 076345 ---
// GENERATED/FROM-LST gidra.lst:497 N_GEN 0458 КОМАНДА 17 31 0000 ПВ ПРССЫЛ(М17)
// GENERATED/N2 R: +АРФА/ПРССЫЛ=072103 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172103
    emit_word(W_0229, f);
    // --- WORD 0230 @ 076346 ---
// GENERATED/FROM-LST gidra.lst:498 N_GEN 0459 КОМАНДА 07 010 0000 СЧ АДРОШ(М7)
// GENERATED/FROM-LST gidra.lst:499 N_GEN 0460 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П16=000376 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410232700110376
    emit_word(W_0230, f);
    // --- WORD 0231 @ 076347 ---
// GENERATED/FROM-LST gidra.lst:500 N_GEN 0461 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/FROM-LST gidra.lst:501 N_GEN 0462 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400232734102177
    emit_word(W_0231, f);
    // --- WORD 0232 @ 076350 ---
// GENERATED/FROM-LST gidra.lst:503 N_GEN 0463 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171624
    emit_word(W_0232, f);
    // --- WORD 0233 @ 076351 ---
// GENERATED/FROM-LST gidra.lst:504 N_GEN 0464 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:505 N_GEN 0465 КОМАНДА 13 31 0000 ПВ ВТОБЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ВТОБЛ=072174 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222557172174
    emit_word(W_0233, f);
    // --- WORD 0234 @ 076352 ---
// GENERATED/FROM-LST gidra.lst:506 N_GEN 0466 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST gidra.lst:507 N_GEN 0467 КОМАНДА 00 050 0110  Э50   ’110’
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400500110
    emit_word(W_0234, f);
    // --- WORD 0235 @ 076353 ---
// GENERATED/FROM-LST gidra.lst:508 N_GEN 0468 КОМАНДА 00 26 76364  ПО    G76373
// GENERATED/FROM-LST gidra.lst:509 N_GEN 0469 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267636400102404
    emit_word(W_0235, f);
    // --- WORD 0236 @ 076354 ---
// GENERATED/FROM-LST gidra.lst:511 N_GEN 0470 КОМАНДА 15 31 0000 ПВ ИЗ8В10(М15)
// GENERATED/N2 R: +АРФА/ИЗ8В10=072546 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067172546
    emit_word(W_0236, f);
    // --- WORD 0237 @ 076355 ---
// GENERATED/FROM-LST gidra.lst:512 N_GEN 0471 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST gidra.lst:513 N_GEN 0472 КОМАНДА 00 021 0000  РЗБ   П017
// GENERATED/N2 R: +КОМАР/П017=000512 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000210512
    emit_word(W_0237, f);
    // --- WORD 0238 @ 076356 ---
// GENERATED/FROM-LST gidra.lst:514 N_GEN 0473 КОМАНДА 00 015 0000  ИЛИ   ПОДТОМ
// GENERATED/FROM-LST gidra.lst:515 N_GEN 0474 КОМАНДА 00 000 0000 ЗП УСТСРЧ+3
// GENERATED/N2 L: +КОМАР/ПОДТОМ=000642 +extra 50000
// GENERATED/N2 R: +КОМАР/УСТСРЧ=000643 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015064200000646
    emit_word(W_0238, f);
    // --- WORD 0239 @ 076357 ---
// GENERATED/FROM-LST gidra.lst:516 N_GEN 0475 КОМАНДА 07 010 0000 СЧ
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST gidra.lst:517 N_GEN 0476 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410077700360026
    emit_word(W_0239, f);
    // --- WORD 0240 @ 076360 ---
// GENERATED/FROM-LST gidra.lst:518 N_GEN 0477 КОМАНДА 00 021 0000  РЗБ   ООООВВ
// GENERATED/FROM-LST gidra.lst:519 N_GEN 0478 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +КОМАР/ООООВВ=000511 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021051100360060
    emit_word(W_0240, f);
    // --- WORD 0241 @ 076361 ---
// GENERATED/FROM-LST gidra.lst:520 N_GEN 0479 КОМАНДА 00 015 0000  ИЛИ   ДЛЯКАН
// GENERATED/FROM-LST gidra.lst:521 N_GEN 0480 КОМАНДА 00 000 0000 ЗП УСТСРЧ+4
// GENERATED/N2 L: +КОМАР/ДЛЯКАН=000650 +extra 50000
// GENERATED/N2 R: +КОМАР/УСТСРЧ=000643 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015065000000647
    emit_word(W_0241, f);
    // --- WORD 0242 @ 076362 ---
// GENERATED/FROM-LST gidra.lst:522 N_GEN 0481 КОМАНДА 01 24 0000 УИА УСТСРЧ(М1)
// GENERATED/FROM-LST gidra.lst:523 N_GEN 0482 КОМАНДА 00 071 0000  Э71   ИСОПТТ
// GENERATED/N2 L: +КОМАР/УСТСРЧ=000643 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640064300710617
    emit_word(W_0242, f);
    // --- WORD 0243 @ 076363 ---
// GENERATED/FROM-LST gidra.lst:524 N_GEN 0483 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST gidra.lst:525 N_GEN 0484 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000003070104
    emit_word(W_0243, f);
    // === SECTION: G76373 ===
    // --- WORD 0244 @ 076364 ---
// GENERATED/FROM-LST gidra.lst:526 N_GEN 0485 КОМАНДА 00 010 0000 G76373 СЧ РАБ
// GENERATED/FROM-LST gidra.lst:527 N_GEN 0486 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240403070104
    emit_word(W_0244, f);
    // === SECTION: ВЫБОБ ===
    // --- WORD 0245 @ 076365 ---
// GENERATED/FROM-LST gidra.lst:528 N_GEN 0487 КОМАНДА 07 010 0000 ВЫБОБ СЧ
// РАЯ(М7)
// GENERATED/FROM-LST gidra.lst:529 N_GEN 0488 КОМАНДА 00 012 0000  НТЖ   МДАРХ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/МДАРХ=001052 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700121052
    emit_word(W_0245, f);
    // --- WORD 0246 @ 076366 ---
// GENERATED/FROM-LST gidra.lst:530 N_GEN 0489 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST gidra.lst:531 N_GEN 0490 КОМАНДА 00 26  0000  ПО    ОШЭК
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302673702
    emit_word(W_0246, f);
    // --- WORD 0247 @ 076367 ---
// GENERATED/FROM-LST gidra.lst:532 N_GEN 0491 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST gidra.lst:533 N_GEN 0492 КОМАНДА 00 012 0000  НТЖ   МДДУБ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/МДДУБ=001053 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700121053
    emit_word(W_0247, f);
    // --- WORD 0248 @ 076370 ---
// GENERATED/FROM-LST gidra.lst:536 N_GEN 0493 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST gidra.lst:537 N_GEN 0494 КОМАНДА 00 26  0000  ПО    ОШЭК
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302673702
    emit_word(W_0248, f);
    // --- WORD 0249 @ 076371 ---
// GENERATED/FROM-LST gidra.lst:538 N_GEN 0495 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST gidra.lst:539 N_GEN 0496 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110453
    emit_word(W_0249, f);
    // --- WORD 0250 @ 076372 ---
// GENERATED/FROM-LST gidra.lst:540 N_GEN 0497 КОМАНДА 00 26  0000  ПО    ОШЭК
// GENERATED/FROM-LST gidra.lst:541 N_GEN 0498 КОМАНДА 17 31 0000 ПВ ИЗ10В8(М17)
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/N2 R: +АРФА/ИЗ10В8=072534 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267370277172534
    emit_word(W_0250, f);
    // --- WORD 0251 @ 076373 ---
// GENERATED/FROM-LST gidra.lst:542 N_GEN 0499 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:543 N_GEN 0500 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207500360034
    emit_word(W_0251, f);
    // --- WORD 0252 @ 076374 ---
// GENERATED/FROM-LST gidra.lst:544 N_GEN 0501 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:545 N_GEN 0502 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415207534002075
    emit_word(W_0252, f);
    // --- WORD 0253 @ 076375 ---
// GENERATED/FROM-LST gidra.lst:547 N_GEN 0503 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000053171207
    emit_word(W_0253, f);
    // --- WORD 0254 @ 076376 ---
// GENERATED/FROM-LST gidra.lst:548 N_GEN 0504 КОМАНДА 00 010 0000  СЧ    ЧТГК
// GENERATED/N2 L: +КОМАР/ЧТГК=001116 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111602200000
    emit_word(W_0254, f);
    // === SECTION: G76406 ===
    // --- WORD 0255 @ 076377 ---
// GENERATED/FROM-LST gidra.lst:550 N_GEN 0505 КОМАНДА 00 015 0000 G76406 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST gidra.lst:551 N_GEN 0506 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_0255, f);
    // --- WORD 0256 @ 076400 ---
// GENERATED/FROM-LST gidra.lst:552 N_GEN 0507 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST gidra.lst:553 N_GEN 0508 КОМАНДА 15 044 0014 УИИ М14(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001564440014
    emit_word(W_0256, f);
    // --- WORD 0257 @ 076401 ---
// GENERATED/FROM-LST gidra.lst:554 N_GEN 0509 КОМАНДА 15 25 0000 СЛИА ДГК(М15)
// GENERATED/FROM-LST gidra.lst:555 N_GEN 0510 КОМАНДА 12 24 0000 УИА
// -ЧКВА+1(М12)
// GENERATED/N2 L: +КОМАР/ДГК=000030 +extra 00000
// GENERATED/N2 R: -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650003052477750
    emit_word(W_0257, f);
    // === SECTION: G76411 ===
    // --- WORD 0258 @ 076402 ---
// GENERATED/FROM-LST gidra.lst:556 N_GEN 0511 КОМАНДА 13 24 77776 G76411 УИА
// -2(М13)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777602200000
    emit_word(W_0258, f);
    // === SECTION: G76412 ===
    // --- WORD 0259 @ 076403 ---
// GENERATED/FROM-LST gidra.lst:558 N_GEN 0512 КОМАНДА 15 010 0000 G76412 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST gidra.lst:559 N_GEN 0513 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000534122075
    emit_word(W_0259, f);
    // --- WORD 0260 @ 076404 ---
// GENERATED/FROM-LST gidra.lst:560 N_GEN 0514 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST gidra.lst:561 N_GEN 0515 КОМАНДА 00 26 76410  ПО    G76417
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046302676410
    emit_word(W_0260, f);
    // --- WORD 0261 @ 076405 ---
// GENERATED/FROM-LST gidra.lst:562 N_GEN 0516 КОМАНДА 15 010 0000 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST gidra.lst:563 N_GEN 0517 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000500360114
    emit_word(W_0261, f);
    // --- WORD 0262 @ 076406 ---
// GENERATED/FROM-LST gidra.lst:564 N_GEN 0518 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:565 N_GEN 0519 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412207500110463
    emit_word(W_0262, f);
    // --- WORD 0263 @ 076407 ---
// GENERATED/FROM-LST gidra.lst:566 N_GEN 0520 КОМАНДА 00 27 76411  ПЕ    G76420
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277641102200000
    emit_word(W_0263, f);
    // === SECTION: G76417 ===
    // --- WORD 0264 @ 076410 ---
// GENERATED/FROM-LST gidra.lst:568 N_GEN 0521 КОМАНДА 15 24 0000 G76417 УИА
// БОБАРХ(М15)
// GENERATED/FROM-LST gidra.lst:569 N_GEN 0522 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/БОБАРХ=000003 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000303070071
    emit_word(W_0264, f);
    // === SECTION: G76420 ===
    // --- WORD 0265 @ 076411 ---
// GENERATED/FROM-LST gidra.lst:570 N_GEN 0523 КОМАНДА 15 25 0000 G76420 СЛИА
// LСВЯЗ(М15)
// GENERATED/FROM-LST gidra.lst:571 N_GEN 0524 КОМАНДА 13 37 76403 ЦИКЛ
// G76412(М13)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650001557776403
    emit_word(W_0265, f);
    // --- WORD 0266 @ 076412 ---
// GENERATED/FROM-LST gidra.lst:572 N_GEN 0525 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST gidra.lst:573 N_GEN 0526 КОМАНДА 12 37 76402 ЦИКЛ
// G76411(М12)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000153776402
    emit_word(W_0266, f);
    // --- WORD 0267 @ 076413 ---
// GENERATED/FROM-LST gidra.lst:574 N_GEN 0527 КОМАНДА 14 010 0000 СЧ ГК(М14)
// GENERATED/FROM-LST gidra.lst:575 N_GEN 0528 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000000210606
    emit_word(W_0267, f);
    // --- WORD 0268 @ 076414 ---
// GENERATED/FROM-LST gidra.lst:576 N_GEN 0529 КОМАНДА 00 27 76377  ПЕ    G76406
// GENERATED/FROM-LST gidra.lst:577 N_GEN 0530 КОМАНДА 00 010 0000  СЧ    ЧТКБОБ
// GENERATED/N2 R: +КОМАР/ЧТКБОБ=001134 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277637700101134
    emit_word(W_0268, f);
    // === SECTION: G76424 ===
    // --- WORD 0269 @ 076415 ---
// GENERATED/FROM-LST gidra.lst:578 N_GEN 0531 КОМАНДА 00 015 0000 G76424 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST gidra.lst:579 N_GEN 0532 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0269, f);
    // --- WORD 0270 @ 076416 ---
// GENERATED/FROM-LST gidra.lst:580 N_GEN 0533 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:581 N_GEN 0534 КОМАНДА 16 044 0013 УИИ М13(М16)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222570440013
    emit_word(W_0270, f);
    // --- WORD 0271 @ 076417 ---
// GENERATED/FROM-LST gidra.lst:582 N_GEN 0535 КОМАНДА 13 22 00002  МОДА  2(М13)
// GENERATED/FROM-LST gidra.lst:583 N_GEN 0536 КОМАНДА 10 24 00000  УИА   0(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620000242400000
    emit_word(W_0271, f);
    // === SECTION: G76427 ===
    // --- WORD 0272 @ 076420 ---
// GENERATED/FROM-LST gidra.lst:584 N_GEN 0537 КОМАНДА 10 010 0000 G76427 СЧ
// КБОБ(М10)
// GENERATED/FROM-LST gidra.lst:585 N_GEN 0538 КОМАНДА 00 26 76426  ПО    G76435
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000002676426
    emit_word(W_0272, f);
    // --- WORD 0273 @ 076421 ---
// GENERATED/FROM-LST gidra.lst:586 N_GEN 0539 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:587 N_GEN 0540 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412207500110404
    emit_word(W_0273, f);
    // --- WORD 0274 @ 076422 ---
// GENERATED/FROM-LST gidra.lst:588 N_GEN 0541 КОМАНДА 00 26 76447  ПО    G76456
// GENERATED/FROM-LST gidra.lst:589 N_GEN 0542 КОМАНДА 10 23 0000 МОД КБОБ(М10)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267644742300000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 076423 ---
// GENERATED/FROM-LST gidra.lst:590 N_GEN 0543 КОМАНДА 10 25 00000  СЛИА  0(М10)
// GENERATED/FROM-LST gidra.lst:591 N_GEN 0544 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000000420010
    emit_word(W_0275, f);
    // --- WORD 0276 @ 076424 ---
// GENERATED/FROM-LST gidra.lst:592 N_GEN 0545 КОМАНДА 13 012 0000 НТЖ
// КБОБ+1(М13)
// GENERATED/FROM-LST gidra.lst:593 N_GEN 0546 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5412000000110465
    emit_word(W_0276, f);
    // --- WORD 0277 @ 076425 ---
// GENERATED/FROM-LST gidra.lst:594 N_GEN 0547 КОМАНДА 00 27 76420  ПЕ    G76427
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277642002200000
    emit_word(W_0277, f);
    // === SECTION: G76435 ===
    // --- WORD 0278 @ 076426 ---
// GENERATED/FROM-LST gidra.lst:596 N_GEN 0548 КОМАНДА 07 010 0000 G76435 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:597 N_GEN 0549 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170731
    emit_word(W_0278, f);
    // --- WORD 0279 @ 076427 ---
// GENERATED/FROM-LST gidra.lst:598 N_GEN 0550 КОМАНДА 13 010 0000 СЧ КБОБ(М13)
// GENERATED/FROM-LST gidra.lst:601 N_GEN 0551 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000000210606
    emit_word(W_0279, f);
    // --- WORD 0280 @ 076430 ---
// GENERATED/FROM-LST gidra.lst:602 N_GEN 0552 КОМАНДА 00 27 76415  ПЕ    G76424
// GENERATED/FROM-LST gidra.lst:603 N_GEN 0553 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/N2 R: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277641500101133
    emit_word(W_0280, f);
    // --- WORD 0281 @ 076431 ---
// GENERATED/FROM-LST gidra.lst:605 N_GEN 0554 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170535
    emit_word(W_0281, f);
    // --- WORD 0282 @ 076432 ---
// GENERATED/FROM-LST gidra.lst:606 N_GEN 0555 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:607 N_GEN 0556 КОМАНДА 16 22 0000 МОДА НВТ(М16)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/НВТ=000004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222572200004
    emit_word(W_0282, f);
    // --- WORD 0283 @ 076433 ---
// GENERATED/FROM-LST gidra.lst:608 N_GEN 0557 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST gidra.lst:609 N_GEN 0558 КОМАНДА 12 24 0000 УИА
// -LВТОР+1(М12)
// GENERATED/N2 R: -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000052477255
    emit_word(W_0283, f);
    // === SECTION: G76443 ===
    // --- WORD 0284 @ 076434 ---
// GENERATED/FROM-LST gidra.lst:610 N_GEN 0559 КОМАНДА 15 010 0000 G76443 СЧ
// ВТТОМ(М15)
// GENERATED/FROM-LST gidra.lst:611 N_GEN 0560 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000034122075
    emit_word(W_0284, f);
    // --- WORD 0285 @ 076435 ---
// GENERATED/FROM-LST gidra.lst:612 N_GEN 0561 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST gidra.lst:613 N_GEN 0562 КОМАНДА 00 26 76440  ПО    G76447
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040402676440
    emit_word(W_0285, f);
    // --- WORD 0286 @ 076436 ---
// GENERATED/FROM-LST gidra.lst:614 N_GEN 0563 КОМАНДА 15 25 0000 СЛИА LВТ(М15)
// GENERATED/FROM-LST gidra.lst:615 N_GEN 0564 КОМАНДА 12 37 76434 ЦИКЛ
// G76443(М12)
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650000353776434
    emit_word(W_0286, f);
    // --- WORD 0287 @ 076437 ---
// GENERATED/FROM-LST gidra.lst:616 N_GEN 0565 КОМАНДА 00 30  0000  ПБ    НТОМ
// GENERATED/N2 L: +РА/НТОМ=074320 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307432002200000
    emit_word(W_0287, f);
    // === SECTION: G76447 ===
    // --- WORD 0288 @ 076440 ---
// GENERATED/FROM-LST gidra.lst:618 N_GEN 0566 КОМАНДА 16 24 0000 G76447 УИА
// -LВТ+1(М16)
// GENERATED/FROM-LST gidra.lst:619 N_GEN 0567 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: -КОМАР/LВТ=000003 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247777600100000
    emit_word(W_0288, f);
    // === SECTION: G76450 ===
    // --- WORD 0289 @ 076441 ---
// GENERATED/FROM-LST gidra.lst:620 N_GEN 0568 КОМАНДА 15 000 0000 G76450 ЗП
// ТВТОРТ(М15)
// GENERATED/FROM-LST gidra.lst:621 N_GEN 0569 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТВТОРТ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000066500001
    emit_word(W_0289, f);
    // --- WORD 0290 @ 076442 ---
// GENERATED/FROM-LST gidra.lst:622 N_GEN 0570 КОМАНДА 16 37 76441 ЦИКЛ
// G76450(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377644102200000
    emit_word(W_0290, f);
    // === SECTION: G76452 ===
    // --- WORD 0291 @ 076443 ---
// GENERATED/FROM-LST gidra.lst:624 N_GEN 0571 КОМАНДА 07 010 0000 G76452 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST gidra.lst:625 N_GEN 0572 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170616
    emit_word(W_0291, f);
    // --- WORD 0292 @ 076444 ---
// GENERATED/FROM-LST gidra.lst:626 N_GEN 0573 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST gidra.lst:627 N_GEN 0574 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110453
    emit_word(W_0292, f);
    // --- WORD 0293 @ 076445 ---
// GENERATED/FROM-LST gidra.lst:628 N_GEN 0575 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST gidra.lst:629 N_GEN 0576 КОМАНДА 00 050 0166  Э50   ’166’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000100500166
    emit_word(W_0293, f);
    // --- WORD 0294 @ 076446 ---
// GENERATED/FROM-LST gidra.lst:630 N_GEN 0577 КОМАНДА 00 30  0000  ПБ    НОРВЫХ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010502200000
    emit_word(W_0294, f);
    // === SECTION: G76456 ===
    // --- WORD 0295 @ 076447 ---
// GENERATED/FROM-LST gidra.lst:632 N_GEN 0578 КОМАНДА 10 010 0000 G76456 СЧ
// КБОБ(М10)
// GENERATED/FROM-LST gidra.lst:633 N_GEN 0579 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000000110465
    emit_word(W_0295, f);
    // --- WORD 0296 @ 076450 ---
// GENERATED/FROM-LST gidra.lst:634 N_GEN 0580 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST gidra.lst:635 N_GEN 0581 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001134002075
    emit_word(W_0296, f);
    // --- WORD 0297 @ 076451 ---
// GENERATED/FROM-LST gidra.lst:636 N_GEN 0582 КОМАНДА 10 045 0011 СЛИ М11(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4045001102200000
    emit_word(W_0297, f);
    // === SECTION: G76461 ===
    // --- WORD 0298 @ 076452 ---
// GENERATED/FROM-LST gidra.lst:638 N_GEN 0583 КОМАНДА 00 042 0011 G76461 СЧИ
// М11
// GENERATED/FROM-LST gidra.lst:639 N_GEN 0584 КОМАНДА 13 012 0000 НТЖ
// КБОБ+1(М13)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001154120000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 076453 ---
// GENERATED/FROM-LST gidra.lst:640 N_GEN 0585 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST gidra.lst:641 N_GEN 0586 КОМАНДА 00 26 76460  ПО    G76467
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502676460
    emit_word(W_0299, f);
    // --- WORD 0300 @ 076454 ---
// GENERATED/FROM-LST gidra.lst:642 N_GEN 0587 КОМАНДА 11 010 0000  СЧ    0(М11)
// GENERATED/FROM-LST gidra.lst:643 N_GEN 0588 КОМАНДА 10 000 0000  ЗП    0(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000040000000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 076455 ---
// GENERATED/FROM-LST gidra.lst:644 N_GEN 0589 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST gidra.lst:645 N_GEN 0590 КОМАНДА 11 37 76452 ЦИКЛ
// G76461(М11)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000147776452
    emit_word(W_0301, f);
    // --- WORD 0302 @ 076456 ---
// GENERATED/FROM-LST gidra.lst:646 N_GEN 0591 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST gidra.lst:647 N_GEN 0592 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0302, f);
    // --- WORD 0303 @ 076457 ---
// GENERATED/FROM-LST gidra.lst:648 N_GEN 0593 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST gidra.lst:649 N_GEN 0594 КОМАНДА 00 00 77406 КОНК
// А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0303, f);
    // === SECTION: G76467 ===
    // --- WORD 0304 @ 076460 ---
// GENERATED/FROM-LST gidra.lst:650 N_GEN 0595 КОМАНДА 00 010 0000 G76467 СЧ 0
// GENERATED/FROM-LST gidra.lst:651 N_GEN 0596 КОМАНДА 10 000 0000  ЗП    0(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 076461 ---
// GENERATED/FROM-LST gidra.lst:652 N_GEN 0597 КОМАНДА 13 010 0000 СЧ
// КБОБ+1(М13)
// GENERATED/FROM-LST gidra.lst:653 N_GEN 0598 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000000110465
    emit_word(W_0305, f);
    // --- WORD 0306 @ 076462 ---
// GENERATED/FROM-LST gidra.lst:654 N_GEN 0599 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST gidra.lst:655 N_GEN 0600 КОМАНДА 00 015 0000  ИЛИ   Е11
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е11=000362 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400150362
    emit_word(W_0306, f);
    // --- WORD 0307 @ 076463 ---
// GENERATED/FROM-LST gidra.lst:656 N_GEN 0601 КОМАНДА 07 005 0000 ВЧ РАЯ1(М7)
// GENERATED/FROM-LST gidra.lst:657 N_GEN 0602 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3405207500122404
    emit_word(W_0307, f);
    // --- WORD 0308 @ 076464 ---
// GENERATED/FROM-LST gidra.lst:658 N_GEN 0603 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST gidra.lst:659 N_GEN 0604 КОМАНДА 13 012 0000 НТЖ
// КБОБ+1(М13)
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046554120000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 076465 ---
// GENERATED/FROM-LST gidra.lst:660 N_GEN 0605 КОМАНДА 13 000 0000 ЗП
// КБОБ+1(М13)
// GENERATED/FROM-LST gidra.lst:661 N_GEN 0606 КОМАНДА 00 30 76443  ПБ    G76452
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000003076443
    emit_word(W_0309, f);
    // === SECTION: G76475 ===
    // --- WORD 0310 @ 076466 ---
// GENERATED/FROM-LST gidra.lst:662 N_GEN 0607 КОМАНДА 00 012 0000 G76475 НТЖ
// Е40
// GENERATED/N2 L: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012032502200000
    emit_word(W_0310, f);
    // === SECTION: G76476 ===
    // --- WORD 0311 @ 076467 ---
// GENERATED/FROM-LST gidra.lst:666 N_GEN 0608 КОМАНДА 17 044 0016 G76476 УИИ
// М16(М17)
// GENERATED/FROM-LST gidra.lst:667 N_GEN 0609 КОМАНДА 00 30  0000  ПБ    ВЫПЭ70
// GENERATED/N2 R: +АРФА/ВЫПЭ70=070340 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7444001603070340
    emit_word(W_0311, f);
    // === SECTION: G76477 ===
    // --- WORD 0312 @ 076470 ---
// GENERATED/FROM-LST gidra.lst:668 N_GEN 0610 КОМАНДА 00 036 0124 G76477 СДА
// 64+20
// GENERATED/FROM-LST gidra.lst:669 N_GEN 0611 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012400110457
    emit_word(W_0312, f);
    // --- WORD 0313 @ 076471 ---
// GENERATED/FROM-LST gidra.lst:670 N_GEN 0612 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST gidra.lst:671 N_GEN 0613 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670100000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 076472 ---
// GENERATED/FROM-LST gidra.lst:672 N_GEN 0614 КОМАНДА 00 012 0000  НТЖ   КЛКЛЮЧ
// GENERATED/FROM-LST gidra.lst:673 N_GEN 0615 КОМАНДА 00 111 7245  И     D77272
// GENERATED/N2 L: +КОМАР/КЛКЛЮЧ=001115 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012111501117245
    emit_word(W_0314, f);
    // --- WORD 0315 @ 076473 ---
// GENERATED/FROM-LST gidra.lst:674 N_GEN 0616 КОМАНДА 17 30 00000  ПБ    0(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0315, f);
    // === SECTION: G76503 ===
    // --- WORD 0316 @ 076474 ---
// GENERATED/FROM-LST gidra.lst:676 N_GEN 0617 КОМАНДА 00 010 0000 G76503 СЧ
// РАБ1
// GENERATED/FROM-LST gidra.lst:677 N_GEN 0618 КОМАНДА 00 000 0000  ЗП    РАБ4
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500002410
    emit_word(W_0316, f);
    // --- WORD 0317 @ 076475 ---
// GENERATED/FROM-LST gidra.lst:679 N_GEN 0619 КОМАНДА 16 31 0000 ПВ ПЕЧОО(М16)
// GENERATED/N2 R: +АРФА/ПЕЧОО=070364 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170364
    emit_word(W_0317, f);
    // --- WORD 0318 @ 076476 ---
// GENERATED/FROM-LST gidra.lst:680 N_GEN 0620 КОМАНДА 01 24 76520 УИА
// ТНКЛЮЧ(М1)
// GENERATED/FROM-LST gidra.lst:681 N_GEN 0621 КОМАНДА 00 30 76611  ПБ    G76632
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647652003076611
    emit_word(W_0318, f);
    // === SECTION: G76506 ===
    // --- WORD 0319 @ 076477 ---
// GENERATED/FROM-LST gidra.lst:682 N_GEN 0622 КОМАНДА 00 000 0000 G76506 ЗП
// РЯМ1
// GENERATED/FROM-LST gidra.lst:683 N_GEN 0623 КОМАНДА 17 31 76467 ПВ
// G76476(М17)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200577176467
    emit_word(W_0319, f);
    // --- WORD 0320 @ 076500 ---
// GENERATED/FROM-LST gidra.lst:684 N_GEN 0624 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/FROM-LST gidra.lst:685 N_GEN 0625 КОМАНДА 17 31 76470 ПВ
// G76477(М17)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200577176470
    emit_word(W_0320, f);
    // === SECTION: G76510 ===
    // --- WORD 0321 @ 076501 ---
// GENERATED/FROM-LST gidra.lst:686 N_GEN 0626 КОМАНДА 00 27 76474 G76510 ПЕ
// G76503
// GENERATED/FROM-LST gidra.lst:687 N_GEN 0627 КОМАНДА 15 30 00000  ПБ    0(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277647467000000
    emit_word(W_0321, f);
    // === SECTION: G76511 ===
    // --- WORD 0322 @ 076502 ---
// GENERATED/FROM-LST gidra.lst:688 N_GEN 0628 КОМАНДА 00 000 0000 G76511 ЗП
// РЯМ1
// GENERATED/FROM-LST gidra.lst:689 N_GEN 0629 КОМАНДА 17 31 76466 ПВ
// G76475(М17)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200577176466
    emit_word(W_0322, f);
    // --- WORD 0323 @ 076503 ---
// GENERATED/FROM-LST gidra.lst:690 N_GEN 0630 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST gidra.lst:691 N_GEN 0631 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000360060
    emit_word(W_0323, f);
    // --- WORD 0324 @ 076504 ---
// GENERATED/FROM-LST gidra.lst:692 N_GEN 0632 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/FROM-LST gidra.lst:693 N_GEN 0633 КОМАНДА 00 012 0000  НТЖ   РЯМ1
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600122005
    emit_word(W_0324, f);
    // --- WORD 0325 @ 076505 ---
// GENERATED/FROM-LST gidra.lst:694 N_GEN 0634 КОМАНДА 00 011 0000  И     МАСКАЗ
// GENERATED/FROM-LST gidra.lst:695 N_GEN 0635 КОМАНДА 00 012 0000  НТЖ   РЯМ1
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011060600122005
    emit_word(W_0325, f);
    // --- WORD 0326 @ 076506 ---
// GENERATED/FROM-LST gidra.lst:696 N_GEN 0636 КОМАНДА 00 015 0000  ИЛИ   ЕЛН13
// GENERATED/FROM-LST gidra.lst:697 N_GEN 0637 КОМАНДА 15 044 0017 УИИ М17(М15)
// GENERATED/N2 L: +КОМАР/ЕЛН13=000360 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015036064440017
    emit_word(W_0326, f);
    // --- WORD 0327 @ 076507 ---
// GENERATED/FROM-LST gidra.lst:698 N_GEN 0638 КОМАНДА 00 30 76466  ПБ    G76475
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307646602200000
    emit_word(W_0327, f);
    // === SECTION: G76517 ===
    // --- WORD 0328 @ 076510 ---
// GENERATED/FROM-LST gidra.lst:700 N_GEN 0639 КОМАНДА 01 24 76531 G76517 УИА
// ТНЕТДЗ(М1)
// GENERATED/FROM-LST gidra.lst:701 N_GEN 0640 КОМАНДА 00 30 76611  ПБ    G76632
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647653103076611
    emit_word(W_0328, f);
    // === SECTION: G76520 ===
    // --- WORD 0329 @ 076511 ---
// GENERATED/FROM-LST gidra.lst:702 N_GEN 0641 КОМАНДА 00 000 0000 G76520 ЗП РАБ
// GENERATED/FROM-LST gidra.lst:703 N_GEN 0642 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400500131
    emit_word(W_0329, f);
    // --- WORD 0330 @ 076512 ---
// GENERATED/FROM-LST gidra.lst:704 N_GEN 0643 КОМАНДА 17 26 00000  ПО    0(М17)
// GENERATED/FROM-LST gidra.lst:705 N_GEN 0644 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7660000000120374
    emit_word(W_0330, f);
    // --- WORD 0331 @ 076513 ---
// GENERATED/FROM-LST gidra.lst:706 N_GEN 0645 КОМАНДА 00 27 76607  ПЕ    G76630
// GENERATED/FROM-LST gidra.lst:707 N_GEN 0646 КОМАНДА 01 24 76534 УИА
// ТУСТМД(М1)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277660706476534
    emit_word(W_0331, f);
    // --- WORD 0332 @ 076514 ---
// GENERATED/FROM-LST gidra.lst:708 N_GEN 0647 КОМАНДА 03 24 71717 УИА
// ’71717’(М3)
// GENERATED/FROM-LST gidra.lst:709 N_GEN 0648 КОМАНДА 00 071 0000  Э71   ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1647171700710617
    emit_word(W_0332, f);
    // --- WORD 0333 @ 076515 ---
// GENERATED/FROM-LST gidra.lst:710 N_GEN 0649 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST gidra.lst:711 N_GEN 0650 КОМАНДА 00 050 1206  Э50   ’1206’
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400501206
    emit_word(W_0333, f);
    // --- WORD 0334 @ 076516 ---
// GENERATED/FROM-LST gidra.lst:712 N_GEN 0651 КОМАНДА 00 010 0000  СЧ    Е8
// GENERATED/FROM-LST gidra.lst:713 N_GEN 0652 КОМАНДА 00 050 7700  Э50   ’7700’
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010036500507700
    emit_word(W_0334, f);
    // --- WORD 0335 @ 076517 ---
// GENERATED/FROM-LST gidra.lst:714 N_GEN 0653 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST gidra.lst:715 N_GEN 0654 КОМАНДА 00 30 76511  ПБ    G76520
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240403076511
    emit_word(W_0335, f);
    // === SECTION: ТНКЛЮЧ ===
    // --- WORD 0336 @ 076520 ---
// GENERATED/FROM-LST gidra.lst:716 N_GEN 0655 КОМАНДА 0042644514 407452 ТНКЛЮЧ
// КОНД П’2НЕТ К’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042644514407452
    emit_word(W_0336, f);
    // --- WORD 0337 @ 076521 ---
// GENERATED/FROM-LST gidra.lst:717 N_GEN 0656 КОМАНДА 1263646710 007447 КОНД
// П’ЛЮЧА З’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1263646710007447
    emit_word(W_0337, f);
    // --- WORD 0338 @ 076522 ---
// GENERATED/FROM-LST gidra.lst:718 N_GEN 0657 КОМАНДА 1342647204 207417 КОНД
// П’ОНЫ↑ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342647204207417
    emit_word(W_0338, f);
    // === SECTION: ТОШПАР ===
    // --- WORD 0339 @ 076523 ---
// GENERATED/FROM-LST gidra.lst:719 N_GEN 0658 КОМАНДА 0042707003 427440 ТОШПАР
// КОНД П’2ОШ.ПА’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042707003427440
    emit_word(W_0339, f);
    // --- WORD 0340 @ 076524 ---
// GENERATED/FROM-LST gidra.lst:720 N_GEN 0659 КОМАНДА 1402005403 420060 КОНД
// П’РАМ.АР’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402005403420060
    emit_word(W_0340, f);
    // --- WORD 0341 @ 076525 ---
// GENERATED/FROM-LST gidra.lst:721 N_GEN 0660 КОМАНДА 1522404210 010417 КОНД
// П’ХИВА↑ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1522404210010417
    emit_word(W_0341, f);
    // === SECTION: ТСМВЕР ===
    // --- WORD 0342 @ 076526 ---
// GENERATED/FROM-LST gidra.lst:722 N_GEN 0661 КОМАНДА 0043045411 226450 ТСМВЕР
// КОНД П’2СМЕНИ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0043045411226450
    emit_word(W_0342, f);
    // --- WORD 0343 @ 076527 ---
// GENERATED/FROM-LST gidra.lst:723 N_GEN 0662 КОМАНДА 0362104514 030450 КОНД П’
// ВЕРСИ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362104514030450
    emit_word(W_0343, f);
    // --- WORD 0344 @ 076530 ---
// GENERATED/FROM-LST gidra.lst:724 N_GEN 0663 КОМАНДА 1720744014 032421 КОНД
// П’Ю АРХ↑’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1720744014032421
    emit_word(W_0344, f);
    // === SECTION: ТНЕТДЗ ===
    // --- WORD 0345 @ 076531 ---
// GENERATED/FROM-LST gidra.lst:725 N_GEN 0664 КОМАНДА 0042644514 407444 ТНЕТДЗ
// КОНД П’2НЕТ Д’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042644514407444
    emit_word(W_0345, f);
    // --- WORD 0346 @ 076532 ---
// GENERATED/FROM-LST gidra.lst:726 N_GEN 0665 КОМАНДА 1462045316 605447 КОНД
// П’УБЛЬ-З’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462045316605447
    emit_word(W_0346, f);
    // --- WORD 0347 @ 076533 ---
// GENERATED/FROM-LST gidra.lst:727 N_GEN 0666 КОМАНДА 1342647204 207417 КОНД
// П’ОНЫ↑ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342647204207417
    emit_word(W_0347, f);
    // === SECTION: ТУСТМД ===
    // --- WORD 0348 @ 076534 ---
// GENERATED/FROM-LST gidra.lst:728 N_GEN 0667 КОМАНДА 0043146114 407054 ТУСТМД
// КОНД П’2УСТ.М’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0043146114407054
    emit_word(W_0348, f);
    // --- WORD 0349 @ 076535 ---
// GENERATED/FROM-LST gidra.lst:731 N_GEN 0668 КОМАНДА 1100744014 032450 КОНД
// П’Д АРХИ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1100744014032450
    emit_word(W_0349, f);
    // --- WORD 0350 @ 076536 ---
// GENERATED/FROM-LST gidra.lst:732 N_GEN 0669 КОМАНДА 1042002103 607417 КОНД
// П’ВА↑ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042002103607417
    emit_word(W_0350, f);
    // === SECTION: ИСКОНФ ===
    // --- WORD 0351 @ 076537 ---
// GENERATED/FROM-LST gidra.lst:733 N_GEN 0670 КОМАНДА 0010200000 410751 ИСКОНФ
// КОНД В’0010200000410751’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010200000410751
    emit_word(W_0351, f);
    // === SECTION: D76550 ===
    // --- WORD 0352 @ 076540 ---
// GENERATED/FROM-LST gidra.lst:736 N_GEN 0673 КОМАНДА 0017770000 000000 D76550
// КОНД В’0017770000000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017770000000000
    emit_word(W_0352, f);
    // === SECTION: ААВОСТ ===
    // --- WORD 0353 @ 076541 ---
// GENERATED/FROM-LST gidra.lst:737 N_GEN 0674 КОМАНДА 00 00 00000 ААВОСТ КОНК
// В’00000000’
// GENERATED/FROM-LST gidra.lst:738 N_GEN 0675 КОМАНДА 00 00 0000 ДК ’0’,АВОСТ
// GENERATED/N2 R: +РА/АВОСТ=075731 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000000075731
    emit_word(W_0353, f);
    // === SECTION: ИСКОМА ===
    // --- WORD 0354 @ 076542 ---
// GENERATED/FROM-LST gidra.lst:739 N_GEN 0676 КОМАНДА 0010000000 410523 ИСКОМА
// КОНД В’0010000000410523’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000410523
    emit_word(W_0354, f);
    // --- WORD 0355 @ 076543 ---
// GENERATED/FROM-LST gidra.lst:740 N_GEN 0677 КОМАНДА 0010010000 410524 КОНД
// В’0010010000410524’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010010000410524
    emit_word(W_0355, f);
    // === SECTION: ИСАРФА ===
    // --- WORD 0356 @ 076544 ---
// GENERATED/FROM-LST gidra.lst:741 N_GEN 0678 КОМАНДА 0010350000 410722 ИСАРФА
// КОНД В’0010350000410722’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010350000410722
    emit_word(W_0356, f);
    // --- WORD 0357 @ 076545 ---
// GENERATED/FROM-LST gidra.lst:742 N_GEN 0679 КОМАНДА 0010360000 410723 КОНД
// В’0010360000410723’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000410723
    emit_word(W_0357, f);
    // === SECTION: ИСТРАХ ===
    // --- WORD 0358 @ 076546 ---
// GENERATED/FROM-LST gidra.lst:743 N_GEN 0680 КОМАНДА 0010330000 410504 ИСТРАХ
// КОНД В’0010330000410504’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010330000410504
    emit_word(W_0358, f);
    // === SECTION: D76557 ===
    // --- WORD 0359 @ 076547 ---
// GENERATED/FROM-LST gidra.lst:744 N_GEN 0681 КОМАНДА 0010220000 330000 D76557
// КОНД В’0010220000330000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010220000330000
    emit_word(W_0359, f);
    // === SECTION: D76560 ===
    // --- WORD 0360 @ 076550 ---
// GENERATED/FROM-LST gidra.lst:745 N_GEN 0682 КОМАНДА 0340000000 000000 D76560
// КОНД П’.00000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340000000000000
    emit_word(W_0360, f);
    // === SECTION: G76561 ===
    // --- WORD 0361 @ 076551 ---
// GENERATED/FROM-LST gidra.lst:746 N_GEN 0683 КОМАНДА 00 010 0000 G76561 СЧ
// ФЛАГАВ
// GENERATED/FROM-LST gidra.lst:747 N_GEN 0684 КОМАНДА 00 26  0000  ПО    КВЫП70
// GENERATED/N2 L: +КОМАР/ФЛАГАВ=001043 +extra 00000
// GENERATED/N2 R: +АРФА/КВЫП70=070354 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010104302670354
    emit_word(W_0361, f);
    // === SECTION: D76562 ===
    // --- WORD 0362 @ 076552 ---
// GENERATED/FROM-LST gidra.lst:748 N_GEN 0685 КОМАНДА 00 010 0000 D76562 СЧ 0
// GENERATED/FROM-LST gidra.lst:749 N_GEN 0686 КОМАНДА 00 000 0000  ЗП    ФЛАГАВ
// GENERATED/N2 R: +КОМАР/ФЛАГАВ=001043 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000001043
    emit_word(W_0362, f);
    // === SECTION: D76563 ===
    // --- WORD 0363 @ 076553 ---
// GENERATED/FROM-LST gidra.lst:750 N_GEN 0687 КОМАНДА 00 010 0000 D76563 СЧ
// ФЛАГАВ
// GENERATED/FROM-LST gidra.lst:751 N_GEN 0688 КОМАНДА 00 26  0000  ПО    КОБМОО
// GENERATED/N2 L: +КОМАР/ФЛАГАВ=001043 +extra 00000
// GENERATED/N2 R: +АРФА/КОБМОО=070403 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010104302670403
    emit_word(W_0363, f);
    // === SECTION: D76564 ===
    // --- WORD 0364 @ 076554 ---
// GENERATED/FROM-LST gidra.lst:752 N_GEN 0689 КОМАНДА 00 010 0000 D76564 СЧ 0
// GENERATED/FROM-LST gidra.lst:753 N_GEN 0690 КОМАНДА 00 000 0000  ЗП    ФЛАГАВ
// GENERATED/N2 R: +КОМАР/ФЛАГАВ=001043 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000001043
    emit_word(W_0364, f);
    // === SECTION: D76565 ===
    // --- WORD 0365 @ 076555 ---
// GENERATED/FROM-LST gidra.lst:754 N_GEN 0691 КОМАНДА 00 30 76611 D76565 ПБ
// G76632
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307661102200000
    emit_word(W_0365, f);
    // === SECTION: D76566 ===
    // --- WORD 0366 @ 076556 ---
// GENERATED/FROM-LST gidra.lst:756 N_GEN 0692 КОМАНДА 16 24 77764 D76566 УИА
// -12(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776402200000
    emit_word(W_0366, f);
    // === SECTION: НАЧРАБ ===
    // --- WORD 0367 @ 076557 ---
// GENERATED/FROM-LST gidra.lst:758 N_GEN 0693 КОМАНДА 00 110 6555 НАЧРАБ СЧ
// D76565
// GENERATED/FROM-LST gidra.lst:759 N_GEN 0694 КОМАНДА 00 175 7316  Э75   ОШАРЬ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110655501757316
    emit_word(W_0367, f);
    // --- WORD 0368 @ 076560 ---
// GENERATED/FROM-LST gidra.lst:760 N_GEN 0695 КОМАНДА 15 24 77775 УИА -3(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777502200000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 076561 ---
// GENERATED/FROM-LST gidra.lst:763 N_GEN 0696 КОМАНДА 15 170 6545 G76571 Э70
// ИСАРФА+1(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000065706545
    emit_word(W_0369, f);
    // === SECTION: .SКIР2 ===
    // --- WORD 0370 @ 076562 ---
// GENERATED/FROM-LST gidra.lst:764 N_GEN 0697 КОМАНДА 15 37 76561 ЦИКЛ
// G76571(М15)
// GENERATED/FROM-LST gidra.lst:767 N_GEN 0700 КОМАНДА 00 065 0000  Э65   0
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6777656100650000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 076563 ---
// GENERATED/FROM-LST gidra.lst:768 N_GEN 0701 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST gidra.lst:769 N_GEN 0702 КОМАНДА 00 012 0000  НТЖ   Е6
// GENERATED/N2 R: +КОМАР/Е6=000367 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015100120367
    emit_word(W_0371, f);
    // === SECTION: .SКIР3 ===
    // --- WORD 0372 @ 076564 ---
// GENERATED/FROM-LST gidra.lst:770 N_GEN 0703 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/FROM-LST gidra.lst:773 N_GEN 0706 КОМАНДА 00 27  0000  ПЕ    КОНЕЦ
// GENERATED/N2 L: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/N2 R: +РА/КОНЕЦ=075742 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047202775742
    emit_word(W_0372, f);
    // === SECTION: G76606 ===
    // --- WORD 0373 @ 076565 ---
// GENERATED/FROM-LST gidra.lst:775 N_GEN 0708 КОМАНДА 00 037 0007 G76606 РЖА 7
// GENERATED/FROM-LST gidra.lst:776 N_GEN 0709 КОМАНДА 00 065 0000  Э65   ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000700652040
    emit_word(W_0373, f);
    // --- WORD 0374 @ 076566 ---
// GENERATED/FROM-LST gidra.lst:777 N_GEN 0710 КОМАНДА 00 011 0000  И     ЕНАРХ
// GENERATED/FROM-LST gidra.lst:778 N_GEN 0711 КОМАНДА 00 27  0000  ПЕ    КОНЕЦ
// GENERATED/N2 L: +КОМАР/ЕНАРХ=000351 +extra 10000
// GENERATED/N2 R: +РА/КОНЕЦ=075742 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035102775742
    emit_word(W_0374, f);
    // --- WORD 0375 @ 076567 ---
// GENERATED/FROM-LST gidra.lst:779 N_GEN 0712 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST gidra.lst:780 N_GEN 0713 КОМАНДА 00 062 0076  Э62   ’76’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000620076
    emit_word(W_0375, f);
    // --- WORD 0376 @ 076570 ---
// GENERATED/FROM-LST gidra.lst:781 N_GEN 0714 КОМАНДА 02 24 40000 УИА
// ’40000’(М2)
// GENERATED/FROM-LST gidra.lst:782 N_GEN 0715 КОМАНДА 00 062 0131  Э62   ’131’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1244000000620131
    emit_word(W_0376, f);
    // --- WORD 0377 @ 076571 ---
// GENERATED/FROM-LST gidra.lst:783 N_GEN 0716 КОМАНДА 00 020 0000  СБР   ООПППП
// GENERATED/FROM-LST gidra.lst:784 N_GEN 0717 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +КОМАР/ООПППП=000510 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020051000360140
    emit_word(W_0377, f);
    // --- WORD 0378 @ 076572 ---
// GENERATED/FROM-LST gidra.lst:785 N_GEN 0718 КОМАНДА 00 015 0000  ИЛИ   МДКВВ
// GENERATED/FROM-LST gidra.lst:786 N_GEN 0719 КОМАНДА 00 000 0000  ЗП    МДКВВ
// GENERATED/N2 L: +КОМАР/МДКВВ=001051 +extra 50000
// GENERATED/N2 R: +КОМАР/МДКВВ=001051 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015105100001051
    emit_word(W_0378, f);
    // --- WORD 0379 @ 076573 ---
// GENERATED/FROM-LST gidra.lst:788 N_GEN 0720 КОМАНДА 17 31 76511 ПВ
// G76520(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077176511
    emit_word(W_0379, f);
    // --- WORD 0380 @ 076574 ---
// GENERATED/FROM-LST gidra.lst:790 N_GEN 0721 КОМАНДА 00 062 0131  Э62   ’131’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620131
    emit_word(W_0380, f);
    // --- WORD 0381 @ 076575 ---
// GENERATED/FROM-LST gidra.lst:791 N_GEN 0722 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST gidra.lst:792 N_GEN 0723 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031000000002404
    emit_word(W_0381, f);
    // --- WORD 0382 @ 076576 ---
// GENERATED/FROM-LST gidra.lst:793 N_GEN 0724 КОМАНДА 00 020 0000  СБР   ООПППП
// GENERATED/FROM-LST gidra.lst:796 N_GEN 0725 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +КОМАР/ООПППП=000510 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020051000360140
    emit_word(W_0382, f);
    // --- WORD 0383 @ 076577 ---
// GENERATED/FROM-LST gidra.lst:797 N_GEN 0726 КОМАНДА 00 015 0000  ИЛИ   МДВВОД
// GENERATED/FROM-LST gidra.lst:798 N_GEN 0727 КОМАНДА 00 000 0000  ЗП    МДВВОД
// GENERATED/N2 L: +КОМАР/МДВВОД=001050 +extra 50000
// GENERATED/N2 R: +КОМАР/МДВВОД=001050 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015105000001050
    emit_word(W_0383, f);
    // --- WORD 0384 @ 076600 ---
// GENERATED/FROM-LST gidra.lst:799 N_GEN 0728 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST gidra.lst:800 N_GEN 0729 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400360140
    emit_word(W_0384, f);
    // --- WORD 0385 @ 076601 ---
// GENERATED/FROM-LST gidra.lst:801 N_GEN 0730 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST gidra.lst:802 N_GEN 0731 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНС
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТЗОНС=000611 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046300150611
    emit_word(W_0385, f);
    // --- WORD 0386 @ 076602 ---
// GENERATED/FROM-LST gidra.lst:803 N_GEN 0732 КОМАНДА 00 000 0000  ЗП    ЧТЗОНС
// GENERATED/FROM-LST gidra.lst:804 N_GEN 0733 КОМАНДА 00 010 0000  СЧ    МДВВОД
// GENERATED/N2 L: +КОМАР/ЧТЗОНС=000611 +extra 00000
// GENERATED/N2 R: +КОМАР/МДВВОД=001050 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061100101050
    emit_word(W_0386, f);
    // --- WORD 0387 @ 076603 ---
// GENERATED/FROM-LST gidra.lst:806 N_GEN 0734 КОМАНДА 17 31 76511 ПВ
// G76520(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077176511
    emit_word(W_0387, f);
    // --- WORD 0388 @ 076604 ---
// GENERATED/FROM-LST gidra.lst:807 N_GEN 0735 КОМАНДА 00 110 6537  СЧ    ИСКОНФ
// GENERATED/FROM-LST gidra.lst:808 N_GEN 0736 КОМАНДА 17 31 76467 ПВ
// G76476(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110653777176467
    emit_word(W_0388, f);
    // --- WORD 0389 @ 076605 ---
// GENERATED/FROM-LST gidra.lst:809 N_GEN 0737 КОМАНДА 00 27 76611  ПЕ    G76632
// GENERATED/FROM-LST gidra.lst:810 N_GEN 0738 КОМАНДА 02 010 0210 СЧ ’210’(М2)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277661110100210
    emit_word(W_0389, f);
    // --- WORD 0390 @ 076606 ---
// GENERATED/FROM-LST gidra.lst:811 N_GEN 0739 КОМАНДА 00 27 76614  ПЕ    G76635
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277661402200000
    emit_word(W_0390, f);
    // === SECTION: G76630 ===
    // --- WORD 0391 @ 076607 ---
// GENERATED/FROM-LST gidra.lst:813 N_GEN 0740 КОМАНДА 00 010 0000 G76630 СЧ
// МДАРХ
// GENERATED/FROM-LST gidra.lst:814 N_GEN 0741 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105200110377
    emit_word(W_0391, f);
    // --- WORD 0392 @ 076610 ---
// GENERATED/FROM-LST gidra.lst:815 N_GEN 0742 КОМАНДА 00 000 0000  ЗП    МДАРХ
// GENERATED/FROM-LST gidra.lst:816 N_GEN 0743 КОМАНДА 01 24 76523 УИА
// ТОШПАР(М1)
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000105206476523
    emit_word(W_0392, f);
    // --- WORD 0393 @ 076611 ---
// GENERATED/FROM-LST gidra.lst:818 N_GEN 0744 КОМАНДА 00 071 0000 G76632 Э71
// ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000710617
    emit_word(W_0393, f);
    // --- WORD 0394 @ 076612 ---
// GENERATED/FROM-LST gidra.lst:820 N_GEN 0745 КОМАНДА 00 064 0000  Э64   ПЧОПТТ
// GENERATED/N2 R: +КОМАР/ПЧОПТТ=000620 +extra 40000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000640620
    emit_word(W_0394, f);
    // --- WORD 0395 @ 076613 ---
// GENERATED/FROM-LST gidra.lst:821 N_GEN 0746 КОМАНДА 13 24 0000 УИА КОНЕЦ(М13)
// GENERATED/FROM-LST gidra.lst:822 N_GEN 0747 КОМАНДА 00 30 77052  ПБ    G77076
// GENERATED/N2 L: +РА/КОНЕЦ=075742 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5647574203077052
    emit_word(W_0395, f);
    // === SECTION: G76635 ===
    // --- WORD 0396 @ 076614 ---
// GENERATED/FROM-LST gidra.lst:823 N_GEN 0748 КОМАНДА 00 036 0140 G76635 СДА
// 64+32
// GENERATED/FROM-LST gidra.lst:824 N_GEN 0749 КОМАНДА 00 015 0000  ИЛИ   МДАРХ
// GENERATED/N2 R: +КОМАР/МДАРХ=001052 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014000151052
    emit_word(W_0396, f);
    // --- WORD 0397 @ 076615 ---
// GENERATED/FROM-LST gidra.lst:825 N_GEN 0750 КОМАНДА 00 000 0000  ЗП    МДАРХ
// GENERATED/FROM-LST gidra.lst:826 N_GEN 0751 КОМАНДА 17 31 76511 ПВ
// G76520(М17)
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000105277176511
    emit_word(W_0397, f);
    // --- WORD 0398 @ 076616 ---
// GENERATED/FROM-LST gidra.lst:827 N_GEN 0752 КОМАНДА 02 010 0210 СЧ ’210’(М2)
// GENERATED/FROM-LST gidra.lst:828 N_GEN 0753 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010021000360120
    emit_word(W_0398, f);
    // --- WORD 0399 @ 076617 ---
// GENERATED/FROM-LST gidra.lst:829 N_GEN 0754 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST gidra.lst:830 N_GEN 0755 КОМАНДА 00 015 0000  ИЛИ   МДДУБ
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/МДДУБ=001053 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045300151053
    emit_word(W_0399, f);
    // --- WORD 0400 @ 076620 ---
// GENERATED/FROM-LST gidra.lst:831 N_GEN 0756 КОМАНДА 00 000 0000  ЗП    МДДУБ
// GENERATED/FROM-LST gidra.lst:832 N_GEN 0757 КОМАНДА 17 31 76511 ПВ
// G76520(М17)
// GENERATED/N2 L: +КОМАР/МДДУБ=001053 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000105377176511
    emit_word(W_0400, f);
    // --- WORD 0401 @ 076621 ---
// GENERATED/FROM-LST gidra.lst:833 N_GEN 0758 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST gidra.lst:834 N_GEN 0759 КОМАНДА 15 31 76477 ПВ
// G76506(М15)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111467176477
    emit_word(W_0401, f);
    // --- WORD 0402 @ 076622 ---
// GENERATED/FROM-LST gidra.lst:835 N_GEN 0760 КОМАНДА 02 010 0000 СЧ
// ’2000’+СЧОШ(М2)
// GENERATED/FROM-LST gidra.lst:836 N_GEN 0761 КОМАНДА 00 000 0000  ЗП    ФЛАГОШ
// GENERATED/N2 L: +literal 02000 +КОМАР/СЧОШ=000101 +extra 00000
// GENERATED/N2 R: +КОМАР/ФЛАГОШ=001100 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010210100001100
    emit_word(W_0402, f);
    // --- WORD 0403 @ 076623 ---
// GENERATED/FROM-LST gidra.lst:837 N_GEN 0762 КОМАНДА 00 000 0000  ЗП    ФЛОШИ
// GENERATED/FROM-LST gidra.lst:838 N_GEN 0763 КОМАНДА 02 010 0000 СЧ
// ’2000’+ЯПАРАМ(М2)
// GENERATED/N2 L: +КОМАР/ФЛОШИ=001101 +extra 00000
// GENERATED/N2 R: +literal 02000 +КОМАР/ЯПАРАМ=000017 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000110110102017
    emit_word(W_0403, f);
    // --- WORD 0404 @ 076624 ---
// GENERATED/FROM-LST gidra.lst:839 N_GEN 0764 КОМАНДА 02 012 0210 НТЖ ’210’(М2)
// GENERATED/FROM-LST gidra.lst:840 N_GEN 0765 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1012021000110377
    emit_word(W_0404, f);
    // --- WORD 0405 @ 076625 ---
// GENERATED/FROM-LST gidra.lst:841 N_GEN 0766 КОМАНДА 00 27 76607  ПЕ    G76630
// GENERATED/FROM-LST gidra.lst:842 N_GEN 0767 КОМАНДА 02 010 2000 СЧ ’2000’(М2)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277660710102000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 076626 ---
// GENERATED/FROM-LST gidra.lst:843 N_GEN 0768 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST gidra.lst:844 N_GEN 0769 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006000210606
    emit_word(W_0406, f);
    // --- WORD 0407 @ 076627 ---
// GENERATED/FROM-LST gidra.lst:845 N_GEN 0770 КОМАНДА 00 115 6547  ИЛИ   D76557
// GENERATED/FROM-LST gidra.lst:846 N_GEN 0771 КОМАНДА 17 31 76467 ПВ
// G76476(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0115654777176467
    emit_word(W_0407, f);
    // --- WORD 0408 @ 076630 ---
// GENERATED/FROM-LST gidra.lst:847 N_GEN 0772 КОМАНДА 02 010 2000 СЧ ’2000’(М2)
// GENERATED/FROM-LST gidra.lst:848 N_GEN 0773 КОМАНДА 02 012 4000 НТЖ
// ’4000’(М2)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010200010124000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 076631 ---
// GENERATED/FROM-LST gidra.lst:849 N_GEN 0774 КОМАНДА 00 27 76474  ПЕ    G76503
// GENERATED/FROM-LST gidra.lst:850 N_GEN 0775 КОМАНДА 02 010 0000 СЧ
// ’2000’+ВЕРСИЯ(М2)
// GENERATED/N2 R: +literal 02000 +КОМАР/ВЕРСИЯ=000016 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277647410102016
    emit_word(W_0409, f);
    // --- WORD 0410 @ 076632 ---
// GENERATED/FROM-LST gidra.lst:851 N_GEN 0776 КОМАНДА 00 012 0000  НТЖ   Е3
// GENERATED/FROM-LST gidra.lst:852 N_GEN 0777 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/Е3=000372 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037200110430
    emit_word(W_0410, f);
    // --- WORD 0411 @ 076633 ---
// GENERATED/FROM-LST gidra.lst:853 N_GEN 0778 КОМАНДА 01 24 76526 УИА
// ТСМВЕР(М1)
// GENERATED/FROM-LST gidra.lst:854 N_GEN 0779 КОМАНДА 00 27 76611  ПЕ    G76632
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647652602776611
    emit_word(W_0411, f);
    // --- WORD 0412 @ 076634 ---
// GENERATED/FROM-LST gidra.lst:856 N_GEN 0780 КОМАНДА 00 065 0000  Э65   ОСГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000650221
    emit_word(W_0412, f);
    // --- WORD 0413 @ 076635 ---
// GENERATED/FROM-LST gidra.lst:857 N_GEN 0781 КОМАНДА 00 000 0000  ЗП    ГОД
// GENERATED/FROM-LST gidra.lst:858 N_GEN 0782 КОМАНДА 13 31 77052 ПВ
// G77076(М13)
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000022157177052
    emit_word(W_0413, f);
    // --- WORD 0414 @ 076636 ---
// GENERATED/FROM-LST gidra.lst:861 N_GEN 0783 КОМАНДА 00 010 0000  СЧ    МДАРХ
// GENERATED/FROM-LST gidra.lst:862 N_GEN 0784 КОМАНДА 00 050 0115  Э50   ’115’
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105200500115
    emit_word(W_0414, f);
    // === SECTION: .SКIР6 ===
    // --- WORD 0415 @ 076637 ---
// GENERATED/FROM-LST gidra.lst:865 N_GEN 0787 КОМАНДА 00 010 0000  СЧ    КЛЮЧАР
// GENERATED/FROM-LST gidra.lst:866 N_GEN 0788 КОМАНДА 00 063 0001  Э63   ’1’
// GENERATED/N2 L: +КОМАР/КЛЮЧАР=000523 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010052300630001
    emit_word(W_0415, f);
    // --- WORD 0416 @ 076640 ---
// GENERATED/FROM-LST gidra.lst:867 N_GEN 0789 КОМАНДА 00 010 0000  СЧ    Е25
// GENERATED/FROM-LST gidra.lst:868 N_GEN 0790 КОМАНДА 00 000 0000  ЗП    Ж25
// GENERATED/N2 L: +КОМАР/Е25=000344 +extra 00000
// GENERATED/N2 R: +КОМАР/Ж25=004002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034400004002
    emit_word(W_0416, f);
    // --- WORD 0417 @ 076641 ---
// GENERATED/FROM-LST gidra.lst:869 N_GEN 0791 КОМАНДА 00 010 0000  СЧ    Е48П43
// GENERATED/FROM-LST gidra.lst:870 N_GEN 0792 КОМАНДА 00 000 0000  ЗП    Ж48П43
// GENERATED/N2 L: +КОМАР/Е48П43=000406 +extra 00000
// GENERATED/N2 R: +КОМАР/Ж48П43=004003 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010040600004003
    emit_word(W_0417, f);
    // --- WORD 0418 @ 076642 ---
// GENERATED/FROM-LST gidra.lst:871 N_GEN 0793 КОМАНДА 00 010 0000  СЧ    Е16П1
// GENERATED/FROM-LST gidra.lst:872 N_GEN 0794 КОМАНДА 00 000 0000  ЗП    Ж16П1
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 00000
// GENERATED/N2 R: +КОМАР/Ж16П1=004005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010045300004005
    emit_word(W_0418, f);
    // --- WORD 0419 @ 076643 ---
// GENERATED/FROM-LST gidra.lst:874 N_GEN 0795 КОМАНДА 00 050 0216  Э50   ’216’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500216
    emit_word(W_0419, f);
    // --- WORD 0420 @ 076644 ---
// GENERATED/FROM-LST gidra.lst:875 N_GEN 0796 КОМАНДА 00 27  0000  ПЕ    КОНЕЦ
// GENERATED/FROM-LST gidra.lst:876 N_GEN 0797 КОМАНДА 00 010 0000  СЧ    КЛЮЧАР
// GENERATED/N2 L: +РА/КОНЕЦ=075742 +extra 00000
// GENERATED/N2 R: +КОМАР/КЛЮЧАР=000523 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277574200100523
    emit_word(W_0420, f);
    // --- WORD 0421 @ 076645 ---
// GENERATED/FROM-LST gidra.lst:877 N_GEN 0798 КОМАНДА 00 000 0000  ЗП    НАЧТАФ
// GENERATED/FROM-LST gidra.lst:878 N_GEN 0799 КОМАНДА 00 063 0000  Э63
// GENERATED/N2 L: +КОМАР/НАЧТАФ=004000 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000400000630000
    emit_word(W_0421, f);
    // === SECTION: G76671 ===
    // --- WORD 0422 @ 076646 ---
// GENERATED/FROM-LST gidra.lst:879 N_GEN 0800 КОМАНДА 00 010 0000 G76671 СЧ
// Е48П17
// GENERATED/FROM-LST gidra.lst:880 N_GEN 0801 КОМАНДА 00 015 0000  ИЛИ   Е5П1
// GENERATED/N2 L: +КОМАР/Е48П17=000377 +extra 00000
// GENERATED/N2 R: +КОМАР/Е5П1=000473 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037700150473
    emit_word(W_0422, f);
    // --- WORD 0423 @ 076647 ---
// GENERATED/FROM-LST gidra.lst:881 N_GEN 0802 КОМАНДА 02 011 0000 И
// ’2000’+ЯГРУБА(М2)
// GENERATED/FROM-LST gidra.lst:882 N_GEN 0803 КОМАНДА 00 000 0000  ЗП    ГРУБА
// GENERATED/N2 L: +literal 02000 +КОМАР/ЯГРУБА=000030 +extra 10000
// GENERATED/N2 R: +КОМАР/ГРУБА=001060 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1011203000001060
    emit_word(W_0423, f);
    // --- WORD 0424 @ 076650 ---
// GENERATED/FROM-LST gidra.lst:883 N_GEN 0804 КОМАНДА 02 010 0000 СЧ
// ’2000’+ЯПАРАМ(М2)
// GENERATED/FROM-LST gidra.lst:884 N_GEN 0805 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +literal 02000 +КОМАР/ЯПАРАМ=000017 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010201700110500
    emit_word(W_0424, f);
    // --- WORD 0425 @ 076651 ---
// GENERATED/FROM-LST gidra.lst:885 N_GEN 0806 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST gidra.lst:886 N_GEN 0807 КОМАНДА 00 012 0000  НТЖ   Е4
// GENERATED/N2 R: +КОМАР/Е4=000371 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007600120371
    emit_word(W_0425, f);
    // --- WORD 0426 @ 076652 ---
// GENERATED/FROM-LST gidra.lst:887 N_GEN 0808 КОМАНДА 00 015 0000  ИЛИ   РЕЖНАЧ
// GENERATED/FROM-LST gidra.lst:888 N_GEN 0809 КОМАНДА 00 000 0000  ЗП    РЕЖНАЧ
// GENERATED/N2 L: +КОМАР/РЕЖНАЧ=001714 +extra 50000
// GENERATED/N2 R: +КОМАР/РЕЖНАЧ=001714 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015171400001714
    emit_word(W_0426, f);
    // === SECTION: .SКIР7 ===
    // --- WORD 0427 @ 076653 ---
// GENERATED/FROM-LST gidra.lst:891 N_GEN 0812 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST gidra.lst:892 N_GEN 0813 КОМАНДА 00 011 0000  И     Е5
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/Е5=000370 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000171700110370
    emit_word(W_0427, f);
    // --- WORD 0428 @ 076654 ---
// GENERATED/FROM-LST gidra.lst:893 N_GEN 0814 КОМАНДА 00 036 0055  СДА   64-19
// GENERATED/FROM-LST gidra.lst:894 N_GEN 0815 КОМАНДА 00 000 0000  ЗП    ЖМАРС
// GENERATED/N2 R: +КОМАР/ЖМАРС=004004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005500004004
    emit_word(W_0428, f);
    // --- WORD 0429 @ 076655 ---
// GENERATED/FROM-LST gidra.lst:895 N_GEN 0816 КОМАНДА 02 010 0000 СЧ
// ’2000’+ЯШКУТИ(М2)
// GENERATED/FROM-LST gidra.lst:896 N_GEN 0817 КОМАНДА 00 000 0000  ЗП    ШКУТИП
// GENERATED/N2 L: +literal 02000 +КОМАР/ЯШКУТИ=000040 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКУТИП=001057 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010204000001057
    emit_word(W_0429, f);
    // --- WORD 0430 @ 076656 ---
// GENERATED/FROM-LST gidra.lst:897 N_GEN 0818 КОМАНДА 02 010 0000 СЧ
// ’2000’+ЯБУЗ(М2)
// GENERATED/FROM-LST gidra.lst:898 N_GEN 0819 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +literal 02000 +КОМАР/ЯБУЗ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010202000110453
    emit_word(W_0430, f);
    // --- WORD 0431 @ 076657 ---
// GENERATED/FROM-LST gidra.lst:899 N_GEN 0820 КОМАНДА 00 015 0000  ИЛИ   МДБУЗ
// GENERATED/FROM-LST gidra.lst:900 N_GEN 0821 КОМАНДА 00 000 0000  ЗП    МДБУЗ
// GENERATED/N2 L: +КОМАР/МДБУЗ=001054 +extra 50000
// GENERATED/N2 R: +КОМАР/МДБУЗ=001054 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015105400001054
    emit_word(W_0431, f);
    // --- WORD 0432 @ 076660 ---
// GENERATED/FROM-LST gidra.lst:902 N_GEN 0822 КОМАНДА 17 31 76511 ПВ
// G76520(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077176511
    emit_word(W_0432, f);
    // === SECTION: G76704 ===
    // --- WORD 0433 @ 076661 ---
// GENERATED/FROM-LST gidra.lst:903 N_GEN 0823 КОМАНДА 02 010 0000 G76704 СЧ
// ’2000’+ЯБУЗ(М2)
// GENERATED/FROM-LST gidra.lst:904 N_GEN 0824 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +literal 02000 +КОМАР/ЯБУЗ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010202000210606
    emit_word(W_0433, f);
    // --- WORD 0434 @ 076662 ---
// GENERATED/FROM-LST gidra.lst:905 N_GEN 0825 КОМАНДА 00 015 0000  ИЛИ   ЧТБУЗ
// GENERATED/FROM-LST gidra.lst:906 N_GEN 0826 КОМАНДА 00 000 0000  ЗП    ЧТБУЗ
// GENERATED/N2 L: +КОМАР/ЧТБУЗ=001055 +extra 50000
// GENERATED/N2 R: +КОМАР/ЧТБУЗ=001055 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015105500001055
    emit_word(W_0434, f);
    // --- WORD 0435 @ 076663 ---
// GENERATED/FROM-LST gidra.lst:907 N_GEN 0827 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST gidra.lst:908 N_GEN 0828 КОМАНДА 17 24 0000 УИА
// НРАССЛ(М17)
// GENERATED/N2 R: +КОМАР/НРАССЛ=001061 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000076401061
    emit_word(W_0435, f);
    // --- WORD 0436 @ 076664 ---
// GENERATED/FROM-LST gidra.lst:909 N_GEN 0829 КОМАНДА 16 24 0000 УИА
// -LРАССЛ+1(М16)
// GENERATED/FROM-LST gidra.lst:910 N_GEN 0830 КОМАНДА 02 22 02000 МОДА
// ’2000’(М2)
// GENERATED/N2 L: -КОМАР/LРАССЛ=000005 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247777412202000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 076665 ---
// GENERATED/FROM-LST gidra.lst:911 N_GEN 0831 КОМАНДА 15 24 0000 УИА
// ЯРАССЛ(М15)
// GENERATED/N2 L: +КОМАР/ЯРАССЛ=000004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000402200000
    emit_word(W_0437, f);
    // === SECTION: G76711 ===
    // --- WORD 0438 @ 076666 ---
// GENERATED/FROM-LST gidra.lst:913 N_GEN 0832 КОМАНДА 15 010 0000 G76711 СЧ
// 0(М15)
// GENERATED/FROM-LST gidra.lst:914 N_GEN 0833 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110400
    emit_word(W_0438, f);
    // --- WORD 0439 @ 076667 ---
// GENERATED/FROM-LST gidra.lst:915 N_GEN 0834 КОМАНДА 00 103 6550  СЧМ   D76560
// GENERATED/FROM-LST gidra.lst:916 N_GEN 0835 КОМАНДА 14 011 0000 И Е48(М14)
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0103655060110315
    emit_word(W_0439, f);
    // --- WORD 0440 @ 076670 ---
// GENERATED/FROM-LST gidra.lst:917 N_GEN 0836 КОМАНДА 00 27 76672  ПЕ    G76715
// GENERATED/FROM-LST gidra.lst:918 N_GEN 0837 КОМАНДА 17 010 0000  СЧ    0(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277667274100000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 076671 ---
// GENERATED/FROM-LST gidra.lst:919 N_GEN 0838 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST gidra.lst:920 N_GEN 0839 КОМАНДА 17 000 0000  ЗП    0(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013074000000
    emit_word(W_0441, f);
    // === SECTION: G76715 ===
    // --- WORD 0442 @ 076672 ---
// GENERATED/FROM-LST gidra.lst:921 N_GEN 0840 КОМАНДА 15 010 0000 G76715 СЧ
// 0(М15)
// GENERATED/FROM-LST gidra.lst:922 N_GEN 0841 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110430
    emit_word(W_0442, f);
    // --- WORD 0443 @ 076673 ---
// GENERATED/FROM-LST gidra.lst:923 N_GEN 0842 КОМАНДА 00 103 6550  СЧМ   D76560
// GENERATED/FROM-LST gidra.lst:926 N_GEN 0843 КОМАНДА 14 011 0000 И Е48+1(М14)
// GENERATED/N2 R: +КОМАР/Е48=000315 +literal 00001 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0103655060110316
    emit_word(W_0443, f);
    // --- WORD 0444 @ 076674 ---
// GENERATED/FROM-LST gidra.lst:927 N_GEN 0844 КОМАНДА 00 26 76676  ПО    G76721
// GENERATED/FROM-LST gidra.lst:928 N_GEN 0845 КОМАНДА 17 010 0000  СЧ    0(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267667674100000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 076675 ---
// GENERATED/FROM-LST gidra.lst:929 N_GEN 0846 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST gidra.lst:930 N_GEN 0847 КОМАНДА 17 000 0000  ЗП    0(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005074000000
    emit_word(W_0445, f);
    // === SECTION: G76721 ===
    // --- WORD 0446 @ 076676 ---
// GENERATED/FROM-LST gidra.lst:931 N_GEN 0848 КОМАНДА 14 25 00002 G76721 СЛИА
// 2(М14)
// GENERATED/FROM-LST gidra.lst:932 N_GEN 0849 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000266500001
    emit_word(W_0446, f);
    // --- WORD 0447 @ 076677 ---
// GENERATED/FROM-LST gidra.lst:933 N_GEN 0850 КОМАНДА 16 37 76666 ЦИКЛ
// G76711(М16)
// GENERATED/FROM-LST gidra.lst:934 N_GEN 0851 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7377666600100221
    emit_word(W_0447, f);
    // --- WORD 0448 @ 076700 ---
// GENERATED/FROM-LST gidra.lst:935 N_GEN 0852 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST gidra.lst:936 N_GEN 0853 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011050000400003
    emit_word(W_0448, f);
    // --- WORD 0449 @ 076701 ---
// GENERATED/FROM-LST gidra.lst:937 N_GEN 0854 КОМАНДА 02 045 0003  СЛИ   М3(М2)
// GENERATED/FROM-LST gidra.lst:938 N_GEN 0855 КОМАНДА 03 010 0000 СЧ
// ’2000’+ЯЭВМ(М3)
// GENERATED/N2 R: +literal 02000 +КОМАР/ЯЭВМ=000020 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1045000314102020
    emit_word(W_0449, f);
    // --- WORD 0450 @ 076702 ---
// GENERATED/FROM-LST gidra.lst:939 N_GEN 0856 КОМАНДА 00 011 0000  И     Е41
// GENERATED/FROM-LST gidra.lst:940 N_GEN 0857 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/N2 L: +КОМАР/Е41=000324 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011032422400000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 076703 ---
// GENERATED/FROM-LST gidra.lst:941 N_GEN 0858 КОМАНДА 00 26 76705  ПО    G76730
// GENERATED/FROM-LST gidra.lst:942 N_GEN 0859 КОМАНДА 03 010 0000 СЧ
// ’2000’+АДТРАХ(М3)
// GENERATED/N2 R: +literal 02000 +КОМАР/АДТРАХ=000030 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267670514102030
    emit_word(W_0451, f);
    // --- WORD 0452 @ 076704 ---
// GENERATED/FROM-LST gidra.lst:943 N_GEN 0860 КОМАНДА 00 26 76705  ПО    G76730
// GENERATED/FROM-LST gidra.lst:944 N_GEN 0861 КОМАНДА 04 24  0000  УИА   В3(М4)
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267670522400475
    emit_word(W_0452, f);
    // === SECTION: G76730 ===
    // --- WORD 0453 @ 076705 ---
// GENERATED/FROM-LST gidra.lst:945 N_GEN 0862 КОМАНДА 00 110 7247 G76730 СЧ
// D77274
// GENERATED/FROM-LST gidra.lst:946 N_GEN 0863 КОМАНДА 04 005 0000  ВЧ    0(М4)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110724720050000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 076706 ---
// GENERATED/FROM-LST gidra.lst:947 N_GEN 0864 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST gidra.lst:948 N_GEN 0865 КОМАНДА 03 010 0000 СЧ
// ’2000’+ЯЭВМ(М3)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +literal 02000 +КОМАР/ЯЭВМ=000020 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240414102020
    emit_word(W_0454, f);
    // --- WORD 0455 @ 076707 ---
// GENERATED/FROM-LST gidra.lst:949 N_GEN 0866 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/FROM-LST gidra.lst:950 N_GEN 0867 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047200002405
    emit_word(W_0455, f);
    // --- WORD 0456 @ 076710 ---
// GENERATED/FROM-LST gidra.lst:951 N_GEN 0868 КОМАНДА 00 005 0000  ВЧ    В5
// GENERATED/FROM-LST gidra.lst:952 N_GEN 0869 КОМАНДА 00 26 76712  ПО    G76735
// GENERATED/N2 L: +КОМАР/В5=000476 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005047602676712
    emit_word(W_0456, f);
    // --- WORD 0457 @ 076711 ---
// GENERATED/FROM-LST gidra.lst:953 N_GEN 0870 КОМАНДА 00 010 0000  СЧ    В5
// GENERATED/FROM-LST gidra.lst:954 N_GEN 0871 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/В5=000476 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047600002405
    emit_word(W_0457, f);
    // === SECTION: G76735 ===
    // --- WORD 0458 @ 076712 ---
// GENERATED/FROM-LST gidra.lst:955 N_GEN 0872 КОМАНДА 00 010 0000 G76735 СЧ РАБ
// GENERATED/FROM-LST gidra.lst:956 N_GEN 0873 КОМАНДА 00 005 0000  ВЧ    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400052405
    emit_word(W_0458, f);
    // --- WORD 0459 @ 076713 ---
// GENERATED/FROM-LST gidra.lst:957 N_GEN 0874 КОМАНДА 00 26 76715  ПО    G76740
// GENERATED/FROM-LST gidra.lst:958 N_GEN 0875 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267671500102404
    emit_word(W_0459, f);
    // --- WORD 0460 @ 076714 ---
// GENERATED/FROM-LST gidra.lst:959 N_GEN 0876 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST gidra.lst:960 N_GEN 0877 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500100000
    emit_word(W_0460, f);
    // === SECTION: G76740 ===
    // --- WORD 0461 @ 076715 ---
// GENERATED/FROM-LST gidra.lst:961 N_GEN 0878 КОМАНДА 00 040 0017 G76740 УИ М17
// GENERATED/FROM-LST gidra.lst:962 N_GEN 0879 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001700100375
    emit_word(W_0461, f);
    // --- WORD 0462 @ 076716 ---
// GENERATED/FROM-LST gidra.lst:963 N_GEN 0880 КОМАНДА 00 23  0000  МОД   РАБ1
// GENERATED/FROM-LST gidra.lst:964 N_GEN 0881 КОМАНДА 00 036 0100  СДА   64
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240500360100
    emit_word(W_0462, f);
    // --- WORD 0463 @ 076717 ---
// GENERATED/FROM-LST gidra.lst:965 N_GEN 0882 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST gidra.lst:966 N_GEN 0883 КОМАНДА 00 021 0000  РЗБ   ШКЛБУФ
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/N2 R: +КОМАР/ШКЛБУФ=001737 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037500211737
    emit_word(W_0463, f);
    // --- WORD 0464 @ 076720 ---
// GENERATED/FROM-LST gidra.lst:967 N_GEN 0884 КОМАНДА 00 000 0000  ЗП    ШКЛБУФ
// GENERATED/N2 L: +КОМАР/ШКЛБУФ=001737 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000173702200000
    emit_word(W_0464, f);
    // === SECTION: G76744 ===
    // --- WORD 0465 @ 076721 ---
// GENERATED/FROM-LST gidra.lst:969 N_GEN 0885 КОМАНДА 17 34 76723 G76744 ПИО
// G76746(М17)
// GENERATED/FROM-LST gidra.lst:970 N_GEN 0886 КОМАНДА 00 172 6540  Э72   D76550
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7747672301726540
    emit_word(W_0465, f);
    // --- WORD 0466 @ 076722 ---
// GENERATED/FROM-LST gidra.lst:971 N_GEN 0887 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST gidra.lst:972 N_GEN 0888 КОМАНДА 17 35 76721 ПИНО
// G76744(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777777576721
    emit_word(W_0466, f);
    // === SECTION: G76746 ===
    // --- WORD 0467 @ 076723 ---
// GENERATED/FROM-LST gidra.lst:973 N_GEN 0889 КОМАНДА 03 010 0000 G76746 СЧ
// ’2000’+ЯЭВМ(М3)
// GENERATED/FROM-LST gidra.lst:974 N_GEN 0890 КОМАНДА 00 036 0142  СДА   64+34
// GENERATED/N2 L: +literal 02000 +КОМАР/ЯЭВМ=000020 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410202000360142
    emit_word(W_0467, f);
    // --- WORD 0468 @ 076724 ---
// GENERATED/FROM-LST gidra.lst:975 N_GEN 0891 КОМАНДА 00 011 0000  И     Е14П8
// GENERATED/FROM-LST gidra.lst:976 N_GEN 0892 КОМАНДА 00 000 0000  ЗП    ШКЭВМ
// GENERATED/N2 L: +КОМАР/Е14П8=000462 +extra 10000
// GENERATED/N2 R: +КОМАР/ШКЭВМ=001056 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046200001056
    emit_word(W_0468, f);
    // --- WORD 0469 @ 076725 ---
// GENERATED/FROM-LST gidra.lst:978 N_GEN 0893 КОМАНДА 00 065 0000  Э65   ОСВРЕМ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000651345
    emit_word(W_0469, f);
    // === SECTION: .SКIР8 ===
    // --- WORD 0470 @ 076726 ---
// GENERATED/FROM-LST gidra.lst:979 N_GEN 0894 КОМАНДА 00 000 0000  ЗП    ВРЕМЯ
// GENERATED/FROM-LST gidra.lst:982 N_GEN 0897 КОМАНДА 00 010 0000  СЧ    ЧТКВВ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000134500101107
    emit_word(W_0470, f);
    // --- WORD 0471 @ 076727 ---
// GENERATED/FROM-LST gidra.lst:984 N_GEN 0898 КОМАНДА 17 31 76467 ПВ
// G76476(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077176467
    emit_word(W_0471, f);
    // --- WORD 0472 @ 076730 ---
// GENERATED/FROM-LST gidra.lst:985 N_GEN 0899 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST gidra.lst:986 N_GEN 0900 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110500
    emit_word(W_0472, f);
    // --- WORD 0473 @ 076731 ---
// GENERATED/FROM-LST gidra.lst:987 N_GEN 0901 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST gidra.lst:988 N_GEN 0902 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001100360053
    emit_word(W_0473, f);
    // --- WORD 0474 @ 076732 ---
// GENERATED/FROM-LST gidra.lst:991 N_GEN 0903 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/FROM-LST gidra.lst:992 N_GEN 0904 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201000100374
    emit_word(W_0474, f);
    // === SECTION: G76757 ===
    // --- WORD 0475 @ 076733 ---
// GENERATED/FROM-LST gidra.lst:993 N_GEN 0905 КОМАНДА 00 015 0000 G76757 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST gidra.lst:994 N_GEN 0906 КОМАНДА 00 015 0000  ИЛИ   Е35
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +КОМАР/Е35=000332 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061200150332
    emit_word(W_0475, f);
    // --- WORD 0476 @ 076734 ---
// GENERATED/FROM-LST gidra.lst:995 N_GEN 0907 КОМАНДА 00 015 0000  ИЛИ   Е32
// GENERATED/FROM-LST gidra.lst:996 N_GEN 0908 КОМАНДА 15 31 76477 ПВ
// G76506(М15)
// GENERATED/N2 L: +КОМАР/Е32=000335 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033567176477
    emit_word(W_0476, f);
    // --- WORD 0477 @ 076735 ---
// GENERATED/FROM-LST gidra.lst:997 N_GEN 0909 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/FROM-LST gidra.lst:998 N_GEN 0910 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200500200606
    emit_word(W_0477, f);
    // --- WORD 0478 @ 076736 ---
// GENERATED/FROM-LST gidra.lst:999 N_GEN 0911 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST gidra.lst:1000 N_GEN 0912 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/N2 R: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000002006
    emit_word(W_0478, f);
    // --- WORD 0479 @ 076737 ---
// GENERATED/FROM-LST gidra.lst:1001 N_GEN 0913 КОМАНДА 15 24 46000 УИА
// ’46000’(М15)
// GENERATED/FROM-LST gidra.lst:1002 N_GEN 0914 КОМАНДА 05+24 0410 УИА
// ’4000’+’40000’+ДГК(М5)
// GENERATED/N2 R: +literal 04000 +literal 40000 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6644600026444030
    emit_word(W_0479, f);
    // --- WORD 0480 @ 076740 ---
// GENERATED/FROM-LST gidra.lst:1003 N_GEN 0915 КОМАНДА 06 24 0000 УИА
// -ЧКВА+1(М6)
// GENERATED/FROM-LST gidra.lst:1004 N_GEN 0916 КОМАНДА 07 24 77776 УИА -2(М7)
// GENERATED/N2 L: -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3247775036477776
    emit_word(W_0480, f);
    // --- WORD 0481 @ 076741 ---
// GENERATED/FROM-LST gidra.lst:1005 N_GEN 0917 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000002200000
    emit_word(W_0481, f);
    // === SECTION: G76766 ===
    // --- WORD 0482 @ 076742 ---
// GENERATED/FROM-LST gidra.lst:1007 N_GEN 0918 КОМАНДА 05 010 0000 G76766 СЧ
// ХОЗ(М5)
// GENERATED/FROM-LST gidra.lst:1008 N_GEN 0919 КОМАНДА 11 011 0000 И Е15(М11)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000244110356
    emit_word(W_0482, f);
    // --- WORD 0483 @ 076743 ---
// GENERATED/FROM-LST gidra.lst:1009 N_GEN 0920 КОМАНДА 00 26 76763 ПО G77007
// GENERATED/FROM-LST gidra.lst:1010 N_GEN 0921 КОМАНДА 10 24 00001 УИА 1(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267676342400001
    emit_word(W_0483, f);
    // --- WORD 0484 @ 076744 ---
// GENERATED/FROM-LST gidra.lst:1011 N_GEN 0922 КОМАНДА 05 012 0000 НТЖ ХОЗ(М5)
// GENERATED/FROM-LST gidra.lst:1012 N_GEN 0923 КОМАНДА 05 000 0000 ЗП ХОЗ(М5)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 20000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2412000224000002
    emit_word(W_0484, f);
    // --- WORD 0485 @ 076745 ---
// GENERATED/FROM-LST gidra.lst:1013 N_GEN 0924 КОМАНДА 00 010 0000 СЧ Е24П13
// GENERATED/FROM-LST gidra.lst:1014 N_GEN 0925 КОМАНДА 05 011 0000 И БОББЮД(М5)
// GENERATED/N2 L: +КОМАР/Е24П13=000432 +extra 00000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043224110005
    emit_word(W_0485, f);
    // --- WORD 0486 @ 076746 ---
// GENERATED/FROM-LST gidra.lst:1015 N_GEN 0926 КОМАНДА 05 012 0000 НТЖ
// БОББЮД(М5)
// GENERATED/FROM-LST gidra.lst:1016 N_GEN 0927 КОМАНДА 05 000 0000 ЗП
// БОББЮД(М5)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 20000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2412000524000005
    emit_word(W_0486, f);
    // --- WORD 0487 @ 076747 ---
// GENERATED/FROM-LST gidra.lst:1017 N_GEN 0928 КОМАНДА 05 010 0000 СЧ ДАТЫ(М5)
// GENERATED/FROM-LST gidra.lst:1018 N_GEN 0929 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П16=000376 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410001200110376
    emit_word(W_0487, f);
    // --- WORD 0488 @ 076750 ---
// GENERATED/FROM-LST gidra.lst:1019 N_GEN 0930 КОМАНДА 05 000 0000 ЗП ДАТЫ(М5)
// GENERATED/FROM-LST gidra.lst:1020 N_GEN 0931 КОМАНДА 05 010 0000 СЧ ХОЗ(М5)
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400001224100002
    emit_word(W_0488, f);
    // --- WORD 0489 @ 076751 ---
// GENERATED/FROM-LST gidra.lst:1021 N_GEN 0932 КОМАНДА 00 011 0000  И     Е17
// GENERATED/FROM-LST gidra.lst:1022 N_GEN 0933 КОМАНДА 00 26 76756 ПО G77002
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035402676756
    emit_word(W_0489, f);
    // --- WORD 0490 @ 076752 ---
// GENERATED/FROM-LST gidra.lst:1023 N_GEN 0934 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST gidra.lst:1024 N_GEN 0935 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200652400001
    emit_word(W_0490, f);
    // --- WORD 0491 @ 076753 ---
// GENERATED/FROM-LST gidra.lst:1026 N_GEN 0936 КОМАНДА 11 31 0000 ПВ
// ЗАКРИО(М11)
// GENERATED/N2 R: +АРФА/ЗАКРИО=072137 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000047172137
    emit_word(W_0491, f);
    // --- WORD 0492 @ 076754 ---
// GENERATED/FROM-LST gidra.lst:1027 N_GEN 0937 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST gidra.lst:1028 N_GEN 0938 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110500
    emit_word(W_0492, f);
    // --- WORD 0493 @ 076755 ---
// GENERATED/FROM-LST gidra.lst:1029 N_GEN 0939 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001102200000
    emit_word(W_0493, f);
    // === SECTION: G77002 ===
    // --- WORD 0494 @ 076756 ---
// GENERATED/FROM-LST gidra.lst:1031 N_GEN 0940 КОМАНДА 05 010 0000 G77002 СЧ
// ХОЗ(М5)
// GENERATED/FROM-LST gidra.lst:1032 N_GEN 0941 КОМАНДА 11 011 0000 И Е8(М11)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8=000365 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000244110365
    emit_word(W_0494, f);
    // --- WORD 0495 @ 076757 ---
// GENERATED/FROM-LST gidra.lst:1033 N_GEN 0942 КОМАНДА 00 26 76763 ПО G77007
// GENERATED/FROM-LST gidra.lst:1034 N_GEN 0943 КОМАНДА 05 012 0000 НТЖ ХОЗ(М5)
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267676324120002
    emit_word(W_0495, f);
    // --- WORD 0496 @ 076760 ---
// GENERATED/FROM-LST gidra.lst:1035 N_GEN 0944 КОМАНДА 05 000 0000 ЗП ХОЗ(М5)
// GENERATED/FROM-LST gidra.lst:1036 N_GEN 0945 КОМАНДА 00 010 0000  СЧ    Е30
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е30=000337 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000200100337
    emit_word(W_0496, f);
    // --- WORD 0497 @ 076761 ---
// GENERATED/FROM-LST gidra.lst:1037 N_GEN 0946 КОМАНДА 05 011 0000 И ПРИПОЛ(М5)
// GENERATED/FROM-LST gidra.lst:1038 N_GEN 0947 КОМАНДА 05 012 0000 НТЖ
// ПРИПОЛ(М5)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 10000
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2411000424120004
    emit_word(W_0497, f);
    // --- WORD 0498 @ 076762 ---
// GENERATED/FROM-LST gidra.lst:1039 N_GEN 0948 КОМАНДА 05 000 0000 ЗП
// ПРИПОЛ(М5)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000402200000
    emit_word(W_0498, f);
    // === SECTION: G77007 ===
    // --- WORD 0499 @ 076763 ---
// GENERATED/FROM-LST gidra.lst:1041 N_GEN 0949 КОМАНДА 05 010 0000 G77007 СЧ
// ПАРДЛ(М5)
// GENERATED/FROM-LST gidra.lst:1042 N_GEN 0950 КОМАНДА 00 012 0000  НТЖ   РЯМ4
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000300122010
    emit_word(W_0499, f);
    // --- WORD 0500 @ 076764 ---
// GENERATED/FROM-LST gidra.lst:1043 N_GEN 0951 КОМАНДА 00 011 0000 И Е24П22
// GENERATED/FROM-LST gidra.lst:1044 N_GEN 0952 КОМАНДА 00 27 76771 ПЕ G77015
// GENERATED/N2 L: +КОМАР/Е24П22=000437 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043702776771
    emit_word(W_0500, f);
    // --- WORD 0501 @ 076765 ---
// GENERATED/FROM-LST gidra.lst:1045 N_GEN 0953 КОМАНДА 05 010 0000 СЧ
// БОББЮД(М5)
// GENERATED/FROM-LST gidra.lst:1046 N_GEN 0954 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000500110463
    emit_word(W_0501, f);
    // --- WORD 0502 @ 076766 ---
// GENERATED/FROM-LST gidra.lst:1047 N_GEN 0955 КОМАНДА 00 26 76771 ПО G77015
// GENERATED/FROM-LST gidra.lst:1048 N_GEN 0956 КОМАНДА 00 010 0000  СЧ    РЯМ4
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267677100102010
    emit_word(W_0502, f);
    // --- WORD 0503 @ 076767 ---
// GENERATED/FROM-LST gidra.lst:1049 N_GEN 0957 КОМАНДА 05 012 0000 НТЖ
// ПАРДЛ(М5)
// GENERATED/FROM-LST gidra.lst:1050 N_GEN 0958 КОМАНДА 05 000 0000 ЗП ПАРДЛ(М5)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 20000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2412000324000003
    emit_word(W_0503, f);
    // --- WORD 0504 @ 076770 ---
// GENERATED/FROM-LST gidra.lst:1051 N_GEN 0959 КОМАНДА 10 24 00001 УИА 1(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000102200000
    emit_word(W_0504, f);
    // === SECTION: G77015 ===
    // --- WORD 0505 @ 076771 ---
// GENERATED/FROM-LST gidra.lst:1053 N_GEN 0960 КОМАНДА 00 010 0000 G77015 СЧ
// РЯМ2
// GENERATED/FROM-LST gidra.lst:1056 N_GEN 0961 КОМАНДА 00 013 0000  СЛЦ   Е6
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6=000367 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600130367
    emit_word(W_0505, f);
    // --- WORD 0506 @ 076772 ---
// GENERATED/FROM-LST gidra.lst:1057 N_GEN 0962 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/FROM-LST gidra.lst:1058 N_GEN 0963 КОМАНДА 05 25 0000 СЛИА
// LСВЯЗ(М5)
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200626500015
    emit_word(W_0506, f);
    // --- WORD 0507 @ 076773 ---
// GENERATED/FROM-LST gidra.lst:1059 N_GEN 0964 КОМАНДА 07 37 76742 ЦИКЛ
// G76766(М7)
// GENERATED/FROM-LST gidra.lst:1060 N_GEN 0965 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3777674226500001
    emit_word(W_0507, f);
    // --- WORD 0508 @ 076774 ---
// GENERATED/FROM-LST gidra.lst:1061 N_GEN 0966 КОМАНДА 00 012 0000  НТЖ   Е7Е6
// GENERATED/FROM-LST gidra.lst:1062 N_GEN 0967 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/Е7Е6=000471 +extra 20000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012047100130374
    emit_word(W_0508, f);
    // --- WORD 0509 @ 076775 ---
// GENERATED/FROM-LST gidra.lst:1063 N_GEN 0968 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/FROM-LST gidra.lst:1064 N_GEN 0969 КОМАНДА 07 24 77776 УИА -2(М7)
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200636477776
    emit_word(W_0509, f);
    // --- WORD 0510 @ 076776 ---
// GENERATED/FROM-LST gidra.lst:1065 N_GEN 0970 КОМАНДА 06 37 76742 ЦИКЛ
// G76766(М6)
// GENERATED/FROM-LST gidra.lst:1066 N_GEN 0971 КОМАНДА 10 34 77000 ПИО
// G77024(М10)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3377674243477000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 076777 ---
// GENERATED/FROM-LST gidra.lst:1067 N_GEN 0972 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/FROM-LST gidra.lst:1068 N_GEN 0973 КОМАНДА 15 31 76502 ПВ
// G76511(М15)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200567176502
    emit_word(W_0511, f);
    // === SECTION: G77024 ===
    // --- WORD 0512 @ 077000 ---
// GENERATED/FROM-LST gidra.lst:1069 N_GEN 0974 КОМАНДА 05 010 0000 G77024 СЧ
// ГК-’2000’(М5)
// GENERATED/FROM-LST gidra.lst:1070 N_GEN 0975 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000210606
    emit_word(W_0512, f);
    // --- WORD 0513 @ 077001 ---
// GENERATED/FROM-LST gidra.lst:1071 N_GEN 0976 КОМАНДА 00 27 76733 ПЕ G76757
// GENERATED/FROM-LST gidra.lst:1072 N_GEN 0977 КОМАНДА 00 010 0000  СЧ    ЧТКВВ
// GENERATED/N2 R: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277673300101107
    emit_word(W_0513, f);
    // --- WORD 0514 @ 077002 ---
// GENERATED/FROM-LST gidra.lst:1074 N_GEN 0978 КОМАНДА 17 31 76466 ПВ
// G76475(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077176466
    emit_word(W_0514, f);
    // --- WORD 0515 @ 077003 ---
// GENERATED/FROM-LST gidra.lst:1075 N_GEN 0979 КОМАНДА 15 24 46000 УИА
// ’46000’(М15)
// GENERATED/FROM-LST gidra.lst:1076 N_GEN 0980 КОМАНДА 17 31 0000 ПВ
// ПРОВИО(М17)
// GENERATED/N2 R: +АРФА/ПРОВИО=072157 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6644600077172157
    emit_word(W_0515, f);
    // --- WORD 0516 @ 077004 ---
// GENERATED/FROM-LST gidra.lst:1077 N_GEN 0981 КОМАНДА 15 24 0000 УИА РАБ1(М15)
// GENERATED/FROM-LST gidra.lst:1078 N_GEN 0982 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640240500100000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 077005 ---
// GENERATED/FROM-LST gidra.lst:1080 N_GEN 0983 КОМАНДА 00 050 0172  Э50   ’172’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500172
    emit_word(W_0517, f);
    // --- WORD 0518 @ 077006 ---
// GENERATED/FROM-LST gidra.lst:1081 N_GEN 0984 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/FROM-LST gidra.lst:1082 N_GEN 0985 КОМАНДА 15 31 76477 ПВ
// G76506(М15)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113367176477
    emit_word(W_0518, f);
    // === SECTION: G77033 ===
    // --- WORD 0519 @ 077007 ---
// GENERATED/FROM-LST gidra.lst:1083 N_GEN 0986 КОМАНДА 15 24 0000 G77033 УИА
// ’44000’+НВТ(М15)
// GENERATED/FROM-LST gidra.lst:1084 N_GEN 0987 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/N2 L: +literal 44000 +КОМАР/НВТ=000004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6644400442400000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 077010 ---
// GENERATED/FROM-LST gidra.lst:1085 N_GEN 0988 КОМАНДА 16 24 0000 УИА
// -LВТОР+1(М16)
// GENERATED/FROM-LST gidra.lst:1086 N_GEN 0989 КОМАНДА 00 010 0000  СЧ    РЯМ4
// GENERATED/N2 L: -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247725500102010
    emit_word(W_0520, f);
    // --- WORD 0521 @ 077011 ---
// GENERATED/FROM-LST gidra.lst:1087 N_GEN 0990 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST gidra.lst:1088 N_GEN 0991 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010400002010
    emit_word(W_0521, f);
    // === SECTION: G77036 ===
    // --- WORD 0522 @ 077012 ---
// GENERATED/FROM-LST gidra.lst:1089 N_GEN 0992 КОМАНДА 15 010 0000 G77036 СЧ
// СВЕВТ(М15)
// GENERATED/FROM-LST gidra.lst:1090 N_GEN 0993 КОМАНДА 00 012 0000  НТЖ   РЯМ4
// GENERATED/N2 L: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000100122010
    emit_word(W_0522, f);
    // --- WORD 0523 @ 077013 ---
// GENERATED/FROM-LST gidra.lst:1091 N_GEN 0994 КОМАНДА 00 011 0000 И Е20П18
// GENERATED/FROM-LST gidra.lst:1092 N_GEN 0995 КОМАНДА 00 27 77020 ПЕ G77044
// GENERATED/N2 L: +КОМАР/Е20П18=000445 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044502777020
    emit_word(W_0523, f);
    // --- WORD 0524 @ 077014 ---
// GENERATED/FROM-LST gidra.lst:1093 N_GEN 0996 КОМАНДА 10 24 00001 УИА 1(М10)
// GENERATED/FROM-LST gidra.lst:1094 N_GEN 0997 КОМАНДА 15 010 0000 СЧ
// СВЕВТ(М15)
// GENERATED/N2 R: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240000164100001
    emit_word(W_0524, f);
    // --- WORD 0525 @ 077015 ---
// GENERATED/FROM-LST gidra.lst:1095 N_GEN 0998 КОМАНДА 00 012 0000  НТЖ   РЯМ4
// GENERATED/FROM-LST gidra.lst:1096 N_GEN 0999 КОМАНДА 00 015 0000  ИЛИ   Е24
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012201000150345
    emit_word(W_0525, f);
    // --- WORD 0526 @ 077016 ---
// GENERATED/FROM-LST gidra.lst:1097 N_GEN 1000 КОМАНДА 15 000 0000 ЗП
// СВЕВТ(М15)
// GENERATED/FROM-LST gidra.lst:1098 N_GEN 1001 КОМАНДА 15 010 0000 СЧ
// ВТТОМ(М15)
// GENERATED/N2 L: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000164100000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 077017 ---
// GENERATED/FROM-LST gidra.lst:1099 N_GEN 1002 КОМАНДА 00 015 0000  ИЛИ   Е32
// GENERATED/FROM-LST gidra.lst:1100 N_GEN 1003 КОМАНДА 15 000 0000 ЗП
// ВТТОМ(М15)
// GENERATED/N2 L: +КОМАР/Е32=000335 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033564000000
    emit_word(W_0527, f);
    // === SECTION: G77044 ===
    // --- WORD 0528 @ 077020 ---
// GENERATED/FROM-LST gidra.lst:1101 N_GEN 1004 КОМАНДА 15 25 0000 G77044 СЛИА
// LВТ(М15)
// GENERATED/FROM-LST gidra.lst:1102 N_GEN 1005 КОМАНДА 16 37 77012 ЦИКЛ
// G77036(М16)
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650000373777012
    emit_word(W_0528, f);
    // --- WORD 0529 @ 077021 ---
// GENERATED/FROM-LST gidra.lst:1103 N_GEN 1006 КОМАНДА 10 34 77023 ПИО
// G77047(М10)
// GENERATED/FROM-LST gidra.lst:1104 N_GEN 1007 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/N2 R: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4347702300102005
    emit_word(W_0529, f);
    // --- WORD 0530 @ 077022 ---
// GENERATED/FROM-LST gidra.lst:1106 N_GEN 1008 КОМАНДА 15 31 76502 ПВ
// G76511(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067176502
    emit_word(W_0530, f);
    // === SECTION: G77047 ===
    // --- WORD 0531 @ 077023 ---
// GENERATED/FROM-LST gidra.lst:1107 N_GEN 1009 КОМАНДА 00 010 0000 G77047 СЧ
// МДАРХ
// GENERATED/FROM-LST gidra.lst:1108 N_GEN 1010 КОМАНДА 00 050 0116  Э50   ’116’
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105200500116
    emit_word(W_0531, f);
    // --- WORD 0532 @ 077024 ---
// GENERATED/FROM-LST gidra.lst:1110 N_GEN 1011 КОМАНДА 00 050 0165  Э50   ’165’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500165
    emit_word(W_0532, f);
    // --- WORD 0533 @ 077025 ---
// GENERATED/FROM-LST gidra.lst:1111 N_GEN 1012 КОМАНДА 00 000 0000  ЗП    ВЛЭВМ
// GENERATED/FROM-LST gidra.lst:1112 N_GEN 1013 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/N2 L: +КОМАР/ВЛЭВМ=001103 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000110300310000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 077026 ---
// GENERATED/FROM-LST gidra.lst:1113 N_GEN 1014 КОМАНДА 00 000 0000 ЗП ВЛЭВМ+1
// GENERATED/FROM-LST gidra.lst:1114 N_GEN 1015 КОМАНДА 00 010 0000  СЧ    ВЛЭВМ
// GENERATED/N2 L: +КОМАР/ВЛЭВМ=001103 +literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ВЛЭВМ=001103 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000110400101103
    emit_word(W_0534, f);
    // --- WORD 0535 @ 077027 ---
// GENERATED/FROM-LST gidra.lst:1115 N_GEN 1016 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST gidra.lst:1116 N_GEN 1017 КОМАНДА 00 000 0000  ЗП    ВЛЭВМ
// GENERATED/N2 L: +КОМАР/Е40П1=000413 +extra 10000
// GENERATED/N2 R: +КОМАР/ВЛЭВМ=001103 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011041300001103
    emit_word(W_0535, f);
    // --- WORD 0536 @ 077030 ---
// GENERATED/FROM-LST gidra.lst:1117 N_GEN 1018 КОМАНДА 00 110 6541 СЧ ААВОСТ
// GENERATED/FROM-LST gidra.lst:1118 N_GEN 1019 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110654100500103
    emit_word(W_0536, f);
    // --- WORD 0537 @ 077031 ---
// GENERATED/FROM-LST gidra.lst:1121 N_GEN 1020 КОМАНДА 00 110 6551 СЧ G76561
// GENERATED/FROM-LST gidra.lst:1122 N_GEN 1021 КОМАНДА 00 075 0000 Э75 ПЛОХО1
// GENERATED/N2 R: +АРФА/ПЛОХО1=070351 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110655101750351
    emit_word(W_0537, f);
    // --- WORD 0538 @ 077032 ---
// GENERATED/FROM-LST gidra.lst:1123 N_GEN 1022 КОМАНДА 00 110 6552 СЧ D76562
// GENERATED/FROM-LST gidra.lst:1124 N_GEN 1023 КОМАНДА 00 075 0000 Э75 ПЛОХО1+1
// GENERATED/N2 R: +АРФА/ПЛОХО1=070351 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110655201750352
    emit_word(W_0538, f);
    // --- WORD 0539 @ 077033 ---
// GENERATED/FROM-LST gidra.lst:1125 N_GEN 1024 КОМАНДА 00 110 6553 СЧ D76563
// GENERATED/FROM-LST gidra.lst:1126 N_GEN 1025 КОМАНДА 00 075 0000 Э75 ПЛОХО2
// GENERATED/N2 R: +АРФА/ПЛОХО2=070361 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110655301750361
    emit_word(W_0539, f);
    // --- WORD 0540 @ 077034 ---
// GENERATED/FROM-LST gidra.lst:1127 N_GEN 1026 КОМАНДА 00 110 6554 СЧ D76564
// GENERATED/FROM-LST gidra.lst:1128 N_GEN 1027 КОМАНДА 00 075 0000 Э75 ПЛОХО2+1
// GENERATED/N2 R: +АРФА/ПЛОХО2=070361 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110655401750362
    emit_word(W_0540, f);
    // --- WORD 0541 @ 077035 ---
// GENERATED/FROM-LST gidra.lst:1129 N_GEN 1028 КОМАНДА 00 110 6556 СЧ D76566
// GENERATED/FROM-LST gidra.lst:1130 N_GEN 1029 КОМАНДА 00 175 7316  Э75   ОШАРЬ
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110655601757316
    emit_word(W_0541, f);
    // --- WORD 0542 @ 077036 ---
// GENERATED/FROM-LST gidra.lst:1131 N_GEN 1030 КОМАНДА 04 34 0000 ПИО
// ВМАРС-1(М4)
// GENERATED/FROM-LST gidra.lst:1132 N_GEN 1031 КОМАНДА 00 170 6546 Э70 ИСТРАХ
// GENERATED/N2 L: +КОМАР/ВМАРС=000004 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2340000301706546
    emit_word(W_0542, f);
    // --- WORD 0543 @ 077037 ---
// GENERATED/FROM-LST gidra.lst:1133 N_GEN 1032 КОМАНДА 03 010 0000 СЧ
// ’2000’+АДТРАХ(М3)
// GENERATED/FROM-LST gidra.lst:1134 N_GEN 1033 КОМАНДА 00 22 66000 МОДА ’66000’
// GENERATED/N2 L: +literal 02000 +КОМАР/АДТРАХ=000030 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410203002266000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 077040 ---
// GENERATED/FROM-LST gidra.lst:1135 N_GEN 1034 КОМАНДА 00 000 0001  ЗП    1
// GENERATED/FROM-LST gidra.lst:1136 N_GEN 1035 КОМАНДА 16 24 0000 УИА
// -LТРАХ+1(М16)
// GENERATED/N2 R: -КОМАР/LТРАХ=000020 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000172477761
    emit_word(W_0544, f);
    // === SECTION: G77065 ===
    // --- WORD 0545 @ 077041 ---
// GENERATED/FROM-LST gidra.lst:1137 N_GEN 1036 КОМАНДА 02 22 0000 G77065 МОДА
// ’2000’+ИНТРАХ(М2)
// GENERATED/FROM-LST gidra.lst:1138 N_GEN 1037 КОМАНДА 16 010 0000 СЧ
// LТРАХ-1(М16)
// GENERATED/N2 L: +literal 02000 +КОМАР/ИНТРАХ=000050 +extra 00000
// GENERATED/N2 R: +КОМАР/LТРАХ=000020 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1220205070100017
    emit_word(W_0545, f);
    // --- WORD 0546 @ 077042 ---
// GENERATED/FROM-LST gidra.lst:1139 N_GEN 1038 КОМАНДА 00 22 66000 МОДА ’66000’
// GENERATED/FROM-LST gidra.lst:1140 N_GEN 1039 КОМАНДА 16-00000001 ЗП
// 2+LТРАХ-1(М16)
// GENERATED/N2 R: +literal 00002 +КОМАР/LТРАХ=000020 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0226600070000021
    emit_word(W_0546, f);
    // --- WORD 0547 @ 077043 ---
// GENERATED/FROM-LST gidra.lst:1141 N_GEN 1040 КОМАНДА 16 37 77041 ЦИКЛ
// G77065(М16)
// GENERATED/FROM-LST gidra.lst:1142 N_GEN 1041 КОМАНДА 00 30 66000 ПБ ’66000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377704103066000
    emit_word(W_0547, f);
    // === SECTION: G77070 ===
    // --- WORD 0548 @ 077044 ---
// GENERATED/FROM-LST gidra.lst:1143 N_GEN 1042 КОМАНДА 00 100 7227 G77070 ЗП
// D77254
// GENERATED/FROM-LST gidra.lst:1144 N_GEN 1043 КОМАНДА 00 100 7244 ЗП D77271
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100722701007244
    emit_word(W_0548, f);
    // --- WORD 0549 @ 077045 ---
// GENERATED/FROM-LST gidra.lst:1146 N_GEN 1044 КОМАНДА 00 171 7263 Э71 D77310
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001717263
    emit_word(W_0549, f);
    // --- WORD 0550 @ 077046 ---
// GENERATED/FROM-LST gidra.lst:1147 N_GEN 1045 КОМАНДА 00 111 7246 И D77273
// GENERATED/FROM-LST gidra.lst:1148 N_GEN 1046 КОМАНДА 00 012 0000  НТЖ   Е26
// GENERATED/N2 R: +КОМАР/Е26=000343 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111724600120343
    emit_word(W_0550, f);
    // --- WORD 0551 @ 077047 ---
// GENERATED/FROM-LST gidra.lst:1149 N_GEN 1047 КОМАНДА 00 27 77051 ПЕ G77075
// GENERATED/FROM-LST gidra.lst:1150 N_GEN 1048 КОМАНДА 00 110 7227 СЧ D77254
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277705101107227
    emit_word(W_0551, f);
    // --- WORD 0552 @ 077050 ---
// GENERATED/FROM-LST gidra.lst:1151 N_GEN 1049 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/FROM-LST gidra.lst:1152 N_GEN 1050 КОМАНДА 17 27 00000 ПЕ 0(М17)
// GENERATED/N2 L: +КОМАР/Е48П41=000405 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012040576700000
    emit_word(W_0552, f);
    // === SECTION: G77075 ===
    // --- WORD 0553 @ 077051 ---
// GENERATED/FROM-LST gidra.lst:1153 N_GEN 1051 КОМАНДА 00 110 7244 G77075 СЧ
// D77271
// GENERATED/FROM-LST gidra.lst:1154 N_GEN 1052 КОМАНДА 00 30 77044 ПБ G77070
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110724403077044
    emit_word(W_0553, f);
    // === SECTION: G77076 ===
    // --- WORD 0554 @ 077052 ---
// GENERATED/FROM-LST gidra.lst:1155 N_GEN 1053 КОМАНДА 14 24 76000 G77076 УИА
// ГИДРА(М14)
// GENERATED/FROM-LST gidra.lst:1156 N_GEN 1054 КОМАНДА 00 071 0000  Э71   ВСЕЕД
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247600000710375
    emit_word(W_0554, f);
    // --- WORD 0555 @ 077053 ---
// GENERATED/FROM-LST gidra.lst:1157 N_GEN 1055 КОМАНДА 00 27 77064 ПЕ G77110
// GENERATED/FROM-LST gidra.lst:1158 N_GEN 1056 КОМАНДА 00 065 0000  Э65   ТРЕГ1
// GENERATED/N2 R: +СОСТАВ/ТРЕГ1=000001 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277706400650001
    emit_word(W_0555, f);
    // --- WORD 0556 @ 077054 ---
// GENERATED/FROM-LST gidra.lst:1159 N_GEN 1057 КОМАНДА 00 100 7244 ЗП D77271
// GENERATED/FROM-LST gidra.lst:1160 N_GEN 1058 КОМАНДА 00 015 0000  ИЛИ   Е6П1
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100724400150472
    emit_word(W_0556, f);
    // --- WORD 0557 @ 077055 ---
// GENERATED/FROM-LST gidra.lst:1161 N_GEN 1059 КОМАНДА 00 012 0000  НТЖ   Е6П1
// GENERATED/FROM-LST gidra.lst:1162 N_GEN 1060 КОМАНДА 00 012 0000  НТЖ   Е23
// GENERATED/N2 L: +КОМАР/Е6П1=000472 +extra 20000
// GENERATED/N2 R: +КОМАР/Е23=000346 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012047200120346
    emit_word(W_0557, f);
    // --- WORD 0558 @ 077056 ---
// GENERATED/FROM-LST gidra.lst:1163 N_GEN 1061 КОМАНДА 13 27 00000 ПЕ 0(М13)
// GENERATED/FROM-LST gidra.lst:1164 N_GEN 1062 КОМАНДА 00 110 7244 СЧ D77271
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670000001107244
    emit_word(W_0558, f);
    // --- WORD 0559 @ 077057 ---
// GENERATED/FROM-LST gidra.lst:1165 N_GEN 1063 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/FROM-LST gidra.lst:1166 N_GEN 1064 КОМАНДА 13 26 00000 ПО 0(М13)
// GENERATED/N2 L: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047256600000
    emit_word(W_0559, f);
    // --- WORD 0560 @ 077060 ---
// GENERATED/FROM-LST gidra.lst:1167 N_GEN 1065 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST gidra.lst:1168 N_GEN 1066 КОМАНДА 15 010 0000 СЧ
// Е48-1(М15)
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001564100314
    emit_word(W_0560, f);
    // --- WORD 0561 @ 077061 ---
// GENERATED/FROM-LST gidra.lst:1170 N_GEN 1067 КОМАНДА 00 062 0057  Э62   ’57’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620057
    emit_word(W_0561, f);
    // --- WORD 0562 @ 077062 ---
// GENERATED/FROM-LST gidra.lst:1171 N_GEN 1068 КОМАНДА 00 012 0000  НТЖ   Е15П1
// GENERATED/FROM-LST gidra.lst:1172 N_GEN 1069 КОМАНДА 13 27 00000 ПЕ 0(М13)
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012045656700000
    emit_word(W_0562, f);
    // --- WORD 0563 @ 077063 ---
// GENERATED/FROM-LST gidra.lst:1173 N_GEN 1070 КОМАНДА 00 30 77071 ПБ G77116
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307707102200000
    emit_word(W_0563, f);
    // === SECTION: G77110 ===
    // --- WORD 0564 @ 077064 ---
// GENERATED/FROM-LST gidra.lst:1175 N_GEN 1071 КОМАНДА 00 023 0000 G77110 НЕД 0
// GENERATED/FROM-LST gidra.lst:1176 N_GEN 1072 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_0564, f);
    // === SECTION: .SКIР9 ===
    // --- WORD 0565 @ 077065 ---
// GENERATED/FROM-LST gidra.lst:1180 N_GEN 1075 КОМАНДА 00 065 0000 Э65 ШКОПТТ
// GENERATED/N2 R: +МОТТ/ШКОПТТ=077030 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000001657030
    emit_word(W_0565, f);
    // --- WORD 0566 @ 077066 ---
// GENERATED/FROM-LST gidra.lst:1181 N_GEN 1076 КОМАНДА 15 011 0000 И Е48-1(М15)
// GENERATED/FROM-LST gidra.lst:1182 N_GEN 1077 КОМАНДА 00 27 77071 ПЕ G77116
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6411031402777071
    emit_word(W_0566, f);
    // --- WORD 0567 @ 077067 ---
// GENERATED/FROM-LST gidra.lst:1186 N_GEN 1078 КОМАНДА 00 171 7262 G77114 Э71
// D77307
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001717262
    emit_word(W_0567, f);
    // --- WORD 0568 @ 077070 ---
// GENERATED/FROM-LST gidra.lst:1187 N_GEN 1079 КОМАНДА 13 30 00000 ПБ 0(М13)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0568, f);
    // === SECTION: G77116 ===
    // --- WORD 0569 @ 077071 ---
// GENERATED/FROM-LST gidra.lst:1189 N_GEN 1080 КОМАНДА 00 042 0015 G77116 СЧИ
// М15
// GENERATED/FROM-LST gidra.lst:1190 N_GEN 1081 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360026
    emit_word(W_0569, f);
    // --- WORD 0570 @ 077072 ---
// GENERATED/FROM-LST gidra.lst:1191 N_GEN 1082 КОМАНДА 00 121 7250 РЗБ D77275
// GENERATED/FROM-LST gidra.lst:1192 N_GEN 1083 КОМАНДА 00 112 7217 НТЖ ТАРХТТ+1
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0121725001127217
    emit_word(W_0570, f);
    // --- WORD 0571 @ 077073 ---
// GENERATED/FROM-LST gidra.lst:1193 N_GEN 1084 КОМАНДА 00 011 0000  И     Е24П9
// GENERATED/FROM-LST gidra.lst:1194 N_GEN 1085 КОМАНДА 00 112 7217 НТЖ ТАРХТТ+1
// GENERATED/N2 L: +КОМАР/Е24П9=000431 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043101127217
    emit_word(W_0571, f);
    // --- WORD 0572 @ 077074 ---
// GENERATED/FROM-LST gidra.lst:1195 N_GEN 1086 КОМАНДА 00 100 7217 ЗП ТАРХТТ+1
// GENERATED/FROM-LST gidra.lst:1196 N_GEN 1087 КОМАНДА 01 24 77216 УИА
// ТАРХТТ(М1)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100721706477216
    emit_word(W_0572, f);
    // --- WORD 0573 @ 077075 ---
// GENERATED/FROM-LST gidra.lst:1198 N_GEN 1088 КОМАНДА 00 071 0000 Э71 ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000710617
    emit_word(W_0573, f);
    // --- WORD 0574 @ 077076 ---
// GENERATED/FROM-LST gidra.lst:1199 N_GEN 1089 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST gidra.lst:1200 N_GEN 1090 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360064
    emit_word(W_0574, f);
    // --- WORD 0575 @ 077077 ---
// GENERATED/FROM-LST gidra.lst:1201 N_GEN 1091 КОМАНДА 00 100 7244 ЗП D77271
// GENERATED/FROM-LST gidra.lst:1202 N_GEN 1092 КОМАНДА 00 115 7263 ИЛИ D77310
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100724401157263
    emit_word(W_0575, f);
    // --- WORD 0576 @ 077100 ---
// GENERATED/FROM-LST gidra.lst:1203 N_GEN 1093 КОМАНДА 00 100 7263 ЗП D77310
// GENERATED/FROM-LST gidra.lst:1204 N_GEN 1094 КОМАНДА 00 110 7244 СЧ D77271
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100726301107244
    emit_word(W_0576, f);
    // --- WORD 0577 @ 077101 ---
// GENERATED/FROM-LST gidra.lst:1205 N_GEN 1095 КОМАНДА 00 115 7265 ИЛИ D77312
// GENERATED/FROM-LST gidra.lst:1206 N_GEN 1096 КОМАНДА 00 100 7265 ЗП D77312
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0115726501007265
    emit_word(W_0577, f);
    // --- WORD 0578 @ 077102 ---
// GENERATED/FROM-LST gidra.lst:1207 N_GEN 1097 КОМАНДА 00 110 7244 СЧ D77271
// GENERATED/FROM-LST gidra.lst:1208 N_GEN 1098 КОМАНДА 00 115 7267 ИЛИ D77314
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110724401157267
    emit_word(W_0578, f);
    // --- WORD 0579 @ 077103 ---
// GENERATED/FROM-LST gidra.lst:1209 N_GEN 1099 КОМАНДА 00 100 7267 ЗП D77314
// GENERATED/FROM-LST gidra.lst:1210 N_GEN 1100 КОМАНДА 00 010 0000  СЧ    МДАРХ
// GENERATED/N2 R: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100726700101052
    emit_word(W_0579, f);
    // --- WORD 0580 @ 077104 ---
// GENERATED/FROM-LST gidra.lst:1211 N_GEN 1101 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST gidra.lst:1212 N_GEN 1102 КОМАНДА 00 26 77124 ПО G77151
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302677124
    emit_word(W_0580, f);
    // === SECTION: G77132 ===
    // --- WORD 0581 @ 077105 ---
// GENERATED/FROM-LST gidra.lst:1213 N_GEN 1103 КОМАНДА 00 110 7226 G77132 СЧ
// ТКЛЮЧ
// GENERATED/FROM-LST gidra.lst:1214 N_GEN 1104 КОМАНДА 00 100 7227 ЗП D77254
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722601007227
    emit_word(W_0581, f);
    // --- WORD 0582 @ 077106 ---
// GENERATED/FROM-LST gidra.lst:1216 N_GEN 1105 КОМАНДА 00 171 7265 Э71 D77312
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001717265
    emit_word(W_0582, f);
    // --- WORD 0583 @ 077107 ---
// GENERATED/FROM-LST gidra.lst:1217 N_GEN 1106 КОМАНДА 00 111 7246 И D77273
// GENERATED/FROM-LST gidra.lst:1218 N_GEN 1107 КОМАНДА 00 012 0000  НТЖ   Е26
// GENERATED/N2 R: +КОМАР/Е26=000343 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111724600120343
    emit_word(W_0583, f);
    // --- WORD 0584 @ 077110 ---
// GENERATED/FROM-LST gidra.lst:1219 N_GEN 1108 КОМАНДА 00 27 77105 ПЕ G77132
// GENERATED/FROM-LST gidra.lst:1220 N_GEN 1109 КОМАНДА 00 110 7227 СЧ D77254
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277710501107227
    emit_word(W_0584, f);
    // --- WORD 0585 @ 077111 ---
// GENERATED/FROM-LST gidra.lst:1221 N_GEN 1110 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/FROM-LST gidra.lst:1222 N_GEN 1111 КОМАНДА 00 26 77105 ПО G77132
// GENERATED/N2 L: +КОМАР/Е48П41=000405 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012040502677105
    emit_word(W_0585, f);
    // --- WORD 0586 @ 077112 ---
// GENERATED/FROM-LST gidra.lst:1224 N_GEN 1112 КОМАНДА 00 170 7261 Э70 D77306
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001707261
    emit_word(W_0586, f);
    // --- WORD 0587 @ 077113 ---
// GENERATED/FROM-LST gidra.lst:1225 N_GEN 1113 КОМАНДА 00+010 0415 СЧ
// ’72000’+БЮДН+ПАРАБЮ
// GENERATED/FROM-LST gidra.lst:1226 N_GEN 1114 КОМАНДА 00 100 7244 ЗП D77271
// GENERATED/N2 L: +literal 72000 +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110201001007244
    emit_word(W_0587, f);
    // --- WORD 0588 @ 077114 ---
// GENERATED/FROM-LST gidra.lst:1228 N_GEN 1115 КОМАНДА 00 170 6544 Э70 ИСАРФА
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001706544
    emit_word(W_0588, f);
    // --- WORD 0589 @ 077115 ---
// GENERATED/FROM-LST gidra.lst:1229 N_GEN 1116 КОМАНДА 00 110 7227 СЧ D77254
// GENERATED/FROM-LST gidra.lst:1230 N_GEN 1117 КОМАНДА 00 112 7244 НТЖ D77271
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722701127244
    emit_word(W_0589, f);
    // --- WORD 0590 @ 077116 ---
// GENERATED/FROM-LST gidra.lst:1231 N_GEN 1118 КОМАНДА 00 26 77124 ПО G77151
// GENERATED/FROM-LST gidra.lst:1232 N_GEN 1119 КОМАНДА 14 24 77766 УИА -10(М14)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267712462477766
    emit_word(W_0590, f);
    // === SECTION: G77144 ===
    // --- WORD 0591 @ 077117 ---
// GENERATED/FROM-LST gidra.lst:1233 N_GEN 1120 КОМАНДА 01 24 77216 G77144 УИА
// ТАРХТТ(М1)
// GENERATED/FROM-LST gidra.lst:1234 N_GEN 1121 КОМАНДА 00 071 0000 Э71 ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647721600710617
    emit_word(W_0591, f);
    // --- WORD 0592 @ 077120 ---
// GENERATED/FROM-LST gidra.lst:1235 N_GEN 1122 КОМАНДА 01 24 77220 УИА
// ТАРХТТ+2(М1)
// GENERATED/FROM-LST gidra.lst:1236 N_GEN 1123 КОМАНДА 00 071 0000 Э71 ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647722000710617
    emit_word(W_0592, f);
    // --- WORD 0593 @ 077121 ---
// GENERATED/FROM-LST gidra.lst:1237 N_GEN 1124 КОМАНДА 14 37 77117 ЦИКЛ
// G77144(М14)
// GENERATED/FROM-LST gidra.lst:1238 N_GEN 1125 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6377711700100430
    emit_word(W_0593, f);
    // --- WORD 0594 @ 077122 ---
// GENERATED/FROM-LST gidra.lst:1240 N_GEN 1126 КОМАНДА 00 050 7700 Э50 ’7700’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000507700
    emit_word(W_0594, f);
    // --- WORD 0595 @ 077123 ---
// GENERATED/FROM-LST gidra.lst:1241 N_GEN 1127 КОМАНДА 00 30 77067 ПБ G77114
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307706702200000
    emit_word(W_0595, f);
    // === SECTION: G77151 ===
    // --- WORD 0596 @ 077124 ---
// GENERATED/FROM-LST gidra.lst:1243 N_GEN 1128 КОМАНДА 00 110 7224 G77151 СЧ
// ТАРХДВ
// GENERATED/FROM-LST gidra.lst:1244 N_GEN 1129 КОМАНДА 17 31 77044 ПВ
// G77070(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722477177044
    emit_word(W_0596, f);
    // === SECTION: G77152 ===
    // --- WORD 0597 @ 077125 ---
// GENERATED/FROM-LST gidra.lst:1245 N_GEN 1130 КОМАНДА 15 24 77775 G77152 УИА
// -3(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777502200000
    emit_word(W_0597, f);
    // === SECTION: G77153 ===
    // --- WORD 0598 @ 077126 ---
// GENERATED/FROM-LST gidra.lst:1247 N_GEN 1131 КОМАНДА 00 110 7227 G77153 СЧ
// D77254
// GENERATED/FROM-LST gidra.lst:1248 N_GEN 1132 КОМАНДА 15 112 7274 НТЖ
// D77316+3(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722765127274
    emit_word(W_0598, f);
    // --- WORD 0599 @ 077127 ---
// GENERATED/FROM-LST gidra.lst:1251 N_GEN 1133 КОМАНДА 15 26 77143 ПО
// G77170(М15)
// GENERATED/FROM-LST gidra.lst:1252 N_GEN 1134 КОМАНДА 15 37 77126 ЦИКЛ
// G77153(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6667714367777126
    emit_word(W_0599, f);
    // --- WORD 0600 @ 077130 ---
// GENERATED/FROM-LST gidra.lst:1253 N_GEN 1135 КОМАНДА 00 30 77124 ПБ G77151
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307712402200000
    emit_word(W_0600, f);
    // === SECTION: G77156 ===
    // --- WORD 0601 @ 077131 ---
// GENERATED/FROM-LST gidra.lst:1255 N_GEN 1136 КОМАНДА 00 010 0000 G77156 СЧ Е4
// GENERATED/FROM-LST gidra.lst:1256 N_GEN 1137 КОМАНДА 00 050 0177  Э50   ’177’
// GENERATED/N2 L: +КОМАР/Е4=000371 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037100500177
    emit_word(W_0601, f);
    // --- WORD 0602 @ 077132 ---
// GENERATED/FROM-LST gidra.lst:1257 N_GEN 1138 КОМАНДА 00 27 77307 ПЕ G77334
// GENERATED/FROM-LST gidra.lst:1258 N_GEN 1139 КОМАНДА 00 062 0131  Э62   ’131’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277730700620131
    emit_word(W_0602, f);
    // --- WORD 0603 @ 077133 ---
// GENERATED/FROM-LST gidra.lst:1259 N_GEN 1140 КОМАНДА 00 020 0000  СБР   П017
// GENERATED/FROM-LST gidra.lst:1260 N_GEN 1141 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/П017=000512 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020051200360130
    emit_word(W_0603, f);
    // --- WORD 0604 @ 077134 ---
// GENERATED/FROM-LST gidra.lst:1261 N_GEN 1142 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST gidra.lst:1262 N_GEN 1143 КОМАНДА 00 115 7257 ИЛИ D77304
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045301157257
    emit_word(W_0604, f);
    // --- WORD 0605 @ 077135 ---
// GENERATED/FROM-LST gidra.lst:1264 N_GEN 1144 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500131
    emit_word(W_0605, f);
    // --- WORD 0606 @ 077136 ---
// GENERATED/FROM-LST gidra.lst:1265 N_GEN 1145 КОМАНДА 00 27 77124 ПЕ G77151
// GENERATED/FROM-LST gidra.lst:1266 N_GEN 1146 КОМАНДА 00 170 7260 Э70 ИССИПР
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277712401707260
    emit_word(W_0606, f);
    // --- WORD 0607 @ 077137 ---
// GENERATED/FROM-LST gidra.lst:1267 N_GEN 1147 КОМАНДА 00 110 7260 СЧ ИССИПР
// GENERATED/FROM-LST gidra.lst:1268 N_GEN 1148 КОМАНДА 00 30 00001  ПБ    1
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110726003000001
    emit_word(W_0607, f);
    // === SECTION: G77165 ===
    // --- WORD 0608 @ 077140 ---
// GENERATED/FROM-LST gidra.lst:1269 N_GEN 1149 КОМАНДА 00 110 7230 G77165 СЧ
// D77255
// GENERATED/FROM-LST gidra.lst:1270 N_GEN 1150 КОМАНДА 00 30 77144 ПБ G77171
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110723003077144
    emit_word(W_0608, f);
    // --- WORD 0609 @ 077141 ---
// GENERATED/FROM-LST gidra.lst:1272 N_GEN 1151 КОМАНДА 00 31 77067 G77166 ПВ
// G77114
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003177067
    emit_word(W_0609, f);
    // --- WORD 0610 @ 077142 ---
// GENERATED/FROM-LST gidra.lst:1274 N_GEN 1152 КОМАНДА 00 31 77152 G77167 ПВ
// G77177
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003177152
    emit_word(W_0610, f);
    // --- WORD 0611 @ 077143 ---
// GENERATED/FROM-LST gidra.lst:1276 N_GEN 1153 КОМАНДА 00 31 77131 G77170 ПВ
// G77156
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003177131
    emit_word(W_0611, f);
    // === SECTION: G77171 ===
    // --- WORD 0612 @ 077144 ---
// GENERATED/FROM-LST gidra.lst:1277 N_GEN 1154 КОМАНДА 00 120 7251 G77171 СБР
// D77276
// GENERATED/FROM-LST gidra.lst:1278 N_GEN 1155 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0120725100360152
    emit_word(W_0612, f);
    // --- WORD 0613 @ 077145 ---
// GENERATED/FROM-LST gidra.lst:1279 N_GEN 1156 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST gidra.lst:1280 N_GEN 1157 КОМАНДА 15 24 0000 УИА
// СНОПЕР(М15)
// GENERATED/N2 R: +АРФА/СНОПЕР=000023 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000766400023
    emit_word(W_0613, f);
    // --- WORD 0614 @ 077146 ---
// GENERATED/FROM-LST gidra.lst:1282 N_GEN 1158 КОМАНДА 00 050 0152  Э50   ’152’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500152
    emit_word(W_0614, f);
    // --- WORD 0615 @ 077147 ---
// GENERATED/FROM-LST gidra.lst:1283 N_GEN 1159 КОМАНДА 00 010 0000  СЧ    Е7
// GENERATED/FROM-LST gidra.lst:1284 N_GEN 1160 КОМАНДА 00 050 7700 Э50 ’7700’
// GENERATED/N2 L: +КОМАР/Е7=000366 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010036600507700
    emit_word(W_0615, f);
    // --- WORD 0616 @ 077150 ---
// GENERATED/FROM-LST gidra.lst:1286 N_GEN 1161 КОМАНДА 00 050 0152  Э50   ’152’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500152
    emit_word(W_0616, f);
    // --- WORD 0617 @ 077151 ---
// GENERATED/FROM-LST gidra.lst:1287 N_GEN 1162 КОМАНДА 00 30 77124 ПБ G77151
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307712402200000
    emit_word(W_0617, f);
    // === SECTION: G77177 ===
    // --- WORD 0618 @ 077152 ---
// GENERATED/FROM-LST gidra.lst:1289 N_GEN 1163 КОМАНДА 00 110 7225 G77177 СЧ
// ТАРХБЛ
// GENERATED/FROM-LST gidra.lst:1290 N_GEN 1164 КОМАНДА 17 31 77044 ПВ
// G77070(М17)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722577177044
    emit_word(W_0618, f);
    // === SECTION: G77200 ===
    // --- WORD 0619 @ 077153 ---
// GENERATED/FROM-LST gidra.lst:1291 N_GEN 1165 КОМАНДА 15 24 77777 G77200 УИА
// -1(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777702200000
    emit_word(W_0619, f);
    // === SECTION: G77201 ===
    // --- WORD 0620 @ 077154 ---
// GENERATED/FROM-LST gidra.lst:1293 N_GEN 1166 КОМАНДА 00 110 7227 G77201 СЧ
// D77254
// GENERATED/FROM-LST gidra.lst:1294 N_GEN 1167 КОМАНДА 15 112 7276 НТЖ
// D77322+1(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722765127276
    emit_word(W_0620, f);
    // --- WORD 0621 @ 077155 ---
// GENERATED/FROM-LST gidra.lst:1295 N_GEN 1168 КОМАНДА 15 26 77215 ПО
// G77242(М15)
// GENERATED/FROM-LST gidra.lst:1296 N_GEN 1169 КОМАНДА 15 37 77154 ЦИКЛ
// G77201(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6667721567777154
    emit_word(W_0621, f);
    // --- WORD 0622 @ 077156 ---
// GENERATED/FROM-LST gidra.lst:1297 N_GEN 1170 КОМАНДА 00 110 7227 СЧ D77254
// GENERATED/FROM-LST gidra.lst:1298 N_GEN 1171 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110722700110467
    emit_word(W_0622, f);
    // --- WORD 0623 @ 077157 ---
// GENERATED/FROM-LST gidra.lst:1299 N_GEN 1172 КОМАНДА 00 012 0000  НТЖ   Е8П1
// GENERATED/FROM-LST gidra.lst:1300 N_GEN 1173 КОМАНДА 00 27 77161 ПЕ G77206
// GENERATED/N2 L: +КОМАР/Е8П1=000467 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012046702777161
    emit_word(W_0623, f);
    // --- WORD 0624 @ 077160 ---
// GENERATED/FROM-LST gidra.lst:1301 N_GEN 1174 КОМАНДА 00 110 7227 СЧ D77254
// GENERATED/FROM-LST gidra.lst:1302 N_GEN 1175 КОМАНДА 00 100 7230 ЗП D77255
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722701007230
    emit_word(W_0624, f);
    // === SECTION: G77206 ===
    // --- WORD 0625 @ 077161 ---
// GENERATED/FROM-LST gidra.lst:1303 N_GEN 1176 КОМАНДА 00 110 7227 G77206 СЧ
// D77254
// GENERATED/FROM-LST gidra.lst:1304 N_GEN 1177 КОМАНДА 00 120 7251 СБР D77276
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722701207251
    emit_word(W_0625, f);
    // --- WORD 0626 @ 077162 ---
// GENERATED/FROM-LST gidra.lst:1305 N_GEN 1178 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST gidra.lst:1306 N_GEN 1179 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014100400003
    emit_word(W_0626, f);
    // --- WORD 0627 @ 077163 ---
// GENERATED/FROM-LST gidra.lst:1307 N_GEN 1180 КОМАНДА 00 110 7230 СЧ D77255
// GENERATED/FROM-LST gidra.lst:1308 N_GEN 1181 КОМАНДА 00 120 7251 СБР D77276
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110723001207251
    emit_word(W_0627, f);
    // --- WORD 0628 @ 077164 ---
// GENERATED/FROM-LST gidra.lst:1309 N_GEN 1182 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST gidra.lst:1310 N_GEN 1183 КОМАНДА 00 100 7244 ЗП D77271
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014101007244
    emit_word(W_0628, f);
    // --- WORD 0629 @ 077165 ---
// GENERATED/FROM-LST gidra.lst:1311 N_GEN 1184 КОМАНДА 04 24 77771 УИА -7(М4)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777102200000
    emit_word(W_0629, f);
    // === SECTION: G77213 ===
    // --- WORD 0630 @ 077166 ---
// GENERATED/FROM-LST gidra.lst:1313 N_GEN 1185 КОМАНДА 17 24 77227 G77213 УИА
// D77254(М17)
// GENERATED/FROM-LST gidra.lst:1316 N_GEN 1186 КОМАНДА 16 24 00060 УИА 48(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647722772400060
    emit_word(W_0630, f);
    // --- WORD 0631 @ 077167 ---
// GENERATED/FROM-LST gidra.lst:1317 N_GEN 1187 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST gidra.lst:1318 N_GEN 1188 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360037
    emit_word(W_0631, f);
    // --- WORD 0632 @ 077170 ---
// GENERATED/FROM-LST gidra.lst:1319 N_GEN 1189 КОМАНДА 00 121 7251 РЗБ D77276
// GENERATED/FROM-LST gidra.lst:1320 N_GEN 1190 КОМАНДА 00 015 0000  ИЛИ   Е5П1
// GENERATED/N2 R: +КОМАР/Е5П1=000473 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0121725100150473
    emit_word(W_0632, f);
    // === SECTION: G77216 ===
    // --- WORD 0633 @ 077171 ---
// GENERATED/FROM-LST gidra.lst:1321 N_GEN 1191 КОМАНДА 03 003 0000 G77216 СЧМ
// 0(М3)
// GENERATED/FROM-LST gidra.lst:1322 N_GEN 1192 КОМАНДА 16 036 0020 СДА
// 64-48(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1403000070360020
    emit_word(W_0633, f);
    // --- WORD 0634 @ 077172 ---
// GENERATED/FROM-LST gidra.lst:1323 N_GEN 1193 КОМАНДА 00 121 7252 РЗБ D77277
// GENERATED/FROM-LST gidra.lst:1324 N_GEN 1194 КОМАНДА 00 115 7254 ИЛИ D77301
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0121725201157254
    emit_word(W_0634, f);
    // --- WORD 0635 @ 077173 ---
// GENERATED/FROM-LST gidra.lst:1325 N_GEN 1195 КОМАНДА 16 25 77764 СЛИА
// -12(М16)
// GENERATED/FROM-LST gidra.lst:1326 N_GEN 1196 КОМАНДА 16 35 77171 ПИНО
// G77216(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257776473577171
    emit_word(W_0635, f);
    // --- WORD 0636 @ 077174 ---
// GENERATED/FROM-LST gidra.lst:1327 N_GEN 1197 КОМАНДА 00 103 7255 СЧМ D77302
// GENERATED/FROM-LST gidra.lst:1328 N_GEN 1198 КОМАНДА 16 24 00060 УИА 48(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0103725572400060
    emit_word(W_0636, f);
    // === SECTION: G77222 ===
    // --- WORD 0637 @ 077175 ---
// GENERATED/FROM-LST gidra.lst:1329 N_GEN 1199 КОМАНДА 03 003 0000 G77222 СЧМ
// 0(М3)
// GENERATED/FROM-LST gidra.lst:1330 N_GEN 1200 КОМАНДА 16 036 0020 СДА
// 64-48(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1403000070360020
    emit_word(W_0637, f);
    // --- WORD 0638 @ 077176 ---
// GENERATED/FROM-LST gidra.lst:1331 N_GEN 1201 КОМАНДА 00 121 7253 РЗБ D77300
// GENERATED/FROM-LST gidra.lst:1332 N_GEN 1202 КОМАНДА 00 115 7256 ИЛИ D77303
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0121725301157256
    emit_word(W_0638, f);
    // --- WORD 0639 @ 077177 ---
// GENERATED/FROM-LST gidra.lst:1333 N_GEN 1203 КОМАНДА 16 25 77770 СЛИА -8(М16)
// GENERATED/FROM-LST gidra.lst:1334 N_GEN 1204 КОМАНДА 16 35 77175 ПИНО
// G77222(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777073577175
    emit_word(W_0639, f);
    // --- WORD 0640 @ 077200 ---
// GENERATED/FROM-LST gidra.lst:1335 N_GEN 1205 КОМАНДА 00 003 0000  СЧМ   ВСЕЕД
// GENERATED/FROM-LST gidra.lst:1336 N_GEN 1206 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0003037574000000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 077201 ---
// GENERATED/FROM-LST gidra.lst:1337 N_GEN 1207 КОМАНДА 01 24 77227 УИА
// D77254(М1)
// GENERATED/FROM-LST gidra.lst:1338 N_GEN 1208 КОМАНДА 00 171 7267 Э71 D77314
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647722701717267
    emit_word(W_0641, f);
    // --- WORD 0642 @ 077202 ---
// GENERATED/FROM-LST gidra.lst:1339 N_GEN 1209 КОМАНДА 00 111 7246 И D77273
// GENERATED/FROM-LST gidra.lst:1340 N_GEN 1210 КОМАНДА 00 012 0000  НТЖ   Е26
// GENERATED/N2 R: +КОМАР/Е26=000343 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111724600120343
    emit_word(W_0642, f);
    // --- WORD 0643 @ 077203 ---
// GENERATED/FROM-LST gidra.lst:1341 N_GEN 1211 КОМАНДА 00 27 77152 ПЕ G77177
// GENERATED/FROM-LST gidra.lst:1342 N_GEN 1212 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277715200420003
    emit_word(W_0643, f);
    // --- WORD 0644 @ 077204 ---
// GENERATED/FROM-LST gidra.lst:1343 N_GEN 1213 КОМАНДА 00 112 7244 НТЖ D77271
// GENERATED/FROM-LST gidra.lst:1344 N_GEN 1214 КОМАНДА 00 26 77152 ПО G77177
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112724402677152
    emit_word(W_0644, f);
    // --- WORD 0645 @ 077205 ---
// GENERATED/FROM-LST gidra.lst:1345 N_GEN 1215 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST gidra.lst:1346 N_GEN 1216 КОМАНДА 04 37 77166 ЦИКЛ
// G77213(М4)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123777166
    emit_word(W_0645, f);
    // --- WORD 0646 @ 077206 ---
// GENERATED/FROM-LST gidra.lst:1347 N_GEN 1217 КОМАНДА 00 110 7225 СЧ ТАРХБЛ
// GENERATED/FROM-LST gidra.lst:1348 N_GEN 1218 КОМАНДА 00 100 7227 ЗП D77254
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110722501007227
    emit_word(W_0646, f);
    // --- WORD 0647 @ 077207 ---
// GENERATED/FROM-LST gidra.lst:1350 N_GEN 1219 КОМАНДА 00 171 7263 Э71 D77310
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001717263
    emit_word(W_0647, f);
    // --- WORD 0648 @ 077210 ---
// GENERATED/FROM-LST gidra.lst:1351 N_GEN 1220 КОМАНДА 00 111 7246 И D77273
// GENERATED/FROM-LST gidra.lst:1352 N_GEN 1221 КОМАНДА 00 012 0000  НТЖ   Е26
// GENERATED/N2 R: +КОМАР/Е26=000343 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111724600120343
    emit_word(W_0648, f);
    // --- WORD 0649 @ 077211 ---
// GENERATED/FROM-LST gidra.lst:1353 N_GEN 1222 КОМАНДА 00 27 77152 ПЕ G77177
// GENERATED/FROM-LST gidra.lst:1354 N_GEN 1223 КОМАНДА 00 110 7227 СЧ D77254
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277715201107227
    emit_word(W_0649, f);
    // --- WORD 0650 @ 077212 ---
// GENERATED/FROM-LST gidra.lst:1355 N_GEN 1224 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/FROM-LST gidra.lst:1356 N_GEN 1225 КОМАНДА 00 27 77153 ПЕ G77200
// GENERATED/N2 L: +КОМАР/Е48П41=000405 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012040502777153
    emit_word(W_0650, f);
    // --- WORD 0651 @ 077213 ---
// GENERATED/FROM-LST gidra.lst:1357 N_GEN 1226 КОМАНДА 04 24 77771 УИА -7(М4)
// GENERATED/FROM-LST gidra.lst:1358 N_GEN 1227 КОМАНДА 00 30 77166 ПБ G77213
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777103077166
    emit_word(W_0651, f);
    // --- WORD 0652 @ 077214 ---
// GENERATED/FROM-LST gidra.lst:1360 N_GEN 1228 КОМАНДА 00 31 0000 G77241 ПВ
// АРХОШ
// GENERATED/N2 R: +РА/АРХОШ=075743 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000003175743
    emit_word(W_0652, f);
    // --- WORD 0653 @ 077215 ---
// GENERATED/FROM-LST gidra.lst:1362 N_GEN 1229 КОМАНДА 00 31 77124 G77242 ПВ
// G77151
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003177124
    emit_word(W_0653, f);
    // === SECTION: ТАРХТТ ===
    // --- WORD 0654 @ 077216 ---
// GENERATED/FROM-LST gidra.lst:1363 N_GEN 1230 КОМАНДА 0042006015 217462 ТАРХТТ
// КОНД П’2АРХ:Т’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042006015217462
    emit_word(W_0654, f);
    // --- WORD 0655 @ 077217 ---
// GENERATED/FROM-LST gidra.lst:1364 N_GEN 1231 КОМАНДА 1441245300 000021 КОНД
// П’Т=Л00↑’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1441245300000021
    emit_word(W_0655, f);
    // --- WORD 0656 @ 077220 ---
// GENERATED/FROM-LST gidra.lst:1365 N_GEN 1232 КОМАНДА 0042105512 026040 КОНД
// П’2ВНИМА’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042105512026040
    emit_word(W_0656, f);
    // --- WORD 0657 @ 077221 ---
// GENERATED/FROM-LST gidra.lst:1366 N_GEN 1233 КОМАНДА 1322404507 627456 КОНД
// П’НИЕ:ПО’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322404507627456
    emit_word(W_0657, f);
    // --- WORD 0658 @ 077222 ---
// GENERATED/FROM-LST gidra.lst:1367 N_GEN 1234 КОМАНДА 1363506212 420017 КОНД
// П’ПЫТКА ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363506212420017
    emit_word(W_0658, f);
    // --- WORD 0659 @ 077223 ---
// GENERATED/FROM-LST gidra.lst:1368 N_GEN 1235 КОМАНДА 1043245611 020021 КОНД
// П’ВХОДА↑’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043245611020021
    emit_word(W_0659, f);
    // === SECTION: ТАРХДВ ===
    // --- WORD 0660 @ 077224 ---
// GENERATED/FROM-LST gidra.lst:1369 N_GEN 1236 КОМАНДА 1003006507 607777 ТАРХДВ
// КОНД П’АРХ: 0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003006507607777
    emit_word(W_0660, f);
    // === SECTION: ТАРХБЛ ===
    // --- WORD 0661 @ 077225 ---
// GENERATED/FROM-LST gidra.lst:1370 N_GEN 1237 КОМАНДА 1003006507 407777 ТАРХБЛ
// КОНД П’АРХ> 0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003006507407777
    emit_word(W_0661, f);
    // === SECTION: ТКЛЮЧ ===
    // --- WORD 0662 @ 077226 ---
// GENERATED/FROM-LST gidra.lst:1371 N_GEN 1238 КОМАНДА 1242547515 617777 ТКЛЮЧ
// КОНД П’КЛЮЧ:0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242547515617777
    emit_word(W_0662, f);
    // === SECTION: D77254 ===
    // --- WORD 0663 @ 077227 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0663, f);
    // === SECTION: D77255 ===
    // --- WORD 0664 @ 077230 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0664, f);
    // --- WORD 0665 @ 077231 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 077232 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 077233 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 077234 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 077235 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 077236 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 077237 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 077240 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 077241 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0673, f);
    // --- WORD 0674 @ 077242 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 077243 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0675, f);
    // === SECTION: D77271 ===
    // --- WORD 0676 @ 077244 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0676, f);
    // === SECTION: D77272 ===
    // --- WORD 0677 @ 077245 ---
// GENERATED/FROM-LST gidra.lst:1375 N_GEN 1242 КОМАНДА 0000000000 177770 D77272
// КОНД В’0000000000177770’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177770
    emit_word(W_0677, f);
    // === SECTION: D77273 ===
    // --- WORD 0678 @ 077246 ---
// GENERATED/FROM-LST gidra.lst:1376 N_GEN 1243 КОМАНДА 0000000300 000000 D77273
// КОНД П’003000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000300000000
    emit_word(W_0678, f);
    // === SECTION: D77274 ===
    // --- WORD 0679 @ 077247 ---
// GENERATED/FROM-LST gidra.lst:1377 N_GEN 1244 КОМАНДА 0000000000 000013 D77274
// КОНД П’00000-’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000013
    emit_word(W_0679, f);
    // === SECTION: D77275 ===
    // --- WORD 0680 @ 077250 ---
// GENERATED/FROM-LST gidra.lst:1378 N_GEN 1245 КОМАНДА 0000000001 603400 D77275
// КОНД П’000770’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001603400
    emit_word(W_0680, f);
    // === SECTION: D77276 ===
    // --- WORD 0681 @ 077251 ---
// GENERATED/FROM-LST gidra.lst:1381 N_GEN 1246 КОМАНДА 0160340701 603407 D77276
// КОНД П’777777’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_0681, f);
    // === SECTION: D77277 ===
    // --- WORD 0682 @ 077252 ---
// GENERATED/FROM-LST gidra.lst:1382 N_GEN 1247 КОМАНДА 0000000701 603407 D77277
// КОНД П’007777’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000701603407
    emit_word(W_0682, f);
    // === SECTION: D77300 ===
    // --- WORD 0683 @ 077253 ---
// GENERATED/FROM-LST gidra.lst:1383 N_GEN 1248 КОМАНДА 0000000000 603407 D77300
// КОНД П’000377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000603407
    emit_word(W_0683, f);
    // === SECTION: D77301 ===
    // --- WORD 0684 @ 077254 ---
// GENERATED/FROM-LST gidra.lst:1384 N_GEN 1249 КОМАНДА 3060740000 000000 D77301
// КОНД П’0 0000’М40В’143’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3060740000000000
    emit_word(W_0684, f);
    // === SECTION: D77302 ===
    // --- WORD 0685 @ 077255 ---
// GENERATED/FROM-LST gidra.lst:1385 N_GEN 1250 КОМАНДА 0360741730 661543 D77302
// КОНД П’ 000’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741730661543
    emit_word(W_0685, f);
    // === SECTION: D77303 ===
    // --- WORD 0686 @ 077256 ---
// GENERATED/FROM-LST gidra.lst:1386 N_GEN 1251 КОМАНДА 3066141700 000000 D77303
// КОНД П’00 000’М40В’143’М32В’143’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066141700000000
    emit_word(W_0686, f);
    // === SECTION: D77304 ===
    // --- WORD 0687 @ 077257 ---
// GENERATED/FROM-LST gidra.lst:1387 N_GEN 1252 КОМАНДА 3077000000 200000 D77304
// КОНД В’3077000000200000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3077000000200000
    emit_word(W_0687, f);
    // === SECTION: ИССИПР ===
    // --- WORD 0688 @ 077260 ---
// GENERATED/FROM-LST gidra.lst:1388 N_GEN 1253 КОМАНДА 0010000000 300454 ИССИПР
// КОНД В’0010000000300454’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000300454
    emit_word(W_0688, f);
    // === SECTION: D77306 ===
    // --- WORD 0689 @ 077261 ---
// GENERATED/FROM-LST gidra.lst:1389 N_GEN 1254 КОМАНДА 0010350000 320003 D77306
// КОНД В’0010350000320003’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010350000320003
    emit_word(W_0689, f);
    // === SECTION: D77307 ===
    // --- WORD 0690 @ 077262 ---
// GENERATED/FROM-LST gidra.lst:1390 N_GEN 1255 КОМАНДА 0120000200 000000 D77307
// КОНД П’502000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000200000000
    emit_word(W_0690, f);
    // === SECTION: D77310 ===
    // --- WORD 0691 @ 077263 ---
// GENERATED/FROM-LST gidra.lst:1393 N_GEN 1258 КОМАНДА 6034122760 001242 D77310
// КОНД В’6034122760001242’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6034122760001242
    emit_word(W_0691, f);
    // --- WORD 0692 @ 077264 ---
// GENERATED/FROM-LST gidra.lst:1394 N_GEN 1259 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000000000000
    emit_word(W_0692, f);
    // === SECTION: D77312 ===
    // --- WORD 0693 @ 077265 ---
// GENERATED/FROM-LST gidra.lst:1395 N_GEN 1260 КОМАНДА 6036122760 001242 D77312
// КОНД В’6036122760001242’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6036122760001242
    emit_word(W_0693, f);
    // --- WORD 0694 @ 077266 ---
// GENERATED/FROM-LST gidra.lst:1396 N_GEN 1261 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000000000000
    emit_word(W_0694, f);
    // === SECTION: D77314 ===
    // --- WORD 0695 @ 077267 ---
// GENERATED/FROM-LST gidra.lst:1397 N_GEN 1262 КОМАНДА 6020122760 001242 D77314
// КОНД В’6020122760001242’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6020122760001242
    emit_word(W_0695, f);
    // --- WORD 0696 @ 077270 ---
// GENERATED/FROM-LST gidra.lst:1398 N_GEN 1263 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000000000000
    emit_word(W_0696, f);
    // === SECTION: D77316 ===
    // --- WORD 0697 @ 077271 ---
// GENERATED/FROM-LST gidra.lst:1400 N_GEN 1265 КОМАНДА 1043504114 027061 D77316
// КОНД П’ВЫБРОС’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043504114027061
    emit_word(W_0697, f);
    // --- WORD 0698 @ 077272 ---
// GENERATED/FROM-LST gidra.lst:1401 N_GEN 1266 КОМАНДА 1242705511 233377 КОНД
// П’КОНЕЦ0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705511233377
    emit_word(W_0698, f);
    // --- WORD 0699 @ 077273 ---
// GENERATED/FROM-LST gidra.lst:1402 N_GEN 1267 КОМАНДА 1343105310 022377 КОНД
// П’ОТЛАД0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343105310022377
    emit_word(W_0699, f);
    // --- WORD 0700 @ 077274 ---
// GENERATED/FROM-LST gidra.lst:1403 N_GEN 1268 КОМАНДА 1422246010 424061 КОНД
// П’СЕРВИС’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422246010424061
    emit_word(W_0700, f);
    // === SECTION: D77322 ===
    // --- WORD 0701 @ 077275 ---
// GENERATED/FROM-LST gidra.lst:1404 N_GEN 1269 КОМАНДА 1423105613 777400 D77322
// КОНД П’СТОП00’М8В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423105613777400
    emit_word(W_0701, f);
    // --- WORD 0702 @ 077276 ---
// GENERATED/FROM-LST gidra.lst:1405 N_GEN 1270 КОМАНДА 1242705511 233377 КОНД
// П’КОНЕЦ0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705511233377
    emit_word(W_0702, f);
    // === SECTION: ЖДАРЬ ===
    // --- WORD 0703 @ 077277 ---
// GENERATED/FROM-LST gidra.lst:1406 N_GEN 1271 КОМАНДА 00 042 0015 ЖДАРЬ СЧИ
// М15
// GENERATED/FROM-LST gidra.lst:1407 N_GEN 1272 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500002406
    emit_word(W_0703, f);
    // --- WORD 0704 @ 077300 ---
// GENERATED/FROM-LST gidra.lst:1408 N_GEN 1273 КОМАНДА 01 24 77475 УИА
// ТАЖДЕТ(М1)
// GENERATED/FROM-LST gidra.lst:1409 N_GEN 1274 КОМАНДА 00 071 0000 Э71 ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647747500710617
    emit_word(W_0704, f);
    // --- WORD 0705 @ 077301 ---
// GENERATED/FROM-LST gidra.lst:1411 N_GEN 1275 КОМАНДА 00 065 0000  Э65   ТРЕГ1
// GENERATED/N2 R: +СОСТАВ/ТРЕГ1=000001 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000650001
    emit_word(W_0705, f);
    // --- WORD 0706 @ 077302 ---
// GENERATED/FROM-LST gidra.lst:1412 N_GEN 1276 КОМАНДА 00 012 0000  НТЖ   Е23
// GENERATED/FROM-LST gidra.lst:1413 N_GEN 1277 КОМАНДА 00 27 77304 ПЕ G77331
// GENERATED/N2 L: +КОМАР/Е23=000346 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012034602777304
    emit_word(W_0706, f);
    // --- WORD 0707 @ 077303 ---
// GENERATED/FROM-LST gidra.lst:1415 N_GEN 1278 КОМАНДА 15 31 77516 ПВ
// G77543(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067177516
    emit_word(W_0707, f);
    // --- WORD 0708 @ 077304 ---
// GENERATED/FROM-LST gidra.lst:1417 N_GEN 1279 КОМАНДА 13 31 77052 G77331 ПВ
// G77076(М13)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057177052
    emit_word(W_0708, f);
    // --- WORD 0709 @ 077305 ---
// GENERATED/FROM-LST gidra.lst:1419 N_GEN 1280 КОМАНДА 00 065 0000 Э65 ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000652040
    emit_word(W_0709, f);
    // --- WORD 0710 @ 077306 ---
// GENERATED/FROM-LST gidra.lst:1420 N_GEN 1281 КОМАНДА 00 011 0000  И     ЕНАРХ
// GENERATED/FROM-LST gidra.lst:1421 N_GEN 1282 КОМАНДА 00 26 77311 ПО G77336
// GENERATED/N2 L: +КОМАР/ЕНАРХ=000351 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035102677311
    emit_word(W_0710, f);
    // === SECTION: G77334 ===
    // --- WORD 0711 @ 077307 ---
// GENERATED/FROM-LST gidra.lst:1422 N_GEN 1283 КОМАНДА 00 010 0000 G77334 СЧ Е8
// GENERATED/FROM-LST gidra.lst:1423 N_GEN 1284 КОМАНДА 00 050 7700 Э50 ’7700’
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010036500507700
    emit_word(W_0711, f);
    // --- WORD 0712 @ 077310 ---
// GENERATED/FROM-LST gidra.lst:1424 N_GEN 1285 КОМАНДА 00 30 77304 ПБ G77331
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307730402200000
    emit_word(W_0712, f);
    // === SECTION: G77336 ===
    // --- WORD 0713 @ 077311 ---
// GENERATED/FROM-LST gidra.lst:1426 N_GEN 1286 КОМАНДА 00 010 0000 G77336 СЧ
// НЕРЕЗ
// GENERATED/FROM-LST gidra.lst:1427 N_GEN 1287 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/N2 L: +КОМАР/НЕРЕЗ=001753 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010175300360040
    emit_word(W_0713, f);
    // --- WORD 0714 @ 077312 ---
// GENERATED/FROM-LST gidra.lst:1428 N_GEN 1288 КОМАНДА 00 021 0000 РЗБ МАСКАН
// GENERATED/FROM-LST gidra.lst:1429 N_GEN 1289 КОМАНДА 00 015 0000 ИЛИ ЧТЗОНП
// GENERATED/N2 L: +КОМАР/МАСКАН=000607 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТЗОНП=000615 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060700150615
    emit_word(W_0714, f);
    // --- WORD 0715 @ 077313 ---
// GENERATED/FROM-LST gidra.lst:1430 N_GEN 1290 КОМАНДА 00 015 0000 ИЛИ Е35П31
// GENERATED/FROM-LST gidra.lst:1431 N_GEN 1291 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015042100002405
    emit_word(W_0715, f);
    // --- WORD 0716 @ 077314 ---
// GENERATED/FROM-LST gidra.lst:1432 N_GEN 1292 КОМАНДА 00 23  0000  МОД   РАБ2
// GENERATED/FROM-LST gidra.lst:1433 N_GEN 1293 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240666400000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 077315 ---
// GENERATED/FROM-LST gidra.lst:1434 N_GEN 1294 КОМАНДА 00 30 0000 ПБ КЖДАРХ
// GENERATED/N2 L: +АРФА/КЖДАРХ=070060 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307006002200000
    emit_word(W_0717, f);
    // === SECTION: ОШАРЬ ===
    // --- WORD 0718 @ 077316 ---
// GENERATED/FROM-LST gidra.lst:1436 N_GEN 1295 КОМАНДА 16 24 77764 ОШАРЬ УИА
// -12(М16)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776402200000
    emit_word(W_0718, f);
    // === SECTION: G77344 ===
    // --- WORD 0719 @ 077317 ---
// GENERATED/FROM-LST gidra.lst:1438 N_GEN 1296 КОМАНДА 16 042 0015 G77344 СЧИ
// М15(М16)
// GENERATED/FROM-LST gidra.lst:1439 N_GEN 1297 КОМАНДА 16+00000001 ЗП
// Х+13+1(М16)
// GENERATED/N2 R: +РА/Х=075752 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7042001571005770
    emit_word(W_0719, f);
    // --- WORD 0720 @ 077320 ---
// GENERATED/FROM-LST gidra.lst:1440 N_GEN 1298 КОМАНДА 16 37 77317 ЦИКЛ
// G77344(М16)
// GENERATED/FROM-LST gidra.lst:1441 N_GEN 1299 КОМАНДА 00 164 7510 Э64 D77535
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377731701647510
    emit_word(W_0720, f);
    // --- WORD 0721 @ 077321 ---
// GENERATED/FROM-LST gidra.lst:1442 N_GEN 1300 КОМАНДА 01 24 77471 УИА
// ТСБОЙА(М1)
// GENERATED/FROM-LST gidra.lst:1443 N_GEN 1301 КОМАНДА 00 071 0000 Э71 ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647747100710617
    emit_word(W_0721, f);
    // --- WORD 0722 @ 077322 ---
// GENERATED/FROM-LST gidra.lst:1446 N_GEN 1302 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST gidra.lst:1447 N_GEN 1303 КОМАНДА 00 006 0000  ВЧОБ  ЧЗКАН
// GENERATED/N2 R: +КОМАР/ЧЗКАН=000476 +extra 60000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000700060476
    emit_word(W_0722, f);
    // --- WORD 0723 @ 077323 ---
// GENERATED/FROM-LST gidra.lst:1448 N_GEN 1304 КОМАНДА 00 26 77327 ПО G77354
// GENERATED/FROM-LST gidra.lst:1449 N_GEN 1305 КОМАНДА 07 010 0000 СЧ
// ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267732734100777
    emit_word(W_0723, f);
    // --- WORD 0724 @ 077324 ---
// GENERATED/FROM-LST gidra.lst:1450 N_GEN 1306 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST gidra.lst:1451 N_GEN 1307 КОМАНДА 00 121 7251 РЗБ D77276
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002601217251
    emit_word(W_0724, f);
    // --- WORD 0725 @ 077325 ---
// GENERATED/FROM-LST gidra.lst:1452 N_GEN 1308 КОМАНДА 00 015 0000 ИЛИ Е32П25
// GENERATED/FROM-LST gidra.lst:1453 N_GEN 1309 КОМАНДА 00 100 7462 ЗП D77507
// GENERATED/N2 L: +КОМАР/Е32П25=000424 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015042401007462
    emit_word(W_0725, f);
    // --- WORD 0726 @ 077326 ---
// GENERATED/FROM-LST gidra.lst:1454 N_GEN 1310 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000002200000
    emit_word(W_0726, f);
    // === SECTION: G77354 ===
    // --- WORD 0727 @ 077327 ---
// GENERATED/FROM-LST gidra.lst:1456 N_GEN 1311 КОМАНДА 07 110 7463 G77354 СЧ
// D77510(М7)
// GENERATED/FROM-LST gidra.lst:1457 N_GEN 1312 КОМАНДА 00 100 7461 ЗП D77506
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3510746301007461
    emit_word(W_0727, f);
    // --- WORD 0728 @ 077330 ---
// GENERATED/FROM-LST gidra.lst:1458 N_GEN 1313 КОМАНДА 01 24 77456 УИА
// ТСБОЙ(М1)
// GENERATED/FROM-LST gidra.lst:1459 N_GEN 1314 КОМАНДА 00 164 7514 Э64 D77541
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647745601647514
    emit_word(W_0728, f);
    // --- WORD 0729 @ 077331 ---
// GENERATED/FROM-LST gidra.lst:1460 N_GEN 1315 КОМАНДА 17 35 77335 ПИНО
// G77362(М17)
// GENERATED/FROM-LST gidra.lst:1461 N_GEN 1316 КОМАНДА 00 010 0000  СЧ    Х+15
// GENERATED/N2 R: +РА/Х=075752 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7757733501105771
    emit_word(W_0729, f);
    // --- WORD 0730 @ 077332 ---
// GENERATED/FROM-LST gidra.lst:1462 N_GEN 1317 КОМАНДА 15 24 77452 УИА
// ОШ12(М15)
// GENERATED/FROM-LST gidra.lst:1463 N_GEN 1318 КОМАНДА 00 050 0202  Э50   ’202’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647745200500202
    emit_word(W_0730, f);
    // --- WORD 0731 @ 077333 ---
// GENERATED/FROM-LST gidra.lst:1464 N_GEN 1319 КОМАНДА 17 24 77447 УИА
// ОШ11(М17)
// GENERATED/FROM-LST gidra.lst:1465 N_GEN 1320 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647744700100375
    emit_word(W_0731, f);
    // --- WORD 0732 @ 077334 ---
// GENERATED/FROM-LST gidra.lst:1466 N_GEN 1321 КОМАНДА 17 000 0006 ЗП 6(М17)
// GENERATED/FROM-LST gidra.lst:1467 N_GEN 1322 КОМАНДА 00 30 77336 ПБ G77363
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000603077336
    emit_word(W_0732, f);
    // === SECTION: G77362 ===
    // --- WORD 0733 @ 077335 ---
// GENERATED/FROM-LST gidra.lst:1468 N_GEN 1323 КОМАНДА 00 010 0000 G77362 СЧ
// ВСЕЕД
// GENERATED/FROM-LST gidra.lst:1469 N_GEN 1324 КОМАНДА 17 000 0003 ЗП 3(М17)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037574000003
    emit_word(W_0733, f);
    // === SECTION: G77363 ===
    // --- WORD 0734 @ 077336 ---
// GENERATED/FROM-LST gidra.lst:1470 N_GEN 1325 КОМАНДА 17 044 0001 G77363 УИИ
// М1(М17)
// GENERATED/FROM-LST gidra.lst:1471 N_GEN 1326 КОМАНДА 00 164 7514 Э64 D77541
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444000101647514
    emit_word(W_0734, f);
    // --- WORD 0735 @ 077337 ---
// GENERATED/FROM-LST gidra.lst:1473 N_GEN 1327 КОМАНДА 15 31 77516 ПВ
// G77543(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067177516
    emit_word(W_0735, f);
    // === SECTION: G77365 ===
    // --- WORD 0736 @ 077340 ---
// GENERATED/FROM-LST gidra.lst:1474 N_GEN 1328 КОМАНДА 00 010 0000 G77365 СЧ
// МДАРХ
// GENERATED/FROM-LST gidra.lst:1475 N_GEN 1329 КОМАНДА 00 050 0115  Э50   ’115’
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105200500115
    emit_word(W_0736, f);
    // --- WORD 0737 @ 077341 ---
// GENERATED/FROM-LST gidra.lst:1477 N_GEN 1330 КОМАНДА 00 170 7505 Э70 D77532
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001707505
    emit_word(W_0737, f);
    // --- WORD 0738 @ 077342 ---
// GENERATED/FROM-LST gidra.lst:1478 N_GEN 1331 КОМАНДА 00 110 2000 СЧ ’72000’
// GENERATED/FROM-LST gidra.lst:1479 N_GEN 1332 КОМАНДА 00 012 0000 НТЖ КЛКЛЮЧ
// GENERATED/N2 R: +КОМАР/КЛКЛЮЧ=001115 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110200000121115
    emit_word(W_0738, f);
    // --- WORD 0739 @ 077343 ---
// GENERATED/FROM-LST gidra.lst:1480 N_GEN 1333 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST gidra.lst:1481 N_GEN 1334 КОМАНДА 00 27 77402 ПЕ G77427
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302777402
    emit_word(W_0739, f);
    // --- WORD 0740 @ 077344 ---
// GENERATED/FROM-LST gidra.lst:1482 N_GEN 1335 КОМАНДА 00 010 0000 СЧ
// ’72000’+СЧОШ
// GENERATED/FROM-LST gidra.lst:1483 N_GEN 1336 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +literal 72000 +КОМАР/СЧОШ=000101 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110210100130374
    emit_word(W_0740, f);
    // --- WORD 0741 @ 077345 ---
// GENERATED/FROM-LST gidra.lst:1484 N_GEN 1337 КОМАНДА 00 011 0000  И     В3
// GENERATED/FROM-LST gidra.lst:1485 N_GEN 1338 КОМАНДА 00 000 0000 ЗП
// ’72000’+СЧОШ
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/N2 R: +literal 72000 +КОМАР/СЧОШ=000101 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047501002101
    emit_word(W_0741, f);
    // --- WORD 0742 @ 077346 ---
// GENERATED/FROM-LST gidra.lst:1486 N_GEN 1339 КОМАНДА 00 27 77347 ПЕ G77374
// GENERATED/FROM-LST gidra.lst:1487 N_GEN 1340 КОМАНДА 00 050 0144  Э50   ’144’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277734700500144
    emit_word(W_0742, f);
    // --- WORD 0743 @ 077347 ---
// GENERATED/FROM-LST gidra.lst:1489 N_GEN 1341 КОМАНДА 00 170 7507 G77374 Э70
// D77534
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001707507
    emit_word(W_0743, f);
    // --- WORD 0744 @ 077350 ---
// GENERATED/FROM-LST gidra.lst:1491 N_GEN 1342 КОМАНДА 00 065 0000  Э65   ОСГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 50000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000650221
    emit_word(W_0744, f);
    // --- WORD 0745 @ 077351 ---
// GENERATED/FROM-LST gidra.lst:1492 N_GEN 1343 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST gidra.lst:1493 N_GEN 1344 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011050000400015
    emit_word(W_0745, f);
    // --- WORD 0746 @ 077352 ---
// GENERATED/FROM-LST gidra.lst:1494 N_GEN 1345 КОМАНДА 15 010 0000 СЧ
// ’72000’+ЯЭВМ(М15)
// GENERATED/FROM-LST gidra.lst:1495 N_GEN 1346 КОМАНДА 00 036 0046  СДА   64-26
// GENERATED/N2 L: +literal 72000 +КОМАР/ЯЭВМ=000020 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6510202000360046
    emit_word(W_0746, f);
    // --- WORD 0747 @ 077353 ---
// GENERATED/FROM-LST gidra.lst:1496 N_GEN 1347 КОМАНДА 00 100 6001 ЗП D76001
// GENERATED/FROM-LST gidra.lst:1497 N_GEN 1348 КОМАНДА 00 021 0000 РЗБ МАСКАН
// GENERATED/N2 R: +КОМАР/МАСКАН=000607 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100600100210607
    emit_word(W_0747, f);
    // --- WORD 0748 @ 077354 ---
// GENERATED/FROM-LST gidra.lst:1498 N_GEN 1349 КОМАНДА 00 26 77402 ПО G77427
// GENERATED/FROM-LST gidra.lst:1499 N_GEN 1350 КОМАНДА 00 115 7506 ИЛИ D77533
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267740201157506
    emit_word(W_0748, f);
    // --- WORD 0749 @ 077355 ---
// GENERATED/FROM-LST gidra.lst:1500 N_GEN 1351 КОМАНДА 00 100 6000  ЗП    ГИДРА
// GENERATED/FROM-LST gidra.lst:1501 N_GEN 1352 КОМАНДА 00 170 6000  Э70   ГИДРА
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100600001706000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 077356 ---
// GENERATED/FROM-LST gidra.lst:1502 N_GEN 1353 КОМАНДА 00 110 6000  СЧ    ГИДРА
// GENERATED/FROM-LST gidra.lst:1503 N_GEN 1354 КОМАНДА 00 013 0000  СЛЦ   Е31
// GENERATED/N2 R: +КОМАР/Е31=000336 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110600000130336
    emit_word(W_0750, f);
    // --- WORD 0751 @ 077357 ---
// GENERATED/FROM-LST gidra.lst:1504 N_GEN 1355 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST gidra.lst:1505 N_GEN 1356 КОМАНДА 00 100 6000  ЗП    ГИДРА
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037401006000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 077360 ---
// GENERATED/FROM-LST gidra.lst:1507 N_GEN 1357 КОМАНДА 00 170 6000  Э70   ГИДРА
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001706000
    emit_word(W_0752, f);
    // === SECTION: G77406 ===
    // --- WORD 0753 @ 077361 ---
// GENERATED/FROM-LST gidra.lst:1508 N_GEN 1358 КОМАНДА 00 010 0000 G77406 СЧ
// ШКЛБУФ
// GENERATED/FROM-LST gidra.lst:1511 N_GEN 1359 КОМАНДА 00 26 77372 ПО G77417
// GENERATED/N2 L: +КОМАР/ШКЛБУФ=001737 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010173702677372
    emit_word(W_0753, f);
    // --- WORD 0754 @ 077362 ---
// GENERATED/FROM-LST gidra.lst:1512 N_GEN 1360 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/FROM-LST gidra.lst:1513 N_GEN 1361 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023045600400016
    emit_word(W_0754, f);
    // --- WORD 0755 @ 077363 ---
// GENERATED/FROM-LST gidra.lst:1514 N_GEN 1362 КОМАНДА 00 010 0000 СЧ ШКЛБУФ
// GENERATED/FROM-LST gidra.lst:1515 N_GEN 1363 КОМАНДА 16 012 0000 НТЖ Е48(М16)
// GENERATED/N2 L: +КОМАР/ШКЛБУФ=001737 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010173770120315
    emit_word(W_0755, f);
    // --- WORD 0756 @ 077364 ---
// GENERATED/FROM-LST gidra.lst:1516 N_GEN 1364 КОМАНДА 00 000 0000 ЗП ШКЛБУФ
// GENERATED/FROM-LST gidra.lst:1517 N_GEN 1365 КОМАНДА 16 25 0000 СЛИА
// НАЧБУФ(М16)
// GENERATED/N2 L: +КОМАР/ШКЛБУФ=001737 +extra 00000
// GENERATED/N2 R: +КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000173772500020
    emit_word(W_0756, f);
    // --- WORD 0757 @ 077365 ---
// GENERATED/FROM-LST gidra.lst:1518 N_GEN 1366 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST gidra.lst:1519 N_GEN 1367 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360042
    emit_word(W_0757, f);
    // --- WORD 0758 @ 077366 ---
// GENERATED/FROM-LST gidra.lst:1520 N_GEN 1368 КОМАНДА 00 112 6000  НТЖ   ГИДРА
// GENERATED/FROM-LST gidra.lst:1521 N_GEN 1369 КОМАНДА 00 011 0000 И Е35П31
// GENERATED/N2 R: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112600000110421
    emit_word(W_0758, f);
    // --- WORD 0759 @ 077367 ---
// GENERATED/FROM-LST gidra.lst:1522 N_GEN 1370 КОМАНДА 00 112 6000  НТЖ   ГИДРА
// GENERATED/FROM-LST gidra.lst:1523 N_GEN 1371 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112600000130374
    emit_word(W_0759, f);
    // --- WORD 0760 @ 077370 ---
// GENERATED/FROM-LST gidra.lst:1524 N_GEN 1372 КОМАНДА 00 100 6000  ЗП    ГИДРА
// GENERATED/FROM-LST gidra.lst:1525 N_GEN 1373 КОМАНДА 00 170 6000  Э70   ГИДРА
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100600001706000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 077371 ---
// GENERATED/FROM-LST gidra.lst:1526 N_GEN 1374 КОМАНДА 00 30 77361 ПБ G77406
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307736102200000
    emit_word(W_0761, f);
    // === SECTION: G77417 ===
    // --- WORD 0762 @ 077372 ---
// GENERATED/FROM-LST gidra.lst:1528 N_GEN 1375 КОМАНДА 00 010 0000 G77417 СЧ
// Е16П1
// GENERATED/FROM-LST gidra.lst:1529 N_GEN 1376 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010045300360072
    emit_word(W_0762, f);
    // --- WORD 0763 @ 077373 ---
// GENERATED/FROM-LST gidra.lst:1530 N_GEN 1377 КОМАНДА 15 011 0000 И
// ’72000’+ЯЭВМ(М15)
// GENERATED/FROM-LST gidra.lst:1531 N_GEN 1378 КОМАНДА 15 012 0000 НТЖ
// ’72000’+ЯЭВМ(М15)
// GENERATED/N2 L: +literal 72000 +КОМАР/ЯЭВМ=000020 +extra 10000
// GENERATED/N2 R: +literal 72000 +КОМАР/ЯЭВМ=000020 +extra 20000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6511202065122020
    emit_word(W_0763, f);
    // --- WORD 0764 @ 077374 ---
// GENERATED/FROM-LST gidra.lst:1532 N_GEN 1379 КОМАНДА 15 000 0000 ЗП
// ’72000’+ЯЭВМ(М15)
// GENERATED/FROM-LST gidra.lst:1533 N_GEN 1380 КОМАНДА 00 170 7507 Э70 D77534
// GENERATED/N2 L: +literal 72000 +КОМАР/ЯЭВМ=000020 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6500202001707507
    emit_word(W_0764, f);
    // --- WORD 0765 @ 077375 ---
// GENERATED/FROM-LST gidra.lst:1534 N_GEN 1381 КОМАНДА 00 110 6001 СЧ D76001
// GENERATED/FROM-LST gidra.lst:1535 N_GEN 1382 КОМАНДА 00 021 0000  РЗБ   МАСКЗ
// GENERATED/N2 R: +КОМАР/МАСКЗ=000625 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110600100210625
    emit_word(W_0765, f);
    // --- WORD 0766 @ 077376 ---
// GENERATED/FROM-LST gidra.lst:1536 N_GEN 1383 КОМАНДА 00 100 7501 ЗП ТЗАПИС+2
// GENERATED/FROM-LST gidra.lst:1537 N_GEN 1384 КОМАНДА 00 110 6000  СЧ    ГИДРА
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100750101106000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 077377 ---
// GENERATED/FROM-LST gidra.lst:1538 N_GEN 1385 КОМАНДА 00 020 0000 СБР МАСКАН
// GENERATED/FROM-LST gidra.lst:1539 N_GEN 1386 КОМАНДА 00 021 0000  РЗБ   МАСКЗ
// GENERATED/N2 L: +КОМАР/МАСКАН=000607 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКЗ=000625 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020060700210625
    emit_word(W_0767, f);
    // --- WORD 0768 @ 077400 ---
// GENERATED/FROM-LST gidra.lst:1540 N_GEN 1387 КОМАНДА 00 100 7503 ЗП ТЗАПИС+4
// GENERATED/FROM-LST gidra.lst:1541 N_GEN 1388 КОМАНДА 01 24 77477 УИА
// ТЗАПИС(М1)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100750306477477
    emit_word(W_0768, f);
    // --- WORD 0769 @ 077401 ---
// GENERATED/FROM-LST gidra.lst:1543 N_GEN 1389 КОМАНДА 00 064 0000 Э64 ПЧОПТТ
// GENERATED/N2 R: +КОМАР/ПЧОПТТ=000620 +extra 40000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000640620
    emit_word(W_0769, f);
    // --- WORD 0770 @ 077402 ---
// GENERATED/FROM-LST gidra.lst:1545 N_GEN 1390 КОМАНДА 13 31 77052 G77427 ПВ
// G77076(М13)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057177052
    emit_word(W_0770, f);
    // === SECTION: G77430 ===
    // --- WORD 0771 @ 077403 ---
// GENERATED/FROM-LST gidra.lst:1546 N_GEN 1391 КОМАНДА 07 23 0000 G77430 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST gidra.lst:1547 N_GEN 1392 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077736400000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 077404 ---
// GENERATED/FROM-LST gidra.lst:1548 N_GEN 1393 КОМАНДА 15 24 0000 УИА
// СБОЙВВ(М15)
// GENERATED/FROM-LST gidra.lst:1549 N_GEN 1394 КОМАНДА 00 050 0152  Э50   ’152’
// GENERATED/N2 L: +АРФА/СБОЙВВ=040034 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6644003400500152
    emit_word(W_0772, f);
    // --- WORD 0773 @ 077405 ---
// GENERATED/FROM-LST gidra.lst:1550 N_GEN 1395 КОМАНДА 00 30  0000  ПБ    КОНЕЦ
// GENERATED/N2 L: +РА/КОНЕЦ=075742 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307574202200000
    emit_word(W_0773, f);
    // === SECTION: ОШ9999 ===
    // --- WORD 0774 @ 077406 ---
// GENERATED/FROM-LST gidra.lst:1552 N_GEN 1396 КОМАНДА 1322245613 627047 ОШ9999
// КОНД П’НЕОПОЗ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322245613627047
    emit_word(W_0774, f);
    // --- WORD 0775 @ 077407 ---
// GENERATED/FROM-LST gidra.lst:1553 N_GEN 1397 КОМАНДА 1322005513 220076 КОНД
// П’НАННАЯ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322005513220076
    emit_word(W_0775, f);
    // --- WORD 0776 @ 077410 ---
// GENERATED/FROM-LST gidra.lst:1554 N_GEN 1398 КОМАНДА 0362707003 407417 КОНД
// П’ ОШ. ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707003407417
    emit_word(W_0776, f);
    // === SECTION: ОШ1 ===
    // --- WORD 0777 @ 077411 ---
// GENERATED/FROM-LST gidra.lst:1555 N_GEN 1399 КОМАНДА 1563104513 224045 ОШ1
// КОНД П’ЧТЕНИЕ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1563104513224045
    emit_word(W_0777, f);
    // --- WORD 0778 @ 077412 ---
// GENERATED/FROM-LST gidra.lst:1556 N_GEN 1400 КОМАНДА 0363346311 427051 КОНД
// П’ ЧУЖОЙ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363346311427051
    emit_word(W_0778, f);
    // --- WORD 0779 @ 077413 ---
// GENERATED/FROM-LST gidra.lst:1557 N_GEN 1401 КОМАНДА 0362345613 235017 КОНД
// П’ ЗОНЫ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362345613235017
    emit_word(W_0779, f);
    // === SECTION: ОШ2 ===
    // --- WORD 0780 @ 077414 ---
// GENERATED/FROM-LST gidra.lst:1558 N_GEN 1402 КОМАНДА 1322246203 627460 ОШ2
// КОНД П’НЕТ ПР’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203627460
    emit_word(W_0780, f);
    // --- WORD 0781 @ 077415 ---
// GENERATED/FROM-LST gidra.lst:1559 N_GEN 1403 КОМАНДА 1202745014 225050 КОНД
// П’ИПИСКИ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202745014225050
    emit_word(W_0781, f);
    // --- WORD 0782 @ 077416 ---
// GENERATED/FROM-LST gidra.lst:1560 N_GEN 1404 КОМАНДА 0362704112 607017 КОНД
// П’ ОБЛ. ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362704112607017
    emit_word(W_0782, f);
    // === SECTION: ОШ3 ===
    // --- WORD 0783 @ 077417 ---
// GENERATED/FROM-LST gidra.lst:1561 N_GEN 1405 КОМАНДА 1322241711 627055 ОШ3
// КОНД П’НЕ ЗОН’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241711627055
    emit_word(W_0783, f);
    // --- WORD 0784 @ 077420 ---
// GENERATED/FROM-LST gidra.lst:1562 N_GEN 1406 КОМАНДА 1000745210 031016 КОНД
// П’А КАТ.’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000745210031016
    emit_word(W_0784, f);
    // --- WORD 0785 @ 077421 ---
// GENERATED/FROM-LST gidra.lst:1563 N_GEN 1407 КОМАНДА 1342045303 407417 КОНД
// П’ОБЛ. ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342045303407417
    emit_word(W_0785, f);
    // === SECTION: ОШ4 ===
    // --- WORD 0786 @ 077422 ---
// GENERATED/FROM-LST gidra.lst:1564 N_GEN 1408 КОМАНДА 1342045303 426440 ОШ4
// КОНД П’ОБЛ.НА’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342045303426440
    emit_word(W_0786, f);
    // --- WORD 0787 @ 077423 ---
// GENERATED/FROM-LST gidra.lst:1565 N_GEN 1409 КОМАНДА 0362644514 231471 КОНД
// П’ НЕСУЩ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514231471
    emit_word(W_0787, f);
    // --- WORD 0788 @ 077424 ---
// GENERATED/FROM-LST gidra.lst:1566 N_GEN 1410 КОМАНДА 0343105613 022417 КОНД
// П’.ТОМЕ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0343105613022417
    emit_word(W_0788, f);
    // === SECTION: ОШ5 ===
    // --- WORD 0789 @ 077425 ---
// GENERATED/FROM-LST gidra.lst:1567 N_GEN 1411 КОМАНДА 1343401610 407457 ОШ5
// КОНД П’ОШ.В П’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401610407457
    emit_word(W_0789, f);
    // --- WORD 0790 @ 077426 ---
// GENERATED/FROM-LST gidra.lst:1568 N_GEN 1412 КОМАНДА 1402405712 030452 КОНД
// П’РИПИСК’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402405712030452
    emit_word(W_0790, f);
    // --- WORD 0791 @ 077427 ---
// GENERATED/FROM-LST gidra.lst:1569 N_GEN 1413 КОМАНДА 1120745610 225416 КОНД
// П’Е ОБЛ.’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120745610225416
    emit_word(W_0791, f);
    // === SECTION: ОШ6 ===
    // --- WORD 0792 @ 077430 ---
// GENERATED/FROM-LST gidra.lst:1570 N_GEN 1414 КОМАНДА 1343401610 407450 ОШ6
// КОНД П’ОШ.В И’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401610407450
    emit_word(W_0792, f);
    // --- WORD 0793 @ 077431 ---
// GENERATED/FROM-LST gidra.lst:1571 N_GEN 1415 КОМАНДА 1323201613 407462 КОНД
// П’НФ.О Т’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323201613407462
    emit_word(W_0793, f);
    // --- WORD 0794 @ 077432 ---
// GENERATED/FROM-LST gidra.lst:1572 N_GEN 1416 КОМАНДА 1342604503 607417 КОНД
// П’ОМЕ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342604503607417
    emit_word(W_0794, f);
    // === SECTION: ОШ7 ===
    // --- WORD 0795 @ 077433 ---
// GENERATED/FROM-LST gidra.lst:1573 N_GEN 1417 КОМАНДА 1362706015 620017 ОШ7
// КОНД П’ПОРЧА ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362706015620017
    emit_word(W_0795, f);
    // --- WORD 0796 @ 077434 ---
// GENERATED/FROM-LST gidra.lst:1576 N_GEN 1418 КОМАНДА 1422545610 420017 КОНД
// П’СЛОВА ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422545610420017
    emit_word(W_0796, f);
    // --- WORD 0797 @ 077435 ---
// GENERATED/FROM-LST gidra.lst:1577 N_GEN 1419 КОМАНДА 0020741703 607417 КОНД
// П’1 ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020741703607417
    emit_word(W_0797, f);
    // === SECTION: ОШ8 ===
    // --- WORD 0798 @ 077436 ---
// GENERATED/FROM-LST gidra.lst:1578 N_GEN 1420 КОМАНДА 1343401613 630050 ОШ8
// КОНД П’ОШ.ПРИ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401613630050
    emit_word(W_0798, f);
    // --- WORD 0799 @ 077437 ---
// GENERATED/FROM-LST gidra.lst:1579 N_GEN 1421 КОМАНДА 0362205611 620052 КОНД
// П’ ДОЗАК’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362205611620052
    emit_word(W_0799, f);
    // --- WORD 0800 @ 077440 ---
// GENERATED/FROM-LST gidra.lst:1580 N_GEN 1422 КОМАНДА 1002344503 607417 КОНД
// П’АЗЕ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002344503607417
    emit_word(W_0800, f);
    // === SECTION: ОШ9 ===
    // --- WORD 0801 @ 077441 ---
// GENERATED/FROM-LST gidra.lst:1581 N_GEN 1423 КОМАНДА 1343401614 420041 ОШ9
// КОНД П’ОШ.ТАБ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401614420041
    emit_word(W_0801, f);
    // --- WORD 0802 @ 077442 ---
// GENERATED/FROM-LST gidra.lst:1582 N_GEN 1424 КОМАНДА 0342005214 424042 КОНД
// П’.АКТИВ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342005214424042
    emit_word(W_0802, f);
    // --- WORD 0803 @ 077443 ---
// GENERATED/FROM-LST gidra.lst:1583 N_GEN 1425 КОМАНДА 1320705610 225416 КОНД
// П’Н.ОБЛ.’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320705610225416
    emit_word(W_0803, f);
    // === SECTION: ОШ10 ===
    // --- WORD 0804 @ 077444 ---
// GENERATED/FROM-LST gidra.lst:1584 N_GEN 1426 КОМАНДА 1343401610 407447 ОШ10
// КОНД П’ОШ.В З’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401610407447
    emit_word(W_0804, f);
    // --- WORD 0805 @ 077445 ---
// GENERATED/FROM-LST gidra.lst:1585 N_GEN 1427 КОМАНДА 1342644503 621042 КОНД
// П’ОНЕ ВВ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342644503621042
    emit_word(W_0805, f);
    // --- WORD 0806 @ 077446 ---
// GENERATED/FROM-LST gidra.lst:1586 N_GEN 1428 КОМАНДА 1342204003 607417 КОНД
// П’ОДА ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342204003607417
    emit_word(W_0806, f);
    // === SECTION: ОШ11 ===
    // --- WORD 0807 @ 077447 ---
// GENERATED/FROM-LST gidra.lst:1587 N_GEN 1429 КОМАНДА 1042645013 020055 ОШ11
// КОНД П’ВНИМАН’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042645013020055
    emit_word(W_0807, f);
    // --- WORD 0808 @ 077450 ---
// GENERATED/FROM-LST gidra.lst:1588 N_GEN 1430 КОМАНДА 1202253303 620042 КОНД
// П’ИЕ! АВ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202253303620042
    emit_word(W_0808, f);
    // --- WORD 0809 @ 077451 ---
// GENERATED/FROM-LST gidra.lst:1589 N_GEN 1431 КОМАНДА 1343046207 607417 КОНД
// П’ОСТ: ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343046207607417
    emit_word(W_0809, f);
    // === SECTION: ОШ12 ===
    // --- WORD 0810 @ 077452 ---
// GENERATED/FROM-LST gidra.lst:1590 N_GEN 1432 КОМАНДА 1162005712 030473 ОШ12
// КОНД П’ЗАПИСЬ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005712030473
    emit_word(W_0810, f);
    // --- WORD 0811 @ 077453 ---
// GENERATED/FROM-LST gidra.lst:1591 N_GEN 1433 КОМАНДА 0362044511 607447 КОНД
// П’ БЕЗ З’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362044511607447
    emit_word(W_0811, f);
    // --- WORD 0812 @ 077454 ---
// GENERATED/FROM-LST gidra.lst:1592 N_GEN 1434 КОМАНДА 1003244210 031040 КОНД
// П’АХВАТА’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003244210031040
    emit_word(W_0812, f);
    // === SECTION: D77502 ===
    // --- WORD 0813 @ 077455 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0813, f);
    // === SECTION: ТСБОЙ ===
    // --- WORD 0814 @ 077456 ---
// GENERATED/FROM-LST gidra.lst:1594 N_GEN 1436 КОМАНДА 1422045612 207457 ТСБОЙ
// КОНД П’СБОЙ П’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422045612207457
    emit_word(W_0814, f);
    // --- WORD 0815 @ 077457 ---
// GENERATED/FROM-LST gidra.lst:1595 N_GEN 1437 КОМАНДА 1402401713 420460 КОНД
// П’РИ ОБР’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402401713420460
    emit_word(W_0815, f);
    // --- WORD 0816 @ 077460 ---
// GENERATED/FROM-LST gidra.lst:1596 N_GEN 1438 КОМАНДА 1002041603 607417 КОНД
// П’АБ. ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002041603607417
    emit_word(W_0816, f);
    // === SECTION: D77506 ===
    // --- WORD 0817 @ 077461 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0817, f);
    // === SECTION: D77507 ===
    // --- WORD 0818 @ 077462 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0818, f);
    // === SECTION: D77510 ===
    // --- WORD 0819 @ 077463 ---
// GENERATED/FROM-LST gidra.lst:1599 N_GEN 1441 КОМАНДА 1242005503 407417 D77510
// КОНД П’КАН. ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242005503407417
    emit_word(W_0819, f);
    // --- WORD 0820 @ 077464 ---
// GENERATED/FROM-LST gidra.lst:1600 N_GEN 1442 КОМАНДА 1042105611 020377 КОНД
// П’ВВОДА0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042105611020377
    emit_word(W_0820, f);
    // --- WORD 0821 @ 077465 ---
// GENERATED/FROM-LST gidra.lst:1601 N_GEN 1443 КОМАНДА 1262004612 055777 КОНД
// П’ЛАЖИ!0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262004612055777
    emit_word(W_0821, f);
    // --- WORD 0822 @ 077466 ---
// GENERATED/FROM-LST gidra.lst:1602 N_GEN 1444 КОМАНДА 1043004513 007377 КОНД
// П’ВРЕМ.0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043004513007377
    emit_word(W_0822, f);
    // --- WORD 0823 @ 077467 ---
// GENERATED/FROM-LST gidra.lst:1603 N_GEN 1445 КОМАНДА 1240703701 000377 КОНД
// П’К.:400’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1240703701000377
    emit_word(W_0823, f);
    // --- WORD 0824 @ 077470 ---
// GENERATED/FROM-LST gidra.lst:1604 N_GEN 1446 КОМАНДА 1043104216 431377 КОНД
// П’ВТВЫТ0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043104216431377
    emit_word(W_0824, f);
    // === SECTION: ТСБОЙА ===
    // --- WORD 0825 @ 077471 ---
// GENERATED/FROM-LST gidra.lst:1605 N_GEN 1447 КОМАНДА 0042105512 026040 ТСБОЙА
// КОНД П’2ВНИМА’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042105512026040
    emit_word(W_0825, f);
    // --- WORD 0826 @ 077472 ---
// GENERATED/FROM-LST gidra.lst:1606 N_GEN 1448 КОМАНДА 1322404503 605417 КОНД
// П’НИЕ - ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322404503605417
    emit_word(W_0826, f);
    // --- WORD 0827 @ 077473 ---
// GENERATED/FROM-LST gidra.lst:1607 N_GEN 1449 КОМАНДА 1422045612 207440 КОНД
// П’СБОЙ А’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422045612207440
    emit_word(W_0827, f);
    // --- WORD 0828 @ 077474 ---
// GENERATED/FROM-LST gidra.lst:1608 N_GEN 1450 КОМАНДА 1403245010 420021 КОНД
// П’РХИВА↑’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403245010420021
    emit_word(W_0828, f);
    // === SECTION: ТАЖДЕТ ===
    // --- WORD 0829 @ 077475 ---
// GENERATED/FROM-LST gidra.lst:1609 N_GEN 1451 КОМАНДА 0042006015 224042 ТАЖДЕТ
// КОНД П’2АРХИВ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042006015224042
    emit_word(W_0829, f);
    // --- WORD 0830 @ 077476 ---
// GENERATED/FROM-LST gidra.lst:1610 N_GEN 1452 КОМАНДА 0362304411 231021 КОНД
// П’ ЖДЕТ↑’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362304411231021
    emit_word(W_0830, f);
    // === SECTION: ТЗАПИС ===
    // --- WORD 0831 @ 077477 ---
// GENERATED/FROM-LST gidra.lst:1611 N_GEN 1453 КОМАНДА 1162005712 030440 ТЗАПИС
// КОНД П’ЗАПИСА’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005712030440
    emit_word(W_0831, f);
    // --- WORD 0832 @ 077500 ---
// GENERATED/FROM-LST gidra.lst:1612 N_GEN 1454 КОМАНДА 1322701710 407417 КОНД
// П’НО В ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322701710407417
    emit_word(W_0832, f);
    // --- WORD 0833 @ 077501 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 077502 ---
// GENERATED/FROM-LST gidra.lst:1614 N_GEN 1456 КОМАНДА 0360541730 661543 КОНД
// П’ - 000’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360541730661543
    emit_word(W_0834, f);
    // --- WORD 0835 @ 077503 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 077504 ---
// GENERATED/FROM-LST gidra.lst:1616 N_GEN 1458 КОМАНДА 0362345613 235377 КОНД
// П’ ЗОНЫ0’В’377’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362345613235377
    emit_word(W_0836, f);
    // === SECTION: D77532 ===
    // --- WORD 0837 @ 077505 ---
// GENERATED/FROM-LST gidra.lst:1617 N_GEN 1459 КОМАНДА 0010350000 320000 D77532
// КОНД В’0010350000320000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010350000320000
    emit_word(W_0837, f);
    // === SECTION: D77533 ===
    // --- WORD 0838 @ 077506 ---
// GENERATED/FROM-LST gidra.lst:1618 N_GEN 1460 КОМАНДА 0000000000 320000 D77533
// КОНД В’0000000000320000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000320000
    emit_word(W_0838, f);
    // === SECTION: D77534 ===
    // --- WORD 0839 @ 077507 ---
// GENERATED/FROM-LST gidra.lst:1619 N_GEN 1461 КОМАНДА 0000350000 320000 D77534
// КОНД В’0000350000320000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000350000320000
    emit_word(W_0839, f);
    // === SECTION: D77535 ===
    // --- WORD 0840 @ 077510 ---
// GENERATED/FROM-LST gidra.lst:1620 N_GEN 1462 КОМАНДА 00 00 0000 D77535 ДК
// ’0’,Х
// GENERATED/FROM-LST gidra.lst:1621 N_GEN 1463 КОМАНДА 00 00 0000 ДК ’0’,Х+16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/N2 R: +РА/Х=075752 +literal 00020 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007575200075772
    emit_word(W_0840, f);
    // --- WORD 0841 @ 077511 ---
// GENERATED/FROM-LST gidra.lst:1622 N_GEN 1464 КОМАНДА 1024002000 200000 КОНД
// В’1024002000200000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1024002000200000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 077512 ---
// GENERATED/FROM-LST gidra.lst:1623 N_GEN 1465 КОМАНДА 1012000500 060007 КОНД
// В’1012000500060007’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1012000500060007
    emit_word(W_0842, f);
    // --- WORD 0843 @ 077513 ---
// GENERATED/FROM-LST gidra.lst:1624 N_GEN 1466 КОМАНДА 1012000550 060007 КОНД
// В’1012000550060007’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1012000550060007
    emit_word(W_0843, f);
    // === SECTION: D77541 ===
    // --- WORD 0844 @ 077514 ---
// GENERATED/FROM-LST gidra.lst:1625 N_GEN 1467 КОМАНДА 0400000004 000000 D77541
// КОНД В’0400000004000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0400000004000000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 077515 ---
// GENERATED/FROM-LST gidra.lst:1626 N_GEN 1468 КОМАНДА 0000000044 000000 КОНД
// В’0000000044000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000044000000
    emit_word(W_0845, f);
    // === SECTION: G77543 ===
    // --- WORD 0846 @ 077516 ---
// GENERATED/FROM-LST gidra.lst:1627 N_GEN 1469 КОМАНДА 14 24 77774 G77543 УИА
// -4(М14)
// GENERATED/FROM-LST gidra.lst:1628 N_GEN 1470 КОМАНДА 00 164 7544 Э64 D77571
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777401647544
    emit_word(W_0846, f);
    // === SECTION: G77544 ===
    // --- WORD 0847 @ 077517 ---
// GENERATED/FROM-LST gidra.lst:1629 N_GEN 1471 КОМАНДА 14 110 7604 G77544 СЧ
// D77625+4(М14)
// GENERATED/FROM-LST gidra.lst:1630 N_GEN 1472 КОМАНДА 00 100 7564 ЗП D77611
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110760401007564
    emit_word(W_0847, f);
    // --- WORD 0848 @ 077520 ---
// GENERATED/FROM-LST gidra.lst:1631 N_GEN 1473 КОМАНДА 14 22 00004 МОДА 4(М14)
// GENERATED/FROM-LST gidra.lst:1632 N_GEN 1474 КОМАНДА 14 110 7572 СЧ
// ТТАФ+3(М14)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000461107572
    emit_word(W_0848, f);
    // --- WORD 0849 @ 077521 ---
// GENERATED/FROM-LST gidra.lst:1633 N_GEN 1475 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST gidra.lst:1634 N_GEN 1476 КОМАНДА 14 22 00004 МОДА 4(М14)
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575262200004
    emit_word(W_0849, f);
    // --- WORD 0850 @ 077522 ---
// GENERATED/FROM-LST gidra.lst:1635 N_GEN 1477 КОМАНДА 14 110 7573 СЧ
// ТТАФ+4(М14)
// GENERATED/FROM-LST gidra.lst:1636 N_GEN 1478 КОМАНДА 00 000 0000  ЗП    Х+1
// GENERATED/N2 R: +РА/Х=075752 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6110757301005753
    emit_word(W_0850, f);
    // --- WORD 0851 @ 077523 ---
// GENERATED/FROM-LST gidra.lst:1638 N_GEN 1479 КОМАНДА 00 164 7560 Э64 D77605
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001647560
    emit_word(W_0851, f);
    // --- WORD 0852 @ 077524 ---
// GENERATED/FROM-LST gidra.lst:1642 N_GEN 1480 КОМАНДА 00 164 7564 Э64 D77611
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001647564
    emit_word(W_0852, f);
    // --- WORD 0853 @ 077525 ---
// GENERATED/FROM-LST gidra.lst:1643 N_GEN 1481 КОМАНДА 14 37 77517 ЦИКЛ
// G77544(М14)
// GENERATED/FROM-LST gidra.lst:1644 N_GEN 1482 КОМАНДА 14 24 00001 УИА 1(М14)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6377751762400001
    emit_word(W_0853, f);
    // --- WORD 0854 @ 077526 ---
// GENERATED/FROM-LST gidra.lst:1645 N_GEN 1483 КОМАНДА 00 110 7606 СЧ D77633
// GENERATED/FROM-LST gidra.lst:1646 N_GEN 1484 КОМАНДА 00 000 0000  ЗП    Х+3
// GENERATED/N2 R: +РА/Х=075752 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110760601005755
    emit_word(W_0854, f);
    // === SECTION: G77554 ===
    // --- WORD 0855 @ 077527 ---
// GENERATED/FROM-LST gidra.lst:1647 N_GEN 1485 КОМАНДА 14 010 0000 G77554 СЧ
// 0(М14)
// GENERATED/FROM-LST gidra.lst:1648 N_GEN 1486 КОМАНДА 15 26 00000 ПО 0(М15)
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000066600000
    emit_word(W_0855, f);
    // --- WORD 0856 @ 077530 ---
// GENERATED/FROM-LST gidra.lst:1649 N_GEN 1487 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST gidra.lst:1650 N_GEN 1488 КОМАНДА 14 010 0001 СЧ 1(М14)
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575260100001
    emit_word(W_0856, f);
    // --- WORD 0857 @ 077531 ---
// GENERATED/FROM-LST gidra.lst:1651 N_GEN 1489 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST gidra.lst:1652 N_GEN 1490 КОМАНДА 00 115 7605 ИЛИ D77632
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040001157605
    emit_word(W_0857, f);
    // --- WORD 0858 @ 077532 ---
// GENERATED/FROM-LST gidra.lst:1653 N_GEN 1491 КОМАНДА 00 000 0000  ЗП    Х+1
// GENERATED/FROM-LST gidra.lst:1654 N_GEN 1492 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/N2 L: +РА/Х=075752 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575300420014
    emit_word(W_0858, f);
    // --- WORD 0859 @ 077533 ---
// GENERATED/FROM-LST gidra.lst:1655 N_GEN 1493 КОМАНДА 00 013 0000  СЛЦ   Е2
// GENERATED/FROM-LST gidra.lst:1656 N_GEN 1494 КОМАНДА 00 000 0000  ЗП    Х+2
// GENERATED/N2 L: +КОМАР/Е2=000373 +extra 30000
// GENERATED/N2 R: +РА/Х=075752 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037301005754
    emit_word(W_0859, f);
    // --- WORD 0860 @ 077534 ---
// GENERATED/FROM-LST gidra.lst:1657 N_GEN 1495 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST gidra.lst:1658 N_GEN 1496 КОМАНДА 00 100 7564 ЗП D77611
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005001007564
    emit_word(W_0860, f);
    // --- WORD 0861 @ 077535 ---
// GENERATED/FROM-LST gidra.lst:1659 N_GEN 1497 КОМАНДА 14 010 0001 СЧ 1(М14)
// GENERATED/FROM-LST gidra.lst:1660 N_GEN 1498 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000100110430
    emit_word(W_0861, f);
    // --- WORD 0862 @ 077536 ---
// GENERATED/FROM-LST gidra.lst:1661 N_GEN 1499 КОМАНДА 00 000 0000  ЗП    Х+4
// GENERATED/FROM-LST gidra.lst:1662 N_GEN 1500 КОМАНДА 00 115 7564 ИЛИ D77611
// GENERATED/N2 L: +РА/Х=075752 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575601157564
    emit_word(W_0862, f);
    // --- WORD 0863 @ 077537 ---
// GENERATED/FROM-LST gidra.lst:1663 N_GEN 1501 КОМАНДА 00 100 7564 ЗП D77611
// GENERATED/FROM-LST gidra.lst:1664 N_GEN 1502 КОМАНДА 00 23 77564 МОД D77611
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100756402377564
    emit_word(W_0863, f);
    // --- WORD 0864 @ 077540 ---
// GENERATED/FROM-LST gidra.lst:1665 N_GEN 1503 КОМАНДА 14 24 00001 УИА 1(М14)
// GENERATED/FROM-LST gidra.lst:1666 N_GEN 1504 КОМАНДА 00 011 0000  И     Е24
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 10000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000100110345
    emit_word(W_0864, f);
    // --- WORD 0865 @ 077541 ---
// GENERATED/FROM-LST gidra.lst:1667 N_GEN 1505 КОМАНДА 00 27 77527 ПЕ G77554
// GENERATED/FROM-LST gidra.lst:1668 N_GEN 1506 КОМАНДА 00 164 7553 Э64 D77600
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277752701647553
    emit_word(W_0865, f);
    // --- WORD 0866 @ 077542 ---
// GENERATED/FROM-LST gidra.lst:1670 N_GEN 1507 КОМАНДА 00 164 7564 Э64 D77611
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001647564
    emit_word(W_0866, f);
    // --- WORD 0867 @ 077543 ---
// GENERATED/FROM-LST gidra.lst:1671 N_GEN 1508 КОМАНДА 00 30 77527 ПБ G77554
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307752702200000
    emit_word(W_0867, f);
    // === SECTION: D77571 ===
    // --- WORD 0868 @ 077544 ---
// GENERATED/FROM-LST gidra.lst:1673 N_GEN 1509 КОМАНДА 00 00 0000 D77571 ДК
// ’0’,ИПР
// GENERATED/FROM-LST gidra.lst:1674 N_GEN 1510 КОМАНДА 00-00 00001 ДК
// ’0’,ИПР+LИПР-1
// GENERATED/N2 L: +КОМАР/ИПР=001212 +extra 00000
// GENERATED/N2 R: +КОМАР/ИПР=001212 +КОМАР/LИПР=000500 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000121200001711
    emit_word(W_0868, f);
    // --- WORD 0869 @ 077545 ---
// GENERATED/FROM-LST gidra.lst:1675 N_GEN 1511 КОМАНДА 1012002000 000000 КОНД
// В’1012002000000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1012002000000000
    emit_word(W_0869, f);
    // --- WORD 0870 @ 077546 ---
// GENERATED/FROM-LST gidra.lst:1676 N_GEN 1512 КОМАНДА 1033000500 000000 КОНД
// В’1033000500000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1033000500000000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 077547 ---
// GENERATED/FROM-LST gidra.lst:1677 N_GEN 1513 КОМАНДА 1041002000 000000 КОНД
// В’1041002000000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1041002000000000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 077550 ---
// GENERATED/FROM-LST gidra.lst:1678 N_GEN 1514 КОМАНДА 1062000500 060004 КОНД
// В’1062000500060004’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1062000500060004
    emit_word(W_0872, f);
    // --- WORD 0873 @ 077551 ---
// GENERATED/FROM-LST gidra.lst:1679 N_GEN 1515 КОМАНДА 1025000500 060001 КОНД
// В’1025000500060001’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1025000500060001
    emit_word(W_0873, f);
    // --- WORD 0874 @ 077552 ---
// GENERATED/FROM-LST gidra.lst:1680 N_GEN 1516 КОМАНДА 1054000550 060005 КОНД
// В’1054000550060005’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1054000550060005
    emit_word(W_0874, f);
    // === SECTION: D77600 ===
    // --- WORD 0875 @ 077553 ---
// GENERATED/FROM-LST gidra.lst:1681 N_GEN 1517 КОМАНДА 00 00 0000 D77600 ДК
// ’0’,Х
// GENERATED/FROM-LST gidra.lst:1682 N_GEN 1518 КОМАНДА 00 00 0000 ДК ’0’,Х+4
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/N2 R: +РА/Х=075752 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007575200075756
    emit_word(W_0875, f);
    // --- WORD 0876 @ 077554 ---
// GENERATED/FROM-LST gidra.lst:1683 N_GEN 1519 КОМАНДА 0020000000 000000 КОНД
// П’100000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 077555 ---
// GENERATED/FROM-LST gidra.lst:1684 N_GEN 1520 КОМАНДА 1033000500 000000 КОНД
// В’1033000500000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1033000500000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 077556 ---
// GENERATED/FROM-LST gidra.lst:1685 N_GEN 1521 КОМАНДА 0040000000 000000 КОНД
// П’200000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 077557 ---
// GENERATED/FROM-LST gidra.lst:1686 N_GEN 1522 КОМАНДА 1041000544 000000 КОНД
// В’1041000544000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1041000544000000
    emit_word(W_0879, f);
    // === SECTION: D77605 ===
    // --- WORD 0880 @ 077560 ---
// GENERATED/FROM-LST gidra.lst:1687 N_GEN 1523 КОМАНДА 00 00 0000 D77605 ДК
// ’0’,Х
// GENERATED/FROM-LST gidra.lst:1688 N_GEN 1524 КОМАНДА 00 00 0000 ДК ’0’,Х+1
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/N2 R: +РА/Х=075752 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007575200075753
    emit_word(W_0880, f);
    // --- WORD 0881 @ 077561 ---
// GENERATED/FROM-LST gidra.lst:1689 N_GEN 1525 КОМАНДА 0020000044 000000 КОНД
// В’0020000044000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020000044000000
    emit_word(W_0881, f);
    // === SECTION: ТУПРЯЧ ===
    // --- WORD 0882 @ 077562 ---
// GENERATED/FROM-LST gidra.lst:1690 N_GEN 1526 КОМАНДА 1462746017 433473 ТУПРЯЧ
// КОНД П’УПРЯЧЬ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462746017433473
    emit_word(W_0882, f);
    // --- WORD 0883 @ 077563 ---
// GENERATED/FROM-LST gidra.lst:1691 N_GEN 1527 КОМАНДА 0361105214 411417 КОНД
// П’ (КТ) ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361105214411417
    emit_word(W_0883, f);
    // === SECTION: D77611 ===
    // --- WORD 0884 @ 077564 ---
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 077565 ---
// GENERATED/FROM-LST gidra.lst:1693 N_GEN 1529 КОМАНДА 1012002044 350003 КОНД
// В’1012002044350003’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1012002044350003
    emit_word(W_0885, f);
    // === SECTION: ТНАЧАЛ ===
    // --- WORD 0886 @ 077566 ---
// GENERATED/FROM-LST gidra.lst:1694 N_GEN 1530 КОМАНДА 1322006710 025456 ТНАЧАЛ
// КОНД П’НАЧАЛО’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322006710025456
    emit_word(W_0886, f);
    // === SECTION: ТТАФ ===
    // --- WORD 0887 @ 077567 ---
// GENERATED/FROM-LST gidra.lst:1695 N_GEN 1531 КОМАНДА 0363104015 007417 ТТАФ
// КОНД П’ ТАФ ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363104015007417
    emit_word(W_0887, f);
    // --- WORD 0888 @ 077570 ---
// GENERATED/FROM-LST gidra.lst:1696 N_GEN 1532 КОМАНДА 1602406414 023425 КОНД
// П’ШИФРЗ=’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414023425
    emit_word(W_0888, f);
    // --- WORD 0889 @ 077571 ---
// GENERATED/FROM-LST gidra.lst:1697 N_GEN 1533 КОМАНДА 1002506212 626053 КОНД
// П’АКТЛМЛ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002506212626053
    emit_word(W_0889, f);
    // --- WORD 0890 @ 077572 ---
// GENERATED/FROM-LST gidra.lst:1698 N_GEN 1534 КОМАНДА 1002205412 026425 КОНД
// П’АДМИН=’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002205412026425
    emit_word(W_0890, f);
    // --- WORD 0891 @ 077573 ---
// GENERATED/FROM-LST gidra.lst:1699 N_GEN 1535 КОМАНДА 1502404713 420454 КОНД
// П’ФИЗОБМ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502404713420454
    emit_word(W_0891, f);
    // --- WORD 0892 @ 077574 ---
// GENERATED/FROM-LST gidra.lst:1700 N_GEN 1536 КОМАНДА 1462746013 412456 КОНД
// П’УПРО=О’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462746013412456
    emit_word(W_0892, f);
    // --- WORD 0893 @ 077575 ---
// GENERATED/FROM-LST gidra.lst:1701 N_GEN 1537 КОМАНДА 1022541210 430045 КОНД
// П’БЛ+ВРЕ’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022541210430045
    emit_word(W_0893, f);
    // --- WORD 0894 @ 077576 ---
// GENERATED/FROM-LST gidra.lst:1702 N_GEN 1538 КОМАНДА 1442004103 420052 КОНД
// П’ТАБ.АК’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442004103420052
    emit_word(W_0894, f);
    // --- WORD 0895 @ 077577 ---
// GENERATED/FROM-LST gidra.lst:1703 N_GEN 1539 КОМАНДА 1440705610 225416 КОНД
// П’Т.ОБЛ.’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440705610225416
    emit_word(W_0895, f);
    // === SECTION: D77625 ===
    // --- WORD 0896 @ 077600 ---
// GENERATED/FROM-LST gidra.lst:1706 N_GEN 1540 КОМАНДА 00 00 0000 D77625 ДК
// ’0’,НАЧТАФ
// GENERATED/FROM-LST gidra.lst:1707 N_GEN 1541 КОМАНДА 00 00 0000 ДК
// ’0’,ШИФРЗ-1
// GENERATED/N2 L: +КОМАР/НАЧТАФ=004000 +extra 00000
// GENERATED/N2 R: +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000400000004005
    emit_word(W_0896, f);
    // --- WORD 0897 @ 077601 ---
// GENERATED/FROM-LST gidra.lst:1708 N_GEN 1542 КОМАНДА 00 00 0000 ДК ’0’,ШИФРЗ
// GENERATED/FROM-LST gidra.lst:1709 N_GEN 1543 КОМАНДА 00 00 0000 ДК
// ’0’,АДМИН-1
// GENERATED/N2 L: +КОМАР/ШИФРЗ=004006 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИН=004071 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000400600004070
    emit_word(W_0897, f);
    // --- WORD 0898 @ 077602 ---
// GENERATED/FROM-LST gidra.lst:1710 N_GEN 1544 КОМАНДА 00 00 0000 ДК ’0’,АДМИН
// GENERATED/FROM-LST gidra.lst:1711 N_GEN 1545 КОМАНДА 00 00 0000 ДК ’0’,УПРО-1
// GENERATED/N2 L: +КОМАР/АДМИН=004071 +extra 00000
// GENERATED/N2 R: +КОМАР/УПРО=004154 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000407100004153
    emit_word(W_0898, f);
    // --- WORD 0899 @ 077603 ---
// GENERATED/FROM-LST gidra.lst:1712 N_GEN 1546 КОМАНДА 00 00 0000 ДК ’0’,УПРО
// GENERATED/FROM-LST gidra.lst:1713 N_GEN 1547 КОМАНДА 00 00 0000 ДК ’0’,АТАФ-1
// GENERATED/N2 L: +КОМАР/УПРО=004154 +extra 00000
// GENERATED/N2 R: +КОМАР/АТАФ=004237 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000415400004236
    emit_word(W_0899, f);
    // --- WORD 0900 @ 077604 ---
// GENERATED/FROM-LST gidra.lst:1714 N_GEN 1548 КОМАНДА 00 00 0000 ДК ’0’,АТАФ
// GENERATED/FROM-LST gidra.lst:1715 N_GEN 1549 КОМАНДА 00 00 0000 ДК
// ’0’,АТАФ+’177’
// GENERATED/N2 L: +КОМАР/АТАФ=004237 +extra 00000
// GENERATED/N2 R: +КОМАР/АТАФ=004237 +literal 00177 +extra 00000
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000423700004436
    emit_word(W_0900, f);
    // === SECTION: D77632 ===
    // --- WORD 0901 @ 077605 ---
// GENERATED/FROM-LST gidra.lst:1716 N_GEN 1550 КОМАНДА 0000000007 777400 D77632
// КОНД В’0000000007777400’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000007777400
    emit_word(W_0901, f);
    // === SECTION: D77633 ===
    // --- WORD 0902 @ 077606 ---
// GENERATED/FROM-LST gidra.lst:1717 N_GEN 1551 КОМАНДА 0277740000 000000 D77633
// КОНД В’0277740000000000’
// GENERATED/FROM-LST: no gidra.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0277740000000000
    emit_word(W_0902, f);
    fclose(f);
    return 0;
}
