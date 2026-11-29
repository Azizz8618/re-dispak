// arfa_readable.c - editable C source for АРФА (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/arfa.lst
// SHA256 LST : a5a7f2a0d4a4cfe37dc4c2b8c5b51908dbd087c40973c5fc461ab532148e8599
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/arfa.be
// SHA256 BE  : 1e9dc7d1ff8be56836af783b7f803a28dd8d02a16689dc6e2f27a05baf8821a0
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/arfa.be.tab
// SHA256 TAB : 1027c1a2f01baa8607fa1168f4a819260be241b5e1d5c5ac964585e9d408d189
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/arfa.from_nano.bin
// SHA256 REF : 97b38fdd9814e672d8857a8ddbd0f826a6a7e68510c4e1b0a6e40b6451443acc
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/arfa.etalon.bin
// SHA256 ETALON:
// 7d997c0cced43437d8486c7a559259b005621412aff47a65ffa4d964914faa7c
// ЗОНА зонгп 430721 (0721, cache G0721-L3, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// arfa.be has no real author comments.
// ДЛИНА ПРОГ=03400 (1792 words, 10752 bytes), base 070000(8), src 'arfa'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: arfa.lst / arfa.be; owner/address from arfa.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/arfa.readable.c.bin";
static const char *SYM_ENDBOB = "ЕNDБОБ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ENDPR = "ЕNDПР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SVOTOM = "СВОТОМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SDVML = "СДВМЛ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SSYLKA = "ССЫЛКА"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SCHE70 = "СЧЭ70"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TREG1 = "ТРЕГ1"; // owner СОСТАВ; arfa.be ВНЕШ
static const char *SYM_BUNOM = "БУНОМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_VERBYU = "ВЕРБЮ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KARTA = "КАРТА"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KHOZ = "ХОЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHVN = "ЧВН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_LVT = "LВТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_GORBYU = "ГОРБЮ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PARDL = "ПАРДЛ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SLSL = "СЛСЛ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHYA = "ЧЬЯ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_LZGTAF = "LЗГТАФ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_BYUDN = "БЮДН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_VMARS = "ВМАРС"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_NVT = "НВТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PRIPOL = "ПРИПОЛ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHNER = "ЧНЕР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_BOBBYUD = "БОББЮД"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_VYBO = "ВЫБО"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TIGR = "ТИГР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_NOVO = "НОВО"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHIFPOL = "ШИФПОЛ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHKOVV = "ШКОВВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHRYAM = "ЧРЯМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PAROLI = "ПАРОЛИ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SLSLOV = "СЛСЛОВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_DATY = "ДАТЫ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_POSZON = "ПОСЗОН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHBUF = "ЧБУФ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_LSVYAZ = "LСВЯЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_LKOB = "LКОБ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_NACHBUF = "НАЧБУФ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_LGORLO = "LГОРЛО"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_DGK = "ДГК"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_LPOLVV = "LПОЛВВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_LKVA = "LКВА"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; arfa.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner БОЭК1; arfa.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; arfa.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E43 = "Е43"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E41 = "Е41"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E38 = "Е38"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E37 = "Е37"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E34 = "Е34"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E33 = "Е33"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E32 = "Е32"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E31 = "Е31"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E25 = "Е25"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E24 = "Е24"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E23 = "Е23"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_EPOLIM = "ЕПОЛИМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ELISNR = "ЕЛИСНР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_EENQ = "ЕЕNQ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ENARKH = "ЕНАРХ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E18 = "Е18"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ELIST = "ЕЛИСТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E17 = "Е17"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ELN17 = "ЕЛН17"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ETAF = "ЕТАФ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E16 = "Е16"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ELN16 = "ЕЛН16"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_EPLAN = "ЕПЛАН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E15 = "Е15"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ELN15 = "ЕЛН15"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ELN14 = "ЕЛН14"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ELN13 = "ЕЛН13"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E12 = "Е12"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E11 = "Е11"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E8 = "Е8"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E5 = "Е5"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E4 = "Е4"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E3 = "Е3"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_EEVM = "ЕЭВМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E48P33 = "Е48П33"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E42P16 = "Е42П16"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E36P16 = "Е36П16"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E35P31 = "Е35П31"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E32P1 = "Е32П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E32P17 = "Е32П17"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E24P9 = "Е24П9"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E24P15 = "Е24П15"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E24P17 = "Е24П17"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E24P22 = "Е24П22"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E22P1 = "Е22П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E18P13 = "Е18П13"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ELN152 = "ЕЛН152"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E14P1 = "Е14П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E12P1 = "Е12П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E10P1 = "Е10П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E9P1 = "Е9П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E8P1 = "Е8П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E7P1 = "Е7П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E6P1 = "Е6П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E5P1 = "Е5П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E4P1 = "Е4П1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHZKAN = "ЧЗКАН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_V7 = "В7"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_V12 = "В12"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_V16 = "В16"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_V30 = "В30"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_V55 = "В55"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_V60 = "В60"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_OPPPPO = "ОППППО"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_OOOOVV = "ООООВВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_P017 = "П017"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_P166 = "П166"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_P200 = "П200"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_DIV10 = "DIV10"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_DIV48 = "DIV48"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CH48 = "Ч48"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CH10 = "Ч10"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KLYUCHAR = "КЛЮЧАР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TABISO = "ТАБISО"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_EE = "ЕЕ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_E33161 = "Е33161"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SBRKL = "СБРКЛ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KONSTCH = "КОНСТЧ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ADMARKH = "АДМАРХ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MASKAZ = "МАСКАЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MASKAN = "МАСКАН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MASKAK = "МАСКАК"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTZONA = "ЧТЗОНА"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTPERV = "ЧТПЕРВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTVTOR = "ЧТВТОР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTZONP = "ЧТЗОНП"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ISOPTT = "ИСОПТТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PCHOPTT = "ПЧОПТТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MASKZ = "МАСКЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TOSHMD = "ТОШМД"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MDLYAT = "МДЛЯТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MDLYAZ = "МДЛЯЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MDLYAOSH = "МДЛЯОШ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_DLYAT = "ДЛЯТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TOSHZCH = "ТОШЗЧ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ZADACHI = "ЗАДАЧИ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_FLAGPL = "ФЛАГПЛ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MDARKH = "МДАРХ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTBUZ = "ЧТБУЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHKEVM = "ШКЭВМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_OBSCHSHIF = "ОБЩШИФ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_OBSCHSHI = "ОБЩШИ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_OBSCHSH = "ОБЩШ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTKLYUCH = "ЧТКЛЮЧ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTSLUZH = "ЧТСЛУЖ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KLKLYUCH = "КЛКЛЮЧ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MASSS = "МАССС"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHLKVA = "ЧLКВА"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHLSVYAZ = "ЧLСВЯЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_MPRIPO = "МПРИПО"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KLGK = "КЛГК"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_BYUD1 = "БЮД1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHLBYUD = "ЧLБЮД"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTTVT = "ЧТТВТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTKKUS = "ЧТККУС"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_CHTKKU2 = "ЧТККУ2"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KLKOB = "КЛКОБ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_POLEVV = "ПОЛЕВВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PVTTOM = "ПВТТОМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PSVEVT = "ПСВЕВТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PRAZM = "ПРАЗМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_INFZA = "ИНФЗА"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_INFZV = "ИНФЗВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_IPR = "ИПР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_VNESHRZH = "ВНЕШРЖ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KLINCH = "КЛИНЧ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_REZHIMY = "РЕЖИМЫ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ZKRRAB = "ЗКРРАБ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TABLIS = "ТАБЛИС"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHKLBUF = "ШКЛБУФ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHKLZAN = "ШКЛЗАН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHKLENQ = "ШКЛЕNQ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHKLZP = "ШКЛЗП"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHZPOSV = "ШЗПОСВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_YACHENQ = "ЯЧЕNQ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TABNER = "ТАБНЕР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_NEREZ = "НЕРЕЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_NOMNER = "НОМНЕР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_BUNOMP = "БУНОМП"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_BUBUZ = "БУБУЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_BUBUZA = "БУБУЗА"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_BUBUZB = "БУБУЗБ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_BUFBUZ = "БУФБУЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_NOMUR = "НОМУР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RYAMOTV = "РЯМОТВ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_NERUR = "НЕРУР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RYAM = "РЯМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RYAM1 = "РЯМ1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RYAM2 = "РЯМ2"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RYAM3 = "РЯМ3"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RYAM4 = "РЯМ4"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RYAM5 = "РЯМ5"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RYAM6 = "РЯМ6"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_IR = "ИР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_LUR = "LУР"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; arfa.be ВНЕШ
static const char *SYM_AKTLMT = "АКТЛМТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHIFRZT = "ШИФРЗТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ADMINT = "АДМИНТ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAYA = "РАЯ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAYA1 = "РАЯ1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAYA2 = "РАЯ2"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAYA3 = "РАЯ3"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAYA4 = "РАЯ4"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; arfa.be ВНЕШ
static const char *SYM_RAYA5 = "РАЯ5"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_IMYA = "ИМЯ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_IMYA1 = "ИМЯ1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ADROSH = "АДРОШ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_OBMKAN = "ОБМКАН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_REZHKAN = "РЕЖКАН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAB = "РАБ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAB1 = "РАБ1"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAB2 = "РАБ2"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAB3 = "РАБ3"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAB4 = "РАБ4"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_RAB5 = "РАБ5"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ISOBM = "ИСОБМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_NOMRAB = "НОМРАБ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_POLIM = "ПОЛИМ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_PRICHUP = "ПРИЧУП"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_AKTLML = "АКТЛМЛ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_SHIFRZ = "ШИФРЗ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ADMIN = "АДМИН"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_ATAF = "АТАФ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_KONTAF = "КОНТАФ"; // owner КОМАР; arfa.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner РА; arfa.be ВНЕШ
static const char *SYM_NOMBOB = "НОМБОБ"; // owner РА; arfa.be ВНЕШ
static const char *SYM_NAVVOD = "НАВВОД"; // owner РА; arfa.be ВНЕШ
static const char *SYM_NABOP = "НАБОП"; // owner РА; arfa.be ВНЕШ
static const char *SYM_NAKZ = "НАКЗ"; // owner РА; arfa.be ВНЕШ
static const char *SYM_POEK = "ПОЭК"; // owner РА; arfa.be ВНЕШ
static const char *SYM_OSHEK = "ОШЭК"; // owner РА; arfa.be ВНЕШ
static const char *SYM_NETOBL = "НЕТОБЛ"; // owner РА; arfa.be ВНЕШ
static const char *SYM_NOVENQ = "НОВЕNQ"; // owner РА; arfa.be ВНЕШ
static const char *SYM_VTVYT = "ВТВЫТ"; // owner РА; arfa.be ВНЕШ
static const char *SYM_ARKHOSH = "АРХОШ"; // owner РА; arfa.be ВНЕШ
static const char *SYM_KH = "Х"; // owner РА; arfa.be ВНЕШ
static const char *SYM_POBOP = "ПОБОП"; // owner АРХИН; arfa.be ВНЕШ
static const char *SYM_NACHRAB = "НАЧРАБ"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_ZHDAR = "ЖДАРЬ"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH9999 = "ОШ9999"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH1 = "ОШ1"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH2 = "ОШ2"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH3 = "ОШ3"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH4 = "ОШ4"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH5 = "ОШ5"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH6 = "ОШ6"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH7 = "ОШ7"; // owner ГИДРА; arfa.be ВНЕШ
static const char *SYM_OSH12 = "ОШ12"; // owner ГИДРА; arfa.be ВНЕШ
static const char *TEXT_00 = "9 _ _ 7 0^ -";
// N_GEN 0050 arfa.lst:40 OBJECT 0220000001700013 [PROVED]
static const char *TEXT_01 = "_ 7^ F^ 2 ↑ Z";
// N_GEN 0053 arfa.lst:44 OBJECT 0010370000410514 [PROVED]
static const char *TEXT_02 = "_ Е^ - _ ↑^ 8";
// N_GEN 0054 arfa.lst:45 OBJECT 0012241300110410 [TESTED]
static const char *TEXT_03 = "_ Е^ - _ 5 -";
// N_GEN 0056 arfa.lst:47 OBJECT 0012241300002413 [TESTED]
static const char *TEXT_04 = "_ 5^ - 9 _ _";
// N_GEN 0068 arfa.lst:59 OBJECT 0010241302200000 [TESTED]
static const char *TEXT_05 = "_ 5^ - _ )^ ‾^";
// N_GEN 0077 arfa.lst:69 OBJECT 0010241300111715 [TESTED]
static const char *TEXT_06 = "_ ¬^ ⩽^ _ 3 ⩽^";
// N_GEN 0081 arfa.lst:73 OBJECT 0015171600001716 [TESTED]
static const char *TEXT_07 = "_ ¬^ ⩾^ _ 3 ⩾^";
// N_GEN 0091 arfa.lst:85 OBJECT 0015171700001717 [TESTED]
static const char *TEXT_08 = "_ 0^ _ _ 5 4";
// N_GEN 0093 arfa.lst:87 OBJECT 0010000000002404 [TESTED]
static const char *TEXT_09 = "_ ≡^ 4 _ 5 4";
// N_GEN 0103 arfa.lst:97 OBJECT 0015240400002404 [TESTED]
static const char *TEXT_10 = "_ 5^ 4 _ Г^ ∨^";
// N_GEN 0107 arfa.lst:101 OBJECT 0010240400121720 [TESTED]
static const char *TEXT_11 = "_ 3 ∨^ 3 ÷ А";
// N_GEN 0109 arfa.lst:103 OBJECT 0000172000652040 [TESTED]
static const char *TEXT_12 = "9 _ _ 3 ∨ 1";
// N_GEN 0115 arfa.lst:110 OBJECT 0220000000650001 [TESTED]
static const char *TEXT_13 = "9 _ _ 2 Р^ -";
// N_GEN 0120 arfa.lst:115 OBJECT 0220000000530013 [PROVED]
static const char *TEXT_14 = "9 _ _ 7 0^ -";
// N_GEN 0122 arfa.lst:117 OBJECT 0220000001700013 [PROVED]
static const char *TEXT_15 = "9 _ _ 3 5^ 5";
// N_GEN 0125 arfa.lst:121 OBJECT 0220000000702405 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: arfa.lst КОМАНДА/N ГЕН; arfa.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1792 // ДЛИНА ПРОГ=03400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_ENDBOB = 1;
// 0000001(8) ЕNDБОБ owner КОМАР; arfa.be ВНЕШ
static const int A_000001_ENDPR = 1;
// 0000001(8) ЕNDПР owner КОМАР; arfa.be ВНЕШ
static const int A_000001_SVOTOM = 1;
// 0000001(8) СВОТОМ owner КОМАР; arfa.be ВНЕШ
static const int A_000001_SDVML = 1;
// 0000001(8) СДВМЛ owner КОМАР; arfa.be ВНЕШ
static const int A_000001_SSYLKA = 1;
// 0000001(8) ССЫЛКА owner КОМАР; arfa.be ВНЕШ
static const int A_000001_SCHE70 = 1;
// 0000001(8) СЧЭ70 owner КОМАР; arfa.be ВНЕШ
static const int A_000001_TREG1 = 1;
// 0000001(8) ТРЕГ1 owner СОСТАВ; arfa.be ВНЕШ
static const int A_000002_BUNOM = 2;
// 0000002(8) БУНОМ owner КОМАР; arfa.be ВНЕШ
static const int A_000002_VERBYU = 2;
// 0000002(8) ВЕРБЮ owner КОМАР; arfa.be ВНЕШ
static const int A_000002_KARTA = 2;
// 0000002(8) КАРТА owner КОМАР; arfa.be ВНЕШ
static const int A_000002_KHOZ = 2; // 0000002(8) ХОЗ owner КОМАР; arfa.be ВНЕШ
static const int A_000002_CHVN = 2; // 0000002(8) ЧВН owner КОМАР; arfa.be ВНЕШ
static const int A_000003_LVT = 3; // 0000003(8) LВТ owner КОМАР; arfa.be ВНЕШ
static const int A_000003_GORBYU = 3;
// 0000003(8) ГОРБЮ owner КОМАР; arfa.be ВНЕШ
static const int A_000003_PARDL = 3;
// 0000003(8) ПАРДЛ owner КОМАР; arfa.be ВНЕШ
static const int A_000003_SLSL = 3; // 0000003(8) СЛСЛ owner КОМАР; arfa.be ВНЕШ
static const int A_000003_CHYA = 3; // 0000003(8) ЧЬЯ owner КОМАР; arfa.be ВНЕШ
static const int A_000004_LZGTAF = 4;
// 0000004(8) LЗГТАФ owner КОМАР; arfa.be ВНЕШ
static const int A_000004_BYUDN = 4;
// 0000004(8) БЮДН owner КОМАР; arfa.be ВНЕШ
static const int A_000004_VMARS = 4;
// 0000004(8) ВМАРС owner КОМАР; arfa.be ВНЕШ
static const int A_000004_NVT = 4; // 0000004(8) НВТ owner КОМАР; arfa.be ВНЕШ
static const int A_000004_PRIPOL = 4;
// 0000004(8) ПРИПОЛ owner КОМАР; arfa.be ВНЕШ
static const int A_000004_CHNER = 4;
// 0000004(8) ЧНЕР owner КОМАР; arfa.be ВНЕШ
static const int A_000005_BOBBYUD = 5;
// 0000005(8) БОББЮД owner КОМАР; arfa.be ВНЕШ
static const int A_000005_VYBO = 5; // 0000005(8) ВЫБО owner КОМАР; arfa.be ВНЕШ
static const int A_000005_TIGR = 5; // 0000005(8) ТИГР owner КОМАР; arfa.be ВНЕШ
static const int A_000006_NOVO = 6; // 0000006(8) НОВО owner КОМАР; arfa.be ВНЕШ
static const int A_000006_SHIFPOL = 6;
// 0000006(8) ШИФПОЛ owner КОМАР; arfa.be ВНЕШ
static const int A_000006_SHKOVV = 6;
// 0000006(8) ШКОВВ owner КОМАР; arfa.be ВНЕШ
static const int A_000007_CHRYAM = 7;
// 0000007(8) ЧРЯМ owner КОМАР; arfa.be ВНЕШ
static const int A_000010_PAROLI = 8;
// 0000010(8) ПАРОЛИ owner КОМАР; arfa.be ВНЕШ
static const int A_000011_SLSLOV = 9;
// 0000011(8) СЛСЛОВ owner КОМАР; arfa.be ВНЕШ
static const int A_000012_DATY = 10;
// 0000012(8) ДАТЫ owner КОМАР; arfa.be ВНЕШ
static const int A_000013_POSZON = 11;
// 0000013(8) ПОСЗОН owner КОМАР; arfa.be ВНЕШ
static const int A_000014_CHBUF = 12;
// 0000014(8) ЧБУФ owner КОМАР; arfa.be ВНЕШ
static const int A_000015_LSVYAZ = 13;
// 0000015(8) LСВЯЗ owner КОМАР; arfa.be ВНЕШ
static const int A_000020_LKOB = 16;
// 0000020(8) LКОБ owner КОМАР; arfa.be ВНЕШ
static const int A_000020_NACHBUF = 16;
// 0000020(8) НАЧБУФ owner КОМАР; arfa.be ВНЕШ
static const int A_000024_LGORLO = 20;
// 0000024(8) LГОРЛО owner КОМАР; arfa.be ВНЕШ
static const int A_000030_DGK = 24; // 0000030(8) ДГК owner КОМАР; arfa.be ВНЕШ
static const int A_000036_LPOLVV = 30;
// 0000036(8) LПОЛВВ owner КОМАР; arfa.be ВНЕШ
static const int A_000050_LKVA = 40;
// 0000050(8) LКВА owner КОМАР; arfa.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; arfa.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner БОЭК1; arfa.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; arfa.be ВНЕШ
static const int A_000315_E48 = 205; // 0000315(8) Е48 owner КОМАР; arfa.be ВНЕШ
static const int A_000322_E43 = 210; // 0000322(8) Е43 owner КОМАР; arfa.be ВНЕШ
static const int A_000324_E41 = 212; // 0000324(8) Е41 owner КОМАР; arfa.be ВНЕШ
static const int A_000325_E40 = 213; // 0000325(8) Е40 owner КОМАР; arfa.be ВНЕШ
static const int A_000327_E38 = 215; // 0000327(8) Е38 owner КОМАР; arfa.be ВНЕШ
static const int A_000330_E37 = 216; // 0000330(8) Е37 owner КОМАР; arfa.be ВНЕШ
static const int A_000333_E34 = 219; // 0000333(8) Е34 owner КОМАР; arfa.be ВНЕШ
static const int A_000334_E33 = 220; // 0000334(8) Е33 owner КОМАР; arfa.be ВНЕШ
static const int A_000335_E32 = 221; // 0000335(8) Е32 owner КОМАР; arfa.be ВНЕШ
static const int A_000336_E31 = 222; // 0000336(8) Е31 owner КОМАР; arfa.be ВНЕШ
static const int A_000344_E25 = 228; // 0000344(8) Е25 owner КОМАР; arfa.be ВНЕШ
static const int A_000345_E24 = 229; // 0000345(8) Е24 owner КОМАР; arfa.be ВНЕШ
static const int A_000346_E23 = 230; // 0000346(8) Е23 owner КОМАР; arfa.be ВНЕШ
static const int A_000346_EPOLIM = 230;
// 0000346(8) ЕПОЛИМ owner КОМАР; arfa.be ВНЕШ
static const int A_000347_ELISNR = 231;
// 0000347(8) ЕЛИСНР owner КОМАР; arfa.be ВНЕШ
static const int A_000351_EENQ = 233;
// 0000351(8) ЕЕNQ owner КОМАР; arfa.be ВНЕШ
static const int A_000351_ENARKH = 233;
// 0000351(8) ЕНАРХ owner КОМАР; arfa.be ВНЕШ
static const int A_000353_E18 = 235; // 0000353(8) Е18 owner КОМАР; arfa.be ВНЕШ
static const int A_000353_ELIST = 235;
// 0000353(8) ЕЛИСТ owner КОМАР; arfa.be ВНЕШ
static const int A_000354_E17 = 236; // 0000354(8) Е17 owner КОМАР; arfa.be ВНЕШ
static const int A_000354_ELN17 = 236;
// 0000354(8) ЕЛН17 owner КОМАР; arfa.be ВНЕШ
static const int A_000354_ETAF = 236;
// 0000354(8) ЕТАФ owner КОМАР; arfa.be ВНЕШ
static const int A_000355_E16 = 237; // 0000355(8) Е16 owner КОМАР; arfa.be ВНЕШ
static const int A_000355_ELN16 = 237;
// 0000355(8) ЕЛН16 owner КОМАР; arfa.be ВНЕШ
static const int A_000355_EPLAN = 237;
// 0000355(8) ЕПЛАН owner КОМАР; arfa.be ВНЕШ
static const int A_000356_E15 = 238; // 0000356(8) Е15 owner КОМАР; arfa.be ВНЕШ
static const int A_000356_ELN15 = 238;
// 0000356(8) ЕЛН15 owner КОМАР; arfa.be ВНЕШ
static const int A_000357_ELN14 = 239;
// 0000357(8) ЕЛН14 owner КОМАР; arfa.be ВНЕШ
static const int A_000360_ELN13 = 240;
// 0000360(8) ЕЛН13 owner КОМАР; arfa.be ВНЕШ
static const int A_000361_E12 = 241; // 0000361(8) Е12 owner КОМАР; arfa.be ВНЕШ
static const int A_000362_E11 = 242; // 0000362(8) Е11 owner КОМАР; arfa.be ВНЕШ
static const int A_000365_E8 = 245; // 0000365(8) Е8 owner КОМАР; arfa.be ВНЕШ
static const int A_000367_E6 = 247; // 0000367(8) Е6 owner КОМАР; arfa.be ВНЕШ
static const int A_000370_E5 = 248; // 0000370(8) Е5 owner КОМАР; arfa.be ВНЕШ
static const int A_000371_E4 = 249; // 0000371(8) Е4 owner КОМАР; arfa.be ВНЕШ
static const int A_000372_E3 = 250; // 0000372(8) Е3 owner КОМАР; arfa.be ВНЕШ
static const int A_000372_EEVM = 250;
// 0000372(8) ЕЭВМ owner КОМАР; arfa.be ВНЕШ
static const int A_000373_E2 = 251; // 0000373(8) Е2 owner КОМАР; arfa.be ВНЕШ
static const int A_000374_E1 = 252; // 0000374(8) Е1 owner КОМАР; arfa.be ВНЕШ
static const int A_000375_VSEED = 253;
// 0000375(8) ВСЕЕД owner КОМАР; arfa.be ВНЕШ
static const int A_000377_E48P17 = 255;
// 0000377(8) Е48П17 owner КОМАР; arfa.be ВНЕШ
static const int A_000400_E48P25 = 256;
// 0000400(8) Е48П25 owner КОМАР; arfa.be ВНЕШ
static const int A_000402_E48P33 = 258;
// 0000402(8) Е48П33 owner КОМАР; arfa.be ВНЕШ
static const int A_000404_E48P37 = 260;
// 0000404(8) Е48П37 owner КОМАР; arfa.be ВНЕШ
static const int A_000405_E48P41 = 261;
// 0000405(8) Е48П41 owner КОМАР; arfa.be ВНЕШ
static const int A_000406_E48P43 = 262;
// 0000406(8) Е48П43 owner КОМАР; arfa.be ВНЕШ
static const int A_000410_E42P16 = 264;
// 0000410(8) Е42П16 owner КОМАР; arfa.be ВНЕШ
static const int A_000415_E36P16 = 269;
// 0000415(8) Е36П16 owner КОМАР; arfa.be ВНЕШ
static const int A_000416_E36P25 = 270;
// 0000416(8) Е36П25 owner КОМАР; arfa.be ВНЕШ
static const int A_000421_E35P31 = 273;
// 0000421(8) Е35П31 owner КОМАР; arfa.be ВНЕШ
static const int A_000422_E32P1 = 274;
// 0000422(8) Е32П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000423_E32P17 = 275;
// 0000423(8) Е32П17 owner КОМАР; arfa.be ВНЕШ
static const int A_000424_E32P25 = 276;
// 0000424(8) Е32П25 owner КОМАР; arfa.be ВНЕШ
static const int A_000430_E24P1 = 280;
// 0000430(8) Е24П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000431_E24P9 = 281;
// 0000431(8) Е24П9 owner КОМАР; arfa.be ВНЕШ
static const int A_000433_E24P15 = 283;
// 0000433(8) Е24П15 owner КОМАР; arfa.be ВНЕШ
static const int A_000435_E24P17 = 285;
// 0000435(8) Е24П17 owner КОМАР; arfa.be ВНЕШ
static const int A_000437_E24P22 = 287;
// 0000437(8) Е24П22 owner КОМАР; arfa.be ВНЕШ
static const int A_000443_E22P1 = 291;
// 0000443(8) Е22П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000450_E18P13 = 296;
// 0000450(8) Е18П13 owner КОМАР; arfa.be ВНЕШ
static const int A_000453_E16P1 = 299;
// 0000453(8) Е16П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000456_E15P1 = 302;
// 0000456(8) Е15П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000457_E15P11 = 303;
// 0000457(8) Е15П11 owner КОМАР; arfa.be ВНЕШ
static const int A_000460_ELN152 = 304;
// 0000460(8) ЕЛН152 owner КОМАР; arfa.be ВНЕШ
static const int A_000461_E14P1 = 305;
// 0000461(8) Е14П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000463_E12P1 = 307;
// 0000463(8) Е12П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000465_E10P1 = 309;
// 0000465(8) Е10П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000466_E9P1 = 310;
// 0000466(8) Е9П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000467_E8P1 = 311;
// 0000467(8) Е8П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000470_E7P1 = 312;
// 0000470(8) Е7П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000472_E6P1 = 314;
// 0000472(8) Е6П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000473_E5P1 = 315;
// 0000473(8) Е5П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000474_E4P1 = 316;
// 0000474(8) Е4П1 owner КОМАР; arfa.be ВНЕШ
static const int A_000475_V3 = 317; // 0000475(8) В3 owner КОМАР; arfa.be ВНЕШ
static const int A_000476_CHZKAN = 318;
// 0000476(8) ЧЗКАН owner КОМАР; arfa.be ВНЕШ
static const int A_000500_V7 = 320; // 0000500(8) В7 owner КОМАР; arfa.be ВНЕШ
static const int A_000501_V12 = 321; // 0000501(8) В12 owner КОМАР; arfa.be ВНЕШ
static const int A_000502_V16 = 322; // 0000502(8) В16 owner КОМАР; arfa.be ВНЕШ
static const int A_000503_V30 = 323; // 0000503(8) В30 owner КОМАР; arfa.be ВНЕШ
static const int A_000504_V55 = 324; // 0000504(8) В55 owner КОМАР; arfa.be ВНЕШ
static const int A_000505_V60 = 325; // 0000505(8) В60 owner КОМАР; arfa.be ВНЕШ
static const int A_000507_OPPPPO = 327;
// 0000507(8) ОППППО owner КОМАР; arfa.be ВНЕШ
static const int A_000511_OOOOVV = 329;
// 0000511(8) ООООВВ owner КОМАР; arfa.be ВНЕШ
static const int A_000512_P017 = 330;
// 0000512(8) П017 owner КОМАР; arfa.be ВНЕШ
static const int A_000513_P166 = 331;
// 0000513(8) П166 owner КОМАР; arfa.be ВНЕШ
static const int A_000514_P200 = 332;
// 0000514(8) П200 owner КОМАР; arfa.be ВНЕШ
static const int A_000515_DIV10 = 333;
// 0000515(8) DIV10 owner КОМАР; arfa.be ВНЕШ
static const int A_000516_DIV48 = 334;
// 0000516(8) DIV48 owner КОМАР; arfa.be ВНЕШ
static const int A_000517_CH48 = 335;
// 0000517(8) Ч48 owner КОМАР; arfa.be ВНЕШ
static const int A_000522_CH10 = 338;
// 0000522(8) Ч10 owner КОМАР; arfa.be ВНЕШ
static const int A_000523_KLYUCHAR = 339;
// 0000523(8) КЛЮЧАР owner КОМАР; arfa.be ВНЕШ
static const int A_000524_TABISO = 340;
// 0000524(8) ТАБISО owner КОМАР; arfa.be ВНЕШ
static const int A_000576_EE = 382; // 0000576(8) ЕЕ owner КОМАР; arfa.be ВНЕШ
static const int A_000577_E33161 = 383;
// 0000577(8) Е33161 owner КОМАР; arfa.be ВНЕШ
static const int A_000603_SBRKL = 387;
// 0000603(8) СБРКЛ owner КОМАР; arfa.be ВНЕШ
static const int A_000604_KONSTCH = 388;
// 0000604(8) КОНСТЧ owner КОМАР; arfa.be ВНЕШ
static const int A_000605_ADMARKH = 389;
// 0000605(8) АДМАРХ owner КОМАР; arfa.be ВНЕШ
static const int A_000606_MASKAZ = 390;
// 0000606(8) МАСКАЗ owner КОМАР; arfa.be ВНЕШ
static const int A_000607_MASKAN = 391;
// 0000607(8) МАСКАН owner КОМАР; arfa.be ВНЕШ
static const int A_000610_MASKAK = 392;
// 0000610(8) МАСКАК owner КОМАР; arfa.be ВНЕШ
static const int A_000612_CHTZONA = 394;
// 0000612(8) ЧТЗОНА owner КОМАР; arfa.be ВНЕШ
static const int A_000613_CHTPERV = 395;
// 0000613(8) ЧТПЕРВ owner КОМАР; arfa.be ВНЕШ
static const int A_000614_CHTVTOR = 396;
// 0000614(8) ЧТВТОР owner КОМАР; arfa.be ВНЕШ
static const int A_000615_CHTZONP = 397;
// 0000615(8) ЧТЗОНП owner КОМАР; arfa.be ВНЕШ
static const int A_000617_ISOPTT = 399;
// 0000617(8) ИСОПТТ owner КОМАР; arfa.be ВНЕШ
static const int A_000620_PCHOPTT = 400;
// 0000620(8) ПЧОПТТ owner КОМАР; arfa.be ВНЕШ
static const int A_000625_MASKZ = 405;
// 0000625(8) МАСКЗ owner КОМАР; arfa.be ВНЕШ
static const int A_000653_TOSHMD = 427;
// 0000653(8) ТОШМД owner КОМАР; arfa.be ВНЕШ
static const int A_000654_MDLYAT = 428;
// 0000654(8) МДЛЯТ owner КОМАР; arfa.be ВНЕШ
static const int A_000655_MDLYAZ = 429;
// 0000655(8) МДЛЯЗ owner КОМАР; arfa.be ВНЕШ
static const int A_000656_MDLYAOSH = 430;
// 0000656(8) МДЛЯОШ owner КОМАР; arfa.be ВНЕШ
static const int A_000657_DLYAT = 431;
// 0000657(8) ДЛЯТ owner КОМАР; arfa.be ВНЕШ
static const int A_000660_TOSHZCH = 432;
// 0000660(8) ТОШЗЧ owner КОМАР; arfa.be ВНЕШ
static const int A_001000_ZADACHI = 512;
// 0001000(8) ЗАДАЧИ owner КОМАР; arfa.be ВНЕШ
static const int A_001042_FLAGPL = 546;
// 0001042(8) ФЛАГПЛ owner КОМАР; arfa.be ВНЕШ
static const int A_001052_MDARKH = 554;
// 0001052(8) МДАРХ owner КОМАР; arfa.be ВНЕШ
static const int A_001055_CHTBUZ = 557;
// 0001055(8) ЧТБУЗ owner КОМАР; arfa.be ВНЕШ
static const int A_001056_SHKEVM = 558;
// 0001056(8) ШКЭВМ owner КОМАР; arfa.be ВНЕШ
static const int A_001065_OBSCHSHIF = 565;
// 0001065(8) ОБЩШИФ owner КОМАР; arfa.be ВНЕШ
static const int A_001066_OBSCHSHI = 566;
// 0001066(8) ОБЩШИ owner КОМАР; arfa.be ВНЕШ
static const int A_001067_OBSCHSH = 567;
// 0001067(8) ОБЩШ owner КОМАР; arfa.be ВНЕШ
static const int A_001073_GOD = 571; // 0001073(8) ГОД owner КОМАР; arfa.be ВНЕШ
static const int A_001114_CHTKLYUCH = 588;
// 0001114(8) ЧТКЛЮЧ owner КОМАР; arfa.be ВНЕШ
static const int A_001114_CHTSLUZH = 588;
// 0001114(8) ЧТСЛУЖ owner КОМАР; arfa.be ВНЕШ
static const int A_001115_KLKLYUCH = 589;
// 0001115(8) КЛКЛЮЧ owner КОМАР; arfa.be ВНЕШ
static const int A_001117_MASSS = 591;
// 0001117(8) МАССС owner КОМАР; arfa.be ВНЕШ
static const int A_001121_CHLKVA = 593;
// 0001121(8) ЧLКВА owner КОМАР; arfa.be ВНЕШ
static const int A_001122_CHLSVYAZ = 594;
// 0001122(8) ЧLСВЯЗ owner КОМАР; arfa.be ВНЕШ
static const int A_001123_MPRIPO = 595;
// 0001123(8) МПРИПО owner КОМАР; arfa.be ВНЕШ
static const int A_001124_KLGK = 596;
// 0001124(8) КЛГК owner КОМАР; arfa.be ВНЕШ
static const int A_001130_BYUD1 = 600;
// 0001130(8) БЮД1 owner КОМАР; arfa.be ВНЕШ
static const int A_001131_CHLBYUD = 601;
// 0001131(8) ЧLБЮД owner КОМАР; arfa.be ВНЕШ
static const int A_001133_CHTTVT = 603;
// 0001133(8) ЧТТВТ owner КОМАР; arfa.be ВНЕШ
static const int A_001136_CHTKKUS = 606;
// 0001136(8) ЧТККУС owner КОМАР; arfa.be ВНЕШ
static const int A_001137_CHTKKU2 = 607;
// 0001137(8) ЧТККУ2 owner КОМАР; arfa.be ВНЕШ
static const int A_001141_KLKOB = 609;
// 0001141(8) КЛКОБ owner КОМАР; arfa.be ВНЕШ
static const int A_001144_POLEVV = 612;
// 0001144(8) ПОЛЕВВ owner КОМАР; arfa.be ВНЕШ
static const int A_001202_PVTTOM = 642;
// 0001202(8) ПВТТОМ owner КОМАР; arfa.be ВНЕШ
static const int A_001203_PSVEVT = 643;
// 0001203(8) ПСВЕВТ owner КОМАР; arfa.be ВНЕШ
static const int A_001205_PRAZM = 645;
// 0001205(8) ПРАЗМ owner КОМАР; arfa.be ВНЕШ
static const int A_001206_INFZA = 646;
// 0001206(8) ИНФЗА owner КОМАР; arfa.be ВНЕШ
static const int A_001207_INFZV = 647;
// 0001207(8) ИНФЗВ owner КОМАР; arfa.be ВНЕШ
static const int A_001212_IPR = 650; // 0001212(8) ИПР owner КОМАР; arfa.be ВНЕШ
static const int A_001715_VNESHRZH = 973;
// 0001715(8) ВНЕШРЖ owner КОМАР; arfa.be ВНЕШ
static const int A_001716_KLINCH = 974;
// 0001716(8) КЛИНЧ owner КОМАР; arfa.be ВНЕШ
static const int A_001717_REZHIMY = 975;
// 0001717(8) РЕЖИМЫ owner КОМАР; arfa.be ВНЕШ
static const int A_001720_ZKRRAB = 976;
// 0001720(8) ЗКРРАБ owner КОМАР; arfa.be ВНЕШ
static const int A_001723_TABLIS = 979;
// 0001723(8) ТАБЛИС owner КОМАР; arfa.be ВНЕШ
static const int A_001737_SHKLBUF = 991;
// 0001737(8) ШКЛБУФ owner КОМАР; arfa.be ВНЕШ
static const int A_001740_SHKLZAN = 992;
// 0001740(8) ШКЛЗАН owner КОМАР; arfa.be ВНЕШ
static const int A_001741_SHKLENQ = 993;
// 0001741(8) ШКЛЕNQ owner КОМАР; arfa.be ВНЕШ
static const int A_001742_SHKLZP = 994;
// 0001742(8) ШКЛЗП owner КОМАР; arfa.be ВНЕШ
static const int A_001743_SHZPOSV = 995;
// 0001743(8) ШЗПОСВ owner КОМАР; arfa.be ВНЕШ
static const int A_001744_YACHENQ = 996;
// 0001744(8) ЯЧЕNQ owner КОМАР; arfa.be ВНЕШ
static const int A_001747_TABNER = 999;
// 0001747(8) ТАБНЕР owner КОМАР; arfa.be ВНЕШ
static const int A_001753_NEREZ = 1003;
// 0001753(8) НЕРЕЗ owner КОМАР; arfa.be ВНЕШ
static const int A_001754_NOMNER = 1004;
// 0001754(8) НОМНЕР owner КОМАР; arfa.be ВНЕШ
static const int A_001757_BUNOMP = 1007;
// 0001757(8) БУНОМП owner КОМАР; arfa.be ВНЕШ
static const int A_001760_BUBUZ = 1008;
// 0001760(8) БУБУЗ owner КОМАР; arfa.be ВНЕШ
static const int A_001761_BUBUZA = 1009;
// 0001761(8) БУБУЗА owner КОМАР; arfa.be ВНЕШ
static const int A_001762_BUBUZB = 1010;
// 0001762(8) БУБУЗБ owner КОМАР; arfa.be ВНЕШ
static const int A_001763_BUFBUZ = 1011;
// 0001763(8) БУФБУЗ owner КОМАР; arfa.be ВНЕШ
static const int A_002001_NOMUR = 1025;
// 0002001(8) НОМУР owner КОМАР; arfa.be ВНЕШ
static const int A_002002_RYAMOTV = 1026;
// 0002002(8) РЯМОТВ owner КОМАР; arfa.be ВНЕШ
static const int A_002003_NERUR = 1027;
// 0002003(8) НЕРУР owner КОМАР; arfa.be ВНЕШ
static const int A_002004_RYAM = 1028;
// 0002004(8) РЯМ owner КОМАР; arfa.be ВНЕШ
static const int A_002005_RYAM1 = 1029;
// 0002005(8) РЯМ1 owner КОМАР; arfa.be ВНЕШ
static const int A_002006_RYAM2 = 1030;
// 0002006(8) РЯМ2 owner КОМАР; arfa.be ВНЕШ
static const int A_002007_RYAM3 = 1031;
// 0002007(8) РЯМ3 owner КОМАР; arfa.be ВНЕШ
static const int A_002010_RYAM4 = 1032;
// 0002010(8) РЯМ4 owner КОМАР; arfa.be ВНЕШ
static const int A_002011_RYAM5 = 1033;
// 0002011(8) РЯМ5 owner КОМАР; arfa.be ВНЕШ
static const int A_002012_RYAM6 = 1034;
// 0002012(8) РЯМ6 owner КОМАР; arfa.be ВНЕШ
static const int A_002013_IR = 1035; // 0002013(8) ИР owner КОМАР; arfa.be ВНЕШ
static const int A_002036_LUR = 1054;
// 0002036(8) LУР owner КОМАР; arfa.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; arfa.be ВНЕШ
static const int A_002041_AKTLMT = 1057;
// 0002041(8) АКТЛМТ owner КОМАР; arfa.be ВНЕШ
static const int A_002041_SHIFRZT = 1057;
// 0002041(8) ШИФРЗТ owner КОМАР; arfa.be ВНЕШ
static const int A_002042_ADMINT = 1058;
// 0002042(8) АДМИНТ owner КОМАР; arfa.be ВНЕШ
static const int A_002047_RAYA = 1063;
// 0002047(8) РАЯ owner КОМАР; arfa.be ВНЕШ
static const int A_002075_RAYA1 = 1085;
// 0002075(8) РАЯ1 owner КОМАР; arfa.be ВНЕШ
static const int A_002123_RAYA2 = 1107;
// 0002123(8) РАЯ2 owner КОМАР; arfa.be ВНЕШ
static const int A_002151_RAYA3 = 1129;
// 0002151(8) РАЯ3 owner КОМАР; arfa.be ВНЕШ
static const int A_002177_RAYA4 = 1151;
// 0002177(8) РАЯ4 owner КОМАР; arfa.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; arfa.be ВНЕШ
static const int A_002225_RAYA5 = 1173;
// 0002225(8) РАЯ5 owner КОМАР; arfa.be ВНЕШ
static const int A_002253_IMYA = 1195;
// 0002253(8) ИМЯ owner КОМАР; arfa.be ВНЕШ
static const int A_002301_IMYA1 = 1217;
// 0002301(8) ИМЯ1 owner КОМАР; arfa.be ВНЕШ
static const int A_002327_ADROSH = 1239;
// 0002327(8) АДРОШ owner КОМАР; arfa.be ВНЕШ
static const int A_002327_OBMKAN = 1239;
// 0002327(8) ОБМКАН owner КОМАР; arfa.be ВНЕШ
static const int A_002355_REZHKAN = 1261;
// 0002355(8) РЕЖКАН owner КОМАР; arfa.be ВНЕШ
static const int A_002404_RAB = 1284;
// 0002404(8) РАБ owner КОМАР; arfa.be ВНЕШ
static const int A_002405_RAB1 = 1285;
// 0002405(8) РАБ1 owner КОМАР; arfa.be ВНЕШ
static const int A_002406_RAB2 = 1286;
// 0002406(8) РАБ2 owner КОМАР; arfa.be ВНЕШ
static const int A_002407_RAB3 = 1287;
// 0002407(8) РАБ3 owner КОМАР; arfa.be ВНЕШ
static const int A_002410_RAB4 = 1288;
// 0002410(8) РАБ4 owner КОМАР; arfa.be ВНЕШ
static const int A_002411_RAB5 = 1289;
// 0002411(8) РАБ5 owner КОМАР; arfa.be ВНЕШ
static const int A_002412_ISOBM = 1290;
// 0002412(8) ИСОБМ owner КОМАР; arfa.be ВНЕШ
static const int A_002413_NOMRAB = 1291;
// 0002413(8) НОМРАБ owner КОМАР; arfa.be ВНЕШ
static const int A_002414_POLIM = 1292;
// 0002414(8) ПОЛИМ owner КОМАР; arfa.be ВНЕШ
static const int A_002442_PRICHUP = 1314;
// 0002442(8) ПРИЧУП owner КОМАР; arfa.be ВНЕШ
static const int A_004006_AKTLML = 2054;
// 0004006(8) АКТЛМЛ owner КОМАР; arfa.be ВНЕШ
static const int A_004006_SHIFRZ = 2054;
// 0004006(8) ШИФРЗ owner КОМАР; arfa.be ВНЕШ
static const int A_004071_ADMIN = 2105;
// 0004071(8) АДМИН owner КОМАР; arfa.be ВНЕШ
static const int A_004237_ATAF = 2207;
// 0004237(8) АТАФ owner КОМАР; arfa.be ВНЕШ
static const int A_005776_KONTAF = 3070;
// 0005776(8) КОНТАФ owner КОМАР; arfa.be ВНЕШ
static const int A_073400_TAYMER = 30464;
// 0073400(8) ТАЙМЕР owner РА; arfa.be ВНЕШ
static const int A_073543_NOMBOB = 30563;
// 0073543(8) НОМБОБ owner РА; arfa.be ВНЕШ
static const int A_073545_NAVVOD = 30565;
// 0073545(8) НАВВОД owner РА; arfa.be ВНЕШ
static const int A_073547_NABOP = 30567;
// 0073547(8) НАБОП owner РА; arfa.be ВНЕШ
static const int A_073551_NAKZ = 30569;
// 0073551(8) НАКЗ owner РА; arfa.be ВНЕШ
static const int A_073552_POEK = 30570;
// 0073552(8) ПОЭК owner РА; arfa.be ВНЕШ
static const int A_073702_OSHEK = 30658;
// 0073702(8) ОШЭК owner РА; arfa.be ВНЕШ
static const int A_073706_NETOBL = 30662;
// 0073706(8) НЕТОБЛ owner РА; arfa.be ВНЕШ
static const int A_074424_NOVENQ = 30996;
// 0074424(8) НОВЕNQ owner РА; arfa.be ВНЕШ
static const int A_074767_VTVYT = 31223;
// 0074767(8) ВТВЫТ owner РА; arfa.be ВНЕШ
static const int A_075743_ARKHOSH = 31715;
// 0075743(8) АРХОШ owner РА; arfa.be ВНЕШ
static const int A_075752_KH = 31722; // 0075752(8) Х owner РА; arfa.be ВНЕШ
static const int A_076507_POBOP = 32071;
// 0076507(8) ПОБОП owner АРХИН; arfa.be ВНЕШ
static const int A_076557_NACHRAB = 32111;
// 0076557(8) НАЧРАБ owner ГИДРА; arfa.be ВНЕШ
static const int A_077277_ZHDAR = 32447;
// 0077277(8) ЖДАРЬ owner ГИДРА; arfa.be ВНЕШ
static const int A_077406_OSH9999 = 32518;
// 0077406(8) ОШ9999 owner ГИДРА; arfa.be ВНЕШ
static const int A_077411_OSH1 = 32521;
// 0077411(8) ОШ1 owner ГИДРА; arfa.be ВНЕШ
static const int A_077414_OSH2 = 32524;
// 0077414(8) ОШ2 owner ГИДРА; arfa.be ВНЕШ
static const int A_077417_OSH3 = 32527;
// 0077417(8) ОШ3 owner ГИДРА; arfa.be ВНЕШ
static const int A_077422_OSH4 = 32530;
// 0077422(8) ОШ4 owner ГИДРА; arfa.be ВНЕШ
static const int A_077425_OSH5 = 32533;
// 0077425(8) ОШ5 owner ГИДРА; arfa.be ВНЕШ
static const int A_077430_OSH6 = 32536;
// 0077430(8) ОШ6 owner ГИДРА; arfa.be ВНЕШ
static const int A_077433_OSH7 = 32539;
// 0077433(8) ОШ7 owner ГИДРА; arfa.be ВНЕШ
static const int A_077452_OSH12 = 32554;
// 0077452(8) ОШ12 owner ГИДРА; arfa.be ВНЕШ
static const long long W_0000 = 222614229119061;
// N_GEN 0033 arfa.lst:22 OBJECT 6247355203070125 [TESTED] N2 L: +РА/ПОЭК=073552
// +extra 00000
static const long long W_0001 = 257768553214045;
// N_GEN 0035 arfa.lst:24 OBJECT 7247015303070135 [PROVED]
static const long long W_0002 = 257768569991261;
// N_GEN 0037 arfa.lst:26 OBJECT 7247015403070135 [PROVED]
static const long long W_0003 = 13675327455232;
// N_GEN 0039 arfa.lst:28 OBJECT 0307001102200000 [PROVED]
static const long long W_0004 = 222612450734165;
// N_GEN 0040 arfa.lst:30 OBJECT 6247340003070125 [TESTED] N2 L:
// +РА/ТАЙМЕР=073400 +extra 00000
static const long long W_0005 = 222614111678549;
// N_GEN 0042 arfa.lst:32 OBJECT 6247354303070125 [TESTED] N2 L:
// +РА/НОМБОБ=073543 +extra 00000
static const long long W_0006 = 222614145232981;
// N_GEN 0044 arfa.lst:34 OBJECT 6247354503070125 [TESTED] N2 L:
// +РА/НАВВОД=073545 +extra 00000
static const long long W_0007 = 222614178787413;
// N_GEN 0046 arfa.lst:36 OBJECT 6247354703070125 [TESTED] N2 L:
// +РА/НАБОП=073547 +extra 00000
static const long long W_0008 = 222614212341845;
// N_GEN 0048 arfa.lst:38 OBJECT 6247355103070125 [TESTED] N2 L: +РА/НАКЗ=073551
// +extra 00000
static const long long W_0009 = 9895605141515;
// N_GEN 0050 arfa.lst:40 OBJECT 0220000001700013 [PROVED]
static const long long W_0010 = 13732873306112;
// N_GEN 0052 arfa.lst:42 OBJECT 0307655702200000 [TESTED] N2 L:
// +ГИДРА/НАЧРАБ=076557 +extra 00000
static const long long W_0011 = 583041945932;
// N_GEN 0053 arfa.lst:44 OBJECT 0010370000410514 [PROVED]
static const long long W_0012 = 708854190344;
// N_GEN 0054 arfa.lst:45 OBJECT 0012241300110410 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 20000
static const long long W_0013 = 708854154507;
// N_GEN 0056 arfa.lst:47 OBJECT 0012241300002413 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 20000
static const long long W_0014 = 2336579772476;
// N_GEN 0058 arfa.lst:49 OBJECT 0042000700360074 [PROVED]
static const long long W_0015 = 2199273505404;
// N_GEN 0060 arfa.lst:51 OBJECT 0040001672501174 [TESTED] N2 R:
// +КОМАР/ИПР=001212 -literal 00020 +extra 00000
static const long long W_0016 = 2336728813567;
// N_GEN 0062 arfa.lst:53 OBJECT 0042001771007777 [PROVED]
static const long long W_0017 = 571413368830;
// N_GEN 0064 arfa.lst:55 OBJECT 0010241271007776 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0018 = 248764772777997;
// N_GEN 0066 arfa.lst:57 OBJECT 7044001772400015 [PROVED]
static const long long W_0019 = 571415789568;
// N_GEN 0068 arfa.lst:59 OBJECT 0010241302200000 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0020 = 248695801708543;
// N_GEN 0069 arfa.lst:61 OBJECT 7043000072577777 [PROVED]
static const long long W_0021 = 262714895119627;
// N_GEN 0071 arfa.lst:63 OBJECT 7357002400032413 [TESTED] N2 R:
// +КОМАР/НОМРАБ=002413 +extra 30000
static const long long W_0022 = 622457389057;
// N_GEN 0073 arfa.lst:65 OBJECT 0011035526400001 [TESTED] N2 L:
// +КОМАР/ЕПЛАН=000355 +extra 10000
static const long long W_0023 = 13125962825733;
// N_GEN 0075 arfa.lst:67 OBJECT 0277004026400005 [PROVED]
static const long long W_0024 = 571415237581;
// N_GEN 0077 arfa.lst:69 OBJECT 0010241300111715 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0025 = 13125880414412;
// N_GEN 0079 arfa.lst:71 OBJECT 0277003334100314 [TESTED] N2 R:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0026 = 909694206926;
// N_GEN 0081 arfa.lst:73 OBJECT 0015171600001716 [TESTED] N2 L:
// +КОМАР/КЛИНЧ=001716 +extra 50000
static const long long W_0027 = 123698480731088;
// N_GEN 0083 arfa.lst:75 OBJECT 3410031400151720 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0028 = 16374617067;
// N_GEN 0085 arfa.lst:77 OBJECT 0000172000151753 [TESTED] N2 L:
// +КОМАР/ЗКРРАБ=001720 +extra 00000
static const long long W_0029 = 703569367295;
// N_GEN 0087 arfa.lst:81 OBJECT 0012172000110377 [TESTED] N2 L:
// +КОМАР/ЗКРРАБ=001720 +extra 20000
static const long long W_0030 = 13125956960487;
// N_GEN 0089 arfa.lst:83 OBJECT 0277004000100347 [TESTED] N2 R:
// +КОМАР/ЕЛИСНР=000347 +extra 00000
static const long long W_0031 = 909710984143;
// N_GEN 0091 arfa.lst:85 OBJECT 0015171700001717 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 50000
static const long long W_0032 = 549755815172;
// N_GEN 0093 arfa.lst:87 OBJECT 0010000000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0033 = 257296642506733;
// N_GEN 0095 arfa.lst:89 OBJECT 7240121276477755 [TESTED] N2 L:
// +КОМАР/ИПР=001212 +extra 00000
static const long long W_0034 = 246840394027983;
// N_GEN 0097 arfa.lst:91 OBJECT 7010000200111717 [TESTED] N2 R:
// +КОМАР/РЕЖИМЫ=001717 +extra 10000
static const long long W_0035 = 622989111334;
// N_GEN 0099 arfa.lst:93 OBJECT 0011041502670046 [TESTED] N2 L:
// +КОМАР/Е36П16=000415 +extra 10000
static const long long W_0036 = 264436304614352;
// N_GEN 0101 arfa.lst:95 OBJECT 7410034000111720 [TESTED] N2 L:
// +КОМАР/Е48=000315 +КОМАР/LГОРЛО=000024 +extra 00000
static const long long W_0037 = 914895144196;
// N_GEN 0103 arfa.lst:97 OBJECT 0015240400002404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0038 = 257835761922082;
// N_GEN 0105 arfa.lst:99 OBJECT 7250002077770042 [PROVED]
static const long long W_0039 = 571297801168;
// N_GEN 0107 arfa.lst:101 OBJECT 0010240400121720 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0040 = 16374780960;
// N_GEN 0109 arfa.lst:103 OBJECT 0000172000652040 [TESTED] N2 L:
// +КОМАР/ЗКРРАБ=001720 +extra 00000
static const long long W_0041 = 622385131572;
// N_GEN 0111 arfa.lst:105 OBJECT 0011035102670064 [TESTED] N2 L:
// +КОМАР/ЕНАРХ=000351 +extra 10000
static const long long W_0042 = 9895604867073;
// N_GEN 0115 arfa.lst:110 OBJECT 0220000000650001 [TESTED] N2 R:
// +СОСТАВ/ТРЕГ1=000001 +extra 50000
static const long long W_0043 = 691054276653;
// N_GEN 0116 arfa.lst:111 OBJECT 0012034602670055 [TESTED] N2 L:
// +КОМАР/Е23=000346 +extra 20000
static const long long W_0044 = 566466703412;
// N_GEN 0118 arfa.lst:113 OBJECT 0010174402770064 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0045 = 9895604826123;
// N_GEN 0120 arfa.lst:115 OBJECT 0220000000530013 [PROVED]
static const long long W_0046 = 9895605141515;
// N_GEN 0122 arfa.lst:117 OBJECT 0220000001700013 [PROVED]
static const long long W_0047 = 13738510450688;
// N_GEN 0124 arfa.lst:119 OBJECT 0307727702200000 [TESTED] N2 L:
// +ГИДРА/ЖДАРЬ=077277 +extra 00000
static const long long W_0048 = 9895604880645;
// N_GEN 0125 arfa.lst:121 OBJECT 0220000000702405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0049 = 9895604826124;
// N_GEN 0127 arfa.lst:123 OBJECT 0220000000530014 [PROVED]
static const long long W_0050 = 554050834683;
// N_GEN 0129 arfa.lst:125 OBJECT 0010040000150373 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 00000
static const long long W_0051 = 9895604817856;
// N_GEN 0131 arfa.lst:127 OBJECT 0220000000507700 [PROVED]
static const long long W_0052 = 90435066299652;
// N_GEN 0133 arfa.lst:129 OBJECT 2444001600102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0053 = 12576587030528;
// N_GEN 0137 arfa.lst:133 OBJECT 0267006700120000 [PROVED]
static const long long W_0054 = 258110355210240;
// N_GEN 0139 arfa.lst:135 OBJECT 7254000002200000 [PROVED]
static const long long W_0055 = 571399208964;
// N_GEN 0140 arfa.lst:137 OBJECT 0010241203000004 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0056 = 98956047315014;
// N_GEN 0142 arfa.lst:139 OBJECT 2640000003070106 [PROVED]
static const long long W_0057 = 274877907533824;
// N_GEN 0144 arfa.lst:141 OBJECT 7640000002200000 [PROVED]
static const long long W_0058 = 123715845132590;
// N_GEN 0145 arfa.lst:143 OBJECT 3410232700110456 [TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 00000
static const long long W_0059 = 13126812704775;
// N_GEN 0147 arfa.lst:147 OBJECT 0277012300420007 [PROVED]
static const long long W_0060 = 417652764737;
// N_GEN 0149 arfa.lst:149 OBJECT 0006047602670101 [TESTED] N2 L:
// +КОМАР/ЧЗКАН=000476 +extra 60000
static const long long W_0061 = 273778434768896;
// N_GEN 0151 arfa.lst:151 OBJECT 7620000226400000 [PROVED]
static const long long W_0062 = 13676367642624;
// N_GEN 0153 arfa.lst:153 OBJECT 0307010702200000 [PROVED]
static const long long W_0063 = 98956097646662;
// N_GEN 0154 arfa.lst:155 OBJECT 2640000303070106 [PROVED]
static const long long W_0064 = 274877941313594;
// N_GEN 0156 arfa.lst:157 OBJECT 7640000203070072 [PROVED]
static const long long W_0065 = 4449217159182;
// N_GEN 0158 arfa.lst:159 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0066 = 260566589406982;
// N_GEN 0160 arfa.lst:161 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0067 = 98956147978311;
// N_GEN 0162 arfa.lst:163 OBJECT 2640000603070107 [PROVED]
static const long long W_0068 = 21643198464;
// N_GEN 0164 arfa.lst:165 OBJECT 0000241202200000 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0069 = 239693535670329;
// N_GEN 0165 arfa.lst:167 OBJECT 6640000003070071 [PROVED]
static const long long W_0070 = 239693535444992;
// N_GEN 0167 arfa.lst:169 OBJECT 6640000002200000 [PROVED]
static const long long W_0071 = 2336687653927;
// N_GEN 0168 arfa.lst:171 OBJECT 0042001534002047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0072 = 571405763645;
// N_GEN 0170 arfa.lst:173 OBJECT 0010241234002075 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0073 = 9895611789434;
// N_GEN 0172 arfa.lst:175 OBJECT 0220000033170172 [PROVED]
static const long long W_0074 = 566473302220;
// N_GEN 0174 arfa.lst:177 OBJECT 0010174434120314 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0075 = 13126736053287;
// N_GEN 0176 arfa.lst:179 OBJECT 0277011634102047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0076 = 9895615984191;
// N_GEN 0178 arfa.lst:181 OBJECT 0220000053171077 [PROVED]
static const long long W_0077 = 9895620178124;
// N_GEN 0180 arfa.lst:183 OBJECT 0220000073170314 [PROVED]
static const long long W_0078 = 133608511242240;
// N_GEN 0182 arfa.lst:185 OBJECT 3630204766400000 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0079 = 123713261405450;
// N_GEN 0184 arfa.lst:187 OBJECT 3410207500002412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0080 = 2336579772476;
// N_GEN 0186 arfa.lst:189 OBJECT 0042000700360074 [PROVED]
static const long long W_0081 = 2199258169344;
// N_GEN 0188 arfa.lst:191 OBJECT 0040001600100000 [PROVED]
static const long long W_0082 = 246301275746336;
// N_GEN 0190 arfa.lst:193 OBJECT 7000117403070040 [TESTED] N2 L:
// +КОМАР/ИПР=001212 -literal 00020 +extra 00000
static const long long W_0083 = 2199265518807;
// N_GEN 0192 arfa.lst:195 OBJECT 0040001634122327 [TESTED] N2 R:
// +КОМАР/АДРОШ=002327 +extra 20000
static const long long W_0084 = 123166104748032;
// N_GEN 0194 arfa.lst:197 OBJECT 3400232773000000 [TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 00000
static const long long W_0085 = 21556658176;
// N_GEN 0196 arfa.lst:199 OBJECT 0000240470100000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0086 = 21558755328;
// N_GEN 0198 arfa.lst:201 OBJECT 0000240500100000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0087 = 21656863231;
// N_GEN 0200 arfa.lst:203 OBJECT 0000241266300777 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0088 = 134140425963525;
// N_GEN 0202 arfa.lst:205 OBJECT 3640000034104005 [TESTED] N2 R:
// +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
static const long long W_0089 = 17740892216;
// N_GEN 0204 arfa.lst:207 OBJECT 0000204134104070 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0090 = 17764073479;
// N_GEN 0206 arfa.lst:211 OBJECT 0000204264440007 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0091 = 2336579772438;
// N_GEN 0208 arfa.lst:213 OBJECT 0042000700360026 [PROVED]
static const long long W_0092 = 21672755200;
// N_GEN 0210 arfa.lst:215 OBJECT 0000241363000000 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0093 = 21542084622;
// N_GEN 0212 arfa.lst:217 OBJECT 0000240400420016 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0094 = 21558861837;
// N_GEN 0214 arfa.lst:219 OBJECT 0000240500420015 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0095 = 2062591066127;
// N_GEN 0216 arfa.lst:221 OBJECT 0036007400400017 [PROVED]
static const long long W_0096 = 275438582202879;
// N_GEN 0218 arfa.lst:223 OBJECT 7650121266300777 [TESTED] N2 L:
// +КОМАР/ИПР=001212 +extra 00000
static const long long W_0097 = 134140425963525;
// N_GEN 0220 arfa.lst:225 OBJECT 3640000034104005 [TESTED] N2 R:
// +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
static const long long W_0098 = 17740892216;
// N_GEN 0222 arfa.lst:227 OBJECT 0000204134104070 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0099 = 17765662708;
// N_GEN 0224 arfa.lst:229 OBJECT 0000204272477764 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0100 = 268899044033802;
// N_GEN 0226 arfa.lst:231 OBJECT 7510776000002412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0101 = 264432547069952;
// N_GEN 0228 arfa.lst:233 OBJECT 7410000002200000 [PROVED]
static const long long W_0102 = 248558581182566;
// N_GEN 0229 arfa.lst:235 OBJECT 7041001573770146 [PROVED]
static const long long W_0103 = 21659422989;
// N_GEN 0231 arfa.lst:237 OBJECT 0000241300110415 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0104 = 21575542027;
// N_GEN 0233 arfa.lst:239 OBJECT 0000240600122413 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0105 = 21659521038;
// N_GEN 0235 arfa.lst:241 OBJECT 0000241300410016 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0106 = 2199275729086;
// N_GEN 0237 arfa.lst:243 OBJECT 0040001703070276 [PROVED]
static const long long W_0107 = 259484744744960;
// N_GEN 0239 arfa.lst:245 OBJECT 7300000002200000 [PROVED]
static const long long W_0108 = 571331391488;
// N_GEN 0240 arfa.lst:247 OBJECT 0010240600230000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0109 = 416460834054;
// N_GEN 0242 arfa.lst:249 OBJECT 0006036700002406 [TESTED] N2 L:
// +КОМАР/Е6=000367 +extra 60000
static const long long W_0110 = 123698480714702;
// N_GEN 0244 arfa.lst:251 OBJECT 3410031400111716 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0111 = 703535776718;
// N_GEN 0246 arfa.lst:253 OBJECT 0012171600001716 [TESTED] N2 L:
// +КОМАР/КЛИНЧ=001716 +extra 20000
static const long long W_0112 = 571399046406;
// N_GEN 0248 arfa.lst:255 OBJECT 0010241202302406 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0113 = 13677089062912;
// N_GEN 0250 arfa.lst:257 OBJECT 0307016202200000 [PROVED]
static const long long W_0114 = 553716052102;
// N_GEN 0251 arfa.lst:259 OBJECT 0010035403070206 [TESTED] N2 L:
// +КОМАР/ЕТАФ=000354 +extra 00000
static const long long W_0115 = 9895605497999;
// N_GEN 0253 arfa.lst:261 OBJECT 0220000003170217 [PROVED]
static const long long W_0116 = 9895605501255;
// N_GEN 0255 arfa.lst:263 OBJECT 0220000003176507 [TESTED] N2 R:
// +АРХИН/ПОБОП=076507 +extra 00000
static const long long W_0117 = 9895605498047;
// N_GEN 0257 arfa.lst:265 OBJECT 0220000003170277 [PROVED]
static const long long W_0118 = 9895605500180;
// N_GEN 0259 arfa.lst:267 OBJECT 0220000003174424 [TESTED] N2 R:
// +РА/НОВЕNQ=074424 +extra 00000
static const long long W_0119 = 9895605498534;
// N_GEN 0261 arfa.lst:269 OBJECT 0220000003171246 [PROVED]
static const long long W_0120 = 553615388806;
// N_GEN 0263 arfa.lst:271 OBJECT 0010034603070206 [TESTED] N2 L:
// +КОМАР/ЕПОЛИМ=000346 +extra 00000
static const long long W_0121 = 9895605500407;
// N_GEN 0265 arfa.lst:273 OBJECT 0220000003174767 [TESTED] N2 R:
// +РА/ВТВЫТ=074767 +extra 00000
static const long long W_0122 = 123715845132548;
// N_GEN 0267 arfa.lst:277 OBJECT 3410232700110404 [TESTED] N2 L:
// +КОМАР/ОБМКАН=002327 +extra 00000
static const long long W_0123 = 12577795027246;
// N_GEN 0269 arfa.lst:279 OBJECT 0267017700230456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 30000
static const long long W_0124 = 2199273504784;
// N_GEN 0271 arfa.lst:281 OBJECT 0040001672500020 [TESTED] N2 R:
// +КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0125 = 2336697212962;
// N_GEN 0273 arfa.lst:283 OBJECT 0042001600360042 [PROVED]
static const long long W_0126 = 222584432783833;
// N_GEN 0275 arfa.lst:285 OBJECT 6247017203070731 [PROVED]
static const long long W_0127 = 231172521100267;
// N_GEN 0280 arfa.lst:290 OBJECT 6444001400101753 [TESTED] N2 R:
// +КОМАР/НЕРЕЗ=001753 +extra 00000
static const long long W_0128 = 123767200903298;
// N_GEN 0282 arfa.lst:292 OBJECT 3411031402670202 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0129 = 9895620178643;
// N_GEN 0284 arfa.lst:295 OBJECT 0220000073171323 [PROVED]
static const long long W_0130 = 213580359173357;
// N_GEN 0285 arfa.lst:296 OBJECT 6044001534102355 [TESTED] N2 R:
// +КОМАР/РЕЖКАН=002355 +extra 00000
static const long long W_0131 = 909710984143;
// N_GEN 0288 arfa.lst:299 OBJECT 0015171700001717 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 50000
static const long long W_0132 = 549763155181;
// N_GEN 0290 arfa.lst:301 OBJECT 0010000034002355 [TESTED] N2 R:
// +КОМАР/РЕЖКАН=002355 +extra 00000
static const long long W_0133 = 118747256389632;
// N_GEN 0293 arfa.lst:304 OBJECT 3300000002200000 [PROVED]
static const long long W_0134 = 21541983183;
// N_GEN 0294 arfa.lst:306 OBJECT 0000240400111717 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0135 = 12577996317647;
// N_GEN 0296 arfa.lst:308 OBJECT 0267021300121717 [TESTED] N2 R:
// +КОМАР/РЕЖИМЫ=001717 +extra 20000
static const long long W_0136 = 16357819652;
// N_GEN 0298 arfa.lst:310 OBJECT 0000171700102404 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0137 = 124059818919149;
// N_GEN 0300 arfa.lst:312 OBJECT 3415235534002355 [TESTED] N2 L:
// +КОМАР/РЕЖКАН=002355 +extra 50000
static const long long W_0138 = 259484744744960;
// N_GEN 0302 arfa.lst:314 OBJECT 7300000002200000 [PROVED]
static const long long W_0139 = 2336697132299;
// N_GEN 0303 arfa.lst:316 OBJECT 0042001600122413 [TESTED] N2 R:
// +КОМАР/НОМРАБ=002413 +extra 20000
static const long long W_0140 = 623542052107;
// N_GEN 0305 arfa.lst:318 OBJECT 0011045600122413 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0141 = 21659419908;
// N_GEN 0307 arfa.lst:320 OBJECT 0000241300102404 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0142 = 13675377786880;
// N_GEN 0309 arfa.lst:322 OBJECT 0307001402200000 [PROVED]
static const long long W_0143 = 2336697132299;
// N_GEN 0310 arfa.lst:324 OBJECT 0042001600122413 [TESTED] N2 R:
// +КОМАР/НОМРАБ=002413 +extra 20000
static const long long W_0144 = 623542052107;
// N_GEN 0312 arfa.lst:326 OBJECT 0011045600122413 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0145 = 21659419616;
// N_GEN 0314 arfa.lst:328 OBJECT 0000241300101740 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0146 = 910029804513;
// N_GEN 0316 arfa.lst:330 OBJECT 0015174200151741 [TESTED] N2 L:
// +КОМАР/ШКЛЗП=001742 +extra 50000
static const long long W_0147 = 703821770909;
// N_GEN 0318 arfa.lst:332 OBJECT 0012173702770235 [TESTED] N2 L:
// +КОМАР/ШКЛБУФ=001737 +extra 20000
static const long long W_0148 = 566398866402;
// N_GEN 0320 arfa.lst:334 OBJECT 0010174000151742 [TESTED] N2 L:
// +КОМАР/ШКЛЗАН=001740 +extra 00000
static const long long W_0149 = 703821770909;
// N_GEN 0322 arfa.lst:336 OBJECT 0012173702770235 [TESTED] N2 L:
// +КОМАР/ШКЛБУФ=001737 +extra 20000
static const long long W_0150 = 566473302220;
// N_GEN 0324 arfa.lst:338 OBJECT 0010174434120314 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0151 = 13128020324878;
// N_GEN 0326 arfa.lst:342 OBJECT 0277023277171016 [PROVED]
static const long long W_0152 = 566398866402;
// N_GEN 0328 arfa.lst:344 OBJECT 0010174000151742 [TESTED] N2 L:
// +КОМАР/ШКЛЗАН=001740 +extra 00000
static const long long W_0153 = 703821770909;
// N_GEN 0330 arfa.lst:346 OBJECT 0012173702770235 [TESTED] N2 L:
// +КОМАР/ШКЛБУФ=001737 +extra 20000
static const long long W_0154 = 553698497487;
// N_GEN 0332 arfa.lst:348 OBJECT 0010035300111717 [TESTED] N2 L:
// +КОМАР/ЕЛИСТ=000353 +extra 00000
static const long long W_0155 = 703552553935;
// N_GEN 0334 arfa.lst:350 OBJECT 0012171700001717 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 20000
static const long long W_0156 = 553699274764;
// N_GEN 0336 arfa.lst:352 OBJECT 0010035303070014 [TESTED] N2 L:
// +КОМАР/ЕЛИСТ=000353 +extra 00000
static const long long W_0157 = 21541978388;
// N_GEN 0338 arfa.lst:354 OBJECT 0000240400100424 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0158 = 21558755533;
// N_GEN 0340 arfa.lst:356 OBJECT 0000240500100315 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0159 = 21576089600;
// N_GEN 0342 arfa.lst:358 OBJECT 0000240602200000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0160 = 571298508969;
// N_GEN 0343 arfa.lst:360 OBJECT 0010240402670251 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0161 = 1310736908302;
// N_GEN 0345 arfa.lst:362 OBJECT 0023045600400016 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 30000
static const long long W_0162 = 246843799807236;
// N_GEN 0347 arfa.lst:364 OBJECT 7010031500122404 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_0163 = 21556659155;
// N_GEN 0349 arfa.lst:366 OBJECT 0000240470101723 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0164 = 623105803527;
// N_GEN 0351 arfa.lst:368 OBJECT 0011042400002407 [TESTED] N2 L:
// +КОМАР/Е32П25=000424 +extra 10000
static const long long W_0165 = 433876365472;
// N_GEN 0353 arfa.lst:370 OBJECT 0006240502770240 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 60000
static const long long W_0166 = 2336697091334;
// N_GEN 0355 arfa.lst:372 OBJECT 0042001600002406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0167 = 571348092165;
// N_GEN 0357 arfa.lst:374 OBJECT 0010240700002405 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0168 = 13677860814848;
// N_GEN 0359 arfa.lst:376 OBJECT 0307024002200000 [PROVED]
static const long long W_0169 = 571331440651;
// N_GEN 0360 arfa.lst:378 OBJECT 0010240600370013 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0170 = 13128323104768;
// N_GEN 0362 arfa.lst:380 OBJECT 0277025502200000 [PROVED]
static const long long W_0171 = 4449217159182;
// N_GEN 0363 arfa.lst:382 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0172 = 260566589406982;
// N_GEN 0365 arfa.lst:384 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0173 = 2199258169344;
// N_GEN 0367 arfa.lst:386 OBJECT 0040001600100000 [PROVED]
static const long long W_0174 = 246307029655566;
// N_GEN 0369 arfa.lst:388 OBJECT 7000172300420016 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +extra 00000
static const long long W_0175 = 10467035185152;
// N_GEN 0371 arfa.lst:390 OBJECT 0230241372400000 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0176 = 13678146027520;
// N_GEN 0373 arfa.lst:392 OBJECT 0307026102200000 [PROVED]
static const long long W_0177 = 21542084622;
// N_GEN 0374 arfa.lst:394 OBJECT 0000240400420016 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0178 = 21559346436;
// N_GEN 0376 arfa.lst:396 OBJECT 0000240502302404 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0179 = 257285728273623;
// N_GEN 0378 arfa.lst:398 OBJECT 7240000034102327 [TESTED] N2 R:
// +КОМАР/ОБМКАН=002327 +extra 00000
static const long long W_0180 = 246912519991479;
// N_GEN 0380 arfa.lst:400 OBJECT 7011031502670267 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 10000
static const long long W_0181 = 4449217159182;
// N_GEN 0382 arfa.lst:402 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0182 = 260566589406982;
// N_GEN 0384 arfa.lst:406 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0183 = 553293755347;
// N_GEN 0386 arfa.lst:408 OBJECT 0010032270131723 [TESTED] N2 L:
// +КОМАР/Е43=000322 +extra 00000
static const long long W_0184 = 246307044229325;
// N_GEN 0388 arfa.lst:410 OBJECT 7000172370100315 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +extra 00000
static const long long W_0185 = 909996196832;
// N_GEN 0390 arfa.lst:412 OBJECT 0015174000001740 [TESTED] N2 L:
// +КОМАР/ШКЛЗАН=001740 +extra 50000
static const long long W_0186 = 246843807159511;
// N_GEN 0392 arfa.lst:414 OBJECT 7010031534152327 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_0187 = 123166104649744;
// N_GEN 0394 arfa.lst:416 OBJECT 3400232772500020 [TESTED] N2 L:
// +КОМАР/ОБМКАН=002327 +extra 00000
static const long long W_0188 = 2336697212982;
// N_GEN 0396 arfa.lst:418 OBJECT 0042001600360066 [PROVED]
static const long long W_0189 = 258384964681728;
// N_GEN 0398 arfa.lst:420 OBJECT 7257776002200000 [TESTED] N2 L:
// -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0190 = 10466919972864;
// N_GEN 0399 arfa.lst:422 OBJECT 0230240503000000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0191 = 566473298124;
// N_GEN 0401 arfa.lst:424 OBJECT 0010174434110314 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0192 = 258934988480526;
// N_GEN 0403 arfa.lst:426 OBJECT 7270000000420016 [PROVED]
static const long long W_0193 = 708854190382;
// N_GEN 0405 arfa.lst:428 OBJECT 0012241300110456 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 20000
static const long long W_0194 = 708854154507;
// N_GEN 0407 arfa.lst:430 OBJECT 0012241300002413 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 20000
static const long long W_0195 = 566466703561;
// N_GEN 0409 arfa.lst:432 OBJECT 0010174402770311 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0196 = 123698480677860;
// N_GEN 0411 arfa.lst:434 OBJECT 3410031400001744 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0197 = 566113636602;
// N_GEN 0413 arfa.lst:436 OBJECT 0010171700110372 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0198 = 13128775533098;
// N_GEN 0415 arfa.lst:438 OBJECT 0277031000101052 [TESTED] N2 R:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0199 = 9895604813901;
// N_GEN 0417 arfa.lst:440 OBJECT 0220000000500115 [PROVED]
static const long long W_0200 = 10467020636160;
// N_GEN 0419 arfa.lst:442 OBJECT 0230241303000000 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0201 = 553664943055;
// N_GEN 0421 arfa.lst:444 OBJECT 0010035100111717 [TESTED] N2 L:
// +КОМАР/ЕЕNQ=000351 +extra 00000
static const long long W_0202 = 703552553935;
// N_GEN 0423 arfa.lst:446 OBJECT 0012171700001717 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 20000
static const long long W_0203 = 553665720332;
// N_GEN 0425 arfa.lst:448 OBJECT 0010035103070014 [TESTED] N2 L:
// +КОМАР/ЕЕNQ=000351 +extra 00000
static const long long W_0204 = 2336697132299;
// N_GEN 0427 arfa.lst:450 OBJECT 0042001600122413 [TESTED] N2 R:
// +КОМАР/НОМРАБ=002413 +extra 20000
static const long long W_0205 = 623542052107;
// N_GEN 0429 arfa.lst:452 OBJECT 0011045600122413 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0206 = 21659419620;
// N_GEN 0431 arfa.lst:454 OBJECT 0000241300101744 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0207 = 123767215554560;
// N_GEN 0433 arfa.lst:456 OBJECT 3411031472600000 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0208 = 566651220179;
// N_GEN 0435 arfa.lst:458 OBJECT 0010175702670323 [TESTED] N2 L:
// +КОМАР/БУНОМП=001757 +extra 00000
static const long long W_0209 = 4449217159182;
// N_GEN 0437 arfa.lst:460 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0210 = 260566589406982;
// N_GEN 0439 arfa.lst:462 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0211 = 9895621227022;
// N_GEN 0441 arfa.lst:464 OBJECT 0220000077171016 [PROVED]
static const long long W_0212 = 566473302220;
// N_GEN 0443 arfa.lst:466 OBJECT 0010174434120314 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0213 = 16710139904;
// N_GEN 0445 arfa.lst:468 OBJECT 0000174400100000 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0214 = 16659809231;
// N_GEN 0447 arfa.lst:472 OBJECT 0000174100101717 [TESTED] N2 L:
// +КОМАР/ШКЛЕNQ=001741 +extra 00000
static const long long W_0215 = 622670377177;
// N_GEN 0449 arfa.lst:474 OBJECT 0011037202770331 [TESTED] N2 L:
// +КОМАР/ЕЭВМ=000372 +extra 10000
static const long long W_0216 = 559050555470;
// N_GEN 0451 arfa.lst:476 OBJECT 0010105200500116 [TESTED] N2 L:
// +КОМАР/МДАРХ=001052 +extra 00000
static const long long W_0217 = 553664959439;
// N_GEN 0453 arfa.lst:478 OBJECT 0010035100151717 [TESTED] N2 L:
// +КОМАР/ЕЕNQ=000351 +extra 00000
static const long long W_0218 = 16358600904;
// N_GEN 0455 arfa.lst:480 OBJECT 0000171703070310 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0219 = 558931574784;
// N_GEN 0457 arfa.lst:482 OBJECT 0010104272600000 [TESTED] N2 L:
// +КОМАР/ФЛАГПЛ=001042 +extra 00000
static const long long W_0220 = 2336697132299;
// N_GEN 0459 arfa.lst:484 OBJECT 0042001600122413 [TESTED] N2 R:
// +КОМАР/НОМРАБ=002413 +extra 20000
static const long long W_0221 = 623542052107;
// N_GEN 0461 arfa.lst:486 OBJECT 0011045600122413 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0222 = 21659418861;
// N_GEN 0463 arfa.lst:488 OBJECT 0000241300100355 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0223 = 13675377786880;
// N_GEN 0465 arfa.lst:490 OBJECT 0307001402200000 [PROVED]
static const long long W_0224 = 21542011270;
// N_GEN 0466 arfa.lst:492 OBJECT 0000240400200606 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0225 = 1174790997253;
// N_GEN 0468 arfa.lst:494 OBJECT 0021060700002405 [TESTED] N2 L:
// +КОМАР/МАСКАН=000607 +extra 10000
static const long long W_0226 = 571297796488;
// N_GEN 0470 arfa.lst:496 OBJECT 0010240400110610 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0227 = 914911921413;
// N_GEN 0472 arfa.lst:498 OBJECT 0015240500002405 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0228 = 2336697091334;
// N_GEN 0474 arfa.lst:500 OBJECT 0042001600002406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0229 = 9895604880645;
// N_GEN 0476 arfa.lst:502 OBJECT 0220000000702405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0230 = 571314659412;
// N_GEN 0478 arfa.lst:504 OBJECT 0010240500360124 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0231 = 623558918158;
// N_GEN 0480 arfa.lst:506 OBJECT 0011045700400016 [TESTED] N2 L:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0232 = 21606989824;
// N_GEN 0482 arfa.lst:508 OBJECT 0000240770100000 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0233 = 9895604826126;
// N_GEN 0484 arfa.lst:510 OBJECT 0220000000530016 [PROVED]
static const long long W_0234 = 622032810220;
// N_GEN 0486 arfa.lst:512 OBJECT 0011032402670354 [TESTED] N2 L:
// +КОМАР/Е17=000354 -literal 00030 +extra 10000
static const long long W_0235 = 13679538536448;
// N_GEN 0488 arfa.lst:514 OBJECT 0307040402200000 [PROVED]
static const long long W_0236 = 10466968076288;
// N_GEN 0489 arfa.lst:516 OBJECT 0230240772400000 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0237 = 10466936750080;
// N_GEN 0491 arfa.lst:518 OBJECT 0230240603000000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0238 = 21609193486;
// N_GEN 0493 arfa.lst:520 OBJECT 0000241000420016 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_0239 = 21626062088;
// N_GEN 0495 arfa.lst:522 OBJECT 0000241100702410 [TESTED] N2 L:
// +КОМАР/РАБ5=002411 +extra 00000
static const long long W_0240 = 10466952773632;
// N_GEN 0497 arfa.lst:524 OBJECT 0230240700100000 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0241 = 9895604826126;
// N_GEN 0499 arfa.lst:526 OBJECT 0220000000530016 [PROVED]
static const long long W_0242 = 622032810243;
// N_GEN 0501 arfa.lst:528 OBJECT 0011032402670403 [TESTED] N2 L:
// +КОМАР/Е17=000354 -literal 00030 +extra 10000
static const long long W_0243 = 13679286878208;
// N_GEN 0503 arfa.lst:530 OBJECT 0307036502200000 [PROVED]
static const long long W_0244 = 2336697091337;
// N_GEN 0504 arfa.lst:532 OBJECT 0042001600002411 [TESTED] N2 R:
// +КОМАР/РАБ5=002411 +extra 00000
static const long long W_0245 = 571365032005;
// N_GEN 0506 arfa.lst:536 OBJECT 0010241000500105 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_0246 = 2062121242951;
// N_GEN 0508 arfa.lst:538 OBJECT 0036004000210507 [TESTED] N2 R:
// +КОМАР/ОППППО=000507 +extra 10000
static const long long W_0247 = 900584178092;
// N_GEN 0510 arfa.lst:540 OBJECT 0015065700000654 [TESTED] N2 L:
// +КОМАР/ДЛЯТ=000657 +extra 50000
static const long long W_0248 = 571364934023;
// N_GEN 0512 arfa.lst:542 OBJECT 0010241000200607 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_0249 = 1175025877421;
// N_GEN 0514 arfa.lst:544 OBJECT 0021062500000655 [TESTED] N2 L:
// +КОМАР/МАСКЗ=000625 +extra 10000
static const long long W_0250 = 571364905173;
// N_GEN 0516 arfa.lst:546 OBJECT 0010241000110325 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_0251 = 2063312486414;
// N_GEN 0518 arfa.lst:548 OBJECT 0036014700400016 [PROVED]
static const long long W_0252 = 246847608193454;
// N_GEN 0520 arfa.lst:550 OBJECT 7010066000000656 [TESTED] N2 L:
// +КОМАР/ТОШЗЧ=000660 +extra 00000
static const long long W_0253 = 2336479109169;
// N_GEN 0522 arfa.lst:552 OBJECT 0042000100360061 [PROVED]
static const long long W_0254 = 914979030281;
// N_GEN 0524 arfa.lst:554 OBJECT 0015241100002411 [TESTED] N2 L:
// +КОМАР/РАБ5=002411 +extra 50000
static const long long W_0255 = 28594466427279;
// N_GEN 0526 arfa.lst:556 OBJECT 0640065300710617 [TESTED] N2 L:
// +КОМАР/ТОШМД=000653 +extra 00000
static const long long W_0256 = 9895604863376;
// N_GEN 0528 arfa.lst:558 OBJECT 0220000000640620 [TESTED] N2 R:
// +КОМАР/ПЧОПТТ=000620 +extra 40000
static const long long W_0257 = 571381768271;
// N_GEN 0530 arfa.lst:560 OBJECT 0010241100360117 [TESTED] N2 L:
// +КОМАР/РАБ5=002411 +extra 00000
static const long long W_0258 = 2199040065788;
// N_GEN 0532 arfa.lst:562 OBJECT 0040000100100374 [TESTED] N2 R:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0259 = 10466987081728;
// N_GEN 0534 arfa.lst:564 OBJECT 0230241103000000 [TESTED] N2 L:
// +КОМАР/РАБ5=002411 +extra 00000
static const long long W_0260 = 571314537736;
// N_GEN 0536 arfa.lst:566 OBJECT 0010240500002410 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0261 = 9895620178164;
// N_GEN 0538 arfa.lst:568 OBJECT 0220000073170364 [PROVED]
static const long long W_0262 = 571314573525;
// N_GEN 0540 arfa.lst:570 OBJECT 0010240500110325 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0263 = 13129883385856;
// N_GEN 0542 arfa.lst:572 OBJECT 0277041202200000 [PROVED]
static const long long W_0264 = 4449217159182;
// N_GEN 0543 arfa.lst:574 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0265 = 260566589406982;
// N_GEN 0545 arfa.lst:576 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0266 = 571330064622;
// N_GEN 0547 arfa.lst:578 OBJECT 0010240573170356 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0267 = 12579623699717;
// N_GEN 0549 arfa.lst:580 OBJECT 0267035400102405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0268 = 622435496222;
// N_GEN 0551 arfa.lst:582 OBJECT 0011035402770436 [TESTED] N2 L:
// +КОМАР/ЕЛН17=000354 +extra 10000
static const long long W_0269 = 571314573550;
// N_GEN 0553 arfa.lst:584 OBJECT 0010240500110356 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0270 = 13130000826368;
// N_GEN 0555 arfa.lst:586 OBJECT 0277042102200000 [PROVED]
static const long long W_0271 = 4449217159182;
// N_GEN 0556 arfa.lst:588 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0272 = 260566589406982;
// N_GEN 0558 arfa.lst:590 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0273 = 571314573549;
// N_GEN 0560 arfa.lst:592 OBJECT 0010240500110355 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0274 = 13130872685829;
// N_GEN 0562 arfa.lst:594 OBJECT 0277050500102405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0275 = 622485827927;
// N_GEN 0564 arfa.lst:596 OBJECT 0011035702770527 [TESTED] N2 L:
// +КОМАР/ЕЛН14=000357 +extra 10000
static const long long W_0276 = 571314581756;
// N_GEN 0566 arfa.lst:598 OBJECT 0010240500130374 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0277 = 9895620178158;
// N_GEN 0568 arfa.lst:602 OBJECT 0220000073170356 [PROVED]
static const long long W_0278 = 12580379230208;
// N_GEN 0570 arfa.lst:604 OBJECT 0267043102200000 [PROVED]
static const long long W_0279 = 4449217159182;
// N_GEN 0571 arfa.lst:606 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0280 = 260566589406982;
// N_GEN 0573 arfa.lst:608 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0281 = 571314577621;
// N_GEN 0575 arfa.lst:610 OBJECT 0010240500120325 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0282 = 9895620178158;
// N_GEN 0577 arfa.lst:612 OBJECT 0220000073170356 [PROVED]
static const long long W_0283 = 12579624255488;
// N_GEN 0579 arfa.lst:614 OBJECT 0267035402200000 [PROVED]
static const long long W_0284 = 4449217159182;
// N_GEN 0580 arfa.lst:616 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0285 = 260566589406982;
// N_GEN 0582 arfa.lst:618 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0286 = 559922849029;
// N_GEN 0584 arfa.lst:620 OBJECT 0010113600122405 [TESTED] N2 L:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_0287 = 625035224325;
// N_GEN 0586 arfa.lst:622 OBJECT 0011060700122405 [TESTED] N2 L:
// +КОМАР/МАСКАН=000607 +extra 10000
static const long long W_0288 = 9895620178158;
// N_GEN 0588 arfa.lst:624 OBJECT 0220000073170356 [PROVED]
static const long long W_0289 = 12580747772511;
// N_GEN 0590 arfa.lst:626 OBJECT 0267045700101137 [TESTED] N2 R:
// +КОМАР/ЧТККУ2=001137 +extra 00000
static const long long W_0290 = 708753527057;
// N_GEN 0592 arfa.lst:628 OBJECT 0012240500110421 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 20000
static const long long W_0291 = 697394065646;
// N_GEN 0594 arfa.lst:630 OBJECT 0012113773170356 [TESTED] N2 L:
// +КОМАР/ЧТККУ2=001137 +extra 20000
static const long long W_0292 = 12580614111232;
// N_GEN 0596 arfa.lst:632 OBJECT 0267044702200000 [PROVED]
static const long long W_0293 = 4449217159182;
// N_GEN 0597 arfa.lst:634 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0294 = 260566589406982;
// N_GEN 0599 arfa.lst:636 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0295 = 566113636602;
// N_GEN 0601 arfa.lst:638 OBJECT 0010171700110372 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0296 = 910064054575;
// N_GEN 0603 arfa.lst:640 OBJECT 0015174402670457 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 50000
static const long long W_0297 = 559922849029;
// N_GEN 0605 arfa.lst:642 OBJECT 0010113600122405 [TESTED] N2 L:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_0298 = 625035224325;
// N_GEN 0607 arfa.lst:644 OBJECT 0011060700122405 [TESTED] N2 L:
// +КОМАР/МАСКАН=000607 +extra 10000
static const long long W_0299 = 690783842542;
// N_GEN 0609 arfa.lst:646 OBJECT 0012032573170356 [TESTED] N2 L:
// +КОМАР/Е40=000325 +extra 20000
static const long long W_0300 = 12580748328960;
// N_GEN 0611 arfa.lst:648 OBJECT 0267045702200000 [PROVED]
static const long long W_0301 = 4449217159182;
// N_GEN 0612 arfa.lst:650 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0302 = 260566589406982;
// N_GEN 0614 arfa.lst:652 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0303 = 10466968076291;
// N_GEN 0616 arfa.lst:654 OBJECT 0230240772400003 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0304 = 571314602375;
// N_GEN 0618 arfa.lst:656 OBJECT 0010240500200607 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0305 = 21609644032;
// N_GEN 0620 arfa.lst:658 OBJECT 0000241002200000 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_0306 = 246840361185589;
// N_GEN 0621 arfa.lst:660 OBJECT 7010000002670465 [TESTED] N2 L: NO ADDRESS for
// КОМАР/ККУС
static const long long W_0307 = 708803858690;
// N_GEN 0623 arfa.lst:662 OBJECT 0012241000110402 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 20000
static const long long W_0308 = 12580897681714;
// N_GEN 0625 arfa.lst:666 OBJECT 0267046773770462 [PROVED]
static const long long W_0309 = 4449217159182;
// N_GEN 0627 arfa.lst:668 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0310 = 260566589406982;
// N_GEN 0629 arfa.lst:670 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0311 = 246840360558640;
// N_GEN 0631 arfa.lst:672 OBJECT 7010000000360060 [TESTED] N2 L: NO ADDRESS for
// КОМАР/ККУС
static const long long W_0312 = 1174791038213;
// N_GEN 0633 arfa.lst:674 OBJECT 0021060700122405 [TESTED] N2 L:
// +КОМАР/МАСКАН=000607 +extra 10000
static const long long W_0313 = 625035224325;
// N_GEN 0635 arfa.lst:676 OBJECT 0011060700122405 [TESTED] N2 L:
// +КОМАР/МАСКАН=000607 +extra 10000
static const long long W_0314 = 897395257582;
// N_GEN 0637 arfa.lst:678 OBJECT 0015036073170356 [TESTED] N2 L:
// +КОМАР/ЕЛН13=000360 +extra 50000
static const long long W_0315 = 12580999987200;
// N_GEN 0639 arfa.lst:680 OBJECT 0267047602200000 [PROVED]
static const long long W_0316 = 4449217159182;
// N_GEN 0640 arfa.lst:682 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0317 = 260566589406982;
// N_GEN 0642 arfa.lst:684 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0318 = 566113636602;
// N_GEN 0644 arfa.lst:686 OBJECT 0010171700110372 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0319 = 910064054508;
// N_GEN 0646 arfa.lst:688 OBJECT 0015174402670354 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 50000
static const long long W_0320 = 571314577621;
// N_GEN 0648 arfa.lst:690 OBJECT 0010240500120325 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0321 = 9895620178158;
// N_GEN 0650 arfa.lst:692 OBJECT 0220000073170356 [PROVED]
static const long long W_0322 = 12579624255488;
// N_GEN 0652 arfa.lst:694 OBJECT 0267035402200000 [PROVED]
static const long long W_0323 = 4449217159182;
// N_GEN 0653 arfa.lst:696 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0324 = 260566589406982;
// N_GEN 0655 arfa.lst:698 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0325 = 571314602374;
// N_GEN 0657 arfa.lst:700 OBJECT 0010240500200606 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0326 = 2062674862333;
// N_GEN 0659 arfa.lst:702 OBJECT 0036010100120375 [TESTED] N2 R:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0327 = 21609087621;
// N_GEN 0661 arfa.lst:704 OBJECT 0000241000101205 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_0328 = 13130973904896;
// N_GEN 0663 arfa.lst:706 OBJECT 0277051302200000 [PROVED]
static const long long W_0329 = 4449217159182;
// N_GEN 0664 arfa.lst:708 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0330 = 260566589406982;
// N_GEN 0666 arfa.lst:710 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0331 = 622803935297;
// N_GEN 0668 arfa.lst:712 OBJECT 0011040200360101 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_0332 = 777524048215;
// N_GEN 0670 arfa.lst:714 OBJECT 0013241002670527 [TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 30000
static const long long W_0333 = 560577241184;
// N_GEN 0672 arfa.lst:716 OBJECT 0010120500360140 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_0334 = 777488494830;
// N_GEN 0674 arfa.lst:718 OBJECT 0013240573170356 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 30000
static const long long W_0335 = 12581335531520;
// N_GEN 0676 arfa.lst:720 OBJECT 0267052202200000 [PROVED]
static const long long W_0336 = 4449217159182;
// N_GEN 0677 arfa.lst:722 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0337 = 260566589406982;
// N_GEN 0679 arfa.lst:724 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0338 = 571314577621;
// N_GEN 0681 arfa.lst:726 OBJECT 0010240500120325 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0339 = 9895620178158;
// N_GEN 0683 arfa.lst:728 OBJECT 0220000073170356 [PROVED]
static const long long W_0340 = 12579624255488;
// N_GEN 0685 arfa.lst:732 OBJECT 0267035402200000 [PROVED]
static const long long W_0341 = 4449217159182;
// N_GEN 0686 arfa.lst:734 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0342 = 260566589406982;
// N_GEN 0688 arfa.lst:736 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0343 = 123698480731107;
// N_GEN 0690 arfa.lst:738 OBJECT 3410031400151743 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0344 = 16706598571;
// N_GEN 0692 arfa.lst:740 OBJECT 0000174362473253 [TESTED] N2 L:
// +КОМАР/ШЗПОСВ=001743 +extra 00000
static const long long W_0345 = 13679135883264;
// N_GEN 0694 arfa.lst:742 OBJECT 0307035402200000 [PROVED]
static const long long W_0346 = 21658136795;
// N_GEN 0695 arfa.lst:744 OBJECT 0000241273170333 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0347 = 123698480731107;
// N_GEN 0697 arfa.lst:746 OBJECT 3410031400151743 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0348 = 16694145374;
// N_GEN 0699 arfa.lst:748 OBJECT 0000174303070536 [TESTED] N2 L:
// +КОМАР/ШЗПОСВ=001743 +extra 00000
static const long long W_0349 = 21658136795;
// N_GEN 0701 arfa.lst:750 OBJECT 0000241273170333 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0350 = 554336032010;
// N_GEN 0703 arfa.lst:752 OBJECT 0010042100112412 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 00000
static const long long W_0351 = 708837377290;
// N_GEN 0705 arfa.lst:754 OBJECT 0012241200002412 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 20000
static const long long W_0352 = 275427478798336;
// N_GEN 0707 arfa.lst:756 OBJECT 7647776502200000 [TESTED] N2 L:
// -КОМАР/ЧБУФ=000014 +literal 00001 +extra 00000
static const long long W_0353 = 264449155966218;
// N_GEN 0708 arfa.lst:758 OBJECT 7410173600122412 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0354 = 623358210407;
// N_GEN 0710 arfa.lst:760 OBJECT 0011044302670547 [TESTED] N2 L:
// +КОМАР/Е22П1=000443 +extra 10000
static const long long W_0355 = 281412195119247;
// N_GEN 0712 arfa.lst:762 OBJECT 7777054173170217 [PROVED]
static const long long W_0356 = 248764757476618;
// N_GEN 0714 arfa.lst:764 OBJECT 7044001700102412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0357 = 623373243347;
// N_GEN 0716 arfa.lst:766 OBJECT 0011044374151723 [TESTED] N2 L:
// +КОМАР/Е22П1=000443 +extra 10000
static const long long W_0358 = 263899216376180;
// N_GEN 0718 arfa.lst:768 OBJECT 7400172303070564 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +extra 00000
static const long long W_0359 = 275427847446543;
// N_GEN 0720 arfa.lst:770 OBJECT 7650001300420017 [TESTED] N2 L:
// +КОМАР/ЧБУФ=000014 -literal 00001 +extra 00000
static const long long W_0360 = 9895620178097;
// N_GEN 0722 arfa.lst:772 OBJECT 0220000073170261 [PROVED]
static const long long W_0361 = 571398459632;
// N_GEN 0724 arfa.lst:774 OBJECT 0010241200110360 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0362 = 13131661214986;
// N_GEN 0726 arfa.lst:776 OBJECT 0277056400102412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0363 = 622469050737;
// N_GEN 0728 arfa.lst:778 OBJECT 0011035602770561 [TESTED] N2 L:
// +КОМАР/ЕЛН15=000356 +extra 10000
static const long long W_0364 = 566113636602;
// N_GEN 0730 arfa.lst:780 OBJECT 0010171700110372 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0365 = 13131610883338;
// N_GEN 0732 arfa.lst:782 OBJECT 0277056100102412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0366 = 622485795186;
// N_GEN 0734 arfa.lst:784 OBJECT 0011035702670562 [TESTED] N2 L:
// +КОМАР/ЕЛН14=000357 +extra 10000
static const long long W_0367 = 566431355085;
// N_GEN 0736 arfa.lst:786 OBJECT 0010174174110315 [TESTED] N2 L:
// +КОМАР/ШКЛЕNQ=001741 +extra 00000
static const long long W_0368 = 12581905956864;
// N_GEN 0738 arfa.lst:788 OBJECT 0267056402200000 [PROVED]
static const long long W_0369 = 257285721715061;
// N_GEN 0739 arfa.lst:790 OBJECT 7240000003070565 [PROVED]
static const long long W_0370 = 559117574144;
// N_GEN 0741 arfa.lst:792 OBJECT 0010105600220000 [TESTED] N2 L:
// +КОМАР/ШКЭВМ=001056 +extra 00000
static const long long W_0371 = 691423375729;
// N_GEN 0743 arfa.lst:796 OBJECT 0012037402670561 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 20000
static const long long W_0372 = 257285738266624;
// N_GEN 0745 arfa.lst:798 OBJECT 7240000102200000 [PROVED]
static const long long W_0373 = 275427931332623;
// N_GEN 0746 arfa.lst:800 OBJECT 7650002000420017 [TESTED] N2 L:
// +КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0374 = 2062154781962;
// N_GEN 0748 arfa.lst:802 OBJECT 0036004200152412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 50000
static const long long W_0375 = 21658235276;
// N_GEN 0750 arfa.lst:804 OBJECT 0000241273470614 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0376 = 9895620178144;
// N_GEN 0752 arfa.lst:806 OBJECT 0220000073170340 [PROVED]
static const long long W_0377 = 566466670972;
// N_GEN 0754 arfa.lst:808 OBJECT 0010174402670574 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0378 = 264435717428193;
// N_GEN 0756 arfa.lst:810 OBJECT 7410027500151741 [TESTED] N2 L:
// +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0379 = 16660365312;
// N_GEN 0758 arfa.lst:812 OBJECT 0000174102200000 [TESTED] N2 L:
// +КОМАР/ШКЛЕNQ=001741 +extra 00000
static const long long W_0380 = 571398459628;
// N_GEN 0759 arfa.lst:814 OBJECT 0010241200110354 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0381 = 12582171738112;
// N_GEN 0761 arfa.lst:816 OBJECT 0267060370100000 [PROVED]
static const long long W_0382 = 697076601152;
// N_GEN 0763 arfa.lst:818 OBJECT 0012111500150500 [TESTED] N2 L:
// +КОМАР/КЛКЛЮЧ=001115 +extra 20000
static const long long W_0383 = 692563513643;
// N_GEN 0765 arfa.lst:820 OBJECT 0012050000110453 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 20000
static const long long W_0384 = 12582157615104;
// N_GEN 0767 arfa.lst:822 OBJECT 0267060302200000 [PROVED]
static const long long W_0385 = 4449217159182;
// N_GEN 0768 arfa.lst:824 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0386 = 260566589406985;
// N_GEN 0770 arfa.lst:826 OBJECT 7317574300077411 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0387 = 264448702980372;
// N_GEN 0772 arfa.lst:828 OBJECT 7410170300120424 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0388 = 623106552199;
// N_GEN 0774 arfa.lst:830 OBJECT 0011042402670607 [TESTED] N2 L:
// +КОМАР/Е32П25=000424 +extra 10000
static const long long W_0389 = 553596793795;
// N_GEN 0776 arfa.lst:832 OBJECT 0010034474131703 [TESTED] N2 L:
// +КОМАР/Е25=000344 +extra 00000
static const long long W_0390 = 263898947715072;
// N_GEN 0778 arfa.lst:834 OBJECT 7400170302200000 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0391 = 566456520908;
// N_GEN 0779 arfa.lst:836 OBJECT 0010174334110314 [TESTED] N2 L:
// +КОМАР/ШЗПОСВ=001743 +extra 00000
static const long long W_0392 = 12582291284963;
// N_GEN 0781 arfa.lst:838 OBJECT 0267061300121743 [TESTED] N2 R:
// +КОМАР/ШЗПОСВ=001743 +extra 20000
static const long long W_0393 = 16708157455;
// N_GEN 0783 arfa.lst:840 OBJECT 0000174370440017 [TESTED] N2 L:
// +КОМАР/ШЗПОСВ=001743 +extra 00000
static const long long W_0394 = 571399238105;
// N_GEN 0785 arfa.lst:842 OBJECT 0010241203070731 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0395 = 571411791872;
// N_GEN 0787 arfa.lst:844 OBJECT 0010241263000000 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0396 = 2336713990198;
// N_GEN 0789 arfa.lst:846 OBJECT 0042001700360066 [PROVED]
static const long long W_0397 = 2199258952067;
// N_GEN 0791 arfa.lst:848 OBJECT 0040001603070603 [PROVED]
static const long long W_0398 = 21658136795;
// N_GEN 0793 arfa.lst:850 OBJECT 0000241273170333 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0399 = 123698480731107;
// N_GEN 0795 arfa.lst:852 OBJECT 3410031400151743 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0400 = 16694145426;
// N_GEN 0797 arfa.lst:854 OBJECT 0000174303070622 [TESTED] N2 L:
// +КОМАР/ШЗПОСВ=001743 +extra 00000
static const long long W_0401 = 21658136795;
// N_GEN 0799 arfa.lst:856 OBJECT 0000241273170333 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0402 = 571398463701;
// N_GEN 0801 arfa.lst:858 OBJECT 0010241200120325 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0403 = 21642645808;
// N_GEN 0803 arfa.lst:862 OBJECT 0000241200110460 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0404 = 692295791020;
// N_GEN 0805 arfa.lst:864 OBJECT 0012046002670654 [TESTED] N2 L:
// +КОМАР/ЕЛН152=000460 +extra 20000
static const long long W_0405 = 566473302220;
// N_GEN 0807 arfa.lst:866 OBJECT 0010174434120314 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0406 = 12582526713856;
// N_GEN 0809 arfa.lst:868 OBJECT 0267063102200000 [PROVED]
static const long long W_0407 = 4449217159182;
// N_GEN 0810 arfa.lst:870 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0408 = 260566589407018;
// N_GEN 0812 arfa.lst:872 OBJECT 7317574300077452 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0409 = 571398459628;
// N_GEN 0814 arfa.lst:874 OBJECT 0010241200110354 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0410 = 12582844924913;
// N_GEN 0816 arfa.lst:876 OBJECT 0267065400101761 [TESTED] N2 R:
// +КОМАР/БУБУЗА=001761 +extra 00000
static const long long W_0411 = 12582660472846;
// N_GEN 0818 arfa.lst:878 OBJECT 0267064100400016 [PROVED]
static const long long W_0412 = 258385230463987;
// N_GEN 0820 arfa.lst:880 OBJECT 7257777770101763 [TESTED] N2 R:
// +КОМАР/БУФБУЗ=001763 +extra 00000
static const long long W_0413 = 708837413155;
// N_GEN 0822 arfa.lst:882 OBJECT 0012241200110443 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 20000
static const long long W_0414 = 12582676001180;
// N_GEN 0824 arfa.lst:884 OBJECT 0267064173570634 [PROVED]
static const long long W_0415 = 4449217159182;
// N_GEN 0826 arfa.lst:886 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0416 = 260566589407018;
// N_GEN 0828 arfa.lst:888 OBJECT 7317574300077452 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0417 = 571398545492;
// N_GEN 0830 arfa.lst:890 OBJECT 0010241200360124 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0418 = 623558918158;
// N_GEN 0832 arfa.lst:892 OBJECT 0011045700400016 [TESTED] N2 L:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0419 = 246840360477261;
// N_GEN 0834 arfa.lst:894 OBJECT 7010000000121115 [TESTED] N2 R:
// +КОМАР/КЛКЛЮЧ=001115 +extra 20000
static const long long W_0420 = 898721947968;
// N_GEN 0836 arfa.lst:896 OBJECT 0015050000120500 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 50000
static const long long W_0421 = 623492428200;
// N_GEN 0838 arfa.lst:898 OBJECT 0011045302670650 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0422 = 4449217159182;
// N_GEN 0840 arfa.lst:900 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0423 = 260566589406985;
// N_GEN 0842 arfa.lst:902 OBJECT 7317574300077411 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0424 = 246840377250054;
// N_GEN 0844 arfa.lst:904 OBJECT 7010000100110406 [TESTED] N2 R:
// +КОМАР/Е48П43=000406 +extra 10000
static const long long W_0425 = 12582845480960;
// N_GEN 0846 arfa.lst:906 OBJECT 0267065402200000 [PROVED]
static const long long W_0426 = 4449217159182;
// N_GEN 0847 arfa.lst:908 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0427 = 260566589407003;
// N_GEN 0849 arfa.lst:910 OBJECT 7317574300077433 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0428 = 571398545502;
// N_GEN 0851 arfa.lst:912 OBJECT 0010241200360136 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0429 = 623760244751;
// N_GEN 0853 arfa.lst:914 OBJECT 0011047300400017 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0430 = 123715860861117;
// N_GEN 0855 arfa.lst:916 OBJECT 3410232774110275 [TESTED] N2 L:
// +КОМАР/ОБМКАН=002327 +extra 00000
static const long long W_0431 = 13132701958144;
// N_GEN 0857 arfa.lst:918 OBJECT 0277066202200000 [PROVED]
static const long long W_0432 = 4449217159182;
// N_GEN 0858 arfa.lst:920 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0433 = 260566589406982;
// N_GEN 0860 arfa.lst:922 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0434 = 264448702981386;
// N_GEN 0862 arfa.lst:926 OBJECT 7410170300122412 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0435 = 623358210486;
// N_GEN 0864 arfa.lst:928 OBJECT 0011044302670666 [TESTED] N2 L:
// +КОМАР/Е22П1=000443 +extra 10000
static const long long W_0436 = 4449217159182;
// N_GEN 0866 arfa.lst:930 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0437 = 260566589406982;
// N_GEN 0868 arfa.lst:932 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0438 = 571398459628;
// N_GEN 0870 arfa.lst:934 OBJECT 0010241200110354 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0439 = 13133020169482;
// N_GEN 0872 arfa.lst:936 OBJECT 0277070500102412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0440 = 622452273607;
// N_GEN 0874 arfa.lst:938 OBJECT 0011035502770707 [TESTED] N2 L:
// +КОМАР/ЕЛН16=000355 +extra 10000
static const long long W_0441 = 571398459631;
// N_GEN 0876 arfa.lst:940 OBJECT 0010241200110357 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0442 = 13132886507520;
// N_GEN 0878 arfa.lst:942 OBJECT 0277067502200000 [PROVED]
static const long long W_0443 = 4449217159182;
// N_GEN 0879 arfa.lst:944 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0444 = 260566589406982;
// N_GEN 0881 arfa.lst:946 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0445 = 571413950688;
// N_GEN 0883 arfa.lst:948 OBJECT 0010241273170340 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0446 = 566466671041;
// N_GEN 0885 arfa.lst:950 OBJECT 0010174402670701 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0447 = 264435717428193;
// N_GEN 0887 arfa.lst:952 OBJECT 7410027500151741 [TESTED] N2 L:
// +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0448 = 16660365312;
// N_GEN 0889 arfa.lst:954 OBJECT 0000174102200000 [TESTED] N2 L:
// +КОМАР/ШКЛЕNQ=001741 +extra 00000
static const long long W_0449 = 566456520908;
// N_GEN 0890 arfa.lst:956 OBJECT 0010174334110314 [TESTED] N2 L:
// +КОМАР/ШЗПОСВ=001743 +extra 00000
static const long long W_0450 = 223200860480483;
// N_GEN 0892 arfa.lst:958 OBJECT 6260000000121743 [TESTED] N2 R:
// +КОМАР/ШЗПОСВ=001743 +extra 20000
static const long long W_0451 = 16693363978;
// N_GEN 0894 arfa.lst:960 OBJECT 0000174300102412 [TESTED] N2 L:
// +КОМАР/ШЗПОСВ=001743 +extra 00000
static const long long W_0452 = 13683112083456;
// N_GEN 0896 arfa.lst:962 OBJECT 0307073102200000 [PROVED]
static const long long W_0453 = 264435717428194;
// N_GEN 0897 arfa.lst:964 OBJECT 7410027500151742 [TESTED] N2 L:
// +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0454 = 16677368254;
// N_GEN 0899 arfa.lst:966 OBJECT 0000174203070676 [TESTED] N2 L:
// +КОМАР/ШКЛЗП=001742 +extra 00000
static const long long W_0455 = 571413950688;
// N_GEN 0901 arfa.lst:968 OBJECT 0010241273170340 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0456 = 571398488454;
// N_GEN 0903 arfa.lst:970 OBJECT 0010241200200606 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0457 = 2062674862333;
// N_GEN 0905 arfa.lst:972 OBJECT 0036010100120375 [TESTED] N2 R:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0458 = 21558755973;
// N_GEN 0907 arfa.lst:974 OBJECT 0000240500101205 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0459 = 13133171720192;
// N_GEN 0909 arfa.lst:976 OBJECT 0277071602200000 [PROVED]
static const long long W_0460 = 4449217159182;
// N_GEN 0910 arfa.lst:978 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0461 = 260566589406982;
// N_GEN 0912 arfa.lst:980 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0462 = 622803935297;
// N_GEN 0914 arfa.lst:982 OBJECT 0011040200360101 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_0463 = 777473716670;
// N_GEN 0916 arfa.lst:984 OBJECT 0013240502670676 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 30000
static const long long W_0464 = 571398459782;
// N_GEN 0918 arfa.lst:986 OBJECT 0010241200110606 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0465 = 13133320060928;
// N_GEN 0920 arfa.lst:988 OBJECT 0277072670100000 [TESTED] N2 R: NO ADDRESS for
// КОМАР/КЛЮВ
static const long long W_0466 = 697412129067;
// N_GEN 0922 arfa.lst:992 OBJECT 0012114100110453 [TESTED] N2 L:
// +КОМАР/КЛКОБ=001141 +extra 20000
static const long long W_0467 = 12583550124032;
// N_GEN 0924 arfa.lst:994 OBJECT 0267072602200000 [PROVED]
static const long long W_0468 = 4449217159182;
// N_GEN 0925 arfa.lst:996 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0469 = 260566589406982;
// N_GEN 0927 arfa.lst:998 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0470 = 560577241184;
// N_GEN 0929 arfa.lst:1000 OBJECT 0010120500360140 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_0471 = 777471553982;
// N_GEN 0931 arfa.lst:1002 OBJECT 0013240472470676 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 30000
static const long long W_0472 = 13678934556672;
// N_GEN 0933 arfa.lst:1004 OBJECT 0307034002200000 [PROVED]
static const long long W_0473 = 21642731614;
// N_GEN 0934 arfa.lst:1006 OBJECT 0000241200360136 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0474 = 623760244750;
// N_GEN 0936 arfa.lst:1008 OBJECT 0011047300400016 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0475 = 123715859812541;
// N_GEN 0938 arfa.lst:1010 OBJECT 3410232770110275 [TESTED] N2 L:
// +КОМАР/ОБМКАН=002327 +extra 00000
static const long long W_0476 = 13133456932864;
// N_GEN 0940 arfa.lst:1012 OBJECT 0277073702200000 [PROVED]
static const long long W_0477 = 4449217159182;
// N_GEN 0941 arfa.lst:1014 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0478 = 260566589406982;
// N_GEN 0943 arfa.lst:1016 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0479 = 123853291390167;
// N_GEN 0945 arfa.lst:1018 OBJECT 3412232734002327 [TESTED] N2 L:
// +КОМАР/ОБМКАН=002327 +extra 20000
static const long long W_0480 = 246856517013570;
// N_GEN 0947 arfa.lst:1020 OBJECT 7010170300350102 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0481 = 246306761117958;
// N_GEN 0949 arfa.lst:1022 OBJECT 7000170300110406 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0482 = 13133590594528;
// N_GEN 0951 arfa.lst:1024 OBJECT 0277074700101740 [TESTED] N2 R:
// +КОМАР/ШКЛЗАН=001740 +extra 00000
static const long long W_0483 = 246980970284000;
// N_GEN 0953 arfa.lst:1026 OBJECT 7012027500001740 [TESTED] N2 L:
// +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 20000
static const long long W_0484 = 13133557596160;
// N_GEN 0955 arfa.lst:1028 OBJECT 0277074502200000 [PROVED]
static const long long W_0485 = 553698513871;
// N_GEN 0956 arfa.lst:1030 OBJECT 0010035300151717 [TESTED] N2 L:
// +КОМАР/ЕЛИСТ=000353 +extra 00000
static const long long W_0486 = 16358375424;
// N_GEN 0958 arfa.lst:1032 OBJECT 0000171702200000 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0487 = 266356940079104;
// N_GEN 0959 arfa.lst:1034 OBJECT 7444001663000000 [PROVED]
static const long long W_0488 = 21642731614;
// N_GEN 0961 arfa.lst:1036 OBJECT 0000241200360136 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0489 = 623760244751;
// N_GEN 0963 arfa.lst:1038 OBJECT 0011047300400017 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0490 = 264448702976262;
// N_GEN 0965 arfa.lst:1040 OBJECT 7410170300110406 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0491 = 690718732782;
// N_GEN 0967 arfa.lst:1042 OBJECT 0012032202670756 [TESTED] N2 L:
// +КОМАР/Е43=000322 +extra 20000
static const long long W_0492 = 4449217159182;
// N_GEN 0969 arfa.lst:1044 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0493 = 260566589406982;
// N_GEN 0971 arfa.lst:1046 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0494 = 566448132285;
// N_GEN 0973 arfa.lst:1048 OBJECT 0010174274110275 [TESTED] N2 L:
// +КОМАР/ШКЛЗП=001742 +extra 00000
static const long long W_0495 = 12584035873294;
// N_GEN 0975 arfa.lst:1050 OBJECT 0267076277171016 [PROVED]
static const long long W_0496 = 571398545502;
// N_GEN 0977 arfa.lst:1052 OBJECT 0010241200360136 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0497 = 623760244751;
// N_GEN 0979 arfa.lst:1056 OBJECT 0011047300400017 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0498 = 571414193091;
// N_GEN 0981 arfa.lst:1058 OBJECT 0010241274121703 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0499 = 623373231043;
// N_GEN 0983 arfa.lst:1060 OBJECT 0011044374121703 [TESTED] N2 L:
// +КОМАР/Е22П1=000443 +extra 10000
static const long long W_0500 = 263898947162403;
// N_GEN 0985 arfa.lst:1062 OBJECT 7400170300110443 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0501 = 223750616285394;
// N_GEN 0987 arfa.lst:1064 OBJECT 6270000000100322 [TESTED] N2 R:
// +КОМАР/Е43=000322 +extra 00000
static const long long W_0502 = 263898960494592;
// N_GEN 0989 arfa.lst:1066 OBJECT 7400170363000000 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0503 = 21557313525;
// N_GEN 0991 arfa.lst:1068 OBJECT 0000240472477765 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0504 = 246856969921796;
// N_GEN 0993 arfa.lst:1070 OBJECT 7010173600122404 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0505 = 623358243327;
// N_GEN 0995 arfa.lst:1072 OBJECT 0011044302770777 [TESTED] N2 L:
// +КОМАР/Е22П1=000443 +extra 10000
static const long long W_0506 = 246856969916678;
// N_GEN 0997 arfa.lst:1074 OBJECT 7010173600110406 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0507 = 12584221212672;
// N_GEN 0999 arfa.lst:1076 OBJECT 0267077602200000 [PROVED]
static const long long W_0508 = 4449217159182;
// N_GEN 1000 arfa.lst:1078 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0509 = 260566589406982;
// N_GEN 1002 arfa.lst:1080 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0510 = 246307214655488;
// N_GEN 1004 arfa.lst:1082 OBJECT 7000173602200000 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0511 = 263822543421440;
// N_GEN 1005 arfa.lst:1084 OBJECT 7377077077000000 [PROVED]
static const long long W_0512 = 21659185678;
// N_GEN 1007 arfa.lst:1086 OBJECT 0000241277171016 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0513 = 125619455165706;
// N_GEN 1009 arfa.lst:1088 OBJECT 3444001700102412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0514 = 623441469507;
// N_GEN 1011 arfa.lst:1090 OBJECT 0011045000360103 [TESTED] N2 L:
// +КОМАР/Е18П13=000450 +extra 10000
static const long long W_0515 = 2199266132000;
// N_GEN 1013 arfa.lst:1092 OBJECT 0040001636400040 [PROVED]
static const long long W_0516 = 9895619535359;
// N_GEN 1015 arfa.lst:1094 OBJECT 0220000070620777 [PROVED]
static const long long W_0517 = 266356825686005;
// N_GEN 1017 arfa.lst:1096 OBJECT 7444000776477765 [TESTED] N2 R:
// -КОМАР/ЧБУФ=000014 +literal 00001 +extra 00000
static const long long W_0518 = 264449155966218;
// N_GEN 1019 arfa.lst:1098 OBJECT 7410173600122412 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0519 = 623442129421;
// N_GEN 1021 arfa.lst:1100 OBJECT 0011045002771015 [TESTED] N2 L:
// +КОМАР/Е18П13=000450 +extra 10000
static const long long W_0520 = 264449155961094;
// N_GEN 1023 arfa.lst:1102 OBJECT 7410173600110406 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0521 = 12584456093696;
// N_GEN 1025 arfa.lst:1104 OBJECT 0267101402200000 [PROVED]
static const long long W_0522 = 4449217159182;
// N_GEN 1026 arfa.lst:1106 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0523 = 260566589406982;
// N_GEN 1028 arfa.lst:1108 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0524 = 263899400699904;
// N_GEN 1030 arfa.lst:1110 OBJECT 7400173602200000 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0525 = 281414961201152;
// N_GEN 1031 arfa.lst:1112 OBJECT 7777100663000000 [PROVED]
static const long long W_0526 = 566473302220;
// N_GEN 1033 arfa.lst:1114 OBJECT 0010174434120314 [TESTED] N2 L:
// +КОМАР/ЯЧЕNQ=001744 +extra 00000
static const long long W_0527 = 12584556756992;
// N_GEN 1035 arfa.lst:1116 OBJECT 0267102202200000 [PROVED]
static const long long W_0528 = 4449217159182;
// N_GEN 1036 arfa.lst:1118 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0529 = 260566589407018;
// N_GEN 1038 arfa.lst:1122 OBJECT 7317574300077452 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0530 = 566448816128;
// N_GEN 1040 arfa.lst:1124 OBJECT 0010174276600000 [TESTED] N2 L:
// +КОМАР/ШКЛЗП=001742 +extra 00000
static const long long W_0531 = 1310736908302;
// N_GEN 1042 arfa.lst:1126 OBJECT 0023045600400016 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 30000
static const long long W_0532 = 246843799806946;
// N_GEN 1044 arfa.lst:1128 OBJECT 7010031500121742 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_0533 = 16691266515;
// N_GEN 1046 arfa.lst:1130 OBJECT 0000174270101723 [TESTED] N2 L:
// +КОМАР/ШКЛЗП=001742 +extra 00000
static const long long W_0534 = 623357461764;
// N_GEN 1048 arfa.lst:1132 OBJECT 0011044300002404 [TESTED] N2 L:
// +КОМАР/Е22П1=000443 +extra 10000
static const long long W_0535 = 257835745288206;
// N_GEN 1050 arfa.lst:1134 OBJECT 7250002000420016 [TESTED] N2 L:
// +КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0536 = 2062154781956;
// N_GEN 1052 arfa.lst:1136 OBJECT 0036004200152404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0537 = 9895620178144;
// N_GEN 1054 arfa.lst:1138 OBJECT 0220000073170340 [PROVED]
static const long long W_0538 = 246840360558640;
// N_GEN 1056 arfa.lst:1140 OBJECT 7010000000360060 [PROVED]
static const long long W_0539 = 1174774260996;
// N_GEN 1058 arfa.lst:1142 OBJECT 0021060600122404 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0540 = 625018447108;
// N_GEN 1060 arfa.lst:1144 OBJECT 0011060600122404 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0541 = 897395094034;
// N_GEN 1062 arfa.lst:1146 OBJECT 0015036072471022 [TESTED] N2 L:
// +КОМАР/ЕЛН13=000360 +extra 50000
static const long long W_0542 = 13678934556672;
// N_GEN 1064 arfa.lst:1148 OBJECT 0307034002200000 [PROVED]
static const long long W_0543 = 21541982444;
// N_GEN 1065 arfa.lst:1150 OBJECT 0000240400110354 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0544 = 13134597783552;
// N_GEN 1067 arfa.lst:1152 OBJECT 0277104302200000 [PROVED]
static const long long W_0545 = 4449217159182;
// N_GEN 1068 arfa.lst:1154 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0546 = 260566589406982;
// N_GEN 1070 arfa.lst:1156 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0547 = 571297882196;
// N_GEN 1072 arfa.lst:1158 OBJECT 0010240400360124 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0548 = 623558918157;
// N_GEN 1074 arfa.lst:1160 OBJECT 0011045700400015 [TESTED] N2 L:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0549 = 566684774954;
// N_GEN 1076 arfa.lst:1162 OBJECT 0010176102671052 [TESTED] N2 L:
// +КОМАР/БУБУЗА=001761 +extra 00000
static const long long W_0550 = 2199258726400;
// N_GEN 1078 arfa.lst:1164 OBJECT 0040001602200000 [PROVED]
static const long long W_0551 = 258385230463987;
// N_GEN 1079 arfa.lst:1166 OBJECT 7257777770101763 [TESTED] N2 R:
// +КОМАР/БУФБУЗ=001763 +extra 00000
static const long long W_0552 = 708736749859;
// N_GEN 1081 arfa.lst:1168 OBJECT 0012240400110443 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_0553 = 205608690053671;
// N_GEN 1083 arfa.lst:1170 OBJECT 5660000073571047 [PROVED]
static const long long W_0554 = 571297760242;
// N_GEN 1085 arfa.lst:1172 OBJECT 0010240400001762 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0555 = 229248174392304;
// N_GEN 1087 arfa.lst:1174 OBJECT 6410000000001760 [TESTED] N2 R:
// +КОМАР/БУБУЗ=001760 +extra 00000
static const long long W_0556 = 704089461035;
// N_GEN 1089 arfa.lst:1176 OBJECT 0012175700110453 [TESTED] N2 L:
// +КОМАР/БУНОМП=001757 +extra 20000
static const long long W_0557 = 229385626976256;
// N_GEN 1091 arfa.lst:1178 OBJECT 6412000064000000 [PROVED]
static const long long W_0558 = 571297796369;
// N_GEN 1093 arfa.lst:1180 OBJECT 0010240400110421 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0559 = 902698148053;
// N_GEN 1095 arfa.lst:1182 OBJECT 0015105500120325 [TESTED] N2 L:
// +КОМАР/ЧТБУЗ=001055 +extra 50000
static const long long W_0560 = 21541979119;
// N_GEN 1097 arfa.lst:1186 OBJECT 0000240400101757 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0561 = 13134882996224;
// N_GEN 1099 arfa.lst:1188 OBJECT 0277106402200000 [PROVED]
static const long long W_0562 = 4449217159182;
// N_GEN 1100 arfa.lst:1190 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0563 = 260566589407018;
// N_GEN 1102 arfa.lst:1192 OBJECT 7317574300077452 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0564 = 1174774265092;
// N_GEN 1104 arfa.lst:1194 OBJECT 0021060600132404 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0565 = 9895620178144;
// N_GEN 1106 arfa.lst:1196 OBJECT 0220000073170340 [PROVED]
static const long long W_0566 = 571297804540;
// N_GEN 1108 arfa.lst:1198 OBJECT 0010240400130374 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0567 = 9895620178144;
// N_GEN 1110 arfa.lst:1200 OBJECT 0220000073170340 [PROVED]
static const long long W_0568 = 566650515675;
// N_GEN 1112 arfa.lst:1202 OBJECT 0010175700130333 [TESTED] N2 L:
// +КОМАР/БУНОМП=001757 +extra 00000
static const long long W_0569 = 16894693591;
// N_GEN 1114 arfa.lst:1204 OBJECT 0000175700110327 [TESTED] N2 L:
// +КОМАР/БУНОМП=001757 +extra 00000
static const long long W_0570 = 12585278177280;
// N_GEN 1116 arfa.lst:1206 OBJECT 0267107502200000 [PROVED]
static const long long W_0571 = 4449217159182;
// N_GEN 1117 arfa.lst:1208 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0572 = 260566589406982;
// N_GEN 1119 arfa.lst:1210 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0573 = 566680879104;
// N_GEN 1121 arfa.lst:1212 OBJECT 0010176064000000 [TESTED] N2 L:
// +КОМАР/БУБУЗ=001760 +extra 00000
static const long long W_0574 = 206708186611712;
// N_GEN 1123 arfa.lst:1214 OBJECT 5700000002200000 [PROVED]
static const long long W_0575 = 17247011812;
// N_GEN 1124 arfa.lst:1216 OBJECT 0000200400101744 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0576 = 123835920380483;
// N_GEN 1126 arfa.lst:1218 OBJECT 3412031402671103 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 20000
static const long long W_0577 = 4449217159182;
// N_GEN 1128 arfa.lst:1220 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0578 = 260566589407018;
// N_GEN 1130 arfa.lst:1222 OBJECT 7317574300077452 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0579 = 559634248029;
// N_GEN 1132 arfa.lst:1224 OBJECT 0010111463170535 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0580 = 9879289856;
// N_GEN 1134 arfa.lst:1226 OBJECT 0000111466400000 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0581 = 567003542138;
// N_GEN 1136 arfa.lst:1228 OBJECT 0010200402671172 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0582 = 246840394117131;
// N_GEN 1138 arfa.lst:1230 OBJECT 7010000200370013 [TESTED] N2 L:
// +КОМАР/БУНОМ=000002 +extra 00000
static const long long W_0583 = 13136107144175;
// N_GEN 1140 arfa.lst:1232 OBJECT 0277117500001757 [TESTED] N2 R:
// +КОМАР/БУНОМП=001757 +extra 00000
static const long long W_0584 = 559634248153;
// N_GEN 1142 arfa.lst:1234 OBJECT 0010111463170731 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0585 = 9895621227022;
// N_GEN 1144 arfa.lst:1236 OBJECT 0220000077171016 [PROVED]
static const long long W_0586 = 559936237917;
// N_GEN 1146 arfa.lst:1238 OBJECT 0010113663170535 [TESTED] N2 L:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_0587 = 10181820427;
// N_GEN 1148 arfa.lst:1240 OBJECT 0000113670440013 [TESTED] N2 L:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_0588 = 623068901864;
// N_GEN 1150 arfa.lst:1242 OBJECT 0011042163170750 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 10000
static const long long W_0589 = 559101313024;
// N_GEN 1152 arfa.lst:1244 OBJECT 0010105502200000 [TESTED] N2 L:
// +КОМАР/ЧТБУЗ=001055 +extra 00000
static const long long W_0590 = 9895618081117;
// N_GEN 1153 arfa.lst:1246 OBJECT 0220000063170535 [PROVED]
static const long long W_0591 = 17295245312;
// N_GEN 1155 arfa.lst:1248 OBJECT 0000200670100000 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0592 = 704089461035;
// N_GEN 1157 arfa.lst:1252 OBJECT 0012175700110453 [TESTED] N2 L:
// +КОМАР/БУНОМП=001757 +extra 20000
static const long long W_0593 = 13135951495171;
// N_GEN 1159 arfa.lst:1254 OBJECT 0277116356200003 [PROVED]
static const long long W_0594 = 239693535444992;
// N_GEN 1161 arfa.lst:1256 OBJECT 6640000002200000 [PROVED]
static const long long W_0595 = 229248175141486;
// N_GEN 1162 arfa.lst:1258 OBJECT 6410000002671156 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ККУС
static const long long W_0596 = 246977799426323;
// N_GEN 1164 arfa.lst:1260 OBJECT 7012000000110423 [TESTED] N2 R:
// +КОМАР/Е32П17=000423 +extra 10000
static const long long W_0597 = 12585711694419;
// N_GEN 1166 arfa.lst:1262 OBJECT 0267112667771123 [PROVED]
static const long long W_0598 = 229248174428398;
// N_GEN 1168 arfa.lst:1264 OBJECT 6410000000110356 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ККУС
static const long long W_0599 = 13135869149184;
// N_GEN 1170 arfa.lst:1266 OBJECT 0277115664100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ККУС
static const long long W_0600 = 246977799426347;
// N_GEN 1172 arfa.lst:1268 OBJECT 7012000000110453 [TESTED] N2 R:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0601 = 246977814069248;
// N_GEN 1174 arfa.lst:1270 OBJECT 7012000070000000 [PROVED]
static const long long W_0602 = 553762476032;
// N_GEN 1176 arfa.lst:1272 OBJECT 0010035664150000 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 00000
static const long long W_0603 = 228698418647430;
// N_GEN 1178 arfa.lst:1274 OBJECT 6400000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ККУС
static const long long W_0604 = 899963421703;
// N_GEN 1180 arfa.lst:1276 OBJECT 0015061200002007 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0605 = 257835292753920;
// N_GEN 1182 arfa.lst:1278 OBJECT 7247776502200000 [TESTED] N2 L:
// -КОМАР/ЧБУФ=000014 +literal 00001 +extra 00000
static const long long W_0606 = 246856969921543;
// N_GEN 1183 arfa.lst:1280 OBJECT 7010173600122007 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0607 = 623358210657;
// N_GEN 1185 arfa.lst:1282 OBJECT 0011044302671141 [TESTED] N2 L:
// +КОМАР/Е22П1=000443 +extra 10000
static const long long W_0608 = 263824238998122;
// N_GEN 1187 arfa.lst:1284 OBJECT 7377113603071152 [PROVED]
static const long long W_0609 = 246856969916678;
// N_GEN 1189 arfa.lst:1286 OBJECT 7010173600110406 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0610 = 12585949265920;
// N_GEN 1191 arfa.lst:1288 OBJECT 0267114502200000 [PROVED]
static const long long W_0611 = 4449217159182;
// N_GEN 1192 arfa.lst:1290 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0612 = 260566589406982;
// N_GEN 1194 arfa.lst:1292 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0613 = 246307228778712;
// N_GEN 1196 arfa.lst:1294 OBJECT 7000173670100330 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
static const long long W_0614 = 635151885282;
// N_GEN 1198 arfa.lst:1296 OBJECT 0011174200121742 [TESTED] N2 L:
// +КОМАР/ШКЛЗП=001742 +extra 10000
static const long long W_0615 = 16691265752;
// N_GEN 1200 arfa.lst:1298 OBJECT 0000174270100330 [TESTED] N2 L:
// +КОМАР/ШКЛЗП=001742 +extra 00000
static const long long W_0616 = 635135108065;
// N_GEN 1202 arfa.lst:1300 OBJECT 0011174100121741 [TESTED] N2 L:
// +КОМАР/ШКЛЕNQ=001741 +extra 10000
static const long long W_0617 = 16660365312;
// N_GEN 1204 arfa.lst:1302 OBJECT 0000174102200000 [TESTED] N2 L:
// +КОМАР/ШКЛЕNQ=001741 +extra 00000
static const long long W_0618 = 567036383505;
// N_GEN 1205 arfa.lst:1304 OBJECT 0010200600110421 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0619 = 910650508295;
// N_GEN 1207 arfa.lst:1306 OBJECT 0015200700002007 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 50000
static const long long W_0620 = 9895618081256;
// N_GEN 1209 arfa.lst:1308 OBJECT 0220000063170750 [PROVED]
static const long long W_0621 = 567066554769;
// N_GEN 1211 arfa.lst:1310 OBJECT 0010200763170621 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_0622 = 567049777625;
// N_GEN 1213 arfa.lst:1312 OBJECT 0010200663170731 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0623 = 567036412294;
// N_GEN 1215 arfa.lst:1316 OBJECT 0010200600200606 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0624 = 759588524422;
// N_GEN 1217 arfa.lst:1318 OBJECT 0013033300210606 [TESTED] N2 L:
// +КОМАР/Е34=000333 +extra 30000
static const long long W_0625 = 704475337094;
// N_GEN 1219 arfa.lst:1320 OBJECT 0012200600110606 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 20000
static const long long W_0626 = 704476115534;
// N_GEN 1221 arfa.lst:1322 OBJECT 0012200603071116 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 20000
static const long long W_0627 = 559936238041;
// N_GEN 1223 arfa.lst:1324 OBJECT 0010113663170731 [TESTED] N2 L:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_0628 = 567036383505;
// N_GEN 1225 arfa.lst:1326 OBJECT 0010200600110421 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0629 = 9895618081256;
// N_GEN 1227 arfa.lst:1328 OBJECT 0220000063170750 [PROVED]
static const long long W_0630 = 567049777625;
// N_GEN 1229 arfa.lst:1330 OBJECT 0010200663170731 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_0631 = 9895621227022;
// N_GEN 1231 arfa.lst:1332 OBJECT 0220000077171016 [PROVED]
static const long long W_0632 = 559634248029;
// N_GEN 1233 arfa.lst:1334 OBJECT 0010111463170535 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0633 = 9865592832;
// N_GEN 1235 arfa.lst:1336 OBJECT 0000111402200000 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0634 = 566651220605;
// N_GEN 1236 arfa.lst:1338 OBJECT 0010175702671175 [TESTED] N2 L:
// +КОМАР/БУНОМП=001757 +extra 00000
static const long long W_0635 = 760075030827;
// N_GEN 1238 arfa.lst:1340 OBJECT 0013037000110453 [TESTED] N2 L:
// +КОМАР/Е5=000370 +extra 30000
static const long long W_0636 = 246290652463105;
// N_GEN 1240 arfa.lst:1342 OBJECT 7000000266400001 [TESTED] N2 L:
// +КОМАР/БУНОМ=000002 +extra 00000
static const long long W_0637 = 567002829005;
// N_GEN 1242 arfa.lst:1344 OBJECT 0010200400110315 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_0638 = 12586432724993;
// N_GEN 1244 arfa.lst:1346 OBJECT 0267120166400001 [PROVED]
static const long long W_0639 = 247184006053890;
// N_GEN 1246 arfa.lst:1348 OBJECT 7015000270000002 [TESTED] N2 L:
// +КОМАР/БУНОМ=000002 +extra 50000
static const long long W_0640 = 623492268032;
// N_GEN 1248 arfa.lst:1350 OBJECT 0011045302200000 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0641 = 16894657522;
// N_GEN 1249 arfa.lst:1352 OBJECT 0000175700001762 [TESTED] N2 L:
// +КОМАР/БУНОМП=001757 +extra 00000
static const long long W_0642 = 549755814897;
// N_GEN 1251 arfa.lst:1354 OBJECT 0010000000001761 [TESTED] N2 R:
// +КОМАР/БУБУЗА=001761 +extra 00000
static const long long W_0643 = 244583439041100;
// N_GEN 1253 arfa.lst:1356 OBJECT 6747120500101114 [TESTED] N2 R:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0644 = 9895618081169;
// N_GEN 1255 arfa.lst:1358 OBJECT 0220000063170621 [PROVED]
static const long long W_0645 = 559634248153;
// N_GEN 1257 arfa.lst:1360 OBJECT 0010111463170731 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0646 = 189116000567296;
// N_GEN 1259 arfa.lst:1362 OBJECT 5300000002200000 [PROVED]
static const long long W_0647 = 9895620178111;
// N_GEN 1260 arfa.lst:1364 OBJECT 0220000073170277 [PROVED]
static const long long W_0648 = 553984487999;
// N_GEN 1262 arfa.lst:1366 OBJECT 0010037403071077 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0649 = 21541979108;
// N_GEN 1264 arfa.lst:1368 OBJECT 0000240400101744 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0650 = 123835920380557;
// N_GEN 1266 arfa.lst:1370 OBJECT 3412031402671215 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 20000
static const long long W_0651 = 4449217159182;
// N_GEN 1268 arfa.lst:1372 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0652 = 260566589407018;
// N_GEN 1270 arfa.lst:1374 OBJECT 7317574300077452 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0653 = 2336680435746;
// N_GEN 1272 arfa.lst:1376 OBJECT 0042001500360042 [PROVED]
static const long long W_0654 = 21558861839;
// N_GEN 1274 arfa.lst:1378 OBJECT 0000240500420017 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0655 = 2062406440197;
// N_GEN 1276 arfa.lst:1382 OBJECT 0036006100152405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0656 = 21558861838;
// N_GEN 1278 arfa.lst:1384 OBJECT 0000240500420016 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0657 = 914912543745;
// N_GEN 1280 arfa.lst:1386 OBJECT 0015240502302001 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0658 = 239693548487691;
// N_GEN 1282 arfa.lst:1388 OBJECT 6640000064002013 [TESTED] N2 R:
// +КОМАР/ИР=002013 +extra 00000
static const long long W_0659 = 257835442765824;
// N_GEN 1284 arfa.lst:1390 OBJECT 7247777576400000 [PROVED]
static const long long W_0660 = 266219269653765;
// N_GEN 1286 arfa.lst:1392 OBJECT 7442000100002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0661 = 266219286552625;
// N_GEN 1288 arfa.lst:1394 OBJECT 7442000200360061 [PROVED]
static const long long W_0662 = 914911921413;
// N_GEN 1290 arfa.lst:1396 OBJECT 0015240500002405 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0663 = 266219303329826;
// N_GEN 1292 arfa.lst:1398 OBJECT 7442000300360042 [PROVED]
static const long long W_0664 = 914926141440;
// N_GEN 1294 arfa.lst:1400 OBJECT 0015240566200000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0665 = 246308052566019;
// N_GEN 1296 arfa.lst:1402 OBJECT 7000201776500003 [TESTED] N2 L:
// +КОМАР/ИР=002013 +literal 00004 +extra 00000
static const long long W_0666 = 263825159520250;
// N_GEN 1298 arfa.lst:1404 OBJECT 7377122472477772 [TESTED] N2 R:
// -КОМАР/ЧРЯМ=000007 +literal 00001 +extra 00000
static const long long W_0667 = 246857722298368;
// N_GEN 1300 arfa.lst:1406 OBJECT 7010201266200000 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +КОМАР/ЧРЯМ=000007 +extra 00000
static const long long W_0668 = 246307967988379;
// N_GEN 1302 arfa.lst:1408 OBJECT 7000201273771233 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +КОМАР/ЧРЯМ=000007 +extra 00000
static const long long W_0669 = 566590738636;
// N_GEN 1304 arfa.lst:1410 OBJECT 0010175334110314 [TESTED] N2 L:
// +КОМАР/НЕРЕЗ=001753 +extra 00000
static const long long W_0670 = 12586921788396;
// N_GEN 1306 arfa.lst:1412 OBJECT 0267123700101754 [TESTED] N2 R:
// +КОМАР/НОМНЕР=001754 +extra 00000
static const long long W_0671 = 228715648812033;
// N_GEN 1308 arfa.lst:1414 OBJECT 6400200300102001 [TESTED] N2 L:
// +КОМАР/НЕРУР=002003 +extra 00000
static const long long W_0672 = 773597430785;
// N_GEN 1310 arfa.lst:1416 OBJECT 0013203600002001 [TESTED] N2 L:
// +КОМАР/LУР=002036 +extra 30000
static const long long W_0673 = 571297760260;
// N_GEN 1312 arfa.lst:1418 OBJECT 0010240400002004 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0674 = 229265538932815;
// N_GEN 1314 arfa.lst:1420 OBJECT 6410201300360117 [TESTED] N2 L:
// +КОМАР/ИР=002013 +extra 00000
static const long long W_0675 = 2199275036751;
// N_GEN 1316 arfa.lst:1422 OBJECT 0040001700360117 [PROVED]
static const long long W_0676 = 275977418702861;
// N_GEN 1318 arfa.lst:1424 OBJECT 7660000000400015 [PROVED]
static const long long W_0677 = 13686551412736;
// N_GEN 1320 arfa.lst:1426 OBJECT 0307124602200000 [PROVED]
static const long long W_0678 = 229264918094827;
// N_GEN 1321 arfa.lst:1428 OBJECT 6410174600121753 [TESTED] N2 L:
// +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
static const long long W_0679 = 623492428478;
// N_GEN 1323 arfa.lst:1430 OBJECT 0011045302671276 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0680 = 566583398655;
// N_GEN 1325 arfa.lst:1432 OBJECT 0010175300110377 [TESTED] N2 L:
// +КОМАР/НЕРЕЗ=001753 +extra 00000
static const long long W_0681 = 909727802320;
// N_GEN 1327 arfa.lst:1434 OBJECT 0015172000121720 [TESTED] N2 L:
// +КОМАР/ЗКРРАБ=001720 +extra 50000
static const long long W_0682 = 12587197571276;
// N_GEN 1329 arfa.lst:1436 OBJECT 0267125734120314 [TESTED] N2 R:
// +КОМАР/Е48=000315 -literal 00001 +extra 20000
static const long long W_0683 = 12587190223079;
// N_GEN 1331 arfa.lst:1438 OBJECT 0267125700100347 [TESTED] N2 R:
// +КОМАР/ЕЛИСНР=000347 +extra 00000
static const long long W_0684 = 634833118159;
// N_GEN 1333 arfa.lst:1440 OBJECT 0011171700121717 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 10000
static const long long W_0685 = 16357818599;
// N_GEN 1335 arfa.lst:1442 OBJECT 0000171700100347 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0686 = 13675377786880;
// N_GEN 1337 arfa.lst:1446 OBJECT 0307001402200000 [PROVED]
static const long long W_0687 = 10462220124160;
// N_GEN 1338 arfa.lst:1448 OBJECT 0230175472400000 [TESTED] N2 L:
// +КОМАР/НОМНЕР=001754 +extra 00000
static const long long W_0688 = 566583399376;
// N_GEN 1340 arfa.lst:1450 OBJECT 0010175300111720 [TESTED] N2 L:
// +КОМАР/НЕРЕЗ=001753 +extra 00000
static const long long W_0689 = 247200716162022;
// N_GEN 1342 arfa.lst:1452 OBJECT 7015174670001746 [TESTED] N2 L:
// +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 50000
static const long long W_0690 = 622753518544;
// N_GEN 1344 arfa.lst:1454 OBJECT 0011037700111720 [TESTED] N2 L:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0691 = 703569331152;
// N_GEN 1346 arfa.lst:1456 OBJECT 0012172000001720 [TESTED] N2 L:
// +КОМАР/ЗКРРАБ=001720 +extra 20000
static const long long W_0692 = 123698481266688;
// N_GEN 1348 arfa.lst:1458 OBJECT 3410031402200000 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0693 = 229608515437547;
// N_GEN 1349 arfa.lst:1460 OBJECT 6415174600001753 [TESTED] N2 L:
// +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 50000
static const long long W_0694 = 2062121243014;
// N_GEN 1351 arfa.lst:1462 OBJECT 0036004000210606 [TESTED] N2 R:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0695 = 900014342144;
// N_GEN 1353 arfa.lst:1464 OBJECT 0015061502200000 [TESTED] N2 L:
// +КОМАР/ЧТЗОНП=000615 +extra 50000
static const long long W_0696 = 897948905696;
// N_GEN 1354 arfa.lst:1466 OBJECT 0015042173170340 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 50000
static const long long W_0697 = 2336680313836;
// N_GEN 1356 arfa.lst:1468 OBJECT 0042001500001754 [TESTED] N2 R:
// +КОМАР/НОМНЕР=001754 +extra 00000
static const long long W_0698 = 229264918089983;
// N_GEN 1358 arfa.lst:1470 OBJECT 6410174600110377 [TESTED] N2 L:
// +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
static const long long W_0699 = 909727761360;
// N_GEN 1362 arfa.lst:1474 OBJECT 0015172000001720 [TESTED] N2 L:
// +КОМАР/ЗКРРАБ=001720 +extra 50000
static const long long W_0700 = 229264918090027;
// N_GEN 1364 arfa.lst:1476 OBJECT 6410174600110453 [TESTED] N2 L:
// +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
static const long long W_0701 = 228715178754048;
// N_GEN 1366 arfa.lst:1478 OBJECT 6400174677000000 [TESTED] N2 L:
// +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
static const long long W_0702 = 123698480731115;
// N_GEN 1368 arfa.lst:1480 OBJECT 3410031400151753 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0703 = 16828363450;
// N_GEN 1370 arfa.lst:1482 OBJECT 0000175303071272 [TESTED] N2 L:
// +КОМАР/НЕРЕЗ=001753 +extra 00000
static const long long W_0704 = 17213457409;
// N_GEN 1372 arfa.lst:1484 OBJECT 0000200200102001 [TESTED] N2 L:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0705 = 361281319620;
// N_GEN 1374 arfa.lst:1486 OBJECT 0005203602671304 [TESTED] N2 L:
// +КОМАР/LУР=002036 +extra 50000
static const long long W_0706 = 4449217159182;
// N_GEN 1376 arfa.lst:1488 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0707 = 260566589406982;
// N_GEN 1378 arfa.lst:1490 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0708 = 17196777485;
// N_GEN 1380 arfa.lst:1492 OBJECT 0000200100400015 [TESTED] N2 L:
// +КОМАР/НОМУР=002001 +extra 00000
static const long long W_0709 = 229265405375175;
// N_GEN 1382 arfa.lst:1494 OBJECT 6410200302771307 [TESTED] N2 L:
// +КОМАР/НЕРУР=002003 +extra 00000
static const long long W_0710 = 257778703430355;
// N_GEN 1384 arfa.lst:1496 OBJECT 7247131003071323 [PROVED]
static const long long W_0711 = 2199257936550;
// N_GEN 1386 arfa.lst:1498 OBJECT 0040001577171246 [PROVED]
static const long long W_0712 = 10462571397120;
// N_GEN 1388 arfa.lst:1500 OBJECT 0230200166400000 [TESTED] N2 L:
// +КОМАР/НОМУР=002001 +extra 00000
static const long long W_0713 = 257835376640000;
// N_GEN 1390 arfa.lst:1502 OBJECT 7247777202200000 [TESTED] N2 L:
// -КОМАР/ЧРЯМ=000007 +literal 00001 +extra 00000
static const long long W_0714 = 238594037941258;
// N_GEN 1391 arfa.lst:1504 OBJECT 6620000070102012 [TESTED] N2 R:
// +КОМАР/РЯМ=002004 +КОМАР/ЧРЯМ=000007 +extra 00000
static const long long W_0715 = 246307967988426;
// N_GEN 1393 arfa.lst:1506 OBJECT 7000201273771312 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +КОМАР/ЧРЯМ=000007 +extra 00000
static const long long W_0716 = 257835442765824;
// N_GEN 1395 arfa.lst:1508 OBJECT 7247777576400000 [PROVED]
static const long long W_0717 = 238594037941263;
// N_GEN 1397 arfa.lst:1512 OBJECT 6620000070102017 [TESTED] N2 R:
// +КОМАР/ИР=002013 +literal 00004 +extra 00000
static const long long W_0718 = 266081830821967;
// N_GEN 1399 arfa.lst:1514 OBJECT 7440000100360117 [PROVED]
static const long long W_0719 = 266081847599183;
// N_GEN 1401 arfa.lst:1516 OBJECT 7440000200360117 [PROVED]
static const long long W_0720 = 266081880670211;
// N_GEN 1403 arfa.lst:1518 OBJECT 7440000376500003 [PROVED]
static const long long W_0721 = 263826100487170;
// N_GEN 1405 arfa.lst:1520 OBJECT 7377131500102002 [TESTED] N2 R:
// +КОМАР/РЯМОТВ=002002 +extra 00000
static const long long W_0722 = 239161144246272;
// N_GEN 1407 arfa.lst:1522 OBJECT 6630201303000000 [TESTED] N2 L:
// +КОМАР/ИР=002013 +extra 00000
static const long long W_0723 = 123698480718827;
// N_GEN 1409 arfa.lst:1524 OBJECT 3410031400121753 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0724 = 16827584767;
// N_GEN 1413 arfa.lst:1528 OBJECT 0000175300110377 [TESTED] N2 L:
// +КОМАР/НЕРЕЗ=001753 +extra 00000
static const long long W_0725 = 258935004758013;
// N_GEN 1415 arfa.lst:1530 OBJECT 7270000076477775 [PROVED]
static const long long W_0726 = 264449357287679;
// N_GEN 1417 arfa.lst:1532 OBJECT 7410175200110377 [TESTED] N2 L:
// +КОМАР/ТАБНЕР=001747 +literal 00003 +extra 00000
static const long long W_0727 = 13137684198102;
// N_GEN 1419 arfa.lst:1534 OBJECT 0277133277771326 [PROVED]
static const long long W_0728 = 553631405007;
// N_GEN 1422 arfa.lst:1537 OBJECT 0010034700151717 [TESTED] N2 L:
// +КОМАР/ЕЛИСНР=000347 +extra 00000
static const long long W_0729 = 16373252096;
// N_GEN 1424 arfa.lst:1539 OBJECT 0000171773000000 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0730 = 273778476711936;
// N_GEN 1426 arfa.lst:1541 OBJECT 7620000466400000 [TESTED] N2 L:
// +КОМАР/ЧНЕР=000004 +extra 00000
static const long long W_0731 = 248764758258357;
// N_GEN 1428 arfa.lst:1543 OBJECT 7044001703071265 [PROVED]
static const long long W_0732 = 2336478987525;
// N_GEN 1430 arfa.lst:1545 OBJECT 0042000100002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0733 = 55250707959822;
// N_GEN 1432 arfa.lst:1547 OBJECT 1444001664450016 [PROVED]
static const long long W_0734 = 258333726613518;
// N_GEN 1434 arfa.lst:1549 OBJECT 7257200200420016 [TESTED] N2 L:
// -КОМАР/КОНТАФ=005776 +extra 00000
static const long long W_0735 = 622469018345;
// N_GEN 1436 arfa.lst:1551 OBJECT 0011035602671351 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0736 = 555443499009;
// N_GEN 1438 arfa.lst:1553 OBJECT 0010052300630001 [TESTED] N2 L:
// +КОМАР/КЛЮЧАР=000523 +extra 00000
static const long long W_0737 = 2336512562437;
// N_GEN 1440 arfa.lst:1555 OBJECT 0042000300052405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0738 = 2199273504769;
// N_GEN 1442 arfa.lst:1557 OBJECT 0040001672500001 [PROVED]
static const long long W_0739 = 55250727370753;
// N_GEN 1444 arfa.lst:1559 OBJECT 1444001776500001 [PROVED]
static const long long W_0740 = 264432560701440;
// N_GEN 1446 arfa.lst:1561 OBJECT 7410000066200000 [PROVED]
static const long long W_0741 = 263882806067199;
// N_GEN 1448 arfa.lst:1563 OBJECT 7400000072577777 [PROVED]
static const long long W_0742 = 262726988484611;
// N_GEN 1450 arfa.lst:1565 OBJECT 7357134464450003 [PROVED]
static const long long W_0743 = 2336680314118;
// N_GEN 1452 arfa.lst:1567 OBJECT 0042001500002406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0744 = 13687893590016;
// N_GEN 1454 arfa.lst:1569 OBJECT 0307136602200000 [PROVED]
static const long long W_0745 = 553997041664;
// N_GEN 1455 arfa.lst:1571 OBJECT 0010037463000000 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0746 = 555443499009;
// N_GEN 1457 arfa.lst:1573 OBJECT 0010052300630001 [TESTED] N2 L:
// +КОМАР/КЛЮЧАР=000523 +extra 00000
static const long long W_0747 = 2336478987525;
// N_GEN 1459 arfa.lst:1577 OBJECT 0042000100002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0748 = 2336680359173;
// N_GEN 1461 arfa.lst:1579 OBJECT 0042001500132405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 30000
static const long long W_0749 = 21542084611;
// N_GEN 1463 arfa.lst:1581 OBJECT 0000240400420003 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0750 = 365139460110;
// N_GEN 1465 arfa.lst:1583 OBJECT 0005240400400016 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0751 = 257835494686735;
// N_GEN 1467 arfa.lst:1585 OBJECT 7250000104440017 [PROVED]
static const long long W_0752 = 238594038988800;
// N_GEN 1469 arfa.lst:1587 OBJECT 6620000074100000 [PROVED]
static const long long W_0753 = 263882806067199;
// N_GEN 1471 arfa.lst:1589 OBJECT 7400000072577777 [PROVED]
static const long long W_0754 = 262727192477695;
// N_GEN 1473 arfa.lst:1591 OBJECT 7357136076577777 [PROVED]
static const long long W_0755 = 266356742299661;
// N_GEN 1475 arfa.lst:1593 OBJECT 7444000300420015 [PROVED]
static const long long W_0756 = 692261531900;
// N_GEN 1477 arfa.lst:1595 OBJECT 0012045600130374 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 20000
static const long long W_0757 = 21576089600;
// N_GEN 1479 arfa.lst:1597 OBJECT 0000240602200000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0758 = 257322748805120;
// N_GEN 1480 arfa.lst:1599 OBJECT 7240423702200000 [TESTED] N2 L:
// +КОМАР/АТАФ=004237 +extra 00000
static const long long W_0759 = 246840361186057;
// N_GEN 1481 arfa.lst:1601 OBJECT 7010000002671411 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФ
static const long long W_0760 = 622452241159;
// N_GEN 1483 arfa.lst:1603 OBJECT 0011035502671407 [TESTED] N2 L:
// +КОМАР/Е16=000355 +extra 10000
static const long long W_0761 = 256735981502463;
// N_GEN 1485 arfa.lst:1605 OBJECT 7230000076477777 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0762 = 279770007535615;
// N_GEN 1487 arfa.lst:1607 OBJECT 7747140772577777 [PROVED]
static const long long W_0763 = 257835524980736;
// N_GEN 1489 arfa.lst:1609 OBJECT 7250000270100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0764 = 623542011140;
// N_GEN 1491 arfa.lst:1611 OBJECT 0011045600002404 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0765 = 365156889345;
// N_GEN 1493 arfa.lst:1613 OBJECT 0005240502771401 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0766 = 571297805574;
// N_GEN 1495 arfa.lst:1615 OBJECT 0010240400132406 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0767 = 708736749870;
// N_GEN 1497 arfa.lst:1617 OBJECT 0012240400110456 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_0768 = 246977814069248;
// N_GEN 1499 arfa.lst:1619 OBJECT 7012000070000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0769 = 275977401725691;
// N_GEN 1501 arfa.lst:1621 OBJECT 7657777677571373 [PROVED]
static const long long W_0770 = 257835510301958;
// N_GEN 1503 arfa.lst:1623 OBJECT 7250000200102406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0771 = 622469051127;
// N_GEN 1505 arfa.lst:1625 OBJECT 0011035602771367 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0772 = 2336697132293;
// N_GEN 1507 arfa.lst:1627 OBJECT 0042001600122405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 20000
static const long long W_0773 = 13138154587398;
// N_GEN 1509 arfa.lst:1629 OBJECT 0277136702302406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0774 = 257835477529335;
// N_GEN 1511 arfa.lst:1631 OBJECT 7250000003071367 [PROVED]
static const long long W_0775 = 256735980453888;
// N_GEN 1513 arfa.lst:1633 OBJECT 7230000072500000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФ
static const long long W_0776 = 13687910367232;
// N_GEN 1515 arfa.lst:1635 OBJECT 0307136702200000 [PROVED]
static const long long W_0777 = 275426839234566;
// N_GEN 1516 arfa.lst:1637 OBJECT 7647771672404006 [TESTED] N2 L:
// -КОМАР/ЧКАНАЛ=000063 +literal 00001 +extra 00000
static const long long W_0778 = 246840360472878;
// N_GEN 1518 arfa.lst:1641 OBJECT 7010000000110456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0779 = 21541967109;
// N_GEN 1520 arfa.lst:1643 OBJECT 0000240400052405 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0780 = 13138573427972;
// N_GEN 1522 arfa.lst:1645 OBJECT 0277142000102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0781 = 777489786116;
// N_GEN 1524 arfa.lst:1647 OBJECT 0013240600122404 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 30000
static const long long W_0782 = 623556730880;
// N_GEN 1526 arfa.lst:1649 OBJECT 0011045670120000 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0783 = 246290605211648;
// N_GEN 1528 arfa.lst:1651 OBJECT 7000000002200000 [PROVED]
static const long long W_0784 = 257835510264586;
// N_GEN 1529 arfa.lst:1653 OBJECT 7250000177771412 [PROVED]
static const long long W_0785 = 571415322730;
// N_GEN 1531 arfa.lst:1655 OBJECT 0010241300360152 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0786 = 2199273439743;
// N_GEN 1533 arfa.lst:1657 OBJECT 0040001672300777 [TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0787 = 584199439393;
// N_GEN 1535 arfa.lst:1659 OBJECT 0010400500002041 [TESTED] N2 L:
// +КОМАР/АКТЛМЛ=004006 -literal 00001 +extra 00000
static const long long W_0788 = 555443499008;
// N_GEN 1537 arfa.lst:1661 OBJECT 0010052300630000 [TESTED] N2 L:
// +КОМАР/КЛЮЧАР=000523 +extra 00000
static const long long W_0789 = 549769183232;
// N_GEN 1539 arfa.lst:1663 OBJECT 0010000063000000 [PROVED]
static const long long W_0790 = 21541982464;
// N_GEN 1541 arfa.lst:1665 OBJECT 0000240400110400 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0791 = 105553116303576;
// N_GEN 1543 arfa.lst:1667 OBJECT 3000000000110330 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0792 = 12588991684608;
// N_GEN 1545 arfa.lst:1669 OBJECT 0267143230120000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0793 = 896916258816;
// N_GEN 1547 arfa.lst:1671 OBJECT 0015032430000000 [TESTED] N2 L:
// +КОМАР/Е41=000324 +extra 50000
static const long long W_0794 = 571297796376;
// N_GEN 1549 arfa.lst:1673 OBJECT 0010240400110430 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0795 = 105553133166632;
// N_GEN 1551 arfa.lst:1675 OBJECT 3000000100360050 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0796 = 9895621227376;
// N_GEN 1553 arfa.lst:1677 OBJECT 0220000077171560 [PROVED]
static const long long W_0797 = 262728706618375;
// N_GEN 1555 arfa.lst:1679 OBJECT 7357151316572007 [TESTED] N2 R:
// -КОМАР/КОНТАФ=005776 +КОМАР/LЗГТАФ=000004 +extra 00000
static const long long W_0798 = 2336516377593;
// N_GEN 1557 arfa.lst:1681 OBJECT 0042000316505771 [TESTED] N2 R:
// +КОМАР/КОНТАФ=005776 -КОМАР/LЗГТАФ=000004 +extra 00000
static const long long W_0799 = 622469018468;
// N_GEN 1559 arfa.lst:1683 OBJECT 0011035602671544 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0800 = 106102901240725;
// N_GEN 1561 arfa.lst:1685 OBJECT 3010000157171625 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0801 = 21541978683;
// N_GEN 1563 arfa.lst:1687 OBJECT 0000240400101073 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0802 = 623844130830;
// N_GEN 1565 arfa.lst:1689 OBJECT 0011050000400016 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0803 = 246844367097858;
// N_GEN 1567 arfa.lst:1691 OBJECT 7010035664150002 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 00000
static const long long W_0804 = 228698452165892;
// N_GEN 1569 arfa.lst:1693 OBJECT 6400000200102404 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0805 = 9895618081166;
// N_GEN 1571 arfa.lst:1695 OBJECT 0220000063170616 [PROVED]
static const long long W_0806 = 106102888980520;
// N_GEN 1573 arfa.lst:1697 OBJECT 3010000100360050 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0807 = 52776574711150;
// N_GEN 1575 arfa.lst:1699 OBJECT 1400000077172556 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0808 = 13139059733693;
// N_GEN 1577 arfa.lst:1701 OBJECT 0277145477172275 [PROVED]
static const long long W_0809 = 21565046784;
// N_GEN 1579 arfa.lst:1703 OBJECT 0000240530100000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0810 = 2063278843141;
// N_GEN 1581 arfa.lst:1707 OBJECT 0036014500122405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 20000
static const long long W_0811 = 623794451301;
// N_GEN 1583 arfa.lst:1709 OBJECT 0011047502771545 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_0812 = 229248207982877;
// N_GEN 1585 arfa.lst:1711 OBJECT 6410000200110435 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0813 = 53669914476544;
// N_GEN 1587 arfa.lst:1713 OBJECT 1415000014000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0814 = 229248224760107;
// N_GEN 1589 arfa.lst:1715 OBJECT 6410000300110453 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0815 = 52776588574725;
// N_GEN 1591 arfa.lst:1717 OBJECT 1400000164100005 [TESTED] N2 L:
// +КОМАР/СЧЭ70=000001 +extra 00000
static const long long W_0816 = 2062057209858;
// N_GEN 1593 arfa.lst:1719 OBJECT 0036003414000002 [TESTED] N2 R:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0817 = 229248358977835;
// N_GEN 1595 arfa.lst:1721 OBJECT 6410001300110453 [TESTED] N2 L:
// +КОМАР/ПОСЗОН=000013 +extra 00000
static const long long W_0818 = 53669948030978;
// N_GEN 1597 arfa.lst:1723 OBJECT 1415000214000002 [TESTED] N2 L:
// +КОМАР/ЧВН=000002 +extra 50000
static const long long W_0819 = 549758959619;
// N_GEN 1599 arfa.lst:1725 OBJECT 0010000014000003 [TESTED] N2 R:
// +КОМАР/СЛСЛ=000003 +extra 00000
static const long long W_0820 = 229248241537245;
// N_GEN 1601 arfa.lst:1727 OBJECT 6410000400110335 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0821 = 13139291701252;
// N_GEN 1603 arfa.lst:1729 OBJECT 0277147264100004 [TESTED] N2 R:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0822 = 622807011329;
// N_GEN 1605 arfa.lst:1731 OBJECT 0011040214150001 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_0823 = 52776561426446;
// N_GEN 1607 arfa.lst:1733 OBJECT 1400000014440016 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФ
static const long long W_0824 = 64321528397829;
// N_GEN 1609 arfa.lst:1735 OBJECT 1650000566400005 [TESTED] N2 L:
// +КОМАР/LЗГТАФ=000004 +literal 00001 +extra 00000
static const long long W_0825 = 13689269321728;
// N_GEN 1611 arfa.lst:1737 OBJECT 0307151002200000 [PROVED]
static const long long W_0826 = 229248241570182;
// N_GEN 1612 arfa.lst:1739 OBJECT 6410000400210606 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0827 = 899976851802;
// N_GEN 1614 arfa.lst:1741 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0828 = 248764727066624;
// N_GEN 1616 arfa.lst:1743 OBJECT 7044001514100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0829 = 9895621227753;
// N_GEN 1618 arfa.lst:1745 OBJECT 0220000077172351 [PROVED]
static const long long W_0830 = 244587161026560;
// N_GEN 1620 arfa.lst:1747 OBJECT 6747154266300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_0831 = 222651100577806;
// N_GEN 1622 arfa.lst:1749 OBJECT 6247777760440016 [PROVED]
static const long long W_0832 = 55319429051398;
// N_GEN 1624 arfa.lst:1751 OBJECT 1445001672572006 [TESTED] N2 R:
// -КОМАР/КОНТАФ=005776 +КОМАР/LЗГТАФ=000004 +extra 00000
static const long long W_0833 = 2336697127150;
// N_GEN 1626 arfa.lst:1753 OBJECT 0042001600110356 [TESTED] N2 R:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0834 = 12590246936590;
// N_GEN 1628 arfa.lst:1755 OBJECT 0267154514440016 [PROVED]
static const long long W_0835 = 231172517019661;
// N_GEN 1630 arfa.lst:1757 OBJECT 6444001360440015 [PROVED]
static const long long W_0836 = 194063805448192;
// N_GEN 1632 arfa.lst:1759 OBJECT 5410000014000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КПР
static const long long W_0837 = 64321459224577;
// N_GEN 1634 arfa.lst:1761 OBJECT 1650000156500001 [PROVED]
static const long long W_0838 = 223200857224004;
// N_GEN 1636 arfa.lst:1763 OBJECT 6257777763571504 [PROVED]
static const long long W_0839 = 240243361611780;
// N_GEN 1638 arfa.lst:1765 OBJECT 6650000416500004 [TESTED] N2 L:
// +КОМАР/LЗГТАФ=000004 +extra 00000
static const long long W_0840 = 2336695046144;
// N_GEN 1640 arfa.lst:1767 OBJECT 0042001570150000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0841 = 246290604654592;
// N_GEN 1642 arfa.lst:1771 OBJECT 7000000000100000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0842 = 52776558723072;
// N_GEN 1644 arfa.lst:1773 OBJECT 1400000002200000 [PROVED]
static const long long W_0843 = 2336703434752;
// N_GEN 1645 arfa.lst:1775 OBJECT 0042001630150000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0844 = 105553130979330;
// N_GEN 1647 arfa.lst:1777 OBJECT 3000000070100002 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0845 = 21542568993;
// N_GEN 1649 arfa.lst:1779 OBJECT 0000240402302041 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0846 = 257285738266624;
// N_GEN 1651 arfa.lst:1781 OBJECT 7240000102200000 [PROVED]
static const long long W_0847 = 256735965118466;
// N_GEN 1652 arfa.lst:1783 OBJECT 7230000000100002 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0848 = 708736749828;
// N_GEN 1654 arfa.lst:1785 OBJECT 0012240400110404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_0849 = 12589942243328;
// N_GEN 1656 arfa.lst:1787 OBJECT 0267152302200000 [PROVED]
static const long long W_0850 = 257835511083855;
// N_GEN 1657 arfa.lst:1789 OBJECT 7250000203071517 [PROVED]
static const long long W_0851 = 246840377250054;
// N_GEN 1659 arfa.lst:1791 OBJECT 7010000100110406 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0852 = 12590042318085;
// N_GEN 1661 arfa.lst:1793 OBJECT 0267153100002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0853 = 246977799426310;
// N_GEN 1663 arfa.lst:1795 OBJECT 7012000000110406 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0854 = 13139680724229;
// N_GEN 1665 arfa.lst:1797 OBJECT 0277152200102405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0855 = 105553147330561;
// N_GEN 1667 arfa.lst:1799 OBJECT 3000000166400001 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0856 = 13689588088832;
// N_GEN 1669 arfa.lst:1801 OBJECT 0307153302200000 [PROVED]
static const long long W_0857 = 106102872117510;
// N_GEN 1670 arfa.lst:1803 OBJECT 3010000000110406 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0858 = 105553147330560;
// N_GEN 1672 arfa.lst:1805 OBJECT 3000000166400000 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0859 = 115998492065792;
// N_GEN 1674 arfa.lst:1807 OBJECT 3230000072400000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0860 = 246840394035436;
// N_GEN 1676 arfa.lst:1809 OBJECT 7010000200130354 [TESTED] N2 L:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0861 = 246290652889088;
// N_GEN 1678 arfa.lst:1811 OBJECT 7000000270100000 [TESTED] N2 L:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0862 = 622435464032;
// N_GEN 1680 arfa.lst:1813 OBJECT 0011035402671540 [TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 10000
static const long long W_0863 = 240245438742528;
// N_GEN 1682 arfa.lst:1815 OBJECT 6650020002200000 [PROVED]
static const long long W_0864 = 2336680435736;
// N_GEN 1683 arfa.lst:1817 OBJECT 0042001500360030 [PROVED]
static const long long W_0865 = 897592328192;
// N_GEN 1685 arfa.lst:1819 OBJECT 0015037453000000 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 50000
static const long long W_0866 = 4449217159182;
// N_GEN 1687 arfa.lst:1821 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0867 = 260566589406988;
// N_GEN 1689 arfa.lst:1823 OBJECT 7317574300077414 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0868 = 239693535671149;
// N_GEN 1691 arfa.lst:1825 OBJECT 6640000003071555 [PROVED]
static const long long W_0869 = 105553136222208;
// N_GEN 1693 arfa.lst:1827 OBJECT 3000000114100000 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0870 = 9895617033108;
// N_GEN 1695 arfa.lst:1829 OBJECT 0220000057171624 [PROVED]
static const long long W_0871 = 21541978683;
// N_GEN 1697 arfa.lst:1831 OBJECT 0000240400101073 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0872 = 623844130830;
// N_GEN 1699 arfa.lst:1833 OBJECT 0011050000400016 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0873 = 229248222666990;
// N_GEN 1701 arfa.lst:1837 OBJECT 6410000270120356 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0874 = 228698452165892;
// N_GEN 1703 arfa.lst:1839 OBJECT 6400000200102404 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0875 = 9895618081166;
// N_GEN 1705 arfa.lst:1841 OBJECT 0220000063170616 [PROVED]
static const long long W_0876 = 115998507794432;
// N_GEN 1707 arfa.lst:1843 OBJECT 3230000166400000 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0877 = 549762105344;
// N_GEN 1709 arfa.lst:1845 OBJECT 0010000030000000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0878 = 105553136189440;
// N_GEN 1711 arfa.lst:1847 OBJECT 3000000114000000 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0879 = 189116000567296;
// N_GEN 1713 arfa.lst:1849 OBJECT 5300000002200000 [PROVED]
static const long long W_0880 = 21557282975;
// N_GEN 1714 arfa.lst:1851 OBJECT 0000240472404237 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0881 = 246840361186167;
// N_GEN 1716 arfa.lst:1853 OBJECT 7010000002671567 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФ
static const long long W_0882 = 622452274037;
// N_GEN 1718 arfa.lst:1855 OBJECT 0011035502771565 [TESTED] N2 L:
// +КОМАР/Е16=000355 +extra 10000
static const long long W_0883 = 246840360477956;
// N_GEN 1720 arfa.lst:1857 OBJECT 7010000000122404 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0884 = 622786707456;
// N_GEN 1722 arfa.lst:1859 OBJECT 0011040076600000 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0885 = 256735980453888;
// N_GEN 1724 arfa.lst:1861 OBJECT 7230000072500000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0886 = 13689957187584;
// N_GEN 1726 arfa.lst:1863 OBJECT 0307156102200000 [PROVED]
static const long long W_0887 = 257285737414656;
// N_GEN 1727 arfa.lst:1865 OBJECT 7240000077000000 [PROVED]
static const long long W_0888 = 21542568993;
// N_GEN 1729 arfa.lst:1867 OBJECT 0000240402302041 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0889 = 257285736526719;
// N_GEN 1731 arfa.lst:1869 OBJECT 7240000073471577 [PROVED]
static const long long W_0890 = 256735972065279;
// N_GEN 1733 arfa.lst:1871 OBJECT 7230000032477777 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0891 = 121442346303487;
// N_GEN 1735 arfa.lst:1873 OBJECT 3347157772277777 [PROVED]
static const long long W_0892 = 106102872122628;
// N_GEN 1737 arfa.lst:1875 OBJECT 3010000000122404 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0893 = 622871671681;
// N_GEN 1739 arfa.lst:1877 OBJECT 0011040602671601 [TESTED] N2 L:
// +КОМАР/Е48П43=000406 +extra 10000
static const long long W_0894 = 117647717888891;
// N_GEN 1741 arfa.lst:1879 OBJECT 3257777633571573 [PROVED]
static const long long W_0895 = 116548247879680;
// N_GEN 1743 arfa.lst:1881 OBJECT 3240000072400000 [PROVED]
static const long long W_0896 = 549772328960;
// N_GEN 1745 arfa.lst:1883 OBJECT 0010000077000000 [PROVED]
static const long long W_0897 = 117647733837838;
// N_GEN 1747 arfa.lst:1885 OBJECT 3257777730450016 [PROVED]
static const long long W_0898 = 246840376950784;
// N_GEN 1749 arfa.lst:1887 OBJECT 7010000077000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0899 = 133599236150418;
// N_GEN 1751 arfa.lst:1889 OBJECT 3630077700652222 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0900 = 2199255207989;
// N_GEN 1753 arfa.lst:1891 OBJECT 0040001564650065 [TESTED] N2 R:
// +БОЭК1/АРХМЛ=000065 +extra 50000
static const long long W_0901 = 35805900537856;
// N_GEN 1755 arfa.lst:1893 OBJECT 1011026576700000 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00030 +extra 10000
static const long long W_0902 = 2336495886401;
// N_GEN 1757 arfa.lst:1895 OBJECT 0042000200360101 [PROVED]
static const long long W_0903 = 21542569220;
// N_GEN 1759 arfa.lst:1897 OBJECT 0000240402302404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0904 = 9895618498589;
// N_GEN 1761 arfa.lst:1901 OBJECT 0220000064650035 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0905 = 21542084610;
// N_GEN 1763 arfa.lst:1903 OBJECT 0000240400420002 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0906 = 622703271998;
// N_GEN 1765 arfa.lst:1905 OBJECT 0011037400360076 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 10000
static const long long W_0907 = 21558756612;
// N_GEN 1767 arfa.lst:1907 OBJECT 0000240500102404 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0908 = 10466919309384;
// N_GEN 1769 arfa.lst:1909 OBJECT 0230240500360110 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0909 = 623793405952;
// N_GEN 1771 arfa.lst:1911 OBJECT 0011047477000000 [TESTED] N2 L:
// +КОМАР/Е4П1=000474 +extra 10000
static const long long W_0910 = 106240311070982;
// N_GEN 1773 arfa.lst:1913 OBJECT 3012000000110406 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0911 = 106240317325312;
// N_GEN 1775 arfa.lst:1915 OBJECT 3012000030000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0912 = 277076930789376;
// N_GEN 1777 arfa.lst:1917 OBJECT 7700000002200000 [PROVED]
static const long long W_0913 = 106240327848198;
// N_GEN 1778 arfa.lst:1919 OBJECT 3012000100110406 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 20000
static const long long W_0914 = 106240334102529;
// N_GEN 1780 arfa.lst:1921 OBJECT 3012000130000001 [TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 20000
static const long long W_0915 = 277076930789376;
// N_GEN 1782 arfa.lst:1923 OBJECT 7700000002200000 [PROVED]
static const long long W_0916 = 2063061286912;
// N_GEN 1783 arfa.lst:1925 OBJECT 0036013002200000 [PROVED]
static const long long W_0917 = 257772613074944;
// N_GEN 1784 arfa.lst:1927 OBJECT 7247053502200000 [PROVED]
static const long long W_0918 = 21541982523;
// N_GEN 1785 arfa.lst:1929 OBJECT 0000240400110473 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0919 = 1040741142592;
// N_GEN 1787 arfa.lst:1931 OBJECT 0017112100310100 [TESTED] N2 L:
// +КОМАР/ЧLКВА=001121 +extra 70000
static const long long W_0920 = 21558756612;
// N_GEN 1789 arfa.lst:1933 OBJECT 0000240500102404 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0921 = 2062741967165;
// N_GEN 1791 arfa.lst:1935 OBJECT 0036010500110475 [TESTED] N2 R:
// +КОМАР/В3=000475 +extra 10000
static const long long W_0922 = 1040757919808;
// N_GEN 1793 arfa.lst:1937 OBJECT 0017112200310100 [TESTED] N2 L:
// +КОМАР/ЧLСВЯЗ=001122 +extra 70000
static const long long W_0923 = 777473097741;
// N_GEN 1795 arfa.lst:1939 OBJECT 0013240500400015 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 30000
static const long long W_0924 = 240243693356292;
// N_GEN 1797 arfa.lst:1941 OBJECT 6650003000102404 [TESTED] N2 L:
// +КОМАР/ДГК=000030 +extra 00000
static const long long W_0925 = 2062255460742;
// N_GEN 1799 arfa.lst:1943 OBJECT 0036005000210606 [TESTED] N2 R:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0926 = 899978690560;
// N_GEN 1801 arfa.lst:1945 OBJECT 0015061272200000 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0927 = 9895618052096;
// N_GEN 1803 arfa.lst:1947 OBJECT 0220000063100000 [PROVED]
static const long long W_0928 = 21556658176;
// N_GEN 1805 arfa.lst:1949 OBJECT 0000240470100000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0929 = 697194025259;
// N_GEN 1807 arfa.lst:1951 OBJECT 0012112400110453 [TESTED] N2 L:
// +КОМАР/КЛГК=001124 +extra 20000
static const long long W_0930 = 12591317975040;
// N_GEN 1809 arfa.lst:1953 OBJECT 0267164502200000 [PROVED]
static const long long W_0931 = 4449217159182;
// N_GEN 1810 arfa.lst:1955 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0932 = 260566589406991;
// N_GEN 1812 arfa.lst:1957 OBJECT 7317574300077417 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0933 = 571312590861;
// N_GEN 1814 arfa.lst:1959 OBJECT 0010240470450015 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0934 = 206708186611712;
// N_GEN 1816 arfa.lst:1961 OBJECT 5700000002200000 [PROVED]
static const long long W_0935 = 257772562969494;
// N_GEN 1817 arfa.lst:1963 OBJECT 7247053203071626 [PROVED]
static const long long W_0936 = 21541982511;
// N_GEN 1819 arfa.lst:1967 OBJECT 0000240400110457 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0937 = 2199273504832;
// N_GEN 1821 arfa.lst:1969 OBJECT 0040001672500100 [TESTED] N2 R:
// +КОМАР/ДГК=000030 +КОМАР/LКВА=000050 +extra 00000
static const long long W_0938 = 2336697115908;
// N_GEN 1823 arfa.lst:1971 OBJECT 0042001600062404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 60000
static const long long W_0939 = 13141222785064;
// N_GEN 1825 arfa.lst:1973 OBJECT 0277165572500050 [TESTED] N2 R:
// +КОМАР/LКВА=000050 +extra 00000
static const long long W_0940 = 13690913488896;
// N_GEN 1827 arfa.lst:1975 OBJECT 0307165202200000 [PROVED]
static const long long W_0941 = 258384577953792;
// N_GEN 1828 arfa.lst:1977 OBJECT 7257773077000000 [TESTED] N2 L:
// -КОМАР/LКВА=000050 +extra 00000
static const long long W_0942 = 123715476062595;
// N_GEN 1830 arfa.lst:1979 OBJECT 3410230100200603 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0943 = 2063295631602;
// N_GEN 1832 arfa.lst:1981 OBJECT 0036014600150362 [TESTED] N2 R:
// +КОМАР/Е11=000362 +extra 50000
static const long long W_0944 = 21541978112;
// N_GEN 1834 arfa.lst:1983 OBJECT 0000240400100000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0945 = 21566096555;
// N_GEN 1836 arfa.lst:1985 OBJECT 0000240534102253 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0946 = 21592314185;
// N_GEN 1838 arfa.lst:1987 OBJECT 0000240700110511 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0947 = 777472967941;
// N_GEN 1840 arfa.lst:1989 OBJECT 0013240500002405 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 30000
static const long long W_0948 = 571348213840;
// N_GEN 1842 arfa.lst:1991 OBJECT 0010240700360120 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0949 = 13141291336965;
// N_GEN 1844 arfa.lst:1993 OBJECT 0277166200102405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0950 = 1105031454826;
// N_GEN 1846 arfa.lst:1995 OBJECT 0020051100360152 [TESTED] N2 L:
// +КОМАР/ООООВВ=000511 +extra 00000
static const long long W_0951 = 914911657984;
// N_GEN 1848 arfa.lst:1997 OBJECT 0015240477000000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0952 = 9895621227438;
// N_GEN 1850 arfa.lst:1999 OBJECT 0220000077171656 [PROVED]
static const long long W_0953 = 2199241392716;
// N_GEN 1852 arfa.lst:2001 OBJECT 0040001500101114 [TESTED] N2 R:
// +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
static const long long W_0954 = 9895618081114;
// N_GEN 1854 arfa.lst:2003 OBJECT 0220000063170532 [PROVED]
static const long long W_0955 = 248764690472973;
// N_GEN 1856 arfa.lst:2005 OBJECT 7044001300420015 [PROVED]
static const long long W_0956 = 2062674952204;
// N_GEN 1858 arfa.lst:2007 OBJECT 0036010100400014 [PROVED]
static const long long W_0957 = 1717987668928;
// N_GEN 1860 arfa.lst:2009 OBJECT 0031000002671700 [PROVED]
static const long long W_0958 = 203409663754240;
// N_GEN 1862 arfa.lst:2011 OBJECT 5620000060100000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮЧ
static const long long W_0959 = 623184183296;
// N_GEN 1864 arfa.lst:2013 OBJECT 0011043053000000 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0960 = 203409663754240;
// N_GEN 1866 arfa.lst:2015 OBJECT 5620000060100000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮЧ
static const long long W_0961 = 2063071969280;
// N_GEN 1868 arfa.lst:2017 OBJECT 0036013053000000 [PROVED]
static const long long W_0962 = 222651104425277;
// N_GEN 1870 arfa.lst:2019 OBJECT 6247777777172475 [PROVED]
static const long long W_0963 = 123715107020904;
// N_GEN 1872 arfa.lst:2021 OBJECT 3410225300360150 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0964 = 347742139347;
// N_GEN 1874 arfa.lst:2023 OBJECT 0005036702771723 [TESTED] N2 L:
// +КОМАР/Е6=000367 +extra 50000
static const long long W_0965 = 349033952211;
// N_GEN 1876 arfa.lst:2025 OBJECT 0005050402671723 [TESTED] N2 L:
// +КОМАР/В55=000504 +extra 50000
static const long long W_0966 = 275427661348859;
// N_GEN 1878 arfa.lst:2027 OBJECT 7647777772477773 [PROVED]
static const long long W_0967 = 169324798051499;
// N_GEN 1880 arfa.lst:2031 OBJECT 4640000034102253 [TESTED] N2 R:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0968 = 2062523827460;
// N_GEN 1882 arfa.lst:2033 OBJECT 0036007000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0969 = 1717986919685;
// N_GEN 1884 arfa.lst:2035 OBJECT 0031000000002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0970 = 692497118164;
// N_GEN 1886 arfa.lst:2037 OBJECT 0012047402671724 [TESTED] N2 L:
// +КОМАР/Е4П1=000474 +extra 20000
static const long long W_0971 = 174770054268165;
// N_GEN 1888 arfa.lst:2039 OBJECT 4757172300102405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0972 = 348983653328;
// N_GEN 1890 arfa.lst:2041 OBJECT 0005050102771720 [TESTED] N2 L:
// +КОМАР/В12=000501 +extra 50000
static const long long W_0973 = 571314557175;
// N_GEN 1892 arfa.lst:2043 OBJECT 0010240500050367 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0974 = 13141844971844;
// N_GEN 1894 arfa.lst:2045 OBJECT 0277172300050504 [TESTED] N2 R:
// +КОМАР/В55=000504 +extra 50000
static const long long W_0975 = 12592089726976;
// N_GEN 1896 arfa.lst:2047 OBJECT 0267172302200000 [PROVED]
static const long long W_0976 = 571313484744;
// N_GEN 1897 arfa.lst:2049 OBJECT 0010240473771710 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0977 = 257835450533057;
// N_GEN 1899 arfa.lst:2051 OBJECT 7247777634102301 [TESTED] N2 R:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0978 = 281422509899776;
// N_GEN 1901 arfa.lst:2053 OBJECT 7777171057000000 [PROVED]
static const long long W_0979 = 239693569224761;
// N_GEN 1903 arfa.lst:2055 OBJECT 6640000203070071 [PROVED]
static const long long W_0980 = 169324808270800;
// N_GEN 1905 arfa.lst:2057 OBJECT 4640000103071720 [PROVED]
static const long long W_0981 = 123712892342592;
// N_GEN 1907 arfa.lst:2059 OBJECT 3410204700110500 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0982 = 2199080961063;
// N_GEN 1909 arfa.lst:2061 OBJECT 0040000334102047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0983 = 622653568005;
// N_GEN 1911 arfa.lst:2063 OBJECT 0011037102672005 [TESTED] N2 L:
// +КОМАР/Е4=000371 +extra 10000
static const long long W_0984 = 169324790816771;
// N_GEN 1913 arfa.lst:2065 OBJECT 4640000000420003 [PROVED]
static const long long W_0985 = 12592223396090;
// N_GEN 1915 arfa.lst:2067 OBJECT 0267173300120372 [TESTED] N2 R:
// +КОМАР/Е3=000372 +extra 20000
static const long long W_0986 = 13141855043585;
// N_GEN 1917 arfa.lst:2069 OBJECT 0277172346400001 [PROVED]
static const long long W_0987 = 553630101638;
// N_GEN 1919 arfa.lst:2071 OBJECT 0010034673170206 [TESTED] N2 L:
// +КОМАР/ЕПОЛИМ=000346 +extra 00000
static const long long W_0988 = 63771685552128;
// N_GEN 1921 arfa.lst:2073 OBJECT 1640000052400000 [PROVED]
static const long long W_0989 = 205058126512128;
// N_GEN 1923 arfa.lst:2075 OBJECT 5647772062400000 [PROVED]
static const long long W_0990 = 555308711923;
// N_GEN 1925 arfa.lst:2077 OBJECT 0010051276477763 [TESTED] N2 L:
// +КОМАР/П017=000512 +extra 00000
static const long long W_0991 = 263904701707231;
// N_GEN 1927 arfa.lst:2079 OBJECT 7400243177771737 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +literal 00015 +extra 00000
static const long long W_0992 = 571448791296;
// N_GEN 1929 arfa.lst:2081 OBJECT 0010241500110400 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 00000
static const long long W_0993 = 21707227136;
// N_GEN 1931 arfa.lst:2083 OBJECT 0000241566400000 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 00000
static const long long W_0994 = 280323472291140;
// N_GEN 1933 arfa.lst:2085 OBJECT 7757174477172504 [PROVED]
static const long long W_0995 = 29137091297328;
// N_GEN 1935 arfa.lst:2087 OBJECT 0650000176400060 [PROVED]
static const long long W_0996 = 275977291728043;
// N_GEN 1937 arfa.lst:2089 OBJECT 7657777034102253 [TESTED] N2 R:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0997 = 265945448747319;
// N_GEN 1939 arfa.lst:2091 OBJECT 7436010000110467 [TESTED] N2 R:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_0998 = 174220701196354;
// N_GEN 1941 arfa.lst:2093 OBJECT 4747175300360102 [PROVED]
static const long long W_0999 = 2199258238976;
// N_GEN 1943 arfa.lst:2097 OBJECT 0040001600310000 [PROVED]
static const long long W_1000 = 2063379465480;
// N_GEN 1945 arfa.lst:2099 OBJECT 0036015300002410 [TESTED] N2 R:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_1001 = 246846065313032;
// N_GEN 1947 arfa.lst:2101 OBJECT 7010052402302410 [TESTED] N2 L:
// +КОМАР/ТАБISО=000524 +extra 00000
static const long long W_1002 = 2062926516535;
// N_GEN 1949 arfa.lst:2103 OBJECT 0036012000110467 [TESTED] N2 R:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_1003 = 2199273537437;
// N_GEN 1951 arfa.lst:2105 OBJECT 0040001672577635 [PROVED]
static const long long W_1004 = 262181494911994;
// N_GEN 1953 arfa.lst:2107 OBJECT 7347174267571772 [PROVED]
static const long long W_1005 = 257836951958521;
// N_GEN 1955 arfa.lst:2109 OBJECT 7250012773471771 [PROVED]
static const long long W_1006 = 258385214600189;
// N_GEN 1957 arfa.lst:2111 OBJECT 7257777673471775 [PROVED]
static const long long W_1007 = 258381204845568;
// N_GEN 1959 arfa.lst:2113 OBJECT 7257741773472000 [PROVED]
static const long long W_1008 = 257839401432064;
// N_GEN 1961 arfa.lst:2115 OBJECT 7250035173472000 [PROVED]
static const long long W_1009 = 205059064455232;
// N_GEN 1963 arfa.lst:2117 OBJECT 5650001054360100 [PROVED]
static const long long W_1010 = 21575532855;
// N_GEN 1965 arfa.lst:2119 OBJECT 0000240600100467 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_1011 = 195576715056396;
// N_GEN 1967 arfa.lst:2121 OBJECT 5436010050112414 [TESTED] N2 R:
// +КОМАР/ПОЛИМ=002414 +extra 10000
static const long long W_1012 = 176630731429126;
// N_GEN 1969 arfa.lst:2123 OBJECT 5012241400152406 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +extra 20000
static const long long W_1013 = 175943549121506;
// N_GEN 1971 arfa.lst:2125 OBJECT 5000241457571742 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +extra 00000
static const long long W_1014 = 187466761535440;
// N_GEN 1973 arfa.lst:2127 OBJECT 5250000156477720 [PROVED]
static const long long W_1015 = 2336630001986;
// N_GEN 1975 arfa.lst:2129 OBJECT 0042001200050502 [TESTED] N2 R:
// +КОМАР/В16=000502 +extra 50000
static const long long W_1016 = 12592089953250;
// N_GEN 1977 arfa.lst:2131 OBJECT 0267172303071742 [PROVED]
static const long long W_1017 = 240242888831970;
// N_GEN 1979 arfa.lst:2133 OBJECT 6647775003071742 [PROVED]
static const long long W_1018 = 240243371532352;
// N_GEN 1981 arfa.lst:2135 OBJECT 6650000464360100 [PROVED]
static const long long W_1019 = 915046139149;
// N_GEN 1983 arfa.lst:2137 OBJECT 0015241500002415 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 50000
static const long long W_1020 = 13691853012992;
// N_GEN 1985 arfa.lst:2139 OBJECT 0307174202200000 [PROVED]
static const long long W_1021 = 64321447141386;
// N_GEN 1986 arfa.lst:2141 OBJECT 1650000100420012 [PROVED]
static const long long W_1022 = 622703932406;
// N_GEN 1988 arfa.lst:2143 OBJECT 0011037402771766 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 10000
static const long long W_1023 = 187466750129142;
// N_GEN 1990 arfa.lst:2145 OBJECT 5250000103071766 [PROVED]
static const long long W_1024 = 28608978518336;
// N_GEN 1992 arfa.lst:2147 OBJECT 0640241400100500 [TESTED] N2 L:
// +КОМАР/ПОЛИМ=002414 +extra 00000
static const long long W_1025 = 123781619164199;
// N_GEN 1994 arfa.lst:2149 OBJECT 3411204734122047 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 10000
static const long long W_1026 = 123163136630787;
// N_GEN 1996 arfa.lst:2151 OBJECT 3400204700420003 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1027 = 760149496871;
// N_GEN 1998 arfa.lst:2153 OBJECT 0013037434152047 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_1028 = 123163137307654;
// N_GEN 2000 arfa.lst:2155 OBJECT 3400204703072006 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1029 = 68684080676863;
// N_GEN 2002 arfa.lst:2157 OBJECT 1747370216577777 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_1030 = 81363872838594;
// N_GEN 2004 arfa.lst:2161 OBJECT 2240000057171702 [PROVED]
static const long long W_1031 = 2062264759306;
// N_GEN 2006 arfa.lst:2163 OBJECT 0036005043572012 [PROVED]
static const long long W_1032 = 12595871405117;
// N_GEN 2008 arfa.lst:2165 OBJECT 0267226434152075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_1033 = 123163506180096;
// N_GEN 2010 arfa.lst:2167 OBJECT 3400207502200000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1034 = 12593078793391;
// N_GEN 2011 arfa.lst:2169 OBJECT 0267201577172257 [PROVED]
static const long long W_1035 = 123715476119592;
// N_GEN 2013 arfa.lst:2171 OBJECT 3410230100360050 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_1036 = 169823326467111;
// N_GEN 2015 arfa.lst:2173 OBJECT 4647202303072047 [PROVED]
static const long long W_1037 = 567499617319;
// N_GEN 2017 arfa.lst:2175 OBJECT 0010204147172047 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_1038 = 567489368322;
// N_GEN 2019 arfa.lst:2177 OBJECT 0010204100110402 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_1039 = 902876165159;
// N_GEN 2021 arfa.lst:2179 OBJECT 0015106747172047 [TESTED] N2 L:
// +КОМАР/ОБЩШ=001067 +extra 50000
static const long long W_1040 = 567489368325;
// N_GEN 2023 arfa.lst:2181 OBJECT 0010204100110405 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_1041 = 902859387943;
// N_GEN 2025 arfa.lst:2183 OBJECT 0015106647172047 [TESTED] N2 L:
// +КОМАР/ОБЩШИ=001066 +extra 50000
static const long long W_1042 = 559245227047;
// N_GEN 2027 arfa.lst:2185 OBJECT 0010106547172047 [TESTED] N2 L:
// +КОМАР/ОБЩШИФ=001065 +extra 00000
static const long long W_1043 = 553984488480;
// N_GEN 2029 arfa.lst:2187 OBJECT 0010037403072040 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_1044 = 68668393979903;
// N_GEN 2031 arfa.lst:2189 OBJECT 1747203316577777 [PROVED]
static const long long W_1045 = 81913634783234;
// N_GEN 2033 arfa.lst:2191 OBJECT 2250000106500002 [PROVED]
static const long long W_1046 = 123714006942847;
// N_GEN 2035 arfa.lst:2193 OBJECT 3410215134002177 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1047 = 9895617033154;
// N_GEN 2037 arfa.lst:2195 OBJECT 0220000057171702 [PROVED]
static const long long W_1048 = 229248174428440;
// N_GEN 2039 arfa.lst:2197 OBJECT 6410000000110430 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_1049 = 12593472210025;
// N_GEN 2041 arfa.lst:2199 OBJECT 0267204534002151 [TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1050 = 169823326467115;
// N_GEN 2043 arfa.lst:2201 OBJECT 4647202303072053 [PROVED]
static const long long W_1051 = 123714006942847;
// N_GEN 2045 arfa.lst:2203 OBJECT 3410215134002177 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1052 = 2062255460742;
// N_GEN 2047 arfa.lst:2205 OBJECT 0036005000210606 [TESTED] N2 R:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_1053 = 899970761833;
// N_GEN 2049 arfa.lst:2207 OBJECT 0015061234002151 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_1054 = 229248174428440;
// N_GEN 2051 arfa.lst:2209 OBJECT 6410000000110430 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_1055 = 13143238049792;
// N_GEN 2053 arfa.lst:2211 OBJECT 0277204602200000 [PROVED]
static const long long W_1056 = 21549319207;
// N_GEN 2054 arfa.lst:2213 OBJECT 0000240434102047 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1057 = 622653568036;
// N_GEN 2056 arfa.lst:2215 OBJECT 0011037102672044 [TESTED] N2 L:
// +КОМАР/Е4=000371 +extra 10000
static const long long W_1058 = 553614627791;
// N_GEN 2058 arfa.lst:2217 OBJECT 0010034600151717 [TESTED] N2 L:
// +КОМАР/ЕПОЛИМ=000346 +extra 00000
static const long long W_1059 = 16358375424;
// N_GEN 2060 arfa.lst:2219 OBJECT 0000171702200000 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_1060 = 571304837120;
// N_GEN 2061 arfa.lst:2221 OBJECT 0010240433000000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1061 = 555075007520;
// N_GEN 2063 arfa.lst:2223 OBJECT 0010047503072040 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 00000
static const long long W_1062 = 553967711264;
// N_GEN 2065 arfa.lst:2227 OBJECT 0010037303072040 [TESTED] N2 L:
// +КОМАР/Е2=000373 +extra 00000
static const long long W_1063 = 2063060698372;
// N_GEN 2067 arfa.lst:2229 OBJECT 0036013000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1064 = 123715476033792;
// N_GEN 2069 arfa.lst:2231 OBJECT 3410230100110400 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_1065 = 914902484161;
// N_GEN 2071 arfa.lst:2233 OBJECT 0015240434002301 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1066 = 9895615984568;
// N_GEN 2073 arfa.lst:2235 OBJECT 0220000053171670 [PROVED]
static const long long W_1067 = 21541978112;
// N_GEN 2075 arfa.lst:2237 OBJECT 0000240400100000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1068 = 123163874723076;
// N_GEN 2077 arfa.lst:2239 OBJECT 3400212300102404 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1069 = 170424309646441;
// N_GEN 2079 arfa.lst:2241 OBJECT 4660000034002151 [TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1070 = 187466711364519;
// N_GEN 2081 arfa.lst:2243 OBJECT 5247777657171647 [PROVED]
static const long long W_1071 = 229248181785683;
// N_GEN 2083 arfa.lst:2245 OBJECT 6410000034152123 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_1072 = 12593833767996;
// N_GEN 2085 arfa.lst:2247 OBJECT 0267207277172074 [PROVED]
static const long long W_1073 = 13143515264020;
// N_GEN 2087 arfa.lst:2249 OBJECT 0277206643572024 [PROVED]
static const long long W_1074 = 123713261441304;
// N_GEN 2089 arfa.lst:2251 OBJECT 3410207500110430 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1075 = 123163519254530;
// N_GEN 2091 arfa.lst:2253 OBJECT 3400207564100002 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1076 = 622777652285;
// N_GEN 2093 arfa.lst:2255 OBJECT 0011040034152075 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_1077 = 123163506406420;
// N_GEN 2095 arfa.lst:2257 OBJECT 3400207503072024 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1078 = 123713999646967;
// N_GEN 2097 arfa.lst:2259 OBJECT 3410215100130367 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1079 = 123164258107405;
// N_GEN 2099 arfa.lst:2261 OBJECT 3400215166500015 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1080 = 193463309074432;
// N_GEN 2101 arfa.lst:2263 OBJECT 5377205764100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ГК
static const long long W_1081 = 623173727277;
// N_GEN 2103 arfa.lst:2265 OBJECT 0011043003072055 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_1082 = 123714006942803;
// N_GEN 2105 arfa.lst:2267 OBJECT 3410215134002123 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1083 = 13693262299136;
// N_GEN 2107 arfa.lst:2269 OBJECT 0307206602200000 [PROVED]
static const long long W_1084 = 123715120570368;
// N_GEN 2108 arfa.lst:2271 OBJECT 3410225364120000 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_1085 = 276527181759681;
// N_GEN 2110 arfa.lst:2273 OBJECT 7670000034102301 [TESTED] N2 R:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_1086 = 229385613381888;
// N_GEN 2112 arfa.lst:2275 OBJECT 6412000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_1087 = 273778400460800;
// N_GEN 2114 arfa.lst:2277 OBJECT 7620000023500000 [PROVED]
static const long long W_1088 = 276527181759681;
// N_GEN 2116 arfa.lst:2279 OBJECT 7670000034102301 [TESTED] N2 R:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_1089 = 2062269063170;
// N_GEN 2118 arfa.lst:2281 OBJECT 0036005064120002 [TESTED] N2 R:
// +КОМАР/ХОЗ=000002 +extra 20000
static const long long W_1090 = 622786772992;
// N_GEN 2120 arfa.lst:2283 OBJECT 0011040077000000 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_1091 = 123714368741758;
// N_GEN 2122 arfa.lst:2285 OBJECT 3410217700120576 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1092 = 623677010899;
// N_GEN 2124 arfa.lst:2287 OBJECT 0011046602771723 [TESTED] N2 L:
// +КОМАР/Е9П1=000466 +extra 10000
static const long long W_1093 = 123714368737499;
// N_GEN 2126 arfa.lst:2291 OBJECT 3410217700110333 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1094 = 12592096511103;
// N_GEN 2128 arfa.lst:2293 OBJECT 0267172334102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1095 = 2062809075992;
// N_GEN 2130 arfa.lst:2295 OBJECT 0036011100110430 [TESTED] N2 R:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_1096 = 21542068264;
// N_GEN 2132 arfa.lst:2297 OBJECT 0000240400360050 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1097 = 123164613025807;
// N_GEN 2134 arfa.lst:2299 OBJECT 3400217700420017 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1098 = 124057973425279;
// N_GEN 2136 arfa.lst:2301 OBJECT 3415217734002177 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_1099 = 571297882181;
// N_GEN 2138 arfa.lst:2303 OBJECT 0010240400360105 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1100 = 623793709373;
// N_GEN 2140 arfa.lst:2305 OBJECT 0011047500120475 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_1101 = 12592089171204;
// N_GEN 2142 arfa.lst:2307 OBJECT 0267172300102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1102 = 623760138563;
// N_GEN 2144 arfa.lst:2309 OBJECT 0011047300060503 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_1103 = 13141844985092;
// N_GEN 2146 arfa.lst:2311 OBJECT 0277172300102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1104 = 2062792282429;
// N_GEN 2148 arfa.lst:2313 OBJECT 0036011000050475 [TESTED] N2 R:
// +КОМАР/В3=000475 +extra 50000
static const long long W_1105 = 13141852324991;
// N_GEN 2150 arfa.lst:2315 OBJECT 0277172334102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1106 = 2062557483008;
// N_GEN 2152 arfa.lst:2317 OBJECT 0036007200310000 [PROVED]
static const long long W_1107 = 13141844984414;
// N_GEN 2154 arfa.lst:2319 OBJECT 0277172300101136 [TESTED] N2 R:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_1108 = 9895618081114;
// N_GEN 2156 arfa.lst:2321 OBJECT 0220000063170532 [PROVED]
static const long long W_1109 = 123714368823392;
// N_GEN 2158 arfa.lst:2323 OBJECT 3410217700360140 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1110 = 2199256190989;
// N_GEN 2160 arfa.lst:2325 OBJECT 0040001570450015 [PROVED]
static const long long W_1111 = 229248174432852;
// N_GEN 2162 arfa.lst:2327 OBJECT 6410000000121124 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ККУС
static const long long W_1112 = 623492462534;
// N_GEN 2164 arfa.lst:2329 OBJECT 0011045302773706 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_1113 = 229248174428418;
// N_GEN 2166 arfa.lst:2331 OBJECT 6410000000110402 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ККУС
static const long long W_1114 = 21549319295;
// N_GEN 2168 arfa.lst:2333 OBJECT 0000240434102177 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1115 = 623072302340;
// N_GEN 2170 arfa.lst:2335 OBJECT 0011042200152404 [TESTED] N2 L:
// +КОМАР/Е32П1=000422 +extra 10000
static const long long W_1116 = 123164613009496;
// N_GEN 2172 arfa.lst:2337 OBJECT 3400217700360130 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1117 = 9895617033127;
// N_GEN 2174 arfa.lst:2339 OBJECT 0220000057171647 [PROVED]
static const long long W_1118 = 133609974136832;
// N_GEN 2176 arfa.lst:2341 OBJECT 3630217703000000 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1119 = 21558362111;
// N_GEN 2178 arfa.lst:2343 OBJECT 0000240476477777 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1120 = 257286135775106;
// N_GEN 2180 arfa.lst:2345 OBJECT 7240003056477602 [PROVED]
static const long long W_1121 = 240243438157819;
// N_GEN 2182 arfa.lst:2347 OBJECT 6650001062477773 [PROVED]
static const long long W_1122 = 221001934733312;
// N_GEN 2184 arfa.lst:2349 OBJECT 6220000564100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КВВОД
static const long long W_1123 = 248353262707972;
// N_GEN 2186 arfa.lst:2351 OBJECT 7036010000122404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_1124 = 628391408747;
// N_GEN 2188 arfa.lst:2353 OBJECT 0011111702772153 [TESTED] N2 L:
// +КОМАР/МАССС=001117 +extra 10000
static const long long W_1125 = 553594191877;
// N_GEN 2190 arfa.lst:2357 OBJECT 0010034462200005 [TESTED] N2 L:
// +КОМАР/Е25=000344 +extra 00000
static const long long W_1126 = 221001937387522;
// N_GEN 2192 arfa.lst:2359 OBJECT 6220000576200002 [PROVED]
static const long long W_1127 = 2062658045189;
// N_GEN 2194 arfa.lst:2361 OBJECT 0036010000002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1128 = 229591883871338;
// N_GEN 2196 arfa.lst:2363 OBJECT 6415000653472152 [TESTED] N2 L:
// +КОМАР/ШКОВВ=000006 +extra 50000
static const long long W_1129 = 708754079744;
// N_GEN 2198 arfa.lst:2365 OBJECT 0012240502200000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 20000
static const long long W_1130 = 228698519830528;
// N_GEN 2199 arfa.lst:2367 OBJECT 6400000602200000 [TESTED] N2 L:
// +КОМАР/ШКОВВ=000006 +extra 00000
static const long long W_1131 = 228648535716961;
// N_GEN 2200 arfa.lst:2369 OBJECT 6377214257772141 [PROVED]
static const long long W_1132 = 240776013053826;
// N_GEN 2202 arfa.lst:2371 OBJECT 6657601056477602 [PROVED]
static const long long W_1133 = 257285737673825;
// N_GEN 2204 arfa.lst:2373 OBJECT 7240000077772141 [PROVED]
static const long long W_1134 = 171523814522880;
// N_GEN 2206 arfa.lst:2375 OBJECT 4700000002200000 [PROVED]
static const long long W_1135 = 257835426414592;
// N_GEN 2207 arfa.lst:2377 OBJECT 7247777500100000 [PROVED]
static const long long W_1136 = 246312229401712;
// N_GEN 2209 arfa.lst:2379 OBJECT 7000241073772160 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +literal 00003 +extra 00000
static const long long W_1137 = 240243425026061;
// N_GEN 2211 arfa.lst:2381 OBJECT 6650001000420015 [PROVED]
static const long long W_1138 = 623675899904;
// N_GEN 2213 arfa.lst:2383 OBJECT 0011046576600000 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1139 = 229248275108147;
// N_GEN 2215 arfa.lst:2385 OBJECT 6410000600150463 [TESTED] N2 L:
// +КОМАР/ШКОВВ=000006 +extra 00000
static const long long W_1140 = 692346156145;
// N_GEN 2217 arfa.lst:2387 OBJECT 0012046302772161 [TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 20000
static const long long W_1141 = 2336680435784;
// N_GEN 2219 arfa.lst:2389 OBJECT 0042001500360110 [PROVED]
static const long long W_1142 = 623793799182;
// N_GEN 2221 arfa.lst:2391 OBJECT 0011047500400016 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_1143 = 2336680435779;
// N_GEN 2223 arfa.lst:2393 OBJECT 0042001500360103 [PROVED]
static const long long W_1144 = 623760114948;
// N_GEN 2225 arfa.lst:2395 OBJECT 0011047300002404 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_1145 = 10466902442189;
// N_GEN 2227 arfa.lst:2397 OBJECT 0230240400100315 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1146 = 247205531223301;
// N_GEN 2229 arfa.lst:2399 OBJECT 7015240570002405 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_1147 = 13694252154880;
// N_GEN 2231 arfa.lst:2401 OBJECT 0307216102200000 [PROVED]
static const long long W_1148 = 229248224760107;
// N_GEN 2232 arfa.lst:2403 OBJECT 6410000300110453 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1149 = 13144744919060;
// N_GEN 2234 arfa.lst:2405 OBJECT 0277217766400024 [PROVED]
static const long long W_1150 = 206708186611712;
// N_GEN 2236 arfa.lst:2407 OBJECT 5700000002200000 [PROVED]
static const long long W_1151 = 229248258314547;
// N_GEN 2237 arfa.lst:2409 OBJECT 6410000500110463 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1152 = 13145180504074;
// N_GEN 2239 arfa.lst:2411 OBJECT 0277223164100012 [TESTED] N2 R:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_1153 = 622435497108;
// N_GEN 2241 arfa.lst:2413 OBJECT 0011035402772224 [TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 10000
static const long long W_1154 = 229248342216940;
// N_GEN 2243 arfa.lst:2415 OBJECT 6410001200150354 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_1155 = 897295884523;
// N_GEN 2245 arfa.lst:2417 OBJECT 0015035300120353 [TESTED] N2 L:
// +КОМАР/Е18=000353 +extra 50000
static const long long W_1156 = 228698593723541;
// N_GEN 2247 arfa.lst:2421 OBJECT 6400001234102225 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_1157 = 9895618081169;
// N_GEN 2249 arfa.lst:2423 OBJECT 0220000063170621 [PROVED]
static const long long W_1158 = 559885906269;
// N_GEN 2251 arfa.lst:2425 OBJECT 0010113363170535 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_1159 = 10130325509;
// N_GEN 2253 arfa.lst:2427 OBJECT 0000113364100005 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_1160 = 2062255392004;
// N_GEN 2255 arfa.lst:2429 OBJECT 0036005000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1161 = 257835560238765;
// N_GEN 2257 arfa.lst:2431 OBJECT 7250000476477255 [TESTED] N2 L:
// +КОМАР/НВТ=000004 +extra 00000
static const long long W_1162 = 246840360477956;
// N_GEN 2259 arfa.lst:2433 OBJECT 7010000000122404 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_1163 = 622838117519;
// N_GEN 2261 arfa.lst:2435 OBJECT 0011040402672217 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_1164 = 257835543819402;
// N_GEN 2263 arfa.lst:2437 OBJECT 7250000377772212 [TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_1165 = 4449217159182;
// N_GEN 2265 arfa.lst:2439 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1166 = 260566589406994;
// N_GEN 2267 arfa.lst:2441 OBJECT 7317574300077422 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1167 = 246840360472797;
// N_GEN 2269 arfa.lst:2443 OBJECT 7010000000110335 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_1168 = 13145066209501;
// N_GEN 2271 arfa.lst:2445 OBJECT 0277222300100335 [TESTED] N2 R:
// +КОМАР/Е32=000335 +extra 00000
static const long long W_1169 = 247183972499456;
// N_GEN 2273 arfa.lst:2447 OBJECT 7015000070000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_1170 = 559885906321;
// N_GEN 2275 arfa.lst:2449 OBJECT 0010113363170621 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_1171 = 559885906393;
// N_GEN 2277 arfa.lst:2451 OBJECT 0010113363170731 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_1172 = 229248258400332;
// N_GEN 2279 arfa.lst:2453 OBJECT 6410000500360114 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1173 = 222101718073416;
// N_GEN 2281 arfa.lst:2455 OBJECT 6240002600500110 [PROVED]
static const long long W_1174 = 12595390709770;
// N_GEN 2283 arfa.lst:2457 OBJECT 0267222762400012 [PROVED]
static const long long W_1175 = 229248258400332;
// N_GEN 2285 arfa.lst:2459 OBJECT 6410000500360114 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1176 = 213580352615584;
// N_GEN 2287 arfa.lst:2461 OBJECT 6044001503072240 [PROVED]
static const long long W_1177 = 229248342200555;
// N_GEN 2289 arfa.lst:2463 OBJECT 6410001200110353 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_1178 = 12595525361674;
// N_GEN 2291 arfa.lst:2465 OBJECT 0267223764120012 [TESTED] N2 R:
// +КОМАР/ДАТЫ=000012 +extra 20000
static const long long W_1179 = 228698586382623;
// N_GEN 2293 arfa.lst:2467 OBJECT 6400001200100437 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_1180 = 229316957872131;
// N_GEN 2295 arfa.lst:2469 OBJECT 6411000364120003 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 10000
static const long long W_1181 = 228698476283029;
// N_GEN 2297 arfa.lst:2471 OBJECT 6400000334102225 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1182 = 9895618081169;
// N_GEN 2299 arfa.lst:2473 OBJECT 0220000063170621 [PROVED]
static const long long W_1183 = 229248272564224;
// N_GEN 2301 arfa.lst:2475 OBJECT 6410000566400000 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1184 = 623638216704;
// N_GEN 2303 arfa.lst:2477 OBJECT 0011046357000000 [TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 10000
static const long long W_1185 = 567489368320;
// N_GEN 2305 arfa.lst:2479 OBJECT 0010204100110400 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_1186 = 276527182348799;
// N_GEN 2307 arfa.lst:2481 OBJECT 7670000036300777 [TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1187 = 9895604868242;
// N_GEN 2309 arfa.lst:2483 OBJECT 0220000000652222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
static const long long W_1188 = 2199273033791;
// N_GEN 2311 arfa.lst:2487 OBJECT 0040001670650077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 50000
static const long long W_1189 = 622770312225;
// N_GEN 2313 arfa.lst:2489 OBJECT 0011040000152041 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_1190 = 17741480447;
// N_GEN 2315 arfa.lst:2491 OBJECT 0000204136300777 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_1191 = 34460139520;
// N_GEN 2317 arfa.lst:2493 OBJECT 0000400577000000 [TESTED] N2 L:
// +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
static const long long W_1192 = 1173767631179;
// N_GEN 2319 arfa.lst:2495 OBJECT 0021051200130513 [TESTED] N2 L:
// +КОМАР/П017=000512 +extra 10000
static const long long W_1193 = 624045327622;
// N_GEN 2321 arfa.lst:2497 OBJECT 0011051400002406 [TESTED] N2 L:
// +КОМАР/П200=000514 +extra 10000
static const long long W_1194 = 2062674875654;
// N_GEN 2323 arfa.lst:2499 OBJECT 0036010100152406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 50000
static const long long W_1195 = 21575622722;
// N_GEN 2325 arfa.lst:2501 OBJECT 0000240600360102 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_1196 = 914928820292;
// N_GEN 2327 arfa.lst:2503 OBJECT 0015240600360104 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 50000
static const long long W_1197 = 691439468874;
// N_GEN 2329 arfa.lst:2505 OBJECT 0012037500200512 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_1198 = 21590966272;
// N_GEN 2331 arfa.lst:2507 OBJECT 0000240673000000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_1199 = 21541982464;
// N_GEN 2333 arfa.lst:2509 OBJECT 0000240400110400 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1200 = 12595879539880;
// N_GEN 2335 arfa.lst:2511 OBJECT 0267226473172250 [PROVED]
static const long long W_1201 = 691489735942;
// N_GEN 2337 arfa.lst:2513 OBJECT 0012040000002406 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 20000
static const long long W_1202 = 571297800581;
// N_GEN 2339 arfa.lst:2515 OBJECT 0010240400120605 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1203 = 640067239936;
// N_GEN 2341 arfa.lst:2517 OBJECT 0011240676600000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 10000
static const long long W_1204 = 239693619556409;
// N_GEN 2343 arfa.lst:2519 OBJECT 6640000503070071 [PROVED]
static const long long W_1205 = 21557474472;
// N_GEN 2345 arfa.lst:2521 OBJECT 0000240473172250 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1206 = 571314578692;
// N_GEN 2347 arfa.lst:2523 OBJECT 0010240500122404 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1207 = 640067305472;
// N_GEN 2349 arfa.lst:2525 OBJECT 0011240677000000 [TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 10000
static const long long W_1208 = 21557474472;
// N_GEN 2351 arfa.lst:2527 OBJECT 0000240473172250 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1209 = 21592311045;
// N_GEN 2353 arfa.lst:2529 OBJECT 0000240700102405 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_1210 = 9895620179112;
// N_GEN 2355 arfa.lst:2531 OBJECT 0220000073172250 [PROVED]
static const long long W_1211 = 640067568902;
// N_GEN 2357 arfa.lst:2533 OBJECT 0011240700002406 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 10000
static const long long W_1212 = 13695409782784;
// N_GEN 2359 arfa.lst:2535 OBJECT 0307226602200000 [PROVED]
static const long long W_1213 = 567489332485;
// N_GEN 2360 arfa.lst:2537 OBJECT 0010204100002405 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_1214 = 2336713868551;
// N_GEN 2362 arfa.lst:2539 OBJECT 0042001700002407 [TESTED] N2 R:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_1215 = 2336613326897;
// N_GEN 2364 arfa.lst:2541 OBJECT 0042001100360061 [PROVED]
static const long long W_1216 = 914945475847;
// N_GEN 2366 arfa.lst:2543 OBJECT 0015240700002407 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 50000
static const long long W_1217 = 2336663658530;
// N_GEN 2368 arfa.lst:2545 OBJECT 0042001400360042 [PROVED]
static const long long W_1218 = 914945475847;
// N_GEN 2370 arfa.lst:2547 OBJECT 0015240700002407 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 50000
static const long long W_1219 = 229248224523445;
// N_GEN 2372 arfa.lst:2551 OBJECT 6410000277172265 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_1220 = 12596464484350;
// N_GEN 2374 arfa.lst:2553 OBJECT 0267232762477776 [PROVED]
static const long long W_1221 = 169325193920512;
// N_GEN 2376 arfa.lst:2555 OBJECT 4640003002200000 [PROVED]
static const long long W_1222 = 567489332485;
// N_GEN 2377 arfa.lst:2557 OBJECT 0010204100002405 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_1223 = 238594136506370;
// N_GEN 2379 arfa.lst:2559 OBJECT 6620000660100002 [TESTED] N2 L:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_1224 = 160391946368181;
// N_GEN 2381 arfa.lst:2561 OBJECT 4436005077172265 [PROVED]
static const long long W_1225 = 170423900402893;
// N_GEN 2383 arfa.lst:2563 OBJECT 4657775002672315 [PROVED]
static const long long W_1226 = 174224385376280;
// N_GEN 2385 arfa.lst:2565 OBJECT 4747230646400030 [PROVED]
static const long long W_1227 = 228650214522882;
// N_GEN 2387 arfa.lst:2567 OBJECT 6377230664100002 [TESTED] N2 R:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_1228 = 2062893741265;
// N_GEN 2389 arfa.lst:2569 OBJECT 0036011603072321 [PROVED]
static const long long W_1229 = 2336663576829;
// N_GEN 2391 arfa.lst:2571 OBJECT 0042001400120375 [TESTED] N2 R:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_1230 = 2062624620556;
// N_GEN 2393 arfa.lst:2573 OBJECT 0036007600400014 [PROVED]
static const long long W_1231 = 174774312140802;
// N_GEN 2395 arfa.lst:2575 OBJECT 4757232062500002 [PROVED]
static const long long W_1232 = 229248254206020;
// N_GEN 2397 arfa.lst:2577 OBJECT 6410000460360104 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_1233 = 623794257920;
// N_GEN 2399 arfa.lst:2579 OBJECT 0011047502200000 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_1234 = 21541979399;
// N_GEN 2400 arfa.lst:2581 OBJECT 0000240400102407 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1235 = 2062909833225;
// N_GEN 2402 arfa.lst:2583 OBJECT 0036011700400011 [PROVED]
static const long long W_1236 = 2062909833228;
// N_GEN 2404 arfa.lst:2585 OBJECT 0036011700400014 [PROVED]
static const long long W_1237 = 571298349056;
// N_GEN 2406 arfa.lst:2587 OBJECT 0010240402200000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1238 = 10466953527296;
// N_GEN 2407 arfa.lst:2589 OBJECT 0230240703000000 [TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_1239 = 555125339346;
// N_GEN 2409 arfa.lst:2591 OBJECT 0010050003072322 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 00000
static const long long W_1240 = 9895621227709;
// N_GEN 2411 arfa.lst:2593 OBJECT 0220000077172275 [PROVED]
static const long long W_1241 = 692564260152;
// N_GEN 2413 arfa.lst:2595 OBJECT 0012050002772470 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 20000
static const long long W_1242 = 692564066304;
// N_GEN 2415 arfa.lst:2597 OBJECT 0012050002200000 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 20000
static const long long W_1243 = 12598078604548;
// N_GEN 2416 arfa.lst:2599 OBJECT 0267247000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1244 = 123712892342513;
// N_GEN 2418 arfa.lst:2601 OBJECT 3410204700110361 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1245 = 12596701429772;
// N_GEN 2420 arfa.lst:2603 OBJECT 0267234572400014 [PROVED]
static const long long W_1246 = 194063867437120;
// N_GEN 2422 arfa.lst:2605 OBJECT 5410000370360100 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1247 = 623014248448;
// N_GEN 2424 arfa.lst:2607 OBJECT 0011041642600000 [TESTED] N2 L:
// +КОМАР/Е36П25=000416 +extra 10000
static const long long W_1248 = 123850331296014;
// N_GEN 2426 arfa.lst:2609 OBJECT 3412204700110416 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 20000
static const long long W_1249 = 152832123634727;
// N_GEN 2428 arfa.lst:2611 OBJECT 4260000034102047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1250 = 623019425817;
// N_GEN 2430 arfa.lst:2613 OBJECT 0011041666400031 [TESTED] N2 L:
// +КОМАР/Е36П25=000416 +extra 10000
static const long long W_1251 = 12576621133824;
// N_GEN 2432 arfa.lst:2617 OBJECT 0267007102200000 [PROVED]
static const long long W_1252 = 239969235660864;
// N_GEN 2433 arfa.lst:2619 OBJECT 6644006103070100 [PROVED]
static const long long W_1253 = 571297796347;
// N_GEN 2435 arfa.lst:2621 OBJECT 0010240400110373 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1254 = 12598093938688;
// N_GEN 2437 arfa.lst:2623 OBJECT 0267247072400000 [PROVED]
static const long long W_1255 = 13696080871424;
// N_GEN 2439 arfa.lst:2625 OBJECT 0307233602200000 [PROVED]
static const long long W_1256 = 275379798176957;
// N_GEN 2440 arfa.lst:2627 OBJECT 7647233303072275 [PROVED]
static const long long W_1257 = 21556264962;
// N_GEN 2442 arfa.lst:2629 OBJECT 0000240466500002 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1258 = 229248175142127;
// N_GEN 2444 arfa.lst:2631 OBJECT 6410000002672357 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_1259 = 708736749824;
// N_GEN 2446 arfa.lst:2633 OBJECT 0012240400110400 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_1260 = 275977432825856;
// N_GEN 2448 arfa.lst:2635 OBJECT 7660000066300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_1261 = 240243290808333;
// N_GEN 2450 arfa.lst:2637 OBJECT 6650000000420015 [PROVED]
static const long long W_1262 = 623660233962;
// N_GEN 2452 arfa.lst:2639 OBJECT 0011046502772352 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1263 = 239693551370240;
// N_GEN 2454 arfa.lst:2641 OBJECT 6640000077000000 [PROVED]
static const long long W_1264 = 90023588267268;
// N_GEN 2456 arfa.lst:2643 OBJECT 2436010000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1265 = 554458800192;
// N_GEN 2458 arfa.lst:2645 OBJECT 0010043024360100 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 00000
static const long long W_1266 = 70987223703552;
// N_GEN 2460 arfa.lst:2647 OBJECT 2011000020120000 [PROVED]
static const long long W_1267 = 914899337216;
// N_GEN 2462 arfa.lst:2649 OBJECT 0015240420000000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1268 = 99506221285376;
// N_GEN 2464 arfa.lst:2651 OBJECT 2650003076200000 [PROVED]
static const long long W_1269 = 103354098941928;
// N_GEN 2466 arfa.lst:2653 OBJECT 2740000026477750 [PROVED]
static const long long W_1270 = 13696567410688;
// N_GEN 2468 arfa.lst:2655 OBJECT 0307237302200000 [PROVED]
static const long long W_1271 = 70918505357376;
// N_GEN 2469 arfa.lst:2657 OBJECT 2010000024360100 [PROVED]
static const long long W_1272 = 623178874856;
// N_GEN 2471 arfa.lst:2659 OBJECT 0011043026577750 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_1273 = 273778401476608;
// N_GEN 2473 arfa.lst:2661 OBJECT 7620000027400000 [PROVED]
static const long long W_1274 = 98956449742848;
// N_GEN 2475 arfa.lst:2663 OBJECT 2640003002200000 [PROVED]
static const long long W_1275 = 273778400526336;
// N_GEN 2476 arfa.lst:2665 OBJECT 7620000023700000 [PROVED]
static const long long W_1276 = 4449217159182;
// N_GEN 2478 arfa.lst:2667 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1277 = 260566589406982;
// N_GEN 2480 arfa.lst:2669 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1278 = 222588241212674;
// N_GEN 2482 arfa.lst:2671 OBJECT 6247053503072402 [PROVED]
static const long long W_1279 = 2062255980544;
// N_GEN 2484 arfa.lst:2673 OBJECT 0036005002200000 [PROVED]
static const long long W_1280 = 222588190881026;
// N_GEN 2485 arfa.lst:2675 OBJECT 6247053203072402 [PROVED]
static const long long W_1281 = 222588240519208;
// N_GEN 2487 arfa.lst:2677 OBJECT 6247053500360050 [PROVED]
static const long long W_1282 = 21542015366;
// N_GEN 2489 arfa.lst:2681 OBJECT 0000240400210606 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1283 = 21558756612;
// N_GEN 2491 arfa.lst:2683 OBJECT 0000240500102404 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1284 = 2063060734263;
// N_GEN 2493 arfa.lst:2685 OBJECT 0036013000110467 [TESTED] N2 R:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_1285 = 1040875360320;
// N_GEN 2495 arfa.lst:2687 OBJECT 0017113100310100 [TESTED] N2 L:
// +КОМАР/ЧLБЮД=001131 +extra 70000
static const long long W_1286 = 2199255678980;
// N_GEN 2497 arfa.lst:2689 OBJECT 0040001566500004 [TESTED] N2 R:
// +КОМАР/БЮДН=000004 +extra 00000
static const long long W_1287 = 571314590090;
// N_GEN 2499 arfa.lst:2691 OBJECT 0010240500150612 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1288 = 221001850585088;
// N_GEN 2501 arfa.lst:2693 OBJECT 6220000063100000 [PROVED]
static const long long W_1289 = 248833455685632;
// N_GEN 2503 arfa.lst:2695 OBJECT 7045001557000000 [PROVED]
static const long long W_1290 = 123164612919896;
// N_GEN 2505 arfa.lst:2697 OBJECT 3400217700101130 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1291 = 13696886177792;
// N_GEN 2507 arfa.lst:2699 OBJECT 0307241602200000 [PROVED]
static const long long W_1292 = 21549319317;
// N_GEN 2508 arfa.lst:2701 OBJECT 0000240434102225 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1293 = 623172965636;
// N_GEN 2510 arfa.lst:2703 OBJECT 0011043000152404 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_1294 = 123164994368768;
// N_GEN 2512 arfa.lst:2705 OBJECT 3400222557172400 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1295 = 123714368701701;
// N_GEN 2514 arfa.lst:2707 OBJECT 3410217700002405 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1296 = 229248190969013;
// N_GEN 2516 arfa.lst:2709 OBJECT 6410000077172265 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_1297 = 12597488287747;
// N_GEN 2518 arfa.lst:2711 OBJECT 0267242464100003 [TESTED] N2 R:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_1298 = 622771041548;
// N_GEN 2520 arfa.lst:2713 OBJECT 0011040002772414 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_1299 = 554062053376;
// N_GEN 2522 arfa.lst:2715 OBJECT 0010040053000000 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 00000
static const long long W_1300 = 123714382372864;
// N_GEN 2524 arfa.lst:2717 OBJECT 3410217764120000 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1301 = 622771008796;
// N_GEN 2526 arfa.lst:2719 OBJECT 0011040002672434 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_1302 = 229248207982848;
// N_GEN 2528 arfa.lst:2721 OBJECT 6410000200110400 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_1303 = 12597599437973;
// N_GEN 2530 arfa.lst:2723 OBJECT 0267243334102225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1304 = 2063068038293;
// N_GEN 2532 arfa.lst:2725 OBJECT 0036013034002225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1305 = 229248207982848;
// N_GEN 2534 arfa.lst:2727 OBJECT 6410000200110400 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_1306 = 124058335999246;
// N_GEN 2536 arfa.lst:2729 OBJECT 3415222503072416 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 50000
static const long long W_1307 = 257285732171776;
// N_GEN 2538 arfa.lst:2731 OBJECT 7240000053000000 [PROVED]
static const long long W_1308 = 257285748948992;
// N_GEN 2540 arfa.lst:2733 OBJECT 7240000153000000 [PROVED]
static const long long W_1309 = 2336479109186;
// N_GEN 2542 arfa.lst:2735 OBJECT 0042000100360102 [PROVED]
static const long long W_1310 = 21542569220;
// N_GEN 2544 arfa.lst:2737 OBJECT 0000240402302404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1311 = 553611464704;
// N_GEN 2546 arfa.lst:2739 OBJECT 0010034564110000 [TESTED] N2 L:
// +КОМАР/Е24=000345 +extra 00000
static const long long W_1312 = 275977419161600;
// N_GEN 2548 arfa.lst:2741 OBJECT 7660000002200000 [PROVED]
static const long long W_1313 = 2336479023421;
// N_GEN 2549 arfa.lst:2743 OBJECT 0042000100110475 [TESTED] N2 R:
// +КОМАР/В3=000475 +extra 10000
static const long long W_1314 = 21542569220;
// N_GEN 2551 arfa.lst:2747 OBJECT 0000240402302404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1315 = 229248174428440;
// N_GEN 2553 arfa.lst:2749 OBJECT 6410000000110430 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_1316 = 896809041920;
// N_GEN 2555 arfa.lst:2751 OBJECT 0015031577000000 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 50000
static const long long W_1317 = 21557605676;
// N_GEN 2557 arfa.lst:2753 OBJECT 0000240473572454 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1318 = 623844053244;
// N_GEN 2559 arfa.lst:2755 OBJECT 0011050000150374 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_1319 = 1311072362810;
// N_GEN 2561 arfa.lst:2757 OBJECT 0023050200120472 [TESTED] N2 L:
// +КОМАР/В16=000502 +extra 30000
static const long long W_1320 = 21558756612;
// N_GEN 2563 arfa.lst:2759 OBJECT 0000240500102404 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1321 = 898721947968;
// N_GEN 2565 arfa.lst:2761 OBJECT 0015050000120500 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 50000
static const long long W_1322 = 2062674875653;
// N_GEN 2567 arfa.lst:2763 OBJECT 0036010100152405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_1323 = 277076930789376;
// N_GEN 2569 arfa.lst:2765 OBJECT 7700000002200000 [PROVED]
static const long long W_1324 = 571297796348;
// N_GEN 2570 arfa.lst:2767 OBJECT 0010240400110374 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1325 = 275977418604795;
// N_GEN 2572 arfa.lst:2769 OBJECT 7660000000100373 [TESTED] N2 R:
// +КОМАР/Е2=000373 +extra 00000
static const long long W_1326 = 13697322385408;
// N_GEN 2574 arfa.lst:2771 OBJECT 0307245002200000 [PROVED]
static const long long W_1327 = 21542084609;
// N_GEN 2575 arfa.lst:2773 OBJECT 0000240400420001 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1328 = 623793799182;
// N_GEN 2577 arfa.lst:2775 OBJECT 0011047500400016 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_1329 = 231241288810496;
// N_GEN 2579 arfa.lst:2777 OBJECT 6445001670100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_1330 = 622770312452;
// N_GEN 2581 arfa.lst:2779 OBJECT 0011040000152404 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_1331 = 246290611995797;
// N_GEN 2583 arfa.lst:2781 OBJECT 7000000034102225 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_1332 = 13681853792256;
// N_GEN 2585 arfa.lst:2783 OBJECT 0307061602200000 [PROVED]
static const long long W_1333 = 194063886189829;
// N_GEN 2586 arfa.lst:2785 OBJECT 5410000500002405 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1334 = 567522686133;
// N_GEN 2588 arfa.lst:2787 OBJECT 0010204277172265 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_1335 = 240793047072768;
// N_GEN 2590 arfa.lst:2789 OBJECT 6660000002200000 [PROVED]
static const long long W_1336 = 239693854437433;
// N_GEN 2591 arfa.lst:2791 OBJECT 6640002303070071 [PROVED]
static const long long W_1337 = 239693653110841;
// N_GEN 2593 arfa.lst:2793 OBJECT 6640000703070071 [PROVED]
static const long long W_1338 = 239693820883001;
// N_GEN 2595 arfa.lst:2795 OBJECT 6640002103070071 [PROVED]
static const long long W_1339 = 239693887991865;
// N_GEN 2597 arfa.lst:2797 OBJECT 6640002503070071 [PROVED]
static const long long W_1340 = 239693921546297;
// N_GEN 2599 arfa.lst:2799 OBJECT 6640002703070071 [PROVED]
static const long long W_1341 = 123703631319365;
// N_GEN 2601 arfa.lst:2801 OBJECT 3410077700110505 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1342 = 692648113473;
// N_GEN 2603 arfa.lst:2803 OBJECT 0012050502672501 [TESTED] N2 L:
// +КОМАР/В60=000505 +extra 20000
static const long long W_1343 = 123712892342521;
// N_GEN 2605 arfa.lst:2805 OBJECT 3410204700110371 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1344 = 12598280519680;
// N_GEN 2607 arfa.lst:2807 OBJECT 0267250402200000 [PROVED]
static const long long W_1345 = 18141949199531;
// N_GEN 2608 arfa.lst:2811 OBJECT 0410000034002253 [TESTED] N2 R:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_1346 = 18141965976769;
// N_GEN 2610 arfa.lst:2813 OBJECT 0410000134002301 [TESTED] N2 R:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_1347 = 277076930789376;
// N_GEN 2612 arfa.lst:2815 OBJECT 7700000002200000 [PROVED]
static const long long W_1348 = 123703631319365;
// N_GEN 2613 arfa.lst:2817 OBJECT 3410077700110505 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1349 = 692648113473;
// N_GEN 2615 arfa.lst:2819 OBJECT 0012050502672501 [TESTED] N2 L:
// +КОМАР/В60=000505 +extra 20000
static const long long W_1350 = 553195732992;
// N_GEN 2619 arfa.lst:2823 OBJECT 0010031502200000 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_1351 = 21542084623;
// N_GEN 2620 arfa.lst:2825 OBJECT 0000240400420017 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1352 = 21566653611;
// N_GEN 2622 arfa.lst:2827 OBJECT 0000240536202253 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1353 = 257285721038862;
// N_GEN 2624 arfa.lst:2829 OBJECT 7240000000420016 [PROVED]
static const long long W_1354 = 2062406440196;
// N_GEN 2626 arfa.lst:2831 OBJECT 0036006100152404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1355 = 897077740804;
// N_GEN 2628 arfa.lst:2833 OBJECT 0015033600002404 [TESTED] N2 L:
// +КОМАР/Е31=000336 +extra 50000
static const long long W_1356 = 2336479040772;
// N_GEN 2630 arfa.lst:2835 OBJECT 0042000100152404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1357 = 21549432847;
// N_GEN 2632 arfa.lst:2837 OBJECT 0000240434440017 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1358 = 133599243927552;
// N_GEN 2634 arfa.lst:2839 OBJECT 3630077736400000 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1359 = 9895604854852;
// N_GEN 2636 arfa.lst:2841 OBJECT 0220000000620104 [PROVED]
static const long long W_1360 = 266356809310510;
// N_GEN 2638 arfa.lst:2843 OBJECT 7444000700120456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 20000
static const long long W_1361 = 12598616064000;
// N_GEN 2640 arfa.lst:2845 OBJECT 0267253002200000 [PROVED]
static const long long W_1362 = 692275773497;
// N_GEN 2641 arfa.lst:2847 OBJECT 0012045666400071 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 20000
static const long long W_1363 = 691389820992;
// N_GEN 2643 arfa.lst:2849 OBJECT 0012037202670100 [TESTED] N2 L:
// +КОМАР/Е3=000372 +extra 20000
static const long long W_1364 = 239693987962960;
// N_GEN 2645 arfa.lst:2851 OBJECT 6640003300360120 [PROVED]
static const long long W_1365 = 13126376947712;
// N_GEN 2647 arfa.lst:2853 OBJECT 0277007102200000 [PROVED]
static const long long W_1366 = 4449217159182;
// N_GEN 2648 arfa.lst:2855 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1367 = 260566589406982;
// N_GEN 2650 arfa.lst:2857 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1368 = 571297804676;
// N_GEN 2652 arfa.lst:2859 OBJECT 0010240400130604 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1369 = 228652466406661;
// N_GEN 2654 arfa.lst:2861 OBJECT 6377251502302405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1370 = 13194140123136;
// N_GEN 2656 arfa.lst:2863 OBJECT 0300000002200000 [PROVED]
static const long long W_1371 = 549756630343;
// N_GEN 2657 arfa.lst:2865 OBJECT 0010000003072507 [PROVED]
static const long long W_1372 = 2062121174276;
// N_GEN 2659 arfa.lst:2867 OBJECT 0036004000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1373 = 257835426414592;
// N_GEN 2661 arfa.lst:2869 OBJECT 7247777500100000 [PROVED]
static const long long W_1374 = 21558756612;
// N_GEN 2663 arfa.lst:2871 OBJECT 0000240500102404 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1375 = 2062590936324;
// N_GEN 2665 arfa.lst:2873 OBJECT 0036007400002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1376 = 1717986919686;
// N_GEN 2667 arfa.lst:2877 OBJECT 0031000000002406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_1377 = 348983620965;
// N_GEN 2669 arfa.lst:2879 OBJECT 0005050102672545 [TESTED] N2 L:
// +КОМАР/В12=000501 +extra 50000
static const long long W_1378 = 571314598226;
// N_GEN 2671 arfa.lst:2881 OBJECT 0010240500170522 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1379 = 1719060706566;
// N_GEN 2673 arfa.lst:2883 OBJECT 0031010000132406 [TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 30000
static const long long W_1380 = 263837139599360;
// N_GEN 2675 arfa.lst:2885 OBJECT 7377253677000000 [PROVED]
static const long long W_1381 = 239693770551353;
// N_GEN 2677 arfa.lst:2887 OBJECT 6640001603070071 [PROVED]
static const long long W_1382 = 21541978112;
// N_GEN 2679 arfa.lst:2889 OBJECT 0000240400100000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1383 = 21574090749;
// N_GEN 2681 arfa.lst:2891 OBJECT 0000240572477775 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1384 = 571297821005;
// N_GEN 2683 arfa.lst:2893 OBJECT 0010240400170515 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1385 = 21542047808;
// N_GEN 2685 arfa.lst:2895 OBJECT 0000240400310100 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1386 = 1036462972976;
// N_GEN 2687 arfa.lst:2897 OBJECT 0017052200360060 [TESTED] N2 L:
// +КОМАР/Ч10=000522 +extra 70000
static const long long W_1387 = 914912043076;
// N_GEN 2689 arfa.lst:2899 OBJECT 0015240500360104 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_1388 = 21574448488;
// N_GEN 2691 arfa.lst:2901 OBJECT 0000240573772550 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1389 = 241892558700544;
// N_GEN 2693 arfa.lst:2903 OBJECT 6700000002200000 [PROVED]
static const long long W_1390 = 133599236150418;
// N_GEN 2694 arfa.lst:2905 OBJECT 3630077700652222 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1391 = 2199273033751;
// N_GEN 2696 arfa.lst:2907 OBJECT 0040001670650027 [PROVED]
static const long long W_1392 = 2062909739320;
// N_GEN 2698 arfa.lst:2909 OBJECT 0036011700110470 [TESTED] N2 R:
// +КОМАР/Е7П1=000470 +extra 10000
static const long long W_1393 = 709240780147;
// N_GEN 2700 arfa.lst:2911 OBJECT 0012244202672563 [TESTED] N2 L:
// +КОМАР/ПРИЧУП=002442 +extra 20000
static const long long W_1394 = 549772328960;
// N_GEN 2702 arfa.lst:2913 OBJECT 0010000077000000 [PROVED]
static const long long W_1395 = 555090706432;
// N_GEN 2704 arfa.lst:2915 OBJECT 0010047577000000 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 00000
static const long long W_1396 = 567002829056;
// N_GEN 2706 arfa.lst:2917 OBJECT 0010200400110400 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_1397 = 17259361172;
// N_GEN 2708 arfa.lst:2919 OBJECT 0000200457171624 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_1398 = 17277419522;
// N_GEN 2710 arfa.lst:2921 OBJECT 0000200564100002 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_1399 = 623593092474;
// N_GEN 2712 arfa.lst:2923 OBJECT 0011046102672572 [TESTED] N2 L:
// +КОМАР/Е14П1=000461 +extra 10000
static const long long W_1400 = 4449217159182;
// N_GEN 2714 arfa.lst:2925 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1401 = 260566589406982;
// N_GEN 2716 arfa.lst:2927 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1402 = 229248258314547;
// N_GEN 2718 arfa.lst:2929 OBJECT 6410000500110463 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1403 = 17281316222;
// N_GEN 2720 arfa.lst:2931 OBJECT 0000200602772576 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_1404 = 4449217159182;
// N_GEN 2722 arfa.lst:2933 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1405 = 260566589406994;
// N_GEN 2724 arfa.lst:2935 OBJECT 7317574300077422 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1406 = 229385710862341;
// N_GEN 2726 arfa.lst:2937 OBJECT 6412000564000005 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 20000
static const long long W_1407 = 229248241537619;
// N_GEN 2728 arfa.lst:2941 OBJECT 6410000400111123 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_1408 = 17310982148;
// N_GEN 2730 arfa.lst:2943 OBJECT 0000200764120004 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_1409 = 228698499350531;
// N_GEN 2732 arfa.lst:2945 OBJECT 6400000464100003 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_1410 = 623491732484;
// N_GEN 2734 arfa.lst:2947 OBJECT 0011045300152004 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_1411 = 17247011847;
// N_GEN 2736 arfa.lst:2949 OBJECT 0000200400102007 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_1412 = 910633731078;
// N_GEN 2738 arfa.lst:2951 OBJECT 0015200600002006 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 50000
static const long long W_1413 = 567033000334;
// N_GEN 2740 arfa.lst:2953 OBJECT 0010200563170616 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_1414 = 567036383453;
// N_GEN 2742 arfa.lst:2955 OBJECT 0010200600110335 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_1415 = 13149260514308;
// N_GEN 2744 arfa.lst:2957 OBJECT 0277261500102004 [TESTED] N2 R:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_1416 = 623491679240;
// N_GEN 2746 arfa.lst:2959 OBJECT 0011045300002010 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_1417 = 567036383490;
// N_GEN 2748 arfa.lst:2961 OBJECT 0010200600110402 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_1418 = 910667285512;
// N_GEN 2750 arfa.lst:2963 OBJECT 0015201000002010 [TESTED] N2 L:
// +КОМАР/РЯМ4=002010 +extra 50000
static const long long W_1419 = 553966896135;
// N_GEN 2752 arfa.lst:2965 OBJECT 0010037300002007 [TESTED] N2 L:
// +КОМАР/Е2=000373 +extra 00000
static const long long W_1420 = 46196786492823;
// N_GEN 2754 arfa.lst:2967 OBJECT 1240200703072627 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_1421 = 567036416390;
// N_GEN 2756 arfa.lst:2969 OBJECT 0010200600210606 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_1422 = 13149328179200;
// N_GEN 2758 arfa.lst:2971 OBJECT 0277262102200000 [PROVED]
static const long long W_1423 = 4449217159182;
// N_GEN 2759 arfa.lst:2973 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1424 = 260566589406988;
// N_GEN 2761 arfa.lst:2975 OBJECT 7317574300077414 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1425 = 899976851805;
// N_GEN 2763 arfa.lst:2977 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_1426 = 17309692447;
// N_GEN 2765 arfa.lst:2979 OBJECT 0000200757171037 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_1427 = 567019369705;
// N_GEN 2767 arfa.lst:2981 OBJECT 0010200477172351 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_1428 = 231172356371863;
// N_GEN 2769 arfa.lst:2983 OBJECT 6444000213572627 [PROVED]
static const long long W_1429 = 4449217159182;
// N_GEN 2771 arfa.lst:2985 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1430 = 260566589406988;
// N_GEN 2773 arfa.lst:2987 OBJECT 7317574300077414 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1431 = 567036469292;
// N_GEN 2775 arfa.lst:2989 OBJECT 0010200600360054 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_1432 = 1174775002523;
// N_GEN 2777 arfa.lst:2991 OBJECT 0021060602772633 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_1433 = 4449217159182;
// N_GEN 2779 arfa.lst:2993 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1434 = 260566589406994;
// N_GEN 2781 arfa.lst:2995 OBJECT 7317574300077422 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1435 = 899976851805;
// N_GEN 2783 arfa.lst:2997 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_1436 = 17276138015;
// N_GEN 2785 arfa.lst:2999 OBJECT 0000200557171037 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_1437 = 238594060582912;
// N_GEN 2787 arfa.lst:3001 OBJECT 6620000216400000 [PROVED]
static const long long W_1438 = 2336526213121;
// N_GEN 2789 arfa.lst:3003 OBJECT 0042000364120001 [TESTED] N2 R:
// +КОМАР/ЕNDБОБ=000001 +extra 20000
static const long long W_1439 = 623660234146;
// N_GEN 2791 arfa.lst:3007 OBJECT 0011046502772642 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1440 = 4449217159182;
// N_GEN 2793 arfa.lst:3009 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1441 = 260566589406994;
// N_GEN 2795 arfa.lst:3011 OBJECT 7317574300077422 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1442 = 53326314070116;
// N_GEN 2797 arfa.lst:3013 OBJECT 1410000000360144 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_1443 = 704475337011;
// N_GEN 2799 arfa.lst:3015 OBJECT 0012200600110463 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 20000
static const long long W_1444 = 12599927865344;
// N_GEN 2801 arfa.lst:3017 OBJECT 0267264616300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ИНФТОМ
static const long long W_1445 = 64321431041438;
// N_GEN 2803 arfa.lst:3019 OBJECT 1650000003072636 [PROVED]
static const long long W_1446 = 45079998365696;
// N_GEN 2805 arfa.lst:3021 OBJECT 1220000122400000 [PROVED]
static const long long W_1447 = 98956449742848;
// N_GEN 2807 arfa.lst:3023 OBJECT 2640003002200000 [PROVED]
static const long long W_1448 = 9895621227767;
// N_GEN 2808 arfa.lst:3025 OBJECT 0220000077172367 [PROVED]
static const long long W_1449 = 17330905368;
// N_GEN 2810 arfa.lst:3027 OBJECT 0000201100120430 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_1450 = 12600528118040;
// N_GEN 2812 arfa.lst:3029 OBJECT 0267271200120430 [TESTED] N2 R:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_1451 = 623693788589;
// N_GEN 2814 arfa.lst:3031 OBJECT 0011046702772655 [TESTED] N2 L:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_1452 = 9895621227767;
// N_GEN 2816 arfa.lst:3033 OBJECT 0220000077172367 [PROVED]
static const long long W_1453 = 17348425136;
// N_GEN 2818 arfa.lst:3035 OBJECT 0000201202772660 [TESTED] N2 L:
// +КОМАР/РЯМ6=002012 +extra 00000
static const long long W_1454 = 4449217159182;
// N_GEN 2820 arfa.lst:3037 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1455 = 260566589406997;
// N_GEN 2822 arfa.lst:3039 OBJECT 7317574300077425 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1456 = 567086800968;
// N_GEN 2824 arfa.lst:3041 OBJECT 0010201100360110 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_1457 = 17330925902;
// N_GEN 2826 arfa.lst:3043 OBJECT 0000201100170516 [TESTED] N2 L:
// +КОМАР/РЯМ5=002011 +extra 00000
static const long long W_1458 = 2199174352960;
// N_GEN 2828 arfa.lst:3045 OBJECT 0040001100310100 [PROVED]
static const long long W_1459 = 1036412649482;
// N_GEN 2830 arfa.lst:3047 OBJECT 0017051700400012 [TESTED] N2 L:
// +КОМАР/Ч48=000517 +extra 70000
static const long long W_1460 = 55319330357248;
// N_GEN 2832 arfa.lst:3049 OBJECT 1445001102200000 [PROVED]
static const long long W_1461 = 567103586318;
// N_GEN 2833 arfa.lst:3051 OBJECT 0010201200400016 [TESTED] N2 L:
// +КОМАР/РЯМ6=002012 +extra 00000
static const long long W_1462 = 349050762680;
// N_GEN 2835 arfa.lst:3053 OBJECT 0005050502772670 [TESTED] N2 L:
// +КОМАР/В60=000505 +extra 50000
static const long long W_1463 = 257286526795776;
// N_GEN 2837 arfa.lst:3055 OBJECT 7240006002200000 [PROVED]
static const long long W_1464 = 554015252544;
// N_GEN 2838 arfa.lst:3057 OBJECT 0010037570360100 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_1465 = 691450011712;
// N_GEN 2840 arfa.lst:3059 OBJECT 0012037550360100 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_1466 = 21542019072;
// N_GEN 2842 arfa.lst:3061 OBJECT 0000240400220000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1467 = 21568192514;
// N_GEN 2844 arfa.lst:3063 OBJECT 0000240544100002 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1468 = 640017278212;
// N_GEN 2846 arfa.lst:3065 OBJECT 0011240400122404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 10000
static const long long W_1469 = 12600360894464;
// N_GEN 2848 arfa.lst:3067 OBJECT 0267270002200000 [PROVED]
static const long long W_1470 = 4449217159182;
// N_GEN 2849 arfa.lst:3071 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1471 = 260566589407000;
// N_GEN 2851 arfa.lst:3073 OBJECT 7317574300077430 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1472 = 571307237378;
// N_GEN 2853 arfa.lst:3075 OBJECT 0010240444120002 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1473 = 158329707987977;
// N_GEN 2855 arfa.lst:3077 OBJECT 4400000200102011 [TESTED] N2 L:
// +КОМАР/КАРТА=000002 +extra 00000
static const long long W_1474 = 777472967689;
// N_GEN 2857 arfa.lst:3079 OBJECT 0013240500002011 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 30000
static const long long W_1475 = 567103476997;
// N_GEN 2859 arfa.lst:3081 OBJECT 0010201200052405 [TESTED] N2 L:
// +КОМАР/РЯМ6=002012 +extra 00000
static const long long W_1476 = 17357766657;
// N_GEN 2861 arfa.lst:3083 OBJECT 0000201246500001 [TESTED] N2 L:
// +КОМАР/РЯМ6=002012 +extra 00000
static const long long W_1477 = 186916976848903;
// N_GEN 2863 arfa.lst:3085 OBJECT 5240000000370007 [PROVED]
static const long long W_1478 = 13149931708420;
// N_GEN 2865 arfa.lst:3087 OBJECT 0277266500420004 [PROVED]
static const long long W_1479 = 21542084610;
// N_GEN 2867 arfa.lst:3089 OBJECT 0000240400420002 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1480 = 35940286375172;
// N_GEN 2869 arfa.lst:3091 OBJECT 1013000000122404 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_1481 = 623660234152;
// N_GEN 2871 arfa.lst:3093 OBJECT 0011046502772650 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1482 = 567002829099;
// N_GEN 2873 arfa.lst:3095 OBJECT 0010200400110453 [TESTED] N2 L:
// +КОМАР/РЯМ=002004 +extra 00000
static const long long W_1483 = 53532492300289;
// N_GEN 2875 arfa.lst:3097 OBJECT 1413000114000001 [TESTED] N2 L:
// +КОМАР/СВОТОМ=000001 +extra 30000
static const long long W_1484 = 567033000334;
// N_GEN 2877 arfa.lst:3099 OBJECT 0010200563170616 [TESTED] N2 L:
// +КОМАР/РЯМ1=002005 +extra 00000
static const long long W_1485 = 567036383453;
// N_GEN 2879 arfa.lst:3101 OBJECT 0010200600110335 [TESTED] N2 L:
// +КОМАР/РЯМ2=002006 +extra 00000
static const long long W_1486 = 12600748900352;
// N_GEN 2881 arfa.lst:3103 OBJECT 0267272712300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛПР
static const long long W_1487 = 63771676659715;
// N_GEN 2883 arfa.lst:3105 OBJECT 1640000010450003 [PROVED]
static const long long W_1488 = 53326316044288;
// N_GEN 2885 arfa.lst:3107 OBJECT 1410000010000000 [PROVED]
static const long long W_1489 = 12600682905601;
// N_GEN 2887 arfa.lst:3109 OBJECT 0267272316500001 [PROVED]
static const long long W_1490 = 46729261774288;
// N_GEN 2889 arfa.lst:3111 OBJECT 1250000103072720 [PROVED]
static const long long W_1491 = 2336495800623;
// N_GEN 2891 arfa.lst:3113 OBJECT 0042000200110457 [TESTED] N2 R:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_1492 = 2199258275842;
// N_GEN 2893 arfa.lst:3115 OBJECT 0040001600420002 [PROVED]
static const long long W_1493 = 623674130433;
// N_GEN 2895 arfa.lst:3117 OBJECT 0011046570000001 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1494 = 567066554766;
// N_GEN 2897 arfa.lst:3119 OBJECT 0010200763170616 [TESTED] N2 L:
// +КОМАР/РЯМ3=002007 +extra 00000
static const long long W_1495 = 549756629696;
// N_GEN 2899 arfa.lst:3121 OBJECT 0010000003071300 [PROVED]
static const long long W_1496 = 2336596463919;
// N_GEN 2901 arfa.lst:3123 OBJECT 0042001000110457 [TESTED] N2 R:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_1497 = 2199241498632;
// N_GEN 2903 arfa.lst:3125 OBJECT 0040001500420010 [PROVED]
static const long long W_1498 = 623659573316;
// N_GEN 2905 arfa.lst:3127 OBJECT 0011046500360104 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1499 = 21550366721;
// N_GEN 2907 arfa.lst:3129 OBJECT 0000240440100001 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1500 = 10838220809;
// N_GEN 2909 arfa.lst:3131 OBJECT 0000120600420011 [TESTED] N2 L:
// +КОМАР/ИНФЗА=001206 +extra 00000
static const long long W_1501 = 914908774405;
// N_GEN 2911 arfa.lst:3133 OBJECT 0015240464000005 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1502 = 123714751230350;
// N_GEN 2913 arfa.lst:3137 OBJECT 3410222563170616 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1503 = 123714737865094;
// N_GEN 2915 arfa.lst:3139 OBJECT 3410222500200606 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1504 = 2062933820565;
// N_GEN 2917 arfa.lst:3141 OBJECT 0036012034002225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1505 = 560577155330;
// N_GEN 2919 arfa.lst:3143 OBJECT 0010120500110402 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_1506 = 124058342524053;
// N_GEN 2921 arfa.lst:3145 OBJECT 3415222534002225 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 50000
static const long long W_1507 = 549763155115;
// N_GEN 2923 arfa.lst:3147 OBJECT 0010000034002253 [TESTED] N2 R:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_1508 = 560577241136;
// N_GEN 2925 arfa.lst:3149 OBJECT 0010120500360060 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_1509 = 1174774272396;
// N_GEN 2927 arfa.lst:3151 OBJECT 0021060600150614 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_1510 = 9895618081117;
// N_GEN 2929 arfa.lst:3153 OBJECT 0220000063170535 [PROVED]
static const long long W_1511 = 21558329368;
// N_GEN 2931 arfa.lst:3155 OBJECT 0000240476400030 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1512 = 240242901254144;
// N_GEN 2933 arfa.lst:3157 OBJECT 6647775062400000 [PROVED]
static const long long W_1513 = 246840376287296;
// N_GEN 2935 arfa.lst:3159 OBJECT 7010000074360100 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_1514 = 698032886351;
// N_GEN 2937 arfa.lst:3161 OBJECT 0012120600111117 [TESTED] N2 L:
// +КОМАР/ИНФЗА=001206 +extra 20000
static const long long W_1515 = 13150979130539;
// N_GEN 2939 arfa.lst:3163 OBJECT 0277276334102253 [TESTED] N2 R:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_1516 = 760149443755;
// N_GEN 2941 arfa.lst:3165 OBJECT 0013037434002253 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_1517 = 222101375972848;
// N_GEN 2943 arfa.lst:3167 OBJECT 6240000147472760 [PROVED]
static const long long W_1518 = 229252299542528;
// N_GEN 2945 arfa.lst:3169 OBJECT 6410036570150000 [TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 00000
static const long long W_1519 = 246290605438451;
// N_GEN 2947 arfa.lst:3171 OBJECT 7000000003072763 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_1520 = 554467188800;
// N_GEN 2949 arfa.lst:3173 OBJECT 0010043064360100 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 00000
static const long long W_1521 = 246909094633472;
// N_GEN 2951 arfa.lst:3175 OBJECT 7011000070120000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_1522 = 246290605211648;
// N_GEN 2953 arfa.lst:3177 OBJECT 7000000002200000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_1523 = 257835493629966;
// N_GEN 2954 arfa.lst:3179 OBJECT 7250000100420016 [PROVED]
static const long long W_1524 = 623660234217;
// N_GEN 2956 arfa.lst:3181 OBJECT 0011046502772751 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1525 = 258368069107688;
// N_GEN 2958 arfa.lst:3183 OBJECT 7257600076577750 [PROVED]
static const long long W_1526 = 239693551531497;
// N_GEN 2960 arfa.lst:3185 OBJECT 6640000077472751 [PROVED]
static const long long W_1527 = 571297825158;
// N_GEN 2962 arfa.lst:3187 OBJECT 0010240400200606 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1528 = 2063202309269;
// N_GEN 2964 arfa.lst:3189 OBJECT 0036014034152225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 50000
static const long long W_1529 = 123164982019332;
// N_GEN 2966 arfa.lst:3191 OBJECT 3400222500102404 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1530 = 227006198116750;
// N_GEN 2968 arfa.lst:3193 OBJECT 6347277763170616 [PROVED]
static const long long W_1531 = 123714737844476;
// N_GEN 2970 arfa.lst:3195 OBJECT 3410222500130374 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1532 = 2062128555157;
// N_GEN 2972 arfa.lst:3197 OBJECT 0036004034122225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 20000
static const long long W_1533 = 622804563456;
// N_GEN 2974 arfa.lst:3201 OBJECT 0011040202673000 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_1534 = 123852177569253;
// N_GEN 2976 arfa.lst:3203 OBJECT 3412222503072745 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 20000
static const long long W_1535 = 222608071881177;
// N_GEN 2978 arfa.lst:3205 OBJECT 6247277303070731 [PROVED]
static const long long W_1536 = 123714737922096;
// N_GEN 2980 arfa.lst:3207 OBJECT 3410222500360060 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1537 = 1174774272396;
// N_GEN 2982 arfa.lst:3209 OBJECT 0021060600150614 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_1538 = 9895618081117;
// N_GEN 2984 arfa.lst:3211 OBJECT 0220000063170535 [PROVED]
static const long long W_1539 = 123164996812808;
// N_GEN 2986 arfa.lst:3213 OBJECT 3400222570440010 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1540 = 141287328178236;
// N_GEN 2988 arfa.lst:3215 OBJECT 4010000500360074 [TESTED] N2 L:
// +КОМАР/ВЫБО=000005 +extra 00000
static const long long W_1541 = 623659451652;
// N_GEN 2990 arfa.lst:3217 OBJECT 0011046500002404 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1542 = 549764202501;
// N_GEN 2992 arfa.lst:3219 OBJECT 0010000040000005 [TESTED] N2 R:
// +КОМАР/ВЫБО=000005 +extra 00000
static const long long W_1543 = 10466911485952;
// N_GEN 2994 arfa.lst:3221 OBJECT 0230240442500000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1544 = 123715117282828;
// N_GEN 2996 arfa.lst:3223 OBJECT 3410225347473014 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_1545 = 766701994627;
// N_GEN 2998 arfa.lst:3225 OBJECT 0013120300001203 [TESTED] N2 L:
// +КОМАР/ПСВЕВТ=001203 +extra 30000
static const long long W_1546 = 553874673665;
// N_GEN 3000 arfa.lst:3227 OBJECT 0010036540150001 [TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 00000
static const long long W_1547 = 140737505949209;
// N_GEN 3002 arfa.lst:3229 OBJECT 4000000103073031 [TESTED] N2 L:
// +КОМАР/ССЫЛКА=000001 +extra 00000
static const long long W_1548 = 766685217410;
// N_GEN 3004 arfa.lst:3231 OBJECT 0013120200001202 [TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 30000
static const long long W_1549 = 141287260983541;
// N_GEN 3006 arfa.lst:3233 OBJECT 4010000100110365 [TESTED] N2 L:
// +КОМАР/ССЫЛКА=000001 +extra 00000
static const long long W_1550 = 12601803178627;
// N_GEN 3008 arfa.lst:3235 OBJECT 0267302600101203 [TESTED] N2 R:
// +КОМАР/ПСВЕВТ=001203 +extra 00000
static const long long W_1551 = 623499039915;
// N_GEN 3010 arfa.lst:3237 OBJECT 0011045334052253 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_1552 = 12601753403392;
// N_GEN 3012 arfa.lst:3239 OBJECT 0267302302200000 [PROVED]
static const long long W_1553 = 4449217159182;
// N_GEN 3013 arfa.lst:3241 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1554 = 260566589407000;
// N_GEN 3015 arfa.lst:3243 OBJECT 7317574300077430 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1555 = 21541978755;
// N_GEN 3017 arfa.lst:3245 OBJECT 0000240400101203 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1556 = 622753535236;
// N_GEN 3019 arfa.lst:3247 OBJECT 0011037700152404 [TESTED] N2 L:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_1557 = 10788339712;
// N_GEN 3021 arfa.lst:3249 OBJECT 0000120302200000 [TESTED] N2 L:
// +КОМАР/ПСВЕВТ=001203 +extra 00000
static const long long W_1558 = 257835225088000;
// N_GEN 3022 arfa.lst:3251 OBJECT 7247776100100000 [TESTED] N2 L:
// -КОМАР/LКОБ=000020 +literal 00001 +extra 00000
static const long long W_1559 = 256186469318656;
// N_GEN 3024 arfa.lst:3253 OBJECT 7220001740000000 [TESTED] N2 L:
// +КОМАР/LКОБ=000020 -literal 00001 +extra 00000
static const long long W_1560 = 263840227459072;
// N_GEN 3026 arfa.lst:3255 OBJECT 7377302702200000 [PROVED]
static const long long W_1561 = 123714751230353;
// N_GEN 3027 arfa.lst:3257 OBJECT 3410222563170621 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1562 = 189116000567296;
// N_GEN 3029 arfa.lst:3259 OBJECT 5300000002200000 [PROVED]
static const long long W_1563 = 21541978754;
// N_GEN 3030 arfa.lst:3261 OBJECT 0000240400101202 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1564 = 623491679493;
// N_GEN 3032 arfa.lst:3263 OBJECT 0011045300002405 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_1565 = 365140080163;
// N_GEN 3034 arfa.lst:3267 OBJECT 0005240402673043 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1566 = 560543600939;
// N_GEN 3036 arfa.lst:3269 OBJECT 0010120300110453 [TESTED] N2 L:
// +КОМАР/ПСВЕВТ=001203 +extra 00000
static const long long W_1567 = 777472988420;
// N_GEN 3038 arfa.lst:3271 OBJECT 0013240500052404 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 30000
static const long long W_1568 = 13151793874180;
// N_GEN 3040 arfa.lst:3273 OBJECT 0277304400102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1569 = 365156233223;
// N_GEN 3042 arfa.lst:3275 OBJECT 0005240500370007 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_1570 = 277076930789376;
// N_GEN 3044 arfa.lst:3277 OBJECT 7700000002200000 [PROVED]
static const long long W_1571 = 549772328960;
// N_GEN 3045 arfa.lst:3279 OBJECT 0010000077000000 [PROVED]
static const long long W_1572 = 553211658240;
// N_GEN 3047 arfa.lst:3281 OBJECT 0010031577000000 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_1573 = 123714381083559;
// N_GEN 3049 arfa.lst:3283 OBJECT 3410217757171647 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1574 = 178396026929152;
// N_GEN 3051 arfa.lst:3285 OBJECT 5044001764100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ГК
static const long long W_1575 = 228904577044736;
// N_GEN 3053 arfa.lst:3287 OBJECT 6403000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_1576 = 21549319295;
// N_GEN 3055 arfa.lst:3289 OBJECT 0000240434102177 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1577 = 623709836548;
// N_GEN 3057 arfa.lst:3291 OBJECT 0011047000152404 [TESTED] N2 L:
// +КОМАР/Е7П1=000470 +extra 10000
static const long long W_1578 = 21542084613;
// N_GEN 3059 arfa.lst:3293 OBJECT 0000240400420005 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1579 = 2062523880708;
// N_GEN 3061 arfa.lst:3295 OBJECT 0036007000152404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1580 = 228904610685016;
// N_GEN 3063 arfa.lst:3297 OBJECT 6403000200360130 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 30000
static const long long W_1581 = 175921924440066;
// N_GEN 3065 arfa.lst:3299 OBJECT 5000000364100002 [TESTED] N2 L:
// +КОМАР/ЧЬЯ=000003 +extra 00000
static const long long W_1582 = 623233728517;
// N_GEN 3067 arfa.lst:3301 OBJECT 0011043350000005 [TESTED] N2 L:
// +КОМАР/Е24П15=000433 +extra 10000
static const long long W_1583 = 275427777085443;
// N_GEN 3069 arfa.lst:3303 OBJECT 7650000664100003 [TESTED] N2 R:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1584 = 228904644170035;
// N_GEN 3071 arfa.lst:3305 OBJECT 6403000400150463 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 30000
static const long long W_1585 = 692359016453;
// N_GEN 3073 arfa.lst:3307 OBJECT 0012046364030005 [TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 20000
static const long long W_1586 = 228904741646346;
// N_GEN 3075 arfa.lst:3309 OBJECT 6403001164030012 [TESTED] N2 L:
// +КОМАР/СЛСЛОВ=000011 +extra 30000
static const long long W_1587 = 228904777285632;
// N_GEN 3077 arfa.lst:3311 OBJECT 6403001374000000 [TESTED] N2 L:
// +КОМАР/ПОСЗОН=000013 +extra 30000
static const long long W_1588 = 169874513526784;
// N_GEN 3079 arfa.lst:3313 OBJECT 4647777602200000 [PROVED]
static const long long W_1589 = 2336696890280;
// N_GEN 3080 arfa.lst:3315 OBJECT 0042001577171650 [PROVED]
static const long long W_1590 = 246841014870104;
// N_GEN 3082 arfa.lst:3317 OBJECT 7010004700360130 [TESTED] N2 L:
// +КОМАР/LКВА=000050 -literal 00001 +extra 00000
static const long long W_1591 = 12602486616999;
// N_GEN 3084 arfa.lst:3319 OBJECT 0267307657171647 [PROVED]
static const long long W_1592 = 168225322631170;
// N_GEN 3086 arfa.lst:3321 OBJECT 4620000246200002 [PROVED]
static const long long W_1593 = 185817480429568;
// N_GEN 3088 arfa.lst:3323 OBJECT 5220000072400000 [PROVED]
static const long long W_1594 = 229248189071360;
// N_GEN 3090 arfa.lst:3325 OBJECT 6410000070000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_1595 = 229248174428416;
// N_GEN 3092 arfa.lst:3327 OBJECT 6410000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_1596 = 247183972499456;
// N_GEN 3094 arfa.lst:3331 OBJECT 7015000070000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/НАЗВ
static const long long W_1597 = 175879800553472;
// N_GEN 3096 arfa.lst:3333 OBJECT 4777306502200000 [PROVED]
static const long long W_1598 = 2336630018357;
// N_GEN 3097 arfa.lst:3335 OBJECT 0042001200110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1599 = 2062725154052;
// N_GEN 3099 arfa.lst:3337 OBJECT 0036010400002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1600 = 2336630018351;
// N_GEN 3101 arfa.lst:3339 OBJECT 0042001200110457 [TESTED] N2 R:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_1601 = 2199265510527;
// N_GEN 3103 arfa.lst:3341 OBJECT 0040001634102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1602 = 623709904936;
// N_GEN 3105 arfa.lst:3343 OBJECT 0011047000360050 [TESTED] N2 L:
// +КОМАР/Е7П1=000470 +extra 10000
static const long long W_1603 = 914895144196;
// N_GEN 3107 arfa.lst:3345 OBJECT 0015240400002404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1604 = 2336546218016;
// N_GEN 3109 arfa.lst:3347 OBJECT 0042000500360040 [PROVED]
static const long long W_1605 = 914909822982;
// N_GEN 3111 arfa.lst:3349 OBJECT 0015240470000006 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1606 = 123714737865094;
// N_GEN 3113 arfa.lst:3351 OBJECT 3410222500200606 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1607 = 21549319295;
// N_GEN 3115 arfa.lst:3353 OBJECT 0000240434102177 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1608 = 623172965636;
// N_GEN 3117 arfa.lst:3355 OBJECT 0011043000152404 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_1609 = 123164623405064;
// N_GEN 3119 arfa.lst:3357 OBJECT 3400217750100010 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1610 = 623499019369;
// N_GEN 3121 arfa.lst:3359 OBJECT 0011045334002151 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_1611 = 560526823723;
// N_GEN 3123 arfa.lst:3361 OBJECT 0010120200110453 [TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 00000
static const long long W_1612 = 123507841172740;
// N_GEN 3125 arfa.lst:3363 OBJECT 3405215100002404 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 50000
static const long long W_1613 = 560526823679;
// N_GEN 3127 arfa.lst:3365 OBJECT 0010120200110377 [TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 00000
static const long long W_1614 = 914895143554;
// N_GEN 3129 arfa.lst:3367 OBJECT 0015240400001202 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1615 = 123714751230350;
// N_GEN 3131 arfa.lst:3369 OBJECT 3410222563170616 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1616 = 560577241136;
// N_GEN 3133 arfa.lst:3371 OBJECT 0010120500360060 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_1617 = 1174774808576;
// N_GEN 3135 arfa.lst:3373 OBJECT 0021060602200000 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_1618 = 900010406237;
// N_GEN 3136 arfa.lst:3375 OBJECT 0015061463170535 [TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 50000
static const long long W_1619 = 123164998402024;
// N_GEN 3138 arfa.lst:3377 OBJECT 3400222576477750 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1620 = 239693938098176;
// N_GEN 3140 arfa.lst:3379 OBJECT 6640003002200000 [PROVED]
static const long long W_1621 = 246840374190144;
// N_GEN 3141 arfa.lst:3381 OBJECT 7010000064360100 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_1622 = 623173695070;
// N_GEN 3143 arfa.lst:3383 OBJECT 0011043002773136 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_1623 = 123714368737591;
// N_GEN 3145 arfa.lst:3385 OBJECT 3410217700110467 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1624 = 21542084613;
// N_GEN 3147 arfa.lst:3387 OBJECT 0000240400420005 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1625 = 2062523880708;
// N_GEN 3149 arfa.lst:3389 OBJECT 0036007000152404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1626 = 265945463443456;
// N_GEN 3151 arfa.lst:3391 OBJECT 7436010070150000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_1627 = 246290611995753;
// N_GEN 3153 arfa.lst:3393 OBJECT 7000000034102151 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_1628 = 347832583273;
// N_GEN 3155 arfa.lst:3397 OBJECT 0005037434002151 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 50000
static const long long W_1629 = 2130421970530;
// N_GEN 3157 arfa.lst:3399 OBJECT 0037000702673142 [PROVED]
static const long long W_1630 = 257835493629966;
// N_GEN 3159 arfa.lst:3401 OBJECT 7250000100420016 [PROVED]
static const long long W_1631 = 623660234325;
// N_GEN 3161 arfa.lst:3403 OBJECT 0011046502773125 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1632 = 258368069074968;
// N_GEN 3163 arfa.lst:3405 OBJECT 7257600076500030 [PROVED]
static const long long W_1633 = 239693551531605;
// N_GEN 3165 arfa.lst:3407 OBJECT 6640000077473125 [PROVED]
static const long long W_1634 = 123714751230350;
// N_GEN 3167 arfa.lst:3409 OBJECT 3410222563170616 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1635 = 123714008711168;
// N_GEN 3169 arfa.lst:3411 OBJECT 3410215142600000 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1636 = 123714737844476;
// N_GEN 3171 arfa.lst:3413 OBJECT 3410222500130374 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1637 = 123164982051206;
// N_GEN 3173 arfa.lst:3415 OBJECT 3400222500200606 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1638 = 698016108802;
// N_GEN 3175 arfa.lst:3417 OBJECT 0012120500110402 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 20000
static const long long W_1639 = 13152968835072;
// N_GEN 3177 arfa.lst:3419 OBJECT 0277315202200000 [PROVED]
static const long long W_1640 = 4449217159182;
// N_GEN 3178 arfa.lst:3421 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1641 = 260566589407000;
// N_GEN 3180 arfa.lst:3423 OBJECT 7317574300077430 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1642 = 698016141702;
// N_GEN 3182 arfa.lst:3425 OBJECT 0012120500210606 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 20000
static const long long W_1643 = 13702321995776;
// N_GEN 3184 arfa.lst:3427 OBJECT 0307312202200000 [PROVED]
static const long long W_1644 = 553336755327;
// N_GEN 3185 arfa.lst:3429 OBJECT 0010032534152177 [TESTED] N2 L:
// +КОМАР/Е40=000325 +extra 00000
static const long long W_1645 = 123164613476352;
// N_GEN 3187 arfa.lst:3431 OBJECT 3400217702200000 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1646 = 123714381083559;
// N_GEN 3188 arfa.lst:3433 OBJECT 3410217757171647 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1647 = 229248241537245;
// N_GEN 3190 arfa.lst:3435 OBJECT 6410000400110335 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_1648 = 13153200013316;
// N_GEN 3192 arfa.lst:3437 OBJECT 0277316764100004 [TESTED] N2 R:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_1649 = 622803812964;
// N_GEN 3194 arfa.lst:3439 OBJECT 0011040200001144 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_1650 = 229248224760107;
// N_GEN 3196 arfa.lst:3441 OBJECT 6410000300110453 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1651 = 903620854372;
// N_GEN 3198 arfa.lst:3443 OBJECT 0015114400001144 [TESTED] N2 L:
// +КОМАР/ПОЛЕВВ=001144 +extra 50000
static const long long W_1652 = 554000450149;
// N_GEN 3200 arfa.lst:3445 OBJECT 0010037500001145 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_1653 = 549755814534;
// N_GEN 3202 arfa.lst:3447 OBJECT 0010000000001206 [TESTED] N2 R:
// +КОМАР/ИНФЗА=001206 +extra 00000
static const long long W_1654 = 13703278297088;
// N_GEN 3204 arfa.lst:3449 OBJECT 0307321302200000 [PROVED]
static const long long W_1655 = 229248241537282;
// N_GEN 3205 arfa.lst:3451 OBJECT 6410000400110402 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_1656 = 123164982055302;
// N_GEN 3207 arfa.lst:3453 OBJECT 3400222500210606 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1657 = 899976851802;
// N_GEN 3209 arfa.lst:3455 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_1658 = 248764731262079;
// N_GEN 3211 arfa.lst:3457 OBJECT 7044001534102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1659 = 2062271968489;
// N_GEN 3213 arfa.lst:3461 OBJECT 0036005077172351 [PROVED]
static const long long W_1660 = 245150274617344;
// N_GEN 3215 arfa.lst:3463 OBJECT 6757317702200000 [PROVED]
static const long long W_1661 = 4449217159182;
// N_GEN 3216 arfa.lst:3465 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1662 = 260566589406988;
// N_GEN 3218 arfa.lst:3467 OBJECT 7317574300077414 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1663 = 2336693989376;
// N_GEN 3220 arfa.lst:3469 OBJECT 0042001564130000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_1664 = 623666844821;
// N_GEN 3222 arfa.lst:3471 OBJECT 0011046534152225 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1665 = 123164995649536;
// N_GEN 3224 arfa.lst:3473 OBJECT 3400222564100000 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1666 = 623659581454;
// N_GEN 3226 arfa.lst:3475 OBJECT 0011046500400016 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1667 = 258384695795726;
// N_GEN 3228 arfa.lst:3477 OBJECT 7257774000420016 [TESTED] N2 L:
// -КОМАР/LПОЛВВ=000036 -literal 00002 +extra 00000
static const long long W_1668 = 622469019308;
// N_GEN 3230 arfa.lst:3479 OBJECT 0011035602673254 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_1669 = 549755814534;
// N_GEN 3232 arfa.lst:3481 OBJECT 0010000000001206 [TESTED] N2 R:
// +КОМАР/ИНФЗА=001206 +extra 00000
static const long long W_1670 = 257834990764032;
// N_GEN 3234 arfa.lst:3483 OBJECT 7247774302200000 [TESTED] N2 L:
// -КОМАР/LПОЛВВ=000036 +literal 00001 +extra 00000
static const long long W_1671 = 240243307585549;
// N_GEN 3235 arfa.lst:3485 OBJECT 6650000100420015 [PROVED]
static const long long W_1672 = 123852176789813;
// N_GEN 3237 arfa.lst:3487 OBJECT 3412222500110465 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 20000
static const long long W_1673 = 12603897184256;
// N_GEN 3239 arfa.lst:3489 OBJECT 0267322264100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КПР
static const long long W_1674 = 246301374543495;
// N_GEN 3241 arfa.lst:3491 OBJECT 7000120173773207 [TESTED] N2 L:
// +КОМАР/ПОЛЕВВ=001144 +КОМАР/LПОЛВВ=000036 +extra 00000
static const long long W_1675 = 152281884000280;
// N_GEN 3243 arfa.lst:3493 OBJECT 4247774346400030 [TESTED] N2 L:
// -КОМАР/LПОЛВВ=000036 +literal 00001 +extra 00000
static const long long W_1676 = 560577241136;
// N_GEN 3245 arfa.lst:3495 OBJECT 0010120500360060 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_1677 = 1174774272396;
// N_GEN 3247 arfa.lst:3497 OBJECT 0021060600150614 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_1678 = 9895618081117;
// N_GEN 3249 arfa.lst:3499 OBJECT 0220000063170535 [PROVED]
static const long long W_1679 = 123164258615306;
// N_GEN 3251 arfa.lst:3501 OBJECT 3400215170440012 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1680 = 204509565452288;
// N_GEN 3253 arfa.lst:3503 OBJECT 5640003000100000 [PROVED]
static const long long W_1681 = 10855675540;
// N_GEN 3255 arfa.lst:3505 OBJECT 0000120703073224 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1682 = 554015130241;
// N_GEN 3257 arfa.lst:3507 OBJECT 0010037570001201 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_1683 = 13703278297088;
// N_GEN 3259 arfa.lst:3509 OBJECT 0307321302200000 [PROVED]
static const long long W_1684 = 9895620179629;
// N_GEN 3260 arfa.lst:3511 OBJECT 0220000073173255 [PROVED]
static const long long W_1685 = 2130489079465;
// N_GEN 3262 arfa.lst:3513 OBJECT 0037001302673251 [PROVED]
static const long long W_1686 = 123163890218688;
// N_GEN 3264 arfa.lst:3515 OBJECT 3400212373173300 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1687 = 2130489079466;
// N_GEN 3266 arfa.lst:3517 OBJECT 0037001302673252 [PROVED]
static const long long W_1688 = 1106062136403;
// N_GEN 3268 arfa.lst:3519 OBJECT 0020060634152123 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 00000
static const long long W_1689 = 123163882062975;
// N_GEN 3270 arfa.lst:3521 OBJECT 3400212334102177 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1690 = 622049588899;
// N_GEN 3272 arfa.lst:3523 OBJECT 0011032502673243 [TESTED] N2 L:
// +КОМАР/Е40=000325 +extra 10000
static const long long W_1691 = 123713630572934;
// N_GEN 3274 arfa.lst:3527 OBJECT 3410212300210606 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1692 = 900010406237;
// N_GEN 3276 arfa.lst:3529 OBJECT 0015061463170535 [TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 50000
static const long long W_1693 = 623055471876;
// N_GEN 3278 arfa.lst:3531 OBJECT 0011042100002404 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 10000
static const long long W_1694 = 123713630540067;
// N_GEN 3280 arfa.lst:3533 OBJECT 3410212300110443 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1695 = 914895196555;
// N_GEN 3282 arfa.lst:3535 OBJECT 0015240400150613 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1696 = 123163888120296;
// N_GEN 3284 arfa.lst:3537 OBJECT 3400212363170750 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1697 = 123713643771540;
// N_GEN 3286 arfa.lst:3539 OBJECT 3410212362473224 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1698 = 13681853792256;
// N_GEN 3288 arfa.lst:3541 OBJECT 0307061602200000 [PROVED]
static const long long W_1699 = 123713630540067;
// N_GEN 3289 arfa.lst:3543 OBJECT 3410212300110443 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1700 = 899993629021;
// N_GEN 3291 arfa.lst:3545 OBJECT 0015061363170535 [TESTED] N2 L:
// +КОМАР/ЧТПЕРВ=000613 +extra 50000
static const long long W_1701 = 623055471876;
// N_GEN 3293 arfa.lst:3547 OBJECT 0011042100002404 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 10000
static const long long W_1702 = 123713630572934;
// N_GEN 3295 arfa.lst:3549 OBJECT 3410212300210606 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_1703 = 914895196556;
// N_GEN 3297 arfa.lst:3551 OBJECT 0015240400150614 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1704 = 13703630618624;
// N_GEN 3299 arfa.lst:3553 OBJECT 0307324002200000 [PROVED]
static const long long W_1705 = 123714013032921;
// N_GEN 3300 arfa.lst:3555 OBJECT 3410215163170731 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1706 = 549762891776;
// N_GEN 3302 arfa.lst:3557 OBJECT 0010000033000000 [PROVED]
static const long long W_1707 = 123714013032921;
// N_GEN 3304 arfa.lst:3559 OBJECT 3410215163170731 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1708 = 553990750208;
// N_GEN 3306 arfa.lst:3561 OBJECT 0010037433000000 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_1709 = 560593932587;
// N_GEN 3308 arfa.lst:3563 OBJECT 0010120600110453 [TESTED] N2 L:
// +КОМАР/ИНФЗА=001206 +extra 00000
static const long long W_1710 = 12604437201542;
// N_GEN 3310 arfa.lst:3565 OBJECT 0267326300101206 [TESTED] N2 R:
// +КОМАР/ИНФЗА=001206 +extra 00000
static const long long W_1711 = 21541990783;
// N_GEN 3312 arfa.lst:3567 OBJECT 0000240400130577 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1712 = 691154190982;
// N_GEN 3314 arfa.lst:3569 OBJECT 0012035400001206 [TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 20000
static const long long W_1713 = 571297829254;
// N_GEN 3316 arfa.lst:3571 OBJECT 0010240400210606 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1714 = 259484744744960;
// N_GEN 3318 arfa.lst:3573 OBJECT 7300000002200000 [PROVED]
static const long long W_1715 = 9895621228259;
// N_GEN 3319 arfa.lst:3575 OBJECT 0220000077173343 [PROVED]
static const long long W_1716 = 691893139135;
// N_GEN 3321 arfa.lst:3577 OBJECT 0012043002673277 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_1717 = 691892388486;
// N_GEN 3323 arfa.lst:3579 OBJECT 0012043000001206 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 20000
static const long long W_1718 = 623693788859;
// N_GEN 3325 arfa.lst:3581 OBJECT 0011046702773273 [TESTED] N2 L:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_1719 = 9895621228259;
// N_GEN 3327 arfa.lst:3583 OBJECT 0220000077173343 [PROVED]
static const long long W_1720 = 13154327789568;
// N_GEN 3329 arfa.lst:3585 OBJECT 0277327302200000 [PROVED]
static const long long W_1721 = 4449217159182;
// N_GEN 3330 arfa.lst:3587 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1722 = 260566589406997;
// N_GEN 3332 arfa.lst:3591 OBJECT 7317574300077425 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1723 = 21541978758;
// N_GEN 3334 arfa.lst:3593 OBJECT 0000240400101206 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1724 = 2062255427842;
// N_GEN 3336 arfa.lst:3595 OBJECT 0036005000110402 [TESTED] N2 R:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_1725 = 914895143558;
// N_GEN 3338 arfa.lst:3597 OBJECT 0015240400001206 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1726 = 13703848722432;
// N_GEN 3340 arfa.lst:3599 OBJECT 0307325502200000 [PROVED]
static const long long W_1727 = 553210609664;
// N_GEN 3341 arfa.lst:3601 OBJECT 0010031573000000 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_1728 = 560610709740;
// N_GEN 3343 arfa.lst:3603 OBJECT 0010120700110354 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1729 = 13154897658503;
// N_GEN 3345 arfa.lst:3605 OBJECT 0277333500101207 [TESTED] N2 R:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1730 = 622418720447;
// N_GEN 3347 arfa.lst:3607 OBJECT 0011035302773277 [TESTED] N2 L:
// +КОМАР/Е18=000353 +extra 10000
static const long long W_1731 = 176471627915328;
// N_GEN 3349 arfa.lst:3609 OBJECT 5010000054360100 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЗОН
static const long long W_1732 = 21549327487;
// N_GEN 3351 arfa.lst:3611 OBJECT 0000240434122177 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1733 = 623710566089;
// N_GEN 3353 arfa.lst:3613 OBJECT 0011047002773311 [TESTED] N2 L:
// +КОМАР/Е7П1=000470 +extra 10000
static const long long W_1734 = 2336546218040;
// N_GEN 3355 arfa.lst:3615 OBJECT 0042000500360070 [PROVED]
static const long long W_1735 = 708736749849;
// N_GEN 3357 arfa.lst:3617 OBJECT 0012240400110431 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_1736 = 12605108846592;
// N_GEN 3359 arfa.lst:3619 OBJECT 0267333302200000 [PROVED]
static const long long W_1737 = 560610717916;
// N_GEN 3360 arfa.lst:3621 OBJECT 0010120700130334 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1738 = 10855448576;
// N_GEN 3362 arfa.lst:3623 OBJECT 0000120702200000 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1739 = 187466749452298;
// N_GEN 3363 arfa.lst:3625 OBJECT 5250000100420012 [PROVED]
static const long long W_1740 = 623660234432;
// N_GEN 3365 arfa.lst:3627 OBJECT 0011046502773300 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1741 = 205608282946560;
// N_GEN 3367 arfa.lst:3629 OBJECT 5657775052576000 [PROVED]
static const long long W_1742 = 209417236783118;
// N_GEN 3369 arfa.lst:3631 OBJECT 5747330000420016 [PROVED]
static const long long W_1743 = 904208056967;
// N_GEN 3371 arfa.lst:3633 OBJECT 0015120700001207 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 50000
static const long long W_1744 = 123714013032921;
// N_GEN 3373 arfa.lst:3635 OBJECT 3410215163170731 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1745 = 123713999646972;
// N_GEN 3375 arfa.lst:3637 OBJECT 3410215100130374 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1746 = 21541982515;
// N_GEN 3377 arfa.lst:3639 OBJECT 0000240400110463 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1747 = 2062121214597;
// N_GEN 3379 arfa.lst:3641 OBJECT 0036004000121205 [TESTED] N2 R:
// +КОМАР/ПРАЗМ=001205 +extra 20000
static const long long W_1748 = 622804563681;
// N_GEN 3381 arfa.lst:3643 OBJECT 0011040202673341 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_1749 = 571311190365;
// N_GEN 3383 arfa.lst:3645 OBJECT 0010240463170535 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1750 = 123164258615306;
// N_GEN 3385 arfa.lst:3647 OBJECT 3400215170440012 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1751 = 204509565452935;
// N_GEN 3387 arfa.lst:3649 OBJECT 5640003000101207 [TESTED] N2 R:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1752 = 2199258190126;
// N_GEN 3389 arfa.lst:3651 OBJECT 0040001600150456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 50000
static const long long W_1753 = 692261487239;
// N_GEN 3391 arfa.lst:3653 OBJECT 0012045600001207 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 20000
static const long long W_1754 = 13704167489536;
// N_GEN 3393 arfa.lst:3657 OBJECT 0307330002200000 [PROVED]
static const long long W_1755 = 553715290759;
// N_GEN 3394 arfa.lst:3659 OBJECT 0010035400151207 [TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 00000
static const long long W_1756 = 10855675595;
// N_GEN 3396 arfa.lst:3661 OBJECT 0000120703073313 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1757 = 560610713836;
// N_GEN 3398 arfa.lst:3663 OBJECT 0010120700120354 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1758 = 21541990620;
// N_GEN 3400 arfa.lst:3665 OBJECT 0000240400130334 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1759 = 10854892804;
// N_GEN 3402 arfa.lst:3667 OBJECT 0000120700102404 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1760 = 1174789685248;
// N_GEN 3404 arfa.lst:3669 OBJECT 0021060673000000 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_1761 = 560610726123;
// N_GEN 3406 arfa.lst:3671 OBJECT 0010120700150353 [TESTED] N2 L:
// +КОМАР/ИНФЗВ=001207 +extra 00000
static const long long W_1762 = 13704570142720;
// N_GEN 3408 arfa.lst:3673 OBJECT 0307333002200000 [PROVED]
static const long long W_1763 = 141298007924800;
// N_GEN 3409 arfa.lst:3675 OBJECT 4010120144360100 [TESTED] N2 L:
// +КОМАР/ПОЛЕВВ=001144 +КОМАР/LПОЛВВ=000036 +extra 00000
static const long long W_1764 = 623183069160;
// N_GEN 3411 arfa.lst:3677 OBJECT 0011043046577750 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_1765 = 273778405670912;
// N_GEN 3413 arfa.lst:3679 OBJECT 7620000047400000 [PROVED]
static const long long W_1766 = 156641358675969;
// N_GEN 3415 arfa.lst:3681 OBJECT 4347335042500001 [PROVED]
static const long long W_1767 = 169325209845760;
// N_GEN 3417 arfa.lst:3683 OBJECT 4640003077000000 [PROVED]
static const long long W_1768 = 4449217159182;
// N_GEN 3419 arfa.lst:3685 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1769 = 260566589406997;
// N_GEN 3421 arfa.lst:3687 OBJECT 7317574300077425 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1770 = 123164613009480;
// N_GEN 3423 arfa.lst:3689 OBJECT 3400217700360110 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1771 = 2199107175006;
// N_GEN 3425 arfa.lst:3691 OBJECT 0040000500101136 [TESTED] N2 R:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_1772 = 9895618081114;
// N_GEN 3427 arfa.lst:3693 OBJECT 0220000063170532 [PROVED]
static const long long W_1773 = 90503800455168;
// N_GEN 3429 arfa.lst:3695 OBJECT 2445001670100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ККУС
static const long long W_1774 = 697194025259;
// N_GEN 3431 arfa.lst:3697 OBJECT 0012112400110453 [TESTED] N2 L:
// +КОМАР/КЛГК=001124 +extra 20000
static const long long W_1775 = 12605494722560;
// N_GEN 3433 arfa.lst:3699 OBJECT 0267336202200000 [PROVED]
static const long long W_1776 = 4449217159182;
// N_GEN 3434 arfa.lst:3701 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1777 = 260566589406985;
// N_GEN 3436 arfa.lst:3703 OBJECT 7317574300077411 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1778 = 246840360472834;
// N_GEN 3438 arfa.lst:3705 OBJECT 7010000000110402 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ККУС
static const long long W_1779 = 2063060698372;
// N_GEN 3440 arfa.lst:3707 OBJECT 0036013000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1780 = 123714368737592;
// N_GEN 3442 arfa.lst:3709 OBJECT 3410217700110470 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1781 = 914902484095;
// N_GEN 3444 arfa.lst:3711 OBJECT 0015240434002177 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1782 = 241892558700544;
// N_GEN 3446 arfa.lst:3713 OBJECT 6700000002200000 [PROVED]
static const long long W_1783 = 559936237914;
// N_GEN 3447 arfa.lst:3715 OBJECT 0010113663170532 [TESTED] N2 L:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_1784 = 98956104205439;
// N_GEN 3449 arfa.lst:3717 OBJECT 2640000334102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1785 = 2062255392004;
// N_GEN 3451 arfa.lst:3721 OBJECT 0036005000002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1786 = 256186214547456;
// N_GEN 3453 arfa.lst:3723 OBJECT 7220000024100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ККУС
static const long long W_1787 = 708736749826;
// N_GEN 3455 arfa.lst:3725 OBJECT 0012240400110402 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_1788 = 240793052772090;
// N_GEN 3457 arfa.lst:3727 OBJECT 6660000027773372 [PROVED]
static const long long W_1789 = 4449217159182;
// N_GEN 3459 arfa.lst:3729 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_1790 = 260566589406982;
// N_GEN 3461 arfa.lst:3731 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_1791 = 0;
// N_GEN arfa.lst:0 OBJECT 0000000000000000 [ASSUMED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "¬^")) return 0xd3;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Г^")) return 0xa3;
    if (!strcmp(tok, "Е^")) return 0xa5;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "‾^")) return 0xcd;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≡^")) return 0xd5;
    if (!strcmp(tok, "⩽^")) return 0xce;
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
    // === SECTION: ВХАР0 ===
    // --- WORD 0000 @ 070000 ---
// GENERATED/FROM-LST arfa.lst:22 N_GEN 0033 КОМАНДА 14 24 0000 ВХАР0 УИА
// ПОЭК(М14)
// GENERATED/FROM-LST arfa.lst:23 N_GEN 0034 КОМАНДА 00 30 70125  ПБ    G70133
// GENERATED/N2 L: +РА/ПОЭК=073552 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247355203070125
    emit_word(W_0000, f);
    // --- WORD 0001 @ 070001 ---
// GENERATED/FROM-LST arfa.lst:24 N_GEN 0035 КОМАНДА 16 24 70153 УИА G70161(М16)
// GENERATED/FROM-LST arfa.lst:25 N_GEN 0036 КОМАНДА 00 30 70135  ПБ    G70143
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247015303070135
    emit_word(W_0001, f);
    // --- WORD 0002 @ 070002 ---
// GENERATED/FROM-LST arfa.lst:26 N_GEN 0037 КОМАНДА 16 24 70154 УИА G70162(М16)
// GENERATED/FROM-LST arfa.lst:27 N_GEN 0038 КОМАНДА 00 30 70135  ПБ    G70143
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247015403070135
    emit_word(W_0002, f);
    // --- WORD 0003 @ 070003 ---
// GENERATED/FROM-LST arfa.lst:28 N_GEN 0039 КОМАНДА 00 30 70011  ПБ    G70011
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307001102200000
    emit_word(W_0003, f);
    // === SECTION: G70004 ===
    // --- WORD 0004 @ 070004 ---
// GENERATED/FROM-LST arfa.lst:30 N_GEN 0040 КОМАНДА 14 24 0000 G70004 УИА
// ТАЙМЕР(М14)
// GENERATED/FROM-LST arfa.lst:31 N_GEN 0041 КОМАНДА 00 30 70125  ПБ    G70133
// GENERATED/N2 L: +РА/ТАЙМЕР=073400 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247340003070125
    emit_word(W_0004, f);
    // --- WORD 0005 @ 070005 ---
// GENERATED/FROM-LST arfa.lst:32 N_GEN 0042 КОМАНДА 14 24 0000 УИА НОМБОБ(М14)
// GENERATED/FROM-LST arfa.lst:33 N_GEN 0043 КОМАНДА 00 30 70125  ПБ    G70133
// GENERATED/N2 L: +РА/НОМБОБ=073543 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247354303070125
    emit_word(W_0005, f);
    // --- WORD 0006 @ 070006 ---
// GENERATED/FROM-LST arfa.lst:34 N_GEN 0044 КОМАНДА 14 24 0000 УИА НАВВОД(М14)
// GENERATED/FROM-LST arfa.lst:35 N_GEN 0045 КОМАНДА 00 30 70125  ПБ    G70133
// GENERATED/N2 L: +РА/НАВВОД=073545 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247354503070125
    emit_word(W_0006, f);
    // === SECTION: ВХАР7 ===
    // --- WORD 0007 @ 070007 ---
// GENERATED/FROM-LST arfa.lst:36 N_GEN 0046 КОМАНДА 14 24 0000 ВХАР7 УИА
// НАБОП(М14)
// GENERATED/FROM-LST arfa.lst:37 N_GEN 0047 КОМАНДА 00 30 70125  ПБ    G70133
// GENERATED/N2 L: +РА/НАБОП=073547 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247354703070125
    emit_word(W_0007, f);
    // === SECTION: ВХАР8 ===
    // --- WORD 0008 @ 070010 ---
// GENERATED/FROM-LST arfa.lst:38 N_GEN 0048 КОМАНДА 14 24 0000 ВХАР8 УИА
// НАКЗ(М14)
// GENERATED/FROM-LST arfa.lst:39 N_GEN 0049 КОМАНДА 00 30 70125  ПБ    G70133
// GENERATED/N2 L: +РА/НАКЗ=073551 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247355103070125
    emit_word(W_0008, f);
    // === SECTION: G70011 ===
    // --- WORD 0009 @ 070011 ---
// GENERATED/FROM-LST arfa.lst:40 N_GEN 0050 КОМАНДА 00 22 00000  G70011 МОДА
// GENERATED/FROM-LST arfa.lst:41 N_GEN 0051 КОМАНДА 00 170 0013  Э70   ЧТГИД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001700013
    // TEXT 9 _ _ 7 0^ -
    emit_text_word(TEXT_00, f);
    // --- WORD 0010 @ 070012 ---
// GENERATED/FROM-LST arfa.lst:42 N_GEN 0052 КОМАНДА 00 30  0000  ПБ    НАЧРАБ
// GENERATED/N2 L: +ГИДРА/НАЧРАБ=076557 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307655702200000
    emit_word(W_0010, f);
    // === SECTION: ЧТГИД ===
    // --- WORD 0011 @ 070013 ---
// GENERATED/FROM-LST arfa.lst:44 N_GEN 0053 КОМАНДА 0010370000 410514 ЧТГИД
// КОНД В’0010370000410514’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000410514
    // TEXT _ 7^ F^ 2 ↑ Z
    emit_text_word(TEXT_01, f);
    // === SECTION: ПАУЗА ===
    // --- WORD 0012 @ 070014 ---
// GENERATED/FROM-LST arfa.lst:45 N_GEN 0054 КОМАНДА 00 012 0000 ПАУЗА НТЖ
// НОМРАБ
// GENERATED/FROM-LST arfa.lst:46 N_GEN 0055 КОМАНДА 00 011 0000  И     Е42П16
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/N2 R: +КОМАР/Е42П16=000410 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012241300110410
    // TEXT _ Е^ - _ ↑^ 8
    emit_text_word(TEXT_02, f);
    // --- WORD 0013 @ 070015 ---
// GENERATED/FROM-LST arfa.lst:47 N_GEN 0056 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/FROM-LST arfa.lst:48 N_GEN 0057 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012241300002413
    // TEXT _ Е^ - _ 5 -
    emit_text_word(TEXT_03, f);
    // --- WORD 0014 @ 070016 ---
// GENERATED/FROM-LST arfa.lst:49 N_GEN 0058 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST arfa.lst:50 N_GEN 0059 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000700360074
    emit_word(W_0014, f);
    // --- WORD 0015 @ 070017 ---
// GENERATED/FROM-LST arfa.lst:51 N_GEN 0060 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:52 N_GEN 0061 КОМАНДА 16+25 00002 СЛИА
// ИПР-16+2(М16)
// GENERATED/N2 R: +КОМАР/ИПР=001212 -literal 00020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001672501174
    emit_word(W_0015, f);
    // --- WORD 0016 @ 070020 ---
// GENERATED/FROM-LST arfa.lst:53 N_GEN 0062 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST arfa.lst:54 N_GEN 0063 КОМАНДА 16 100 7777  ЗП    -1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001771007777
    emit_word(W_0016, f);
    // --- WORD 0017 @ 070021 ---
// GENERATED/FROM-LST arfa.lst:55 N_GEN 0064 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:56 N_GEN 0065 КОМАНДА 16 100 7776  ЗП    -2(М16)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241271007776
    emit_word(W_0017, f);
    // --- WORD 0018 @ 070022 ---
// GENERATED/FROM-LST arfa.lst:57 N_GEN 0066 КОМАНДА 16 044 0017  УИИ   М17(М16)
// GENERATED/FROM-LST arfa.lst:58 N_GEN 0067 КОМАНДА 16 24 00015  УИА   13(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001772400015
    emit_word(W_0018, f);
    // --- WORD 0019 @ 070023 ---
// GENERATED/FROM-LST arfa.lst:59 N_GEN 0068 КОМАНДА 00 010 0000  СЧ    НОМРАБ
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241302200000
    // TEXT _ 5^ - 9 _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: G70024 ===
    // --- WORD 0020 @ 070024 ---
// GENERATED/FROM-LST arfa.lst:61 N_GEN 0069 КОМАНДА 16 043 0000 G70024 СЧИМ
// (М16)
// GENERATED/FROM-LST arfa.lst:62 N_GEN 0070 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7043000072577777
    emit_word(W_0020, f);
    // --- WORD 0021 @ 070025 ---
// GENERATED/FROM-LST arfa.lst:63 N_GEN 0071 КОМАНДА 16 35 70024 ПИНО
// G70024(М16)
// GENERATED/FROM-LST arfa.lst:64 N_GEN 0072 КОМАНДА 00 003 0000  СЧМ   НОМРАБ
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7357002400032413
    emit_word(W_0021, f);
    // --- WORD 0022 @ 070026 ---
// GENERATED/FROM-LST arfa.lst:65 N_GEN 0073 КОМАНДА 00 011 0000  И     ЕПЛАН
// GENERATED/FROM-LST arfa.lst:66 N_GEN 0074 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/N2 L: +КОМАР/ЕПЛАН=000355 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035526400001
    emit_word(W_0022, f);
    // --- WORD 0023 @ 070027 ---
// GENERATED/FROM-LST arfa.lst:67 N_GEN 0075 КОМАНДА 00 27 70040  ПЕ    G70040
// GENERATED/FROM-LST arfa.lst:68 N_GEN 0076 КОМАНДА 05 24 00005  УИА   5(М5)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277004026400005
    emit_word(W_0023, f);
    // --- WORD 0024 @ 070030 ---
// GENERATED/FROM-LST arfa.lst:69 N_GEN 0077 КОМАНДА 00 010 0000  СЧ    НОМРАБ
// GENERATED/FROM-LST arfa.lst:70 N_GEN 0078 КОМАНДА 00 011 0000  И     ВНЕШРЖ
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/N2 R: +КОМАР/ВНЕШРЖ=001715 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241300111715
    // TEXT _ 5^ - _ )^ ‾^
    emit_text_word(TEXT_05, f);
    // --- WORD 0025 @ 070031 ---
// GENERATED/FROM-LST arfa.lst:71 N_GEN 0079 КОМАНДА 00 27 70033  ПЕ    G70033
// GENERATED/FROM-LST arfa.lst:72 N_GEN 0080 КОМАНДА 07 010 0000 СЧ Е48-1(М7)
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277003334100314
    emit_word(W_0025, f);
    // --- WORD 0026 @ 070032 ---
// GENERATED/FROM-LST arfa.lst:73 N_GEN 0081 КОМАНДА 00 015 0000  ИЛИ   КЛИНЧ
// GENERATED/FROM-LST arfa.lst:74 N_GEN 0082 КОМАНДА 00 000 0000  ЗП    КЛИНЧ
// GENERATED/N2 L: +КОМАР/КЛИНЧ=001716 +extra 50000
// GENERATED/N2 R: +КОМАР/КЛИНЧ=001716 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015171600001716
    // TEXT _ ¬^ ⩽^ _ 3 ⩽^
    emit_text_word(TEXT_06, f);
    // === SECTION: G70033 ===
    // --- WORD 0027 @ 070033 ---
// GENERATED/FROM-LST arfa.lst:75 N_GEN 0083 КОМАНДА 07 010 0000 G70033 СЧ
// Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:76 N_GEN 0084 КОМАНДА 00 015 0000  ИЛИ   ЗКРРАБ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗКРРАБ=001720 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031400151720
    emit_word(W_0027, f);
    // --- WORD 0028 @ 070034 ---
// GENERATED/FROM-LST arfa.lst:77 N_GEN 0085 КОМАНДА 00 000 0000  ЗП    ЗКРРАБ
// GENERATED/FROM-LST arfa.lst:78 N_GEN 0086 КОМАНДА 00 015 0000  ИЛИ   НЕРЕЗ
// GENERATED/N2 L: +КОМАР/ЗКРРАБ=001720 +extra 00000
// GENERATED/N2 R: +КОМАР/НЕРЕЗ=001753 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000172000151753
    emit_word(W_0028, f);
    // --- WORD 0029 @ 070035 ---
// GENERATED/FROM-LST arfa.lst:81 N_GEN 0087 КОМАНДА 00 012 0000  НТЖ   ЗКРРАБ
// GENERATED/FROM-LST arfa.lst:82 N_GEN 0088 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/ЗКРРАБ=001720 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012172000110377
    emit_word(W_0029, f);
    // --- WORD 0030 @ 070036 ---
// GENERATED/FROM-LST arfa.lst:83 N_GEN 0089 КОМАНДА 00 27 70040  ПЕ    G70040
// GENERATED/FROM-LST arfa.lst:84 N_GEN 0090 КОМАНДА 00 010 0000  СЧ    ЕЛИСНР
// GENERATED/N2 R: +КОМАР/ЕЛИСНР=000347 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277004000100347
    emit_word(W_0030, f);
    // --- WORD 0031 @ 070037 ---
// GENERATED/FROM-LST arfa.lst:85 N_GEN 0091 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:86 N_GEN 0092 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015171700001717
    // TEXT _ ¬^ ⩾^ _ 3 ⩾^
    emit_text_word(TEXT_07, f);
    // === SECTION: G70040 ===
    // --- WORD 0032 @ 070040 ---
// GENERATED/FROM-LST arfa.lst:87 N_GEN 0093 КОМАНДА 00 010 0000  G70040 СЧ
// GENERATED/FROM-LST arfa.lst:88 N_GEN 0094 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002404
    // TEXT _ 0^ _ _ 5 4
    emit_text_word(TEXT_08, f);
    // --- WORD 0033 @ 070041 ---
// GENERATED/FROM-LST arfa.lst:89 N_GEN 0095 КОМАНДА 16 24  0000  УИА   ИПР(М16)
// GENERATED/FROM-LST arfa.lst:90 N_GEN 0096 КОМАНДА 17 24 0000 УИА
// -LГОРЛО+1(М17)
// GENERATED/N2 L: +КОМАР/ИПР=001212 +extra 00000
// GENERATED/N2 R: -КОМАР/LГОРЛО=000024 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240121276477755
    emit_word(W_0033, f);
    // === SECTION: G70042 ===
    // --- WORD 0034 @ 070042 ---
// GENERATED/FROM-LST arfa.lst:91 N_GEN 0097 КОМАНДА 16 010 0002 G70042 СЧ
// 2(М16)
// GENERATED/FROM-LST arfa.lst:92 N_GEN 0098 КОМАНДА 00 011 0000  И     РЕЖИМЫ
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000200111717
    emit_word(W_0034, f);
    // --- WORD 0035 @ 070043 ---
// GENERATED/FROM-LST arfa.lst:93 N_GEN 0099 КОМАНДА 00 011 0000  И     Е36П16
// GENERATED/FROM-LST arfa.lst:94 N_GEN 0100 КОМАНДА 00 26 70046  ПО    G70046
// GENERATED/N2 L: +КОМАР/Е36П16=000415 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011041502670046
    emit_word(W_0035, f);
    // --- WORD 0036 @ 070044 ---
// GENERATED/FROM-LST arfa.lst:95 N_GEN 0101 КОМАНДА 17-01000001 СЧ
// Е48+LГОРЛО-1(М17)
// GENERATED/FROM-LST arfa.lst:96 N_GEN 0102 КОМАНДА 00 011 0000  И     ЗКРРАБ
// GENERATED/N2 L: +КОМАР/Е48=000315 +КОМАР/LГОРЛО=000024 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗКРРАБ=001720 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410034000111720
    emit_word(W_0036, f);
    // --- WORD 0037 @ 070045 ---
// GENERATED/FROM-LST arfa.lst:97 N_GEN 0103 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:98 N_GEN 0104 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400002404
    // TEXT _ ≡^ 4 _ 5 4
    emit_text_word(TEXT_09, f);
    // === SECTION: G70046 ===
    // --- WORD 0038 @ 070046 ---
// GENERATED/FROM-LST arfa.lst:99 N_GEN 0105 КОМАНДА 16 25 00020 G70046 СЛИА
// 16(М16)
// GENERATED/FROM-LST arfa.lst:100 N_GEN 0106 КОМАНДА 17 37 70042 ЦИКЛ
// G70042(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250002077770042
    emit_word(W_0038, f);
    // --- WORD 0039 @ 070047 ---
// GENERATED/FROM-LST arfa.lst:101 N_GEN 0107 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:102 N_GEN 0108 КОМАНДА 00 012 0000  НТЖ   ЗКРРАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗКРРАБ=001720 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400121720
    // TEXT _ 5^ 4 _ Г^ ∨^
    emit_text_word(TEXT_10, f);
    // --- WORD 0040 @ 070050 ---
// GENERATED/FROM-LST arfa.lst:103 N_GEN 0109 КОМАНДА 00 000 0000  ЗП    ЗКРРАБ
// GENERATED/FROM-LST arfa.lst:104 N_GEN 0110 КОМАНДА 00 065 0000  Э65   ПРЕДЕЛ
// GENERATED/N2 L: +КОМАР/ЗКРРАБ=001720 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000172000652040
    // TEXT _ 3 ∨^ 3 ÷ А
    emit_text_word(TEXT_11, f);
    // --- WORD 0041 @ 070051 ---
// GENERATED/FROM-LST arfa.lst:105 N_GEN 0111 КОМАНДА 00 011 0000  И     ЕНАРХ
// GENERATED/FROM-LST arfa.lst:106 N_GEN 0112 КОМАНДА 00 26 70064  ПО    G70065
// GENERATED/N2 L: +КОМАР/ЕНАРХ=000351 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035102670064
    emit_word(W_0041, f);
    // === SECTION: .L1 ===
    // --- WORD 0042 @ 070052 ---
// GENERATED/FROM-LST arfa.lst:110 N_GEN 0115 КОМАНДА 00 065 0000  Э65   ТРЕГ1
// GENERATED/N2 R: +СОСТАВ/ТРЕГ1=000001 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000650001
    // TEXT 9 _ _ 3 ∨ 1
    emit_text_word(TEXT_12, f);
    // --- WORD 0043 @ 070053 ---
// GENERATED/FROM-LST arfa.lst:111 N_GEN 0116 КОМАНДА 00 012 0000  НТЖ   Е23
// GENERATED/FROM-LST arfa.lst:112 N_GEN 0117 КОМАНДА 00 26 70055  ПО    G70056
// GENERATED/N2 L: +КОМАР/Е23=000346 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012034602670055
    emit_word(W_0043, f);
    // --- WORD 0044 @ 070054 ---
// GENERATED/FROM-LST arfa.lst:113 N_GEN 0118 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:114 N_GEN 0119 КОМАНДА 00 27 70064  ПЕ    G70065
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174402770064
    emit_word(W_0044, f);
    // === SECTION: G70056 ===
    // --- WORD 0045 @ 070055 ---
// GENERATED/FROM-LST arfa.lst:115 N_GEN 0120 КОМАНДА 00 22 00000  G70056 МОДА
// GENERATED/FROM-LST arfa.lst:116 N_GEN 0121 КОМАНДА 00 053 0013  Э53   ’13’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530013
    // TEXT 9 _ _ 2 Р^ -
    emit_text_word(TEXT_13, f);
    // --- WORD 0046 @ 070056 ---
// GENERATED/FROM-LST arfa.lst:117 N_GEN 0122 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:118 N_GEN 0123 КОМАНДА 00 170 0013  Э70   ЧТГИД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001700013
    // TEXT 9 _ _ 7 0^ -
    emit_text_word(TEXT_14, f);
    // --- WORD 0047 @ 070057 ---
// GENERATED/FROM-LST arfa.lst:119 N_GEN 0124 КОМАНДА 00 30  0000  ПБ    ЖДАРЬ
// GENERATED/N2 L: +ГИДРА/ЖДАРЬ=077277 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307727702200000
    emit_word(W_0047, f);
    // === SECTION: КЖДАРХ ===
    // --- WORD 0048 @ 070060 ---
// GENERATED/FROM-LST arfa.lst:121 N_GEN 0125 КОМАНДА 00 22 00000  КЖДАРХ МОДА
// GENERATED/FROM-LST arfa.lst:122 N_GEN 0126 КОМАНДА 00 070 0000  Э70   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000702405
    // TEXT 9 _ _ 3 5^ 5
    emit_text_word(TEXT_15, f);
    // --- WORD 0049 @ 070061 ---
// GENERATED/FROM-LST arfa.lst:123 N_GEN 0127 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:124 N_GEN 0128 КОМАНДА 00 053 0014  Э53   ’14’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530014
    emit_word(W_0049, f);
    // --- WORD 0050 @ 070062 ---
// GENERATED/FROM-LST arfa.lst:125 N_GEN 0129 КОМАНДА 00 010 0000  СЧ    Е48П25
// GENERATED/FROM-LST arfa.lst:126 N_GEN 0130 КОМАНДА 00 015 0000  ИЛИ   Е2
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 00000
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010040000150373
    emit_word(W_0050, f);
    // --- WORD 0051 @ 070063 ---
// GENERATED/FROM-LST arfa.lst:127 N_GEN 0131 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:128 N_GEN 0132 КОМАНДА 00 050 7700  Э50   ’7700’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000507700
    emit_word(W_0051, f);
    // === SECTION: .S1 ===
    // --- WORD 0052 @ 070064 ---
// GENERATED/FROM-LST arfa.lst:129 N_GEN 0133 КОМАНДА 05 044 0016 G70065 УИИ
// М16(М5)
// GENERATED/FROM-LST arfa.lst:132 N_GEN 0136 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2444001600102404
    emit_word(W_0052, f);
    // --- WORD 0053 @ 070065 ---
// GENERATED/FROM-LST arfa.lst:133 N_GEN 0137 КОМАНДА 00 26 70067  ПО    G70075
// GENERATED/FROM-LST arfa.lst:134 N_GEN 0138 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267006700120000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 070066 ---
// GENERATED/FROM-LST arfa.lst:135 N_GEN 0139 КОМАНДА 16 25 40000 СЛИА
// ’40000’(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7254000002200000
    emit_word(W_0054, f);
    // === SECTION: G70075 ===
    // --- WORD 0055 @ 070067 ---
// GENERATED/FROM-LST arfa.lst:137 N_GEN 0140 КОМАНДА 00 010 0000 G70075 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:138 N_GEN 0141 КОМАНДА 00 30  0000  ПБ    ВМАРС
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ВМАРС=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241203000004
    emit_word(W_0055, f);
    // === SECTION: СПАСИБ ===
    // --- WORD 0056 @ 070070 ---
// GENERATED/FROM-LST arfa.lst:139 N_GEN 0142 КОМАНДА 05 24 00000 СПАСИБ УИА
// (М5)
// GENERATED/FROM-LST arfa.lst:140 N_GEN 0143 КОМАНДА 00 30 70106  ПБ    G70114
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000003070106
    emit_word(W_0056, f);
    // === SECTION: КОЗАД ===
    // --- WORD 0057 @ 070071 ---
// GENERATED/FROM-LST arfa.lst:141 N_GEN 0144 КОМАНДА 17 24 00000 КОЗАД УИА
// (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000002200000
    emit_word(W_0057, f);
    // === SECTION: G70100 ===
    // --- WORD 0058 @ 070072 ---
// GENERATED/FROM-LST arfa.lst:143 N_GEN 0145 КОМАНДА 07 010 0000 G70100 СЧ
// АДРОШ(М7)
// GENERATED/FROM-LST arfa.lst:146 N_GEN 0146 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410232700110456
    emit_word(W_0058, f);
    // --- WORD 0059 @ 070073 ---
// GENERATED/FROM-LST arfa.lst:147 N_GEN 0147 КОМАНДА 00 27 70123  ПЕ    G70131
// GENERATED/FROM-LST arfa.lst:148 N_GEN 0148 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277012300420007
    emit_word(W_0059, f);
    // --- WORD 0060 @ 070074 ---
// GENERATED/FROM-LST arfa.lst:149 N_GEN 0149 КОМАНДА 00 006 0000  ВЧОБ  ЧЗКАН
// GENERATED/FROM-LST arfa.lst:150 N_GEN 0150 КОМАНДА 00 26 70101  ПО    G70107
// GENERATED/N2 L: +КОМАР/ЧЗКАН=000476 +extra 60000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006047602670101
    emit_word(W_0060, f);
    // --- WORD 0061 @ 070075 ---
// GENERATED/FROM-LST arfa.lst:151 N_GEN 0151 КОМАНДА 17 22 00002  МОДА  2(М17)
// GENERATED/FROM-LST arfa.lst:152 N_GEN 0152 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000226400000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 070076 ---
// GENERATED/FROM-LST arfa.lst:153 N_GEN 0153 КОМАНДА 00 30 70107  ПБ    G70115
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307010702200000
    emit_word(W_0062, f);
    // === SECTION: КОНЗАД ===
    // --- WORD 0063 @ 070077 ---
// GENERATED/FROM-LST arfa.lst:155 N_GEN 0154 КОМАНДА 05 24 00003 КОНЗАД УИА
// 3(М5)
// GENERATED/FROM-LST arfa.lst:156 N_GEN 0155 КОМАНДА 00 30 70106  ПБ    G70114
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000303070106
    emit_word(W_0063, f);
    // === SECTION: ОШЗАД ===
    // --- WORD 0064 @ 070100 ---
// GENERATED/FROM-LST arfa.lst:157 N_GEN 0156 КОМАНДА 17 24 00002 ОШЗАД УИА
// 2(М17)
// GENERATED/FROM-LST arfa.lst:158 N_GEN 0157 КОМАНДА 00 30 70072  ПБ    G70100
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000203070072
    emit_word(W_0064, f);
    // === SECTION: G70107 ===
    // --- WORD 0065 @ 070101 ---
// GENERATED/FROM-LST arfa.lst:159 N_GEN 0158 КОМАНДА 00 000 0000 G70107 ЗП Х
// GENERATED/FROM-LST arfa.lst:160 N_GEN 0159 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0065, f);
    // --- WORD 0066 @ 070102 ---
// GENERATED/FROM-LST arfa.lst:161 N_GEN 0160 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:162 N_GEN 0161 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0066, f);
    // === SECTION: УПРБОП ===
    // --- WORD 0067 @ 070103 ---
// GENERATED/FROM-LST arfa.lst:163 N_GEN 0162 КОМАНДА 05 24 00006 УПРБОП УИА
// 6(М5)
// GENERATED/FROM-LST arfa.lst:164 N_GEN 0163 КОМАНДА 00 30 70107  ПБ    G70115
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000603070107
    emit_word(W_0067, f);
    // === SECTION: ОТВЗАД ===
    // --- WORD 0068 @ 070104 ---
// GENERATED/FROM-LST arfa.lst:165 N_GEN 0164 КОМАНДА 00 000 0000 ОТВЗАД ЗП
// ИСОБМ
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241202200000
    emit_word(W_0068, f);
    // === SECTION: НОРВЫХ ===
    // --- WORD 0069 @ 070105 ---
// GENERATED/FROM-LST arfa.lst:167 N_GEN 0165 КОМАНДА 15 24 00000 НОРВЫХ УИА
// (М15)
// GENERATED/FROM-LST arfa.lst:168 N_GEN 0166 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000003070071
    emit_word(W_0069, f);
    // === SECTION: G70114 ===
    // --- WORD 0070 @ 070106 ---
// GENERATED/FROM-LST arfa.lst:169 N_GEN 0167 КОМАНДА 15 24 00000 G70114 УИА
// (М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000002200000
    emit_word(W_0070, f);
    // === SECTION: G70115 ===
    // --- WORD 0071 @ 070107 ---
// GENERATED/FROM-LST arfa.lst:171 N_GEN 0168 КОМАНДА 00 042 0015 G70115 СЧИ М15
// GENERATED/FROM-LST arfa.lst:172 N_GEN 0169 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001534002047
    emit_word(W_0071, f);
    // --- WORD 0072 @ 070110 ---
// GENERATED/FROM-LST arfa.lst:173 N_GEN 0170 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:174 N_GEN 0171 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241234002075
    emit_word(W_0072, f);
    // --- WORD 0073 @ 070111 ---
// GENERATED/FROM-LST arfa.lst:175 N_GEN 0172 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:176 N_GEN 0173 КОМАНДА 06 31 70172 ПВ ОСВВСЕ(М6)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000033170172
    emit_word(W_0073, f);
    // === SECTION: G70120 ===
    // --- WORD 0074 @ 070112 ---
// GENERATED/FROM-LST arfa.lst:177 N_GEN 0174 КОМАНДА 00 010 0000 G70120 СЧ
// ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:178 N_GEN 0175 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174434120314
    emit_word(W_0074, f);
    // --- WORD 0075 @ 070113 ---
// GENERATED/FROM-LST arfa.lst:179 N_GEN 0176 КОМАНДА 00 27 70116  ПЕ    G70124
// GENERATED/FROM-LST arfa.lst:180 N_GEN 0177 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277011634102047
    emit_word(W_0075, f);
    // --- WORD 0076 @ 070114 ---
// GENERATED/FROM-LST arfa.lst:181 N_GEN 0178 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:182 N_GEN 0179 КОМАНДА 12 31 71077 ПВ КОНТРА(М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053171077
    emit_word(W_0076, f);
    // === SECTION: G70123 ===
    // --- WORD 0077 @ 070115 ---
// GENERATED/FROM-LST arfa.lst:183 N_GEN 0180 КОМАНДА 00 22 00000  G70123 МОДА
// GENERATED/FROM-LST arfa.lst:184 N_GEN 0181 КОМАНДА 16 31 70314 ПВ DЕQ(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170314
    emit_word(W_0077, f);
    // === SECTION: G70124 ===
    // --- WORD 0078 @ 070116 ---
// GENERATED/FROM-LST arfa.lst:185 N_GEN 0182 КОМАНДА 07 23 0000 G70124 МОД
// РАЯ(М7)
// GENERATED/FROM-LST arfa.lst:186 N_GEN 0183 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630204766400000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 070117 ---
// GENERATED/FROM-LST arfa.lst:187 N_GEN 0184 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST arfa.lst:188 N_GEN 0185 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500002412
    emit_word(W_0079, f);
    // --- WORD 0080 @ 070120 ---
// GENERATED/FROM-LST arfa.lst:189 N_GEN 0186 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST arfa.lst:190 N_GEN 0187 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000700360074
    emit_word(W_0080, f);
    // --- WORD 0081 @ 070121 ---
// GENERATED/FROM-LST arfa.lst:191 N_GEN 0188 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:192 N_GEN 0189 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600100000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 070122 ---
// GENERATED/FROM-LST arfa.lst:193 N_GEN 0190 КОМАНДА 16+00000002 ЗП
// ИПР-16+2(М16)
// GENERATED/FROM-LST arfa.lst:194 N_GEN 0191 КОМАНДА 00 30 70040  ПБ    G70040
// GENERATED/N2 L: +КОМАР/ИПР=001212 -literal 00020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000117403070040
    emit_word(W_0082, f);
    // === SECTION: G70131 ===
    // --- WORD 0083 @ 070123 ---
// GENERATED/FROM-LST arfa.lst:195 N_GEN 0192 КОМАНДА 00 040 0016 G70131 УИ М16
// GENERATED/FROM-LST arfa.lst:196 N_GEN 0193 КОМАНДА 07 012 0000 НТЖ АДРОШ(М7)
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001634122327
    emit_word(W_0083, f);
    // --- WORD 0084 @ 070124 ---
// GENERATED/FROM-LST arfa.lst:197 N_GEN 0194 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/FROM-LST arfa.lst:198 N_GEN 0195 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400232773000000
    emit_word(W_0084, f);
    // === SECTION: G70133 ===
    // --- WORD 0085 @ 070125 ---
// GENERATED/FROM-LST arfa.lst:199 N_GEN 0196 КОМАНДА 00 000 0000 G70133 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:200 N_GEN 0197 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240470100000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 070126 ---
// GENERATED/FROM-LST arfa.lst:201 N_GEN 0198 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:202 N_GEN 0199 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500100000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 070127 ---
// GENERATED/FROM-LST arfa.lst:203 N_GEN 0200 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/FROM-LST arfa.lst:204 N_GEN 0201 КОМАНДА 15 23 0000 МОД
// ЗАДАЧИ-1(М15)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241266300777
    emit_word(W_0087, f);
    // --- WORD 0088 @ 070130 ---
// GENERATED/FROM-LST arfa.lst:205 N_GEN 0202 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST arfa.lst:206 N_GEN 0203 КОМАНДА 07 010 0000 СЧ ШИФРЗ-1(М7)
// GENERATED/N2 R: +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3640000034104005
    emit_word(W_0088, f);
    // --- WORD 0089 @ 070131 ---
// GENERATED/FROM-LST arfa.lst:207 N_GEN 0204 КОМАНДА 00 000 0000  ЗП    ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:208 N_GEN 0205 КОМАНДА 07 010 0000 СЧ АДМИН-1(М7)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИН=004071 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204134104070
    emit_word(W_0089, f);
    // --- WORD 0090 @ 070132 ---
// GENERATED/FROM-LST arfa.lst:211 N_GEN 0206 КОМАНДА 00 000 0000  ЗП    АДМИНТ
// GENERATED/FROM-LST arfa.lst:212 N_GEN 0207 КОМАНДА 15 044 0007  УИИ   М7(М15)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204264440007
    emit_word(W_0090, f);
    // --- WORD 0091 @ 070133 ---
// GENERATED/FROM-LST arfa.lst:213 N_GEN 0208 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST arfa.lst:214 N_GEN 0209 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000700360026
    emit_word(W_0091, f);
    // --- WORD 0092 @ 070134 ---
// GENERATED/FROM-LST arfa.lst:215 N_GEN 0210 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/FROM-LST arfa.lst:216 N_GEN 0211 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241363000000
    emit_word(W_0092, f);
    // === SECTION: G70143 ===
    // --- WORD 0093 @ 070135 ---
// GENERATED/FROM-LST arfa.lst:217 N_GEN 0212 КОМАНДА 00 000 0000 G70143 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:218 N_GEN 0213 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420016
    emit_word(W_0093, f);
    // --- WORD 0094 @ 070136 ---
// GENERATED/FROM-LST arfa.lst:219 N_GEN 0214 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:220 N_GEN 0215 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500420015
    emit_word(W_0094, f);
    // --- WORD 0095 @ 070137 ---
// GENERATED/FROM-LST arfa.lst:221 N_GEN 0216 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST arfa.lst:222 N_GEN 0217 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007400400017
    emit_word(W_0095, f);
    // --- WORD 0096 @ 070140 ---
// GENERATED/FROM-LST arfa.lst:223 N_GEN 0218 КОМАНДА 17 25 0000 СЛИА ИПР(М17)
// GENERATED/FROM-LST arfa.lst:224 N_GEN 0219 КОМАНДА 15 23 0000 МОД
// ЗАДАЧИ-1(М15)
// GENERATED/N2 L: +КОМАР/ИПР=001212 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7650121266300777
    emit_word(W_0096, f);
    // --- WORD 0097 @ 070141 ---
// GENERATED/FROM-LST arfa.lst:225 N_GEN 0220 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST arfa.lst:226 N_GEN 0221 КОМАНДА 07 010 0000 СЧ ШИФРЗ-1(М7)
// GENERATED/N2 R: +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3640000034104005
    emit_word(W_0097, f);
    // --- WORD 0098 @ 070142 ---
// GENERATED/FROM-LST arfa.lst:227 N_GEN 0222 КОМАНДА 00 000 0000  ЗП    ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:228 N_GEN 0223 КОМАНДА 07 010 0000 СЧ АДМИН-1(М7)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИН=004071 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204134104070
    emit_word(W_0098, f);
    // --- WORD 0099 @ 070143 ---
// GENERATED/FROM-LST arfa.lst:229 N_GEN 0224 КОМАНДА 00 000 0000  ЗП    АДМИНТ
// GENERATED/FROM-LST arfa.lst:230 N_GEN 0225 КОМАНДА 16 24 77764 УИА -12(М16)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204272477764
    emit_word(W_0099, f);
    // --- WORD 0100 @ 070144 ---
// GENERATED/FROM-LST arfa.lst:231 N_GEN 0226 КОМАНДА 17 110 7760 СЧ -16(М17)
// GENERATED/FROM-LST arfa.lst:232 N_GEN 0227 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7510776000002412
    emit_word(W_0100, f);
    // --- WORD 0101 @ 070145 ---
// GENERATED/FROM-LST arfa.lst:233 N_GEN 0228 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000002200000
    emit_word(W_0101, f);
    // === SECTION: G70154 ===
    // --- WORD 0102 @ 070146 ---
// GENERATED/FROM-LST arfa.lst:235 N_GEN 0229 КОМАНДА 16 041 0015 G70154 УИМ
// М15(М16)
// GENERATED/FROM-LST arfa.lst:236 N_GEN 0230 КОМАНДА 16 37 70146 ЦИКЛ
// G70154(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7041001573770146
    emit_word(W_0102, f);
    // --- WORD 0103 @ 070147 ---
// GENERATED/FROM-LST arfa.lst:237 N_GEN 0231 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/FROM-LST arfa.lst:238 N_GEN 0232 КОМАНДА 00 011 0000  И     Е36П16
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36П16=000415 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241300110415
    emit_word(W_0103, f);
    // --- WORD 0104 @ 070150 ---
// GENERATED/FROM-LST arfa.lst:239 N_GEN 0233 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/FROM-LST arfa.lst:240 N_GEN 0234 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240600122413
    emit_word(W_0104, f);
    // --- WORD 0105 @ 070151 ---
// GENERATED/FROM-LST arfa.lst:241 N_GEN 0235 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/FROM-LST arfa.lst:242 N_GEN 0236 КОМАНДА 00 041 0016  УИМ   М16
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241300410016
    emit_word(W_0105, f);
    // --- WORD 0106 @ 070152 ---
// GENERATED/FROM-LST arfa.lst:243 N_GEN 0237 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST arfa.lst:244 N_GEN 0238 КОМАНДА 00 30 70276  ПБ    G70303
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001703070276
    emit_word(W_0106, f);
    // === SECTION: G70161 ===
    // --- WORD 0107 @ 070153 ---
// GENERATED/FROM-LST arfa.lst:245 N_GEN 0239 КОМАНДА 16 30 00000 G70161 ПБ
// (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0107, f);
    // === SECTION: G70162 ===
    // --- WORD 0108 @ 070154 ---
// GENERATED/FROM-LST arfa.lst:247 N_GEN 0240 КОМАНДА 00 010 0000 G70162 СЧ РАБ2
// GENERATED/FROM-LST arfa.lst:248 N_GEN 0241 КОМАНДА 00 023 0000  НЕД
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240600230000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 070155 ---
// GENERATED/FROM-LST arfa.lst:249 N_GEN 0242 КОМАНДА 00 006 0000  ВЧОБ  Е6
// GENERATED/FROM-LST arfa.lst:250 N_GEN 0243 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/Е6=000367 +extra 60000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006036700002406
    emit_word(W_0109, f);
    // --- WORD 0110 @ 070156 ---
// GENERATED/FROM-LST arfa.lst:251 N_GEN 0244 КОМАНДА 07 010 0000 СЧ Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:252 N_GEN 0245 КОМАНДА 00 011 0000  И     КЛИНЧ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/КЛИНЧ=001716 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031400111716
    emit_word(W_0110, f);
    // --- WORD 0111 @ 070157 ---
// GENERATED/FROM-LST arfa.lst:253 N_GEN 0246 КОМАНДА 00 012 0000  НТЖ   КЛИНЧ
// GENERATED/FROM-LST arfa.lst:254 N_GEN 0247 КОМАНДА 00 000 0000  ЗП    КЛИНЧ
// GENERATED/N2 L: +КОМАР/КЛИНЧ=001716 +extra 20000
// GENERATED/N2 R: +КОМАР/КЛИНЧ=001716 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012171600001716
    emit_word(W_0111, f);
    // --- WORD 0112 @ 070160 ---
// GENERATED/FROM-LST arfa.lst:255 N_GEN 0248 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:256 N_GEN 0249 КОМАНДА 00 23  0000  МОД   РАБ2
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241202302406
    emit_word(W_0112, f);
    // --- WORD 0113 @ 070161 ---
// GENERATED/FROM-LST arfa.lst:257 N_GEN 0250 КОМАНДА 00 30 70162  ПБ    G70170
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307016202200000
    emit_word(W_0113, f);
    // === SECTION: G70170 ===
    // --- WORD 0114 @ 070162 ---
// GENERATED/FROM-LST arfa.lst:259 N_GEN 0251 КОМАНДА 00 010 0000 G70170 СЧ ЕТАФ
// GENERATED/FROM-LST arfa.lst:260 N_GEN 0252 КОМАНДА 00 30 70206  ПБ    ЗАНРЕС
// GENERATED/N2 L: +КОМАР/ЕТАФ=000354 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035403070206
    emit_word(W_0114, f);
    // --- WORD 0115 @ 070163 ---
// GENERATED/FROM-LST arfa.lst:261 N_GEN 0253 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:262 N_GEN 0254 КОМАНДА 00 31 70217  ПВ    ДАЙЛИС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003170217
    emit_word(W_0115, f);
    // --- WORD 0116 @ 070164 ---
// GENERATED/FROM-LST arfa.lst:263 N_GEN 0255 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:264 N_GEN 0256 КОМАНДА 00 31  0000  ПВ    ПОБОП
// GENERATED/N2 R: +АРХИН/ПОБОП=076507 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000003176507
    emit_word(W_0116, f);
    // --- WORD 0117 @ 070165 ---
// GENERATED/FROM-LST arfa.lst:265 N_GEN 0257 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:266 N_GEN 0258 КОМАНДА 00 31 70277  ПВ    ЕNQ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003170277
    emit_word(W_0117, f);
    // --- WORD 0118 @ 070166 ---
// GENERATED/FROM-LST arfa.lst:267 N_GEN 0259 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:268 N_GEN 0260 КОМАНДА 00 31  0000  ПВ    НОВЕNQ
// GENERATED/N2 R: +РА/НОВЕNQ=074424 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000003174424
    emit_word(W_0118, f);
    // --- WORD 0119 @ 070167 ---
// GENERATED/FROM-LST arfa.lst:269 N_GEN 0261 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:270 N_GEN 0262 КОМАНДА 00 31 71246  ПВ    ВЫЗНЕР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003171246
    emit_word(W_0119, f);
    // --- WORD 0120 @ 070170 ---
// GENERATED/FROM-LST arfa.lst:271 N_GEN 0263 КОМАНДА 00 010 0000  СЧ    ЕПОЛИМ
// GENERATED/FROM-LST arfa.lst:272 N_GEN 0264 КОМАНДА 00 30 70206  ПБ    ЗАНРЕС
// GENERATED/N2 L: +КОМАР/ЕПОЛИМ=000346 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034603070206
    emit_word(W_0120, f);
    // --- WORD 0121 @ 070171 ---
// GENERATED/FROM-LST arfa.lst:273 N_GEN 0265 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:276 N_GEN 0266 КОМАНДА 00 31  0000  ПВ    ВТВЫТ
// GENERATED/N2 R: +РА/ВТВЫТ=074767 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000003174767
    emit_word(W_0121, f);
    // === SECTION: ОСВВСЕ ===
    // --- WORD 0122 @ 070172 ---
// GENERATED/FROM-LST arfa.lst:277 N_GEN 0267 КОМАНДА 07 010 0000 ОСВВСЕ СЧ
// ОБМКАН(М7)
// GENERATED/FROM-LST arfa.lst:278 N_GEN 0268 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: +КОМАР/ОБМКАН=002327 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410232700110404
    emit_word(W_0122, f);
    // --- WORD 0123 @ 070173 ---
// GENERATED/FROM-LST arfa.lst:279 N_GEN 0269 КОМАНДА 00 26 70177  ПО    G70205
// GENERATED/FROM-LST arfa.lst:280 N_GEN 0270 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267017700230456
    emit_word(W_0123, f);
    // --- WORD 0124 @ 070174 ---
// GENERATED/FROM-LST arfa.lst:281 N_GEN 0271 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:282 N_GEN 0272 КОМАНДА 16 25 0000 СЛИА
// НАЧБУФ(М16)
// GENERATED/N2 R: +КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001672500020
    emit_word(W_0124, f);
    // --- WORD 0125 @ 070175 ---
// GENERATED/FROM-LST arfa.lst:283 N_GEN 0273 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST arfa.lst:284 N_GEN 0274 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360042
    emit_word(W_0125, f);
    // --- WORD 0126 @ 070176 ---
// GENERATED/FROM-LST arfa.lst:285 N_GEN 0275 КОМАНДА 14 24 70172 УИА
// ОСВВСЕ(М14)
// GENERATED/FROM-LST arfa.lst:286 N_GEN 0276 КОМАНДА 00 30 70731  ПБ    ОСВЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247017203070731
    emit_word(W_0126, f);
    // === SECTION: .L2 ===
    // --- WORD 0127 @ 070177 ---
// GENERATED/FROM-LST arfa.lst:290 N_GEN 0280 КОМАНДА 15 044 0014 УИИ М14(М15)
// GENERATED/FROM-LST arfa.lst:291 N_GEN 0281 КОМАНДА 00 010 0000  СЧ    НЕРЕЗ
// GENERATED/N2 R: +КОМАР/НЕРЕЗ=001753 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6444001400101753
    emit_word(W_0127, f);
    // --- WORD 0128 @ 070200 ---
// GENERATED/FROM-LST arfa.lst:292 N_GEN 0282 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:293 N_GEN 0283 КОМАНДА 00 26 70202  ПО    G70212
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411031402670202
    emit_word(W_0128, f);
    // --- WORD 0129 @ 070201 ---
// GENERATED/FROM-LST arfa.lst:295 N_GEN 0284 КОМАНДА 16 31 71323 ПВ ВЫХНЕР(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073171323
    emit_word(W_0129, f);
    // === SECTION: G70212 ===
    // --- WORD 0130 @ 070202 ---
// GENERATED/FROM-LST arfa.lst:296 N_GEN 0285 КОМАНДА 14 044 0015 G70212 УИИ
// М15(М14)
// GENERATED/FROM-LST arfa.lst:298 N_GEN 0287 КОМАНДА 07 010 0000 СЧ РЕЖКАН(М7)
// GENERATED/N2 R: +КОМАР/РЕЖКАН=002355 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6044001534102355
    emit_word(W_0130, f);
    // --- WORD 0131 @ 070203 ---
// GENERATED/FROM-LST arfa.lst:299 N_GEN 0288 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:300 N_GEN 0289 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015171700001717
    emit_word(W_0131, f);
    // --- WORD 0132 @ 070204 ---
// GENERATED/FROM-LST arfa.lst:301 N_GEN 0290 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:302 N_GEN 0291 КОМАНДА 07 000 0000 ЗП РЕЖКАН(М7)
// GENERATED/N2 R: +КОМАР/РЕЖКАН=002355 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034002355
    emit_word(W_0132, f);
    // === SECTION: .L3 ===
    // --- WORD 0133 @ 070205 ---
// GENERATED/FROM-LST arfa.lst:304 N_GEN 0293 КОМАНДА 06 30 00000  ПБ    (М6)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300000002200000
    emit_word(W_0133, f);
    // === SECTION: ЗАНРЕС ===
    // --- WORD 0134 @ 070206 ---
// GENERATED/FROM-LST arfa.lst:306 N_GEN 0294 КОМАНДА 00 000 0000 ЗАНРЕС ЗП РАБ
// GENERATED/FROM-LST arfa.lst:307 N_GEN 0295 КОМАНДА 00 011 0000  И     РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400111717
    emit_word(W_0134, f);
    // --- WORD 0135 @ 070207 ---
// GENERATED/FROM-LST arfa.lst:308 N_GEN 0296 КОМАНДА 00 26 70213  ПО    G70220
// GENERATED/FROM-LST arfa.lst:309 N_GEN 0297 КОМАНДА 00 012 0000  НТЖ   РЕЖИМЫ
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267021300121717
    emit_word(W_0135, f);
    // --- WORD 0136 @ 070210 ---
// GENERATED/FROM-LST arfa.lst:310 N_GEN 0298 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:311 N_GEN 0299 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000171700102404
    emit_word(W_0136, f);
    // --- WORD 0137 @ 070211 ---
// GENERATED/FROM-LST arfa.lst:312 N_GEN 0300 КОМАНДА 07 015 0000 ИЛИ РЕЖКАН(М7)
// GENERATED/FROM-LST arfa.lst:313 N_GEN 0301 КОМАНДА 07 000 0000 ЗП РЕЖКАН(М7)
// GENERATED/N2 L: +КОМАР/РЕЖКАН=002355 +extra 50000
// GENERATED/N2 R: +КОМАР/РЕЖКАН=002355 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415235534002355
    emit_word(W_0137, f);
    // --- WORD 0138 @ 070212 ---
// GENERATED/FROM-LST arfa.lst:314 N_GEN 0302 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0138, f);
    // === SECTION: G70220 ===
    // --- WORD 0139 @ 070213 ---
// GENERATED/FROM-LST arfa.lst:316 N_GEN 0303 КОМАНДА 00 042 0016 G70220 СЧИ М16
// GENERATED/FROM-LST arfa.lst:317 N_GEN 0304 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600122413
    emit_word(W_0139, f);
    // --- WORD 0140 @ 070214 ---
// GENERATED/FROM-LST arfa.lst:318 N_GEN 0305 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST arfa.lst:319 N_GEN 0306 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600122413
    emit_word(W_0140, f);
    // --- WORD 0141 @ 070215 ---
// GENERATED/FROM-LST arfa.lst:320 N_GEN 0307 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/FROM-LST arfa.lst:321 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241300102404
    emit_word(W_0141, f);
    // --- WORD 0142 @ 070216 ---
// GENERATED/FROM-LST arfa.lst:322 N_GEN 0309 КОМАНДА 00 30 70014  ПБ    ПАУЗА
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307001402200000
    emit_word(W_0142, f);
    // === SECTION: ДАЙЛИС ===
    // --- WORD 0143 @ 070217 ---
// GENERATED/FROM-LST arfa.lst:324 N_GEN 0310 КОМАНДА 00 042 0016 ДАЙЛИС СЧИ М16
// GENERATED/FROM-LST arfa.lst:325 N_GEN 0311 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600122413
    emit_word(W_0143, f);
    // --- WORD 0144 @ 070220 ---
// GENERATED/FROM-LST arfa.lst:326 N_GEN 0312 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST arfa.lst:327 N_GEN 0313 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600122413
    emit_word(W_0144, f);
    // --- WORD 0145 @ 070221 ---
// GENERATED/FROM-LST arfa.lst:328 N_GEN 0314 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/FROM-LST arfa.lst:329 N_GEN 0315 КОМАНДА 00 010 0000  СЧ    ШКЛЗАН
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЛЗАН=001740 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241300101740
    emit_word(W_0145, f);
    // --- WORD 0146 @ 070222 ---
// GENERATED/FROM-LST arfa.lst:330 N_GEN 0316 КОМАНДА 00 015 0000  ИЛИ   ШКЛЗП
// GENERATED/FROM-LST arfa.lst:331 N_GEN 0317 КОМАНДА 00 015 0000  ИЛИ   ШКЛЕNQ
// GENERATED/N2 L: +КОМАР/ШКЛЗП=001742 +extra 50000
// GENERATED/N2 R: +КОМАР/ШКЛЕNQ=001741 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015174200151741
    emit_word(W_0146, f);
    // --- WORD 0147 @ 070223 ---
// GENERATED/FROM-LST arfa.lst:332 N_GEN 0318 КОМАНДА 00 012 0000  НТЖ   ШКЛБУФ
// GENERATED/FROM-LST arfa.lst:333 N_GEN 0319 КОМАНДА 00 27 70235  ПЕ    G70242
// GENERATED/N2 L: +КОМАР/ШКЛБУФ=001737 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012173702770235
    emit_word(W_0147, f);
    // --- WORD 0148 @ 070224 ---
// GENERATED/FROM-LST arfa.lst:334 N_GEN 0320 КОМАНДА 00 010 0000  СЧ    ШКЛЗАН
// GENERATED/FROM-LST arfa.lst:335 N_GEN 0321 КОМАНДА 00 015 0000  ИЛИ   ШКЛЗП
// GENERATED/N2 L: +КОМАР/ШКЛЗАН=001740 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЛЗП=001742 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174000151742
    emit_word(W_0148, f);
    // --- WORD 0149 @ 070225 ---
// GENERATED/FROM-LST arfa.lst:336 N_GEN 0322 КОМАНДА 00 012 0000  НТЖ   ШКЛБУФ
// GENERATED/FROM-LST arfa.lst:337 N_GEN 0323 КОМАНДА 00 27 70235  ПЕ    G70242
// GENERATED/N2 L: +КОМАР/ШКЛБУФ=001737 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012173702770235
    emit_word(W_0149, f);
    // --- WORD 0150 @ 070226 ---
// GENERATED/FROM-LST arfa.lst:338 N_GEN 0324 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:341 N_GEN 0325 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174434120314
    emit_word(W_0150, f);
    // --- WORD 0151 @ 070227 ---
// GENERATED/FROM-LST arfa.lst:342 N_GEN 0326 КОМАНДА 00 27 70232  ПЕ    G70237
// GENERATED/FROM-LST arfa.lst:343 N_GEN 0327 КОМАНДА 17 31 71016 ПВ G71023(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277023277171016
    emit_word(W_0151, f);
    // === SECTION: G70235 ===
    // --- WORD 0152 @ 070230 ---
// GENERATED/FROM-LST arfa.lst:344 N_GEN 0328 КОМАНДА 00 010 0000 G70235 СЧ
// ШКЛЗАН
// GENERATED/FROM-LST arfa.lst:345 N_GEN 0329 КОМАНДА 00 015 0000  ИЛИ   ШКЛЗП
// GENERATED/N2 L: +КОМАР/ШКЛЗАН=001740 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЛЗП=001742 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174000151742
    emit_word(W_0152, f);
    // --- WORD 0153 @ 070231 ---
// GENERATED/FROM-LST arfa.lst:346 N_GEN 0330 КОМАНДА 00 012 0000  НТЖ   ШКЛБУФ
// GENERATED/FROM-LST arfa.lst:347 N_GEN 0331 КОМАНДА 00 27 70235  ПЕ    G70242
// GENERATED/N2 L: +КОМАР/ШКЛБУФ=001737 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012173702770235
    emit_word(W_0153, f);
    // === SECTION: G70237 ===
    // --- WORD 0154 @ 070232 ---
// GENERATED/FROM-LST arfa.lst:348 N_GEN 0332 КОМАНДА 00 010 0000 G70237 СЧ
// ЕЛИСТ
// GENERATED/FROM-LST arfa.lst:349 N_GEN 0333 КОМАНДА 00 011 0000  И     РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЛИСТ=000353 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035300111717
    emit_word(W_0154, f);
    // --- WORD 0155 @ 070233 ---
// GENERATED/FROM-LST arfa.lst:350 N_GEN 0334 КОМАНДА 00 012 0000  НТЖ   РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:351 N_GEN 0335 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 20000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012171700001717
    emit_word(W_0155, f);
    // --- WORD 0156 @ 070234 ---
// GENERATED/FROM-LST arfa.lst:352 N_GEN 0336 КОМАНДА 00 010 0000  СЧ    ЕЛИСТ
// GENERATED/FROM-LST arfa.lst:353 N_GEN 0337 КОМАНДА 00 30 70014  ПБ    ПАУЗА
// GENERATED/N2 L: +КОМАР/ЕЛИСТ=000353 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035303070014
    emit_word(W_0156, f);
    // === SECTION: G70242 ===
    // --- WORD 0157 @ 070235 ---
// GENERATED/FROM-LST arfa.lst:354 N_GEN 0338 КОМАНДА 00 000 0000 G70242 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:355 N_GEN 0339 КОМАНДА 00 010 0000  СЧ    Е32П25
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32П25=000424 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400100424
    emit_word(W_0157, f);
    // --- WORD 0158 @ 070236 ---
// GENERATED/FROM-LST arfa.lst:356 N_GEN 0340 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:357 N_GEN 0341 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500100315
    emit_word(W_0158, f);
    // --- WORD 0159 @ 070237 ---
// GENERATED/FROM-LST arfa.lst:358 N_GEN 0342 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240602200000
    emit_word(W_0159, f);
    // === SECTION: G70245 ===
    // --- WORD 0160 @ 070240 ---
// GENERATED/FROM-LST arfa.lst:360 N_GEN 0343 КОМАНДА 00 010 0000 G70245 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:361 N_GEN 0344 КОМАНДА 00 26 70251  ПО    G70256
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240402670251
    emit_word(W_0160, f);
    // --- WORD 0161 @ 070241 ---
// GENERATED/FROM-LST arfa.lst:362 N_GEN 0345 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/FROM-LST arfa.lst:363 N_GEN 0346 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023045600400016
    emit_word(W_0161, f);
    // --- WORD 0162 @ 070242 ---
// GENERATED/FROM-LST arfa.lst:364 N_GEN 0347 КОМАНДА 16 010 0000 СЧ Е48(М16)
// GENERATED/FROM-LST arfa.lst:365 N_GEN 0348 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010031500122404
    emit_word(W_0162, f);
    // --- WORD 0163 @ 070243 ---
// GENERATED/FROM-LST arfa.lst:366 N_GEN 0349 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:367 N_GEN 0350 КОМАНДА 16 010 0000 СЧ ТАБЛИС(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ТАБЛИС=001723 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240470101723
    emit_word(W_0163, f);
    // --- WORD 0164 @ 070244 ---
// GENERATED/FROM-LST arfa.lst:368 N_GEN 0351 КОМАНДА 00 011 0000  И     Е32П25
// GENERATED/FROM-LST arfa.lst:369 N_GEN 0352 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/N2 L: +КОМАР/Е32П25=000424 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042400002407
    emit_word(W_0164, f);
    // --- WORD 0165 @ 070245 ---
// GENERATED/FROM-LST arfa.lst:370 N_GEN 0353 КОМАНДА 00 006 0000  ВЧОБ  РАБ1
// GENERATED/FROM-LST arfa.lst:371 N_GEN 0354 КОМАНДА 00 27 70240  ПЕ    G70245
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 60000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006240502770240
    emit_word(W_0165, f);
    // --- WORD 0166 @ 070246 ---
// GENERATED/FROM-LST arfa.lst:372 N_GEN 0355 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST arfa.lst:373 N_GEN 0356 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600002406
    emit_word(W_0166, f);
    // --- WORD 0167 @ 070247 ---
// GENERATED/FROM-LST arfa.lst:374 N_GEN 0357 КОМАНДА 00 010 0000  СЧ    РАБ3
// GENERATED/FROM-LST arfa.lst:375 N_GEN 0358 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240700002405
    emit_word(W_0167, f);
    // --- WORD 0168 @ 070250 ---
// GENERATED/FROM-LST arfa.lst:376 N_GEN 0359 КОМАНДА 00 30 70240  ПБ    G70245
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307024002200000
    emit_word(W_0168, f);
    // === SECTION: G70256 ===
    // --- WORD 0169 @ 070251 ---
// GENERATED/FROM-LST arfa.lst:378 N_GEN 0360 КОМАНДА 00 010 0000 G70256 СЧ РАБ2
// GENERATED/FROM-LST arfa.lst:379 N_GEN 0361 КОМАНДА 00 037 0013  РЖА   11
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240600370013
    emit_word(W_0169, f);
    // --- WORD 0170 @ 070252 ---
// GENERATED/FROM-LST arfa.lst:380 N_GEN 0362 КОМАНДА 00 27 70255  ПЕ    G70262
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277025502200000
    emit_word(W_0170, f);
    // === SECTION: G70260 ===
    // --- WORD 0171 @ 070253 ---
// GENERATED/FROM-LST arfa.lst:382 N_GEN 0363 КОМАНДА 00 000 0000 G70260 ЗП Х
// GENERATED/FROM-LST arfa.lst:383 N_GEN 0364 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0171, f);
    // --- WORD 0172 @ 070254 ---
// GENERATED/FROM-LST arfa.lst:384 N_GEN 0365 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:385 N_GEN 0366 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0172, f);
    // === SECTION: G70262 ===
    // --- WORD 0173 @ 070255 ---
// GENERATED/FROM-LST arfa.lst:386 N_GEN 0367 КОМАНДА 00 040 0016 G70262 УИ М16
// GENERATED/FROM-LST arfa.lst:387 N_GEN 0368 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600100000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 070256 ---
// GENERATED/FROM-LST arfa.lst:388 N_GEN 0369 КОМАНДА 16 000 0000 ЗП ТАБЛИС(М16)
// GENERATED/FROM-LST arfa.lst:389 N_GEN 0370 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000172300420016
    emit_word(W_0174, f);
    // --- WORD 0175 @ 070257 ---
// GENERATED/FROM-LST arfa.lst:390 N_GEN 0371 КОМАНДА 00 23  0000  МОД   НОМРАБ
// GENERATED/FROM-LST arfa.lst:391 N_GEN 0372 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230241372400000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 070260 ---
// GENERATED/FROM-LST arfa.lst:392 N_GEN 0373 КОМАНДА 00 30 70261  ПБ    G70266
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307026102200000
    emit_word(W_0176, f);
    // === SECTION: G70266 ===
    // --- WORD 0177 @ 070261 ---
// GENERATED/FROM-LST arfa.lst:394 N_GEN 0374 КОМАНДА 00 000 0000 G70266 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:395 N_GEN 0375 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420016
    emit_word(W_0177, f);
    // --- WORD 0178 @ 070262 ---
// GENERATED/FROM-LST arfa.lst:396 N_GEN 0376 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:397 N_GEN 0377 КОМАНДА 00 23  0000  МОД   РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240502302404
    emit_word(W_0178, f);
    // --- WORD 0179 @ 070263 ---
// GENERATED/FROM-LST arfa.lst:398 N_GEN 0378 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST arfa.lst:399 N_GEN 0379 КОМАНДА 07 010 0000 СЧ ОБМКАН(М7)
// GENERATED/N2 R: +КОМАР/ОБМКАН=002327 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000034102327
    emit_word(W_0179, f);
    // --- WORD 0180 @ 070264 ---
// GENERATED/FROM-LST arfa.lst:400 N_GEN 0380 КОМАНДА 16 011 0000 И Е48(М16)
// GENERATED/FROM-LST arfa.lst:401 N_GEN 0381 КОМАНДА 00 26 70267  ПО    G70274
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7011031502670267
    emit_word(W_0180, f);
    // --- WORD 0181 @ 070265 ---
// GENERATED/FROM-LST arfa.lst:402 N_GEN 0382 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:403 N_GEN 0383 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0181, f);
    // --- WORD 0182 @ 070266 ---
// GENERATED/FROM-LST arfa.lst:406 N_GEN 0384 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:407 N_GEN 0385 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0182, f);
    // === SECTION: G70274 ===
    // --- WORD 0183 @ 070267 ---
// GENERATED/FROM-LST arfa.lst:408 N_GEN 0386 КОМАНДА 00 010 0000 G70274 СЧ Е43
// GENERATED/FROM-LST arfa.lst:409 N_GEN 0387 КОМАНДА 16 013 0000 СЛЦ
// ТАБЛИС(М16)
// GENERATED/N2 L: +КОМАР/Е43=000322 +extra 00000
// GENERATED/N2 R: +КОМАР/ТАБЛИС=001723 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010032270131723
    emit_word(W_0183, f);
    // --- WORD 0184 @ 070270 ---
// GENERATED/FROM-LST arfa.lst:410 N_GEN 0388 КОМАНДА 16 000 0000 ЗП ТАБЛИС(М16)
// GENERATED/FROM-LST arfa.lst:411 N_GEN 0389 КОМАНДА 16 010 0000 СЧ Е48(М16)
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000172370100315
    emit_word(W_0184, f);
    // --- WORD 0185 @ 070271 ---
// GENERATED/FROM-LST arfa.lst:412 N_GEN 0390 КОМАНДА 00 015 0000  ИЛИ   ШКЛЗАН
// GENERATED/FROM-LST arfa.lst:413 N_GEN 0391 КОМАНДА 00 000 0000  ЗП    ШКЛЗАН
// GENERATED/N2 L: +КОМАР/ШКЛЗАН=001740 +extra 50000
// GENERATED/N2 R: +КОМАР/ШКЛЗАН=001740 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015174000001740
    emit_word(W_0185, f);
    // --- WORD 0186 @ 070272 ---
// GENERATED/FROM-LST arfa.lst:414 N_GEN 0392 КОМАНДА 16 010 0000 СЧ Е48(М16)
// GENERATED/FROM-LST arfa.lst:415 N_GEN 0393 КОМАНДА 07 015 0000 ИЛИ ОБМКАН(М7)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +КОМАР/ОБМКАН=002327 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010031534152327
    emit_word(W_0186, f);
    // --- WORD 0187 @ 070273 ---
// GENERATED/FROM-LST arfa.lst:416 N_GEN 0394 КОМАНДА 07 000 0000 ЗП ОБМКАН(М7)
// GENERATED/FROM-LST arfa.lst:417 N_GEN 0395 КОМАНДА 16 25 0000 СЛИА
// НАЧБУФ(М16)
// GENERATED/N2 L: +КОМАР/ОБМКАН=002327 +extra 00000
// GENERATED/N2 R: +КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400232772500020
    emit_word(W_0187, f);
    // --- WORD 0188 @ 070274 ---
// GENERATED/FROM-LST arfa.lst:418 N_GEN 0396 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST arfa.lst:419 N_GEN 0397 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360066
    emit_word(W_0188, f);
    // --- WORD 0189 @ 070275 ---
// GENERATED/FROM-LST arfa.lst:420 N_GEN 0398 КОМАНДА 16 25 0000 СЛИА
// -НАЧБУФ(М16)
// GENERATED/N2 L: -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257776002200000
    emit_word(W_0189, f);
    // === SECTION: G70303 ===
    // --- WORD 0190 @ 070276 ---
// GENERATED/FROM-LST arfa.lst:422 N_GEN 0399 КОМАНДА 00 23 0000 G70303 МОД РАБ1
// GENERATED/FROM-LST arfa.lst:423 N_GEN 0400 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240503000000
    emit_word(W_0190, f);
    // === SECTION: ЕNQ ===
    // --- WORD 0191 @ 070277 ---
// GENERATED/FROM-LST arfa.lst:424 N_GEN 0401 КОМАНДА 00 010 0000 ЕNQ СЧ ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:425 N_GEN 0402 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174434110314
    emit_word(W_0191, f);
    // --- WORD 0192 @ 070300 ---
// GENERATED/FROM-LST arfa.lst:426 N_GEN 0403 КОМАНДА 16 27 00000  ПЕ    (М16)
// GENERATED/FROM-LST arfa.lst:427 N_GEN 0404 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7270000000420016
    emit_word(W_0192, f);
    // --- WORD 0193 @ 070301 ---
// GENERATED/FROM-LST arfa.lst:428 N_GEN 0405 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/FROM-LST arfa.lst:429 N_GEN 0406 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012241300110456
    emit_word(W_0193, f);
    // --- WORD 0194 @ 070302 ---
// GENERATED/FROM-LST arfa.lst:430 N_GEN 0407 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/FROM-LST arfa.lst:431 N_GEN 0408 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012241300002413
    emit_word(W_0194, f);
    // --- WORD 0195 @ 070303 ---
// GENERATED/FROM-LST arfa.lst:432 N_GEN 0409 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:433 N_GEN 0410 КОМАНДА 00 27 70311  ПЕ    G70316
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174402770311
    emit_word(W_0195, f);
    // --- WORD 0196 @ 070304 ---
// GENERATED/FROM-LST arfa.lst:434 N_GEN 0411 КОМАНДА 07 010 0000 СЧ Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:435 N_GEN 0412 КОМАНДА 00 000 0000  ЗП    ЯЧЕNQ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031400001744
    emit_word(W_0196, f);
    // --- WORD 0197 @ 070305 ---
// GENERATED/FROM-LST arfa.lst:436 N_GEN 0413 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:437 N_GEN 0414 КОМАНДА 00 011 0000  И     ЕЭВМ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЭВМ=000372 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010171700110372
    emit_word(W_0197, f);
    // --- WORD 0198 @ 070306 ---
// GENERATED/FROM-LST arfa.lst:438 N_GEN 0415 КОМАНДА 00 27 70310  ПЕ    G70315
// GENERATED/FROM-LST arfa.lst:439 N_GEN 0416 КОМАНДА 00 010 0000  СЧ    МДАРХ
// GENERATED/N2 R: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277031000101052
    emit_word(W_0198, f);
    // --- WORD 0199 @ 070307 ---
// GENERATED/FROM-LST arfa.lst:440 N_GEN 0417 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:441 N_GEN 0418 КОМАНДА 00 050 0115  Э50   ’115’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500115
    emit_word(W_0199, f);
    // === SECTION: G70315 ===
    // --- WORD 0200 @ 070310 ---
// GENERATED/FROM-LST arfa.lst:442 N_GEN 0419 КОМАНДА 00 23 0000 G70315 МОД
// НОМРАБ
// GENERATED/FROM-LST arfa.lst:443 N_GEN 0420 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230241303000000
    emit_word(W_0200, f);
    // === SECTION: G70316 ===
    // --- WORD 0201 @ 070311 ---
// GENERATED/FROM-LST arfa.lst:444 N_GEN 0421 КОМАНДА 00 010 0000 G70316 СЧ ЕЕNQ
// GENERATED/FROM-LST arfa.lst:445 N_GEN 0422 КОМАНДА 00 011 0000  И     РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЕNQ=000351 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035100111717
    emit_word(W_0201, f);
    // --- WORD 0202 @ 070312 ---
// GENERATED/FROM-LST arfa.lst:446 N_GEN 0423 КОМАНДА 00 012 0000  НТЖ   РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:447 N_GEN 0424 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 20000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012171700001717
    emit_word(W_0202, f);
    // --- WORD 0203 @ 070313 ---
// GENERATED/FROM-LST arfa.lst:448 N_GEN 0425 КОМАНДА 00 010 0000  СЧ    ЕЕNQ
// GENERATED/FROM-LST arfa.lst:449 N_GEN 0426 КОМАНДА 00 30 70014  ПБ    ПАУЗА
// GENERATED/N2 L: +КОМАР/ЕЕNQ=000351 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035103070014
    emit_word(W_0203, f);
    // === SECTION: DЕQ ===
    // --- WORD 0204 @ 070314 ---
// GENERATED/FROM-LST arfa.lst:450 N_GEN 0427 КОМАНДА 00 042 0016 DЕQ СЧИ М16
// GENERATED/FROM-LST arfa.lst:451 N_GEN 0428 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600122413
    emit_word(W_0204, f);
    // --- WORD 0205 @ 070315 ---
// GENERATED/FROM-LST arfa.lst:452 N_GEN 0429 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST arfa.lst:453 N_GEN 0430 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600122413
    emit_word(W_0205, f);
    // --- WORD 0206 @ 070316 ---
// GENERATED/FROM-LST arfa.lst:454 N_GEN 0431 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/FROM-LST arfa.lst:455 N_GEN 0432 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/N2 R: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241300101744
    emit_word(W_0206, f);
    // --- WORD 0207 @ 070317 ---
// GENERATED/FROM-LST arfa.lst:456 N_GEN 0433 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:457 N_GEN 0434 КОМАНДА 16 26 00000  ПО    (М16)
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411031472600000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 070320 ---
// GENERATED/FROM-LST arfa.lst:458 N_GEN 0435 КОМАНДА 00 010 0000  СЧ    БУНОМП
// GENERATED/FROM-LST arfa.lst:459 N_GEN 0436 КОМАНДА 00 26 70323  ПО    G70330
// GENERATED/N2 L: +КОМАР/БУНОМП=001757 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010175702670323
    emit_word(W_0208, f);
    // --- WORD 0209 @ 070321 ---
// GENERATED/FROM-LST arfa.lst:460 N_GEN 0437 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:461 N_GEN 0438 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0209, f);
    // --- WORD 0210 @ 070322 ---
// GENERATED/FROM-LST arfa.lst:462 N_GEN 0439 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:463 N_GEN 0440 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0210, f);
    // === SECTION: G70330 ===
    // --- WORD 0211 @ 070323 ---
// GENERATED/FROM-LST arfa.lst:464 N_GEN 0441 КОМАНДА 00 22 00000  G70330 МОДА
// GENERATED/FROM-LST arfa.lst:465 N_GEN 0442 КОМАНДА 17 31 71016 ПВ G71023(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077171016
    emit_word(W_0211, f);
    // --- WORD 0212 @ 070324 ---
// GENERATED/FROM-LST arfa.lst:466 N_GEN 0443 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:467 N_GEN 0444 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174434120314
    emit_word(W_0212, f);
    // --- WORD 0213 @ 070325 ---
// GENERATED/FROM-LST arfa.lst:468 N_GEN 0445 КОМАНДА 00 000 0000  ЗП    ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:471 N_GEN 0446 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174400100000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 070326 ---
// GENERATED/FROM-LST arfa.lst:472 N_GEN 0447 КОМАНДА 00 000 0000  ЗП    ШКЛЕNQ
// GENERATED/FROM-LST arfa.lst:473 N_GEN 0448 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ШКЛЕNQ=001741 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174100101717
    emit_word(W_0214, f);
    // --- WORD 0215 @ 070327 ---
// GENERATED/FROM-LST arfa.lst:474 N_GEN 0449 КОМАНДА 00 011 0000  И     ЕЭВМ
// GENERATED/FROM-LST arfa.lst:475 N_GEN 0450 КОМАНДА 00 27 70331  ПЕ    G70336
// GENERATED/N2 L: +КОМАР/ЕЭВМ=000372 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037202770331
    emit_word(W_0215, f);
    // --- WORD 0216 @ 070330 ---
// GENERATED/FROM-LST arfa.lst:476 N_GEN 0451 КОМАНДА 00 010 0000  СЧ    МДАРХ
// GENERATED/FROM-LST arfa.lst:477 N_GEN 0452 КОМАНДА 00 050 0116  Э50   ’116’
// GENERATED/N2 L: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105200500116
    emit_word(W_0216, f);
    // === SECTION: G70336 ===
    // --- WORD 0217 @ 070331 ---
// GENERATED/FROM-LST arfa.lst:478 N_GEN 0453 КОМАНДА 00 010 0000 G70336 СЧ ЕЕNQ
// GENERATED/FROM-LST arfa.lst:479 N_GEN 0454 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЕNQ=000351 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035100151717
    emit_word(W_0217, f);
    // --- WORD 0218 @ 070332 ---
// GENERATED/FROM-LST arfa.lst:480 N_GEN 0455 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:481 N_GEN 0456 КОМАНДА 00 30 70310  ПБ    G70315
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000171703070310
    emit_word(W_0218, f);
    // === SECTION: G70340 ===
    // --- WORD 0219 @ 070333 ---
// GENERATED/FROM-LST arfa.lst:482 N_GEN 0457 КОМАНДА 00 010 0000 G70340 СЧ
// ФЛАГПЛ
// GENERATED/FROM-LST arfa.lst:483 N_GEN 0458 КОМАНДА 16 26 00000  ПО    (М16)
// GENERATED/N2 L: +КОМАР/ФЛАГПЛ=001042 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010104272600000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 070334 ---
// GENERATED/FROM-LST arfa.lst:484 N_GEN 0459 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST arfa.lst:485 N_GEN 0460 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600122413
    emit_word(W_0220, f);
    // --- WORD 0221 @ 070335 ---
// GENERATED/FROM-LST arfa.lst:486 N_GEN 0461 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST arfa.lst:487 N_GEN 0462 КОМАНДА 00 012 0000  НТЖ   НОМРАБ
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/НОМРАБ=002413 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600122413
    emit_word(W_0221, f);
    // --- WORD 0222 @ 070336 ---
// GENERATED/FROM-LST arfa.lst:488 N_GEN 0463 КОМАНДА 00 000 0000  ЗП    НОМРАБ
// GENERATED/FROM-LST arfa.lst:489 N_GEN 0464 КОМАНДА 00 010 0000  СЧ    ЕПЛАН
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕПЛАН=000355 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241300100355
    emit_word(W_0222, f);
    // --- WORD 0223 @ 070337 ---
// GENERATED/FROM-LST arfa.lst:490 N_GEN 0465 КОМАНДА 00 30 70014  ПБ    ПАУЗА
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307001402200000
    emit_word(W_0223, f);
    // === SECTION: ВЫПЭ70 ===
    // --- WORD 0224 @ 070340 ---
// GENERATED/FROM-LST arfa.lst:492 N_GEN 0466 КОМАНДА 00 000 0000 ВЫПЭ70 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:493 N_GEN 0467 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400200606
    emit_word(W_0224, f);
    // --- WORD 0225 @ 070341 ---
// GENERATED/FROM-LST arfa.lst:494 N_GEN 0468 КОМАНДА 00 021 0000  РЗБ   МАСКАН
// GENERATED/FROM-LST arfa.lst:495 N_GEN 0469 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/МАСКАН=000607 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060700002405
    emit_word(W_0225, f);
    // --- WORD 0226 @ 070342 ---
// GENERATED/FROM-LST arfa.lst:496 N_GEN 0470 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:497 N_GEN 0471 КОМАНДА 00 011 0000  И     МАСКАК
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАК=000610 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400110610
    emit_word(W_0226, f);
    // --- WORD 0227 @ 070343 ---
// GENERATED/FROM-LST arfa.lst:498 N_GEN 0472 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/FROM-LST arfa.lst:499 N_GEN 0473 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240500002405
    emit_word(W_0227, f);
    // --- WORD 0228 @ 070344 ---
// GENERATED/FROM-LST arfa.lst:500 N_GEN 0474 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST arfa.lst:501 N_GEN 0475 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600002406
    emit_word(W_0228, f);
    // --- WORD 0229 @ 070345 ---
// GENERATED/FROM-LST arfa.lst:502 N_GEN 0476 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:503 N_GEN 0477 КОМАНДА 00 070 0000  Э70   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000702405
    emit_word(W_0229, f);
    // --- WORD 0230 @ 070346 ---
// GENERATED/FROM-LST arfa.lst:504 N_GEN 0478 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:505 N_GEN 0479 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500360124
    emit_word(W_0230, f);
    // --- WORD 0231 @ 070347 ---
// GENERATED/FROM-LST arfa.lst:506 N_GEN 0480 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST arfa.lst:507 N_GEN 0481 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045700400016
    emit_word(W_0231, f);
    // --- WORD 0232 @ 070350 ---
// GENERATED/FROM-LST arfa.lst:508 N_GEN 0482 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/FROM-LST arfa.lst:509 N_GEN 0483 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240770100000
    emit_word(W_0232, f);
    // === SECTION: ПЛОХО1 ===
    // --- WORD 0233 @ 070351 ---
// GENERATED/FROM-LST arfa.lst:510 N_GEN 0484 КОМАНДА 00 22 00000  ПЛОХО1 МОДА
// GENERATED/FROM-LST arfa.lst:511 N_GEN 0485 КОМАНДА 00 053 0016  Э53   ’16’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530016
    emit_word(W_0233, f);
    // --- WORD 0234 @ 070352 ---
// GENERATED/FROM-LST arfa.lst:512 N_GEN 0486 КОМАНДА 00 011 0000  И     Е17-24
// GENERATED/FROM-LST arfa.lst:513 N_GEN 0487 КОМАНДА 00 26 70354  ПО    КВЫП70
// GENERATED/N2 L: +КОМАР/Е17=000354 -literal 00030 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011032402670354
    emit_word(W_0234, f);
    // --- WORD 0235 @ 070353 ---
// GENERATED/FROM-LST arfa.lst:514 N_GEN 0488 КОМАНДА 00 30 70404  ПБ    G70411
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307040402200000
    emit_word(W_0235, f);
    // === SECTION: КВЫП70 ===
    // --- WORD 0236 @ 070354 ---
// GENERATED/FROM-LST arfa.lst:516 N_GEN 0489 КОМАНДА 00 23 0000 КВЫП70 МОД РАБ3
// GENERATED/FROM-LST arfa.lst:517 N_GEN 0490 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240772400000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 070355 ---
// GENERATED/FROM-LST arfa.lst:518 N_GEN 0491 КОМАНДА 00 23  0000  МОД   РАБ2
// GENERATED/FROM-LST arfa.lst:519 N_GEN 0492 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240603000000
    emit_word(W_0237, f);
    // === SECTION: G70363 ===
    // --- WORD 0238 @ 070356 ---
// GENERATED/FROM-LST arfa.lst:520 N_GEN 0493 КОМАНДА 00 000 0000 G70363 ЗП РАБ4
// GENERATED/FROM-LST arfa.lst:521 N_GEN 0494 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241000420016
    emit_word(W_0238, f);
    // --- WORD 0239 @ 070357 ---
// GENERATED/FROM-LST arfa.lst:522 N_GEN 0495 КОМАНДА 00 000 0000  ЗП    РАБ5
// GENERATED/FROM-LST arfa.lst:523 N_GEN 0496 КОМАНДА 00 070 0000  Э70   РАБ4
// GENERATED/N2 L: +КОМАР/РАБ5=002411 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241100702410
    emit_word(W_0239, f);
    // --- WORD 0240 @ 070360 ---
// GENERATED/FROM-LST arfa.lst:524 N_GEN 0497 КОМАНДА 00 23  0000  МОД   РАБ3
// GENERATED/FROM-LST arfa.lst:525 N_GEN 0498 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240700100000
    emit_word(W_0240, f);
    // === SECTION: ПЛОХО2 ===
    // --- WORD 0241 @ 070361 ---
// GENERATED/FROM-LST arfa.lst:526 N_GEN 0499 КОМАНДА 00 22 00000  ПЛОХО2 МОДА
// GENERATED/FROM-LST arfa.lst:527 N_GEN 0500 КОМАНДА 00 053 0016  Э53   ’16’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530016
    emit_word(W_0241, f);
    // --- WORD 0242 @ 070362 ---
// GENERATED/FROM-LST arfa.lst:528 N_GEN 0501 КОМАНДА 00 011 0000  И     Е17-24
// GENERATED/FROM-LST arfa.lst:529 N_GEN 0502 КОМАНДА 00 26 70403  ПО    КОБМОО
// GENERATED/N2 L: +КОМАР/Е17=000354 -literal 00030 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011032402670403
    emit_word(W_0242, f);
    // --- WORD 0243 @ 070363 ---
// GENERATED/FROM-LST arfa.lst:530 N_GEN 0503 КОМАНДА 00 30 70365  ПБ    G70372
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307036502200000
    emit_word(W_0243, f);
    // === SECTION: ПЕЧОО ===
    // --- WORD 0244 @ 070364 ---
// GENERATED/FROM-LST arfa.lst:532 N_GEN 0504 КОМАНДА 00 042 0016 ПЕЧОО СЧИ М16
// GENERATED/FROM-LST arfa.lst:533 N_GEN 0505 КОМАНДА 00 000 0000  ЗП    РАБ5
// GENERATED/N2 R: +КОМАР/РАБ5=002411 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600002411
    emit_word(W_0244, f);
    // === SECTION: G70372 ===
    // --- WORD 0245 @ 070365 ---
// GENERATED/FROM-LST arfa.lst:536 N_GEN 0506 КОМАНДА 00 010 0000 G70372 СЧ РАБ4
// GENERATED/FROM-LST arfa.lst:537 N_GEN 0507 КОМАНДА 00 050 0105  Э50   ’105’
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241000500105
    emit_word(W_0245, f);
    // --- WORD 0246 @ 070366 ---
// GENERATED/FROM-LST arfa.lst:538 N_GEN 0508 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST arfa.lst:539 N_GEN 0509 КОМАНДА 00 021 0000  РЗБ   ОППППО
// GENERATED/N2 R: +КОМАР/ОППППО=000507 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000210507
    emit_word(W_0246, f);
    // --- WORD 0247 @ 070367 ---
// GENERATED/FROM-LST arfa.lst:540 N_GEN 0510 КОМАНДА 00 015 0000  ИЛИ   ДЛЯТ
// GENERATED/FROM-LST arfa.lst:541 N_GEN 0511 КОМАНДА 00 000 0000  ЗП    МДЛЯТ
// GENERATED/N2 L: +КОМАР/ДЛЯТ=000657 +extra 50000
// GENERATED/N2 R: +КОМАР/МДЛЯТ=000654 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015065700000654
    emit_word(W_0247, f);
    // --- WORD 0248 @ 070370 ---
// GENERATED/FROM-LST arfa.lst:542 N_GEN 0512 КОМАНДА 00 010 0000  СЧ    РАБ4
// GENERATED/FROM-LST arfa.lst:543 N_GEN 0513 КОМАНДА 00 020 0000  СБР   МАСКАН
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАН=000607 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241000200607
    emit_word(W_0248, f);
    // --- WORD 0249 @ 070371 ---
// GENERATED/FROM-LST arfa.lst:544 N_GEN 0514 КОМАНДА 00 021 0000  РЗБ   МАСКЗ
// GENERATED/FROM-LST arfa.lst:545 N_GEN 0515 КОМАНДА 00 000 0000  ЗП    МДЛЯЗ
// GENERATED/N2 L: +КОМАР/МАСКЗ=000625 +extra 10000
// GENERATED/N2 R: +КОМАР/МДЛЯЗ=000655 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021062500000655
    emit_word(W_0249, f);
    // --- WORD 0250 @ 070372 ---
// GENERATED/FROM-LST arfa.lst:546 N_GEN 0516 КОМАНДА 00 010 0000  СЧ    РАБ4
// GENERATED/FROM-LST arfa.lst:547 N_GEN 0517 КОМАНДА 00 011 0000  И     Е40
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/N2 R: +КОМАР/Е40=000325 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241000110325
    emit_word(W_0250, f);
    // --- WORD 0251 @ 070373 ---
// GENERATED/FROM-LST arfa.lst:548 N_GEN 0518 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST arfa.lst:549 N_GEN 0519 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014700400016
    emit_word(W_0251, f);
    // --- WORD 0252 @ 070374 ---
// GENERATED/FROM-LST arfa.lst:550 N_GEN 0520 КОМАНДА 16 010 0000 СЧ ТОШЗЧ(М16)
// GENERATED/FROM-LST arfa.lst:551 N_GEN 0521 КОМАНДА 00 000 0000  ЗП    МДЛЯОШ
// GENERATED/N2 L: +КОМАР/ТОШЗЧ=000660 +extra 00000
// GENERATED/N2 R: +КОМАР/МДЛЯОШ=000656 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010066000000656
    emit_word(W_0252, f);
    // --- WORD 0253 @ 070375 ---
// GENERATED/FROM-LST arfa.lst:552 N_GEN 0522 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST arfa.lst:553 N_GEN 0523 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360061
    emit_word(W_0253, f);
    // --- WORD 0254 @ 070376 ---
// GENERATED/FROM-LST arfa.lst:554 N_GEN 0524 КОМАНДА 00 015 0000  ИЛИ   РАБ5
// GENERATED/FROM-LST arfa.lst:555 N_GEN 0525 КОМАНДА 00 000 0000  ЗП    РАБ5
// GENERATED/N2 L: +КОМАР/РАБ5=002411 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ5=002411 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015241100002411
    emit_word(W_0254, f);
    // --- WORD 0255 @ 070377 ---
// GENERATED/FROM-LST arfa.lst:556 N_GEN 0526 КОМАНДА 01 24 0000 УИА ТОШМД(М1)
// GENERATED/FROM-LST arfa.lst:557 N_GEN 0527 КОМАНДА 00 071 0000  Э71   ИСОПТТ
// GENERATED/N2 L: +КОМАР/ТОШМД=000653 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640065300710617
    emit_word(W_0255, f);
    // --- WORD 0256 @ 070400 ---
// GENERATED/FROM-LST arfa.lst:558 N_GEN 0528 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:559 N_GEN 0529 КОМАНДА 00 064 0000  Э64   ПЧОПТТ
// GENERATED/N2 R: +КОМАР/ПЧОПТТ=000620 +extra 40000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000640620
    emit_word(W_0256, f);
    // --- WORD 0257 @ 070401 ---
// GENERATED/FROM-LST arfa.lst:560 N_GEN 0530 КОМАНДА 00 010 0000  СЧ    РАБ5
// GENERATED/FROM-LST arfa.lst:561 N_GEN 0531 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: +КОМАР/РАБ5=002411 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241100360117
    emit_word(W_0257, f);
    // --- WORD 0258 @ 070402 ---
// GENERATED/FROM-LST arfa.lst:562 N_GEN 0532 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST arfa.lst:563 N_GEN 0533 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000100100374
    emit_word(W_0258, f);
    // === SECTION: КОБМОО ===
    // --- WORD 0259 @ 070403 ---
// GENERATED/FROM-LST arfa.lst:564 N_GEN 0534 КОМАНДА 00 23 0000 КОБМОО МОД РАБ5
// GENERATED/FROM-LST arfa.lst:565 N_GEN 0535 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +КОМАР/РАБ5=002411 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230241103000000
    emit_word(W_0259, f);
    // === SECTION: G70411 ===
    // --- WORD 0260 @ 070404 ---
// GENERATED/FROM-LST arfa.lst:566 N_GEN 0536 КОМАНДА 00 010 0000 G70411 СЧ РАБ1
// GENERATED/FROM-LST arfa.lst:567 N_GEN 0537 КОМАНДА 00 000 0000  ЗП    РАБ4
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500002410
    emit_word(W_0260, f);
    // --- WORD 0261 @ 070405 ---
// GENERATED/FROM-LST arfa.lst:568 N_GEN 0538 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:569 N_GEN 0539 КОМАНДА 16 31 70364 ПВ ПЕЧОО(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170364
    emit_word(W_0261, f);
    // --- WORD 0262 @ 070406 ---
// GENERATED/FROM-LST arfa.lst:570 N_GEN 0540 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:571 N_GEN 0541 КОМАНДА 00 011 0000  И     Е40
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е40=000325 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500110325
    emit_word(W_0262, f);
    // --- WORD 0263 @ 070407 ---
// GENERATED/FROM-LST arfa.lst:572 N_GEN 0542 КОМАНДА 00 27 70412  ПЕ    G70417
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277041202200000
    emit_word(W_0263, f);
    // === SECTION: G70415 ===
    // --- WORD 0264 @ 070410 ---
// GENERATED/FROM-LST arfa.lst:574 N_GEN 0543 КОМАНДА 00 000 0000 G70415 ЗП Х
// GENERATED/FROM-LST arfa.lst:575 N_GEN 0544 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0264, f);
    // --- WORD 0265 @ 070411 ---
// GENERATED/FROM-LST arfa.lst:576 N_GEN 0545 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:577 N_GEN 0546 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0265, f);
    // === SECTION: G70417 ===
    // --- WORD 0266 @ 070412 ---
// GENERATED/FROM-LST arfa.lst:578 N_GEN 0547 КОМАНДА 00 010 0000 G70417 СЧ РАБ1
// GENERATED/FROM-LST arfa.lst:579 N_GEN 0548 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240573170356
    emit_word(W_0266, f);
    // --- WORD 0267 @ 070413 ---
// GENERATED/FROM-LST arfa.lst:580 N_GEN 0549 КОМАНДА 00 26 70354  ПО    КВЫП70
// GENERATED/FROM-LST arfa.lst:581 N_GEN 0550 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267035400102405
    emit_word(W_0267, f);
    // --- WORD 0268 @ 070414 ---
// GENERATED/FROM-LST arfa.lst:582 N_GEN 0551 КОМАНДА 00 011 0000  И     ЕЛН17
// GENERATED/FROM-LST arfa.lst:583 N_GEN 0552 КОМАНДА 00 27 70436  ПЕ    G70443
// GENERATED/N2 L: +КОМАР/ЕЛН17=000354 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035402770436
    emit_word(W_0268, f);
    // --- WORD 0269 @ 070415 ---
// GENERATED/FROM-LST arfa.lst:584 N_GEN 0553 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:585 N_GEN 0554 КОМАНДА 00 011 0000  И     ЕЛН15
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН15=000356 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500110356
    emit_word(W_0269, f);
    // --- WORD 0270 @ 070416 ---
// GENERATED/FROM-LST arfa.lst:586 N_GEN 0555 КОМАНДА 00 27 70421  ПЕ    G70426
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277042102200000
    emit_word(W_0270, f);
    // === SECTION: G70424 ===
    // --- WORD 0271 @ 070417 ---
// GENERATED/FROM-LST arfa.lst:588 N_GEN 0556 КОМАНДА 00 000 0000 G70424 ЗП Х
// GENERATED/FROM-LST arfa.lst:589 N_GEN 0557 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0271, f);
    // --- WORD 0272 @ 070420 ---
// GENERATED/FROM-LST arfa.lst:590 N_GEN 0558 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:591 N_GEN 0559 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0272, f);
    // === SECTION: G70426 ===
    // --- WORD 0273 @ 070421 ---
// GENERATED/FROM-LST arfa.lst:592 N_GEN 0560 КОМАНДА 00 010 0000 G70426 СЧ РАБ1
// GENERATED/FROM-LST arfa.lst:593 N_GEN 0561 КОМАНДА 00 011 0000  И     ЕЛН16
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН16=000355 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500110355
    emit_word(W_0273, f);
    // --- WORD 0274 @ 070422 ---
// GENERATED/FROM-LST arfa.lst:594 N_GEN 0562 КОМАНДА 00 27 70505  ПЕ    G70512
// GENERATED/FROM-LST arfa.lst:595 N_GEN 0563 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277050500102405
    emit_word(W_0274, f);
    // --- WORD 0275 @ 070423 ---
// GENERATED/FROM-LST arfa.lst:596 N_GEN 0564 КОМАНДА 00 011 0000  И     ЕЛН14
// GENERATED/FROM-LST arfa.lst:597 N_GEN 0565 КОМАНДА 00 27 70527  ПЕ    G70534
// GENERATED/N2 L: +КОМАР/ЕЛН14=000357 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035702770527
    emit_word(W_0275, f);
    // --- WORD 0276 @ 070424 ---
// GENERATED/FROM-LST arfa.lst:598 N_GEN 0566 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:601 N_GEN 0567 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500130374
    emit_word(W_0276, f);
    // --- WORD 0277 @ 070425 ---
// GENERATED/FROM-LST arfa.lst:602 N_GEN 0568 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:603 N_GEN 0569 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170356
    emit_word(W_0277, f);
    // --- WORD 0278 @ 070426 ---
// GENERATED/FROM-LST arfa.lst:604 N_GEN 0570 КОМАНДА 00 26 70431  ПО    G70436
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267043102200000
    emit_word(W_0278, f);
    // === SECTION: G70434 ===
    // --- WORD 0279 @ 070427 ---
// GENERATED/FROM-LST arfa.lst:606 N_GEN 0571 КОМАНДА 00 000 0000 G70434 ЗП Х
// GENERATED/FROM-LST arfa.lst:607 N_GEN 0572 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0279, f);
    // --- WORD 0280 @ 070430 ---
// GENERATED/FROM-LST arfa.lst:608 N_GEN 0573 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:609 N_GEN 0574 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0280, f);
    // === SECTION: G70436 ===
    // --- WORD 0281 @ 070431 ---
// GENERATED/FROM-LST arfa.lst:610 N_GEN 0575 КОМАНДА 00 010 0000 G70436 СЧ РАБ1
// GENERATED/FROM-LST arfa.lst:611 N_GEN 0576 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500120325
    emit_word(W_0281, f);
    // --- WORD 0282 @ 070432 ---
// GENERATED/FROM-LST arfa.lst:612 N_GEN 0577 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:613 N_GEN 0578 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170356
    emit_word(W_0282, f);
    // --- WORD 0283 @ 070433 ---
// GENERATED/FROM-LST arfa.lst:614 N_GEN 0579 КОМАНДА 00 26 70354  ПО    КВЫП70
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267035402200000
    emit_word(W_0283, f);
    // === SECTION: G70441 ===
    // --- WORD 0284 @ 070434 ---
// GENERATED/FROM-LST arfa.lst:616 N_GEN 0580 КОМАНДА 00 000 0000 G70441 ЗП Х
// GENERATED/FROM-LST arfa.lst:617 N_GEN 0581 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0284, f);
    // --- WORD 0285 @ 070435 ---
// GENERATED/FROM-LST arfa.lst:618 N_GEN 0582 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:619 N_GEN 0583 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0285, f);
    // === SECTION: G70443 ===
    // --- WORD 0286 @ 070436 ---
// GENERATED/FROM-LST arfa.lst:620 N_GEN 0584 КОМАНДА 00 010 0000 G70443 СЧ
// ЧТККУС
// GENERATED/FROM-LST arfa.lst:621 N_GEN 0585 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 L: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113600122405
    emit_word(W_0286, f);
    // --- WORD 0287 @ 070437 ---
// GENERATED/FROM-LST arfa.lst:622 N_GEN 0586 КОМАНДА 00 011 0000  И     МАСКАН
// GENERATED/FROM-LST arfa.lst:623 N_GEN 0587 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 L: +КОМАР/МАСКАН=000607 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011060700122405
    emit_word(W_0287, f);
    // --- WORD 0288 @ 070440 ---
// GENERATED/FROM-LST arfa.lst:624 N_GEN 0588 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:625 N_GEN 0589 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170356
    emit_word(W_0288, f);
    // --- WORD 0289 @ 070441 ---
// GENERATED/FROM-LST arfa.lst:626 N_GEN 0590 КОМАНДА 00 26 70457  ПО    G70464
// GENERATED/FROM-LST arfa.lst:627 N_GEN 0591 КОМАНДА 00 010 0000  СЧ    ЧТККУ2
// GENERATED/N2 R: +КОМАР/ЧТККУ2=001137 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267045700101137
    emit_word(W_0289, f);
    // --- WORD 0290 @ 070442 ---
// GENERATED/FROM-LST arfa.lst:628 N_GEN 0592 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/FROM-LST arfa.lst:629 N_GEN 0593 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/N2 R: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240500110421
    emit_word(W_0290, f);
    // --- WORD 0291 @ 070443 ---
// GENERATED/FROM-LST arfa.lst:630 N_GEN 0594 КОМАНДА 00 012 0000  НТЖ   ЧТККУ2
// GENERATED/FROM-LST arfa.lst:631 N_GEN 0595 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/N2 L: +КОМАР/ЧТККУ2=001137 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012113773170356
    emit_word(W_0291, f);
    // --- WORD 0292 @ 070444 ---
// GENERATED/FROM-LST arfa.lst:632 N_GEN 0596 КОМАНДА 00 26 70447  ПО    G70454
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267044702200000
    emit_word(W_0292, f);
    // === SECTION: G70452 ===
    // --- WORD 0293 @ 070445 ---
// GENERATED/FROM-LST arfa.lst:634 N_GEN 0597 КОМАНДА 00 000 0000 G70452 ЗП Х
// GENERATED/FROM-LST arfa.lst:635 N_GEN 0598 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0293, f);
    // --- WORD 0294 @ 070446 ---
// GENERATED/FROM-LST arfa.lst:636 N_GEN 0599 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:637 N_GEN 0600 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0294, f);
    // === SECTION: G70454 ===
    // --- WORD 0295 @ 070447 ---
// GENERATED/FROM-LST arfa.lst:638 N_GEN 0601 КОМАНДА 00 010 0000 G70454 СЧ
// РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:639 N_GEN 0602 КОМАНДА 00 011 0000  И     ЕЭВМ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЭВМ=000372 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010171700110372
    emit_word(W_0295, f);
    // --- WORD 0296 @ 070450 ---
// GENERATED/FROM-LST arfa.lst:640 N_GEN 0603 КОМАНДА 00 015 0000  ИЛИ   ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:641 N_GEN 0604 КОМАНДА 00 26 70457  ПО    G70464
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015174402670457
    emit_word(W_0296, f);
    // --- WORD 0297 @ 070451 ---
// GENERATED/FROM-LST arfa.lst:642 N_GEN 0605 КОМАНДА 00 010 0000  СЧ    ЧТККУС
// GENERATED/FROM-LST arfa.lst:643 N_GEN 0606 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 L: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113600122405
    emit_word(W_0297, f);
    // --- WORD 0298 @ 070452 ---
// GENERATED/FROM-LST arfa.lst:644 N_GEN 0607 КОМАНДА 00 011 0000  И     МАСКАН
// GENERATED/FROM-LST arfa.lst:645 N_GEN 0608 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 L: +КОМАР/МАСКАН=000607 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011060700122405
    emit_word(W_0298, f);
    // --- WORD 0299 @ 070453 ---
// GENERATED/FROM-LST arfa.lst:646 N_GEN 0609 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/FROM-LST arfa.lst:647 N_GEN 0610 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/N2 L: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012032573170356
    emit_word(W_0299, f);
    // --- WORD 0300 @ 070454 ---
// GENERATED/FROM-LST arfa.lst:648 N_GEN 0611 КОМАНДА 00 26 70457  ПО    G70464
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267045702200000
    emit_word(W_0300, f);
    // === SECTION: G70462 ===
    // --- WORD 0301 @ 070455 ---
// GENERATED/FROM-LST arfa.lst:650 N_GEN 0612 КОМАНДА 00 000 0000 G70462 ЗП Х
// GENERATED/FROM-LST arfa.lst:651 N_GEN 0613 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0301, f);
    // --- WORD 0302 @ 070456 ---
// GENERATED/FROM-LST arfa.lst:652 N_GEN 0614 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:653 N_GEN 0615 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0302, f);
    // === SECTION: G70464 ===
    // --- WORD 0303 @ 070457 ---
// GENERATED/FROM-LST arfa.lst:654 N_GEN 0616 КОМАНДА 00 23 0000 G70464 МОД РАБ3
// GENERATED/FROM-LST arfa.lst:655 N_GEN 0617 КОМАНДА 16 24 00003  УИА   3(М16)
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240772400003
    emit_word(W_0303, f);
    // --- WORD 0304 @ 070460 ---
// GENERATED/FROM-LST arfa.lst:656 N_GEN 0618 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:657 N_GEN 0619 КОМАНДА 00 020 0000  СБР   МАСКАН
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАН=000607 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500200607
    emit_word(W_0304, f);
    // --- WORD 0305 @ 070461 ---
// GENERATED/FROM-LST arfa.lst:658 N_GEN 0620 КОМАНДА 00 000 0000  ЗП    РАБ4
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241002200000
    emit_word(W_0305, f);
    // === SECTION: G70467 ===
    // --- WORD 0306 @ 070462 ---
// GENERATED/FROM-LST arfa.lst:660 N_GEN 0621 КОМАНДА 16 010 0000 G70467 СЧ
// ККУС(М16)
// GENERATED/FROM-LST arfa.lst:661 N_GEN 0622 КОМАНДА 00 26 70465  ПО    G70472
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000002670465
    emit_word(W_0306, f);
    // --- WORD 0307 @ 070463 ---
// GENERATED/FROM-LST arfa.lst:662 N_GEN 0623 КОМАНДА 00 012 0000  НТЖ   РАБ4
// GENERATED/FROM-LST arfa.lst:663 N_GEN 0624 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012241000110402
    emit_word(W_0307, f);
    // --- WORD 0308 @ 070464 ---
// GENERATED/FROM-LST arfa.lst:666 N_GEN 0625 КОМАНДА 00 26 70467  ПО    G70474
// GENERATED/FROM-LST arfa.lst:667 N_GEN 0626 КОМАНДА 16 37 70462 ЦИКЛ
// G70467(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267046773770462
    emit_word(W_0308, f);
    // === SECTION: G70472 ===
    // --- WORD 0309 @ 070465 ---
// GENERATED/FROM-LST arfa.lst:668 N_GEN 0627 КОМАНДА 00 000 0000 G70472 ЗП Х
// GENERATED/FROM-LST arfa.lst:669 N_GEN 0628 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0309, f);
    // --- WORD 0310 @ 070466 ---
// GENERATED/FROM-LST arfa.lst:670 N_GEN 0629 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:671 N_GEN 0630 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0310, f);
    // === SECTION: G70474 ===
    // --- WORD 0311 @ 070467 ---
// GENERATED/FROM-LST arfa.lst:672 N_GEN 0631 КОМАНДА 16 010 0000 G70474 СЧ
// ККУС(М16)
// GENERATED/FROM-LST arfa.lst:673 N_GEN 0632 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000360060
    emit_word(W_0311, f);
    // --- WORD 0312 @ 070470 ---
// GENERATED/FROM-LST arfa.lst:674 N_GEN 0633 КОМАНДА 00 021 0000  РЗБ   МАСКАН
// GENERATED/FROM-LST arfa.lst:675 N_GEN 0634 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 L: +КОМАР/МАСКАН=000607 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060700122405
    emit_word(W_0312, f);
    // --- WORD 0313 @ 070471 ---
// GENERATED/FROM-LST arfa.lst:676 N_GEN 0635 КОМАНДА 00 011 0000  И     МАСКАН
// GENERATED/FROM-LST arfa.lst:677 N_GEN 0636 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 L: +КОМАР/МАСКАН=000607 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011060700122405
    emit_word(W_0313, f);
    // --- WORD 0314 @ 070472 ---
// GENERATED/FROM-LST arfa.lst:678 N_GEN 0637 КОМАНДА 00 015 0000  ИЛИ   ЕЛН13
// GENERATED/FROM-LST arfa.lst:679 N_GEN 0638 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/N2 L: +КОМАР/ЕЛН13=000360 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015036073170356
    emit_word(W_0314, f);
    // --- WORD 0315 @ 070473 ---
// GENERATED/FROM-LST arfa.lst:680 N_GEN 0639 КОМАНДА 00 26 70476  ПО    G70503
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267047602200000
    emit_word(W_0315, f);
    // === SECTION: G70501 ===
    // --- WORD 0316 @ 070474 ---
// GENERATED/FROM-LST arfa.lst:682 N_GEN 0640 КОМАНДА 00 000 0000 G70501 ЗП Х
// GENERATED/FROM-LST arfa.lst:683 N_GEN 0641 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0316, f);
    // --- WORD 0317 @ 070475 ---
// GENERATED/FROM-LST arfa.lst:684 N_GEN 0642 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:685 N_GEN 0643 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0317, f);
    // === SECTION: G70503 ===
    // --- WORD 0318 @ 070476 ---
// GENERATED/FROM-LST arfa.lst:686 N_GEN 0644 КОМАНДА 00 010 0000 G70503 СЧ
// РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:687 N_GEN 0645 КОМАНДА 00 011 0000  И     ЕЭВМ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЭВМ=000372 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010171700110372
    emit_word(W_0318, f);
    // --- WORD 0319 @ 070477 ---
// GENERATED/FROM-LST arfa.lst:688 N_GEN 0646 КОМАНДА 00 015 0000  ИЛИ   ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:689 N_GEN 0647 КОМАНДА 00 26 70354  ПО    КВЫП70
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015174402670354
    emit_word(W_0319, f);
    // --- WORD 0320 @ 070500 ---
// GENERATED/FROM-LST arfa.lst:690 N_GEN 0648 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:691 N_GEN 0649 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500120325
    emit_word(W_0320, f);
    // --- WORD 0321 @ 070501 ---
// GENERATED/FROM-LST arfa.lst:692 N_GEN 0650 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:693 N_GEN 0651 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170356
    emit_word(W_0321, f);
    // --- WORD 0322 @ 070502 ---
// GENERATED/FROM-LST arfa.lst:694 N_GEN 0652 КОМАНДА 00 26 70354  ПО    КВЫП70
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267035402200000
    emit_word(W_0322, f);
    // === SECTION: G70510 ===
    // --- WORD 0323 @ 070503 ---
// GENERATED/FROM-LST arfa.lst:696 N_GEN 0653 КОМАНДА 00 000 0000 G70510 ЗП Х
// GENERATED/FROM-LST arfa.lst:697 N_GEN 0654 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0323, f);
    // --- WORD 0324 @ 070504 ---
// GENERATED/FROM-LST arfa.lst:698 N_GEN 0655 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:699 N_GEN 0656 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0324, f);
    // === SECTION: G70512 ===
    // --- WORD 0325 @ 070505 ---
// GENERATED/FROM-LST arfa.lst:700 N_GEN 0657 КОМАНДА 00 010 0000 G70512 СЧ РАБ1
// GENERATED/FROM-LST arfa.lst:701 N_GEN 0658 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500200606
    emit_word(W_0325, f);
    // --- WORD 0326 @ 070506 ---
// GENERATED/FROM-LST arfa.lst:702 N_GEN 0659 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST arfa.lst:703 N_GEN 0660 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100120375
    emit_word(W_0326, f);
    // --- WORD 0327 @ 070507 ---
// GENERATED/FROM-LST arfa.lst:704 N_GEN 0661 КОМАНДА 00 000 0000  ЗП    РАБ4
// GENERATED/FROM-LST arfa.lst:705 N_GEN 0662 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/N2 R: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241000101205
    emit_word(W_0327, f);
    // --- WORD 0328 @ 070510 ---
// GENERATED/FROM-LST arfa.lst:706 N_GEN 0663 КОМАНДА 00 27 70513  ПЕ    G70520
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277051302200000
    emit_word(W_0328, f);
    // === SECTION: G70516 ===
    // --- WORD 0329 @ 070511 ---
// GENERATED/FROM-LST arfa.lst:708 N_GEN 0664 КОМАНДА 00 000 0000 G70516 ЗП Х
// GENERATED/FROM-LST arfa.lst:709 N_GEN 0665 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0329, f);
    // --- WORD 0330 @ 070512 ---
// GENERATED/FROM-LST arfa.lst:710 N_GEN 0666 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:711 N_GEN 0667 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0330, f);
    // === SECTION: G70520 ===
    // --- WORD 0331 @ 070513 ---
// GENERATED/FROM-LST arfa.lst:712 N_GEN 0668 КОМАНДА 00 011 0000 G70520 И
// Е48П33
// GENERATED/FROM-LST arfa.lst:713 N_GEN 0669 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040200360101
    emit_word(W_0331, f);
    // --- WORD 0332 @ 070514 ---
// GENERATED/FROM-LST arfa.lst:714 N_GEN 0670 КОМАНДА 00 013 0000  СЛЦ   РАБ4
// GENERATED/FROM-LST arfa.lst:715 N_GEN 0671 КОМАНДА 00 26 70527  ПО    G70534
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013241002670527
    emit_word(W_0332, f);
    // --- WORD 0333 @ 070515 ---
// GENERATED/FROM-LST arfa.lst:716 N_GEN 0672 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/FROM-LST arfa.lst:717 N_GEN 0673 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120500360140
    emit_word(W_0333, f);
    // --- WORD 0334 @ 070516 ---
// GENERATED/FROM-LST arfa.lst:718 N_GEN 0674 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/FROM-LST arfa.lst:719 N_GEN 0675 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240573170356
    emit_word(W_0334, f);
    // --- WORD 0335 @ 070517 ---
// GENERATED/FROM-LST arfa.lst:720 N_GEN 0676 КОМАНДА 00 26 70522  ПО    G70527
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267052202200000
    emit_word(W_0335, f);
    // === SECTION: G70525 ===
    // --- WORD 0336 @ 070520 ---
// GENERATED/FROM-LST arfa.lst:722 N_GEN 0677 КОМАНДА 00 000 0000 G70525 ЗП Х
// GENERATED/FROM-LST arfa.lst:723 N_GEN 0678 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0336, f);
    // --- WORD 0337 @ 070521 ---
// GENERATED/FROM-LST arfa.lst:724 N_GEN 0679 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:725 N_GEN 0680 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0337, f);
    // === SECTION: G70527 ===
    // --- WORD 0338 @ 070522 ---
// GENERATED/FROM-LST arfa.lst:726 N_GEN 0681 КОМАНДА 00 010 0000 G70527 СЧ РАБ1
// GENERATED/FROM-LST arfa.lst:727 N_GEN 0682 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500120325
    emit_word(W_0338, f);
    // --- WORD 0339 @ 070523 ---
// GENERATED/FROM-LST arfa.lst:728 N_GEN 0683 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:731 N_GEN 0684 КОМАНДА 16 31 70356 ПВ G70363(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170356
    emit_word(W_0339, f);
    // --- WORD 0340 @ 070524 ---
// GENERATED/FROM-LST arfa.lst:732 N_GEN 0685 КОМАНДА 00 26 70354  ПО    КВЫП70
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267035402200000
    emit_word(W_0340, f);
    // === SECTION: G70532 ===
    // --- WORD 0341 @ 070525 ---
// GENERATED/FROM-LST arfa.lst:734 N_GEN 0686 КОМАНДА 00 000 0000 G70532 ЗП Х
// GENERATED/FROM-LST arfa.lst:735 N_GEN 0687 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0341, f);
    // --- WORD 0342 @ 070526 ---
// GENERATED/FROM-LST arfa.lst:736 N_GEN 0688 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:737 N_GEN 0689 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0342, f);
    // === SECTION: G70534 ===
    // --- WORD 0343 @ 070527 ---
// GENERATED/FROM-LST arfa.lst:738 N_GEN 0690 КОМАНДА 07 010 0000 G70534 СЧ
// Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:739 N_GEN 0691 КОМАНДА 00 015 0000  ИЛИ   ШЗПОСВ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ШЗПОСВ=001743 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031400151743
    emit_word(W_0343, f);
    // --- WORD 0344 @ 070530 ---
// GENERATED/FROM-LST arfa.lst:740 N_GEN 0692 КОМАНДА 00 000 0000  ЗП    ШЗПОСВ
// GENERATED/FROM-LST arfa.lst:741 N_GEN 0693 КОМАНДА 14 24 73253 УИА
// G73306+1(М14)
// GENERATED/N2 L: +КОМАР/ШЗПОСВ=001743 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174362473253
    emit_word(W_0344, f);
    // --- WORD 0345 @ 070531 ---
// GENERATED/FROM-LST arfa.lst:742 N_GEN 0694 КОМАНДА 00 30 70354  ПБ    КВЫП70
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307035402200000
    emit_word(W_0345, f);
    // === SECTION: ОБМАН ===
    // --- WORD 0346 @ 070532 ---
// GENERATED/FROM-LST arfa.lst:744 N_GEN 0695 КОМАНДА 00 000 0000 ОБМАН ЗП ИСОБМ
// GENERATED/FROM-LST arfa.lst:745 N_GEN 0696 КОМАНДА 16 31 70333 ПВ G70340(М16)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241273170333
    emit_word(W_0346, f);
    // --- WORD 0347 @ 070533 ---
// GENERATED/FROM-LST arfa.lst:746 N_GEN 0697 КОМАНДА 07 010 0000 СЧ Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:747 N_GEN 0698 КОМАНДА 00 015 0000  ИЛИ   ШЗПОСВ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ШЗПОСВ=001743 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031400151743
    emit_word(W_0347, f);
    // --- WORD 0348 @ 070534 ---
// GENERATED/FROM-LST arfa.lst:748 N_GEN 0699 КОМАНДА 00 000 0000  ЗП    ШЗПОСВ
// GENERATED/FROM-LST arfa.lst:749 N_GEN 0700 КОМАНДА 00 30 70536  ПБ    G70543
// GENERATED/N2 L: +КОМАР/ШЗПОСВ=001743 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174303070536
    emit_word(W_0348, f);
    // === SECTION: ОБММД ===
    // --- WORD 0349 @ 070535 ---
// GENERATED/FROM-LST arfa.lst:750 N_GEN 0701 КОМАНДА 00 000 0000 ОБММД ЗП ИСОБМ
// GENERATED/FROM-LST arfa.lst:751 N_GEN 0702 КОМАНДА 16 31 70333 ПВ G70340(М16)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241273170333
    emit_word(W_0349, f);
    // === SECTION: G70543 ===
    // --- WORD 0350 @ 070536 ---
// GENERATED/FROM-LST arfa.lst:752 N_GEN 0703 КОМАНДА 00 010 0000 G70543 СЧ
// Е35П31
// GENERATED/FROM-LST arfa.lst:753 N_GEN 0704 КОМАНДА 00 011 0000  И     ИСОБМ
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010042100112412
    emit_word(W_0350, f);
    // --- WORD 0351 @ 070537 ---
// GENERATED/FROM-LST arfa.lst:754 N_GEN 0705 КОМАНДА 00 012 0000  НТЖ   ИСОБМ
// GENERATED/FROM-LST arfa.lst:755 N_GEN 0706 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 20000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012241200002412
    emit_word(W_0351, f);
    // --- WORD 0352 @ 070540 ---
// GENERATED/FROM-LST arfa.lst:756 N_GEN 0707 КОМАНДА 17 24 0000 УИА
// -ЧБУФ+1(М17)
// GENERATED/N2 L: -КОМАР/ЧБУФ=000014 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647776502200000
    emit_word(W_0352, f);
    // === SECTION: G70546 ===
    // --- WORD 0353 @ 070541 ---
// GENERATED/FROM-LST arfa.lst:758 N_GEN 0708 КОМАНДА 17-01000001 G70546 СЧ
// ТАБЛИС+ЧБУФ-1(М17)
// GENERATED/FROM-LST arfa.lst:759 N_GEN 0709 КОМАНДА 00 012 0000  НТЖ   ИСОБМ
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410173600122412
    emit_word(W_0353, f);
    // --- WORD 0354 @ 070542 ---
// GENERATED/FROM-LST arfa.lst:760 N_GEN 0710 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/FROM-LST arfa.lst:761 N_GEN 0711 КОМАНДА 00 26 70547  ПО    G70554
// GENERATED/N2 L: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044302670547
    emit_word(W_0354, f);
    // --- WORD 0355 @ 070543 ---
// GENERATED/FROM-LST arfa.lst:762 N_GEN 0712 КОМАНДА 17 37 70541 ЦИКЛ
// G70546(М17)
// GENERATED/FROM-LST arfa.lst:763 N_GEN 0713 КОМАНДА 16 31 70217 ПВ ДАЙЛИС(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7777054173170217
    emit_word(W_0355, f);
    // --- WORD 0356 @ 070544 ---
// GENERATED/FROM-LST arfa.lst:764 N_GEN 0714 КОМАНДА 16 044 0017 УИИ М17(М16)
// GENERATED/FROM-LST arfa.lst:765 N_GEN 0715 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044001700102412
    emit_word(W_0356, f);
    // --- WORD 0357 @ 070545 ---
// GENERATED/FROM-LST arfa.lst:766 N_GEN 0716 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/FROM-LST arfa.lst:767 N_GEN 0717 КОМАНДА 17 015 0000 ИЛИ
// ТАБЛИС(М17)
// GENERATED/N2 L: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/N2 R: +КОМАР/ТАБЛИС=001723 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044374151723
    emit_word(W_0357, f);
    // --- WORD 0358 @ 070546 ---
// GENERATED/FROM-LST arfa.lst:768 N_GEN 0718 КОМАНДА 17 000 0000 ЗП ТАБЛИС(М17)
// GENERATED/FROM-LST arfa.lst:769 N_GEN 0719 КОМАНДА 00 30 70564  ПБ    G70571
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400172303070564
    emit_word(W_0358, f);
    // === SECTION: G70554 ===
    // --- WORD 0359 @ 070547 ---
// GENERATED/FROM-LST arfa.lst:770 N_GEN 0720 КОМАНДА 17 25 0000 G70554 СЛИА
// ЧБУФ-1(М17)
// GENERATED/FROM-LST arfa.lst:771 N_GEN 0721 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +КОМАР/ЧБУФ=000014 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7650001300420017
    emit_word(W_0359, f);
    // --- WORD 0360 @ 070550 ---
// GENERATED/FROM-LST arfa.lst:772 N_GEN 0722 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:773 N_GEN 0723 КОМАНДА 16 31 70261 ПВ G70266(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170261
    emit_word(W_0360, f);
    // --- WORD 0361 @ 070551 ---
// GENERATED/FROM-LST arfa.lst:774 N_GEN 0724 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:775 N_GEN 0725 КОМАНДА 00 011 0000  И     ЕЛН13
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН13=000360 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200110360
    emit_word(W_0361, f);
    // --- WORD 0362 @ 070552 ---
// GENERATED/FROM-LST arfa.lst:776 N_GEN 0726 КОМАНДА 00 27 70564  ПЕ    G70571
// GENERATED/FROM-LST arfa.lst:777 N_GEN 0727 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277056400102412
    emit_word(W_0362, f);
    // --- WORD 0363 @ 070553 ---
// GENERATED/FROM-LST arfa.lst:778 N_GEN 0728 КОМАНДА 00 011 0000  И     ЕЛН15
// GENERATED/FROM-LST arfa.lst:779 N_GEN 0729 КОМАНДА 00 27 70561  ПЕ    G70566
// GENERATED/N2 L: +КОМАР/ЕЛН15=000356 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035602770561
    emit_word(W_0363, f);
    // --- WORD 0364 @ 070554 ---
// GENERATED/FROM-LST arfa.lst:780 N_GEN 0730 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:781 N_GEN 0731 КОМАНДА 00 011 0000  И     ЕЭВМ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЭВМ=000372 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010171700110372
    emit_word(W_0364, f);
    // --- WORD 0365 @ 070555 ---
// GENERATED/FROM-LST arfa.lst:782 N_GEN 0732 КОМАНДА 00 27 70561  ПЕ    G70566
// GENERATED/FROM-LST arfa.lst:783 N_GEN 0733 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277056100102412
    emit_word(W_0365, f);
    // --- WORD 0366 @ 070556 ---
// GENERATED/FROM-LST arfa.lst:784 N_GEN 0734 КОМАНДА 00 011 0000  И     ЕЛН14
// GENERATED/FROM-LST arfa.lst:785 N_GEN 0735 КОМАНДА 00 26 70562  ПО    G70567
// GENERATED/N2 L: +КОМАР/ЕЛН14=000357 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035702670562
    emit_word(W_0366, f);
    // --- WORD 0367 @ 070557 ---
// GENERATED/FROM-LST arfa.lst:786 N_GEN 0736 КОМАНДА 00 010 0000  СЧ    ШКЛЕNQ
// GENERATED/FROM-LST arfa.lst:787 N_GEN 0737 КОМАНДА 17 011 0000 И Е48(М17)
// GENERATED/N2 L: +КОМАР/ШКЛЕNQ=001741 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174174110315
    emit_word(W_0367, f);
    // --- WORD 0368 @ 070560 ---
// GENERATED/FROM-LST arfa.lst:788 N_GEN 0738 КОМАНДА 00 26 70564  ПО    G70571
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267056402200000
    emit_word(W_0368, f);
    // === SECTION: G70566 ===
    // --- WORD 0369 @ 070561 ---
// GENERATED/FROM-LST arfa.lst:790 N_GEN 0739 КОМАНДА 16 24 00000 G70566 УИА
// (М16)
// GENERATED/FROM-LST arfa.lst:791 N_GEN 0740 КОМАНДА 00 30 70565  ПБ    G70572
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000003070565
    emit_word(W_0369, f);
    // === SECTION: G70567 ===
    // --- WORD 0370 @ 070562 ---
// GENERATED/FROM-LST arfa.lst:792 N_GEN 0741 КОМАНДА 00 010 0000 G70567 СЧ
// ШКЭВМ
// GENERATED/FROM-LST arfa.lst:793 N_GEN 0742 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/N2 L: +КОМАР/ШКЭВМ=001056 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105600220000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 070563 ---
// GENERATED/FROM-LST arfa.lst:796 N_GEN 0743 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST arfa.lst:797 N_GEN 0744 КОМАНДА 00 26 70561  ПО    G70566
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037402670561
    emit_word(W_0371, f);
    // === SECTION: G70571 ===
    // --- WORD 0372 @ 070564 ---
// GENERATED/FROM-LST arfa.lst:798 N_GEN 0745 КОМАНДА 16 24 00001 G70571 УИА
// 1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000102200000
    emit_word(W_0372, f);
    // === SECTION: G70572 ===
    // --- WORD 0373 @ 070565 ---
// GENERATED/FROM-LST arfa.lst:800 N_GEN 0746 КОМАНДА 17 25 0000 G70572 СЛИА
// НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:801 N_GEN 0747 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7650002000420017
    emit_word(W_0373, f);
    // --- WORD 0374 @ 070566 ---
// GENERATED/FROM-LST arfa.lst:802 N_GEN 0748 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST arfa.lst:803 N_GEN 0749 КОМАНДА 00 015 0000  ИЛИ   ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004200152412
    emit_word(W_0374, f);
    // --- WORD 0375 @ 070567 ---
// GENERATED/FROM-LST arfa.lst:804 N_GEN 0750 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/FROM-LST arfa.lst:805 N_GEN 0751 КОМАНДА 16 34 70614 ПИО
// G70621(М16)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241273470614
    emit_word(W_0375, f);
    // --- WORD 0376 @ 070570 ---
// GENERATED/FROM-LST arfa.lst:806 N_GEN 0752 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:807 N_GEN 0753 КОМАНДА 16 31 70340 ПВ ВЫПЭ70(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170340
    emit_word(W_0376, f);
    // --- WORD 0377 @ 070571 ---
// GENERATED/FROM-LST arfa.lst:808 N_GEN 0754 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:809 N_GEN 0755 КОМАНДА 00 26 70574  ПО    G70601
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174402670574
    emit_word(W_0377, f);
    // --- WORD 0378 @ 070572 ---
// GENERATED/FROM-LST arfa.lst:810 N_GEN 0756 КОМАНДА 17 010 0000 СЧ
// Е48-НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:811 N_GEN 0757 КОМАНДА 00 015 0000  ИЛИ   ШКЛЕNQ
// GENERATED/N2 L: +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЛЕNQ=001741 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410027500151741
    emit_word(W_0378, f);
    // --- WORD 0379 @ 070573 ---
// GENERATED/FROM-LST arfa.lst:812 N_GEN 0758 КОМАНДА 00 000 0000  ЗП    ШКЛЕNQ
// GENERATED/N2 L: +КОМАР/ШКЛЕNQ=001741 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174102200000
    emit_word(W_0379, f);
    // === SECTION: G70601 ===
    // --- WORD 0380 @ 070574 ---
// GENERATED/FROM-LST arfa.lst:814 N_GEN 0759 КОМАНДА 00 010 0000 G70601 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:815 N_GEN 0760 КОМАНДА 00 011 0000  И     ЕЛН17
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН17=000354 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200110354
    emit_word(W_0380, f);
    // --- WORD 0381 @ 070575 ---
// GENERATED/FROM-LST arfa.lst:816 N_GEN 0761 КОМАНДА 00 26 70603  ПО    G70610
// GENERATED/FROM-LST arfa.lst:817 N_GEN 0762 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267060370100000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 070576 ---
// GENERATED/FROM-LST arfa.lst:818 N_GEN 0763 КОМАНДА 00 012 0000  НТЖ   КЛКЛЮЧ
// GENERATED/FROM-LST arfa.lst:819 N_GEN 0764 КОМАНДА 00 015 0000  ИЛИ   В7
// GENERATED/N2 L: +КОМАР/КЛКЛЮЧ=001115 +extra 20000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012111500150500
    emit_word(W_0382, f);
    // --- WORD 0383 @ 070577 ---
// GENERATED/FROM-LST arfa.lst:820 N_GEN 0765 КОМАНДА 00 012 0000  НТЖ   В7
// GENERATED/FROM-LST arfa.lst:821 N_GEN 0766 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 20000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012050000110453
    emit_word(W_0383, f);
    // --- WORD 0384 @ 070600 ---
// GENERATED/FROM-LST arfa.lst:822 N_GEN 0767 КОМАНДА 00 26 70603  ПО    G70610
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267060302200000
    emit_word(W_0384, f);
    // === SECTION: G70606 ===
    // --- WORD 0385 @ 070601 ---
// GENERATED/FROM-LST arfa.lst:824 N_GEN 0768 КОМАНДА 00 000 0000 G70606 ЗП Х
// GENERATED/FROM-LST arfa.lst:825 N_GEN 0769 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0385, f);
    // --- WORD 0386 @ 070602 ---
// GENERATED/FROM-LST arfa.lst:826 N_GEN 0770 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:827 N_GEN 0771 КОМАНДА 00 00  0000  ДК    0,ОШ1
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ1=077411 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077411
    emit_word(W_0386, f);
    // === SECTION: G70610 ===
    // --- WORD 0387 @ 070603 ---
// GENERATED/FROM-LST arfa.lst:828 N_GEN 0772 КОМАНДА 17 010 0000 G70610 СЧ
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:829 N_GEN 0773 КОМАНДА 00 012 0000  НТЖ   Е32П25
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32П25=000424 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410170300120424
    emit_word(W_0387, f);
    // --- WORD 0388 @ 070604 ---
// GENERATED/FROM-LST arfa.lst:830 N_GEN 0774 КОМАНДА 00 011 0000  И     Е32П25
// GENERATED/FROM-LST arfa.lst:831 N_GEN 0775 КОМАНДА 00 26 70607  ПО    G70614
// GENERATED/N2 L: +КОМАР/Е32П25=000424 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042402670607
    emit_word(W_0388, f);
    // --- WORD 0389 @ 070605 ---
// GENERATED/FROM-LST arfa.lst:832 N_GEN 0776 КОМАНДА 00 010 0000  СЧ    Е25
// GENERATED/FROM-LST arfa.lst:833 N_GEN 0777 КОМАНДА 17 013 0000 СЛЦ
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/N2 L: +КОМАР/Е25=000344 +extra 00000
// GENERATED/N2 R: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034474131703
    emit_word(W_0389, f);
    // --- WORD 0390 @ 070606 ---
// GENERATED/FROM-LST arfa.lst:834 N_GEN 0778 КОМАНДА 17 000 0000 ЗП
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400170302200000
    emit_word(W_0390, f);
    // === SECTION: G70614 ===
    // --- WORD 0391 @ 070607 ---
// GENERATED/FROM-LST arfa.lst:836 N_GEN 0779 КОМАНДА 00 010 0000 G70614 СЧ
// ШЗПОСВ
// GENERATED/FROM-LST arfa.lst:837 N_GEN 0780 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/N2 L: +КОМАР/ШЗПОСВ=001743 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174334110314
    emit_word(W_0391, f);
    // --- WORD 0392 @ 070610 ---
// GENERATED/FROM-LST arfa.lst:838 N_GEN 0781 КОМАНДА 00 26 70613  ПО    G70620
// GENERATED/FROM-LST arfa.lst:839 N_GEN 0782 КОМАНДА 00 012 0000  НТЖ   ШЗПОСВ
// GENERATED/N2 R: +КОМАР/ШЗПОСВ=001743 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267061300121743
    emit_word(W_0392, f);
    // --- WORD 0393 @ 070611 ---
// GENERATED/FROM-LST arfa.lst:840 N_GEN 0783 КОМАНДА 00 000 0000  ЗП    ШЗПОСВ
// GENERATED/FROM-LST arfa.lst:841 N_GEN 0784 КОМАНДА 16 044 0017 УИИ М17(М16)
// GENERATED/N2 L: +КОМАР/ШЗПОСВ=001743 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174370440017
    emit_word(W_0393, f);
    // --- WORD 0394 @ 070612 ---
// GENERATED/FROM-LST arfa.lst:842 N_GEN 0785 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:843 N_GEN 0786 КОМАНДА 00 30 70731  ПБ    ОСВЗОН
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241203070731
    emit_word(W_0394, f);
    // === SECTION: G70620 ===
    // --- WORD 0395 @ 070613 ---
// GENERATED/FROM-LST arfa.lst:844 N_GEN 0787 КОМАНДА 00 010 0000 G70620 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:845 N_GEN 0788 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241263000000
    emit_word(W_0395, f);
    // === SECTION: G70621 ===
    // --- WORD 0396 @ 070614 ---
// GENERATED/FROM-LST arfa.lst:846 N_GEN 0789 КОМАНДА 00 042 0017 G70621 СЧИ М17
// GENERATED/FROM-LST arfa.lst:847 N_GEN 0790 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001700360066
    emit_word(W_0396, f);
    // --- WORD 0397 @ 070615 ---
// GENERATED/FROM-LST arfa.lst:848 N_GEN 0791 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:849 N_GEN 0792 КОМАНДА 00 30 70603  ПБ    G70610
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001603070603
    emit_word(W_0397, f);
    // === SECTION: ЗАПОСВ ===
    // --- WORD 0398 @ 070616 ---
// GENERATED/FROM-LST arfa.lst:850 N_GEN 0793 КОМАНДА 00 000 0000 ЗАПОСВ ЗП
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:851 N_GEN 0794 КОМАНДА 16 31 70333 ПВ G70340(М16)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241273170333
    emit_word(W_0398, f);
    // === SECTION: G70624 ===
    // --- WORD 0399 @ 070617 ---
// GENERATED/FROM-LST arfa.lst:852 N_GEN 0795 КОМАНДА 07 010 0000 G70624 СЧ
// Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:853 N_GEN 0796 КОМАНДА 00 015 0000  ИЛИ   ШЗПОСВ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ШЗПОСВ=001743 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031400151743
    emit_word(W_0399, f);
    // --- WORD 0400 @ 070620 ---
// GENERATED/FROM-LST arfa.lst:854 N_GEN 0797 КОМАНДА 00 000 0000  ЗП    ШЗПОСВ
// GENERATED/FROM-LST arfa.lst:855 N_GEN 0798 КОМАНДА 00 30 70622  ПБ    ЗАПЗП
// GENERATED/N2 L: +КОМАР/ШЗПОСВ=001743 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174303070622
    emit_word(W_0400, f);
    // === SECTION: ЗАПИСЬ ===
    // --- WORD 0401 @ 070621 ---
// GENERATED/FROM-LST arfa.lst:856 N_GEN 0799 КОМАНДА 00 000 0000 ЗАПИСЬ ЗП
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:857 N_GEN 0800 КОМАНДА 16 31 70333 ПВ G70340(М16)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241273170333
    emit_word(W_0401, f);
    // === SECTION: ЗАПЗП ===
    // --- WORD 0402 @ 070622 ---
// GENERATED/FROM-LST arfa.lst:858 N_GEN 0801 КОМАНДА 00 010 0000 ЗАПЗП СЧ ИСОБМ
// GENERATED/FROM-LST arfa.lst:861 N_GEN 0802 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200120325
    emit_word(W_0402, f);
    // --- WORD 0403 @ 070623 ---
// GENERATED/FROM-LST arfa.lst:862 N_GEN 0803 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/FROM-LST arfa.lst:863 N_GEN 0804 КОМАНДА 00 011 0000  И     ЕЛН152
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН152=000460 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241200110460
    emit_word(W_0403, f);
    // --- WORD 0404 @ 070624 ---
// GENERATED/FROM-LST arfa.lst:864 N_GEN 0805 КОМАНДА 00 012 0000  НТЖ   ЕЛН152
// GENERATED/FROM-LST arfa.lst:865 N_GEN 0806 КОМАНДА 00 26 70654  ПО    G70661
// GENERATED/N2 L: +КОМАР/ЕЛН152=000460 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012046002670654
    emit_word(W_0404, f);
    // --- WORD 0405 @ 070625 ---
// GENERATED/FROM-LST arfa.lst:866 N_GEN 0807 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:867 N_GEN 0808 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174434120314
    emit_word(W_0405, f);
    // --- WORD 0406 @ 070626 ---
// GENERATED/FROM-LST arfa.lst:868 N_GEN 0809 КОМАНДА 00 26 70631  ПО    G70636
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267063102200000
    emit_word(W_0406, f);
    // === SECTION: G70634 ===
    // --- WORD 0407 @ 070627 ---
// GENERATED/FROM-LST arfa.lst:870 N_GEN 0810 КОМАНДА 00 000 0000 G70634 ЗП Х
// GENERATED/FROM-LST arfa.lst:871 N_GEN 0811 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0407, f);
    // --- WORD 0408 @ 070630 ---
// GENERATED/FROM-LST arfa.lst:872 N_GEN 0812 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:873 N_GEN 0813 КОМАНДА 00 00  0000  ДК    0,ОШ12
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ12=077452 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077452
    emit_word(W_0408, f);
    // === SECTION: G70636 ===
    // --- WORD 0409 @ 070631 ---
// GENERATED/FROM-LST arfa.lst:874 N_GEN 0814 КОМАНДА 00 010 0000 G70636 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:875 N_GEN 0815 КОМАНДА 00 011 0000  И     ЕЛН17
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН17=000354 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200110354
    emit_word(W_0409, f);
    // --- WORD 0410 @ 070632 ---
// GENERATED/FROM-LST arfa.lst:876 N_GEN 0816 КОМАНДА 00 26 70654  ПО    G70661
// GENERATED/FROM-LST arfa.lst:877 N_GEN 0817 КОМАНДА 00 010 0000  СЧ    БУБУЗА
// GENERATED/N2 R: +КОМАР/БУБУЗА=001761 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267065400101761
    emit_word(W_0410, f);
    // --- WORD 0411 @ 070633 ---
// GENERATED/FROM-LST arfa.lst:878 N_GEN 0818 КОМАНДА 00 26 70641  ПО    G70646
// GENERATED/FROM-LST arfa.lst:879 N_GEN 0819 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267064100400016
    emit_word(W_0411, f);
    // === SECTION: G70641 ===
    // --- WORD 0412 @ 070634 ---
// GENERATED/FROM-LST arfa.lst:880 N_GEN 0820 КОМАНДА 16 25 77777 G70641 СЛИА
// -1(М16)
// GENERATED/FROM-LST arfa.lst:881 N_GEN 0821 КОМАНДА 16 010 0000 СЧ БУФБУЗ(М16)
// GENERATED/N2 R: +КОМАР/БУФБУЗ=001763 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257777770101763
    emit_word(W_0412, f);
    // --- WORD 0413 @ 070635 ---
// GENERATED/FROM-LST arfa.lst:882 N_GEN 0822 КОМАНДА 00 012 0000  НТЖ   ИСОБМ
// GENERATED/FROM-LST arfa.lst:883 N_GEN 0823 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 20000
// GENERATED/N2 R: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012241200110443
    emit_word(W_0413, f);
    // --- WORD 0414 @ 070636 ---
// GENERATED/FROM-LST arfa.lst:884 N_GEN 0824 КОМАНДА 00 26 70641  ПО    G70646
// GENERATED/FROM-LST arfa.lst:885 N_GEN 0825 КОМАНДА 16 35 70634 ПИНО
// G70641(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267064173570634
    emit_word(W_0414, f);
    // --- WORD 0415 @ 070637 ---
// GENERATED/FROM-LST arfa.lst:886 N_GEN 0826 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:887 N_GEN 0827 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0415, f);
    // --- WORD 0416 @ 070640 ---
// GENERATED/FROM-LST arfa.lst:888 N_GEN 0828 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:889 N_GEN 0829 КОМАНДА 00 00  0000  ДК    0,ОШ12
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ12=077452 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077452
    emit_word(W_0416, f);
    // === SECTION: G70646 ===
    // --- WORD 0417 @ 070641 ---
// GENERATED/FROM-LST arfa.lst:890 N_GEN 0830 КОМАНДА 00 010 0000 G70646 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:891 N_GEN 0831 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200360124
    emit_word(W_0417, f);
    // --- WORD 0418 @ 070642 ---
// GENERATED/FROM-LST arfa.lst:892 N_GEN 0832 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST arfa.lst:893 N_GEN 0833 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045700400016
    emit_word(W_0418, f);
    // --- WORD 0419 @ 070643 ---
// GENERATED/FROM-LST arfa.lst:894 N_GEN 0834 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST arfa.lst:895 N_GEN 0835 КОМАНДА 00 012 0000  НТЖ   КЛКЛЮЧ
// GENERATED/N2 R: +КОМАР/КЛКЛЮЧ=001115 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000121115
    emit_word(W_0419, f);
    // --- WORD 0420 @ 070644 ---
// GENERATED/FROM-LST arfa.lst:896 N_GEN 0836 КОМАНДА 00 015 0000  ИЛИ   В7
// GENERATED/FROM-LST arfa.lst:897 N_GEN 0837 КОМАНДА 00 012 0000  НТЖ   В7
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 50000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015050000120500
    emit_word(W_0420, f);
    // --- WORD 0421 @ 070645 ---
// GENERATED/FROM-LST arfa.lst:898 N_GEN 0838 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST arfa.lst:899 N_GEN 0839 КОМАНДА 00 26 70650  ПО    G70655
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302670650
    emit_word(W_0421, f);
    // --- WORD 0422 @ 070646 ---
// GENERATED/FROM-LST arfa.lst:900 N_GEN 0840 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:901 N_GEN 0841 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0422, f);
    // --- WORD 0423 @ 070647 ---
// GENERATED/FROM-LST arfa.lst:902 N_GEN 0842 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:903 N_GEN 0843 КОМАНДА 00 00  0000  ДК    0,ОШ1
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ1=077411 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077411
    emit_word(W_0423, f);
    // === SECTION: G70655 ===
    // --- WORD 0424 @ 070650 ---
// GENERATED/FROM-LST arfa.lst:904 N_GEN 0844 КОМАНДА 16 010 0001 G70655 СЧ
// 1(М16)
// GENERATED/FROM-LST arfa.lst:905 N_GEN 0845 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000100110406
    emit_word(W_0424, f);
    // --- WORD 0425 @ 070651 ---
// GENERATED/FROM-LST arfa.lst:906 N_GEN 0846 КОМАНДА 00 26 70654  ПО    G70661
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267065402200000
    emit_word(W_0425, f);
    // === SECTION: G70657 ===
    // --- WORD 0426 @ 070652 ---
// GENERATED/FROM-LST arfa.lst:908 N_GEN 0847 КОМАНДА 00 000 0000 G70657 ЗП Х
// GENERATED/FROM-LST arfa.lst:909 N_GEN 0848 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0426, f);
    // --- WORD 0427 @ 070653 ---
// GENERATED/FROM-LST arfa.lst:910 N_GEN 0849 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:911 N_GEN 0850 КОМАНДА 00 00  0000  ДК    0,ОШ7
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ7=077433 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077433
    emit_word(W_0427, f);
    // === SECTION: G70661 ===
    // --- WORD 0428 @ 070654 ---
// GENERATED/FROM-LST arfa.lst:912 N_GEN 0851 КОМАНДА 00 010 0000 G70661 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:913 N_GEN 0852 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200360136
    emit_word(W_0428, f);
    // --- WORD 0429 @ 070655 ---
// GENERATED/FROM-LST arfa.lst:914 N_GEN 0853 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST arfa.lst:915 N_GEN 0854 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300400017
    emit_word(W_0429, f);
    // --- WORD 0430 @ 070656 ---
// GENERATED/FROM-LST arfa.lst:916 N_GEN 0855 КОМАНДА 07 010 0000 СЧ ОБМКАН(М7)
// GENERATED/FROM-LST arfa.lst:917 N_GEN 0856 КОМАНДА 17 011 0000 И
// Е48-НАЧБУФ(М17)
// GENERATED/N2 L: +КОМАР/ОБМКАН=002327 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410232774110275
    emit_word(W_0430, f);
    // --- WORD 0431 @ 070657 ---
// GENERATED/FROM-LST arfa.lst:918 N_GEN 0857 КОМАНДА 00 27 70662  ПЕ    G70667
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277066202200000
    emit_word(W_0431, f);
    // === SECTION: G70665 ===
    // --- WORD 0432 @ 070660 ---
// GENERATED/FROM-LST arfa.lst:920 N_GEN 0858 КОМАНДА 00 000 0000 G70665 ЗП Х
// GENERATED/FROM-LST arfa.lst:921 N_GEN 0859 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0432, f);
    // --- WORD 0433 @ 070661 ---
// GENERATED/FROM-LST arfa.lst:922 N_GEN 0860 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:923 N_GEN 0861 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0433, f);
    // === SECTION: G70667 ===
    // --- WORD 0434 @ 070662 ---
// GENERATED/FROM-LST arfa.lst:926 N_GEN 0862 КОМАНДА 17 010 0000 G70667 СЧ
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:927 N_GEN 0863 КОМАНДА 00 012 0000  НТЖ   ИСОБМ
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410170300122412
    emit_word(W_0434, f);
    // --- WORD 0435 @ 070663 ---
// GENERATED/FROM-LST arfa.lst:928 N_GEN 0864 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/FROM-LST arfa.lst:929 N_GEN 0865 КОМАНДА 00 26 70666  ПО    G70673
// GENERATED/N2 L: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044302670666
    emit_word(W_0435, f);
    // --- WORD 0436 @ 070664 ---
// GENERATED/FROM-LST arfa.lst:930 N_GEN 0866 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:931 N_GEN 0867 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0436, f);
    // --- WORD 0437 @ 070665 ---
// GENERATED/FROM-LST arfa.lst:932 N_GEN 0868 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:933 N_GEN 0869 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0437, f);
    // === SECTION: G70673 ===
    // --- WORD 0438 @ 070666 ---
// GENERATED/FROM-LST arfa.lst:934 N_GEN 0870 КОМАНДА 00 010 0000 G70673 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:935 N_GEN 0871 КОМАНДА 00 011 0000  И     ЕЛН17
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН17=000354 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200110354
    emit_word(W_0438, f);
    // --- WORD 0439 @ 070667 ---
// GENERATED/FROM-LST arfa.lst:936 N_GEN 0872 КОМАНДА 00 27 70705  ПЕ    G70712
// GENERATED/FROM-LST arfa.lst:937 N_GEN 0873 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277070500102412
    emit_word(W_0439, f);
    // --- WORD 0440 @ 070670 ---
// GENERATED/FROM-LST arfa.lst:938 N_GEN 0874 КОМАНДА 00 011 0000  И     ЕЛН16
// GENERATED/FROM-LST arfa.lst:939 N_GEN 0875 КОМАНДА 00 27 70707  ПЕ    G70714
// GENERATED/N2 L: +КОМАР/ЕЛН16=000355 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035502770707
    emit_word(W_0440, f);
    // --- WORD 0441 @ 070671 ---
// GENERATED/FROM-LST arfa.lst:940 N_GEN 0876 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:941 N_GEN 0877 КОМАНДА 00 011 0000  И     ЕЛН14
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН14=000357 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200110357
    emit_word(W_0441, f);
    // --- WORD 0442 @ 070672 ---
// GENERATED/FROM-LST arfa.lst:942 N_GEN 0878 КОМАНДА 00 27 70675  ПЕ    G70702
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277067502200000
    emit_word(W_0442, f);
    // === SECTION: G70700 ===
    // --- WORD 0443 @ 070673 ---
// GENERATED/FROM-LST arfa.lst:944 N_GEN 0879 КОМАНДА 00 000 0000 G70700 ЗП Х
// GENERATED/FROM-LST arfa.lst:945 N_GEN 0880 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0443, f);
    // --- WORD 0444 @ 070674 ---
// GENERATED/FROM-LST arfa.lst:946 N_GEN 0881 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:947 N_GEN 0882 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0444, f);
    // === SECTION: G70702 ===
    // --- WORD 0445 @ 070675 ---
// GENERATED/FROM-LST arfa.lst:948 N_GEN 0883 КОМАНДА 00 010 0000 G70702 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:949 N_GEN 0884 КОМАНДА 16 31 70340 ПВ ВЫПЭ70(М16)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241273170340
    emit_word(W_0445, f);
    // === SECTION: G70703 ===
    // --- WORD 0446 @ 070676 ---
// GENERATED/FROM-LST arfa.lst:950 N_GEN 0885 КОМАНДА 00 010 0000 G70703 СЧ
// ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:951 N_GEN 0886 КОМАНДА 00 26 70701  ПО    G70706
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174402670701
    emit_word(W_0446, f);
    // --- WORD 0447 @ 070677 ---
// GENERATED/FROM-LST arfa.lst:952 N_GEN 0887 КОМАНДА 17 010 0000 СЧ
// Е48-НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:953 N_GEN 0888 КОМАНДА 00 015 0000  ИЛИ   ШКЛЕNQ
// GENERATED/N2 L: +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЛЕNQ=001741 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410027500151741
    emit_word(W_0447, f);
    // --- WORD 0448 @ 070700 ---
// GENERATED/FROM-LST arfa.lst:954 N_GEN 0889 КОМАНДА 00 000 0000  ЗП    ШКЛЕNQ
// GENERATED/N2 L: +КОМАР/ШКЛЕNQ=001741 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174102200000
    emit_word(W_0448, f);
    // === SECTION: G70706 ===
    // --- WORD 0449 @ 070701 ---
// GENERATED/FROM-LST arfa.lst:956 N_GEN 0890 КОМАНДА 00 010 0000 G70706 СЧ
// ШЗПОСВ
// GENERATED/FROM-LST arfa.lst:957 N_GEN 0891 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/N2 L: +КОМАР/ШЗПОСВ=001743 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174334110314
    emit_word(W_0449, f);
    // --- WORD 0450 @ 070702 ---
// GENERATED/FROM-LST arfa.lst:958 N_GEN 0892 КОМАНДА 14 26 00000  ПО    (М14)
// GENERATED/FROM-LST arfa.lst:959 N_GEN 0893 КОМАНДА 00 012 0000  НТЖ   ШЗПОСВ
// GENERATED/N2 R: +КОМАР/ШЗПОСВ=001743 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6260000000121743
    emit_word(W_0450, f);
    // --- WORD 0451 @ 070703 ---
// GENERATED/FROM-LST arfa.lst:960 N_GEN 0894 КОМАНДА 00 000 0000  ЗП    ШЗПОСВ
// GENERATED/FROM-LST arfa.lst:961 N_GEN 0895 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 L: +КОМАР/ШЗПОСВ=001743 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174300102412
    emit_word(W_0451, f);
    // --- WORD 0452 @ 070704 ---
// GENERATED/FROM-LST arfa.lst:962 N_GEN 0896 КОМАНДА 00 30 70731  ПБ    ОСВЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307073102200000
    emit_word(W_0452, f);
    // === SECTION: G70712 ===
    // --- WORD 0453 @ 070705 ---
// GENERATED/FROM-LST arfa.lst:964 N_GEN 0897 КОМАНДА 17 010 0000 G70712 СЧ
// Е48-НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:965 N_GEN 0898 КОМАНДА 00 015 0000  ИЛИ   ШКЛЗП
// GENERATED/N2 L: +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЛЗП=001742 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410027500151742
    emit_word(W_0453, f);
    // --- WORD 0454 @ 070706 ---
// GENERATED/FROM-LST arfa.lst:966 N_GEN 0899 КОМАНДА 00 000 0000  ЗП    ШКЛЗП
// GENERATED/FROM-LST arfa.lst:967 N_GEN 0900 КОМАНДА 00 30 70676  ПБ    G70703
// GENERATED/N2 L: +КОМАР/ШКЛЗП=001742 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174203070676
    emit_word(W_0454, f);
    // === SECTION: G70714 ===
    // --- WORD 0455 @ 070707 ---
// GENERATED/FROM-LST arfa.lst:968 N_GEN 0901 КОМАНДА 00 010 0000 G70714 СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:969 N_GEN 0902 КОМАНДА 16 31 70340 ПВ ВЫПЭ70(М16)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241273170340
    emit_word(W_0455, f);
    // --- WORD 0456 @ 070710 ---
// GENERATED/FROM-LST arfa.lst:970 N_GEN 0903 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:971 N_GEN 0904 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200200606
    emit_word(W_0456, f);
    // --- WORD 0457 @ 070711 ---
// GENERATED/FROM-LST arfa.lst:972 N_GEN 0905 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST arfa.lst:973 N_GEN 0906 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100120375
    emit_word(W_0457, f);
    // --- WORD 0458 @ 070712 ---
// GENERATED/FROM-LST arfa.lst:974 N_GEN 0907 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:975 N_GEN 0908 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500101205
    emit_word(W_0458, f);
    // --- WORD 0459 @ 070713 ---
// GENERATED/FROM-LST arfa.lst:976 N_GEN 0909 КОМАНДА 00 27 70716  ПЕ    G70723
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277071602200000
    emit_word(W_0459, f);
    // === SECTION: G70721 ===
    // --- WORD 0460 @ 070714 ---
// GENERATED/FROM-LST arfa.lst:978 N_GEN 0910 КОМАНДА 00 000 0000 G70721 ЗП Х
// GENERATED/FROM-LST arfa.lst:979 N_GEN 0911 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0460, f);
    // --- WORD 0461 @ 070715 ---
// GENERATED/FROM-LST arfa.lst:980 N_GEN 0912 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:981 N_GEN 0913 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0461, f);
    // === SECTION: G70723 ===
    // --- WORD 0462 @ 070716 ---
// GENERATED/FROM-LST arfa.lst:982 N_GEN 0914 КОМАНДА 00 011 0000 G70723 И
// Е48П33
// GENERATED/FROM-LST arfa.lst:983 N_GEN 0915 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040200360101
    emit_word(W_0462, f);
    // --- WORD 0463 @ 070717 ---
// GENERATED/FROM-LST arfa.lst:984 N_GEN 0916 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/FROM-LST arfa.lst:985 N_GEN 0917 КОМАНДА 00 26 70676  ПО    G70703
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240502670676
    emit_word(W_0463, f);
    // --- WORD 0464 @ 070720 ---
// GENERATED/FROM-LST arfa.lst:986 N_GEN 0918 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:987 N_GEN 0919 КОМАНДА 00 011 0000  И     МАСКАЗ
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200110606
    emit_word(W_0464, f);
    // --- WORD 0465 @ 070721 ---
// GENERATED/FROM-LST arfa.lst:988 N_GEN 0920 КОМАНДА 00 27 70726  ПЕ    G70733
// GENERATED/FROM-LST arfa.lst:991 N_GEN 0921 КОМАНДА 16 010 0000 СЧ КЛЮВ(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КЛЮВ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277072670100000
    emit_word(W_0465, f);
    // --- WORD 0466 @ 070722 ---
// GENERATED/FROM-LST arfa.lst:992 N_GEN 0922 КОМАНДА 00 012 0000  НТЖ   КЛКОБ
// GENERATED/FROM-LST arfa.lst:993 N_GEN 0923 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/КЛКОБ=001141 +extra 20000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012114100110453
    emit_word(W_0466, f);
    // --- WORD 0467 @ 070723 ---
// GENERATED/FROM-LST arfa.lst:994 N_GEN 0924 КОМАНДА 00 26 70726  ПО    G70733
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267072602200000
    emit_word(W_0467, f);
    // === SECTION: G70731 ===
    // --- WORD 0468 @ 070724 ---
// GENERATED/FROM-LST arfa.lst:996 N_GEN 0925 КОМАНДА 00 000 0000 G70731 ЗП Х
// GENERATED/FROM-LST arfa.lst:997 N_GEN 0926 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0468, f);
    // --- WORD 0469 @ 070725 ---
// GENERATED/FROM-LST arfa.lst:998 N_GEN 0927 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:999 N_GEN 0928 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0469, f);
    // === SECTION: G70733 ===
    // --- WORD 0470 @ 070726 ---
// GENERATED/FROM-LST arfa.lst:1000 N_GEN 0929 КОМАНДА 00 010 0000 G70733 СЧ
// ПРАЗМ
// GENERATED/FROM-LST arfa.lst:1001 N_GEN 0930 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120500360140
    emit_word(W_0470, f);
    // --- WORD 0471 @ 070727 ---
// GENERATED/FROM-LST arfa.lst:1002 N_GEN 0931 КОМАНДА 00 013 0000  СЛЦ   РАБ
// GENERATED/FROM-LST arfa.lst:1003 N_GEN 0932 КОМАНДА 16 24 70676 УИА
// G70703(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240472470676
    emit_word(W_0471, f);
    // --- WORD 0472 @ 070730 ---
// GENERATED/FROM-LST arfa.lst:1004 N_GEN 0933 КОМАНДА 00 30 70340  ПБ    ВЫПЭ70
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307034002200000
    emit_word(W_0472, f);
    // === SECTION: ОСВЗОН ===
    // --- WORD 0473 @ 070731 ---
// GENERATED/FROM-LST arfa.lst:1006 N_GEN 0934 КОМАНДА 00 000 0000 ОСВЗОН ЗП
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:1007 N_GEN 0935 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241200360136
    emit_word(W_0473, f);
    // --- WORD 0474 @ 070732 ---
// GENERATED/FROM-LST arfa.lst:1008 N_GEN 0936 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST arfa.lst:1009 N_GEN 0937 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300400016
    emit_word(W_0474, f);
    // --- WORD 0475 @ 070733 ---
// GENERATED/FROM-LST arfa.lst:1010 N_GEN 0938 КОМАНДА 07 010 0000 СЧ ОБМКАН(М7)
// GENERATED/FROM-LST arfa.lst:1011 N_GEN 0939 КОМАНДА 16 011 0000 И
// Е48-НАЧБУФ(М16)
// GENERATED/N2 L: +КОМАР/ОБМКАН=002327 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410232770110275
    emit_word(W_0475, f);
    // --- WORD 0476 @ 070734 ---
// GENERATED/FROM-LST arfa.lst:1012 N_GEN 0940 КОМАНДА 00 27 70737  ПЕ    G70744
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277073702200000
    emit_word(W_0476, f);
    // === SECTION: G70742 ===
    // --- WORD 0477 @ 070735 ---
// GENERATED/FROM-LST arfa.lst:1014 N_GEN 0941 КОМАНДА 00 000 0000 G70742 ЗП Х
// GENERATED/FROM-LST arfa.lst:1015 N_GEN 0942 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0477, f);
    // --- WORD 0478 @ 070736 ---
// GENERATED/FROM-LST arfa.lst:1016 N_GEN 0943 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1017 N_GEN 0944 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0478, f);
    // === SECTION: G70744 ===
    // --- WORD 0479 @ 070737 ---
// GENERATED/FROM-LST arfa.lst:1018 N_GEN 0945 КОМАНДА 07 012 0000 G70744 НТЖ
// ОБМКАН(М7)
// GENERATED/FROM-LST arfa.lst:1019 N_GEN 0946 КОМАНДА 07 000 0000 ЗП ОБМКАН(М7)
// GENERATED/N2 L: +КОМАР/ОБМКАН=002327 +extra 20000
// GENERATED/N2 R: +КОМАР/ОБМКАН=002327 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412232734002327
    emit_word(W_0479, f);
    // --- WORD 0480 @ 070740 ---
// GENERATED/FROM-LST arfa.lst:1020 N_GEN 0947 КОМАНДА 16 010 0000 СЧ
// ТАБЛИС-НАЧБУФ(М16)
// GENERATED/FROM-LST arfa.lst:1021 N_GEN 0948 КОМАНДА 00 035 0102  ВЧПА  ’102’
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010170300350102
    emit_word(W_0480, f);
    // --- WORD 0481 @ 070741 ---
// GENERATED/FROM-LST arfa.lst:1022 N_GEN 0949 КОМАНДА 16 000 0000 ЗП
// ТАБЛИС-НАЧБУФ(М16)
// GENERATED/FROM-LST arfa.lst:1023 N_GEN 0950 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000170300110406
    emit_word(W_0481, f);
    // --- WORD 0482 @ 070742 ---
// GENERATED/FROM-LST arfa.lst:1024 N_GEN 0951 КОМАНДА 00 27 70747  ПЕ    G70754
// GENERATED/FROM-LST arfa.lst:1025 N_GEN 0952 КОМАНДА 00 010 0000  СЧ    ШКЛЗАН
// GENERATED/N2 R: +КОМАР/ШКЛЗАН=001740 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277074700101740
    emit_word(W_0482, f);
    // --- WORD 0483 @ 070743 ---
// GENERATED/FROM-LST arfa.lst:1026 N_GEN 0953 КОМАНДА 16 012 0000 НТЖ
// Е48-НАЧБУФ(М16)
// GENERATED/FROM-LST arfa.lst:1027 N_GEN 0954 КОМАНДА 00 000 0000  ЗП    ШКЛЗАН
// GENERATED/N2 L: +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 20000
// GENERATED/N2 R: +КОМАР/ШКЛЗАН=001740 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012027500001740
    emit_word(W_0483, f);
    // --- WORD 0484 @ 070744 ---
// GENERATED/FROM-LST arfa.lst:1028 N_GEN 0955 КОМАНДА 00 27 70745  ПЕ    G70752
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277074502200000
    emit_word(W_0484, f);
    // === SECTION: G70752 ===
    // --- WORD 0485 @ 070745 ---
// GENERATED/FROM-LST arfa.lst:1030 N_GEN 0956 КОМАНДА 00 010 0000 G70752 СЧ
// ЕЛИСТ
// GENERATED/FROM-LST arfa.lst:1031 N_GEN 0957 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЛИСТ=000353 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035300151717
    emit_word(W_0485, f);
    // --- WORD 0486 @ 070746 ---
// GENERATED/FROM-LST arfa.lst:1032 N_GEN 0958 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000171702200000
    emit_word(W_0486, f);
    // === SECTION: G70754 ===
    // --- WORD 0487 @ 070747 ---
// GENERATED/FROM-LST arfa.lst:1034 N_GEN 0959 КОМАНДА 17 044 0016 G70754 УИИ
// М16(М17)
// GENERATED/FROM-LST arfa.lst:1035 N_GEN 0960 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444001663000000
    emit_word(W_0487, f);
    // === SECTION: ИЗМКУС ===
    // --- WORD 0488 @ 070750 ---
// GENERATED/FROM-LST arfa.lst:1036 N_GEN 0961 КОМАНДА 00 000 0000 ИЗМКУС ЗП
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:1037 N_GEN 0962 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241200360136
    emit_word(W_0488, f);
    // --- WORD 0489 @ 070751 ---
// GENERATED/FROM-LST arfa.lst:1038 N_GEN 0963 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST arfa.lst:1039 N_GEN 0964 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300400017
    emit_word(W_0489, f);
    // --- WORD 0490 @ 070752 ---
// GENERATED/FROM-LST arfa.lst:1040 N_GEN 0965 КОМАНДА 17 010 0000 СЧ
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:1041 N_GEN 0966 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410170300110406
    emit_word(W_0490, f);
    // --- WORD 0491 @ 070753 ---
// GENERATED/FROM-LST arfa.lst:1042 N_GEN 0967 КОМАНДА 00 012 0000  НТЖ   Е43
// GENERATED/FROM-LST arfa.lst:1043 N_GEN 0968 КОМАНДА 00 26 70756  ПО    G70763
// GENERATED/N2 L: +КОМАР/Е43=000322 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012032202670756
    emit_word(W_0491, f);
    // --- WORD 0492 @ 070754 ---
// GENERATED/FROM-LST arfa.lst:1044 N_GEN 0969 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:1045 N_GEN 0970 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0492, f);
    // --- WORD 0493 @ 070755 ---
// GENERATED/FROM-LST arfa.lst:1046 N_GEN 0971 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1047 N_GEN 0972 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0493, f);
    // === SECTION: G70763 ===
    // --- WORD 0494 @ 070756 ---
// GENERATED/FROM-LST arfa.lst:1048 N_GEN 0973 КОМАНДА 00 010 0000 G70763 СЧ
// ШКЛЗП
// GENERATED/FROM-LST arfa.lst:1049 N_GEN 0974 КОМАНДА 17 011 0000 И
// Е48-НАЧБУФ(М17)
// GENERATED/N2 L: +КОМАР/ШКЛЗП=001742 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -КОМАР/НАЧБУФ=000020 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174274110275
    emit_word(W_0494, f);
    // --- WORD 0495 @ 070757 ---
// GENERATED/FROM-LST arfa.lst:1050 N_GEN 0975 КОМАНДА 00 26 70762  ПО    ИЗМКУ
// GENERATED/FROM-LST arfa.lst:1051 N_GEN 0976 КОМАНДА 17 31 71016 ПВ
// G71023(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267076277171016
    emit_word(W_0495, f);
    // --- WORD 0496 @ 070760 ---
// GENERATED/FROM-LST arfa.lst:1052 N_GEN 0977 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST arfa.lst:1053 N_GEN 0978 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200360136
    emit_word(W_0496, f);
    // --- WORD 0497 @ 070761 ---
// GENERATED/FROM-LST arfa.lst:1056 N_GEN 0979 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST arfa.lst:1057 N_GEN 0980 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300400017
    emit_word(W_0497, f);
    // === SECTION: ИЗМКУ ===
    // --- WORD 0498 @ 070762 ---
// GENERATED/FROM-LST arfa.lst:1058 N_GEN 0981 КОМАНДА 00 010 0000 ИЗМКУ СЧ
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:1059 N_GEN 0982 КОМАНДА 17 012 0000 НТЖ
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241274121703
    emit_word(W_0498, f);
    // --- WORD 0499 @ 070763 ---
// GENERATED/FROM-LST arfa.lst:1060 N_GEN 0983 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/FROM-LST arfa.lst:1061 N_GEN 0984 КОМАНДА 17 012 0000 НТЖ
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/N2 L: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/N2 R: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044374121703
    emit_word(W_0499, f);
    // --- WORD 0500 @ 070764 ---
// GENERATED/FROM-LST arfa.lst:1062 N_GEN 0985 КОМАНДА 17 000 0000 ЗП
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:1063 N_GEN 0986 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400170300110443
    emit_word(W_0500, f);
    // --- WORD 0501 @ 070765 ---
// GENERATED/FROM-LST arfa.lst:1064 N_GEN 0987 КОМАНДА 14 27 00000  ПЕ    (М14)
// GENERATED/FROM-LST arfa.lst:1065 N_GEN 0988 КОМАНДА 00 010 0000  СЧ    Е43
// GENERATED/N2 R: +КОМАР/Е43=000322 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6270000000100322
    emit_word(W_0501, f);
    // --- WORD 0502 @ 070766 ---
// GENERATED/FROM-LST arfa.lst:1066 N_GEN 0989 КОМАНДА 17 000 0000 ЗП
// ТАБЛИС-НАЧБУФ(М17)
// GENERATED/FROM-LST arfa.lst:1067 N_GEN 0990 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400170363000000
    emit_word(W_0502, f);
    // === SECTION: УБРЗОН ===
    // --- WORD 0503 @ 070767 ---
// GENERATED/FROM-LST arfa.lst:1068 N_GEN 0991 КОМАНДА 00 000 0000 УБРЗОН ЗП РАБ
// GENERATED/FROM-LST arfa.lst:1069 N_GEN 0992 КОМАНДА 16 24 0000 УИА
// -ЧБУФ+1(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: -КОМАР/ЧБУФ=000014 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240472477765
    emit_word(W_0503, f);
    // === SECTION: G70775 ===
    // --- WORD 0504 @ 070770 ---
// GENERATED/FROM-LST arfa.lst:1070 N_GEN 0993 КОМАНДА 16-01000001 G70775 СЧ
// ТАБЛИС+ЧБУФ-1(М16)
// GENERATED/FROM-LST arfa.lst:1071 N_GEN 0994 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010173600122404
    emit_word(W_0504, f);
    // --- WORD 0505 @ 070771 ---
// GENERATED/FROM-LST arfa.lst:1072 N_GEN 0995 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/FROM-LST arfa.lst:1073 N_GEN 0996 КОМАНДА 00 27 70777  ПЕ    G71004
// GENERATED/N2 L: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044302770777
    emit_word(W_0505, f);
    // --- WORD 0506 @ 070772 ---
// GENERATED/FROM-LST arfa.lst:1074 N_GEN 0997 КОМАНДА 16-01000001 СЧ
// ТАБЛИС+ЧБУФ-1(М16)
// GENERATED/FROM-LST arfa.lst:1075 N_GEN 0998 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010173600110406
    emit_word(W_0506, f);
    // --- WORD 0507 @ 070773 ---
// GENERATED/FROM-LST arfa.lst:1076 N_GEN 0999 КОМАНДА 00 26 70776  ПО    G71003
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267077602200000
    emit_word(W_0507, f);
    // === SECTION: G71001 ===
    // --- WORD 0508 @ 070774 ---
// GENERATED/FROM-LST arfa.lst:1078 N_GEN 1000 КОМАНДА 00 000 0000 G71001 ЗП Х
// GENERATED/FROM-LST arfa.lst:1079 N_GEN 1001 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0508, f);
    // --- WORD 0509 @ 070775 ---
// GENERATED/FROM-LST arfa.lst:1080 N_GEN 1002 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1081 N_GEN 1003 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0509, f);
    // === SECTION: G71003 ===
    // --- WORD 0510 @ 070776 ---
// GENERATED/FROM-LST arfa.lst:1082 N_GEN 1004 КОМАНДА 16-00000001 G71003 ЗП
// ТАБЛИС+ЧБУФ-1(М16)
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000173602200000
    emit_word(W_0510, f);
    // === SECTION: G71004 ===
    // --- WORD 0511 @ 070777 ---
// GENERATED/FROM-LST arfa.lst:1084 N_GEN 1005 КОМАНДА 16 37 70770 G71004 ЦИКЛ
// G70775(М16)
// GENERATED/FROM-LST arfa.lst:1085 N_GEN 1006 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377077077000000
    emit_word(W_0511, f);
    // === SECTION: ГАШНУ ===
    // --- WORD 0512 @ 071000 ---
// GENERATED/FROM-LST arfa.lst:1086 N_GEN 1007 КОМАНДА 00 000 0000 ГАШНУ ЗП
// ИСОБМ
// GENERATED/FROM-LST arfa.lst:1087 N_GEN 1008 КОМАНДА 17 31 71016 ПВ
// G71023(М17)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241277171016
    emit_word(W_0512, f);
    // --- WORD 0513 @ 071001 ---
// GENERATED/FROM-LST arfa.lst:1088 N_GEN 1009 КОМАНДА 07 044 0017 УИИ М17(М7)
// GENERATED/FROM-LST arfa.lst:1089 N_GEN 1010 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3444001700102412
    emit_word(W_0513, f);
    // --- WORD 0514 @ 071002 ---
// GENERATED/FROM-LST arfa.lst:1090 N_GEN 1011 КОМАНДА 00 011 0000  И     Е18П13
// GENERATED/FROM-LST arfa.lst:1091 N_GEN 1012 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/N2 L: +КОМАР/Е18П13=000450 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045000360103
    emit_word(W_0514, f);
    // --- WORD 0515 @ 071003 ---
// GENERATED/FROM-LST arfa.lst:1092 N_GEN 1013 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:1093 N_GEN 1014 КОМАНДА 07 24 00040  УИА   32(М7)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001636400040
    emit_word(W_0515, f);
    // --- WORD 0516 @ 071004 ---
// GENERATED/FROM-LST arfa.lst:1094 N_GEN 1015 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1095 N_GEN 1016 КОМАНДА 16 062 0777 Э62
// ’777’(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000070620777
    emit_word(W_0516, f);
    // --- WORD 0517 @ 071005 ---
// GENERATED/FROM-LST arfa.lst:1096 N_GEN 1017 КОМАНДА 17 044 0007 УИИ М7(М17)
// GENERATED/FROM-LST arfa.lst:1097 N_GEN 1018 КОМАНДА 17 24 0000 УИА
// -ЧБУФ+1(М17)
// GENERATED/N2 R: -КОМАР/ЧБУФ=000014 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7444000776477765
    emit_word(W_0517, f);
    // === SECTION: G71013 ===
    // --- WORD 0518 @ 071006 ---
// GENERATED/FROM-LST arfa.lst:1098 N_GEN 1019 КОМАНДА 17-01000001 G71013 СЧ
// ТАБЛИС+ЧБУФ-1(М17)
// GENERATED/FROM-LST arfa.lst:1099 N_GEN 1020 КОМАНДА 00 012 0000  НТЖ   ИСОБМ
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410173600122412
    emit_word(W_0518, f);
    // --- WORD 0519 @ 071007 ---
// GENERATED/FROM-LST arfa.lst:1100 N_GEN 1021 КОМАНДА 00 011 0000  И     Е18П13
// GENERATED/FROM-LST arfa.lst:1101 N_GEN 1022 КОМАНДА 00 27 71015  ПЕ    G71022
// GENERATED/N2 L: +КОМАР/Е18П13=000450 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045002771015
    emit_word(W_0519, f);
    // --- WORD 0520 @ 071010 ---
// GENERATED/FROM-LST arfa.lst:1102 N_GEN 1023 КОМАНДА 17-01000001 СЧ
// ТАБЛИС+ЧБУФ-1(М17)
// GENERATED/FROM-LST arfa.lst:1103 N_GEN 1024 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410173600110406
    emit_word(W_0520, f);
    // --- WORD 0521 @ 071011 ---
// GENERATED/FROM-LST arfa.lst:1104 N_GEN 1025 КОМАНДА 00 26 71014  ПО    G71021
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267101402200000
    emit_word(W_0521, f);
    // === SECTION: G71017 ===
    // --- WORD 0522 @ 071012 ---
// GENERATED/FROM-LST arfa.lst:1106 N_GEN 1026 КОМАНДА 00 000 0000 G71017 ЗП Х
// GENERATED/FROM-LST arfa.lst:1107 N_GEN 1027 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0522, f);
    // --- WORD 0523 @ 071013 ---
// GENERATED/FROM-LST arfa.lst:1108 N_GEN 1028 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1109 N_GEN 1029 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0523, f);
    // === SECTION: G71021 ===
    // --- WORD 0524 @ 071014 ---
// GENERATED/FROM-LST arfa.lst:1110 N_GEN 1030 КОМАНДА 17-00000001 G71021 ЗП
// ТАБЛИС+ЧБУФ-1(М17)
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400173602200000
    emit_word(W_0524, f);
    // === SECTION: G71022 ===
    // --- WORD 0525 @ 071015 ---
// GENERATED/FROM-LST arfa.lst:1112 N_GEN 1031 КОМАНДА 17 37 71006 G71022 ЦИКЛ
// G71013(М17)
// GENERATED/FROM-LST arfa.lst:1113 N_GEN 1032 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7777100663000000
    emit_word(W_0525, f);
    // === SECTION: G71023 ===
    // --- WORD 0526 @ 071016 ---
// GENERATED/FROM-LST arfa.lst:1114 N_GEN 1033 КОМАНДА 00 010 0000 G71023 СЧ
// ЯЧЕNQ
// GENERATED/FROM-LST arfa.lst:1115 N_GEN 1034 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/N2 L: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174434120314
    emit_word(W_0526, f);
    // --- WORD 0527 @ 071017 ---
// GENERATED/FROM-LST arfa.lst:1116 N_GEN 1035 КОМАНДА 00 26 71022  ПО    G71027
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267102202200000
    emit_word(W_0527, f);
    // === SECTION: G71025 ===
    // --- WORD 0528 @ 071020 ---
// GENERATED/FROM-LST arfa.lst:1118 N_GEN 1036 КОМАНДА 00 000 0000 G71025 ЗП Х
// GENERATED/FROM-LST arfa.lst:1121 N_GEN 1037 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0528, f);
    // --- WORD 0529 @ 071021 ---
// GENERATED/FROM-LST arfa.lst:1122 N_GEN 1038 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1123 N_GEN 1039 КОМАНДА 00 00  0000  ДК    0,ОШ12
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ12=077452 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077452
    emit_word(W_0529, f);
    // === SECTION: G71027 ===
    // --- WORD 0530 @ 071022 ---
// GENERATED/FROM-LST arfa.lst:1124 N_GEN 1040 КОМАНДА 00 010 0000 G71027 СЧ
// ШКЛЗП
// GENERATED/FROM-LST arfa.lst:1125 N_GEN 1041 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/N2 L: +КОМАР/ШКЛЗП=001742 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174276600000
    emit_word(W_0530, f);
    // --- WORD 0531 @ 071023 ---
// GENERATED/FROM-LST arfa.lst:1126 N_GEN 1042 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/FROM-LST arfa.lst:1127 N_GEN 1043 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023045600400016
    emit_word(W_0531, f);
    // --- WORD 0532 @ 071024 ---
// GENERATED/FROM-LST arfa.lst:1128 N_GEN 1044 КОМАНДА 16 010 0000 СЧ Е48(М16)
// GENERATED/FROM-LST arfa.lst:1129 N_GEN 1045 КОМАНДА 00 012 0000  НТЖ   ШКЛЗП
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЛЗП=001742 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010031500121742
    emit_word(W_0532, f);
    // --- WORD 0533 @ 071025 ---
// GENERATED/FROM-LST arfa.lst:1130 N_GEN 1046 КОМАНДА 00 000 0000  ЗП    ШКЛЗП
// GENERATED/FROM-LST arfa.lst:1131 N_GEN 1047 КОМАНДА 16 010 0000 СЧ
// ТАБЛИС(М16)
// GENERATED/N2 L: +КОМАР/ШКЛЗП=001742 +extra 00000
// GENERATED/N2 R: +КОМАР/ТАБЛИС=001723 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174270101723
    emit_word(W_0533, f);
    // --- WORD 0534 @ 071026 ---
// GENERATED/FROM-LST arfa.lst:1132 N_GEN 1048 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/FROM-LST arfa.lst:1133 N_GEN 1049 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044300002404
    emit_word(W_0534, f);
    // --- WORD 0535 @ 071027 ---
// GENERATED/FROM-LST arfa.lst:1134 N_GEN 1050 КОМАНДА 16 25 0000 СЛИА
// НАЧБУФ(М16)
// GENERATED/FROM-LST arfa.lst:1135 N_GEN 1051 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250002000420016
    emit_word(W_0535, f);
    // --- WORD 0536 @ 071030 ---
// GENERATED/FROM-LST arfa.lst:1136 N_GEN 1052 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST arfa.lst:1137 N_GEN 1053 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004200152404
    emit_word(W_0536, f);
    // --- WORD 0537 @ 071031 ---
// GENERATED/FROM-LST arfa.lst:1138 N_GEN 1054 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1139 N_GEN 1055 КОМАНДА 16 31 70340 ПВ
// ВЫПЭ70(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170340
    emit_word(W_0537, f);
    // --- WORD 0538 @ 071032 ---
// GENERATED/FROM-LST arfa.lst:1140 N_GEN 1056 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST arfa.lst:1141 N_GEN 1057 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000360060
    emit_word(W_0538, f);
    // --- WORD 0539 @ 071033 ---
// GENERATED/FROM-LST arfa.lst:1142 N_GEN 1058 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/FROM-LST arfa.lst:1143 N_GEN 1059 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600122404
    emit_word(W_0539, f);
    // --- WORD 0540 @ 071034 ---
// GENERATED/FROM-LST arfa.lst:1144 N_GEN 1060 КОМАНДА 00 011 0000  И     МАСКАЗ
// GENERATED/FROM-LST arfa.lst:1145 N_GEN 1061 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011060600122404
    emit_word(W_0540, f);
    // --- WORD 0541 @ 071035 ---
// GENERATED/FROM-LST arfa.lst:1146 N_GEN 1062 КОМАНДА 00 015 0000  ИЛИ   ЕЛН13
// GENERATED/FROM-LST arfa.lst:1147 N_GEN 1063 КОМАНДА 16 24 71022 УИА
// G71027(М16)
// GENERATED/N2 L: +КОМАР/ЕЛН13=000360 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015036072471022
    emit_word(W_0541, f);
    // --- WORD 0542 @ 071036 ---
// GENERATED/FROM-LST arfa.lst:1148 N_GEN 1064 КОМАНДА 00 30 70340  ПБ    ВЫПЭ70
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307034002200000
    emit_word(W_0542, f);
    // === SECTION: ЗАПБУЗ ===
    // --- WORD 0543 @ 071037 ---
// GENERATED/FROM-LST arfa.lst:1150 N_GEN 1065 КОМАНДА 00 000 0000 ЗАПБУЗ ЗП РАБ
// GENERATED/FROM-LST arfa.lst:1151 N_GEN 1066 КОМАНДА 00 011 0000  И     ЕЛН17
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛН17=000354 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400110354
    emit_word(W_0543, f);
    // --- WORD 0544 @ 071040 ---
// GENERATED/FROM-LST arfa.lst:1152 N_GEN 1067 КОМАНДА 00 27 71043  ПЕ    G71050
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277104302200000
    emit_word(W_0544, f);
    // === SECTION: G71046 ===
    // --- WORD 0545 @ 071041 ---
// GENERATED/FROM-LST arfa.lst:1154 N_GEN 1068 КОМАНДА 00 000 0000 G71046 ЗП Х
// GENERATED/FROM-LST arfa.lst:1155 N_GEN 1069 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0545, f);
    // --- WORD 0546 @ 071042 ---
// GENERATED/FROM-LST arfa.lst:1156 N_GEN 1070 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1157 N_GEN 1071 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0546, f);
    // === SECTION: G71050 ===
    // --- WORD 0547 @ 071043 ---
// GENERATED/FROM-LST arfa.lst:1158 N_GEN 1072 КОМАНДА 00 010 0000 G71050 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:1159 N_GEN 1073 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400360124
    emit_word(W_0547, f);
    // --- WORD 0548 @ 071044 ---
// GENERATED/FROM-LST arfa.lst:1160 N_GEN 1074 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST arfa.lst:1161 N_GEN 1075 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045700400015
    emit_word(W_0548, f);
    // --- WORD 0549 @ 071045 ---
// GENERATED/FROM-LST arfa.lst:1162 N_GEN 1076 КОМАНДА 00 010 0000  СЧ    БУБУЗА
// GENERATED/FROM-LST arfa.lst:1163 N_GEN 1077 КОМАНДА 00 26 71052  ПО    G71057
// GENERATED/N2 L: +КОМАР/БУБУЗА=001761 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010176102671052
    emit_word(W_0549, f);
    // --- WORD 0550 @ 071046 ---
// GENERATED/FROM-LST arfa.lst:1164 N_GEN 1078 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0550, f);
    // === SECTION: G71054 ===
    // --- WORD 0551 @ 071047 ---
// GENERATED/FROM-LST arfa.lst:1166 N_GEN 1079 КОМАНДА 16 25 77777 G71054 СЛИА
// -1(М16)
// GENERATED/FROM-LST arfa.lst:1167 N_GEN 1080 КОМАНДА 16 010 0000 СЧ
// БУФБУЗ(М16)
// GENERATED/N2 R: +КОМАР/БУФБУЗ=001763 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257777770101763
    emit_word(W_0551, f);
    // --- WORD 0552 @ 071050 ---
// GENERATED/FROM-LST arfa.lst:1168 N_GEN 1081 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST arfa.lst:1169 N_GEN 1082 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240400110443
    emit_word(W_0552, f);
    // --- WORD 0553 @ 071051 ---
// GENERATED/FROM-LST arfa.lst:1170 N_GEN 1083 КОМАНДА 13 26 00000  ПО    (М13)
// GENERATED/FROM-LST arfa.lst:1171 N_GEN 1084 КОМАНДА 16 35 71047 ПИНО
// G71054(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660000073571047
    emit_word(W_0553, f);
    // === SECTION: G71057 ===
    // --- WORD 0554 @ 071052 ---
// GENERATED/FROM-LST arfa.lst:1172 N_GEN 1085 КОМАНДА 00 010 0000 G71057 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:1173 N_GEN 1086 КОМАНДА 00 000 0000  ЗП    БУБУЗБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/БУБУЗБ=001762 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400001762
    emit_word(W_0554, f);
    // === SECTION: ЗПБУЗ ===
    // --- WORD 0555 @ 071053 ---
// GENERATED/FROM-LST arfa.lst:1174 N_GEN 1087 КОМАНДА 15 010 0000 ЗПБУЗ СЧ
// (М15)
// GENERATED/FROM-LST arfa.lst:1175 N_GEN 1088 КОМАНДА 00 000 0000  ЗП    БУБУЗ
// GENERATED/N2 R: +КОМАР/БУБУЗ=001760 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000001760
    emit_word(W_0555, f);
    // --- WORD 0556 @ 071054 ---
// GENERATED/FROM-LST arfa.lst:1176 N_GEN 1089 КОМАНДА 00 012 0000  НТЖ   БУНОМП
// GENERATED/FROM-LST arfa.lst:1177 N_GEN 1090 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/БУНОМП=001757 +extra 20000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012175700110453
    emit_word(W_0556, f);
    // --- WORD 0557 @ 071055 ---
// GENERATED/FROM-LST arfa.lst:1178 N_GEN 1091 КОМАНДА 15 012 0000  НТЖ   (М15)
// GENERATED/FROM-LST arfa.lst:1179 N_GEN 1092 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6412000064000000
    emit_word(W_0557, f);
    // --- WORD 0558 @ 071056 ---
// GENERATED/FROM-LST arfa.lst:1180 N_GEN 1093 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:1181 N_GEN 1094 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400110421
    emit_word(W_0558, f);
    // --- WORD 0559 @ 071057 ---
// GENERATED/FROM-LST arfa.lst:1182 N_GEN 1095 КОМАНДА 00 015 0000  ИЛИ   ЧТБУЗ
// GENERATED/FROM-LST arfa.lst:1183 N_GEN 1096 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +КОМАР/ЧТБУЗ=001055 +extra 50000
// GENERATED/N2 R: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015105500120325
    emit_word(W_0559, f);
    // --- WORD 0560 @ 071060 ---
// GENERATED/FROM-LST arfa.lst:1186 N_GEN 1097 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1187 N_GEN 1098 КОМАНДА 00 010 0000  СЧ    БУНОМП
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/БУНОМП=001757 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400101757
    emit_word(W_0560, f);
    // --- WORD 0561 @ 071061 ---
// GENERATED/FROM-LST arfa.lst:1188 N_GEN 1099 КОМАНДА 00 27 71064  ПЕ    G71071
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277106402200000
    emit_word(W_0561, f);
    // === SECTION: G71067 ===
    // --- WORD 0562 @ 071062 ---
// GENERATED/FROM-LST arfa.lst:1190 N_GEN 1100 КОМАНДА 00 000 0000 G71067 ЗП Х
// GENERATED/FROM-LST arfa.lst:1191 N_GEN 1101 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0562, f);
    // --- WORD 0563 @ 071063 ---
// GENERATED/FROM-LST arfa.lst:1192 N_GEN 1102 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1193 N_GEN 1103 КОМАНДА 00 00  0000  ДК    0,ОШ12
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ12=077452 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077452
    emit_word(W_0563, f);
    // === SECTION: G71071 ===
    // --- WORD 0564 @ 071064 ---
// GENERATED/FROM-LST arfa.lst:1194 N_GEN 1104 КОМАНДА 00 021 0000 G71071 РЗБ
// МАСКАЗ
// GENERATED/FROM-LST arfa.lst:1195 N_GEN 1105 КОМАНДА 00 013 0000  СЛЦ   РАБ
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600132404
    emit_word(W_0564, f);
    // --- WORD 0565 @ 071065 ---
// GENERATED/FROM-LST arfa.lst:1196 N_GEN 1106 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1197 N_GEN 1107 КОМАНДА 16 31 70340 ПВ
// ВЫПЭ70(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170340
    emit_word(W_0565, f);
    // --- WORD 0566 @ 071066 ---
// GENERATED/FROM-LST arfa.lst:1198 N_GEN 1108 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:1199 N_GEN 1109 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400130374
    emit_word(W_0566, f);
    // --- WORD 0567 @ 071067 ---
// GENERATED/FROM-LST arfa.lst:1200 N_GEN 1110 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1201 N_GEN 1111 КОМАНДА 16 31 70340 ПВ
// ВЫПЭ70(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170340
    emit_word(W_0567, f);
    // --- WORD 0568 @ 071070 ---
// GENERATED/FROM-LST arfa.lst:1202 N_GEN 1112 КОМАНДА 00 010 0000  СЧ    БУНОМП
// GENERATED/FROM-LST arfa.lst:1203 N_GEN 1113 КОМАНДА 00 013 0000  СЛЦ   Е34
// GENERATED/N2 L: +КОМАР/БУНОМП=001757 +extra 00000
// GENERATED/N2 R: +КОМАР/Е34=000333 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010175700130333
    emit_word(W_0568, f);
    // --- WORD 0569 @ 071071 ---
// GENERATED/FROM-LST arfa.lst:1204 N_GEN 1114 КОМАНДА 00 000 0000  ЗП    БУНОМП
// GENERATED/FROM-LST arfa.lst:1205 N_GEN 1115 КОМАНДА 00 011 0000  И     Е38
// GENERATED/N2 L: +КОМАР/БУНОМП=001757 +extra 00000
// GENERATED/N2 R: +КОМАР/Е38=000327 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000175700110327
    emit_word(W_0569, f);
    // --- WORD 0570 @ 071072 ---
// GENERATED/FROM-LST arfa.lst:1206 N_GEN 1116 КОМАНДА 00 26 71075  ПО    G71102
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267107502200000
    emit_word(W_0570, f);
    // === SECTION: G71100 ===
    // --- WORD 0571 @ 071073 ---
// GENERATED/FROM-LST arfa.lst:1208 N_GEN 1117 КОМАНДА 00 000 0000 G71100 ЗП Х
// GENERATED/FROM-LST arfa.lst:1209 N_GEN 1118 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0571, f);
    // --- WORD 0572 @ 071074 ---
// GENERATED/FROM-LST arfa.lst:1210 N_GEN 1119 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1211 N_GEN 1120 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0572, f);
    // === SECTION: G71102 ===
    // --- WORD 0573 @ 071075 ---
// GENERATED/FROM-LST arfa.lst:1212 N_GEN 1121 КОМАНДА 00 010 0000 G71102 СЧ
// БУБУЗ
// GENERATED/FROM-LST arfa.lst:1213 N_GEN 1122 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/N2 L: +КОМАР/БУБУЗ=001760 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010176064000000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 071076 ---
// GENERATED/FROM-LST arfa.lst:1214 N_GEN 1123 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0574, f);
    // === SECTION: КОНТРА ===
    // --- WORD 0575 @ 071077 ---
// GENERATED/FROM-LST arfa.lst:1216 N_GEN 1124 КОМАНДА 00 000 0000 КОНТРА ЗП РЯМ
// GENERATED/FROM-LST arfa.lst:1217 N_GEN 1125 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200400101744
    emit_word(W_0575, f);
    // --- WORD 0576 @ 071100 ---
// GENERATED/FROM-LST arfa.lst:1218 N_GEN 1126 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:1219 N_GEN 1127 КОМАНДА 00 26 71103  ПО    G71110
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412031402671103
    emit_word(W_0576, f);
    // --- WORD 0577 @ 071101 ---
// GENERATED/FROM-LST arfa.lst:1220 N_GEN 1128 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:1221 N_GEN 1129 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0577, f);
    // --- WORD 0578 @ 071102 ---
// GENERATED/FROM-LST arfa.lst:1222 N_GEN 1130 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1223 N_GEN 1131 КОМАНДА 00 00  0000  ДК    0,ОШ12
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ12=077452 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077452
    emit_word(W_0578, f);
    // === SECTION: G71110 ===
    // --- WORD 0579 @ 071103 ---
// GENERATED/FROM-LST arfa.lst:1224 N_GEN 1132 КОМАНДА 00 010 0000 G71110 СЧ
// ЧТСЛУЖ
// GENERATED/FROM-LST arfa.lst:1225 N_GEN 1133 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170535
    emit_word(W_0579, f);
    // --- WORD 0580 @ 071104 ---
// GENERATED/FROM-LST arfa.lst:1226 N_GEN 1134 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST arfa.lst:1227 N_GEN 1135 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000111466400000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 071105 ---
// GENERATED/FROM-LST arfa.lst:1228 N_GEN 1136 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/FROM-LST arfa.lst:1229 N_GEN 1137 КОМАНДА 00 26 71172  ПО    G71177
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200402671172
    emit_word(W_0581, f);
    // --- WORD 0582 @ 071106 ---
// GENERATED/FROM-LST arfa.lst:1230 N_GEN 1138 КОМАНДА 16 010 0000 СЧ БУНОМ(М16)
// GENERATED/FROM-LST arfa.lst:1231 N_GEN 1139 КОМАНДА 00 037 0013  РЖА   11
// GENERATED/N2 L: +КОМАР/БУНОМ=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000200370013
    emit_word(W_0582, f);
    // --- WORD 0583 @ 071107 ---
// GENERATED/FROM-LST arfa.lst:1232 N_GEN 1140 КОМАНДА 00 27 71175  ПЕ    G71202
// GENERATED/FROM-LST arfa.lst:1233 N_GEN 1141 КОМАНДА 00 000 0000  ЗП    БУНОМП
// GENERATED/N2 R: +КОМАР/БУНОМП=001757 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277117500001757
    emit_word(W_0583, f);
    // --- WORD 0584 @ 071110 ---
// GENERATED/FROM-LST arfa.lst:1234 N_GEN 1142 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST arfa.lst:1235 N_GEN 1143 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170731
    emit_word(W_0584, f);
    // --- WORD 0585 @ 071111 ---
// GENERATED/FROM-LST arfa.lst:1236 N_GEN 1144 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1237 N_GEN 1145 КОМАНДА 17 31 71016 ПВ
// G71023(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077171016
    emit_word(W_0585, f);
    // --- WORD 0586 @ 071112 ---
// GENERATED/FROM-LST arfa.lst:1238 N_GEN 1146 КОМАНДА 00 010 0000  СЧ    ЧТККУС
// GENERATED/FROM-LST arfa.lst:1239 N_GEN 1147 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113663170535
    emit_word(W_0586, f);
    // --- WORD 0587 @ 071113 ---
// GENERATED/FROM-LST arfa.lst:1240 N_GEN 1148 КОМАНДА 00 000 0000  ЗП    ЧТККУС
// GENERATED/FROM-LST arfa.lst:1241 N_GEN 1149 КОМАНДА 16 044 0013 УИИ М13(М16)
// GENERATED/N2 L: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113670440013
    emit_word(W_0587, f);
    // --- WORD 0588 @ 071114 ---
// GENERATED/FROM-LST arfa.lst:1242 N_GEN 1150 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/FROM-LST arfa.lst:1243 N_GEN 1151 КОМАНДА 14 31 70750 ПВ
// ИЗМКУС(М14)
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042163170750
    emit_word(W_0588, f);
    // --- WORD 0589 @ 071115 ---
// GENERATED/FROM-LST arfa.lst:1244 N_GEN 1152 КОМАНДА 00 010 0000  СЧ    ЧТБУЗ
// GENERATED/N2 L: +КОМАР/ЧТБУЗ=001055 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105502200000
    emit_word(W_0589, f);
    // === SECTION: G71123 ===
    // --- WORD 0590 @ 071116 ---
// GENERATED/FROM-LST arfa.lst:1246 N_GEN 1153 КОМАНДА 00 22 00000  G71123 МОДА
// GENERATED/FROM-LST arfa.lst:1247 N_GEN 1154 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170535
    emit_word(W_0590, f);
    // --- WORD 0591 @ 071117 ---
// GENERATED/FROM-LST arfa.lst:1248 N_GEN 1155 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/FROM-LST arfa.lst:1251 N_GEN 1156 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200670100000
    emit_word(W_0591, f);
    // --- WORD 0592 @ 071120 ---
// GENERATED/FROM-LST arfa.lst:1252 N_GEN 1157 КОМАНДА 00 012 0000  НТЖ   БУНОМП
// GENERATED/FROM-LST arfa.lst:1253 N_GEN 1158 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/БУНОМП=001757 +extra 20000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012175700110453
    emit_word(W_0592, f);
    // --- WORD 0593 @ 071121 ---
// GENERATED/FROM-LST arfa.lst:1254 N_GEN 1159 КОМАНДА 00 27 71163  ПЕ    G71170
// GENERATED/FROM-LST arfa.lst:1255 N_GEN 1160 КОМАНДА 13 22 00003  МОДА  3(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277116356200003
    emit_word(W_0593, f);
    // --- WORD 0594 @ 071122 ---
// GENERATED/FROM-LST arfa.lst:1256 N_GEN 1161 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000002200000
    emit_word(W_0594, f);
    // === SECTION: G71130 ===
    // --- WORD 0595 @ 071123 ---
// GENERATED/FROM-LST arfa.lst:1258 N_GEN 1162 КОМАНДА 15 010 0000 G71130 СЧ
// ККУС(М15)
// GENERATED/FROM-LST arfa.lst:1259 N_GEN 1163 КОМАНДА 00 26 71156  ПО    G71163
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000002671156
    emit_word(W_0595, f);
    // --- WORD 0596 @ 071124 ---
// GENERATED/FROM-LST arfa.lst:1260 N_GEN 1164 КОМАНДА 16 012 0000  НТЖ   (М16)
// GENERATED/FROM-LST arfa.lst:1261 N_GEN 1165 КОМАНДА 00 011 0000  И     Е32П17
// GENERATED/N2 R: +КОМАР/Е32П17=000423 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012000000110423
    emit_word(W_0596, f);
    // --- WORD 0597 @ 071125 ---
// GENERATED/FROM-LST arfa.lst:1262 N_GEN 1166 КОМАНДА 00 26 71126  ПО    G71133
// GENERATED/FROM-LST arfa.lst:1263 N_GEN 1167 КОМАНДА 15 37 71123 ЦИКЛ
// G71130(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267112667771123
    emit_word(W_0597, f);
    // === SECTION: G71133 ===
    // --- WORD 0598 @ 071126 ---
// GENERATED/FROM-LST arfa.lst:1264 N_GEN 1168 КОМАНДА 15 010 0000 G71133 СЧ
// ККУС(М15)
// GENERATED/FROM-LST arfa.lst:1265 N_GEN 1169 КОМАНДА 00 011 0000  И     Е15
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110356
    emit_word(W_0598, f);
    // --- WORD 0599 @ 071127 ---
// GENERATED/FROM-LST arfa.lst:1266 N_GEN 1170 КОМАНДА 00 27 71156  ПЕ    G71163
// GENERATED/FROM-LST arfa.lst:1267 N_GEN 1171 КОМАНДА 15 010 0000 СЧ ККУС(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277115664100000
    emit_word(W_0599, f);
    // --- WORD 0600 @ 071130 ---
// GENERATED/FROM-LST arfa.lst:1268 N_GEN 1172 КОМАНДА 16 012 0000  НТЖ   (М16)
// GENERATED/FROM-LST arfa.lst:1269 N_GEN 1173 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012000000110453
    emit_word(W_0600, f);
    // --- WORD 0601 @ 071131 ---
// GENERATED/FROM-LST arfa.lst:1270 N_GEN 1174 КОМАНДА 16 012 0000  НТЖ   (М16)
// GENERATED/FROM-LST arfa.lst:1271 N_GEN 1175 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012000070000000
    emit_word(W_0601, f);
    // --- WORD 0602 @ 071132 ---
// GENERATED/FROM-LST arfa.lst:1272 N_GEN 1176 КОМАНДА 00 010 0000  СЧ    Е15
// GENERATED/FROM-LST arfa.lst:1273 N_GEN 1177 КОМАНДА 15 015 0000 ИЛИ ККУС(М15)
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035664150000
    emit_word(W_0602, f);
    // --- WORD 0603 @ 071133 ---
// GENERATED/FROM-LST arfa.lst:1274 N_GEN 1178 КОМАНДА 15 000 0000 ЗП ККУС(М15)
// GENERATED/FROM-LST arfa.lst:1275 N_GEN 1179 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000000210606
    emit_word(W_0603, f);
    // --- WORD 0604 @ 071134 ---
// GENERATED/FROM-LST arfa.lst:1276 N_GEN 1180 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST arfa.lst:1277 N_GEN 1181 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061200002007
    emit_word(W_0604, f);
    // --- WORD 0605 @ 071135 ---
// GENERATED/FROM-LST arfa.lst:1278 N_GEN 1182 КОМАНДА 16 24 0000 УИА
// -ЧБУФ+1(М16)
// GENERATED/N2 L: -КОМАР/ЧБУФ=000014 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247776502200000
    emit_word(W_0605, f);
    // === SECTION: G71143 ===
    // --- WORD 0606 @ 071136 ---
// GENERATED/FROM-LST arfa.lst:1280 N_GEN 1183 КОМАНДА 16-01000001 G71143 СЧ
// ТАБЛИС+ЧБУФ-1(М16)
// GENERATED/FROM-LST arfa.lst:1281 N_GEN 1184 КОМАНДА 00 012 0000  НТЖ   РЯМ3
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ3=002007 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010173600122007
    emit_word(W_0606, f);
    // --- WORD 0607 @ 071137 ---
// GENERATED/FROM-LST arfa.lst:1282 N_GEN 1185 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/FROM-LST arfa.lst:1283 N_GEN 1186 КОМАНДА 00 26 71141  ПО    G71146
// GENERATED/N2 L: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044302671141
    emit_word(W_0607, f);
    // --- WORD 0608 @ 071140 ---
// GENERATED/FROM-LST arfa.lst:1284 N_GEN 1187 КОМАНДА 16 37 71136 ЦИКЛ
// G71143(М16)
// GENERATED/FROM-LST arfa.lst:1285 N_GEN 1188 КОМАНДА 00 30 71152  ПБ    G71157
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377113603071152
    emit_word(W_0608, f);
    // === SECTION: G71146 ===
    // --- WORD 0609 @ 071141 ---
// GENERATED/FROM-LST arfa.lst:1286 N_GEN 1189 КОМАНДА 16-01000001 G71146 СЧ
// ТАБЛИС+ЧБУФ-1(М16)
// GENERATED/FROM-LST arfa.lst:1287 N_GEN 1190 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010173600110406
    emit_word(W_0609, f);
    // --- WORD 0610 @ 071142 ---
// GENERATED/FROM-LST arfa.lst:1288 N_GEN 1191 КОМАНДА 00 26 71145  ПО    G71152
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267114502200000
    emit_word(W_0610, f);
    // === SECTION: G71150 ===
    // --- WORD 0611 @ 071143 ---
// GENERATED/FROM-LST arfa.lst:1290 N_GEN 1192 КОМАНДА 00 000 0000 G71150 ЗП Х
// GENERATED/FROM-LST arfa.lst:1291 N_GEN 1193 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0611, f);
    // --- WORD 0612 @ 071144 ---
// GENERATED/FROM-LST arfa.lst:1292 N_GEN 1194 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1293 N_GEN 1195 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0612, f);
    // === SECTION: G71152 ===
    // --- WORD 0613 @ 071145 ---
// GENERATED/FROM-LST arfa.lst:1294 N_GEN 1196 КОМАНДА 16-00000001 G71152 ЗП
// ТАБЛИС+ЧБУФ-1(М16)
// GENERATED/FROM-LST arfa.lst:1295 N_GEN 1197 КОМАНДА 16-01000001 СЧ
// Е48+ЧБУФ-1(М16)
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000173670100330
    emit_word(W_0613, f);
    // --- WORD 0614 @ 071146 ---
// GENERATED/FROM-LST arfa.lst:1296 N_GEN 1198 КОМАНДА 00 011 0000  И     ШКЛЗП
// GENERATED/FROM-LST arfa.lst:1297 N_GEN 1199 КОМАНДА 00 012 0000  НТЖ   ШКЛЗП
// GENERATED/N2 L: +КОМАР/ШКЛЗП=001742 +extra 10000
// GENERATED/N2 R: +КОМАР/ШКЛЗП=001742 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011174200121742
    emit_word(W_0614, f);
    // --- WORD 0615 @ 071147 ---
// GENERATED/FROM-LST arfa.lst:1298 N_GEN 1200 КОМАНДА 00 000 0000  ЗП    ШКЛЗП
// GENERATED/FROM-LST arfa.lst:1299 N_GEN 1201 КОМАНДА 16-01000001 СЧ
// Е48+ЧБУФ-1(М16)
// GENERATED/N2 L: +КОМАР/ШКЛЗП=001742 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +КОМАР/ЧБУФ=000014 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174270100330
    emit_word(W_0615, f);
    // --- WORD 0616 @ 071150 ---
// GENERATED/FROM-LST arfa.lst:1300 N_GEN 1202 КОМАНДА 00 011 0000  И     ШКЛЕNQ
// GENERATED/FROM-LST arfa.lst:1301 N_GEN 1203 КОМАНДА 00 012 0000  НТЖ   ШКЛЕNQ
// GENERATED/N2 L: +КОМАР/ШКЛЕNQ=001741 +extra 10000
// GENERATED/N2 R: +КОМАР/ШКЛЕNQ=001741 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011174100121741
    emit_word(W_0616, f);
    // --- WORD 0617 @ 071151 ---
// GENERATED/FROM-LST arfa.lst:1302 N_GEN 1204 КОМАНДА 00 000 0000  ЗП    ШКЛЕNQ
// GENERATED/N2 L: +КОМАР/ШКЛЕNQ=001741 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174102200000
    emit_word(W_0617, f);
    // === SECTION: G71157 ===
    // --- WORD 0618 @ 071152 ---
// GENERATED/FROM-LST arfa.lst:1304 N_GEN 1205 КОМАНДА 00 010 0000 G71157 СЧ
// РЯМ2
// GENERATED/FROM-LST arfa.lst:1305 N_GEN 1206 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600110421
    emit_word(W_0618, f);
    // --- WORD 0619 @ 071153 ---
// GENERATED/FROM-LST arfa.lst:1306 N_GEN 1207 КОМАНДА 00 015 0000  ИЛИ   РЯМ3
// GENERATED/FROM-LST arfa.lst:1307 N_GEN 1208 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 50000
// GENERATED/N2 R: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015200700002007
    emit_word(W_0619, f);
    // --- WORD 0620 @ 071154 ---
// GENERATED/FROM-LST arfa.lst:1308 N_GEN 1209 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1309 N_GEN 1210 КОМАНДА 14 31 70750 ПВ
// ИЗМКУС(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170750
    emit_word(W_0620, f);
    // === SECTION: G71162 ===
    // --- WORD 0621 @ 071155 ---
// GENERATED/FROM-LST arfa.lst:1310 N_GEN 1211 КОМАНДА 00 010 0000 G71162 СЧ
// РЯМ3
// GENERATED/FROM-LST arfa.lst:1311 N_GEN 1212 КОМАНДА 14 31 70621 ПВ
// ЗАПИСЬ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200763170621
    emit_word(W_0621, f);
    // === SECTION: G71163 ===
    // --- WORD 0622 @ 071156 ---
// GENERATED/FROM-LST arfa.lst:1312 N_GEN 1213 КОМАНДА 00 010 0000 G71163 СЧ
// РЯМ2
// GENERATED/FROM-LST arfa.lst:1313 N_GEN 1214 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200663170731
    emit_word(W_0622, f);
    // --- WORD 0623 @ 071157 ---
// GENERATED/FROM-LST arfa.lst:1316 N_GEN 1215 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST arfa.lst:1317 N_GEN 1216 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600200606
    emit_word(W_0623, f);
    // --- WORD 0624 @ 071160 ---
// GENERATED/FROM-LST arfa.lst:1318 N_GEN 1217 КОМАНДА 00 013 0000  СЛЦ   Е34
// GENERATED/FROM-LST arfa.lst:1319 N_GEN 1218 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/Е34=000333 +extra 30000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013033300210606
    emit_word(W_0624, f);
    // --- WORD 0625 @ 071161 ---
// GENERATED/FROM-LST arfa.lst:1320 N_GEN 1219 КОМАНДА 00 012 0000  НТЖ   РЯМ2
// GENERATED/FROM-LST arfa.lst:1321 N_GEN 1220 КОМАНДА 00 011 0000  И     МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 20000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012200600110606
    emit_word(W_0625, f);
    // --- WORD 0626 @ 071162 ---
// GENERATED/FROM-LST arfa.lst:1322 N_GEN 1221 КОМАНДА 00 012 0000  НТЖ   РЯМ2
// GENERATED/FROM-LST arfa.lst:1323 N_GEN 1222 КОМАНДА 00 30 71116  ПБ    G71123
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012200603071116
    emit_word(W_0626, f);
    // === SECTION: G71170 ===
    // --- WORD 0627 @ 071163 ---
// GENERATED/FROM-LST arfa.lst:1324 N_GEN 1223 КОМАНДА 00 010 0000 G71170 СЧ
// ЧТККУС
// GENERATED/FROM-LST arfa.lst:1325 N_GEN 1224 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113663170731
    emit_word(W_0627, f);
    // --- WORD 0628 @ 071164 ---
// GENERATED/FROM-LST arfa.lst:1326 N_GEN 1225 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST arfa.lst:1327 N_GEN 1226 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600110421
    emit_word(W_0628, f);
    // --- WORD 0629 @ 071165 ---
// GENERATED/FROM-LST arfa.lst:1328 N_GEN 1227 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1329 N_GEN 1228 КОМАНДА 14 31 70750 ПВ
// ИЗМКУС(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170750
    emit_word(W_0629, f);
    // --- WORD 0630 @ 071166 ---
// GENERATED/FROM-LST arfa.lst:1330 N_GEN 1229 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST arfa.lst:1331 N_GEN 1230 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200663170731
    emit_word(W_0630, f);
    // --- WORD 0631 @ 071167 ---
// GENERATED/FROM-LST arfa.lst:1332 N_GEN 1231 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1333 N_GEN 1232 КОМАНДА 17 31 71016 ПВ
// G71023(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077171016
    emit_word(W_0631, f);
    // --- WORD 0632 @ 071170 ---
// GENERATED/FROM-LST arfa.lst:1334 N_GEN 1233 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST arfa.lst:1335 N_GEN 1234 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170535
    emit_word(W_0632, f);
    // === SECTION: G71176 ===
    // --- WORD 0633 @ 071171 ---
// GENERATED/FROM-LST arfa.lst:1336 N_GEN 1235 КОМАНДА 00 000 0000 G71176 ЗП
// ЧТСЛУЖ
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000111402200000
    emit_word(W_0633, f);
    // === SECTION: G71177 ===
    // --- WORD 0634 @ 071172 ---
// GENERATED/FROM-LST arfa.lst:1338 N_GEN 1236 КОМАНДА 00 010 0000 G71177 СЧ
// БУНОМП
// GENERATED/FROM-LST arfa.lst:1339 N_GEN 1237 КОМАНДА 00 26 71175  ПО    G71202
// GENERATED/N2 L: +КОМАР/БУНОМП=001757 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010175702671175
    emit_word(W_0634, f);
    // --- WORD 0635 @ 071173 ---
// GENERATED/FROM-LST arfa.lst:1340 N_GEN 1238 КОМАНДА 00 013 0000  СЛЦ   Е5
// GENERATED/FROM-LST arfa.lst:1341 N_GEN 1239 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/Е5=000370 +extra 30000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037000110453
    emit_word(W_0635, f);
    // --- WORD 0636 @ 071174 ---
// GENERATED/FROM-LST arfa.lst:1342 N_GEN 1240 КОМАНДА 16 000 0000 ЗП БУНОМ(М16)
// GENERATED/FROM-LST arfa.lst:1343 N_GEN 1241 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/N2 L: +КОМАР/БУНОМ=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000266400001
    emit_word(W_0636, f);
    // === SECTION: G71202 ===
    // --- WORD 0637 @ 071175 ---
// GENERATED/FROM-LST arfa.lst:1344 N_GEN 1242 КОМАНДА 00 010 0000 G71202 СЧ РЯМ
// GENERATED/FROM-LST arfa.lst:1345 N_GEN 1243 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400110315
    emit_word(W_0637, f);
    // --- WORD 0638 @ 071176 ---
// GENERATED/FROM-LST arfa.lst:1346 N_GEN 1244 КОМАНДА 00 26 71201  ПО    G71206
// GENERATED/FROM-LST arfa.lst:1347 N_GEN 1245 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267120166400001
    emit_word(W_0638, f);
    // --- WORD 0639 @ 071177 ---
// GENERATED/FROM-LST arfa.lst:1348 N_GEN 1246 КОМАНДА 16 015 0000 ИЛИ
// БУНОМ(М16)
// GENERATED/FROM-LST arfa.lst:1349 N_GEN 1247 КОМАНДА 16 000 0000 ЗП БУНОМ(М16)
// GENERATED/N2 L: +КОМАР/БУНОМ=000002 +extra 50000
// GENERATED/N2 R: +КОМАР/БУНОМ=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7015000270000002
    emit_word(W_0639, f);
    // --- WORD 0640 @ 071200 ---
// GENERATED/FROM-LST arfa.lst:1350 N_GEN 1248 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302200000
    emit_word(W_0640, f);
    // === SECTION: G71206 ===
    // --- WORD 0641 @ 071201 ---
// GENERATED/FROM-LST arfa.lst:1352 N_GEN 1249 КОМАНДА 00 000 0000 G71206 ЗП
// БУНОМП
// GENERATED/FROM-LST arfa.lst:1353 N_GEN 1250 КОМАНДА 00 000 0000  ЗП    БУБУЗБ
// GENERATED/N2 L: +КОМАР/БУНОМП=001757 +extra 00000
// GENERATED/N2 R: +КОМАР/БУБУЗБ=001762 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000175700001762
    emit_word(W_0641, f);
    // --- WORD 0642 @ 071202 ---
// GENERATED/FROM-LST arfa.lst:1354 N_GEN 1251 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:1355 N_GEN 1252 КОМАНДА 00 000 0000  ЗП    БУБУЗА
// GENERATED/N2 R: +КОМАР/БУБУЗА=001761 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000001761
    emit_word(W_0642, f);
    // --- WORD 0643 @ 071203 ---
// GENERATED/FROM-LST arfa.lst:1356 N_GEN 1253 КОМАНДА 15 34 71205 ПИО
// G71212(М15)
// GENERATED/FROM-LST arfa.lst:1357 N_GEN 1254 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6747120500101114
    emit_word(W_0643, f);
    // --- WORD 0644 @ 071204 ---
// GENERATED/FROM-LST arfa.lst:1358 N_GEN 1255 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1359 N_GEN 1256 КОМАНДА 14 31 70621 ПВ
// ЗАПИСЬ(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170621
    emit_word(W_0644, f);
    // === SECTION: G71212 ===
    // --- WORD 0645 @ 071205 ---
// GENERATED/FROM-LST arfa.lst:1360 N_GEN 1257 КОМАНДА 00 010 0000 G71212 СЧ
// ЧТСЛУЖ
// GENERATED/FROM-LST arfa.lst:1361 N_GEN 1258 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170731
    emit_word(W_0645, f);
    // --- WORD 0646 @ 071206 ---
// GENERATED/FROM-LST arfa.lst:1362 N_GEN 1259 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0646, f);
    // === SECTION: ЕNQКОН ===
    // --- WORD 0647 @ 071207 ---
// GENERATED/FROM-LST arfa.lst:1364 N_GEN 1260 КОМАНДА 00 22 00000  ЕNQКОН МОДА
// GENERATED/FROM-LST arfa.lst:1365 N_GEN 1261 КОМАНДА 16 31 70277 ПВ ЕNQ(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073170277
    emit_word(W_0647, f);
    // --- WORD 0648 @ 071210 ---
// GENERATED/FROM-LST arfa.lst:1366 N_GEN 1262 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST arfa.lst:1367 N_GEN 1263 КОМАНДА 00 30 71077  ПБ    КОНТРА
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037403071077
    emit_word(W_0648, f);
    // === SECTION: МОНСТР ===
    // --- WORD 0649 @ 071211 ---
// GENERATED/FROM-LST arfa.lst:1368 N_GEN 1264 КОМАНДА 00 000 0000 МОНСТР ЗП РАБ
// GENERATED/FROM-LST arfa.lst:1369 N_GEN 1265 КОМАНДА 00 010 0000  СЧ    ЯЧЕNQ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ЯЧЕNQ=001744 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400101744
    emit_word(W_0649, f);
    // --- WORD 0650 @ 071212 ---
// GENERATED/FROM-LST arfa.lst:1370 N_GEN 1266 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:1371 N_GEN 1267 КОМАНДА 00 26 71215  ПО    G71222
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412031402671215
    emit_word(W_0650, f);
    // --- WORD 0651 @ 071213 ---
// GENERATED/FROM-LST arfa.lst:1372 N_GEN 1268 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:1373 N_GEN 1269 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0651, f);
    // --- WORD 0652 @ 071214 ---
// GENERATED/FROM-LST arfa.lst:1374 N_GEN 1270 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1375 N_GEN 1271 КОМАНДА 00 00  0000  ДК    0,ОШ12
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ12=077452 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077452
    emit_word(W_0652, f);
    // === SECTION: G71222 ===
    // --- WORD 0653 @ 071215 ---
// GENERATED/FROM-LST arfa.lst:1376 N_GEN 1272 КОМАНДА 00 042 0015 G71222 СЧИ
// М15
// GENERATED/FROM-LST arfa.lst:1377 N_GEN 1273 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360042
    emit_word(W_0653, f);
    // --- WORD 0654 @ 071216 ---
// GENERATED/FROM-LST arfa.lst:1378 N_GEN 1274 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:1381 N_GEN 1275 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500420017
    emit_word(W_0654, f);
    // --- WORD 0655 @ 071217 ---
// GENERATED/FROM-LST arfa.lst:1382 N_GEN 1276 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST arfa.lst:1383 N_GEN 1277 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006100152405
    emit_word(W_0655, f);
    // --- WORD 0656 @ 071220 ---
// GENERATED/FROM-LST arfa.lst:1384 N_GEN 1278 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:1385 N_GEN 1279 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500420016
    emit_word(W_0656, f);
    // --- WORD 0657 @ 071221 ---
// GENERATED/FROM-LST arfa.lst:1386 N_GEN 1280 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/FROM-LST arfa.lst:1387 N_GEN 1281 КОМАНДА 00 23  0000  МОД   НОМУР
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/N2 R: +КОМАР/НОМУР=002001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240502302001
    emit_word(W_0657, f);
    // --- WORD 0658 @ 071222 ---
// GENERATED/FROM-LST arfa.lst:1388 N_GEN 1282 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST arfa.lst:1389 N_GEN 1283 КОМАНДА 15 000 0000 ЗП ИР(М15)
// GENERATED/N2 R: +КОМАР/ИР=002013 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000064002013
    emit_word(W_0658, f);
    // --- WORD 0659 @ 071223 ---
// GENERATED/FROM-LST arfa.lst:1390 N_GEN 1284 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST arfa.lst:1391 N_GEN 1285 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777576400000
    emit_word(W_0659, f);
    // === SECTION: G71231 ===
    // --- WORD 0660 @ 071224 ---
// GENERATED/FROM-LST arfa.lst:1392 N_GEN 1286 КОМАНДА 17 042 0001 G71231 СЧИ
// М1(М17)
// GENERATED/FROM-LST arfa.lst:1393 N_GEN 1287 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7442000100002405
    emit_word(W_0660, f);
    // --- WORD 0661 @ 071225 ---
// GENERATED/FROM-LST arfa.lst:1394 N_GEN 1288 КОМАНДА 17 042 0002 СЧИ М2(М17)
// GENERATED/FROM-LST arfa.lst:1395 N_GEN 1289 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7442000200360061
    emit_word(W_0661, f);
    // --- WORD 0662 @ 071226 ---
// GENERATED/FROM-LST arfa.lst:1396 N_GEN 1290 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/FROM-LST arfa.lst:1397 N_GEN 1291 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240500002405
    emit_word(W_0662, f);
    // --- WORD 0663 @ 071227 ---
// GENERATED/FROM-LST arfa.lst:1398 N_GEN 1292 КОМАНДА 17 042 0003 СЧИ М3(М17)
// GENERATED/FROM-LST arfa.lst:1399 N_GEN 1293 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7442000300360042
    emit_word(W_0663, f);
    // --- WORD 0664 @ 071230 ---
// GENERATED/FROM-LST arfa.lst:1400 N_GEN 1294 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/FROM-LST arfa.lst:1401 N_GEN 1295 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240566200000
    emit_word(W_0664, f);
    // --- WORD 0665 @ 071231 ---
// GENERATED/FROM-LST arfa.lst:1402 N_GEN 1296 КОМАНДА 16 000 0000 ЗП ИР+4(М16)
// GENERATED/FROM-LST arfa.lst:1403 N_GEN 1297 КОМАНДА 17 25 00003  СЛИА  3(М17)
// GENERATED/N2 L: +КОМАР/ИР=002013 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000201776500003
    emit_word(W_0665, f);
    // --- WORD 0666 @ 071232 ---
// GENERATED/FROM-LST arfa.lst:1404 N_GEN 1298 КОМАНДА 16 37 71224 ЦИКЛ
// G71231(М16)
// GENERATED/FROM-LST arfa.lst:1405 N_GEN 1299 КОМАНДА 16 24 0000 УИА
// -ЧРЯМ+1(М16)
// GENERATED/N2 R: -КОМАР/ЧРЯМ=000007 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7377122472477772
    emit_word(W_0666, f);
    // === SECTION: G71240 ===
    // --- WORD 0667 @ 071233 ---
// GENERATED/FROM-LST arfa.lst:1406 N_GEN 1300 КОМАНДА 16-01000001 G71240 СЧ
// РЯМ+ЧРЯМ-1(М16)
// GENERATED/FROM-LST arfa.lst:1407 N_GEN 1301 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +КОМАР/ЧРЯМ=000007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010201266200000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 071234 ---
// GENERATED/FROM-LST arfa.lst:1408 N_GEN 1302 КОМАНДА 16-00000001 ЗП
// РЯМ+ЧРЯМ-1(М16)
// GENERATED/FROM-LST arfa.lst:1409 N_GEN 1303 КОМАНДА 16 37 71233 ЦИКЛ
// G71240(М16)
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +КОМАР/ЧРЯМ=000007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000201273771233
    emit_word(W_0668, f);
    // --- WORD 0669 @ 071235 ---
// GENERATED/FROM-LST arfa.lst:1410 N_GEN 1304 КОМАНДА 00 010 0000  СЧ    НЕРЕЗ
// GENERATED/FROM-LST arfa.lst:1411 N_GEN 1305 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/N2 L: +КОМАР/НЕРЕЗ=001753 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010175334110314
    emit_word(W_0669, f);
    // --- WORD 0670 @ 071236 ---
// GENERATED/FROM-LST arfa.lst:1412 N_GEN 1306 КОМАНДА 00 26 71237  ПО    G71244
// GENERATED/FROM-LST arfa.lst:1413 N_GEN 1307 КОМАНДА 00 010 0000  СЧ    НОМНЕР
// GENERATED/N2 R: +КОМАР/НОМНЕР=001754 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267123700101754
    emit_word(W_0670, f);
    // === SECTION: G71244 ===
    // --- WORD 0671 @ 071237 ---
// GENERATED/FROM-LST arfa.lst:1414 N_GEN 1308 КОМАНДА 15 000 0000 G71244 ЗП
// НЕРУР(М15)
// GENERATED/FROM-LST arfa.lst:1415 N_GEN 1309 КОМАНДА 00 010 0000  СЧ    НОМУР
// GENERATED/N2 L: +КОМАР/НЕРУР=002003 +extra 00000
// GENERATED/N2 R: +КОМАР/НОМУР=002001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400200300102001
    emit_word(W_0671, f);
    // --- WORD 0672 @ 071240 ---
// GENERATED/FROM-LST arfa.lst:1416 N_GEN 1310 КОМАНДА 00 013 0000  СЛЦ   LУР
// GENERATED/FROM-LST arfa.lst:1417 N_GEN 1311 КОМАНДА 00 000 0000  ЗП    НОМУР
// GENERATED/N2 L: +КОМАР/LУР=002036 +extra 30000
// GENERATED/N2 R: +КОМАР/НОМУР=002001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013203600002001
    emit_word(W_0672, f);
    // --- WORD 0673 @ 071241 ---
// GENERATED/FROM-LST arfa.lst:1418 N_GEN 1312 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:1419 N_GEN 1313 КОМАНДА 00 000 0000  ЗП    РЯМ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400002004
    emit_word(W_0673, f);
    // --- WORD 0674 @ 071242 ---
// GENERATED/FROM-LST arfa.lst:1420 N_GEN 1314 КОМАНДА 15 010 0000 СЧ ИР(М15)
// GENERATED/FROM-LST arfa.lst:1421 N_GEN 1315 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: +КОМАР/ИР=002013 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410201300360117
    emit_word(W_0674, f);
    // --- WORD 0675 @ 071243 ---
// GENERATED/FROM-LST arfa.lst:1422 N_GEN 1316 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST arfa.lst:1423 N_GEN 1317 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001700360117
    emit_word(W_0675, f);
    // --- WORD 0676 @ 071244 ---
// GENERATED/FROM-LST arfa.lst:1424 N_GEN 1318 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST arfa.lst:1425 N_GEN 1319 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660000000400015
    emit_word(W_0676, f);
    // --- WORD 0677 @ 071245 ---
// GENERATED/FROM-LST arfa.lst:1426 N_GEN 1320 КОМАНДА 00 30 71246  ПБ    ВЫЗНЕР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307124602200000
    emit_word(W_0677, f);
    // === SECTION: ВЫЗНЕР ===
    // --- WORD 0678 @ 071246 ---
// GENERATED/FROM-LST arfa.lst:1428 N_GEN 1321 КОМАНДА 15 010 0000 ВЫЗНЕР СЧ
// ТАБНЕР-1(М15)
// GENERATED/FROM-LST arfa.lst:1429 N_GEN 1322 КОМАНДА 00 012 0000  НТЖ   НЕРЕЗ
// GENERATED/N2 L: +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/НЕРЕЗ=001753 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410174600121753
    emit_word(W_0678, f);
    // --- WORD 0679 @ 071247 ---
// GENERATED/FROM-LST arfa.lst:1430 N_GEN 1323 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST arfa.lst:1431 N_GEN 1324 КОМАНДА 00 26 71276  ПО    G71304
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302671276
    emit_word(W_0679, f);
    // --- WORD 0680 @ 071250 ---
// GENERATED/FROM-LST arfa.lst:1432 N_GEN 1325 КОМАНДА 00 010 0000  СЧ    НЕРЕЗ
// GENERATED/FROM-LST arfa.lst:1433 N_GEN 1326 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/НЕРЕЗ=001753 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010175300110377
    emit_word(W_0680, f);
    // --- WORD 0681 @ 071251 ---
// GENERATED/FROM-LST arfa.lst:1434 N_GEN 1327 КОМАНДА 00 015 0000  ИЛИ   ЗКРРАБ
// GENERATED/FROM-LST arfa.lst:1435 N_GEN 1328 КОМАНДА 00 012 0000  НТЖ   ЗКРРАБ
// GENERATED/N2 L: +КОМАР/ЗКРРАБ=001720 +extra 50000
// GENERATED/N2 R: +КОМАР/ЗКРРАБ=001720 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015172000121720
    emit_word(W_0681, f);
    // --- WORD 0682 @ 071252 ---
// GENERATED/FROM-LST arfa.lst:1436 N_GEN 1329 КОМАНДА 00 26 71257  ПО    G71264
// GENERATED/FROM-LST arfa.lst:1437 N_GEN 1330 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267125734120314
    emit_word(W_0682, f);
    // --- WORD 0683 @ 071253 ---
// GENERATED/FROM-LST arfa.lst:1438 N_GEN 1331 КОМАНДА 00 26 71257  ПО    G71264
// GENERATED/FROM-LST arfa.lst:1439 N_GEN 1332 КОМАНДА 00 010 0000  СЧ    ЕЛИСНР
// GENERATED/N2 R: +КОМАР/ЕЛИСНР=000347 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267125700100347
    emit_word(W_0683, f);
    // --- WORD 0684 @ 071254 ---
// GENERATED/FROM-LST arfa.lst:1440 N_GEN 1333 КОМАНДА 00 011 0000  И     РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:1441 N_GEN 1334 КОМАНДА 00 012 0000  НТЖ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 10000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011171700121717
    emit_word(W_0684, f);
    // --- WORD 0685 @ 071255 ---
// GENERATED/FROM-LST arfa.lst:1442 N_GEN 1335 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:1443 N_GEN 1336 КОМАНДА 00 010 0000  СЧ    ЕЛИСНР
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЛИСНР=000347 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000171700100347
    emit_word(W_0685, f);
    // --- WORD 0686 @ 071256 ---
// GENERATED/FROM-LST arfa.lst:1446 N_GEN 1337 КОМАНДА 00 30 70014  ПБ    ПАУЗА
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307001402200000
    emit_word(W_0686, f);
    // === SECTION: G71264 ===
    // --- WORD 0687 @ 071257 ---
// GENERATED/FROM-LST arfa.lst:1448 N_GEN 1338 КОМАНДА 00 23 0000 G71264 МОД
// НОМНЕР
// GENERATED/FROM-LST arfa.lst:1449 N_GEN 1339 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +КОМАР/НОМНЕР=001754 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230175472400000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 071260 ---
// GENERATED/FROM-LST arfa.lst:1450 N_GEN 1340 КОМАНДА 00 010 0000  СЧ    НЕРЕЗ
// GENERATED/FROM-LST arfa.lst:1451 N_GEN 1341 КОМАНДА 00 011 0000  И     ЗКРРАБ
// GENERATED/N2 L: +КОМАР/НЕРЕЗ=001753 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗКРРАБ=001720 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010175300111720
    emit_word(W_0688, f);
    // --- WORD 0689 @ 071261 ---
// GENERATED/FROM-LST arfa.lst:1452 N_GEN 1342 КОМАНДА 16 015 0000 ИЛИ
// ТАБНЕР-1(М16)
// GENERATED/FROM-LST arfa.lst:1453 N_GEN 1343 КОМАНДА 16 000 0000 ЗП
// ТАБНЕР-1(М16)
// GENERATED/N2 L: +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 50000
// GENERATED/N2 R: +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7015174670001746
    emit_word(W_0689, f);
    // --- WORD 0690 @ 071262 ---
// GENERATED/FROM-LST arfa.lst:1454 N_GEN 1344 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST arfa.lst:1455 N_GEN 1345 КОМАНДА 00 011 0000  И     ЗКРРАБ
// GENERATED/N2 L: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/N2 R: +КОМАР/ЗКРРАБ=001720 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037700111720
    emit_word(W_0690, f);
    // --- WORD 0691 @ 071263 ---
// GENERATED/FROM-LST arfa.lst:1456 N_GEN 1346 КОМАНДА 00 012 0000  НТЖ   ЗКРРАБ
// GENERATED/FROM-LST arfa.lst:1457 N_GEN 1347 КОМАНДА 00 000 0000  ЗП    ЗКРРАБ
// GENERATED/N2 L: +КОМАР/ЗКРРАБ=001720 +extra 20000
// GENERATED/N2 R: +КОМАР/ЗКРРАБ=001720 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012172000001720
    emit_word(W_0691, f);
    // --- WORD 0692 @ 071264 ---
// GENERATED/FROM-LST arfa.lst:1458 N_GEN 1348 КОМАНДА 07 010 0000 СЧ Е48-1(М7)
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031402200000
    emit_word(W_0692, f);
    // === SECTION: G71272 ===
    // --- WORD 0693 @ 071265 ---
// GENERATED/FROM-LST arfa.lst:1460 N_GEN 1349 КОМАНДА 15 015 0000 G71272 ИЛИ
// ТАБНЕР-1(М15)
// GENERATED/FROM-LST arfa.lst:1461 N_GEN 1350 КОМАНДА 00 000 0000  ЗП    НЕРЕЗ
// GENERATED/N2 L: +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 50000
// GENERATED/N2 R: +КОМАР/НЕРЕЗ=001753 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6415174600001753
    emit_word(W_0693, f);
    // --- WORD 0694 @ 071266 ---
// GENERATED/FROM-LST arfa.lst:1462 N_GEN 1351 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST arfa.lst:1463 N_GEN 1352 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000210606
    emit_word(W_0694, f);
    // --- WORD 0695 @ 071267 ---
// GENERATED/FROM-LST arfa.lst:1464 N_GEN 1353 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНП
// GENERATED/N2 L: +КОМАР/ЧТЗОНП=000615 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061502200000
    emit_word(W_0695, f);
    // === SECTION: ВЫЗНР ===
    // --- WORD 0696 @ 071270 ---
// GENERATED/FROM-LST arfa.lst:1466 N_GEN 1354 КОМАНДА 00 015 0000 ВЫЗНР ИЛИ
// Е35П31
// GENERATED/FROM-LST arfa.lst:1467 N_GEN 1355 КОМАНДА 16 31 70340 ПВ
// ВЫПЭ70(М16)
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015042173170340
    emit_word(W_0696, f);
    // --- WORD 0697 @ 071271 ---
// GENERATED/FROM-LST arfa.lst:1468 N_GEN 1356 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST arfa.lst:1469 N_GEN 1357 КОМАНДА 00 000 0000  ЗП    НОМНЕР
// GENERATED/N2 R: +КОМАР/НОМНЕР=001754 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500001754
    emit_word(W_0697, f);
    // === SECTION: .L4 ===
    // --- WORD 0698 @ 071272 ---
// GENERATED/FROM-LST arfa.lst:1470 N_GEN 1358 КОМАНДА 15 010 0000 G71277 СЧ
// ТАБНЕР-1(М15)
// GENERATED/FROM-LST arfa.lst:1473 N_GEN 1361 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410174600110377
    emit_word(W_0698, f);
    // --- WORD 0699 @ 071273 ---
// GENERATED/FROM-LST arfa.lst:1474 N_GEN 1362 КОМАНДА 00 015 0000  ИЛИ   ЗКРРАБ
// GENERATED/FROM-LST arfa.lst:1475 N_GEN 1363 КОМАНДА 00 000 0000  ЗП    ЗКРРАБ
// GENERATED/N2 L: +КОМАР/ЗКРРАБ=001720 +extra 50000
// GENERATED/N2 R: +КОМАР/ЗКРРАБ=001720 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015172000001720
    emit_word(W_0699, f);
    // --- WORD 0700 @ 071274 ---
// GENERATED/FROM-LST arfa.lst:1476 N_GEN 1364 КОМАНДА 15 010 0000 СЧ
// ТАБНЕР-1(М15)
// GENERATED/FROM-LST arfa.lst:1477 N_GEN 1365 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410174600110453
    emit_word(W_0700, f);
    // --- WORD 0701 @ 071275 ---
// GENERATED/FROM-LST arfa.lst:1478 N_GEN 1366 КОМАНДА 15 000 0000 ЗП
// ТАБНЕР-1(М15)
// GENERATED/FROM-LST arfa.lst:1479 N_GEN 1367 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/ТАБНЕР=001747 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400174677000000
    emit_word(W_0701, f);
    // === SECTION: G71304 ===
    // --- WORD 0702 @ 071276 ---
// GENERATED/FROM-LST arfa.lst:1480 N_GEN 1368 КОМАНДА 07 010 0000 G71304 СЧ
// Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:1481 N_GEN 1369 КОМАНДА 00 015 0000  ИЛИ   НЕРЕЗ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/НЕРЕЗ=001753 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031400151753
    emit_word(W_0702, f);
    // --- WORD 0703 @ 071277 ---
// GENERATED/FROM-LST arfa.lst:1482 N_GEN 1370 КОМАНДА 00 000 0000  ЗП    НЕРЕЗ
// GENERATED/FROM-LST arfa.lst:1483 N_GEN 1371 КОМАНДА 00 30 71272  ПБ    G71277
// GENERATED/N2 L: +КОМАР/НЕРЕЗ=001753 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000175303071272
    emit_word(W_0703, f);
    // === SECTION: ВЫХМОН ===
    // --- WORD 0704 @ 071300 ---
// GENERATED/FROM-LST arfa.lst:1484 N_GEN 1372 КОМАНДА 00 000 0000 ВЫХМОН ЗП
// РЯМОТВ
// GENERATED/FROM-LST arfa.lst:1485 N_GEN 1373 КОМАНДА 00 010 0000  СЧ    НОМУР
// GENERATED/N2 L: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/N2 R: +КОМАР/НОМУР=002001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200200102001
    emit_word(W_0704, f);
    // --- WORD 0705 @ 071301 ---
// GENERATED/FROM-LST arfa.lst:1486 N_GEN 1374 КОМАНДА 00 005 0000  ВЧ    LУР
// GENERATED/FROM-LST arfa.lst:1487 N_GEN 1375 КОМАНДА 00 26 71304  ПО    G71312
// GENERATED/N2 L: +КОМАР/LУР=002036 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005203602671304
    emit_word(W_0705, f);
    // --- WORD 0706 @ 071302 ---
// GENERATED/FROM-LST arfa.lst:1488 N_GEN 1376 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:1489 N_GEN 1377 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0706, f);
    // --- WORD 0707 @ 071303 ---
// GENERATED/FROM-LST arfa.lst:1490 N_GEN 1378 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1491 N_GEN 1379 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0707, f);
    // === SECTION: G71312 ===
    // --- WORD 0708 @ 071304 ---
// GENERATED/FROM-LST arfa.lst:1492 N_GEN 1380 КОМАНДА 00 000 0000 G71312 ЗП
// НОМУР
// GENERATED/FROM-LST arfa.lst:1493 N_GEN 1381 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +КОМАР/НОМУР=002001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200100400015
    emit_word(W_0708, f);
    // --- WORD 0709 @ 071305 ---
// GENERATED/FROM-LST arfa.lst:1494 N_GEN 1382 КОМАНДА 15 010 0000 СЧ НЕРУР(М15)
// GENERATED/FROM-LST arfa.lst:1495 N_GEN 1383 КОМАНДА 00 27 71307  ПЕ    G71315
// GENERATED/N2 L: +КОМАР/НЕРУР=002003 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410200302771307
    emit_word(W_0709, f);
    // --- WORD 0710 @ 071306 ---
// GENERATED/FROM-LST arfa.lst:1496 N_GEN 1384 КОМАНДА 16 24 71310 УИА
// G71315+1(М16)
// GENERATED/FROM-LST arfa.lst:1497 N_GEN 1385 КОМАНДА 00 30 71323  ПБ    ВЫХНЕР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247131003071323
    emit_word(W_0710, f);
    // === SECTION: G71315 ===
    // --- WORD 0711 @ 071307 ---
// GENERATED/FROM-LST arfa.lst:1498 N_GEN 1386 КОМАНДА 00 040 0015 G71315 УИ М15
// GENERATED/FROM-LST arfa.lst:1499 N_GEN 1387 КОМАНДА 17 31 71246 ПВ
// ВЫЗНЕР(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001577171246
    emit_word(W_0711, f);
    // --- WORD 0712 @ 071310 ---
// GENERATED/FROM-LST arfa.lst:1500 N_GEN 1388 КОМАНДА 00 23  0000  МОД   НОМУР
// GENERATED/FROM-LST arfa.lst:1501 N_GEN 1389 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/НОМУР=002001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230200166400000
    emit_word(W_0712, f);
    // --- WORD 0713 @ 071311 ---
// GENERATED/FROM-LST arfa.lst:1502 N_GEN 1390 КОМАНДА 16 24 0000 УИА
// -ЧРЯМ+1(М16)
// GENERATED/N2 L: -КОМАР/ЧРЯМ=000007 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247777202200000
    emit_word(W_0713, f);
    // === SECTION: G71320 ===
    // --- WORD 0714 @ 071312 ---
// GENERATED/FROM-LST arfa.lst:1504 N_GEN 1391 КОМАНДА 15 22 00000 G71320 МОДА
// (М15)
// GENERATED/FROM-LST arfa.lst:1505 N_GEN 1392 КОМАНДА 16-01000001 СЧ
// РЯМ+ЧРЯМ-1(М16)
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +КОМАР/ЧРЯМ=000007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6620000070102012
    emit_word(W_0714, f);
    // --- WORD 0715 @ 071313 ---
// GENERATED/FROM-LST arfa.lst:1506 N_GEN 1393 КОМАНДА 16-00000001 ЗП
// РЯМ+ЧРЯМ-1(М16)
// GENERATED/FROM-LST arfa.lst:1507 N_GEN 1394 КОМАНДА 16 37 71312 ЦИКЛ
// G71320(М16)
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +КОМАР/ЧРЯМ=000007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000201273771312
    emit_word(W_0715, f);
    // --- WORD 0716 @ 071314 ---
// GENERATED/FROM-LST arfa.lst:1508 N_GEN 1395 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST arfa.lst:1511 N_GEN 1396 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777576400000
    emit_word(W_0716, f);
    // === SECTION: G71323 ===
    // --- WORD 0717 @ 071315 ---
// GENERATED/FROM-LST arfa.lst:1512 N_GEN 1397 КОМАНДА 15 22 00000 G71323 МОДА
// (М15)
// GENERATED/FROM-LST arfa.lst:1513 N_GEN 1398 КОМАНДА 16 010 0000 СЧ ИР+4(М16)
// GENERATED/N2 R: +КОМАР/ИР=002013 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6620000070102017
    emit_word(W_0717, f);
    // --- WORD 0718 @ 071316 ---
// GENERATED/FROM-LST arfa.lst:1514 N_GEN 1399 КОМАНДА 17 040 0001 УИ М1(М17)
// GENERATED/FROM-LST arfa.lst:1515 N_GEN 1400 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7440000100360117
    emit_word(W_0718, f);
    // --- WORD 0719 @ 071317 ---
// GENERATED/FROM-LST arfa.lst:1516 N_GEN 1401 КОМАНДА 17 040 0002 УИ М2(М17)
// GENERATED/FROM-LST arfa.lst:1517 N_GEN 1402 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7440000200360117
    emit_word(W_0719, f);
    // --- WORD 0720 @ 071320 ---
// GENERATED/FROM-LST arfa.lst:1518 N_GEN 1403 КОМАНДА 17 040 0003 УИ М3(М17)
// GENERATED/FROM-LST arfa.lst:1519 N_GEN 1404 КОМАНДА 17 25 00003  СЛИА  3(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7440000376500003
    emit_word(W_0720, f);
    // --- WORD 0721 @ 071321 ---
// GENERATED/FROM-LST arfa.lst:1520 N_GEN 1405 КОМАНДА 16 37 71315 ЦИКЛ
// G71323(М16)
// GENERATED/FROM-LST arfa.lst:1521 N_GEN 1406 КОМАНДА 00 010 0000  СЧ    РЯМОТВ
// GENERATED/N2 R: +КОМАР/РЯМОТВ=002002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7377131500102002
    emit_word(W_0721, f);
    // --- WORD 0722 @ 071322 ---
// GENERATED/FROM-LST arfa.lst:1522 N_GEN 1407 КОМАНДА 15 23 0000 МОД ИР(М15)
// GENERATED/FROM-LST arfa.lst:1523 N_GEN 1408 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +КОМАР/ИР=002013 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6630201303000000
    emit_word(W_0722, f);
    // === SECTION: .VУХNЕ ===
    // --- WORD 0723 @ 071323 ---
// GENERATED/FROM-LST arfa.lst:1524 N_GEN 1409 КОМАНДА 07 010 0000 ВЫХНЕР СЧ
// Е48-1(М7)
// GENERATED/FROM-LST arfa.lst:1527 N_GEN 1412 КОМАНДА 00 012 0000  НТЖ   НЕРЕЗ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/НЕРЕЗ=001753 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031400121753
    emit_word(W_0723, f);
    // --- WORD 0724 @ 071324 ---
// GENERATED/FROM-LST arfa.lst:1528 N_GEN 1413 КОМАНДА 00 000 0000  ЗП    НЕРЕЗ
// GENERATED/FROM-LST arfa.lst:1529 N_GEN 1414 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/НЕРЕЗ=001753 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000175300110377
    emit_word(W_0724, f);
    // --- WORD 0725 @ 071325 ---
// GENERATED/FROM-LST arfa.lst:1530 N_GEN 1415 КОМАНДА 16 27 00000  ПЕ    (М16)
// GENERATED/FROM-LST arfa.lst:1531 N_GEN 1416 КОМАНДА 17 24 77775 УИА -3(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7270000076477775
    emit_word(W_0725, f);
    // === SECTION: G71326 ===
    // --- WORD 0726 @ 071326 ---
// GENERATED/FROM-LST arfa.lst:1532 N_GEN 1417 КОМАНДА 17 010 0000 G71326 СЧ
// ТАБНЕР+3(М17)
// GENERATED/FROM-LST arfa.lst:1533 N_GEN 1418 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/ТАБНЕР=001747 +literal 00003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410175200110377
    emit_word(W_0726, f);
    // --- WORD 0727 @ 071327 ---
// GENERATED/FROM-LST arfa.lst:1534 N_GEN 1419 КОМАНДА 00 27 71332  ПЕ    G71365
// GENERATED/FROM-LST arfa.lst:1535 N_GEN 1420 КОМАНДА 17 37 71326 ЦИКЛ
// G71326(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277133277771326
    emit_word(W_0727, f);
    // === SECTION: .VУХN1 ===
    // --- WORD 0728 @ 071330 ---
// GENERATED/FROM-LST arfa.lst:1537 N_GEN 1422 КОМАНДА 00 010 0000  СЧ    ЕЛИСНР
// GENERATED/FROM-LST arfa.lst:1538 N_GEN 1423 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЛИСНР=000347 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034700151717
    emit_word(W_0728, f);
    // --- WORD 0729 @ 071331 ---
// GENERATED/FROM-LST arfa.lst:1539 N_GEN 1424 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST arfa.lst:1540 N_GEN 1425 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000171773000000
    emit_word(W_0729, f);
    // === SECTION: G71365 ===
    // --- WORD 0730 @ 071332 ---
// GENERATED/FROM-LST arfa.lst:1541 N_GEN 1426 КОМАНДА 17 22 0000 G71365 МОДА
// ЧНЕР(М17)
// GENERATED/FROM-LST arfa.lst:1542 N_GEN 1427 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/ЧНЕР=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7620000466400000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 071333 ---
// GENERATED/FROM-LST arfa.lst:1543 N_GEN 1428 КОМАНДА 16 044 0017 УИИ М17(М16)
// GENERATED/FROM-LST arfa.lst:1544 N_GEN 1429 КОМАНДА 00 30 71265  ПБ    G71272
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001703071265
    emit_word(W_0731, f);
    // === SECTION: ВСТТАФ ===
    // --- WORD 0732 @ 071334 ---
// GENERATED/FROM-LST arfa.lst:1545 N_GEN 1430 КОМАНДА 00 042 0001 ВСТТАФ СЧИ М1
// GENERATED/FROM-LST arfa.lst:1546 N_GEN 1431 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100002405
    emit_word(W_0732, f);
    // --- WORD 0733 @ 071335 ---
// GENERATED/FROM-LST arfa.lst:1547 N_GEN 1432 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/FROM-LST arfa.lst:1548 N_GEN 1433 КОМАНДА 15 045 0016 СЛИ М16(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001664450016
    emit_word(W_0733, f);
    // --- WORD 0734 @ 071336 ---
// GENERATED/FROM-LST arfa.lst:1549 N_GEN 1434 КОМАНДА 16 25 0000 СЛИА
// -КОНТАФ(М16)
// GENERATED/FROM-LST arfa.lst:1550 N_GEN 1435 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: -КОМАР/КОНТАФ=005776 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257200200420016
    emit_word(W_0734, f);
    // --- WORD 0735 @ 071337 ---
// GENERATED/FROM-LST arfa.lst:1551 N_GEN 1436 КОМАНДА 00 011 0000  И     Е15
// GENERATED/FROM-LST arfa.lst:1552 N_GEN 1437 КОМАНДА 00 26 71351  ПО    G71404
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035602671351
    emit_word(W_0735, f);
    // --- WORD 0736 @ 071340 ---
// GENERATED/FROM-LST arfa.lst:1553 N_GEN 1438 КОМАНДА 00 010 0000  СЧ    КЛЮЧАР
// GENERATED/FROM-LST arfa.lst:1554 N_GEN 1439 КОМАНДА 00 063 0001  Э63   ’1’
// GENERATED/N2 L: +КОМАР/КЛЮЧАР=000523 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010052300630001
    emit_word(W_0736, f);
    // --- WORD 0737 @ 071341 ---
// GENERATED/FROM-LST arfa.lst:1555 N_GEN 1440 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST arfa.lst:1556 N_GEN 1441 КОМАНДА 00 005 0000  ВЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300052405
    emit_word(W_0737, f);
    // --- WORD 0738 @ 071342 ---
// GENERATED/FROM-LST arfa.lst:1557 N_GEN 1442 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:1558 N_GEN 1443 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672500001
    emit_word(W_0738, f);
    // --- WORD 0739 @ 071343 ---
// GENERATED/FROM-LST arfa.lst:1559 N_GEN 1444 КОМАНДА 03 044 0017 УИИ М17(М3)
// GENERATED/FROM-LST arfa.lst:1560 N_GEN 1445 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001776500001
    emit_word(W_0739, f);
    // === SECTION: G71377 ===
    // --- WORD 0740 @ 071344 ---
// GENERATED/FROM-LST arfa.lst:1561 N_GEN 1446 КОМАНДА 17 010 0000 G71377 СЧ
// (М17)
// GENERATED/FROM-LST arfa.lst:1562 N_GEN 1447 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000066200000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 071345 ---
// GENERATED/FROM-LST arfa.lst:1563 N_GEN 1448 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST arfa.lst:1564 N_GEN 1449 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000072577777
    emit_word(W_0741, f);
    // --- WORD 0742 @ 071346 ---
// GENERATED/FROM-LST arfa.lst:1565 N_GEN 1450 КОМАНДА 16 35 71344 ПИНО
// G71377(М16)
// GENERATED/FROM-LST arfa.lst:1566 N_GEN 1451 КОМАНДА 15 045 0003 СЛИ М3(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7357134464450003
    emit_word(W_0742, f);
    // --- WORD 0743 @ 071347 ---
// GENERATED/FROM-LST arfa.lst:1567 N_GEN 1452 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST arfa.lst:1568 N_GEN 1453 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500002406
    emit_word(W_0743, f);
    // --- WORD 0744 @ 071350 ---
// GENERATED/FROM-LST arfa.lst:1569 N_GEN 1454 КОМАНДА 00 30 71366  ПБ    G71421
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307136602200000
    emit_word(W_0744, f);
    // === SECTION: G71404 ===
    // --- WORD 0745 @ 071351 ---
// GENERATED/FROM-LST arfa.lst:1571 N_GEN 1455 КОМАНДА 00 010 0000 G71404 СЧ Е1
// GENERATED/FROM-LST arfa.lst:1572 N_GEN 1456 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037463000000
    emit_word(W_0745, f);
    // === SECTION: ВЫБТАФ ===
    // --- WORD 0746 @ 071352 ---
// GENERATED/FROM-LST arfa.lst:1573 N_GEN 1457 КОМАНДА 00 010 0000 ВЫБТАФ СЧ
// КЛЮЧАР
// GENERATED/FROM-LST arfa.lst:1576 N_GEN 1458 КОМАНДА 00 063 0001  Э63   ’1’
// GENERATED/N2 L: +КОМАР/КЛЮЧАР=000523 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010052300630001
    emit_word(W_0746, f);
    // --- WORD 0747 @ 071353 ---
// GENERATED/FROM-LST arfa.lst:1577 N_GEN 1459 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST arfa.lst:1578 N_GEN 1460 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100002405
    emit_word(W_0747, f);
    // --- WORD 0748 @ 071354 ---
// GENERATED/FROM-LST arfa.lst:1579 N_GEN 1461 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST arfa.lst:1580 N_GEN 1462 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500132405
    emit_word(W_0748, f);
    // --- WORD 0749 @ 071355 ---
// GENERATED/FROM-LST arfa.lst:1581 N_GEN 1463 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1582 N_GEN 1464 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420003
    emit_word(W_0749, f);
    // --- WORD 0750 @ 071356 ---
// GENERATED/FROM-LST arfa.lst:1583 N_GEN 1465 КОМАНДА 00 005 0000  ВЧ    РАБ
// GENERATED/FROM-LST arfa.lst:1584 N_GEN 1466 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005240400400016
    emit_word(W_0750, f);
    // --- WORD 0751 @ 071357 ---
// GENERATED/FROM-LST arfa.lst:1585 N_GEN 1467 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST arfa.lst:1586 N_GEN 1468 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000104440017
    emit_word(W_0751, f);
    // === SECTION: G71413 ===
    // --- WORD 0752 @ 071360 ---
// GENERATED/FROM-LST arfa.lst:1587 N_GEN 1469 КОМАНДА 15 22 00000 G71413 МОДА
// (М15)
// GENERATED/FROM-LST arfa.lst:1588 N_GEN 1470 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000074100000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 071361 ---
// GENERATED/FROM-LST arfa.lst:1589 N_GEN 1471 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST arfa.lst:1590 N_GEN 1472 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000072577777
    emit_word(W_0753, f);
    // --- WORD 0754 @ 071362 ---
// GENERATED/FROM-LST arfa.lst:1591 N_GEN 1473 КОМАНДА 16 35 71360 ПИНО
// G71413(М16)
// GENERATED/FROM-LST arfa.lst:1592 N_GEN 1474 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7357136076577777
    emit_word(W_0754, f);
    // --- WORD 0755 @ 071363 ---
// GENERATED/FROM-LST arfa.lst:1593 N_GEN 1475 КОМАНДА 17 044 0003 УИИ М3(М17)
// GENERATED/FROM-LST arfa.lst:1594 N_GEN 1476 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444000300420015
    emit_word(W_0755, f);
    // --- WORD 0756 @ 071364 ---
// GENERATED/FROM-LST arfa.lst:1595 N_GEN 1477 КОМАНДА 00 012 0000  НТЖ   Е15П1
// GENERATED/FROM-LST arfa.lst:1596 N_GEN 1478 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 20000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012045600130374
    emit_word(W_0756, f);
    // --- WORD 0757 @ 071365 ---
// GENERATED/FROM-LST arfa.lst:1597 N_GEN 1479 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240602200000
    emit_word(W_0757, f);
    // === SECTION: G71421 ===
    // --- WORD 0758 @ 071366 ---
// GENERATED/FROM-LST arfa.lst:1599 N_GEN 1480 КОМАНДА 16 24 0000 G71421 УИА
// АТАФ(М16)
// GENERATED/N2 L: +КОМАР/АТАФ=004237 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240423702200000
    emit_word(W_0758, f);
    // === SECTION: G71422 ===
    // --- WORD 0759 @ 071367 ---
// GENERATED/FROM-LST arfa.lst:1601 N_GEN 1481 КОМАНДА 16 010 0000 G71422 СЧ
// ТАФ(М16)
// GENERATED/FROM-LST arfa.lst:1602 N_GEN 1482 КОМАНДА 00 26 71411  ПО    G71444
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000002671411
    emit_word(W_0759, f);
    // --- WORD 0760 @ 071370 ---
// GENERATED/FROM-LST arfa.lst:1603 N_GEN 1483 КОМАНДА 00 011 0000  И     Е16
// GENERATED/FROM-LST arfa.lst:1604 N_GEN 1484 КОМАНДА 00 26 71407  ПО    G71442
// GENERATED/N2 L: +КОМАР/Е16=000355 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035502671407
    emit_word(W_0760, f);
    // --- WORD 0761 @ 071371 ---
// GENERATED/FROM-LST arfa.lst:1605 N_GEN 1485 КОМАНДА 16 23 0000 МОД ЗГЛМЛ(М16)
// GENERATED/FROM-LST arfa.lst:1606 N_GEN 1486 КОМАНДА 17 24 77777 УИА -1(М17)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230000076477777
    emit_word(W_0761, f);
    // --- WORD 0762 @ 071372 ---
// GENERATED/FROM-LST arfa.lst:1607 N_GEN 1487 КОМАНДА 17 34 71407 ПИО
// G71442(М17)
// GENERATED/FROM-LST arfa.lst:1608 N_GEN 1488 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7747140772577777
    emit_word(W_0762, f);
    // === SECTION: G71426 ===
    // --- WORD 0763 @ 071373 ---
// GENERATED/FROM-LST arfa.lst:1609 N_GEN 1489 КОМАНДА 16 25 00002 G71426 СЛИА
// 2(М16)
// GENERATED/FROM-LST arfa.lst:1610 N_GEN 1490 КОМАНДА 16 010 0000 СЧ
// СВЕДМЛ(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000270100000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 071374 ---
// GENERATED/FROM-LST arfa.lst:1611 N_GEN 1491 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST arfa.lst:1612 N_GEN 1492 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600002404
    emit_word(W_0764, f);
    // --- WORD 0765 @ 071375 ---
// GENERATED/FROM-LST arfa.lst:1613 N_GEN 1493 КОМАНДА 00 005 0000  ВЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:1614 N_GEN 1494 КОМАНДА 00 27 71401  ПЕ    G71434
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005240502771401
    emit_word(W_0765, f);
    // --- WORD 0766 @ 071376 ---
// GENERATED/FROM-LST arfa.lst:1615 N_GEN 1495 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:1616 N_GEN 1496 КОМАНДА 00 013 0000  СЛЦ   РАБ2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400132406
    emit_word(W_0766, f);
    // --- WORD 0767 @ 071377 ---
// GENERATED/FROM-LST arfa.lst:1617 N_GEN 1497 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST arfa.lst:1618 N_GEN 1498 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240400110456
    emit_word(W_0767, f);
    // --- WORD 0768 @ 071400 ---
// GENERATED/FROM-LST arfa.lst:1619 N_GEN 1499 КОМАНДА 16 012 0000 НТЖ
// СВЕДМЛ(М16)
// GENERATED/FROM-LST arfa.lst:1620 N_GEN 1500 КОМАНДА 16 000 0000 ЗП
// СВЕДМЛ(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012000070000000
    emit_word(W_0768, f);
    // === SECTION: G71434 ===
    // --- WORD 0769 @ 071401 ---
// GENERATED/FROM-LST arfa.lst:1621 N_GEN 1501 КОМАНДА 17 25 77776 G71434 СЛИА
// -2(М17)
// GENERATED/FROM-LST arfa.lst:1622 N_GEN 1502 КОМАНДА 17 35 71373 ПИНО
// G71426(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777677571373
    emit_word(W_0769, f);
    // --- WORD 0770 @ 071402 ---
// GENERATED/FROM-LST arfa.lst:1623 N_GEN 1503 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST arfa.lst:1624 N_GEN 1504 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000200102406
    emit_word(W_0770, f);
    // --- WORD 0771 @ 071403 ---
// GENERATED/FROM-LST arfa.lst:1625 N_GEN 1505 КОМАНДА 00 011 0000  И     Е15
// GENERATED/FROM-LST arfa.lst:1626 N_GEN 1506 КОМАНДА 00 27 71367  ПЕ    G71422
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035602771367
    emit_word(W_0771, f);
    // --- WORD 0772 @ 071404 ---
// GENERATED/FROM-LST arfa.lst:1627 N_GEN 1507 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST arfa.lst:1628 N_GEN 1508 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600122405
    emit_word(W_0772, f);
    // --- WORD 0773 @ 071405 ---
// GENERATED/FROM-LST arfa.lst:1629 N_GEN 1509 КОМАНДА 00 27 71367  ПЕ    G71422
// GENERATED/FROM-LST arfa.lst:1630 N_GEN 1510 КОМАНДА 00 23  0000  МОД   РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277136702302406
    emit_word(W_0773, f);
    // --- WORD 0774 @ 071406 ---
// GENERATED/FROM-LST arfa.lst:1631 N_GEN 1511 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST arfa.lst:1632 N_GEN 1512 КОМАНДА 00 30 71367  ПБ    G71422
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000003071367
    emit_word(W_0774, f);
    // === SECTION: G71442 ===
    // --- WORD 0775 @ 071407 ---
// GENERATED/FROM-LST arfa.lst:1633 N_GEN 1513 КОМАНДА 16 23 0000 G71442 МОД
// ТАФ(М16)
// GENERATED/FROM-LST arfa.lst:1634 N_GEN 1514 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230000072500000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 071410 ---
// GENERATED/FROM-LST arfa.lst:1635 N_GEN 1515 КОМАНДА 00 30 71367  ПБ    G71422
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307136702200000
    emit_word(W_0776, f);
    // === SECTION: G71444 ===
    // --- WORD 0777 @ 071411 ---
// GENERATED/FROM-LST arfa.lst:1637 N_GEN 1516 КОМАНДА 17 24 0000 G71444 УИА
// -ЧКАНАЛ+1(М17)
// GENERATED/FROM-LST arfa.lst:1638 N_GEN 1517 КОМАНДА 16 24 0000 УИА
// АКТЛМЛ(М16)
// GENERATED/N2 L: -КОМАР/ЧКАНАЛ=000063 +literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/АКТЛМЛ=004006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647771672404006
    emit_word(W_0777, f);
    // === SECTION: G71445 ===
    // --- WORD 0778 @ 071412 ---
// GENERATED/FROM-LST arfa.lst:1641 N_GEN 1518 КОМАНДА 16 010 0000 G71445 СЧ
// (М16)
// GENERATED/FROM-LST arfa.lst:1642 N_GEN 1519 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000110456
    emit_word(W_0778, f);
    // --- WORD 0779 @ 071413 ---
// GENERATED/FROM-LST arfa.lst:1643 N_GEN 1520 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1644 N_GEN 1521 КОМАНДА 00 005 0000  ВЧ    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400052405
    emit_word(W_0779, f);
    // --- WORD 0780 @ 071414 ---
// GENERATED/FROM-LST arfa.lst:1645 N_GEN 1522 КОМАНДА 00 27 71420  ПЕ    G71453
// GENERATED/FROM-LST arfa.lst:1646 N_GEN 1523 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277142000102404
    emit_word(W_0780, f);
    // --- WORD 0781 @ 071415 ---
// GENERATED/FROM-LST arfa.lst:1647 N_GEN 1524 КОМАНДА 00 013 0000  СЛЦ   РАБ2
// GENERATED/FROM-LST arfa.lst:1648 N_GEN 1525 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 30000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240600122404
    emit_word(W_0781, f);
    // --- WORD 0782 @ 071416 ---
// GENERATED/FROM-LST arfa.lst:1649 N_GEN 1526 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST arfa.lst:1650 N_GEN 1527 КОМАНДА 16 012 0000  НТЖ   (М16)
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045670120000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 071417 ---
// GENERATED/FROM-LST arfa.lst:1651 N_GEN 1528 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000002200000
    emit_word(W_0783, f);
    // === SECTION: G71453 ===
    // --- WORD 0784 @ 071420 ---
// GENERATED/FROM-LST arfa.lst:1653 N_GEN 1529 КОМАНДА 16 25 00001 G71453 СЛИА
// 1(М16)
// GENERATED/FROM-LST arfa.lst:1654 N_GEN 1530 КОМАНДА 17 37 71412 ЦИКЛ
// G71445(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000177771412
    emit_word(W_0784, f);
    // --- WORD 0785 @ 071421 ---
// GENERATED/FROM-LST arfa.lst:1655 N_GEN 1531 КОМАНДА 00 010 0000  СЧ    НОМРАБ
// GENERATED/FROM-LST arfa.lst:1656 N_GEN 1532 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241300360152
    emit_word(W_0785, f);
    // --- WORD 0786 @ 071422 ---
// GENERATED/FROM-LST arfa.lst:1657 N_GEN 1533 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:1658 N_GEN 1534 КОМАНДА 16 23 0000 МОД
// ЗАДАЧИ-1(М16)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001672300777
    emit_word(W_0786, f);
    // --- WORD 0787 @ 071423 ---
// GENERATED/FROM-LST arfa.lst:1659 N_GEN 1535 КОМАНДА 00 010 0000 СЧ АКТЛМЛ-1
// GENERATED/FROM-LST arfa.lst:1660 N_GEN 1536 КОМАНДА 00 000 0000  ЗП    АКТЛМТ
// GENERATED/N2 L: +КОМАР/АКТЛМЛ=004006 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010400500002041
    emit_word(W_0787, f);
    // --- WORD 0788 @ 071424 ---
// GENERATED/FROM-LST arfa.lst:1661 N_GEN 1537 КОМАНДА 00 010 0000  СЧ    КЛЮЧАР
// GENERATED/FROM-LST arfa.lst:1662 N_GEN 1538 КОМАНДА 00 063 0000  Э63
// GENERATED/N2 L: +КОМАР/КЛЮЧАР=000523 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010052300630000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 071425 ---
// GENERATED/FROM-LST arfa.lst:1663 N_GEN 1539 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:1664 N_GEN 1540 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000063000000
    emit_word(W_0789, f);
    // === SECTION: ВКЛБОБ ===
    // --- WORD 0790 @ 071426 ---
// GENERATED/FROM-LST arfa.lst:1665 N_GEN 1541 КОМАНДА 00 000 0000 ВКЛБОБ ЗП РАБ
// GENERATED/FROM-LST arfa.lst:1666 N_GEN 1542 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400110400
    emit_word(W_0790, f);
    // === SECTION: ВКЛВОС ===
    // --- WORD 0791 @ 071427 ---
// GENERATED/FROM-LST arfa.lst:1667 N_GEN 1543 КОМАНДА 06 000 0000 ВКЛВОС ЗП
// СВЕДМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1668 N_GEN 1544 КОМАНДА 00 011 0000  И     Е37
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е37=000330 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000000110330
    emit_word(W_0791, f);
    // --- WORD 0792 @ 071430 ---
// GENERATED/FROM-LST arfa.lst:1669 N_GEN 1545 КОМАНДА 00 26 71432  ПО    G71465
// GENERATED/FROM-LST arfa.lst:1670 N_GEN 1546 КОМАНДА 06 012 0000 НТЖ
// СВЕДМЛ(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267143230120000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 071431 ---
// GENERATED/FROM-LST arfa.lst:1671 N_GEN 1547 КОМАНДА 00 015 0000  ИЛИ   Е41
// GENERATED/FROM-LST arfa.lst:1672 N_GEN 1548 КОМАНДА 06 000 0000 ЗП СВЕДМЛ(М6)
// GENERATED/N2 L: +КОМАР/Е41=000324 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015032430000000
    emit_word(W_0793, f);
    // === SECTION: G71465 ===
    // --- WORD 0794 @ 071432 ---
// GENERATED/FROM-LST arfa.lst:1673 N_GEN 1549 КОМАНДА 00 010 0000 G71465 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:1674 N_GEN 1550 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400110430
    emit_word(W_0794, f);
    // --- WORD 0795 @ 071433 ---
// GENERATED/FROM-LST arfa.lst:1675 N_GEN 1551 КОМАНДА 06 000 0000 ЗП СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1676 N_GEN 1552 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000100360050
    emit_word(W_0795, f);
    // --- WORD 0796 @ 071434 ---
// GENERATED/FROM-LST arfa.lst:1677 N_GEN 1553 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1678 N_GEN 1554 КОМАНДА 17 31 71560 ПВ
// ДАЙОБЛ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077171560
    emit_word(W_0796, f);
    // === SECTION: G71470 ===
    // --- WORD 0797 @ 071435 ---
// GENERATED/FROM-LST arfa.lst:1679 N_GEN 1555 КОМАНДА 16 35 71513 G71470 ПИНО
// G71546(М16)
// GENERATED/FROM-LST arfa.lst:1680 N_GEN 1556 КОМАНДА 03+25 00001 СЛИА
// -КОНТАФ+LЗГТАФ+1(М3)
// GENERATED/N2 R: -КОМАР/КОНТАФ=005776 +КОМАР/LЗГТАФ=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7357151316572007
    emit_word(W_0797, f);
    // --- WORD 0798 @ 071436 ---
// GENERATED/FROM-LST arfa.lst:1681 N_GEN 1557 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST arfa.lst:1682 N_GEN 1558 КОМАНДА 03-25 00001 СЛИА
// КОНТАФ-LЗГТАФ-1(М3)
// GENERATED/N2 R: +КОМАР/КОНТАФ=005776 -КОМАР/LЗГТАФ=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000316505771
    emit_word(W_0798, f);
    // --- WORD 0799 @ 071437 ---
// GENERATED/FROM-LST arfa.lst:1683 N_GEN 1559 КОМАНДА 00 011 0000  И     Е15
// GENERATED/FROM-LST arfa.lst:1684 N_GEN 1560 КОМАНДА 00 26 71544  ПО    G71577
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035602671544
    emit_word(W_0799, f);
    // --- WORD 0800 @ 071440 ---
// GENERATED/FROM-LST arfa.lst:1685 N_GEN 1561 КОМАНДА 06 010 0000 СЧ СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1686 N_GEN 1562 КОМАНДА 13 31 71625 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000157171625
    emit_word(W_0800, f);
    // --- WORD 0801 @ 071441 ---
// GENERATED/FROM-LST arfa.lst:1687 N_GEN 1563 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1688 N_GEN 1564 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОД=001073 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400101073
    emit_word(W_0801, f);
    // --- WORD 0802 @ 071442 ---
// GENERATED/FROM-LST arfa.lst:1689 N_GEN 1565 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST arfa.lst:1690 N_GEN 1566 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011050000400016
    emit_word(W_0802, f);
    // --- WORD 0803 @ 071443 ---
// GENERATED/FROM-LST arfa.lst:1691 N_GEN 1567 КОМАНДА 16 010 0000 СЧ Е15(М16)
// GENERATED/FROM-LST arfa.lst:1692 N_GEN 1568 КОМАНДА 15 015 0000 ИЛИ ХОЗ(М15)
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010035664150002
    emit_word(W_0803, f);
    // --- WORD 0804 @ 071444 ---
// GENERATED/FROM-LST arfa.lst:1693 N_GEN 1569 КОМАНДА 15 000 0000 ЗП ХОЗ(М15)
// GENERATED/FROM-LST arfa.lst:1694 N_GEN 1570 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000200102404
    emit_word(W_0804, f);
    // --- WORD 0805 @ 071445 ---
// GENERATED/FROM-LST arfa.lst:1695 N_GEN 1571 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1696 N_GEN 1572 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170616
    emit_word(W_0805, f);
    // --- WORD 0806 @ 071446 ---
// GENERATED/FROM-LST arfa.lst:1697 N_GEN 1573 КОМАНДА 06 010 0000 СЧ СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1698 N_GEN 1574 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000100360050
    emit_word(W_0806, f);
    // --- WORD 0807 @ 071447 ---
// GENERATED/FROM-LST arfa.lst:1699 N_GEN 1575 КОМАНДА 03 000 0000 ЗП ТАФСС(М3)
// GENERATED/FROM-LST arfa.lst:1700 N_GEN 1576 КОМАНДА 17 31 72556 ПВ
// ПРОУПР(М17)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000077172556
    emit_word(W_0807, f);
    // === SECTION: G71503 ===
    // --- WORD 0808 @ 071450 ---
// GENERATED/FROM-LST arfa.lst:1701 N_GEN 1577 КОМАНДА 00 27 71454 G71503 ПЕ
// G71507
// GENERATED/FROM-LST arfa.lst:1702 N_GEN 1578 КОМАНДА 17 31 72275 ПВ
// ЧЕЙШИФ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277145477172275
    emit_word(W_0808, f);
    // --- WORD 0809 @ 071451 ---
// GENERATED/FROM-LST arfa.lst:1703 N_GEN 1579 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:1706 N_GEN 1580 КОМАНДА 06 010 0000 СЧ СВЕДМЛ(М6)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240530100000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 071452 ---
// GENERATED/FROM-LST arfa.lst:1707 N_GEN 1581 КОМАНДА 00 036 0145  СДА   64+37
// GENERATED/FROM-LST arfa.lst:1708 N_GEN 1582 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014500122405
    emit_word(W_0810, f);
    // --- WORD 0811 @ 071453 ---
// GENERATED/FROM-LST arfa.lst:1709 N_GEN 1583 КОМАНДА 00 011 0000  И     В3
// GENERATED/FROM-LST arfa.lst:1710 N_GEN 1584 КОМАНДА 00 27 71545  ПЕ    G71600
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047502771545
    emit_word(W_0811, f);
    // === SECTION: G71507 ===
    // --- WORD 0812 @ 071454 ---
// GENERATED/FROM-LST arfa.lst:1711 N_GEN 1585 КОМАНДА 15 010 0000 G71507 СЧ
// ХОЗ(М15)
// GENERATED/FROM-LST arfa.lst:1712 N_GEN 1586 КОМАНДА 00 011 0000  И     Е24П17
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П17=000435 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200110435
    emit_word(W_0812, f);
    // --- WORD 0813 @ 071455 ---
// GENERATED/FROM-LST arfa.lst:1713 N_GEN 1587 КОМАНДА 03 015 0000 ИЛИ ТАФСС(М3)
// GENERATED/FROM-LST arfa.lst:1714 N_GEN 1588 КОМАНДА 03 000 0000 ЗП ТАФСС(М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415000014000000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 071456 ---
// GENERATED/FROM-LST arfa.lst:1715 N_GEN 1589 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/FROM-LST arfa.lst:1716 N_GEN 1590 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000300110453
    emit_word(W_0814, f);
    // --- WORD 0815 @ 071457 ---
// GENERATED/FROM-LST arfa.lst:1717 N_GEN 1591 КОМАНДА 03 000 0000 ЗП СЧЭ70(М3)
// GENERATED/FROM-LST arfa.lst:1718 N_GEN 1592 КОМАНДА 15 010 0000 СЧ
// БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/СЧЭ70=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000164100005
    emit_word(W_0815, f);
    // --- WORD 0816 @ 071460 ---
// GENERATED/FROM-LST arfa.lst:1719 N_GEN 1593 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST arfa.lst:1720 N_GEN 1594 КОМАНДА 03 000 0000 ЗП ЧВН(М3)
// GENERATED/N2 R: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036003414000002
    emit_word(W_0816, f);
    // --- WORD 0817 @ 071461 ---
// GENERATED/FROM-LST arfa.lst:1721 N_GEN 1595 КОМАНДА 15 010 0000 СЧ
// ПОСЗОН(М15)
// GENERATED/FROM-LST arfa.lst:1722 N_GEN 1596 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПОСЗОН=000013 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410001300110453
    emit_word(W_0817, f);
    // --- WORD 0818 @ 071462 ---
// GENERATED/FROM-LST arfa.lst:1723 N_GEN 1597 КОМАНДА 03 015 0000 ИЛИ ЧВН(М3)
// GENERATED/FROM-LST arfa.lst:1724 N_GEN 1598 КОМАНДА 03 000 0000 ЗП ЧВН(М3)
// GENERATED/N2 L: +КОМАР/ЧВН=000002 +extra 50000
// GENERATED/N2 R: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415000214000002
    emit_word(W_0818, f);
    // --- WORD 0819 @ 071463 ---
// GENERATED/FROM-LST arfa.lst:1725 N_GEN 1599 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:1726 N_GEN 1600 КОМАНДА 03 000 0000 ЗП СЛСЛ(М3)
// GENERATED/N2 R: +КОМАР/СЛСЛ=000003 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000014000003
    emit_word(W_0819, f);
    // --- WORD 0820 @ 071464 ---
// GENERATED/FROM-LST arfa.lst:1727 N_GEN 1601 КОМАНДА 15 010 0000 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:1728 N_GEN 1602 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400110335
    emit_word(W_0820, f);
    // --- WORD 0821 @ 071465 ---
// GENERATED/FROM-LST arfa.lst:1729 N_GEN 1603 КОМАНДА 00 27 71472  ПЕ    G71525
// GENERATED/FROM-LST arfa.lst:1730 N_GEN 1604 КОМАНДА 15 010 0000 СЧ
// ПРИПОЛ(М15)
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277147264100004
    emit_word(W_0821, f);
    // --- WORD 0822 @ 071466 ---
// GENERATED/FROM-LST arfa.lst:1731 N_GEN 1605 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/FROM-LST arfa.lst:1732 N_GEN 1606 КОМАНДА 03 015 0000 ИЛИ СЧЭ70(М3)
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/N2 R: +КОМАР/СЧЭ70=000001 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040214150001
    emit_word(W_0822, f);
    // --- WORD 0823 @ 071467 ---
// GENERATED/FROM-LST arfa.lst:1733 N_GEN 1607 КОМАНДА 03 000 0000 ЗП
// ТАФ+LЗГТАФ(М3)
// GENERATED/FROM-LST arfa.lst:1734 N_GEN 1608 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000014440016
    emit_word(W_0823, f);
    // --- WORD 0824 @ 071470 ---
// GENERATED/FROM-LST arfa.lst:1735 N_GEN 1609 КОМАНДА 03 25 0000 СЛИА
// LЗГТАФ+1(М3)
// GENERATED/FROM-LST arfa.lst:1736 N_GEN 1610 КОМАНДА 15 24 0000 УИА
// LЗГТАФ+1(М15)
// GENERATED/N2 L: +КОМАР/LЗГТАФ=000004 +literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/LЗГТАФ=000004 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1650000566400005
    emit_word(W_0824, f);
    // --- WORD 0825 @ 071471 ---
// GENERATED/FROM-LST arfa.lst:1737 N_GEN 1611 КОМАНДА 00 30 71510  ПБ    G71543
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307151002200000
    emit_word(W_0825, f);
    // === SECTION: G71525 ===
    // --- WORD 0826 @ 071472 ---
// GENERATED/FROM-LST arfa.lst:1739 N_GEN 1612 КОМАНДА 15 010 0000 G71525 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:1740 N_GEN 1613 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400210606
    emit_word(W_0826, f);
    // --- WORD 0827 @ 071473 ---
// GENERATED/FROM-LST arfa.lst:1741 N_GEN 1614 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST arfa.lst:1742 N_GEN 1615 КОМАНДА 14 31 70532 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_0827, f);
    // --- WORD 0828 @ 071474 ---
// GENERATED/FROM-LST arfa.lst:1743 N_GEN 1616 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST arfa.lst:1744 N_GEN 1617 КОМАНДА 03 010 0000 СЧ ТАФСС(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044001514100000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 071475 ---
// GENERATED/FROM-LST arfa.lst:1745 N_GEN 1618 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1746 N_GEN 1619 КОМАНДА 17 31 72351 ПВ
// ДАЙКПР(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077172351
    emit_word(W_0829, f);
    // === SECTION: G71531 ===
    // --- WORD 0830 @ 071476 ---
// GENERATED/FROM-LST arfa.lst:1747 N_GEN 1620 КОМАНДА 15 34 71542 G71531 ПИО
// G71575(М15)
// GENERATED/FROM-LST arfa.lst:1748 N_GEN 1621 КОМАНДА 15 23 0000 МОД КПР(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6747154266300000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 071477 ---
// GENERATED/FROM-LST arfa.lst:1749 N_GEN 1622 КОМАНДА 14 24 77777 УИА -1(М14)
// GENERATED/FROM-LST arfa.lst:1750 N_GEN 1623 КОМАНДА 14 044 0016 УИИ М16(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777760440016
    emit_word(W_0831, f);
    // --- WORD 0832 @ 071500 ---
// GENERATED/FROM-LST arfa.lst:1751 N_GEN 1624 КОМАНДА 03 045 0016 СЛИ М16(М3)
// GENERATED/FROM-LST arfa.lst:1752 N_GEN 1625 КОМАНДА 16 25 0000 СЛИА
// -КОНТАФ+LЗГТАФ(М16)
// GENERATED/N2 R: -КОМАР/КОНТАФ=005776 +КОМАР/LЗГТАФ=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1445001672572006
    emit_word(W_0832, f);
    // --- WORD 0833 @ 071501 ---
// GENERATED/FROM-LST arfa.lst:1753 N_GEN 1626 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST arfa.lst:1754 N_GEN 1627 КОМАНДА 00 011 0000  И     Е15
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600110356
    emit_word(W_0833, f);
    // --- WORD 0834 @ 071502 ---
// GENERATED/FROM-LST arfa.lst:1755 N_GEN 1628 КОМАНДА 00 26 71545  ПО    G71600
// GENERATED/FROM-LST arfa.lst:1756 N_GEN 1629 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267154514440016
    emit_word(W_0834, f);
    // --- WORD 0835 @ 071503 ---
// GENERATED/FROM-LST arfa.lst:1757 N_GEN 1630 КОМАНДА 15 044 0013 УИИ М13(М15)
// GENERATED/FROM-LST arfa.lst:1758 N_GEN 1631 КОМАНДА 14 044 0015 УИИ М15(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001360440015
    emit_word(W_0835, f);
    // === SECTION: G71537 ===
    // --- WORD 0836 @ 071504 ---
// GENERATED/FROM-LST arfa.lst:1759 N_GEN 1632 КОМАНДА 13 010 0000 G71537 СЧ
// КПР+1(М13)
// GENERATED/FROM-LST arfa.lst:1760 N_GEN 1633 КОМАНДА 03 000 0000 ЗП
// ТАФ+LЗГТАФ(М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КПР
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000014000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 071505 ---
// GENERATED/FROM-LST arfa.lst:1761 N_GEN 1634 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST arfa.lst:1762 N_GEN 1635 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000156500001
    emit_word(W_0837, f);
    // --- WORD 0838 @ 071506 ---
// GENERATED/FROM-LST arfa.lst:1763 N_GEN 1636 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST arfa.lst:1764 N_GEN 1637 КОМАНДА 14 35 71504 ПИНО
// G71537(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777763571504
    emit_word(W_0838, f);
    // --- WORD 0839 @ 071507 ---
// GENERATED/FROM-LST arfa.lst:1765 N_GEN 1638 КОМАНДА 15 25 0000 СЛИА
// LЗГТАФ(М15)
// GENERATED/FROM-LST arfa.lst:1766 N_GEN 1639 КОМАНДА 03 25 0000 СЛИА
// LЗГТАФ(М3)
// GENERATED/N2 L: +КОМАР/LЗГТАФ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/LЗГТАФ=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650000416500004
    emit_word(W_0839, f);
    // === SECTION: G71543 ===
    // --- WORD 0840 @ 071510 ---
// GENERATED/FROM-LST arfa.lst:1767 N_GEN 1640 КОМАНДА 00 042 0015 G71543 СЧИ
// М15
// GENERATED/FROM-LST arfa.lst:1768 N_GEN 1641 КОМАНДА 16 015 0000 ИЛИ
// ТАФСС(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001570150000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 071511 ---
// GENERATED/FROM-LST arfa.lst:1771 N_GEN 1642 КОМАНДА 16 000 0000 ЗП ТАФСС(М16)
// GENERATED/FROM-LST arfa.lst:1772 N_GEN 1643 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000000100000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 071512 ---
// GENERATED/FROM-LST arfa.lst:1773 N_GEN 1644 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000002200000
    emit_word(W_0842, f);
    // === SECTION: G71546 ===
    // --- WORD 0843 @ 071513 ---
// GENERATED/FROM-LST arfa.lst:1775 N_GEN 1645 КОМАНДА 00 042 0016 G71546 СЧИ
// М16
// GENERATED/FROM-LST arfa.lst:1776 N_GEN 1646 КОМАНДА 06 015 0000 ИЛИ
// СВЕДМЛ(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001630150000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 071514 ---
// GENERATED/FROM-LST arfa.lst:1777 N_GEN 1647 КОМАНДА 06 000 0000 ЗП СВЕДМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1778 N_GEN 1648 КОМАНДА 16 010 0000 СЧ ЧВН(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000070100002
    emit_word(W_0844, f);
    // --- WORD 0845 @ 071515 ---
// GENERATED/FROM-LST arfa.lst:1779 N_GEN 1649 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1780 N_GEN 1650 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240402302041
    emit_word(W_0845, f);
    // --- WORD 0846 @ 071516 ---
// GENERATED/FROM-LST arfa.lst:1781 N_GEN 1651 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000102200000
    emit_word(W_0846, f);
    // === SECTION: G71552 ===
    // --- WORD 0847 @ 071517 ---
// GENERATED/FROM-LST arfa.lst:1783 N_GEN 1652 КОМАНДА 16 23 0000 G71552 МОД
// СВЕДМЛ(М16)
// GENERATED/FROM-LST arfa.lst:1784 N_GEN 1653 КОМАНДА 00 010 0000  СЧ    ЧВН
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230000000100002
    emit_word(W_0847, f);
    // --- WORD 0848 @ 071520 ---
// GENERATED/FROM-LST arfa.lst:1785 N_GEN 1654 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST arfa.lst:1786 N_GEN 1655 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240400110404
    emit_word(W_0848, f);
    // --- WORD 0849 @ 071521 ---
// GENERATED/FROM-LST arfa.lst:1787 N_GEN 1656 КОМАНДА 00 26 71523  ПО    G71556
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267152302200000
    emit_word(W_0849, f);
    // === SECTION: G71555 ===
    // --- WORD 0850 @ 071522 ---
// GENERATED/FROM-LST arfa.lst:1789 N_GEN 1657 КОМАНДА 16 25 00002 G71555 СЛИА
// 2(М16)
// GENERATED/FROM-LST arfa.lst:1790 N_GEN 1658 КОМАНДА 00 30 71517  ПБ    G71552
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000203071517
    emit_word(W_0850, f);
    // === SECTION: G71556 ===
    // --- WORD 0851 @ 071523 ---
// GENERATED/FROM-LST arfa.lst:1791 N_GEN 1659 КОМАНДА 16 010 0000 G71556 СЧ
// СДВМЛ(М16)
// GENERATED/FROM-LST arfa.lst:1792 N_GEN 1660 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000100110406
    emit_word(W_0851, f);
    // --- WORD 0852 @ 071524 ---
// GENERATED/FROM-LST arfa.lst:1793 N_GEN 1661 КОМАНДА 00 26 71531  ПО    G71564
// GENERATED/FROM-LST arfa.lst:1794 N_GEN 1662 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267153100002405
    emit_word(W_0852, f);
    // --- WORD 0853 @ 071525 ---
// GENERATED/FROM-LST arfa.lst:1795 N_GEN 1663 КОМАНДА 16 012 0000 НТЖ
// СВЕДМЛ(М16)
// GENERATED/FROM-LST arfa.lst:1796 N_GEN 1664 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012000000110406
    emit_word(W_0853, f);
    // --- WORD 0854 @ 071526 ---
// GENERATED/FROM-LST arfa.lst:1797 N_GEN 1665 КОМАНДА 00 27 71522  ПЕ    G71555
// GENERATED/FROM-LST arfa.lst:1798 N_GEN 1666 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277152200102405
    emit_word(W_0854, f);
    // --- WORD 0855 @ 071527 ---
// GENERATED/FROM-LST arfa.lst:1799 N_GEN 1667 КОМАНДА 06 000 0000 ЗП СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1800 N_GEN 1668 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000166400001
    emit_word(W_0855, f);
    // --- WORD 0856 @ 071530 ---
// GENERATED/FROM-LST arfa.lst:1801 N_GEN 1669 КОМАНДА 00 30 71533  ПБ    G71566
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307153302200000
    emit_word(W_0856, f);
    // === SECTION: G71564 ===
    // --- WORD 0857 @ 071531 ---
// GENERATED/FROM-LST arfa.lst:1803 N_GEN 1670 КОМАНДА 06 010 0000 G71564 СЧ
// СВЕДМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1804 N_GEN 1671 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000000110406
    emit_word(W_0857, f);
    // --- WORD 0858 @ 071532 ---
// GENERATED/FROM-LST arfa.lst:1805 N_GEN 1672 КОМАНДА 06 000 0000 ЗП СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1806 N_GEN 1673 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000166400000
    emit_word(W_0858, f);
    // === SECTION: G71566 ===
    // --- WORD 0859 @ 071533 ---
// GENERATED/FROM-LST arfa.lst:1807 N_GEN 1674 КОМАНДА 06 23 0000 G71566 МОД
// СВЕДМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1808 N_GEN 1675 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3230000072400000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 071534 ---
// GENERATED/FROM-LST arfa.lst:1809 N_GEN 1676 КОМАНДА 16 010 0000 СЧ ЧВН(М16)
// GENERATED/FROM-LST arfa.lst:1810 N_GEN 1677 КОМАНДА 00 013 0000  СЛЦ   Е17
// GENERATED/N2 L: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000200130354
    emit_word(W_0860, f);
    // --- WORD 0861 @ 071535 ---
// GENERATED/FROM-LST arfa.lst:1811 N_GEN 1678 КОМАНДА 16 000 0000 ЗП ЧВН(М16)
// GENERATED/FROM-LST arfa.lst:1812 N_GEN 1679 КОМАНДА 16 010 0000 СЧ ТАФСС(М16)
// GENERATED/N2 L: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000270100000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 071536 ---
// GENERATED/FROM-LST arfa.lst:1813 N_GEN 1680 КОМАНДА 00 011 0000  И     Е17
// GENERATED/FROM-LST arfa.lst:1814 N_GEN 1681 КОМАНДА 00 26 71540  ПО    G71573
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035402671540
    emit_word(W_0862, f);
    // --- WORD 0863 @ 071537 ---
// GENERATED/FROM-LST arfa.lst:1815 N_GEN 1682 КОМАНДА 15 25 00200 СЛИА
// ’200’(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650020002200000
    emit_word(W_0863, f);
    // === SECTION: G71573 ===
    // --- WORD 0864 @ 071540 ---
// GENERATED/FROM-LST arfa.lst:1817 N_GEN 1683 КОМАНДА 00 042 0015 G71573 СЧИ
// М15
// GENERATED/FROM-LST arfa.lst:1818 N_GEN 1684 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360030
    emit_word(W_0864, f);
    // --- WORD 0865 @ 071541 ---
// GENERATED/FROM-LST arfa.lst:1819 N_GEN 1685 КОМАНДА 00 015 0000  ИЛИ   Е1
// GENERATED/FROM-LST arfa.lst:1820 N_GEN 1686 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015037453000000
    emit_word(W_0865, f);
    // === SECTION: G71575 ===
    // --- WORD 0866 @ 071542 ---
// GENERATED/FROM-LST arfa.lst:1821 N_GEN 1687 КОМАНДА 00 000 0000 G71575 ЗП Х
// GENERATED/FROM-LST arfa.lst:1822 N_GEN 1688 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0866, f);
    // --- WORD 0867 @ 071543 ---
// GENERATED/FROM-LST arfa.lst:1823 N_GEN 1689 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1824 N_GEN 1690 КОМАНДА 00 00  0000  ДК    0,ОШ2
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ2=077414 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077414
    emit_word(W_0867, f);
    // === SECTION: G71577 ===
    // --- WORD 0868 @ 071544 ---
// GENERATED/FROM-LST arfa.lst:1825 N_GEN 1691 КОМАНДА 15 24 00000 G71577 УИА
// (М15)
// GENERATED/FROM-LST arfa.lst:1826 N_GEN 1692 КОМАНДА 00 30 71555  ПБ    G71610
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000003071555
    emit_word(W_0868, f);
    // === SECTION: G71600 ===
    // --- WORD 0869 @ 071545 ---
// GENERATED/FROM-LST arfa.lst:1827 N_GEN 1693 КОМАНДА 06 000 0000 G71600 ЗП
// СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1828 N_GEN 1694 КОМАНДА 03 010 0000 СЧ ТАФСС(М3)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000114100000
    emit_word(W_0869, f);
    // --- WORD 0870 @ 071546 ---
// GENERATED/FROM-LST arfa.lst:1829 N_GEN 1695 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1830 N_GEN 1696 КОМАНДА 13 31 71624 ПВ
// ДАЙГКЛ(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057171624
    emit_word(W_0870, f);
    // --- WORD 0871 @ 071547 ---
// GENERATED/FROM-LST arfa.lst:1831 N_GEN 1697 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1832 N_GEN 1698 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОД=001073 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400101073
    emit_word(W_0871, f);
    // --- WORD 0872 @ 071550 ---
// GENERATED/FROM-LST arfa.lst:1833 N_GEN 1699 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST arfa.lst:1836 N_GEN 1700 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011050000400016
    emit_word(W_0872, f);
    // --- WORD 0873 @ 071551 ---
// GENERATED/FROM-LST arfa.lst:1837 N_GEN 1701 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/FROM-LST arfa.lst:1838 N_GEN 1702 КОМАНДА 16 012 0000 НТЖ Е15(М16)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000270120356
    emit_word(W_0873, f);
    // --- WORD 0874 @ 071552 ---
// GENERATED/FROM-LST arfa.lst:1839 N_GEN 1703 КОМАНДА 15 000 0000 ЗП ХОЗ(М15)
// GENERATED/FROM-LST arfa.lst:1840 N_GEN 1704 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000200102404
    emit_word(W_0874, f);
    // --- WORD 0875 @ 071553 ---
// GENERATED/FROM-LST arfa.lst:1841 N_GEN 1705 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1842 N_GEN 1706 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170616
    emit_word(W_0875, f);
    // --- WORD 0876 @ 071554 ---
// GENERATED/FROM-LST arfa.lst:1843 N_GEN 1707 КОМАНДА 06 23 0000 МОД СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1844 N_GEN 1708 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3230000166400000
    emit_word(W_0876, f);
    // === SECTION: G71610 ===
    // --- WORD 0877 @ 071555 ---
// GENERATED/FROM-LST arfa.lst:1845 N_GEN 1709 КОМАНДА 00 010 0000  G71610 СЧ
// GENERATED/FROM-LST arfa.lst:1846 N_GEN 1710 КОМАНДА 06 000 0000 ЗП СВЕДМЛ(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000030000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 071556 ---
// GENERATED/FROM-LST arfa.lst:1847 N_GEN 1711 КОМАНДА 06 000 0000 ЗП СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1848 N_GEN 1712 КОМАНДА 03 000 0000 ЗП ТАФСС(М3)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000114000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 071557 ---
// GENERATED/FROM-LST arfa.lst:1849 N_GEN 1713 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0879, f);
    // === SECTION: ДАЙОБЛ ===
    // --- WORD 0880 @ 071560 ---
// GENERATED/FROM-LST arfa.lst:1851 N_GEN 1714 КОМАНДА 00 000 0000 ДАЙОБЛ ЗП РАБ
// GENERATED/FROM-LST arfa.lst:1852 N_GEN 1715 КОМАНДА 16 24 0000 УИА АТАФ(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/АТАФ=004237 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240472404237
    emit_word(W_0880, f);
    // === SECTION: G71614 ===
    // --- WORD 0881 @ 071561 ---
// GENERATED/FROM-LST arfa.lst:1853 N_GEN 1716 КОМАНДА 16 010 0000 G71614 СЧ
// ТАФ(М16)
// GENERATED/FROM-LST arfa.lst:1854 N_GEN 1717 КОМАНДА 00 26 71567  ПО    G71622
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000002671567
    emit_word(W_0881, f);
    // --- WORD 0882 @ 071562 ---
// GENERATED/FROM-LST arfa.lst:1855 N_GEN 1718 КОМАНДА 00 011 0000  И     Е16
// GENERATED/FROM-LST arfa.lst:1856 N_GEN 1719 КОМАНДА 00 27 71565  ПЕ    G71620
// GENERATED/N2 L: +КОМАР/Е16=000355 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035502771565
    emit_word(W_0882, f);
    // --- WORD 0883 @ 071563 ---
// GENERATED/FROM-LST arfa.lst:1857 N_GEN 1720 КОМАНДА 16 010 0000 СЧ ТАФСС(М16)
// GENERATED/FROM-LST arfa.lst:1858 N_GEN 1721 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000122404
    emit_word(W_0883, f);
    // --- WORD 0884 @ 071564 ---
// GENERATED/FROM-LST arfa.lst:1859 N_GEN 1722 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST arfa.lst:1860 N_GEN 1723 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040076600000
    emit_word(W_0884, f);
    // === SECTION: G71620 ===
    // --- WORD 0885 @ 071565 ---
// GENERATED/FROM-LST arfa.lst:1861 N_GEN 1724 КОМАНДА 16 23 0000 G71620 МОД
// ТАФСС(М16)
// GENERATED/FROM-LST arfa.lst:1862 N_GEN 1725 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230000072500000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 071566 ---
// GENERATED/FROM-LST arfa.lst:1863 N_GEN 1726 КОМАНДА 00 30 71561  ПБ    G71614
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307156102200000
    emit_word(W_0886, f);
    // === SECTION: G71622 ===
    // --- WORD 0887 @ 071567 ---
// GENERATED/FROM-LST arfa.lst:1865 N_GEN 1727 КОМАНДА 16 24 00000 G71622 УИА
// (М16)
// GENERATED/FROM-LST arfa.lst:1866 N_GEN 1728 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000077000000
    emit_word(W_0887, f);
    // === SECTION: ГДЕЛЕН ===
    // --- WORD 0888 @ 071570 ---
// GENERATED/FROM-LST arfa.lst:1867 N_GEN 1729 КОМАНДА 00 000 0000 ГДЕЛЕН ЗП РАБ
// GENERATED/FROM-LST arfa.lst:1868 N_GEN 1730 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240402302041
    emit_word(W_0888, f);
    // --- WORD 0889 @ 071571 ---
// GENERATED/FROM-LST arfa.lst:1869 N_GEN 1731 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST arfa.lst:1870 N_GEN 1732 КОМАНДА 16 34 71577 ПИО
// G71632(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000073471577
    emit_word(W_0889, f);
    // --- WORD 0890 @ 071572 ---
// GENERATED/FROM-LST arfa.lst:1871 N_GEN 1733 КОМАНДА 16 23 0000 МОД ЗГЛМЛ(М16)
// GENERATED/FROM-LST arfa.lst:1872 N_GEN 1734 КОМАНДА 06 24 77777  УИА   -1(М6)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230000032477777
    emit_word(W_0890, f);
    // === SECTION: G71626 ===
    // --- WORD 0891 @ 071573 ---
// GENERATED/FROM-LST arfa.lst:1873 N_GEN 1735 КОМАНДА 06 34 71577 G71626 ПИО
// G71632(М6)
// GENERATED/FROM-LST arfa.lst:1874 N_GEN 1736 КОМАНДА 16 22 77777 МОДА -1(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3347157772277777
    emit_word(W_0891, f);
    // --- WORD 0892 @ 071574 ---
// GENERATED/FROM-LST arfa.lst:1875 N_GEN 1737 КОМАНДА 06 010 0000 СЧ СВЕДМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1876 N_GEN 1738 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000000122404
    emit_word(W_0892, f);
    // --- WORD 0893 @ 071575 ---
// GENERATED/FROM-LST arfa.lst:1877 N_GEN 1739 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/FROM-LST arfa.lst:1878 N_GEN 1740 КОМАНДА 00 26 71601  ПО    G71634
// GENERATED/N2 L: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040602671601
    emit_word(W_0893, f);
    // --- WORD 0894 @ 071576 ---
// GENERATED/FROM-LST arfa.lst:1879 N_GEN 1741 КОМАНДА 06 25 77776  СЛИА  -2(М6)
// GENERATED/FROM-LST arfa.lst:1880 N_GEN 1742 КОМАНДА 06 35 71573 ПИНО
// G71626(М6)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777633571573
    emit_word(W_0894, f);
    // === SECTION: G71632 ===
    // --- WORD 0895 @ 071577 ---
// GENERATED/FROM-LST arfa.lst:1881 N_GEN 1743 КОМАНДА 06 24 00000 G71632 УИА
// (М6)
// GENERATED/FROM-LST arfa.lst:1882 N_GEN 1744 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000072400000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 071600 ---
// GENERATED/FROM-LST arfa.lst:1883 N_GEN 1745 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:1884 N_GEN 1746 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000077000000
    emit_word(W_0896, f);
    // === SECTION: G71634 ===
    // --- WORD 0897 @ 071601 ---
// GENERATED/FROM-LST arfa.lst:1885 N_GEN 1747 КОМАНДА 06 25 77777 G71634 СЛИА
// -1(М6)
// GENERATED/FROM-LST arfa.lst:1886 N_GEN 1748 КОМАНДА 06 045 0016 СЛИ М16(М6)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777730450016
    emit_word(W_0897, f);
    // --- WORD 0898 @ 071602 ---
// GENERATED/FROM-LST arfa.lst:1887 N_GEN 1749 КОМАНДА 16 010 0000 СЧ
// СВЕДМЛ(М16)
// GENERATED/FROM-LST arfa.lst:1888 N_GEN 1750 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000077000000
    emit_word(W_0898, f);
    // === SECTION: ПРСВОБ ===
    // --- WORD 0899 @ 071603 ---
// GENERATED/FROM-LST arfa.lst:1889 N_GEN 1751 КОМАНДА 07 23 0000 ПРСВОБ МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST arfa.lst:1890 N_GEN 1752 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077700652222
    emit_word(W_0899, f);
    // --- WORD 0900 @ 071604 ---
// GENERATED/FROM-LST arfa.lst:1891 N_GEN 1753 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST arfa.lst:1892 N_GEN 1754 КОМАНДА 15 065 0000 Э65
// АРХМЛ(М15)
// GENERATED/N2 R: +БОЭК1/АРХМЛ=000065 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001564650065
    emit_word(W_0900, f);
    // --- WORD 0901 @ 071605 ---
// GENERATED/FROM-LST arfa.lst:1893 N_GEN 1755 КОМАНДА 02 011 0000 И Е48-24(М2)
// GENERATED/FROM-LST arfa.lst:1894 N_GEN 1756 КОМАНДА 17 27 00000  ПЕ    (М17)
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00030 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1011026576700000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 071606 ---
// GENERATED/FROM-LST arfa.lst:1895 N_GEN 1757 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST arfa.lst:1896 N_GEN 1758 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360101
    emit_word(W_0902, f);
    // --- WORD 0903 @ 071607 ---
// GENERATED/FROM-LST arfa.lst:1897 N_GEN 1759 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1898 N_GEN 1760 КОМАНДА 00 23  0000  МОД   РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240402302404
    emit_word(W_0903, f);
    // --- WORD 0904 @ 071610 ---
// GENERATED/FROM-LST arfa.lst:1901 N_GEN 1761 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1902 N_GEN 1762 КОМАНДА 15 065 0000 Э65
// ШЗНМБ-12(М15)
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000064650035
    emit_word(W_0904, f);
    // --- WORD 0905 @ 071611 ---
// GENERATED/FROM-LST arfa.lst:1903 N_GEN 1763 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1904 N_GEN 1764 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420002
    emit_word(W_0905, f);
    // --- WORD 0906 @ 071612 ---
// GENERATED/FROM-LST arfa.lst:1905 N_GEN 1765 КОМАНДА 00 011 0000  И     Е1
// GENERATED/FROM-LST arfa.lst:1906 N_GEN 1766 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037400360076
    emit_word(W_0906, f);
    // --- WORD 0907 @ 071613 ---
// GENERATED/FROM-LST arfa.lst:1907 N_GEN 1767 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:1908 N_GEN 1768 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102404
    emit_word(W_0907, f);
    // --- WORD 0908 @ 071614 ---
// GENERATED/FROM-LST arfa.lst:1909 N_GEN 1769 КОМАНДА 00 23  0000  МОД   РАБ1
// GENERATED/FROM-LST arfa.lst:1910 N_GEN 1770 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240500360110
    emit_word(W_0908, f);
    // --- WORD 0909 @ 071615 ---
// GENERATED/FROM-LST arfa.lst:1911 N_GEN 1771 КОМАНДА 00 011 0000  И     Е4П1
// GENERATED/FROM-LST arfa.lst:1912 N_GEN 1772 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/Е4П1=000474 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047477000000
    emit_word(W_0909, f);
    // === SECTION: НОВСВЕ ===
    // --- WORD 0910 @ 071616 ---
// GENERATED/FROM-LST arfa.lst:1913 N_GEN 1773 КОМАНДА 06 012 0000 НОВСВЕ НТЖ
// СВЕДМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1914 N_GEN 1774 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3012000000110406
    emit_word(W_0910, f);
    // --- WORD 0911 @ 071617 ---
// GENERATED/FROM-LST arfa.lst:1915 N_GEN 1775 КОМАНДА 06 012 0000 НТЖ
// СВЕДМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1916 N_GEN 1776 КОМАНДА 06 000 0000 ЗП СВЕДМЛ(М6)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3012000030000000
    emit_word(W_0911, f);
    // --- WORD 0912 @ 071620 ---
// GENERATED/FROM-LST arfa.lst:1917 N_GEN 1777 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0912, f);
    // === SECTION: НОВСДВ ===
    // --- WORD 0913 @ 071621 ---
// GENERATED/FROM-LST arfa.lst:1919 N_GEN 1778 КОМАНДА 06 012 0000 НОВСДВ НТЖ
// СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1920 N_GEN 1779 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3012000100110406
    emit_word(W_0913, f);
    // --- WORD 0914 @ 071622 ---
// GENERATED/FROM-LST arfa.lst:1921 N_GEN 1780 КОМАНДА 06 012 0000 НТЖ СДВМЛ(М6)
// GENERATED/FROM-LST arfa.lst:1922 N_GEN 1781 КОМАНДА 06 000 0000 ЗП СДВМЛ(М6)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 20000
// GENERATED/N2 R: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3012000130000001
    emit_word(W_0914, f);
    // --- WORD 0915 @ 071623 ---
// GENERATED/FROM-LST arfa.lst:1923 N_GEN 1782 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0915, f);
    // === SECTION: ДАЙГКЛ ===
    // --- WORD 0916 @ 071624 ---
// GENERATED/FROM-LST arfa.lst:1925 N_GEN 1783 КОМАНДА 00 036 0130 ДАЙГКЛ СДА
// 64+24
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013002200000
    emit_word(W_0916, f);
    // === SECTION: ДАЙГК ===
    // --- WORD 0917 @ 071625 ---
// GENERATED/FROM-LST arfa.lst:1927 N_GEN 1784 КОМАНДА 16 24 70535 ДАЙГК УИА
// ОБММД(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247053502200000
    emit_word(W_0917, f);
    // === SECTION: G71661 ===
    // --- WORD 0918 @ 071626 ---
// GENERATED/FROM-LST arfa.lst:1929 N_GEN 1785 КОМАНДА 00 000 0000 G71661 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:1930 N_GEN 1786 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400110473
    emit_word(W_0918, f);
    // --- WORD 0919 @ 071627 ---
// GENERATED/FROM-LST arfa.lst:1931 N_GEN 1787 КОМАНДА 00 017 0000  УМН   ЧLКВА
// GENERATED/FROM-LST arfa.lst:1932 N_GEN 1788 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +КОМАР/ЧLКВА=001121 +extra 70000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017112100310100
    emit_word(W_0919, f);
    // --- WORD 0920 @ 071630 ---
// GENERATED/FROM-LST arfa.lst:1933 N_GEN 1789 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:1934 N_GEN 1790 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102404
    emit_word(W_0920, f);
    // --- WORD 0921 @ 071631 ---
// GENERATED/FROM-LST arfa.lst:1935 N_GEN 1791 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST arfa.lst:1936 N_GEN 1792 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010500110475
    emit_word(W_0921, f);
    // --- WORD 0922 @ 071632 ---
// GENERATED/FROM-LST arfa.lst:1937 N_GEN 1793 КОМАНДА 00 017 0000  УМН   ЧLСВЯЗ
// GENERATED/FROM-LST arfa.lst:1938 N_GEN 1794 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +КОМАР/ЧLСВЯЗ=001122 +extra 70000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017112200310100
    emit_word(W_0922, f);
    // --- WORD 0923 @ 071633 ---
// GENERATED/FROM-LST arfa.lst:1939 N_GEN 1795 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/FROM-LST arfa.lst:1940 N_GEN 1796 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240500400015
    emit_word(W_0923, f);
    // --- WORD 0924 @ 071634 ---
// GENERATED/FROM-LST arfa.lst:1941 N_GEN 1797 КОМАНДА 15 25 0000 СЛИА ДГК(М15)
// GENERATED/FROM-LST arfa.lst:1942 N_GEN 1798 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/ДГК=000030 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650003000102404
    emit_word(W_0924, f);
    // --- WORD 0925 @ 071635 ---
// GENERATED/FROM-LST arfa.lst:1943 N_GEN 1799 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST arfa.lst:1944 N_GEN 1800 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000210606
    emit_word(W_0925, f);
    // --- WORD 0926 @ 071636 ---
// GENERATED/FROM-LST arfa.lst:1945 N_GEN 1801 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST arfa.lst:1946 N_GEN 1802 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061272200000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 071637 ---
// GENERATED/FROM-LST arfa.lst:1947 N_GEN 1803 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:1948 N_GEN 1804 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 071640 ---
// GENERATED/FROM-LST arfa.lst:1949 N_GEN 1805 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1950 N_GEN 1806 КОМАНДА 16 010 0000 СЧ ГК(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240470100000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 071641 ---
// GENERATED/FROM-LST arfa.lst:1951 N_GEN 1807 КОМАНДА 00 012 0000  НТЖ   КЛГК
// GENERATED/FROM-LST arfa.lst:1952 N_GEN 1808 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/КЛГК=001124 +extra 20000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012112400110453
    emit_word(W_0929, f);
    // --- WORD 0930 @ 071642 ---
// GENERATED/FROM-LST arfa.lst:1953 N_GEN 1809 КОМАНДА 00 26 71645  ПО    G71700
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267164502200000
    emit_word(W_0930, f);
    // === SECTION: G71676 ===
    // --- WORD 0931 @ 071643 ---
// GENERATED/FROM-LST arfa.lst:1955 N_GEN 1810 КОМАНДА 00 000 0000 G71676 ЗП Х
// GENERATED/FROM-LST arfa.lst:1956 N_GEN 1811 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0931, f);
    // --- WORD 0932 @ 071644 ---
// GENERATED/FROM-LST arfa.lst:1957 N_GEN 1812 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:1958 N_GEN 1813 КОМАНДА 00 00  0000  ДК    0,ОШ3
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ3=077417 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077417
    emit_word(W_0932, f);
    // === SECTION: G71700 ===
    // --- WORD 0933 @ 071645 ---
// GENERATED/FROM-LST arfa.lst:1959 N_GEN 1814 КОМАНДА 00 010 0000 G71700 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:1960 N_GEN 1815 КОМАНДА 16 045 0015 СЛИ М15(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240470450015
    emit_word(W_0933, f);
    // --- WORD 0934 @ 071646 ---
// GENERATED/FROM-LST arfa.lst:1961 N_GEN 1816 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0934, f);
    // === SECTION: ДАЙГКО ===
    // --- WORD 0935 @ 071647 ---
// GENERATED/FROM-LST arfa.lst:1963 N_GEN 1817 КОМАНДА 16 24 70532 ДАЙГКО УИА
// ОБМАН(М16)
// GENERATED/FROM-LST arfa.lst:1966 N_GEN 1818 КОМАНДА 00 30 71626  ПБ    G71661
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247053203071626
    emit_word(W_0935, f);
    // === SECTION: ДАЙНКВ ===
    // --- WORD 0936 @ 071650 ---
// GENERATED/FROM-LST arfa.lst:1967 N_GEN 1819 КОМАНДА 00 000 0000 ДАЙНКВ ЗП РАБ
// GENERATED/FROM-LST arfa.lst:1968 N_GEN 1820 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400110457
    emit_word(W_0936, f);
    // --- WORD 0937 @ 071651 ---
// GENERATED/FROM-LST arfa.lst:1969 N_GEN 1821 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:1970 N_GEN 1822 КОМАНДА 16 25 0000 СЛИА
// ДГК+LКВА(М16)
// GENERATED/N2 R: +КОМАР/ДГК=000030 +КОМАР/LКВА=000050 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001672500100
    emit_word(W_0937, f);
    // === SECTION: G71705 ===
    // --- WORD 0938 @ 071652 ---
// GENERATED/FROM-LST arfa.lst:1971 N_GEN 1823 КОМАНДА 00 042 0016 G71705 СЧИ
// М16
// GENERATED/FROM-LST arfa.lst:1972 N_GEN 1824 КОМАНДА 00 006 0000  ВЧОБ  РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 60000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600062404
    emit_word(W_0938, f);
    // --- WORD 0939 @ 071653 ---
// GENERATED/FROM-LST arfa.lst:1973 N_GEN 1825 КОМАНДА 00 27 71655  ПЕ    G71710
// GENERATED/FROM-LST arfa.lst:1974 N_GEN 1826 КОМАНДА 16 25 0000 СЛИА LКВА(М16)
// GENERATED/N2 R: +КОМАР/LКВА=000050 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277165572500050
    emit_word(W_0939, f);
    // --- WORD 0940 @ 071654 ---
// GENERATED/FROM-LST arfa.lst:1975 N_GEN 1827 КОМАНДА 00 30 71652  ПБ    G71705
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307165202200000
    emit_word(W_0940, f);
    // === SECTION: G71710 ===
    // --- WORD 0941 @ 071655 ---
// GENERATED/FROM-LST arfa.lst:1977 N_GEN 1828 КОМАНДА 16 25 0000 G71710 СЛИА
// -LКВА(М16)
// GENERATED/FROM-LST arfa.lst:1978 N_GEN 1829 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: -КОМАР/LКВА=000050 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257773077000000
    emit_word(W_0941, f);
    // === SECTION: ВЫЧКЛ ===
    // --- WORD 0942 @ 071656 ---
// GENERATED/FROM-LST arfa.lst:1979 N_GEN 1830 КОМАНДА 07 010 0000 ВЫЧКЛ СЧ
// ИМЯ1(М7)
// GENERATED/FROM-LST arfa.lst:1980 N_GEN 1831 КОМАНДА 00 020 0000  СБР   СБРКЛ
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/N2 R: +КОМАР/СБРКЛ=000603 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410230100200603
    emit_word(W_0942, f);
    // --- WORD 0943 @ 071657 ---
// GENERATED/FROM-LST arfa.lst:1981 N_GEN 1832 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST arfa.lst:1982 N_GEN 1833 КОМАНДА 00 015 0000  ИЛИ   Е11
// GENERATED/N2 R: +КОМАР/Е11=000362 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014600150362
    emit_word(W_0943, f);
    // --- WORD 0944 @ 071660 ---
// GENERATED/FROM-LST arfa.lst:1983 N_GEN 1834 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:1984 N_GEN 1835 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400100000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 071661 ---
// GENERATED/FROM-LST arfa.lst:1985 N_GEN 1836 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:1986 N_GEN 1837 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240534102253
    emit_word(W_0945, f);
    // === SECTION: G71715 ===
    // --- WORD 0946 @ 071662 ---
// GENERATED/FROM-LST arfa.lst:1987 N_GEN 1838 КОМАНДА 00 000 0000 G71715 ЗП
// РАБ3
// GENERATED/FROM-LST arfa.lst:1988 N_GEN 1839 КОМАНДА 00 011 0000  И     ООООВВ
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/N2 R: +КОМАР/ООООВВ=000511 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240700110511
    emit_word(W_0946, f);
    // --- WORD 0947 @ 071663 ---
// GENERATED/FROM-LST arfa.lst:1989 N_GEN 1840 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/FROM-LST arfa.lst:1990 N_GEN 1841 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240500002405
    emit_word(W_0947, f);
    // --- WORD 0948 @ 071664 ---
// GENERATED/FROM-LST arfa.lst:1991 N_GEN 1842 КОМАНДА 00 010 0000  СЧ    РАБ3
// GENERATED/FROM-LST arfa.lst:1992 N_GEN 1843 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240700360120
    emit_word(W_0948, f);
    // --- WORD 0949 @ 071665 ---
// GENERATED/FROM-LST arfa.lst:1993 N_GEN 1844 КОМАНДА 00 27 71662  ПЕ    G71715
// GENERATED/FROM-LST arfa.lst:1994 N_GEN 1845 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277166200102405
    emit_word(W_0949, f);
    // --- WORD 0950 @ 071666 ---
// GENERATED/FROM-LST arfa.lst:1995 N_GEN 1846 КОМАНДА 00 020 0000  СБР   ООООВВ
// GENERATED/FROM-LST arfa.lst:1996 N_GEN 1847 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +КОМАР/ООООВВ=000511 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020051100360152
    emit_word(W_0950, f);
    // --- WORD 0951 @ 071667 ---
// GENERATED/FROM-LST arfa.lst:1997 N_GEN 1848 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:1998 N_GEN 1849 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240477000000
    emit_word(W_0951, f);
    // === SECTION: ДАЙКЛ ===
    // --- WORD 0952 @ 071670 ---
// GENERATED/FROM-LST arfa.lst:1999 N_GEN 1850 КОМАНДА 00 22 00000  ДАЙКЛ  МОДА
// GENERATED/FROM-LST arfa.lst:2000 N_GEN 1851 КОМАНДА 17 31 71656 ПВ ВЫЧКЛ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077171656
    emit_word(W_0952, f);
    // === SECTION: G71724 ===
    // --- WORD 0953 @ 071671 ---
// GENERATED/FROM-LST arfa.lst:2001 N_GEN 1852 КОМАНДА 00 040 0015 G71724 УИ М15
// GENERATED/FROM-LST arfa.lst:2002 N_GEN 1853 КОМАНДА 00 010 0000  СЧ    ЧТКЛЮЧ
// GENERATED/N2 R: +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500101114
    emit_word(W_0953, f);
    // --- WORD 0954 @ 071672 ---
// GENERATED/FROM-LST arfa.lst:2003 N_GEN 1854 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2004 N_GEN 1855 КОМАНДА 14 31 70532 ПВ ОБМАН(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170532
    emit_word(W_0954, f);
    // --- WORD 0955 @ 071673 ---
// GENERATED/FROM-LST arfa.lst:2005 N_GEN 1856 КОМАНДА 16 044 0013 УИИ М13(М16)
// GENERATED/FROM-LST arfa.lst:2006 N_GEN 1857 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001300420015
    emit_word(W_0955, f);
    // --- WORD 0956 @ 071674 ---
// GENERATED/FROM-LST arfa.lst:2007 N_GEN 1858 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST arfa.lst:2008 N_GEN 1859 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010100400014
    emit_word(W_0956, f);
    // --- WORD 0957 @ 071675 ---
// GENERATED/FROM-LST arfa.lst:2009 N_GEN 1860 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST arfa.lst:2010 N_GEN 1861 КОМАНДА 00 26 71700  ПО    G71733
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000002671700
    emit_word(W_0957, f);
    // --- WORD 0958 @ 071676 ---
// GENERATED/FROM-LST arfa.lst:2011 N_GEN 1862 КОМАНДА 13 22 0000 МОДА КЛЮЧ(М13)
// GENERATED/FROM-LST arfa.lst:2012 N_GEN 1863 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5620000060100000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 071677 ---
// GENERATED/FROM-LST arfa.lst:2013 N_GEN 1864 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST arfa.lst:2014 N_GEN 1865 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043053000000
    emit_word(W_0959, f);
    // === SECTION: G71733 ===
    // --- WORD 0960 @ 071700 ---
// GENERATED/FROM-LST arfa.lst:2015 N_GEN 1866 КОМАНДА 13 22 0000 G71733 МОДА
// КЛЮЧ(М13)
// GENERATED/FROM-LST arfa.lst:2016 N_GEN 1867 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5620000060100000
    emit_word(W_0960, f);
    // --- WORD 0961 @ 071701 ---
// GENERATED/FROM-LST arfa.lst:2017 N_GEN 1868 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST arfa.lst:2018 N_GEN 1869 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013053000000
    emit_word(W_0961, f);
    // === SECTION: G71735 ===
    // --- WORD 0962 @ 071702 ---
// GENERATED/FROM-LST arfa.lst:2019 N_GEN 1870 КОМАНДА 14 24 77777 G71735 УИА
// -1(М14)
// GENERATED/FROM-LST arfa.lst:2020 N_GEN 1871 КОМАНДА 17 31 72475 ПВ ЧТИМЯ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777777172475
    emit_word(W_0962, f);
    // === SECTION: G71736 ===
    // --- WORD 0963 @ 071703 ---
// GENERATED/FROM-LST arfa.lst:2021 N_GEN 1872 КОМАНДА 07 010 0000 G71736 СЧ
// ИМЯ(М7)
// GENERATED/FROM-LST arfa.lst:2022 N_GEN 1873 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410225300360150
    emit_word(W_0963, f);
    // --- WORD 0964 @ 071704 ---
// GENERATED/FROM-LST arfa.lst:2023 N_GEN 1874 КОМАНДА 00 005 0000  ВЧ    Е6
// GENERATED/FROM-LST arfa.lst:2024 N_GEN 1875 КОМАНДА 00 27 71723  ПЕ    ОШИМЯ
// GENERATED/N2 L: +КОМАР/Е6=000367 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005036702771723
    emit_word(W_0964, f);
    // --- WORD 0965 @ 071705 ---
// GENERATED/FROM-LST arfa.lst:2025 N_GEN 1876 КОМАНДА 00 005 0000  ВЧ    В55
// GENERATED/FROM-LST arfa.lst:2026 N_GEN 1877 КОМАНДА 00 26 71723  ПО    ОШИМЯ
// GENERATED/N2 L: +КОМАР/В55=000504 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005050402671723
    emit_word(W_0965, f);
    // --- WORD 0966 @ 071706 ---
// GENERATED/FROM-LST arfa.lst:2027 N_GEN 1878 КОМАНДА 17 24 77777 УИА -1(М17)
// GENERATED/FROM-LST arfa.lst:2028 N_GEN 1879 КОМАНДА 16 24 77773 УИА -5(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647777772477773
    emit_word(W_0966, f);
    // --- WORD 0967 @ 071707 ---
// GENERATED/FROM-LST arfa.lst:2031 N_GEN 1880 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST arfa.lst:2032 N_GEN 1881 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640000034102253
    emit_word(W_0967, f);
    // === SECTION: G71743 ===
    // --- WORD 0968 @ 071710 ---
// GENERATED/FROM-LST arfa.lst:2033 N_GEN 1882 КОМАНДА 00 036 0070 G71743 СДА
// 64-8
// GENERATED/FROM-LST arfa.lst:2034 N_GEN 1883 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000002404
    emit_word(W_0968, f);
    // --- WORD 0969 @ 071711 ---
// GENERATED/FROM-LST arfa.lst:2035 N_GEN 1884 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST arfa.lst:2036 N_GEN 1885 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031000000002405
    emit_word(W_0969, f);
    // --- WORD 0970 @ 071712 ---
// GENERATED/FROM-LST arfa.lst:2037 N_GEN 1886 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/FROM-LST arfa.lst:2038 N_GEN 1887 КОМАНДА 00 26 71724  ПО    G71757
// GENERATED/N2 L: +КОМАР/Е4П1=000474 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012047402671724
    emit_word(W_0970, f);
    // --- WORD 0971 @ 071713 ---
// GENERATED/FROM-LST arfa.lst:2039 N_GEN 1888 КОМАНДА 11 35 71723 ПИНО
// ОШИМЯ(М11)
// GENERATED/FROM-LST arfa.lst:2040 N_GEN 1889 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4757172300102405
    emit_word(W_0971, f);
    // --- WORD 0972 @ 071714 ---
// GENERATED/FROM-LST arfa.lst:2041 N_GEN 1890 КОМАНДА 00 005 0000  ВЧ    В12
// GENERATED/FROM-LST arfa.lst:2042 N_GEN 1891 КОМАНДА 00 27 71720  ПЕ    G71753
// GENERATED/N2 L: +КОМАР/В12=000501 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005050102771720
    emit_word(W_0972, f);
    // --- WORD 0973 @ 071715 ---
// GENERATED/FROM-LST arfa.lst:2043 N_GEN 1892 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:2044 N_GEN 1893 КОМАНДА 00 005 0000  ВЧ    Е6
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6=000367 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500050367
    emit_word(W_0973, f);
    // --- WORD 0974 @ 071716 ---
// GENERATED/FROM-LST arfa.lst:2045 N_GEN 1894 КОМАНДА 00 27 71723  ПЕ    ОШИМЯ
// GENERATED/FROM-LST arfa.lst:2046 N_GEN 1895 КОМАНДА 00 005 0000  ВЧ    В55
// GENERATED/N2 R: +КОМАР/В55=000504 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277172300050504
    emit_word(W_0974, f);
    // --- WORD 0975 @ 071717 ---
// GENERATED/FROM-LST arfa.lst:2047 N_GEN 1896 КОМАНДА 00 26 71723  ПО    ОШИМЯ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267172302200000
    emit_word(W_0975, f);
    // === SECTION: G71753 ===
    // --- WORD 0976 @ 071720 ---
// GENERATED/FROM-LST arfa.lst:2049 N_GEN 1897 КОМАНДА 00 010 0000 G71753 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:2050 N_GEN 1898 КОМАНДА 16 37 71710 ЦИКЛ
// G71743(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240473771710
    emit_word(W_0976, f);
    // --- WORD 0977 @ 071721 ---
// GENERATED/FROM-LST arfa.lst:2051 N_GEN 1899 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST arfa.lst:2052 N_GEN 1900 КОМАНДА 07 010 0000 СЧ ИМЯ1(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247777634102301
    emit_word(W_0977, f);
    // --- WORD 0978 @ 071722 ---
// GENERATED/FROM-LST arfa.lst:2053 N_GEN 1901 КОМАНДА 17 37 71710 ЦИКЛ
// G71743(М17)
// GENERATED/FROM-LST arfa.lst:2054 N_GEN 1902 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7777171057000000
    emit_word(W_0978, f);
    // === SECTION: ОШИМЯ ===
    // --- WORD 0979 @ 071723 ---
// GENERATED/FROM-LST arfa.lst:2055 N_GEN 1903 КОМАНДА 15 24 00002 ОШИМЯ УИА
// 2(М15)
// GENERATED/FROM-LST arfa.lst:2056 N_GEN 1904 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000203070071
    emit_word(W_0979, f);
    // === SECTION: G71757 ===
    // --- WORD 0980 @ 071724 ---
// GENERATED/FROM-LST arfa.lst:2057 N_GEN 1905 КОМАНДА 11 24 00001 G71757 УИА
// 1(М11)
// GENERATED/FROM-LST arfa.lst:2058 N_GEN 1906 КОМАНДА 00 30 71720  ПБ    G71753
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000103071720
    emit_word(W_0980, f);
    // === SECTION: ДАЙИМП ===
    // --- WORD 0981 @ 071725 ---
// GENERATED/FROM-LST arfa.lst:2059 N_GEN 1907 КОМАНДА 07 010 0000 ДАЙИМП СЧ
// РАЯ(М7)
// GENERATED/FROM-LST arfa.lst:2060 N_GEN 1908 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110500
    emit_word(W_0981, f);
    // --- WORD 0982 @ 071726 ---
// GENERATED/FROM-LST arfa.lst:2061 N_GEN 1909 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST arfa.lst:2062 N_GEN 1910 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000334102047
    emit_word(W_0982, f);
    // --- WORD 0983 @ 071727 ---
// GENERATED/FROM-LST arfa.lst:2063 N_GEN 1911 КОМАНДА 00 011 0000  И     Е4
// GENERATED/FROM-LST arfa.lst:2064 N_GEN 1912 КОМАНДА 00 26 72005  ПО    G72040
// GENERATED/N2 L: +КОМАР/Е4=000371 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037102672005
    emit_word(W_0983, f);
    // --- WORD 0984 @ 071730 ---
// GENERATED/FROM-LST arfa.lst:2065 N_GEN 1913 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST arfa.lst:2066 N_GEN 1914 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000000420003
    emit_word(W_0984, f);
    // --- WORD 0985 @ 071731 ---
// GENERATED/FROM-LST arfa.lst:2067 N_GEN 1915 КОМАНДА 00 26 71733  ПО    G71766
// GENERATED/FROM-LST arfa.lst:2068 N_GEN 1916 КОМАНДА 00 012 0000  НТЖ   Е3
// GENERATED/N2 R: +КОМАР/Е3=000372 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267173300120372
    emit_word(W_0985, f);
    // --- WORD 0986 @ 071732 ---
// GENERATED/FROM-LST arfa.lst:2069 N_GEN 1917 КОМАНДА 00 27 71723  ПЕ    ОШИМЯ
// GENERATED/FROM-LST arfa.lst:2070 N_GEN 1918 КОМАНДА 11 24 00001  УИА   1(М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277172346400001
    emit_word(W_0986, f);
    // === SECTION: G71766 ===
    // --- WORD 0987 @ 071733 ---
// GENERATED/FROM-LST arfa.lst:2071 N_GEN 1919 КОМАНДА 00 010 0000 G71766 СЧ
// ЕПОЛИМ
// GENERATED/FROM-LST arfa.lst:2072 N_GEN 1920 КОМАНДА 16 31 70206 ПВ
// ЗАНРЕС(М16)
// GENERATED/N2 L: +КОМАР/ЕПОЛИМ=000346 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034673170206
    emit_word(W_0987, f);
    // --- WORD 0988 @ 071734 ---
// GENERATED/FROM-LST arfa.lst:2073 N_GEN 1921 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST arfa.lst:2074 N_GEN 1922 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000052400000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 071735 ---
// GENERATED/FROM-LST arfa.lst:2075 N_GEN 1923 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST arfa.lst:2076 N_GEN 1924 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647772062400000
    emit_word(W_0989, f);
    // --- WORD 0990 @ 071736 ---
// GENERATED/FROM-LST arfa.lst:2077 N_GEN 1925 КОМАНДА 00 010 0000  СЧ    П017
// GENERATED/FROM-LST arfa.lst:2078 N_GEN 1926 КОМАНДА 17 24 77763 УИА -13(М17)
// GENERATED/N2 L: +КОМАР/П017=000512 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051276477763
    emit_word(W_0990, f);
    // === SECTION: G71772 ===
    // --- WORD 0991 @ 071737 ---
// GENERATED/FROM-LST arfa.lst:2079 N_GEN 1927 КОМАНДА 17 000 0000 G71772 ЗП
// ПОЛИМ+13(М17)
// GENERATED/FROM-LST arfa.lst:2080 N_GEN 1928 КОМАНДА 17 37 71737 ЦИКЛ
// G71772(М17)
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400243177771737
    emit_word(W_0991, f);
    // --- WORD 0992 @ 071740 ---
// GENERATED/FROM-LST arfa.lst:2081 N_GEN 1929 КОМАНДА 00 010 0000 СЧ ПОЛИМ+1
// GENERATED/FROM-LST arfa.lst:2082 N_GEN 1930 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241500110400
    emit_word(W_0992, f);
    // --- WORD 0993 @ 071741 ---
// GENERATED/FROM-LST arfa.lst:2083 N_GEN 1931 КОМАНДА 00 000 0000 ЗП ПОЛИМ+1
// GENERATED/FROM-LST arfa.lst:2084 N_GEN 1932 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241566400000
    emit_word(W_0993, f);
    // === SECTION: G71775 ===
    // --- WORD 0994 @ 071742 ---
// GENERATED/FROM-LST arfa.lst:2085 N_GEN 1933 КОМАНДА 17 35 71744 G71775 ПИНО
// G71777(М17)
// GENERATED/FROM-LST arfa.lst:2086 N_GEN 1934 КОМАНДА 17 31 72504 ПВ
// ЧТИМЯП(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7757174477172504
    emit_word(W_0994, f);
    // --- WORD 0995 @ 071743 ---
// GENERATED/FROM-LST arfa.lst:2087 N_GEN 1935 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST arfa.lst:2088 N_GEN 1936 КОМАНДА 17 24 00060 УИА 48(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000176400060
    emit_word(W_0995, f);
    // === SECTION: G71777 ===
    // --- WORD 0996 @ 071744 ---
// GENERATED/FROM-LST arfa.lst:2089 N_GEN 1937 КОМАНДА 17 25 77770 G71777 СЛИА
// -8(М17)
// GENERATED/FROM-LST arfa.lst:2090 N_GEN 1938 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7657777034102253
    emit_word(W_0996, f);
    // --- WORD 0997 @ 071745 ---
// GENERATED/FROM-LST arfa.lst:2091 N_GEN 1939 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST arfa.lst:2092 N_GEN 1940 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7436010000110467
    emit_word(W_0997, f);
    // --- WORD 0998 @ 071746 ---
// GENERATED/FROM-LST arfa.lst:2093 N_GEN 1941 КОМАНДА 11 34 71753 ПИО
// G72006(М11)
// GENERATED/FROM-LST arfa.lst:2096 N_GEN 1942 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4747175300360102
    emit_word(W_0998, f);
    // --- WORD 0999 @ 071747 ---
// GENERATED/FROM-LST arfa.lst:2097 N_GEN 1943 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:2098 N_GEN 1944 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600310000
    emit_word(W_0999, f);
    // --- WORD 1000 @ 071750 ---
// GENERATED/FROM-LST arfa.lst:2099 N_GEN 1945 КОМАНДА 00 036 0153  СДА   64+43
// GENERATED/FROM-LST arfa.lst:2100 N_GEN 1946 КОМАНДА 00 000 0000  ЗП    РАБ4
// GENERATED/N2 R: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015300002410
    emit_word(W_1000, f);
    // --- WORD 1001 @ 071751 ---
// GENERATED/FROM-LST arfa.lst:2101 N_GEN 1947 КОМАНДА 16 010 0000 СЧ
// ТАБISО(М16)
// GENERATED/FROM-LST arfa.lst:2102 N_GEN 1948 КОМАНДА 00 23  0000  МОД   РАБ4
// GENERATED/N2 L: +КОМАР/ТАБISО=000524 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010052402302410
    emit_word(W_1001, f);
    // --- WORD 1002 @ 071752 ---
// GENERATED/FROM-LST arfa.lst:2103 N_GEN 1949 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST arfa.lst:2104 N_GEN 1950 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000110467
    emit_word(W_1002, f);
    // === SECTION: G72006 ===
    // --- WORD 1003 @ 071753 ---
// GENERATED/FROM-LST arfa.lst:2105 N_GEN 1951 КОМАНДА 00 040 0016 G72006 УИ М16
// GENERATED/FROM-LST arfa.lst:2106 N_GEN 1952 КОМАНДА 16 25 77635 СЛИА
// ’77635’(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672577635
    emit_word(W_1003, f);
    // --- WORD 1004 @ 071754 ---
// GENERATED/FROM-LST arfa.lst:2107 N_GEN 1953 КОМАНДА 16 34 71742 ПИО
// G71775(М16)
// GENERATED/FROM-LST arfa.lst:2108 N_GEN 1954 КОМАНДА 15 35 71772 ПИНО
// G72025(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7347174267571772
    emit_word(W_1004, f);
    // --- WORD 1005 @ 071755 ---
// GENERATED/FROM-LST arfa.lst:2109 N_GEN 1955 КОМАНДА 16 25 00127 СЛИА
// ’127’(М16)
// GENERATED/FROM-LST arfa.lst:2110 N_GEN 1956 КОМАНДА 16 34 71771 ПИО
// G72024(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250012773471771
    emit_word(W_1005, f);
    // --- WORD 1006 @ 071756 ---
// GENERATED/FROM-LST arfa.lst:2111 N_GEN 1957 КОМАНДА 16 25 77776 СЛИА -2(М16)
// GENERATED/FROM-LST arfa.lst:2112 N_GEN 1958 КОМАНДА 16 34 71775 ПИО
// G72030(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777673471775
    emit_word(W_1006, f);
    // --- WORD 1007 @ 071757 ---
// GENERATED/FROM-LST arfa.lst:2113 N_GEN 1959 КОМАНДА 16 25 77417 СЛИА
// ’77417’(М16)
// GENERATED/FROM-LST arfa.lst:2114 N_GEN 1960 КОМАНДА 16 34 72000 ПИО
// G72033(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257741773472000
    emit_word(W_1007, f);
    // --- WORD 1008 @ 071760 ---
// GENERATED/FROM-LST arfa.lst:2115 N_GEN 1961 КОМАНДА 16 25 00351 СЛИА
// ’351’(М16)
// GENERATED/FROM-LST arfa.lst:2116 N_GEN 1962 КОМАНДА 16 34 72000 ПИО
// G72033(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250035173472000
    emit_word(W_1008, f);
    // --- WORD 1009 @ 071761 ---
// GENERATED/FROM-LST arfa.lst:2117 N_GEN 1963 КОМАНДА 13 25 00010  СЛИА  8(М13)
// GENERATED/FROM-LST arfa.lst:2118 N_GEN 1964 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650001054360100
    emit_word(W_1009, f);
    // --- WORD 1010 @ 071762 ---
// GENERATED/FROM-LST arfa.lst:2119 N_GEN 1965 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/FROM-LST arfa.lst:2120 N_GEN 1966 КОМАНДА 00 010 0000  СЧ    Е8П1
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240600100467
    emit_word(W_1010, f);
    // --- WORD 1011 @ 071763 ---
// GENERATED/FROM-LST arfa.lst:2121 N_GEN 1967 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST arfa.lst:2122 N_GEN 1968 КОМАНДА 12 011 0000 И ПОЛИМ(М12)
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5436010050112414
    emit_word(W_1011, f);
    // --- WORD 1012 @ 071764 ---
// GENERATED/FROM-LST arfa.lst:2123 N_GEN 1969 КОМАНДА 12 012 0000 НТЖ
// ПОЛИМ(М12)
// GENERATED/FROM-LST arfa.lst:2124 N_GEN 1970 КОМАНДА 00 015 0000  ИЛИ   РАБ2
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +extra 20000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5012241400152406
    emit_word(W_1012, f);
    // --- WORD 1013 @ 071765 ---
// GENERATED/FROM-LST arfa.lst:2125 N_GEN 1971 КОМАНДА 12 000 0000 ЗП ПОЛИМ(М12)
// GENERATED/FROM-LST arfa.lst:2126 N_GEN 1972 КОМАНДА 13 35 71742 ПИНО
// G71775(М13)
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000241457571742
    emit_word(W_1013, f);
    // === SECTION: G72021 ===
    // --- WORD 1014 @ 071766 ---
// GENERATED/FROM-LST arfa.lst:2127 N_GEN 1973 КОМАНДА 12 25 00001 G72021 СЛИА
// 1(М12)
// GENERATED/FROM-LST arfa.lst:2128 N_GEN 1974 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000156477720
    emit_word(W_1014, f);
    // --- WORD 1015 @ 071767 ---
// GENERATED/FROM-LST arfa.lst:2129 N_GEN 1975 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST arfa.lst:2130 N_GEN 1976 КОМАНДА 00 005 0000  ВЧ    В16
// GENERATED/N2 R: +КОМАР/В16=000502 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200050502
    emit_word(W_1015, f);
    // --- WORD 1016 @ 071770 ---
// GENERATED/FROM-LST arfa.lst:2131 N_GEN 1977 КОМАНДА 00 26 71723  ПО    ОШИМЯ
// GENERATED/FROM-LST arfa.lst:2132 N_GEN 1978 КОМАНДА 00 30 71742  ПБ    G71775
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267172303071742
    emit_word(W_1016, f);
    // === SECTION: G72024 ===
    // --- WORD 1017 @ 071771 ---
// GENERATED/FROM-LST arfa.lst:2133 N_GEN 1979 КОМАНДА 15 24 77750 G72024 УИА
// -24(М15)
// GENERATED/FROM-LST arfa.lst:2134 N_GEN 1980 КОМАНДА 00 30 71742  ПБ    G71775
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647775003071742
    emit_word(W_1017, f);
    // === SECTION: G72025 ===
    // --- WORD 1018 @ 071772 ---
// GENERATED/FROM-LST arfa.lst:2135 N_GEN 1981 КОМАНДА 15 25 00004 G72025 СЛИА
// 4(М15)
// GENERATED/FROM-LST arfa.lst:2136 N_GEN 1982 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000464360100
    emit_word(W_1018, f);
    // --- WORD 1019 @ 071773 ---
// GENERATED/FROM-LST arfa.lst:2137 N_GEN 1983 КОМАНДА 00 015 0000 ИЛИ ПОЛИМ+1
// GENERATED/FROM-LST arfa.lst:2138 N_GEN 1984 КОМАНДА 00 000 0000 ЗП ПОЛИМ+1
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 50000
// GENERATED/N2 R: +КОМАР/ПОЛИМ=002414 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015241500002415
    emit_word(W_1019, f);
    // --- WORD 1020 @ 071774 ---
// GENERATED/FROM-LST arfa.lst:2139 N_GEN 1985 КОМАНДА 00 30 71742  ПБ    G71775
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307174202200000
    emit_word(W_1020, f);
    // === SECTION: G72030 ===
    // --- WORD 1021 @ 071775 ---
// GENERATED/FROM-LST arfa.lst:2141 N_GEN 1986 КОМАНДА 03 25 00001 G72030 СЛИА
// 1(М3)
// GENERATED/FROM-LST arfa.lst:2142 N_GEN 1987 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000100420012
    emit_word(W_1021, f);
    // --- WORD 1022 @ 071776 ---
// GENERATED/FROM-LST arfa.lst:2143 N_GEN 1988 КОМАНДА 00 011 0000  И     Е1
// GENERATED/FROM-LST arfa.lst:2144 N_GEN 1989 КОМАНДА 00 27 71766  ПЕ    G72021
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037402771766
    emit_word(W_1022, f);
    // --- WORD 1023 @ 071777 ---
// GENERATED/FROM-LST arfa.lst:2145 N_GEN 1990 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST arfa.lst:2146 N_GEN 1991 КОМАНДА 00 30 71766  ПБ    G72021
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000103071766
    emit_word(W_1023, f);
    // === SECTION: G72033 ===
    // --- WORD 1024 @ 072000 ---
// GENERATED/FROM-LST arfa.lst:2147 N_GEN 1992 КОМАНДА 01 24 0000 G72033 УИА
// ПОЛИМ(М1)
// GENERATED/FROM-LST arfa.lst:2148 N_GEN 1993 КОМАНДА 00 010 0000  СЧ    В7
// GENERATED/N2 L: +КОМАР/ПОЛИМ=002414 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640241400100500
    emit_word(W_1024, f);
    // --- WORD 1025 @ 072001 ---
// GENERATED/FROM-LST arfa.lst:2149 N_GEN 1994 КОМАНДА 07 011 0000 И РАЯ(М7)
// GENERATED/FROM-LST arfa.lst:2150 N_GEN 1995 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411204734122047
    emit_word(W_1025, f);
    // --- WORD 1026 @ 072002 ---
// GENERATED/FROM-LST arfa.lst:2151 N_GEN 1996 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/FROM-LST arfa.lst:2152 N_GEN 1997 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204700420003
    emit_word(W_1026, f);
    // --- WORD 1027 @ 072003 ---
// GENERATED/FROM-LST arfa.lst:2153 N_GEN 1998 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST arfa.lst:2154 N_GEN 1999 КОМАНДА 07 015 0000 ИЛИ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037434152047
    emit_word(W_1027, f);
    // --- WORD 1028 @ 072004 ---
// GENERATED/FROM-LST arfa.lst:2155 N_GEN 2000 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/FROM-LST arfa.lst:2156 N_GEN 2001 КОМАНДА 00 30 72006  ПБ    ДАЙИМС
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204703072006
    emit_word(W_1028, f);
    // === SECTION: G72040 ===
    // --- WORD 1029 @ 072005 ---
// GENERATED/FROM-LST arfa.lst:2157 N_GEN 2002 КОМАНДА 03 34 0000 G72040 ПИО
// ОШЭК(М3)
// GENERATED/FROM-LST arfa.lst:2158 N_GEN 2003 КОМАНДА 03 25 77777  СЛИА  -1(М3)
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1747370216577777
    emit_word(W_1029, f);
    // === SECTION: ДАЙИМС ===
    // --- WORD 1030 @ 072006 ---
// GENERATED/FROM-LST arfa.lst:2161 N_GEN 2004 КОМАНДА 04 24 00000 ДАЙИМС УИА
// (М4)
// GENERATED/FROM-LST arfa.lst:2162 N_GEN 2005 КОМАНДА 13 31 71702 ПВ
// G71735(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000057171702
    emit_word(W_1030, f);
    // --- WORD 1031 @ 072007 ---
// GENERATED/FROM-LST arfa.lst:2163 N_GEN 2006 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST arfa.lst:2164 N_GEN 2007 КОМАНДА 10 35 72012 ПИНО
// G72045(М10)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005043572012
    emit_word(W_1031, f);
    // --- WORD 1032 @ 072010 ---
// GENERATED/FROM-LST arfa.lst:2165 N_GEN 2008 КОМАНДА 00 26 72264  ПО    ВЕРШИ2
// GENERATED/FROM-LST arfa.lst:2166 N_GEN 2009 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267226434152075
    emit_word(W_1032, f);
    // --- WORD 1033 @ 072011 ---
// GENERATED/FROM-LST arfa.lst:2167 N_GEN 2010 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207502200000
    emit_word(W_1033, f);
    // === SECTION: G72045 ===
    // --- WORD 1034 @ 072012 ---
// GENERATED/FROM-LST arfa.lst:2169 N_GEN 2011 КОМАНДА 00 26 72015 G72045 ПО
// G72050
// GENERATED/FROM-LST arfa.lst:2170 N_GEN 2012 КОМАНДА 17 31 72257 ПВ
// ВЕРШИФ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267201577172257
    emit_word(W_1034, f);
    // === SECTION: ДАЙИМУ ===
    // --- WORD 1035 @ 072013 ---
// GENERATED/FROM-LST arfa.lst:2171 N_GEN 2013 КОМАНДА 07 010 0000 ДАЙИМУ СЧ
// ИМЯ1(М7)
// GENERATED/FROM-LST arfa.lst:2172 N_GEN 2014 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410230100360050
    emit_word(W_1035, f);
    // --- WORD 1036 @ 072014 ---
// GENERATED/FROM-LST arfa.lst:2173 N_GEN 2015 КОМАНДА 11 24 72023 УИА
// G72056(М11)
// GENERATED/FROM-LST arfa.lst:2174 N_GEN 2016 КОМАНДА 00 30 72047  ПБ    G72102
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647202303072047
    emit_word(W_1036, f);
    // === SECTION: G72050 ===
    // --- WORD 1037 @ 072015 ---
// GENERATED/FROM-LST arfa.lst:2175 N_GEN 2017 КОМАНДА 00 010 0000 G72050 СЧ
// ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:2176 N_GEN 2018 КОМАНДА 11 31 72047 ПВ
// G72102(М11)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204147172047
    emit_word(W_1037, f);
    // --- WORD 1038 @ 072016 ---
// GENERATED/FROM-LST arfa.lst:2177 N_GEN 2019 КОМАНДА 00 010 0000  СЧ    ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:2178 N_GEN 2020 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100110402
    emit_word(W_1038, f);
    // --- WORD 1039 @ 072017 ---
// GENERATED/FROM-LST arfa.lst:2179 N_GEN 2021 КОМАНДА 00 015 0000  ИЛИ   ОБЩШ
// GENERATED/FROM-LST arfa.lst:2180 N_GEN 2022 КОМАНДА 11 31 72047 ПВ
// G72102(М11)
// GENERATED/N2 L: +КОМАР/ОБЩШ=001067 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015106747172047
    emit_word(W_1039, f);
    // --- WORD 1040 @ 072020 ---
// GENERATED/FROM-LST arfa.lst:2181 N_GEN 2023 КОМАНДА 00 010 0000  СЧ    ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:2182 N_GEN 2024 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П41=000405 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100110405
    emit_word(W_1040, f);
    // --- WORD 1041 @ 072021 ---
// GENERATED/FROM-LST arfa.lst:2183 N_GEN 2025 КОМАНДА 00 015 0000  ИЛИ   ОБЩШИ
// GENERATED/FROM-LST arfa.lst:2184 N_GEN 2026 КОМАНДА 11 31 72047 ПВ
// G72102(М11)
// GENERATED/N2 L: +КОМАР/ОБЩШИ=001066 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015106647172047
    emit_word(W_1041, f);
    // --- WORD 1042 @ 072022 ---
// GENERATED/FROM-LST arfa.lst:2185 N_GEN 2027 КОМАНДА 00 010 0000  СЧ    ОБЩШИФ
// GENERATED/FROM-LST arfa.lst:2186 N_GEN 2028 КОМАНДА 11 31 72047 ПВ
// G72102(М11)
// GENERATED/N2 L: +КОМАР/ОБЩШИФ=001065 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010106547172047
    emit_word(W_1042, f);
    // === SECTION: G72056 ===
    // --- WORD 1043 @ 072023 ---
// GENERATED/FROM-LST arfa.lst:2187 N_GEN 2029 КОМАНДА 00 010 0000 G72056 СЧ Е1
// GENERATED/FROM-LST arfa.lst:2188 N_GEN 2030 КОМАНДА 00 30 72040  ПБ    G72073
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037403072040
    emit_word(W_1043, f);
    // === SECTION: G72057 ===
    // --- WORD 1044 @ 072024 ---
// GENERATED/FROM-LST arfa.lst:2189 N_GEN 2031 КОМАНДА 03 34 72033 G72057 ПИО
// G72066(М3)
// GENERATED/FROM-LST arfa.lst:2190 N_GEN 2032 КОМАНДА 03 25 77777  СЛИА  -1(М3)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1747203316577777
    emit_word(W_1044, f);
    // --- WORD 1045 @ 072025 ---
// GENERATED/FROM-LST arfa.lst:2191 N_GEN 2033 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST arfa.lst:2192 N_GEN 2034 КОМАНДА 01 25 00002  СЛИА  2(М1)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000106500002
    emit_word(W_1045, f);
    // --- WORD 1046 @ 072026 ---
// GENERATED/FROM-LST arfa.lst:2193 N_GEN 2035 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:2194 N_GEN 2036 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215134002177
    emit_word(W_1046, f);
    // --- WORD 1047 @ 072027 ---
// GENERATED/FROM-LST arfa.lst:2195 N_GEN 2037 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2196 N_GEN 2038 КОМАНДА 13 31 71702 ПВ
// G71735(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057171702
    emit_word(W_1047, f);
    // === SECTION: G72063 ===
    // --- WORD 1048 @ 072030 ---
// GENERATED/FROM-LST arfa.lst:2197 N_GEN 2039 КОМАНДА 15 010 0000 G72063 СЧ
// ГК+1(М15)
// GENERATED/FROM-LST arfa.lst:2198 N_GEN 2040 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110430
    emit_word(W_1048, f);
    // --- WORD 1049 @ 072031 ---
// GENERATED/FROM-LST arfa.lst:2199 N_GEN 2041 КОМАНДА 00 26 72045  ПО    G72100
// GENERATED/FROM-LST arfa.lst:2200 N_GEN 2042 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267204534002151
    emit_word(W_1049, f);
    // --- WORD 1050 @ 072032 ---
// GENERATED/FROM-LST arfa.lst:2201 N_GEN 2043 КОМАНДА 11 24 72023 УИА
// G72056(М11)
// GENERATED/FROM-LST arfa.lst:2202 N_GEN 2044 КОМАНДА 00 30 72053  ПБ    G72106
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647202303072053
    emit_word(W_1050, f);
    // === SECTION: G72066 ===
    // --- WORD 1051 @ 072033 ---
// GENERATED/FROM-LST arfa.lst:2203 N_GEN 2045 КОМАНДА 07 010 0000 G72066 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:2204 N_GEN 2046 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215134002177
    emit_word(W_1051, f);
    // --- WORD 1052 @ 072034 ---
// GENERATED/FROM-LST arfa.lst:2205 N_GEN 2047 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST arfa.lst:2206 N_GEN 2048 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000210606
    emit_word(W_1052, f);
    // --- WORD 1053 @ 072035 ---
// GENERATED/FROM-LST arfa.lst:2207 N_GEN 2049 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST arfa.lst:2208 N_GEN 2050 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061234002151
    emit_word(W_1053, f);
    // --- WORD 1054 @ 072036 ---
// GENERATED/FROM-LST arfa.lst:2209 N_GEN 2051 КОМАНДА 15 010 0000 СЧ ГК+1(М15)
// GENERATED/FROM-LST arfa.lst:2210 N_GEN 2052 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110430
    emit_word(W_1054, f);
    // --- WORD 1055 @ 072037 ---
// GENERATED/FROM-LST arfa.lst:2211 N_GEN 2053 КОМАНДА 00 27 72046  ПЕ    G72101
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277204602200000
    emit_word(W_1055, f);
    // === SECTION: G72073 ===
    // --- WORD 1056 @ 072040 ---
// GENERATED/FROM-LST arfa.lst:2213 N_GEN 2054 КОМАНДА 00 000 0000 G72073 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2214 N_GEN 2055 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434102047
    emit_word(W_1056, f);
    // --- WORD 1057 @ 072041 ---
// GENERATED/FROM-LST arfa.lst:2215 N_GEN 2056 КОМАНДА 00 011 0000  И     Е4
// GENERATED/FROM-LST arfa.lst:2216 N_GEN 2057 КОМАНДА 00 26 72044  ПО    G72077
// GENERATED/N2 L: +КОМАР/Е4=000371 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037102672044
    emit_word(W_1057, f);
    // --- WORD 1058 @ 072042 ---
// GENERATED/FROM-LST arfa.lst:2217 N_GEN 2058 КОМАНДА 00 010 0000  СЧ    ЕПОЛИМ
// GENERATED/FROM-LST arfa.lst:2218 N_GEN 2059 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕПОЛИМ=000346 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034600151717
    emit_word(W_1058, f);
    // --- WORD 1059 @ 072043 ---
// GENERATED/FROM-LST arfa.lst:2219 N_GEN 2060 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000171702200000
    emit_word(W_1059, f);
    // === SECTION: G72077 ===
    // --- WORD 1060 @ 072044 ---
// GENERATED/FROM-LST arfa.lst:2221 N_GEN 2061 КОМАНДА 00 010 0000 G72077 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:2222 N_GEN 2062 КОМАНДА 06 30 00000  ПБ    (М6)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240433000000
    emit_word(W_1060, f);
    // === SECTION: G72100 ===
    // --- WORD 1061 @ 072045 ---
// GENERATED/FROM-LST arfa.lst:2223 N_GEN 2063 КОМАНДА 00 010 0000 G72100 СЧ В3
// GENERATED/FROM-LST arfa.lst:2226 N_GEN 2064 КОМАНДА 00 30 72040  ПБ    G72073
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047503072040
    emit_word(W_1061, f);
    // === SECTION: G72101 ===
    // --- WORD 1062 @ 072046 ---
// GENERATED/FROM-LST arfa.lst:2227 N_GEN 2065 КОМАНДА 00 010 0000 G72101 СЧ Е2
// GENERATED/FROM-LST arfa.lst:2228 N_GEN 2066 КОМАНДА 00 30 72040  ПБ    G72073
// GENERATED/N2 L: +КОМАР/Е2=000373 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037303072040
    emit_word(W_1062, f);
    // === SECTION: G72102 ===
    // --- WORD 1063 @ 072047 ---
// GENERATED/FROM-LST arfa.lst:2229 N_GEN 2067 КОМАНДА 00 036 0130 G72102 СДА
// 64+24
// GENERATED/FROM-LST arfa.lst:2230 N_GEN 2068 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000002404
    emit_word(W_1063, f);
    // --- WORD 1064 @ 072050 ---
// GENERATED/FROM-LST arfa.lst:2231 N_GEN 2069 КОМАНДА 07 010 0000 СЧ ИМЯ1(М7)
// GENERATED/FROM-LST arfa.lst:2232 N_GEN 2070 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410230100110400
    emit_word(W_1064, f);
    // --- WORD 1065 @ 072051 ---
// GENERATED/FROM-LST arfa.lst:2233 N_GEN 2071 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:2234 N_GEN 2072 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240434002301
    emit_word(W_1065, f);
    // --- WORD 1066 @ 072052 ---
// GENERATED/FROM-LST arfa.lst:2235 N_GEN 2073 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2236 N_GEN 2074 КОМАНДА 12 31 71670 ПВ ДАЙКЛ(М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053171670
    emit_word(W_1066, f);
    // === SECTION: G72106 ===
    // --- WORD 1067 @ 072053 ---
// GENERATED/FROM-LST arfa.lst:2237 N_GEN 2075 КОМАНДА 00 000 0000 G72106 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2238 N_GEN 2076 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400100000
    emit_word(W_1067, f);
    // --- WORD 1068 @ 072054 ---
// GENERATED/FROM-LST arfa.lst:2239 N_GEN 2077 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:2240 N_GEN 2078 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212300102404
    emit_word(W_1068, f);
    // === SECTION: G72110 ===
    // --- WORD 1069 @ 072055 ---
// GENERATED/FROM-LST arfa.lst:2241 N_GEN 2079 КОМАНДА 11 26 00000 G72110 ПО
// (М11)
// GENERATED/FROM-LST arfa.lst:2242 N_GEN 2080 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4660000034002151
    emit_word(W_1069, f);
    // --- WORD 1070 @ 072056 ---
// GENERATED/FROM-LST arfa.lst:2243 N_GEN 2081 КОМАНДА 12 24 77776 УИА -2(М12)
// GENERATED/FROM-LST arfa.lst:2244 N_GEN 2082 КОМАНДА 13 31 71647 ПВ
// ДАЙГКО(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247777657171647
    emit_word(W_1070, f);
    // === SECTION: G72112 ===
    // --- WORD 1071 @ 072057 ---
// GENERATED/FROM-LST arfa.lst:2245 N_GEN 2083 КОМАНДА 15 010 0000 G72112 СЧ
// ГК(М15)
// GENERATED/FROM-LST arfa.lst:2246 N_GEN 2084 КОМАНДА 07 015 0000 ИЛИ РАЯ2(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000034152123
    emit_word(W_1071, f);
    // --- WORD 1072 @ 072060 ---
// GENERATED/FROM-LST arfa.lst:2247 N_GEN 2085 КОМАНДА 00 26 72072  ПО    G72125
// GENERATED/FROM-LST arfa.lst:2248 N_GEN 2086 КОМАНДА 17 31 72074 ПВ
// G72127(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267207277172074
    emit_word(W_1072, f);
    // === SECTION: G72114 ===
    // --- WORD 1073 @ 072061 ---
// GENERATED/FROM-LST arfa.lst:2249 N_GEN 2087 КОМАНДА 00 27 72066 G72114 ПЕ
// G72121
// GENERATED/FROM-LST arfa.lst:2250 N_GEN 2088 КОМАНДА 10 35 72024 ПИНО
// G72057(М10)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277206643572024
    emit_word(W_1073, f);
    // --- WORD 1074 @ 072062 ---
// GENERATED/FROM-LST arfa.lst:2251 N_GEN 2089 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST arfa.lst:2252 N_GEN 2090 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500110430
    emit_word(W_1074, f);
    // --- WORD 1075 @ 072063 ---
// GENERATED/FROM-LST arfa.lst:2253 N_GEN 2091 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST arfa.lst:2254 N_GEN 2092 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207564100002
    emit_word(W_1075, f);
    // --- WORD 1076 @ 072064 ---
// GENERATED/FROM-LST arfa.lst:2255 N_GEN 2093 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST arfa.lst:2256 N_GEN 2094 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040034152075
    emit_word(W_1076, f);
    // --- WORD 1077 @ 072065 ---
// GENERATED/FROM-LST arfa.lst:2257 N_GEN 2095 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST arfa.lst:2258 N_GEN 2096 КОМАНДА 00 30 72024  ПБ    G72057
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207503072024
    emit_word(W_1077, f);
    // === SECTION: G72121 ===
    // --- WORD 1078 @ 072066 ---
// GENERATED/FROM-LST arfa.lst:2259 N_GEN 2097 КОМАНДА 07 010 0000 G72121 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:2260 N_GEN 2098 КОМАНДА 00 013 0000  СЛЦ   Е6
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6=000367 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215100130367
    emit_word(W_1078, f);
    // --- WORD 1079 @ 072067 ---
// GENERATED/FROM-LST arfa.lst:2261 N_GEN 2099 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:2262 N_GEN 2100 КОМАНДА 15 25 0000 СЛИА
// LСВЯЗ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215166500015
    emit_word(W_1079, f);
    // --- WORD 1080 @ 072070 ---
// GENERATED/FROM-LST arfa.lst:2263 N_GEN 2101 КОМАНДА 12 37 72057 ЦИКЛ
// G72112(М12)
// GENERATED/FROM-LST arfa.lst:2264 N_GEN 2102 КОМАНДА 15 010 0000 СЧ ГК(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5377205764100000
    emit_word(W_1080, f);
    // --- WORD 1081 @ 072071 ---
// GENERATED/FROM-LST arfa.lst:2265 N_GEN 2103 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST arfa.lst:2266 N_GEN 2104 КОМАНДА 00 30 72055  ПБ    G72110
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043003072055
    emit_word(W_1081, f);
    // === SECTION: G72125 ===
    // --- WORD 1082 @ 072072 ---
// GENERATED/FROM-LST arfa.lst:2267 N_GEN 2105 КОМАНДА 07 010 0000 G72125 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:2268 N_GEN 2106 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215134002123
    emit_word(W_1082, f);
    // --- WORD 1083 @ 072073 ---
// GENERATED/FROM-LST arfa.lst:2269 N_GEN 2107 КОМАНДА 00 30 72066  ПБ    G72121
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307206602200000
    emit_word(W_1083, f);
    // === SECTION: G72127 ===
    // --- WORD 1084 @ 072074 ---
// GENERATED/FROM-LST arfa.lst:2271 N_GEN 2108 КОМАНДА 07 010 0000 G72127 СЧ
// ИМЯ(М7)
// GENERATED/FROM-LST arfa.lst:2272 N_GEN 2109 КОМАНДА 15 012 0000 НТЖ ГК(М15)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410225364120000
    emit_word(W_1084, f);
    // --- WORD 1085 @ 072075 ---
// GENERATED/FROM-LST arfa.lst:2273 N_GEN 2110 КОМАНДА 17 27 00000  ПЕ    (М17)
// GENERATED/FROM-LST arfa.lst:2274 N_GEN 2111 КОМАНДА 07 010 0000 СЧ ИМЯ1(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7670000034102301
    emit_word(W_1085, f);
    // --- WORD 1086 @ 072076 ---
// GENERATED/FROM-LST arfa.lst:2275 N_GEN 2112 КОМАНДА 15 012 0000 НТЖ ГК+1(М15)
// GENERATED/FROM-LST arfa.lst:2276 N_GEN 2113 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412000000110400
    emit_word(W_1086, f);
    // --- WORD 1087 @ 072077 ---
// GENERATED/FROM-LST arfa.lst:2277 N_GEN 2114 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST arfa.lst:2278 N_GEN 2115 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000023500000
    emit_word(W_1087, f);
    // --- WORD 1088 @ 072100 ---
// GENERATED/FROM-LST arfa.lst:2279 N_GEN 2116 КОМАНДА 17 27 00000  ПЕ    (М17)
// GENERATED/FROM-LST arfa.lst:2280 N_GEN 2117 КОМАНДА 07 010 0000 СЧ ИМЯ1(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7670000034102301
    emit_word(W_1088, f);
    // --- WORD 1089 @ 072101 ---
// GENERATED/FROM-LST arfa.lst:2281 N_GEN 2118 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST arfa.lst:2282 N_GEN 2119 КОМАНДА 15 012 0000 НТЖ ХОЗ(М15)
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005064120002
    emit_word(W_1089, f);
    // --- WORD 1090 @ 072102 ---
// GENERATED/FROM-LST arfa.lst:2283 N_GEN 2120 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST arfa.lst:2284 N_GEN 2121 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040077000000
    emit_word(W_1090, f);
    // === SECTION: ПРССЫЛ ===
    // --- WORD 1091 @ 072103 ---
// GENERATED/FROM-LST arfa.lst:2285 N_GEN 2122 КОМАНДА 07 010 0000 ПРССЫЛ СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2286 N_GEN 2123 КОМАНДА 00 012 0000  НТЖ   ЕЕ
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЕ=000576 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700120576
    emit_word(W_1091, f);
    // --- WORD 1092 @ 072104 ---
// GENERATED/FROM-LST arfa.lst:2287 N_GEN 2124 КОМАНДА 00 011 0000  И     Е9П1
// GENERATED/FROM-LST arfa.lst:2288 N_GEN 2125 КОМАНДА 00 27 71723  ПЕ    ОШИМЯ
// GENERATED/N2 L: +КОМАР/Е9П1=000466 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046602771723
    emit_word(W_1092, f);
    // --- WORD 1093 @ 072105 ---
// GENERATED/FROM-LST arfa.lst:2291 N_GEN 2126 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2292 N_GEN 2127 КОМАНДА 00 011 0000  И     Е34
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/Е34=000333 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700110333
    emit_word(W_1093, f);
    // --- WORD 1094 @ 072106 ---
// GENERATED/FROM-LST arfa.lst:2293 N_GEN 2128 КОМАНДА 00 26 71723  ПО    ОШИМЯ
// GENERATED/FROM-LST arfa.lst:2294 N_GEN 2129 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267172334102177
    emit_word(W_1094, f);
    // --- WORD 1095 @ 072107 ---
// GENERATED/FROM-LST arfa.lst:2295 N_GEN 2130 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST arfa.lst:2296 N_GEN 2131 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011100110430
    emit_word(W_1095, f);
    // --- WORD 1096 @ 072110 ---
// GENERATED/FROM-LST arfa.lst:2297 N_GEN 2132 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:2298 N_GEN 2133 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400360050
    emit_word(W_1096, f);
    // --- WORD 1097 @ 072111 ---
// GENERATED/FROM-LST arfa.lst:2299 N_GEN 2134 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2300 N_GEN 2135 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217700420017
    emit_word(W_1097, f);
    // --- WORD 1098 @ 072112 ---
// GENERATED/FROM-LST arfa.lst:2301 N_GEN 2136 КОМАНДА 07 015 0000 ИЛИ РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2302 N_GEN 2137 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415217734002177
    emit_word(W_1098, f);
    // --- WORD 1099 @ 072113 ---
// GENERATED/FROM-LST arfa.lst:2303 N_GEN 2138 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:2304 N_GEN 2139 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400360105
    emit_word(W_1099, f);
    // --- WORD 1100 @ 072114 ---
// GENERATED/FROM-LST arfa.lst:2305 N_GEN 2140 КОМАНДА 00 011 0000  И     В3
// GENERATED/FROM-LST arfa.lst:2306 N_GEN 2141 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047500120475
    emit_word(W_1100, f);
    // --- WORD 1101 @ 072115 ---
// GENERATED/FROM-LST arfa.lst:2307 N_GEN 2142 КОМАНДА 00 26 71723  ПО    ОШИМЯ
// GENERATED/FROM-LST arfa.lst:2308 N_GEN 2143 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267172300102404
    emit_word(W_1101, f);
    // --- WORD 1102 @ 072116 ---
// GENERATED/FROM-LST arfa.lst:2309 N_GEN 2144 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST arfa.lst:2310 N_GEN 2145 КОМАНДА 00 006 0000  ВЧОБ  В30
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/N2 R: +КОМАР/В30=000503 +extra 60000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300060503
    emit_word(W_1102, f);
    // --- WORD 1103 @ 072117 ---
// GENERATED/FROM-LST arfa.lst:2311 N_GEN 2146 КОМАНДА 00 27 71723  ПЕ    ОШИМЯ
// GENERATED/FROM-LST arfa.lst:2312 N_GEN 2147 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277172300102404
    emit_word(W_1103, f);
    // --- WORD 1104 @ 072120 ---
// GENERATED/FROM-LST arfa.lst:2313 N_GEN 2148 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST arfa.lst:2314 N_GEN 2149 КОМАНДА 00 005 0000  ВЧ    В3
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011000050475
    emit_word(W_1104, f);
    // --- WORD 1105 @ 072121 ---
// GENERATED/FROM-LST arfa.lst:2315 N_GEN 2150 КОМАНДА 00 27 71723  ПЕ    ОШИМЯ
// GENERATED/FROM-LST arfa.lst:2316 N_GEN 2151 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277172334102177
    emit_word(W_1105, f);
    // --- WORD 1106 @ 072122 ---
// GENERATED/FROM-LST arfa.lst:2317 N_GEN 2152 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST arfa.lst:2318 N_GEN 2153 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007200310000
    emit_word(W_1106, f);
    // --- WORD 1107 @ 072123 ---
// GENERATED/FROM-LST arfa.lst:2319 N_GEN 2154 КОМАНДА 00 27 71723  ПЕ    ОШИМЯ
// GENERATED/FROM-LST arfa.lst:2320 N_GEN 2155 КОМАНДА 00 010 0000  СЧ    ЧТККУС
// GENERATED/N2 R: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277172300101136
    emit_word(W_1107, f);
    // --- WORD 1108 @ 072124 ---
// GENERATED/FROM-LST arfa.lst:2321 N_GEN 2156 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2322 N_GEN 2157 КОМАНДА 14 31 70532 ПВ ОБМАН(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170532
    emit_word(W_1108, f);
    // --- WORD 1109 @ 072125 ---
// GENERATED/FROM-LST arfa.lst:2323 N_GEN 2158 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2324 N_GEN 2159 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700360140
    emit_word(W_1109, f);
    // --- WORD 1110 @ 072126 ---
// GENERATED/FROM-LST arfa.lst:2325 N_GEN 2160 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST arfa.lst:2326 N_GEN 2161 КОМАНДА 16 045 0015 СЛИ М15(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001570450015
    emit_word(W_1110, f);
    // --- WORD 1111 @ 072127 ---
// GENERATED/FROM-LST arfa.lst:2327 N_GEN 2162 КОМАНДА 15 010 0000 СЧ ККУС(М15)
// GENERATED/FROM-LST arfa.lst:2328 N_GEN 2163 КОМАНДА 00 012 0000  НТЖ   КЛГК
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/N2 R: +КОМАР/КЛГК=001124 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000121124
    emit_word(W_1111, f);
    // --- WORD 1112 @ 072130 ---
// GENERATED/FROM-LST arfa.lst:2329 N_GEN 2164 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST arfa.lst:2330 N_GEN 2165 КОМАНДА 00 27  0000  ПЕ    НЕТОБЛ
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +РА/НЕТОБЛ=073706 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302773706
    emit_word(W_1112, f);
    // --- WORD 1113 @ 072131 ---
// GENERATED/FROM-LST arfa.lst:2331 N_GEN 2166 КОМАНДА 15 010 0000 СЧ ККУС(М15)
// GENERATED/FROM-LST arfa.lst:2332 N_GEN 2167 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110402
    emit_word(W_1113, f);
    // --- WORD 1114 @ 072132 ---
// GENERATED/FROM-LST arfa.lst:2333 N_GEN 2168 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:2334 N_GEN 2169 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434102177
    emit_word(W_1114, f);
    // --- WORD 1115 @ 072133 ---
// GENERATED/FROM-LST arfa.lst:2335 N_GEN 2170 КОМАНДА 00 011 0000  И     Е32П1
// GENERATED/FROM-LST arfa.lst:2336 N_GEN 2171 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е32П1=000422 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042200152404
    emit_word(W_1115, f);
    // --- WORD 1116 @ 072134 ---
// GENERATED/FROM-LST arfa.lst:2337 N_GEN 2172 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2338 N_GEN 2173 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217700360130
    emit_word(W_1116, f);
    // --- WORD 1117 @ 072135 ---
// GENERATED/FROM-LST arfa.lst:2339 N_GEN 2174 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2340 N_GEN 2175 КОМАНДА 13 31 71647 ПВ
// ДАЙГКО(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057171647
    emit_word(W_1117, f);
    // --- WORD 1118 @ 072136 ---
// GENERATED/FROM-LST arfa.lst:2341 N_GEN 2176 КОМАНДА 07 23 0000 МОД РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2342 N_GEN 2177 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630217703000000
    emit_word(W_1118, f);
    // === SECTION: ЗАКРИО ===
    // --- WORD 1119 @ 072137 ---
// GENERATED/FROM-LST arfa.lst:2343 N_GEN 2178 КОМАНДА 00 000 0000 ЗАКРИО ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2344 N_GEN 2179 КОМАНДА 17 24 77777 УИА -1(М17)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240476477777
    emit_word(W_1119, f);
    // --- WORD 1120 @ 072140 ---
// GENERATED/FROM-LST arfa.lst:2345 N_GEN 2180 КОМАНДА 16 24 00030 УИА 24(М16)
// GENERATED/FROM-LST arfa.lst:2346 N_GEN 2181 КОМАНДА 13 24 77602 УИА
// ’77602’(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240003056477602
    emit_word(W_1120, f);
    // === SECTION: G72174 ===
    // --- WORD 1121 @ 072141 ---
// GENERATED/FROM-LST arfa.lst:2347 N_GEN 2182 КОМАНДА 15 25 00010 G72174 СЛИА
// 8(М15)
// GENERATED/FROM-LST arfa.lst:2348 N_GEN 2183 КОМАНДА 14 24 77773 УИА -5(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650001062477773
    emit_word(W_1121, f);
    // === SECTION: G72175 ===
    // --- WORD 1122 @ 072142 ---
// GENERATED/FROM-LST arfa.lst:2349 N_GEN 2184 КОМАНДА 14 22 00005 G72175 МОДА
// 5(М14)
// GENERATED/FROM-LST arfa.lst:2350 N_GEN 2185 КОМАНДА 15 010 0000 СЧ КВВОД(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КВВОД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6220000564100000
    emit_word(W_1122, f);
    // --- WORD 1123 @ 072143 ---
// GENERATED/FROM-LST arfa.lst:2351 N_GEN 2186 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST arfa.lst:2352 N_GEN 2187 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7036010000122404
    emit_word(W_1123, f);
    // --- WORD 1124 @ 072144 ---
// GENERATED/FROM-LST arfa.lst:2353 N_GEN 2188 КОМАНДА 00 011 0000  И     МАССС
// GENERATED/FROM-LST arfa.lst:2356 N_GEN 2189 КОМАНДА 00 27 72153  ПЕ    G72206
// GENERATED/N2 L: +КОМАР/МАССС=001117 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011111702772153
    emit_word(W_1124, f);
    // --- WORD 1125 @ 072145 ---
// GENERATED/FROM-LST arfa.lst:2357 N_GEN 2190 КОМАНДА 00 010 0000  СЧ    Е25
// GENERATED/FROM-LST arfa.lst:2358 N_GEN 2191 КОМАНДА 14 22 00005  МОДА  5(М14)
// GENERATED/N2 L: +КОМАР/Е25=000344 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034462200005
    emit_word(W_1125, f);
    // --- WORD 1126 @ 072146 ---
// GENERATED/FROM-LST arfa.lst:2359 N_GEN 2192 КОМАНДА 14 22 00005  МОДА  5(М14)
// GENERATED/FROM-LST arfa.lst:2360 N_GEN 2193 КОМАНДА 17 22 00002  МОДА  2(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000576200002
    emit_word(W_1126, f);
    // --- WORD 1127 @ 072147 ---
// GENERATED/FROM-LST arfa.lst:2361 N_GEN 2194 КОМАНДА 00 036 0100  СДА   64
// GENERATED/FROM-LST arfa.lst:2362 N_GEN 2195 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010000002405
    emit_word(W_1127, f);
    // --- WORD 1128 @ 072150 ---
// GENERATED/FROM-LST arfa.lst:2363 N_GEN 2196 КОМАНДА 15 015 0000 ИЛИ
// ШКОВВ(М15)
// GENERATED/FROM-LST arfa.lst:2364 N_GEN 2197 КОМАНДА 12 34 72152 ПИО
// G72205(М12)
// GENERATED/N2 L: +КОМАР/ШКОВВ=000006 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6415000653472152
    emit_word(W_1128, f);
    // --- WORD 1129 @ 072151 ---
// GENERATED/FROM-LST arfa.lst:2365 N_GEN 2198 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240502200000
    emit_word(W_1129, f);
    // === SECTION: G72205 ===
    // --- WORD 1130 @ 072152 ---
// GENERATED/FROM-LST arfa.lst:2367 N_GEN 2199 КОМАНДА 15 000 0000 G72205 ЗП
// ШКОВВ(М15)
// GENERATED/N2 L: +КОМАР/ШКОВВ=000006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000602200000
    emit_word(W_1130, f);
    // === SECTION: G72206 ===
    // --- WORD 1131 @ 072153 ---
// GENERATED/FROM-LST arfa.lst:2369 N_GEN 2200 КОМАНДА 14 37 72142 G72206 ЦИКЛ
// G72175(М14)
// GENERATED/FROM-LST arfa.lst:2370 N_GEN 2201 КОМАНДА 13 37 72141 ЦИКЛ
// G72174(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6377214257772141
    emit_word(W_1131, f);
    // --- WORD 1132 @ 072154 ---
// GENERATED/FROM-LST arfa.lst:2371 N_GEN 2202 КОМАНДА 15 25 76010 СЛИА
// ’76010’(М15)
// GENERATED/FROM-LST arfa.lst:2372 N_GEN 2203 КОМАНДА 13 24 77602 УИА
// ’77602’(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657601056477602
    emit_word(W_1132, f);
    // --- WORD 1133 @ 072155 ---
// GENERATED/FROM-LST arfa.lst:2373 N_GEN 2204 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST arfa.lst:2374 N_GEN 2205 КОМАНДА 17 37 72141 ЦИКЛ
// G72174(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000077772141
    emit_word(W_1133, f);
    // --- WORD 1134 @ 072156 ---
// GENERATED/FROM-LST arfa.lst:2375 N_GEN 2206 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_1134, f);
    // === SECTION: ПРОВИО ===
    // --- WORD 1135 @ 072157 ---
// GENERATED/FROM-LST arfa.lst:2377 N_GEN 2207 КОМАНДА 16 24 77775 ПРОВИО УИА
// -3(М16)
// GENERATED/FROM-LST arfa.lst:2378 N_GEN 2208 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777500100000
    emit_word(W_1135, f);
    // === SECTION: G72213 ===
    // --- WORD 1136 @ 072160 ---
// GENERATED/FROM-LST arfa.lst:2379 N_GEN 2209 КОМАНДА 16 000 0000 G72213 ЗП
// РАБ1+3(М16)
// GENERATED/FROM-LST arfa.lst:2380 N_GEN 2210 КОМАНДА 16 37 72160 ЦИКЛ
// G72213(М16)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000241073772160
    emit_word(W_1136, f);
    // === SECTION: G72214 ===
    // --- WORD 1137 @ 072161 ---
// GENERATED/FROM-LST arfa.lst:2381 N_GEN 2211 КОМАНДА 15 25 00010 G72214 СЛИА
// 8(М15)
// GENERATED/FROM-LST arfa.lst:2382 N_GEN 2212 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650001000420015
    emit_word(W_1137, f);
    // --- WORD 1138 @ 072162 ---
// GENERATED/FROM-LST arfa.lst:2383 N_GEN 2213 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:2384 N_GEN 2214 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046576600000
    emit_word(W_1138, f);
    // --- WORD 1139 @ 072163 ---
// GENERATED/FROM-LST arfa.lst:2385 N_GEN 2215 КОМАНДА 15 010 0000 СЧ ШКОВВ(М15)
// GENERATED/FROM-LST arfa.lst:2386 N_GEN 2216 КОМАНДА 00 015 0000  ИЛИ   Е12П1
// GENERATED/N2 L: +КОМАР/ШКОВВ=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000600150463
    emit_word(W_1139, f);
    // --- WORD 1140 @ 072164 ---
// GENERATED/FROM-LST arfa.lst:2387 N_GEN 2217 КОМАНДА 00 012 0000  НТЖ   Е12П1
// GENERATED/FROM-LST arfa.lst:2388 N_GEN 2218 КОМАНДА 00 27 72161  ПЕ    G72214
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012046302772161
    emit_word(W_1140, f);
    // --- WORD 1141 @ 072165 ---
// GENERATED/FROM-LST arfa.lst:2389 N_GEN 2219 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST arfa.lst:2390 N_GEN 2220 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360110
    emit_word(W_1141, f);
    // --- WORD 1142 @ 072166 ---
// GENERATED/FROM-LST arfa.lst:2391 N_GEN 2221 КОМАНДА 00 011 0000  И     В3
// GENERATED/FROM-LST arfa.lst:2392 N_GEN 2222 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047500400016
    emit_word(W_1142, f);
    // --- WORD 1143 @ 072167 ---
// GENERATED/FROM-LST arfa.lst:2393 N_GEN 2223 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST arfa.lst:2394 N_GEN 2224 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360103
    emit_word(W_1143, f);
    // --- WORD 1144 @ 072170 ---
// GENERATED/FROM-LST arfa.lst:2395 N_GEN 2225 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST arfa.lst:2396 N_GEN 2226 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300002404
    emit_word(W_1144, f);
    // --- WORD 1145 @ 072171 ---
// GENERATED/FROM-LST arfa.lst:2397 N_GEN 2227 КОМАНДА 00 23  0000  МОД   РАБ
// GENERATED/FROM-LST arfa.lst:2398 N_GEN 2228 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240400100315
    emit_word(W_1145, f);
    // --- WORD 1146 @ 072172 ---
// GENERATED/FROM-LST arfa.lst:2399 N_GEN 2229 КОМАНДА 16 015 0000 ИЛИ РАБ1(М16)
// GENERATED/FROM-LST arfa.lst:2400 N_GEN 2230 КОМАНДА 16 000 0000 ЗП РАБ1(М16)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7015240570002405
    emit_word(W_1146, f);
    // --- WORD 1147 @ 072173 ---
// GENERATED/FROM-LST arfa.lst:2401 N_GEN 2231 КОМАНДА 00 30 72161  ПБ    G72214
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307216102200000
    emit_word(W_1147, f);
    // === SECTION: ВТОБЛ ===
    // --- WORD 1148 @ 072174 ---
// GENERATED/FROM-LST arfa.lst:2403 N_GEN 2232 КОМАНДА 15 010 0000 ВТОБЛ СЧ
// ПАРДЛ(М15)
// GENERATED/FROM-LST arfa.lst:2404 N_GEN 2233 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000300110453
    emit_word(W_1148, f);
    // --- WORD 1149 @ 072175 ---
// GENERATED/FROM-LST arfa.lst:2405 N_GEN 2234 КОМАНДА 00 27 72177  ПЕ    G72232
// GENERATED/FROM-LST arfa.lst:2406 N_GEN 2235 КОМАНДА 15 24 00024 УИА 20(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277217766400024
    emit_word(W_1149, f);
    // --- WORD 1150 @ 072176 ---
// GENERATED/FROM-LST arfa.lst:2407 N_GEN 2236 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_1150, f);
    // === SECTION: G72232 ===
    // --- WORD 1151 @ 072177 ---
// GENERATED/FROM-LST arfa.lst:2409 N_GEN 2237 КОМАНДА 15 010 0000 G72232 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST arfa.lst:2410 N_GEN 2238 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000500110463
    emit_word(W_1151, f);
    // --- WORD 1152 @ 072200 ---
// GENERATED/FROM-LST arfa.lst:2411 N_GEN 2239 КОМАНДА 00 27 72231  ПЕ    G72264
// GENERATED/FROM-LST arfa.lst:2412 N_GEN 2240 КОМАНДА 15 010 0000 СЧ ДАТЫ(М15)
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277223164100012
    emit_word(W_1152, f);
    // --- WORD 1153 @ 072201 ---
// GENERATED/FROM-LST arfa.lst:2413 N_GEN 2241 КОМАНДА 00 011 0000  И     Е17
// GENERATED/FROM-LST arfa.lst:2414 N_GEN 2242 КОМАНДА 00 27 72224  ПЕ    G72257
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035402772224
    emit_word(W_1153, f);
    // --- WORD 1154 @ 072202 ---
// GENERATED/FROM-LST arfa.lst:2415 N_GEN 2243 КОМАНДА 15 010 0000 СЧ ДАТЫ(М15)
// GENERATED/FROM-LST arfa.lst:2416 N_GEN 2244 КОМАНДА 00 015 0000  ИЛИ   Е17
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410001200150354
    emit_word(W_1154, f);
    // --- WORD 1155 @ 072203 ---
// GENERATED/FROM-LST arfa.lst:2417 N_GEN 2245 КОМАНДА 00 015 0000  ИЛИ   Е18
// GENERATED/FROM-LST arfa.lst:2418 N_GEN 2246 КОМАНДА 00 012 0000  НТЖ   Е18
// GENERATED/N2 L: +КОМАР/Е18=000353 +extra 50000
// GENERATED/N2 R: +КОМАР/Е18=000353 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015035300120353
    emit_word(W_1155, f);
    // --- WORD 1156 @ 072204 ---
// GENERATED/FROM-LST arfa.lst:2421 N_GEN 2247 КОМАНДА 15 000 0000 ЗП ДАТЫ(М15)
// GENERATED/FROM-LST arfa.lst:2422 N_GEN 2248 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400001234102225
    emit_word(W_1156, f);
    // --- WORD 1157 @ 072205 ---
// GENERATED/FROM-LST arfa.lst:2423 N_GEN 2249 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2424 N_GEN 2250 КОМАНДА 14 31 70621 ПВ
// ЗАПИСЬ(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170621
    emit_word(W_1157, f);
    // --- WORD 1158 @ 072206 ---
// GENERATED/FROM-LST arfa.lst:2425 N_GEN 2251 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/FROM-LST arfa.lst:2426 N_GEN 2252 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113363170535
    emit_word(W_1158, f);
    // --- WORD 1159 @ 072207 ---
// GENERATED/FROM-LST arfa.lst:2427 N_GEN 2253 КОМАНДА 00 000 0000  ЗП    ЧТТВТ
// GENERATED/FROM-LST arfa.lst:2428 N_GEN 2254 КОМАНДА 15 010 0000 СЧ
// БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113364100005
    emit_word(W_1159, f);
    // --- WORD 1160 @ 072210 ---
// GENERATED/FROM-LST arfa.lst:2429 N_GEN 2255 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST arfa.lst:2430 N_GEN 2256 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000002404
    emit_word(W_1160, f);
    // --- WORD 1161 @ 072211 ---
// GENERATED/FROM-LST arfa.lst:2431 N_GEN 2257 КОМАНДА 16 25 0000 СЛИА НВТ(М16)
// GENERATED/FROM-LST arfa.lst:2432 N_GEN 2258 КОМАНДА 17 24 0000 УИА
// -LВТОР+1(М17)
// GENERATED/N2 L: +КОМАР/НВТ=000004 +extra 00000
// GENERATED/N2 R: -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000476477255
    emit_word(W_1161, f);
    // === SECTION: G72245 ===
    // --- WORD 1162 @ 072212 ---
// GENERATED/FROM-LST arfa.lst:2433 N_GEN 2259 КОМАНДА 16 010 0000 G72245 СЧ
// ВТТОМ(М16)
// GENERATED/FROM-LST arfa.lst:2434 N_GEN 2260 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000122404
    emit_word(W_1162, f);
    // --- WORD 1163 @ 072213 ---
// GENERATED/FROM-LST arfa.lst:2435 N_GEN 2261 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST arfa.lst:2436 N_GEN 2262 КОМАНДА 00 26 72217  ПО    G72252
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040402672217
    emit_word(W_1163, f);
    // --- WORD 1164 @ 072214 ---
// GENERATED/FROM-LST arfa.lst:2437 N_GEN 2263 КОМАНДА 16 25 0000 СЛИА LВТ(М16)
// GENERATED/FROM-LST arfa.lst:2438 N_GEN 2264 КОМАНДА 17 37 72212 ЦИКЛ
// G72245(М17)
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000377772212
    emit_word(W_1164, f);
    // --- WORD 1165 @ 072215 ---
// GENERATED/FROM-LST arfa.lst:2439 N_GEN 2265 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:2440 N_GEN 2266 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1165, f);
    // --- WORD 1166 @ 072216 ---
// GENERATED/FROM-LST arfa.lst:2441 N_GEN 2267 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:2442 N_GEN 2268 КОМАНДА 00 00  0000  ДК    0,ОШ4
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ4=077422 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077422
    emit_word(W_1166, f);
    // === SECTION: G72252 ===
    // --- WORD 1167 @ 072217 ---
// GENERATED/FROM-LST arfa.lst:2443 N_GEN 2269 КОМАНДА 16 010 0000 G72252 СЧ
// ВТТОМ(М16)
// GENERATED/FROM-LST arfa.lst:2444 N_GEN 2270 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000110335
    emit_word(W_1167, f);
    // --- WORD 1168 @ 072220 ---
// GENERATED/FROM-LST arfa.lst:2445 N_GEN 2271 КОМАНДА 00 27 72223  ПЕ    G72256
// GENERATED/FROM-LST arfa.lst:2446 N_GEN 2272 КОМАНДА 00 010 0000  СЧ    Е32
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277222300100335
    emit_word(W_1168, f);
    // --- WORD 1169 @ 072221 ---
// GENERATED/FROM-LST arfa.lst:2447 N_GEN 2273 КОМАНДА 16 015 0000 ИЛИ
// ВТТОМ(М16)
// GENERATED/FROM-LST arfa.lst:2448 N_GEN 2274 КОМАНДА 16 000 0000 ЗП ВТТОМ(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7015000070000000
    emit_word(W_1169, f);
    // --- WORD 1170 @ 072222 ---
// GENERATED/FROM-LST arfa.lst:2449 N_GEN 2275 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/FROM-LST arfa.lst:2450 N_GEN 2276 КОМАНДА 14 31 70621 ПВ
// ЗАПИСЬ(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113363170621
    emit_word(W_1170, f);
    // === SECTION: G72256 ===
    // --- WORD 1171 @ 072223 ---
// GENERATED/FROM-LST arfa.lst:2451 N_GEN 2277 КОМАНДА 00 010 0000 G72256 СЧ
// ЧТТВТ
// GENERATED/FROM-LST arfa.lst:2452 N_GEN 2278 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113363170731
    emit_word(W_1171, f);
    // === SECTION: G72257 ===
    // --- WORD 1172 @ 072224 ---
// GENERATED/FROM-LST arfa.lst:2453 N_GEN 2279 КОМАНДА 15 010 0000 G72257 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST arfa.lst:2454 N_GEN 2280 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000500360114
    emit_word(W_1172, f);
    // --- WORD 1173 @ 072225 ---
// GENERATED/FROM-LST arfa.lst:2455 N_GEN 2281 КОМАНДА 14 24 00026 УИА 22(М14)
// GENERATED/FROM-LST arfa.lst:2456 N_GEN 2282 КОМАНДА 00 050 0110  Э50   ’110’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240002600500110
    emit_word(W_1173, f);
    // --- WORD 1174 @ 072226 ---
// GENERATED/FROM-LST arfa.lst:2457 N_GEN 2283 КОМАНДА 00 26 72227  ПО    G72262
// GENERATED/FROM-LST arfa.lst:2458 N_GEN 2284 КОМАНДА 14 24 00012 УИА 10(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267222762400012
    emit_word(W_1174, f);
    // === SECTION: G72262 ===
    // --- WORD 1175 @ 072227 ---
// GENERATED/FROM-LST arfa.lst:2459 N_GEN 2285 КОМАНДА 15 010 0000 G72262 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST arfa.lst:2460 N_GEN 2286 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000500360114
    emit_word(W_1175, f);
    // --- WORD 1176 @ 072230 ---
// GENERATED/FROM-LST arfa.lst:2461 N_GEN 2287 КОМАНДА 14 044 0015 УИИ М15(М14)
// GENERATED/FROM-LST arfa.lst:2462 N_GEN 2288 КОМАНДА 00 30 72240  ПБ    G72273
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044001503072240
    emit_word(W_1176, f);
    // === SECTION: G72264 ===
    // --- WORD 1177 @ 072231 ---
// GENERATED/FROM-LST arfa.lst:2463 N_GEN 2289 КОМАНДА 15 010 0000 G72264 СЧ
// ДАТЫ(М15)
// GENERATED/FROM-LST arfa.lst:2464 N_GEN 2290 КОМАНДА 00 011 0000  И     Е18
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18=000353 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410001200110353
    emit_word(W_1177, f);
    // --- WORD 1178 @ 072232 ---
// GENERATED/FROM-LST arfa.lst:2465 N_GEN 2291 КОМАНДА 00 26 72237  ПО    G72272
// GENERATED/FROM-LST arfa.lst:2466 N_GEN 2292 КОМАНДА 15 012 0000 НТЖ ДАТЫ(М15)
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267223764120012
    emit_word(W_1178, f);
    // --- WORD 1179 @ 072233 ---
// GENERATED/FROM-LST arfa.lst:2467 N_GEN 2293 КОМАНДА 15 000 0000 ЗП ДАТЫ(М15)
// GENERATED/FROM-LST arfa.lst:2468 N_GEN 2294 КОМАНДА 00 010 0000  СЧ    Е24П22
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П22=000437 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400001200100437
    emit_word(W_1179, f);
    // --- WORD 1180 @ 072234 ---
// GENERATED/FROM-LST arfa.lst:2469 N_GEN 2295 КОМАНДА 15 011 0000 И ПАРДЛ(М15)
// GENERATED/FROM-LST arfa.lst:2470 N_GEN 2296 КОМАНДА 15 012 0000 НТЖ
// ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 10000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6411000364120003
    emit_word(W_1180, f);
    // --- WORD 1181 @ 072235 ---
// GENERATED/FROM-LST arfa.lst:2471 N_GEN 2297 КОМАНДА 15 000 0000 ЗП ПАРДЛ(М15)
// GENERATED/FROM-LST arfa.lst:2472 N_GEN 2298 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000334102225
    emit_word(W_1181, f);
    // --- WORD 1182 @ 072236 ---
// GENERATED/FROM-LST arfa.lst:2473 N_GEN 2299 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2474 N_GEN 2300 КОМАНДА 14 31 70621 ПВ
// ЗАПИСЬ(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170621
    emit_word(W_1182, f);
    // === SECTION: G72272 ===
    // --- WORD 1183 @ 072237 ---
// GENERATED/FROM-LST arfa.lst:2475 N_GEN 2301 КОМАНДА 15 010 0000 G72272 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST arfa.lst:2476 N_GEN 2302 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000566400000
    emit_word(W_1183, f);
    // === SECTION: G72273 ===
    // --- WORD 1184 @ 072240 ---
// GENERATED/FROM-LST arfa.lst:2477 N_GEN 2303 КОМАНДА 00 011 0000 G72273 И
// Е12П1
// GENERATED/FROM-LST arfa.lst:2478 N_GEN 2304 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046357000000
    emit_word(W_1184, f);
    // === SECTION: ДАЙШИФ ===
    // --- WORD 1185 @ 072241 ---
// GENERATED/FROM-LST arfa.lst:2479 N_GEN 2305 КОМАНДА 00 010 0000 ДАЙШИФ СЧ
// ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:2480 N_GEN 2306 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100110400
    emit_word(W_1185, f);
    // --- WORD 1186 @ 072242 ---
// GENERATED/FROM-LST arfa.lst:2481 N_GEN 2307 КОМАНДА 17 27 00000  ПЕ    (М17)
// GENERATED/FROM-LST arfa.lst:2482 N_GEN 2308 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7670000036300777
    emit_word(W_1186, f);
    // --- WORD 1187 @ 072243 ---
// GENERATED/FROM-LST arfa.lst:2483 N_GEN 2309 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2486 N_GEN 2310 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000652222
    emit_word(W_1187, f);
    // --- WORD 1188 @ 072244 ---
// GENERATED/FROM-LST arfa.lst:2487 N_GEN 2311 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:2488 N_GEN 2312 КОМАНДА 16 065 0000 Э65
// ШИФРМ(М16)
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001670650077
    emit_word(W_1188, f);
    // --- WORD 1189 @ 072245 ---
// GENERATED/FROM-LST arfa.lst:2489 N_GEN 2313 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST arfa.lst:2490 N_GEN 2314 КОМАНДА 00 015 0000  ИЛИ   ШИФРЗТ
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/ШИФРЗТ=002041 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040000152041
    emit_word(W_1189, f);
    // --- WORD 1190 @ 072246 ---
// GENERATED/FROM-LST arfa.lst:2491 N_GEN 2315 КОМАНДА 00 000 0000  ЗП    ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:2492 N_GEN 2316 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204136300777
    emit_word(W_1190, f);
    // --- WORD 1191 @ 072247 ---
// GENERATED/FROM-LST arfa.lst:2493 N_GEN 2317 КОМАНДА 00 000 0000 ЗП ШИФРЗ-1
// GENERATED/FROM-LST arfa.lst:2494 N_GEN 2318 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000400577000000
    emit_word(W_1191, f);
    // === SECTION: G72303 ===
    // --- WORD 1192 @ 072250 ---
// GENERATED/FROM-LST arfa.lst:2495 N_GEN 2319 КОМАНДА 00 021 0000 G72303 РЗБ
// П017
// GENERATED/FROM-LST arfa.lst:2496 N_GEN 2320 КОМАНДА 00 013 0000  СЛЦ   П166
// GENERATED/N2 L: +КОМАР/П017=000512 +extra 10000
// GENERATED/N2 R: +КОМАР/П166=000513 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021051200130513
    emit_word(W_1192, f);
    // --- WORD 1193 @ 072251 ---
// GENERATED/FROM-LST arfa.lst:2497 N_GEN 2321 КОМАНДА 00 011 0000  И     П200
// GENERATED/FROM-LST arfa.lst:2498 N_GEN 2322 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/П200=000514 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051400002406
    emit_word(W_1193, f);
    // --- WORD 1194 @ 072252 ---
// GENERATED/FROM-LST arfa.lst:2499 N_GEN 2323 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST arfa.lst:2500 N_GEN 2324 КОМАНДА 00 015 0000  ИЛИ   РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100152406
    emit_word(W_1194, f);
    // --- WORD 1195 @ 072253 ---
// GENERATED/FROM-LST arfa.lst:2501 N_GEN 2325 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/FROM-LST arfa.lst:2502 N_GEN 2326 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240600360102
    emit_word(W_1195, f);
    // --- WORD 1196 @ 072254 ---
// GENERATED/FROM-LST arfa.lst:2503 N_GEN 2327 КОМАНДА 00 015 0000  ИЛИ   РАБ2
// GENERATED/FROM-LST arfa.lst:2504 N_GEN 2328 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240600360104
    emit_word(W_1196, f);
    // --- WORD 1197 @ 072255 ---
// GENERATED/FROM-LST arfa.lst:2505 N_GEN 2329 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST arfa.lst:2506 N_GEN 2330 КОМАНДА 00 020 0000  СБР   П017
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/N2 R: +КОМАР/П017=000512 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037500200512
    emit_word(W_1197, f);
    // --- WORD 1198 @ 072256 ---
// GENERATED/FROM-LST arfa.lst:2507 N_GEN 2331 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/FROM-LST arfa.lst:2508 N_GEN 2332 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240673000000
    emit_word(W_1198, f);
    // === SECTION: ВЕРШИФ ===
    // --- WORD 1199 @ 072257 ---
// GENERATED/FROM-LST arfa.lst:2509 N_GEN 2333 КОМАНДА 00 000 0000 ВЕРШИФ ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2510 N_GEN 2334 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400110400
    emit_word(W_1199, f);
    // --- WORD 1200 @ 072260 ---
// GENERATED/FROM-LST arfa.lst:2511 N_GEN 2335 КОМАНДА 00 26 72264  ПО    ВЕРШИ2
// GENERATED/FROM-LST arfa.lst:2512 N_GEN 2336 КОМАНДА 16 31 72250 ПВ
// G72303(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267226473172250
    emit_word(W_1200, f);
    // === SECTION: G72314 ===
    // --- WORD 1201 @ 072261 ---
// GENERATED/FROM-LST arfa.lst:2513 N_GEN 2337 КОМАНДА 00 012 0000 G72314 НТЖ
// Е48П25
// GENERATED/FROM-LST arfa.lst:2514 N_GEN 2338 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 20000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012040000002406
    emit_word(W_1201, f);
    // --- WORD 1202 @ 072262 ---
// GENERATED/FROM-LST arfa.lst:2515 N_GEN 2339 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:2516 N_GEN 2340 КОМАНДА 00 012 0000  НТЖ   АДМАРХ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМАРХ=000605 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400120605
    emit_word(W_1202, f);
    // --- WORD 1203 @ 072263 ---
// GENERATED/FROM-LST arfa.lst:2517 N_GEN 2341 КОМАНДА 00 011 0000  И     РАБ2
// GENERATED/FROM-LST arfa.lst:2518 N_GEN 2342 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011240676600000
    emit_word(W_1203, f);
    // === SECTION: ВЕРШИ2 ===
    // --- WORD 1204 @ 072264 ---
// GENERATED/FROM-LST arfa.lst:2519 N_GEN 2343 КОМАНДА 15 24 00005 ВЕРШИ2 УИА
// 5(М15)
// GENERATED/FROM-LST arfa.lst:2520 N_GEN 2344 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000503070071
    emit_word(W_1204, f);
    // === SECTION: ПРОШИФ ===
    // --- WORD 1205 @ 072265 ---
// GENERATED/FROM-LST arfa.lst:2521 N_GEN 2345 КОМАНДА 00 000 0000 ПРОШИФ ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2522 N_GEN 2346 КОМАНДА 16 31 72250 ПВ
// G72303(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240473172250
    emit_word(W_1205, f);
    // === SECTION: G72321 ===
    // --- WORD 1206 @ 072266 ---
// GENERATED/FROM-LST arfa.lst:2523 N_GEN 2347 КОМАНДА 00 010 0000 G72321 СЧ
// РАБ1
// GENERATED/FROM-LST arfa.lst:2524 N_GEN 2348 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500122404
    emit_word(W_1206, f);
    // --- WORD 1207 @ 072267 ---
// GENERATED/FROM-LST arfa.lst:2525 N_GEN 2349 КОМАНДА 00 011 0000  И     РАБ2
// GENERATED/FROM-LST arfa.lst:2526 N_GEN 2350 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011240677000000
    emit_word(W_1207, f);
    // === SECTION: СРАВШ ===
    // --- WORD 1208 @ 072270 ---
// GENERATED/FROM-LST arfa.lst:2527 N_GEN 2351 КОМАНДА 00 000 0000 СРАВШ ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2528 N_GEN 2352 КОМАНДА 16 31 72250 ПВ
// G72303(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240473172250
    emit_word(W_1208, f);
    // --- WORD 1209 @ 072271 ---
// GENERATED/FROM-LST arfa.lst:2529 N_GEN 2353 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/FROM-LST arfa.lst:2530 N_GEN 2354 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240700102405
    emit_word(W_1209, f);
    // --- WORD 1210 @ 072272 ---
// GENERATED/FROM-LST arfa.lst:2531 N_GEN 2355 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2532 N_GEN 2356 КОМАНДА 16 31 72250 ПВ
// G72303(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073172250
    emit_word(W_1210, f);
    // --- WORD 1211 @ 072273 ---
// GENERATED/FROM-LST arfa.lst:2533 N_GEN 2357 КОМАНДА 00 011 0000  И     РАБ3
// GENERATED/FROM-LST arfa.lst:2534 N_GEN 2358 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011240700002406
    emit_word(W_1211, f);
    // --- WORD 1212 @ 072274 ---
// GENERATED/FROM-LST arfa.lst:2535 N_GEN 2359 КОМАНДА 00 30 72266  ПБ    G72321
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307226602200000
    emit_word(W_1212, f);
    // === SECTION: ЧЕЙШИФ ===
    // --- WORD 1213 @ 072275 ---
// GENERATED/FROM-LST arfa.lst:2537 N_GEN 2360 КОМАНДА 00 010 0000 ЧЕЙШИФ СЧ
// ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:2538 N_GEN 2361 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100002405
    emit_word(W_1213, f);
    // --- WORD 1214 @ 072276 ---
// GENERATED/FROM-LST arfa.lst:2539 N_GEN 2362 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST arfa.lst:2540 N_GEN 2363 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/N2 R: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001700002407
    emit_word(W_1214, f);
    // --- WORD 1215 @ 072277 ---
// GENERATED/FROM-LST arfa.lst:2541 N_GEN 2364 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST arfa.lst:2542 N_GEN 2365 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001100360061
    emit_word(W_1215, f);
    // --- WORD 1216 @ 072300 ---
// GENERATED/FROM-LST arfa.lst:2543 N_GEN 2366 КОМАНДА 00 015 0000  ИЛИ   РАБ3
// GENERATED/FROM-LST arfa.lst:2544 N_GEN 2367 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240700002407
    emit_word(W_1216, f);
    // --- WORD 1217 @ 072301 ---
// GENERATED/FROM-LST arfa.lst:2545 N_GEN 2368 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST arfa.lst:2546 N_GEN 2369 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360042
    emit_word(W_1217, f);
    // --- WORD 1218 @ 072302 ---
// GENERATED/FROM-LST arfa.lst:2547 N_GEN 2370 КОМАНДА 00 015 0000  ИЛИ   РАБ3
// GENERATED/FROM-LST arfa.lst:2548 N_GEN 2371 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240700002407
    emit_word(W_1218, f);
    // --- WORD 1219 @ 072303 ---
// GENERATED/FROM-LST arfa.lst:2551 N_GEN 2372 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/FROM-LST arfa.lst:2552 N_GEN 2373 КОМАНДА 17 31 72265 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000277172265
    emit_word(W_1219, f);
    // --- WORD 1220 @ 072304 ---
// GENERATED/FROM-LST arfa.lst:2553 N_GEN 2374 КОМАНДА 00 26 72327  ПО    G72362
// GENERATED/FROM-LST arfa.lst:2554 N_GEN 2375 КОМАНДА 14 24 77776 УИА -2(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267232762477776
    emit_word(W_1220, f);
    // --- WORD 1221 @ 072305 ---
// GENERATED/FROM-LST arfa.lst:2555 N_GEN 2376 КОМАНДА 11 24 00030 УИА 24(М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640003002200000
    emit_word(W_1221, f);
    // === SECTION: G72341 ===
    // --- WORD 1222 @ 072306 ---
// GENERATED/FROM-LST arfa.lst:2557 N_GEN 2377 КОМАНДА 00 010 0000 G72341 СЧ
// ШИФРЗТ
// GENERATED/FROM-LST arfa.lst:2558 N_GEN 2378 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100002405
    emit_word(W_1222, f);
    // --- WORD 1223 @ 072307 ---
// GENERATED/FROM-LST arfa.lst:2559 N_GEN 2379 КОМАНДА 15 22 0000 МОДА
// ШИФПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:2560 N_GEN 2380 КОМАНДА 14 010 0002  СЧ    2(М14)
// GENERATED/N2 L: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6620000660100002
    emit_word(W_1223, f);
    // --- WORD 1224 @ 072310 ---
// GENERATED/FROM-LST arfa.lst:2561 N_GEN 2381 КОМАНДА 11 036 0050 СДА
// 64-24(М11)
// GENERATED/FROM-LST arfa.lst:2562 N_GEN 2382 КОМАНДА 17 31 72265 ПВ
// ПРОШИФ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4436005077172265
    emit_word(W_1224, f);
    // === SECTION: G72344 ===
    // --- WORD 1225 @ 072311 ---
// GENERATED/FROM-LST arfa.lst:2563 N_GEN 2383 КОМАНДА 11 25 77750 G72344 СЛИА
// -24(М11)
// GENERATED/FROM-LST arfa.lst:2564 N_GEN 2384 КОМАНДА 00 26 72315  ПО    G72350
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657775002672315
    emit_word(W_1225, f);
    // --- WORD 1226 @ 072312 ---
// GENERATED/FROM-LST arfa.lst:2565 N_GEN 2385 КОМАНДА 11 34 72306 ПИО
// G72341(М11)
// GENERATED/FROM-LST arfa.lst:2566 N_GEN 2386 КОМАНДА 11 24 00030 УИА 24(М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4747230646400030
    emit_word(W_1226, f);
    // --- WORD 1227 @ 072313 ---
// GENERATED/FROM-LST arfa.lst:2567 N_GEN 2387 КОМАНДА 14 37 72306 ЦИКЛ
// G72341(М14)
// GENERATED/FROM-LST arfa.lst:2568 N_GEN 2388 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6377230664100002
    emit_word(W_1227, f);
    // --- WORD 1228 @ 072314 ---
// GENERATED/FROM-LST arfa.lst:2569 N_GEN 2389 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST arfa.lst:2570 N_GEN 2390 КОМАНДА 00 30 72321  ПБ    G72354
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011603072321
    emit_word(W_1228, f);
    // === SECTION: G72350 ===
    // --- WORD 1229 @ 072315 ---
// GENERATED/FROM-LST arfa.lst:2571 N_GEN 2391 КОМАНДА 00 042 0014 G72350 СЧИ
// М14
// GENERATED/FROM-LST arfa.lst:2572 N_GEN 2392 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001400120375
    emit_word(W_1229, f);
    // --- WORD 1230 @ 072316 ---
// GENERATED/FROM-LST arfa.lst:2573 N_GEN 2393 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST arfa.lst:2574 N_GEN 2394 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600400014
    emit_word(W_1230, f);
    // --- WORD 1231 @ 072317 ---
// GENERATED/FROM-LST arfa.lst:2575 N_GEN 2395 КОМАНДА 11 35 72320 ПИНО
// G72353(М11)
// GENERATED/FROM-LST arfa.lst:2576 N_GEN 2396 КОМАНДА 14 25 00002  СЛИА  2(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4757232062500002
    emit_word(W_1231, f);
    // === SECTION: G72353 ===
    // --- WORD 1232 @ 072320 ---
// GENERATED/FROM-LST arfa.lst:2577 N_GEN 2397 КОМАНДА 15 010 0000 G72353 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:2578 N_GEN 2398 КОМАНДА 14 036 0104 СДА 64+4(М14)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000460360104
    emit_word(W_1232, f);
    // === SECTION: G72354 ===
    // --- WORD 1233 @ 072321 ---
// GENERATED/FROM-LST arfa.lst:2579 N_GEN 2399 КОМАНДА 00 011 0000 G72354 И В3
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047502200000
    emit_word(W_1233, f);
    // === SECTION: G72355 ===
    // --- WORD 1234 @ 072322 ---
// GENERATED/FROM-LST arfa.lst:2581 N_GEN 2400 КОМАНДА 00 000 0000 G72355 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2582 N_GEN 2401 КОМАНДА 00 010 0000  СЧ    РАБ3
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400102407
    emit_word(W_1234, f);
    // --- WORD 1235 @ 072323 ---
// GENERATED/FROM-LST arfa.lst:2583 N_GEN 2402 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST arfa.lst:2584 N_GEN 2403 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400011
    emit_word(W_1235, f);
    // --- WORD 1236 @ 072324 ---
// GENERATED/FROM-LST arfa.lst:2585 N_GEN 2404 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST arfa.lst:2586 N_GEN 2405 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400014
    emit_word(W_1236, f);
    // --- WORD 1237 @ 072325 ---
// GENERATED/FROM-LST arfa.lst:2587 N_GEN 2406 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240402200000
    emit_word(W_1237, f);
    // === SECTION: G72361 ===
    // --- WORD 1238 @ 072326 ---
// GENERATED/FROM-LST arfa.lst:2589 N_GEN 2407 КОМАНДА 00 23 0000 G72361 МОД
// РАБ3
// GENERATED/FROM-LST arfa.lst:2590 N_GEN 2408 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240703000000
    emit_word(W_1238, f);
    // === SECTION: G72362 ===
    // --- WORD 1239 @ 072327 ---
// GENERATED/FROM-LST arfa.lst:2591 N_GEN 2409 КОМАНДА 00 010 0000 G72362 СЧ В7
// GENERATED/FROM-LST arfa.lst:2592 N_GEN 2410 КОМАНДА 00 30 72322  ПБ    G72355
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010050003072322
    emit_word(W_1239, f);
    // === SECTION: ХОЗПАР ===
    // --- WORD 1240 @ 072330 ---
// GENERATED/FROM-LST arfa.lst:2593 N_GEN 2411 КОМАНДА 00 22 00000  ХОЗПАР МОДА
// GENERATED/FROM-LST arfa.lst:2594 N_GEN 2412 КОМАНДА 17 31 72275 ПВ
// ЧЕЙШИФ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077172275
    emit_word(W_1240, f);
    // --- WORD 1241 @ 072331 ---
// GENERATED/FROM-LST arfa.lst:2595 N_GEN 2413 КОМАНДА 00 012 0000  НТЖ   В7
// GENERATED/FROM-LST arfa.lst:2596 N_GEN 2414 КОМАНДА 00 27 72470  ПЕ    ПРАНЕТ
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012050002772470
    emit_word(W_1241, f);
    // --- WORD 1242 @ 072332 ---
// GENERATED/FROM-LST arfa.lst:2597 N_GEN 2415 КОМАНДА 00 012 0000  НТЖ   В7
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012050002200000
    emit_word(W_1242, f);
    // === SECTION: G72366 ===
    // --- WORD 1243 @ 072333 ---
// GENERATED/FROM-LST arfa.lst:2599 N_GEN 2416 КОМАНДА 00 26 72470 G72366 ПО
// ПРАНЕТ
// GENERATED/FROM-LST arfa.lst:2600 N_GEN 2417 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267247000002404
    emit_word(W_1243, f);
    // --- WORD 1244 @ 072334 ---
// GENERATED/FROM-LST arfa.lst:2601 N_GEN 2418 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST arfa.lst:2602 N_GEN 2419 КОМАНДА 00 011 0000  И     Е12
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12=000361 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110361
    emit_word(W_1244, f);
    // --- WORD 1245 @ 072335 ---
// GENERATED/FROM-LST arfa.lst:2603 N_GEN 2420 КОМАНДА 00 26 72345  ПО    G72400
// GENERATED/FROM-LST arfa.lst:2604 N_GEN 2421 КОМАНДА 16 24 00014 УИА 12(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267234572400014
    emit_word(W_1245, f);
    // === SECTION: G72371 ===
    // --- WORD 1246 @ 072336 ---
// GENERATED/FROM-LST arfa.lst:2605 N_GEN 2422 КОМАНДА 13 010 0000 G72371 СЧ
// ПАРДЛ(М13)
// GENERATED/FROM-LST arfa.lst:2606 N_GEN 2423 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000370360100
    emit_word(W_1246, f);
    // --- WORD 1247 @ 072337 ---
// GENERATED/FROM-LST arfa.lst:2607 N_GEN 2424 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/FROM-LST arfa.lst:2608 N_GEN 2425 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/N2 L: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011041642600000
    emit_word(W_1247, f);
    // --- WORD 1248 @ 072340 ---
// GENERATED/FROM-LST arfa.lst:2609 N_GEN 2426 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/FROM-LST arfa.lst:2610 N_GEN 2427 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/N2 R: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412204700110416
    emit_word(W_1248, f);
    // --- WORD 1249 @ 072341 ---
// GENERATED/FROM-LST arfa.lst:2611 N_GEN 2428 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/FROM-LST arfa.lst:2612 N_GEN 2429 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4260000034102047
    emit_word(W_1249, f);
    // --- WORD 1250 @ 072342 ---
// GENERATED/FROM-LST arfa.lst:2613 N_GEN 2430 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/FROM-LST arfa.lst:2616 N_GEN 2431 КОМАНДА 15 24 00031 УИА 25(М15)
// GENERATED/N2 L: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011041666400031
    emit_word(W_1250, f);
    // --- WORD 1251 @ 072343 ---
// GENERATED/FROM-LST arfa.lst:2617 N_GEN 2432 КОМАНДА 00 26 70071  ПО    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267007102200000
    emit_word(W_1251, f);
    // === SECTION: НПАРОЛ ===
    // --- WORD 1252 @ 072344 ---
// GENERATED/FROM-LST arfa.lst:2619 N_GEN 2433 КОМАНДА 15 24 40061 НПАРОЛ УИА
// ’40061’(М15)
// GENERATED/FROM-LST arfa.lst:2620 N_GEN 2434 КОМАНДА 00 30 70100  ПБ    ОШЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6644006103070100
    emit_word(W_1252, f);
    // === SECTION: G72400 ===
    // --- WORD 1253 @ 072345 ---
// GENERATED/FROM-LST arfa.lst:2621 N_GEN 2435 КОМАНДА 00 010 0000 G72400 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:2622 N_GEN 2436 КОМАНДА 00 011 0000  И     Е2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400110373
    emit_word(W_1253, f);
    // --- WORD 1254 @ 072346 ---
// GENERATED/FROM-LST arfa.lst:2623 N_GEN 2437 КОМАНДА 00 26 72470  ПО    ПРАНЕТ
// GENERATED/FROM-LST arfa.lst:2624 N_GEN 2438 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267247072400000
    emit_word(W_1254, f);
    // --- WORD 1255 @ 072347 ---
// GENERATED/FROM-LST arfa.lst:2625 N_GEN 2439 КОМАНДА 00 30 72336  ПБ    G72371
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307233602200000
    emit_word(W_1255, f);
    // === SECTION: ПРАПАР ===
    // --- WORD 1256 @ 072350 ---
// GENERATED/FROM-LST arfa.lst:2627 N_GEN 2440 КОМАНДА 17 24 72333 ПРАПАР УИА
// G72366(М17)
// GENERATED/FROM-LST arfa.lst:2628 N_GEN 2441 КОМАНДА 00 30 72275  ПБ    ЧЕЙШИФ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647233303072275
    emit_word(W_1256, f);
    // === SECTION: ДАЙКПР ===
    // --- WORD 1257 @ 072351 ---
// GENERATED/FROM-LST arfa.lst:2629 N_GEN 2442 КОМАНДА 00 000 0000 ДАЙКПР ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2630 N_GEN 2443 КОМАНДА 15 25 0000 СЛИА
// ЕNDПР+1(М15)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕNDПР=000001 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240466500002
    emit_word(W_1257, f);
    // === SECTION: G72405 ===
    // --- WORD 1258 @ 072352 ---
// GENERATED/FROM-LST arfa.lst:2631 N_GEN 2444 КОМАНДА 15 010 0000 G72405 СЧ
// ЗГЛПР(М15)
// GENERATED/FROM-LST arfa.lst:2632 N_GEN 2445 КОМАНДА 00 26 72357  ПО    G72412
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000002672357
    emit_word(W_1258, f);
    // --- WORD 1259 @ 072353 ---
// GENERATED/FROM-LST arfa.lst:2633 N_GEN 2446 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST arfa.lst:2634 N_GEN 2447 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240400110400
    emit_word(W_1259, f);
    // --- WORD 1260 @ 072354 ---
// GENERATED/FROM-LST arfa.lst:2635 N_GEN 2448 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST arfa.lst:2636 N_GEN 2449 КОМАНДА 15 23 0000 МОД ЗГЛПР(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7660000066300000
    emit_word(W_1260, f);
    // --- WORD 1261 @ 072355 ---
// GENERATED/FROM-LST arfa.lst:2637 N_GEN 2450 КОМАНДА 15 25 00000  СЛИА  (М15)
// GENERATED/FROM-LST arfa.lst:2638 N_GEN 2451 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000000420015
    emit_word(W_1261, f);
    // --- WORD 1262 @ 072356 ---
// GENERATED/FROM-LST arfa.lst:2639 N_GEN 2452 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:2640 N_GEN 2453 КОМАНДА 00 27 72352  ПЕ    G72405
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502772352
    emit_word(W_1262, f);
    // === SECTION: G72412 ===
    // --- WORD 1263 @ 072357 ---
// GENERATED/FROM-LST arfa.lst:2641 N_GEN 2454 КОМАНДА 15 24 00000 G72412 УИА
// (М15)
// GENERATED/FROM-LST arfa.lst:2642 N_GEN 2455 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000077000000
    emit_word(W_1263, f);
    // === SECTION: ЗАПСЕГ ===
    // --- WORD 1264 @ 072360 ---
// GENERATED/FROM-LST arfa.lst:2643 N_GEN 2456 КОМАНДА 05 036 0100 ЗАПСЕГ СДА
// 64(М5)
// GENERATED/FROM-LST arfa.lst:2644 N_GEN 2457 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2436010000002404
    emit_word(W_1264, f);
    // --- WORD 1265 @ 072361 ---
// GENERATED/FROM-LST arfa.lst:2645 N_GEN 2458 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST arfa.lst:2646 N_GEN 2459 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043024360100
    emit_word(W_1265, f);
    // --- WORD 1266 @ 072362 ---
// GENERATED/FROM-LST arfa.lst:2647 N_GEN 2460 КОМАНДА 04 011 0000  И     (М4)
// GENERATED/FROM-LST arfa.lst:2648 N_GEN 2461 КОМАНДА 04 012 0000  НТЖ   (М4)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2011000020120000
    emit_word(W_1266, f);
    // --- WORD 1267 @ 072363 ---
// GENERATED/FROM-LST arfa.lst:2649 N_GEN 2462 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:2650 N_GEN 2463 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240420000000
    emit_word(W_1267, f);
    // --- WORD 1268 @ 072364 ---
// GENERATED/FROM-LST arfa.lst:2651 N_GEN 2464 КОМАНДА 05 25 00030  СЛИА  24(М5)
// GENERATED/FROM-LST arfa.lst:2652 N_GEN 2465 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650003076200000
    emit_word(W_1268, f);
    // --- WORD 1269 @ 072365 ---
// GENERATED/FROM-LST arfa.lst:2653 N_GEN 2466 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST arfa.lst:2654 N_GEN 2467 КОМАНДА 05 24 77750 УИА -24(М5)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2740000026477750
    emit_word(W_1269, f);
    // --- WORD 1270 @ 072366 ---
// GENERATED/FROM-LST arfa.lst:2655 N_GEN 2468 КОМАНДА 00 30 72373  ПБ    G72426
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307237302200000
    emit_word(W_1270, f);
    // === SECTION: ДАЙСЕГ ===
    // --- WORD 1271 @ 072367 ---
// GENERATED/FROM-LST arfa.lst:2657 N_GEN 2469 КОМАНДА 04 010 0000 ДАЙСЕГ СЧ
// (М4)
// GENERATED/FROM-LST arfa.lst:2658 N_GEN 2470 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000024360100
    emit_word(W_1271, f);
    // --- WORD 1272 @ 072370 ---
// GENERATED/FROM-LST arfa.lst:2659 N_GEN 2471 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST arfa.lst:2660 N_GEN 2472 КОМАНДА 05 25 77750 СЛИА -24(М5)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043026577750
    emit_word(W_1272, f);
    // --- WORD 1273 @ 072371 ---
// GENERATED/FROM-LST arfa.lst:2661 N_GEN 2473 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST arfa.lst:2662 N_GEN 2474 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000027400000
    emit_word(W_1273, f);
    // --- WORD 1274 @ 072372 ---
// GENERATED/FROM-LST arfa.lst:2663 N_GEN 2475 КОМАНДА 05 24 00030  УИА   24(М5)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003002200000
    emit_word(W_1274, f);
    // === SECTION: G72426 ===
    // --- WORD 1275 @ 072373 ---
// GENERATED/FROM-LST arfa.lst:2665 N_GEN 2476 КОМАНДА 17 22 00000 G72426 МОДА
// (М17)
// GENERATED/FROM-LST arfa.lst:2666 N_GEN 2477 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000023700000
    emit_word(W_1275, f);
    // --- WORD 1276 @ 072374 ---
// GENERATED/FROM-LST arfa.lst:2667 N_GEN 2478 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:2668 N_GEN 2479 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1276, f);
    // --- WORD 1277 @ 072375 ---
// GENERATED/FROM-LST arfa.lst:2669 N_GEN 2480 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:2670 N_GEN 2481 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_1277, f);
    // === SECTION: ДАЙБЮД ===
    // --- WORD 1278 @ 072376 ---
// GENERATED/FROM-LST arfa.lst:2671 N_GEN 2482 КОМАНДА 14 24 70535 ДАЙБЮД УИА
// ОБММД(М14)
// GENERATED/FROM-LST arfa.lst:2672 N_GEN 2483 КОМАНДА 00 30 72402  ПБ    G72435
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247053503072402
    emit_word(W_1278, f);
    // === SECTION: ДАЙБПО ===
    // --- WORD 1279 @ 072377 ---
// GENERATED/FROM-LST arfa.lst:2673 N_GEN 2484 КОМАНДА 00 036 0050 ДАЙБПО СДА
// 64-24
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005002200000
    emit_word(W_1279, f);
    // === SECTION: ДАЙБО ===
    // --- WORD 1280 @ 072400 ---
// GENERATED/FROM-LST arfa.lst:2675 N_GEN 2485 КОМАНДА 14 24 70532 ДАЙБО УИА
// ОБМАН(М14)
// GENERATED/FROM-LST arfa.lst:2676 N_GEN 2486 КОМАНДА 00 30 72402  ПБ    G72435
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247053203072402
    emit_word(W_1280, f);
    // === SECTION: ДАЙБЮП ===
    // --- WORD 1281 @ 072401 ---
// GENERATED/FROM-LST arfa.lst:2677 N_GEN 2487 КОМАНДА 14 24 70535 ДАЙБЮП УИА
// ОБММД(М14)
// GENERATED/FROM-LST arfa.lst:2678 N_GEN 2488 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247053500360050
    emit_word(W_1281, f);
    // === SECTION: G72435 ===
    // --- WORD 1282 @ 072402 ---
// GENERATED/FROM-LST arfa.lst:2681 N_GEN 2489 КОМАНДА 00 000 0000 G72435 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2682 N_GEN 2490 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400210606
    emit_word(W_1282, f);
    // --- WORD 1283 @ 072403 ---
// GENERATED/FROM-LST arfa.lst:2683 N_GEN 2491 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:2684 N_GEN 2492 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102404
    emit_word(W_1283, f);
    // --- WORD 1284 @ 072404 ---
// GENERATED/FROM-LST arfa.lst:2685 N_GEN 2493 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST arfa.lst:2686 N_GEN 2494 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110467
    emit_word(W_1284, f);
    // --- WORD 1285 @ 072405 ---
// GENERATED/FROM-LST arfa.lst:2687 N_GEN 2495 КОМАНДА 00 017 0000  УМН   ЧLБЮД
// GENERATED/FROM-LST arfa.lst:2688 N_GEN 2496 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +КОМАР/ЧLБЮД=001131 +extra 70000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017113100310100
    emit_word(W_1285, f);
    // --- WORD 1286 @ 072406 ---
// GENERATED/FROM-LST arfa.lst:2689 N_GEN 2497 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST arfa.lst:2690 N_GEN 2498 КОМАНДА 15 25 0000 СЛИА БЮДН(М15)
// GENERATED/N2 R: +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001566500004
    emit_word(W_1286, f);
    // --- WORD 1287 @ 072407 ---
// GENERATED/FROM-LST arfa.lst:2691 N_GEN 2499 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:2692 N_GEN 2500 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500150612
    emit_word(W_1287, f);
    // --- WORD 1288 @ 072410 ---
// GENERATED/FROM-LST arfa.lst:2693 N_GEN 2501 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST arfa.lst:2694 N_GEN 2502 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000063100000
    emit_word(W_1288, f);
    // --- WORD 1289 @ 072411 ---
// GENERATED/FROM-LST arfa.lst:2695 N_GEN 2503 КОМАНДА 16 045 0015 СЛИ М15(М16)
// GENERATED/FROM-LST arfa.lst:2696 N_GEN 2504 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7045001557000000
    emit_word(W_1289, f);
    // === SECTION: ГДЕБЮД ===
    // --- WORD 1290 @ 072412 ---
// GENERATED/FROM-LST arfa.lst:2697 N_GEN 2505 КОМАНДА 07 000 0000 ГДЕБЮД ЗП
// РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2698 N_GEN 2506 КОМАНДА 00 010 0000  СЧ    БЮД1
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/БЮД1=001130 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217700101130
    emit_word(W_1290, f);
    // --- WORD 1291 @ 072413 ---
// GENERATED/FROM-LST arfa.lst:2699 N_GEN 2507 КОМАНДА 00 30 72416  ПБ    G72451
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307241602200000
    emit_word(W_1291, f);
    // === SECTION: G72447 ===
    // --- WORD 1292 @ 072414 ---
// GENERATED/FROM-LST arfa.lst:2701 N_GEN 2508 КОМАНДА 00 000 0000 G72447 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2702 N_GEN 2509 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434102225
    emit_word(W_1292, f);
    // --- WORD 1293 @ 072415 ---
// GENERATED/FROM-LST arfa.lst:2703 N_GEN 2510 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST arfa.lst:2704 N_GEN 2511 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043000152404
    emit_word(W_1293, f);
    // === SECTION: G72451 ===
    // --- WORD 1294 @ 072416 ---
// GENERATED/FROM-LST arfa.lst:2705 N_GEN 2512 КОМАНДА 07 000 0000 G72451 ЗП
// РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:2706 N_GEN 2513 КОМАНДА 13 31 72400 ПВ ДАЙБО(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222557172400
    emit_word(W_1294, f);
    // --- WORD 1295 @ 072417 ---
// GENERATED/FROM-LST arfa.lst:2707 N_GEN 2514 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2708 N_GEN 2515 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700002405
    emit_word(W_1295, f);
    // --- WORD 1296 @ 072420 ---
// GENERATED/FROM-LST arfa.lst:2709 N_GEN 2516 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST arfa.lst:2710 N_GEN 2517 КОМАНДА 17 31 72265 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000077172265
    emit_word(W_1296, f);
    // --- WORD 1297 @ 072421 ---
// GENERATED/FROM-LST arfa.lst:2711 N_GEN 2518 КОМАНДА 00 26 72424  ПО    G72457
// GENERATED/FROM-LST arfa.lst:2712 N_GEN 2519 КОМАНДА 15 010 0000 СЧ ГОРБЮ(М15)
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267242464100003
    emit_word(W_1297, f);
    // --- WORD 1298 @ 072422 ---
// GENERATED/FROM-LST arfa.lst:2713 N_GEN 2520 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST arfa.lst:2714 N_GEN 2521 КОМАНДА 00 27 72414  ПЕ    G72447
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002772414
    emit_word(W_1298, f);
    // --- WORD 1299 @ 072423 ---
// GENERATED/FROM-LST arfa.lst:2715 N_GEN 2522 КОМАНДА 00 010 0000  СЧ    Е48П25
// GENERATED/FROM-LST arfa.lst:2716 N_GEN 2523 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010040053000000
    emit_word(W_1299, f);
    // === SECTION: G72457 ===
    // --- WORD 1300 @ 072424 ---
// GENERATED/FROM-LST arfa.lst:2717 N_GEN 2524 КОМАНДА 07 010 0000 G72457 СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:2718 N_GEN 2525 КОМАНДА 15 012 0000 НТЖ ШИБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217764120000
    emit_word(W_1300, f);
    // --- WORD 1301 @ 072425 ---
// GENERATED/FROM-LST arfa.lst:2719 N_GEN 2526 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST arfa.lst:2720 N_GEN 2527 КОМАНДА 00 26 72434  ПО    G72467
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002672434
    emit_word(W_1301, f);
    // --- WORD 1302 @ 072426 ---
// GENERATED/FROM-LST arfa.lst:2721 N_GEN 2528 КОМАНДА 15 010 0000 СЧ ВЕРБЮ(М15)
// GENERATED/FROM-LST arfa.lst:2722 N_GEN 2529 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200110400
    emit_word(W_1302, f);
    // --- WORD 1303 @ 072427 ---
// GENERATED/FROM-LST arfa.lst:2723 N_GEN 2530 КОМАНДА 00 26 72433  ПО    G72466
// GENERATED/FROM-LST arfa.lst:2724 N_GEN 2531 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267243334102225
    emit_word(W_1303, f);
    // --- WORD 1304 @ 072430 ---
// GENERATED/FROM-LST arfa.lst:2725 N_GEN 2532 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST arfa.lst:2726 N_GEN 2533 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013034002225
    emit_word(W_1304, f);
    // --- WORD 1305 @ 072431 ---
// GENERATED/FROM-LST arfa.lst:2727 N_GEN 2534 КОМАНДА 15 010 0000 СЧ ВЕРБЮ(М15)
// GENERATED/FROM-LST arfa.lst:2728 N_GEN 2535 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200110400
    emit_word(W_1305, f);
    // --- WORD 1306 @ 072432 ---
// GENERATED/FROM-LST arfa.lst:2729 N_GEN 2536 КОМАНДА 07 015 0000 ИЛИ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:2730 N_GEN 2537 КОМАНДА 00 30 72416  ПБ    G72451
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415222503072416
    emit_word(W_1306, f);
    // === SECTION: G72466 ===
    // --- WORD 1307 @ 072433 ---
// GENERATED/FROM-LST arfa.lst:2731 N_GEN 2538 КОМАНДА 16 24 00000 G72466 УИА
// (М16)
// GENERATED/FROM-LST arfa.lst:2732 N_GEN 2539 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000053000000
    emit_word(W_1307, f);
    // === SECTION: G72467 ===
    // --- WORD 1308 @ 072434 ---
// GENERATED/FROM-LST arfa.lst:2733 N_GEN 2540 КОМАНДА 16 24 00001 G72467 УИА
// 1(М16)
// GENERATED/FROM-LST arfa.lst:2734 N_GEN 2541 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000153000000
    emit_word(W_1308, f);
    // === SECTION: ДАЙРЕС ===
    // --- WORD 1309 @ 072435 ---
// GENERATED/FROM-LST arfa.lst:2735 N_GEN 2542 КОМАНДА 00 042 0001 ДАЙРЕС СЧИ М1
// GENERATED/FROM-LST arfa.lst:2736 N_GEN 2543 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360102
    emit_word(W_1309, f);
    // --- WORD 1310 @ 072436 ---
// GENERATED/FROM-LST arfa.lst:2737 N_GEN 2544 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:2738 N_GEN 2545 КОМАНДА 00 23  0000  МОД   РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240402302404
    emit_word(W_1310, f);
    // --- WORD 1311 @ 072437 ---
// GENERATED/FROM-LST arfa.lst:2739 N_GEN 2546 КОМАНДА 00 010 0000  СЧ    Е24
// GENERATED/FROM-LST arfa.lst:2740 N_GEN 2547 КОМАНДА 15 011 0000 И ШИБЮ(М15)
// GENERATED/N2 L: +КОМАР/Е24=000345 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010034564110000
    emit_word(W_1311, f);
    // --- WORD 1312 @ 072440 ---
// GENERATED/FROM-LST arfa.lst:2741 N_GEN 2548 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660000002200000
    emit_word(W_1312, f);
    // === SECTION: ДАЙВИД ===
    // --- WORD 1313 @ 072441 ---
// GENERATED/FROM-LST arfa.lst:2743 N_GEN 2549 КОМАНДА 00 042 0001 ДАЙВИД СЧИ М1
// GENERATED/FROM-LST arfa.lst:2746 N_GEN 2550 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100110475
    emit_word(W_1313, f);
    // --- WORD 1314 @ 072442 ---
// GENERATED/FROM-LST arfa.lst:2747 N_GEN 2551 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:2748 N_GEN 2552 КОМАНДА 00 23  0000  МОД   РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240402302404
    emit_word(W_1314, f);
    // --- WORD 1315 @ 072443 ---
// GENERATED/FROM-LST arfa.lst:2749 N_GEN 2553 КОМАНДА 15 010 0000 СЧ КБЮД(М15)
// GENERATED/FROM-LST arfa.lst:2750 N_GEN 2554 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110430
    emit_word(W_1315, f);
    // --- WORD 1316 @ 072444 ---
// GENERATED/FROM-LST arfa.lst:2751 N_GEN 2555 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/FROM-LST arfa.lst:2752 N_GEN 2556 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015031577000000
    emit_word(W_1316, f);
    // === SECTION: ТИПТИП ===
    // --- WORD 1317 @ 072445 ---
// GENERATED/FROM-LST arfa.lst:2753 N_GEN 2557 КОМАНДА 00 000 0000 ТИПТИП ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2754 N_GEN 2558 КОМАНДА 16 35 72454 ПИНО
// G72507(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240473572454
    emit_word(W_1317, f);
    // --- WORD 1318 @ 072446 ---
// GENERATED/FROM-LST arfa.lst:2755 N_GEN 2559 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST arfa.lst:2756 N_GEN 2560 КОМАНДА 00 015 0000  ИЛИ   Е1
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011050000150374
    emit_word(W_1318, f);
    // --- WORD 1319 @ 072447 ---
// GENERATED/FROM-LST arfa.lst:2757 N_GEN 2561 КОМАНДА 00 023 0000  НЕД   В16
// GENERATED/FROM-LST arfa.lst:2758 N_GEN 2562 КОМАНДА 00 012 0000  НТЖ   Е6П1
// GENERATED/N2 L: +КОМАР/В16=000502 +extra 30000
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023050200120472
    emit_word(W_1319, f);
    // === SECTION: G72503 ===
    // --- WORD 1320 @ 072450 ---
// GENERATED/FROM-LST arfa.lst:2759 N_GEN 2563 КОМАНДА 00 000 0000 G72503 ЗП
// РАБ1
// GENERATED/FROM-LST arfa.lst:2760 N_GEN 2564 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102404
    emit_word(W_1320, f);
    // --- WORD 1321 @ 072451 ---
// GENERATED/FROM-LST arfa.lst:2761 N_GEN 2565 КОМАНДА 00 015 0000  ИЛИ   В7
// GENERATED/FROM-LST arfa.lst:2762 N_GEN 2566 КОМАНДА 00 012 0000  НТЖ   В7
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 50000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015050000120500
    emit_word(W_1321, f);
    // --- WORD 1322 @ 072452 ---
// GENERATED/FROM-LST arfa.lst:2763 N_GEN 2567 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST arfa.lst:2764 N_GEN 2568 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100152405
    emit_word(W_1322, f);
    // --- WORD 1323 @ 072453 ---
// GENERATED/FROM-LST arfa.lst:2765 N_GEN 2569 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_1323, f);
    // === SECTION: G72507 ===
    // --- WORD 1324 @ 072454 ---
// GENERATED/FROM-LST arfa.lst:2767 N_GEN 2570 КОМАНДА 00 010 0000 G72507 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:2768 N_GEN 2571 КОМАНДА 00 011 0000  И     Е1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400110374
    emit_word(W_1324, f);
    // --- WORD 1325 @ 072455 ---
// GENERATED/FROM-LST arfa.lst:2769 N_GEN 2572 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST arfa.lst:2770 N_GEN 2573 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7660000000100373
    emit_word(W_1325, f);
    // --- WORD 1326 @ 072456 ---
// GENERATED/FROM-LST arfa.lst:2771 N_GEN 2574 КОМАНДА 00 30 72450  ПБ    G72503
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307245002200000
    emit_word(W_1326, f);
    // === SECTION: ЗАПРЕС ===
    // --- WORD 1327 @ 072457 ---
// GENERATED/FROM-LST arfa.lst:2773 N_GEN 2575 КОМАНДА 00 000 0000 ЗАПРЕС ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2774 N_GEN 2576 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420001
    emit_word(W_1327, f);
    // --- WORD 1328 @ 072460 ---
// GENERATED/FROM-LST arfa.lst:2775 N_GEN 2577 КОМАНДА 00 011 0000  И     В3
// GENERATED/FROM-LST arfa.lst:2776 N_GEN 2578 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047500400016
    emit_word(W_1328, f);
    // --- WORD 1329 @ 072461 ---
// GENERATED/FROM-LST arfa.lst:2777 N_GEN 2579 КОМАНДА 15 045 0016 СЛИ М16(М15)
// GENERATED/FROM-LST arfa.lst:2778 N_GEN 2580 КОМАНДА 16 010 0000 СЧ КБЮД(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6445001670100000
    emit_word(W_1329, f);
    // --- WORD 1330 @ 072462 ---
// GENERATED/FROM-LST arfa.lst:2779 N_GEN 2581 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST arfa.lst:2780 N_GEN 2582 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040000152404
    emit_word(W_1330, f);
    // --- WORD 1331 @ 072463 ---
// GENERATED/FROM-LST arfa.lst:2781 N_GEN 2583 КОМАНДА 16 000 0000 ЗП КБЮД(М16)
// GENERATED/FROM-LST arfa.lst:2782 N_GEN 2584 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000034102225
    emit_word(W_1331, f);
    // --- WORD 1332 @ 072464 ---
// GENERATED/FROM-LST arfa.lst:2783 N_GEN 2585 КОМАНДА 00 30 70616  ПБ    ЗАПОСВ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307061602200000
    emit_word(W_1332, f);
    // === SECTION: АДМОБЛ ===
    // --- WORD 1333 @ 072465 ---
// GENERATED/FROM-LST arfa.lst:2785 N_GEN 2586 КОМАНДА 13 010 0000 АДМОБЛ СЧ
// БОББЮД(М13)
// GENERATED/FROM-LST arfa.lst:2786 N_GEN 2587 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000500002405
    emit_word(W_1333, f);
    // --- WORD 1334 @ 072466 ---
// GENERATED/FROM-LST arfa.lst:2787 N_GEN 2588 КОМАНДА 00 010 0000  СЧ    АДМИНТ
// GENERATED/FROM-LST arfa.lst:2788 N_GEN 2589 КОМАНДА 17 31 72265 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204277172265
    emit_word(W_1334, f);
    // --- WORD 1335 @ 072467 ---
// GENERATED/FROM-LST arfa.lst:2789 N_GEN 2590 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000002200000
    emit_word(W_1335, f);
    // === SECTION: ПРАНЕТ ===
    // --- WORD 1336 @ 072470 ---
// GENERATED/FROM-LST arfa.lst:2791 N_GEN 2591 КОМАНДА 15 24 00023 ПРАНЕТ УИА
// 19(М15)
// GENERATED/FROM-LST arfa.lst:2792 N_GEN 2592 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640002303070071
    emit_word(W_1336, f);
    // === SECTION: БЮДНЕТ ===
    // --- WORD 1337 @ 072471 ---
// GENERATED/FROM-LST arfa.lst:2793 N_GEN 2593 КОМАНДА 15 24 00007 БЮДНЕТ УИА
// 7(М15)
// GENERATED/FROM-LST arfa.lst:2794 N_GEN 2594 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000703070071
    emit_word(W_1337, f);
    // === SECTION: НЕТЗОН ===
    // --- WORD 1338 @ 072472 ---
// GENERATED/FROM-LST arfa.lst:2795 N_GEN 2595 КОМАНДА 15 24 00021 НЕТЗОН УИА
// 17(М15)
// GENERATED/FROM-LST arfa.lst:2796 N_GEN 2596 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640002103070071
    emit_word(W_1338, f);
    // === SECTION: ОШГРУ ===
    // --- WORD 1339 @ 072473 ---
// GENERATED/FROM-LST arfa.lst:2797 N_GEN 2597 КОМАНДА 15 24 00025 ОШГРУ УИА
// 21(М15)
// GENERATED/FROM-LST arfa.lst:2798 N_GEN 2598 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640002503070071
    emit_word(W_1339, f);
    // === SECTION: ОШВИДА ===
    // --- WORD 1340 @ 072474 ---
// GENERATED/FROM-LST arfa.lst:2799 N_GEN 2599 КОМАНДА 15 24 00027 ОШВИДА УИА
// 23(М15)
// GENERATED/FROM-LST arfa.lst:2800 N_GEN 2600 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640002703070071
    emit_word(W_1340, f);
    // === SECTION: ЧТИМЯ ===
    // --- WORD 1341 @ 072475 ---
// GENERATED/FROM-LST arfa.lst:2801 N_GEN 2601 КОМАНДА 07 010 0000 ЧТИМЯ СЧ
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST arfa.lst:2802 N_GEN 2602 КОМАНДА 00 011 0000  И     В60
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/В60=000505 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410077700110505
    emit_word(W_1341, f);
    // --- WORD 1342 @ 072476 ---
// GENERATED/FROM-LST arfa.lst:2803 N_GEN 2603 КОМАНДА 00 012 0000  НТЖ   В60
// GENERATED/FROM-LST arfa.lst:2804 N_GEN 2604 КОМАНДА 00 26 72501  ПО    G72534
// GENERATED/N2 L: +КОМАР/В60=000505 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012050502672501
    emit_word(W_1342, f);
    // --- WORD 1343 @ 072477 ---
// GENERATED/FROM-LST arfa.lst:2805 N_GEN 2605 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST arfa.lst:2806 N_GEN 2606 КОМАНДА 00 011 0000  И     Е4
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е4=000371 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110371
    emit_word(W_1343, f);
    // --- WORD 1344 @ 072500 ---
// GENERATED/FROM-LST arfa.lst:2807 N_GEN 2607 КОМАНДА 00 26 72504  ПО    ЧТИМЯП
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267250402200000
    emit_word(W_1344, f);
    // === SECTION: G72534 ===
    // --- WORD 1345 @ 072501 ---
// GENERATED/FROM-LST arfa.lst:2811 N_GEN 2608 КОМАНДА 01 010 0000 G72534 СЧ
// (М1)
// GENERATED/FROM-LST arfa.lst:2812 N_GEN 2609 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000034002253
    emit_word(W_1345, f);
    // --- WORD 1346 @ 072502 ---
// GENERATED/FROM-LST arfa.lst:2813 N_GEN 2610 КОМАНДА 01 010 0001  СЧ    1(М1)
// GENERATED/FROM-LST arfa.lst:2814 N_GEN 2611 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000134002301
    emit_word(W_1346, f);
    // --- WORD 1347 @ 072503 ---
// GENERATED/FROM-LST arfa.lst:2815 N_GEN 2612 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_1347, f);
    // === SECTION: ЧТИМЯП ===
    // --- WORD 1348 @ 072504 ---
// GENERATED/FROM-LST arfa.lst:2817 N_GEN 2613 КОМАНДА 07 010 0000 ЧТИМЯП СЧ
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST arfa.lst:2818 N_GEN 2614 КОМАНДА 00 011 0000  И     В60
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/В60=000505 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410077700110505
    emit_word(W_1348, f);
    // --- WORD 1349 @ 072505 ---
// GENERATED/FROM-LST arfa.lst:2819 N_GEN 2615 КОМАНДА 00 012 0000  НТЖ   В60
// GENERATED/FROM-LST arfa.lst:2820 N_GEN 2616 КОМАНДА 00 26 72501  ПО    G72534
// GENERATED/N2 L: +КОМАР/В60=000505 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012050502672501
    emit_word(W_1349, f);
    // === SECTION: .L5 ===
    // --- WORD 1350 @ 072506 ---
// GENERATED/FROM-LST arfa.lst:2823 N_GEN 2619 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031502200000
    emit_word(W_1350, f);
    // === SECTION: G72543 ===
    // --- WORD 1351 @ 072507 ---
// GENERATED/FROM-LST arfa.lst:2825 N_GEN 2620 КОМАНДА 00 000 0000 G72543 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2826 N_GEN 2621 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420017
    emit_word(W_1351, f);
    // --- WORD 1352 @ 072510 ---
// GENERATED/FROM-LST arfa.lst:2827 N_GEN 2622 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:2828 N_GEN 2623 КОМАНДА 07 22 0000 МОДА ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240536202253
    emit_word(W_1352, f);
    // --- WORD 1353 @ 072511 ---
// GENERATED/FROM-LST arfa.lst:2829 N_GEN 2624 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST arfa.lst:2830 N_GEN 2625 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000000420016
    emit_word(W_1353, f);
    // --- WORD 1354 @ 072512 ---
// GENERATED/FROM-LST arfa.lst:2831 N_GEN 2626 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST arfa.lst:2832 N_GEN 2627 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006100152404
    emit_word(W_1354, f);
    // --- WORD 1355 @ 072513 ---
// GENERATED/FROM-LST arfa.lst:2833 N_GEN 2628 КОМАНДА 00 015 0000  ИЛИ   Е31
// GENERATED/FROM-LST arfa.lst:2834 N_GEN 2629 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е31=000336 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033600002404
    emit_word(W_1355, f);
    // --- WORD 1356 @ 072514 ---
// GENERATED/FROM-LST arfa.lst:2835 N_GEN 2630 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST arfa.lst:2836 N_GEN 2631 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100152404
    emit_word(W_1356, f);
    // === SECTION: G72551 ===
    // --- WORD 1357 @ 072515 ---
// GENERATED/FROM-LST arfa.lst:2837 N_GEN 2632 КОМАНДА 00 000 0000 G72551 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2838 N_GEN 2633 КОМАНДА 07 044 0017 УИИ М17(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434440017
    emit_word(W_1357, f);
    // --- WORD 1358 @ 072516 ---
// GENERATED/FROM-LST arfa.lst:2839 N_GEN 2634 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST arfa.lst:2840 N_GEN 2635 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077736400000
    emit_word(W_1358, f);
    // --- WORD 1359 @ 072517 ---
// GENERATED/FROM-LST arfa.lst:2841 N_GEN 2636 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:2842 N_GEN 2637 КОМАНДА 00 062 0104  Э62   ’104’
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620104
    emit_word(W_1359, f);
    // --- WORD 1360 @ 072520 ---
// GENERATED/FROM-LST arfa.lst:2843 N_GEN 2638 КОМАНДА 17 044 0007 УИИ М7(М17)
// GENERATED/FROM-LST arfa.lst:2844 N_GEN 2639 КОМАНДА 00 012 0000  НТЖ   Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7444000700120456
    emit_word(W_1360, f);
    // --- WORD 1361 @ 072521 ---
// GENERATED/FROM-LST arfa.lst:2845 N_GEN 2640 КОМАНДА 00 26 72530  ПО    G72564
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267253002200000
    emit_word(W_1361, f);
    // === SECTION: ПРООТВ ===
    // --- WORD 1362 @ 072522 ---
// GENERATED/FROM-LST arfa.lst:2847 N_GEN 2641 КОМАНДА 00 012 0000 ПРООТВ НТЖ
// Е15П1
// GENERATED/FROM-LST arfa.lst:2848 N_GEN 2642 КОМАНДА 15 24 00071 УИА 57(М15)
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012045666400071
    emit_word(W_1362, f);
    // --- WORD 1363 @ 072523 ---
// GENERATED/FROM-LST arfa.lst:2849 N_GEN 2643 КОМАНДА 00 012 0000  НТЖ   Е3
// GENERATED/FROM-LST arfa.lst:2850 N_GEN 2644 КОМАНДА 00 26 70100  ПО    ОШЗАД
// GENERATED/N2 L: +КОМАР/Е3=000372 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037202670100
    emit_word(W_1363, f);
    // --- WORD 1364 @ 072524 ---
// GENERATED/FROM-LST arfa.lst:2851 N_GEN 2645 КОМАНДА 15 24 00033 УИА 27(М15)
// GENERATED/FROM-LST arfa.lst:2852 N_GEN 2646 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640003300360120
    emit_word(W_1364, f);
    // --- WORD 1365 @ 072525 ---
// GENERATED/FROM-LST arfa.lst:2853 N_GEN 2647 КОМАНДА 00 27 70071  ПЕ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277007102200000
    emit_word(W_1365, f);
    // === SECTION: G72562 ===
    // --- WORD 1366 @ 072526 ---
// GENERATED/FROM-LST arfa.lst:2855 N_GEN 2648 КОМАНДА 00 000 0000 G72562 ЗП Х
// GENERATED/FROM-LST arfa.lst:2856 N_GEN 2649 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1366, f);
    // --- WORD 1367 @ 072527 ---
// GENERATED/FROM-LST arfa.lst:2857 N_GEN 2650 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:2858 N_GEN 2651 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_1367, f);
    // === SECTION: G72564 ===
    // --- WORD 1368 @ 072530 ---
// GENERATED/FROM-LST arfa.lst:2859 N_GEN 2652 КОМАНДА 00 010 0000 G72564 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:2860 N_GEN 2653 КОМАНДА 00 013 0000  СЛЦ   КОНСТЧ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/КОНСТЧ=000604 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400130604
    emit_word(W_1368, f);
    // --- WORD 1369 @ 072531 ---
// GENERATED/FROM-LST arfa.lst:2861 N_GEN 2654 КОМАНДА 14 37 72515 ЦИКЛ
// G72551(М14)
// GENERATED/FROM-LST arfa.lst:2862 N_GEN 2655 КОМАНДА 00 23  0000  МОД   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6377251502302405
    emit_word(W_1369, f);
    // --- WORD 1370 @ 072532 ---
// GENERATED/FROM-LST arfa.lst:2863 N_GEN 2656 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_1370, f);
    // === SECTION: ЗПОЗУ ===
    // --- WORD 1371 @ 072533 ---
// GENERATED/FROM-LST arfa.lst:2865 N_GEN 2657 КОМАНДА 00 010 0000  ЗПОЗУ  СЧ
// GENERATED/FROM-LST arfa.lst:2866 N_GEN 2658 КОМАНДА 00 30 72507  ПБ    G72543
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000003072507
    emit_word(W_1371, f);
    // === SECTION: ИЗ10В8 ===
    // --- WORD 1372 @ 072534 ---
// GENERATED/FROM-LST arfa.lst:2867 N_GEN 2659 КОМАНДА 00 036 0040 ИЗ10В8 СДА
// 64-32
// GENERATED/FROM-LST arfa.lst:2868 N_GEN 2660 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000002404
    emit_word(W_1372, f);
    // --- WORD 1373 @ 072535 ---
// GENERATED/FROM-LST arfa.lst:2869 N_GEN 2661 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST arfa.lst:2870 N_GEN 2662 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777500100000
    emit_word(W_1373, f);
    // === SECTION: G72572 ===
    // --- WORD 1374 @ 072536 ---
// GENERATED/FROM-LST arfa.lst:2871 N_GEN 2663 КОМАНДА 00 000 0000 G72572 ЗП
// РАБ1
// GENERATED/FROM-LST arfa.lst:2872 N_GEN 2664 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102404
    emit_word(W_1374, f);
    // --- WORD 1375 @ 072537 ---
// GENERATED/FROM-LST arfa.lst:2873 N_GEN 2665 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST arfa.lst:2876 N_GEN 2666 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007400002404
    emit_word(W_1375, f);
    // --- WORD 1376 @ 072540 ---
// GENERATED/FROM-LST arfa.lst:2877 N_GEN 2667 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST arfa.lst:2878 N_GEN 2668 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031000000002406
    emit_word(W_1376, f);
    // --- WORD 1377 @ 072541 ---
// GENERATED/FROM-LST arfa.lst:2879 N_GEN 2669 КОМАНДА 00 005 0000  ВЧ    В12
// GENERATED/FROM-LST arfa.lst:2880 N_GEN 2670 КОМАНДА 00 26 72545  ПО    И10В8В
// GENERATED/N2 L: +КОМАР/В12=000501 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005050102672545
    emit_word(W_1377, f);
    // --- WORD 1378 @ 072542 ---
// GENERATED/FROM-LST arfa.lst:2881 N_GEN 2671 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:2882 N_GEN 2672 КОМАНДА 00 017 0000  УМН   Ч10
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Ч10=000522 +extra 70000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500170522
    emit_word(W_1378, f);
    // --- WORD 1379 @ 072543 ---
// GENERATED/FROM-LST arfa.lst:2883 N_GEN 2673 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST arfa.lst:2884 N_GEN 2674 КОМАНДА 00 013 0000  СЛЦ   РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031010000132406
    emit_word(W_1379, f);
    // --- WORD 1380 @ 072544 ---
// GENERATED/FROM-LST arfa.lst:2885 N_GEN 2675 КОМАНДА 16 37 72536 ЦИКЛ
// G72572(М16)
// GENERATED/FROM-LST arfa.lst:2886 N_GEN 2676 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377253677000000
    emit_word(W_1380, f);
    // === SECTION: И10В8В ===
    // --- WORD 1381 @ 072545 ---
// GENERATED/FROM-LST arfa.lst:2887 N_GEN 2677 КОМАНДА 15 24 00016 И10В8В УИА
// 14(М15)
// GENERATED/FROM-LST arfa.lst:2888 N_GEN 2678 КОМАНДА 00 30 70071  ПБ    КОЗАД
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640001603070071
    emit_word(W_1381, f);
    // === SECTION: ИЗ8В10 ===
    // --- WORD 1382 @ 072546 ---
// GENERATED/FROM-LST arfa.lst:2889 N_GEN 2679 КОМАНДА 00 000 0000 ИЗ8В10 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:2890 N_GEN 2680 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400100000
    emit_word(W_1382, f);
    // --- WORD 1383 @ 072547 ---
// GENERATED/FROM-LST arfa.lst:2891 N_GEN 2681 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:2892 N_GEN 2682 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240572477775
    emit_word(W_1383, f);
    // === SECTION: G72604 ===
    // --- WORD 1384 @ 072550 ---
// GENERATED/FROM-LST arfa.lst:2893 N_GEN 2683 КОМАНДА 00 010 0000 G72604 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:2894 N_GEN 2684 КОМАНДА 00 017 0000  УМН   DIV10
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/DIV10=000515 +extra 70000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400170515
    emit_word(W_1384, f);
    // --- WORD 1385 @ 072551 ---
// GENERATED/FROM-LST arfa.lst:2895 N_GEN 2685 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:2896 N_GEN 2686 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400310100
    emit_word(W_1385, f);
    // --- WORD 1386 @ 072552 ---
// GENERATED/FROM-LST arfa.lst:2897 N_GEN 2687 КОМАНДА 00 017 0000  УМН   Ч10
// GENERATED/FROM-LST arfa.lst:2898 N_GEN 2688 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +КОМАР/Ч10=000522 +extra 70000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017052200360060
    emit_word(W_1386, f);
    // --- WORD 1387 @ 072553 ---
// GENERATED/FROM-LST arfa.lst:2899 N_GEN 2689 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/FROM-LST arfa.lst:2900 N_GEN 2690 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240500360104
    emit_word(W_1387, f);
    // --- WORD 1388 @ 072554 ---
// GENERATED/FROM-LST arfa.lst:2901 N_GEN 2691 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:2902 N_GEN 2692 КОМАНДА 16 37 72550 ЦИКЛ
// G72604(М16)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240573772550
    emit_word(W_1388, f);
    // --- WORD 1389 @ 072555 ---
// GENERATED/FROM-LST arfa.lst:2903 N_GEN 2693 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_1389, f);
    // === SECTION: ПРОУПР ===
    // --- WORD 1390 @ 072556 ---
// GENERATED/FROM-LST arfa.lst:2905 N_GEN 2694 КОМАНДА 07 23 0000 ПРОУПР МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST arfa.lst:2906 N_GEN 2695 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077700652222
    emit_word(W_1390, f);
    // --- WORD 1391 @ 072557 ---
// GENERATED/FROM-LST arfa.lst:2907 N_GEN 2696 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:2908 N_GEN 2697 КОМАНДА 16 065 0027 Э65 23(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670650027
    emit_word(W_1391, f);
    // --- WORD 1392 @ 072560 ---
// GENERATED/FROM-LST arfa.lst:2909 N_GEN 2698 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST arfa.lst:2910 N_GEN 2699 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011700110470
    emit_word(W_1392, f);
    // --- WORD 1393 @ 072561 ---
// GENERATED/FROM-LST arfa.lst:2911 N_GEN 2700 КОМАНДА 00 012 0000  НТЖ   ПРИЧУП
// GENERATED/FROM-LST arfa.lst:2912 N_GEN 2701 КОМАНДА 00 26 72563  ПО    G72617
// GENERATED/N2 L: +КОМАР/ПРИЧУП=002442 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012244202672563
    emit_word(W_1393, f);
    // --- WORD 1394 @ 072562 ---
// GENERATED/FROM-LST arfa.lst:2913 N_GEN 2702 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:2914 N_GEN 2703 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000077000000
    emit_word(W_1394, f);
    // === SECTION: G72617 ===
    // --- WORD 1395 @ 072563 ---
// GENERATED/FROM-LST arfa.lst:2915 N_GEN 2704 КОМАНДА 00 010 0000 G72617 СЧ В3
// GENERATED/FROM-LST arfa.lst:2916 N_GEN 2705 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047577000000
    emit_word(W_1395, f);
    // === SECTION: ВВОА ===
    // --- WORD 1396 @ 072564 ---
// GENERATED/FROM-LST arfa.lst:2917 N_GEN 2706 КОМАНДА 00 010 0000 ВВОА СЧ РЯМ
// GENERATED/FROM-LST arfa.lst:2918 N_GEN 2707 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400110400
    emit_word(W_1396, f);
    // --- WORD 1397 @ 072565 ---
// GENERATED/FROM-LST arfa.lst:2919 N_GEN 2708 КОМАНДА 00 000 0000  ЗП    РЯМ
// GENERATED/FROM-LST arfa.lst:2920 N_GEN 2709 КОМАНДА 13 31 71624 ПВ
// ДАЙГКЛ(М13)
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200457171624
    emit_word(W_1397, f);
    // --- WORD 1398 @ 072566 ---
// GENERATED/FROM-LST arfa.lst:2921 N_GEN 2710 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST arfa.lst:2922 N_GEN 2711 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200564100002
    emit_word(W_1398, f);
    // --- WORD 1399 @ 072567 ---
// GENERATED/FROM-LST arfa.lst:2923 N_GEN 2712 КОМАНДА 00 011 0000  И     Е14П1
// GENERATED/FROM-LST arfa.lst:2924 N_GEN 2713 КОМАНДА 00 26 72572  ПО    G72626
// GENERATED/N2 L: +КОМАР/Е14П1=000461 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046102672572
    emit_word(W_1399, f);
    // --- WORD 1400 @ 072570 ---
// GENERATED/FROM-LST arfa.lst:2925 N_GEN 2714 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:2926 N_GEN 2715 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1400, f);
    // --- WORD 1401 @ 072571 ---
// GENERATED/FROM-LST arfa.lst:2927 N_GEN 2716 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:2928 N_GEN 2717 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_1401, f);
    // === SECTION: G72626 ===
    // --- WORD 1402 @ 072572 ---
// GENERATED/FROM-LST arfa.lst:2929 N_GEN 2718 КОМАНДА 15 010 0000 G72626 СЧ
// БОББЮД(М15)
// GENERATED/FROM-LST arfa.lst:2930 N_GEN 2719 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000500110463
    emit_word(W_1402, f);
    // --- WORD 1403 @ 072573 ---
// GENERATED/FROM-LST arfa.lst:2931 N_GEN 2720 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/FROM-LST arfa.lst:2932 N_GEN 2721 КОМАНДА 00 27 72576  ПЕ    G72632
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200602772576
    emit_word(W_1403, f);
    // --- WORD 1404 @ 072574 ---
// GENERATED/FROM-LST arfa.lst:2933 N_GEN 2722 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:2934 N_GEN 2723 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1404, f);
    // --- WORD 1405 @ 072575 ---
// GENERATED/FROM-LST arfa.lst:2935 N_GEN 2724 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:2936 N_GEN 2725 КОМАНДА 00 00  0000  ДК    0,ОШ4
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ4=077422 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077422
    emit_word(W_1405, f);
    // === SECTION: G72632 ===
    // --- WORD 1406 @ 072576 ---
// GENERATED/FROM-LST arfa.lst:2937 N_GEN 2726 КОМАНДА 15 012 0000 G72632 НТЖ
// БОББЮД(М15)
// GENERATED/FROM-LST arfa.lst:2938 N_GEN 2727 КОМАНДА 15 000 0000 ЗП
// БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 20000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412000564000005
    emit_word(W_1406, f);
    // --- WORD 1407 @ 072577 ---
// GENERATED/FROM-LST arfa.lst:2941 N_GEN 2728 КОМАНДА 15 010 0000 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:2942 N_GEN 2729 КОМАНДА 00 011 0000  И     МПРИПО
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/МПРИПО=001123 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400111123
    emit_word(W_1407, f);
    // --- WORD 1408 @ 072600 ---
// GENERATED/FROM-LST arfa.lst:2943 N_GEN 2730 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/FROM-LST arfa.lst:2944 N_GEN 2731 КОМАНДА 15 012 0000 НТЖ
// ПРИПОЛ(М15)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200764120004
    emit_word(W_1408, f);
    // --- WORD 1409 @ 072601 ---
// GENERATED/FROM-LST arfa.lst:2945 N_GEN 2732 КОМАНДА 15 000 0000 ЗП
// ПРИПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:2946 N_GEN 2733 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000464100003
    emit_word(W_1409, f);
    // --- WORD 1410 @ 072602 ---
// GENERATED/FROM-LST arfa.lst:2947 N_GEN 2734 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST arfa.lst:2948 N_GEN 2735 КОМАНДА 00 015 0000  ИЛИ   РЯМ
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045300152004
    emit_word(W_1410, f);
    // --- WORD 1411 @ 072603 ---
// GENERATED/FROM-LST arfa.lst:2949 N_GEN 2736 КОМАНДА 00 000 0000  ЗП    РЯМ
// GENERATED/FROM-LST arfa.lst:2950 N_GEN 2737 КОМАНДА 00 010 0000  СЧ    РЯМ3
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200400102007
    emit_word(W_1411, f);
    // --- WORD 1412 @ 072604 ---
// GENERATED/FROM-LST arfa.lst:2951 N_GEN 2738 КОМАНДА 00 015 0000  ИЛИ   РЯМ2
// GENERATED/FROM-LST arfa.lst:2952 N_GEN 2739 КОМАНДА 00 000 0000  ЗП    РЯМ2
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 50000
// GENERATED/N2 R: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015200600002006
    emit_word(W_1412, f);
    // --- WORD 1413 @ 072605 ---
// GENERATED/FROM-LST arfa.lst:2953 N_GEN 2740 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/FROM-LST arfa.lst:2954 N_GEN 2741 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200563170616
    emit_word(W_1413, f);
    // --- WORD 1414 @ 072606 ---
// GENERATED/FROM-LST arfa.lst:2955 N_GEN 2742 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST arfa.lst:2956 N_GEN 2743 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600110335
    emit_word(W_1414, f);
    // --- WORD 1415 @ 072607 ---
// GENERATED/FROM-LST arfa.lst:2957 N_GEN 2744 КОМАНДА 00 27 72615  ПЕ    G72651
// GENERATED/FROM-LST arfa.lst:2958 N_GEN 2745 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/N2 R: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277261500102004
    emit_word(W_1415, f);
    // --- WORD 1416 @ 072610 ---
// GENERATED/FROM-LST arfa.lst:2959 N_GEN 2746 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST arfa.lst:2960 N_GEN 2747 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045300002010
    emit_word(W_1416, f);
    // --- WORD 1417 @ 072611 ---
// GENERATED/FROM-LST arfa.lst:2961 N_GEN 2748 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST arfa.lst:2962 N_GEN 2749 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600110402
    emit_word(W_1417, f);
    // --- WORD 1418 @ 072612 ---
// GENERATED/FROM-LST arfa.lst:2963 N_GEN 2750 КОМАНДА 00 015 0000  ИЛИ   РЯМ4
// GENERATED/FROM-LST arfa.lst:2964 N_GEN 2751 КОМАНДА 00 000 0000  ЗП    РЯМ4
// GENERATED/N2 L: +КОМАР/РЯМ4=002010 +extra 50000
// GENERATED/N2 R: +КОМАР/РЯМ4=002010 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015201000002010
    emit_word(W_1418, f);
    // --- WORD 1419 @ 072613 ---
// GENERATED/FROM-LST arfa.lst:2965 N_GEN 2752 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/FROM-LST arfa.lst:2966 N_GEN 2753 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/N2 L: +КОМАР/Е2=000373 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037300002007
    emit_word(W_1419, f);
    // --- WORD 1420 @ 072614 ---
// GENERATED/FROM-LST arfa.lst:2967 N_GEN 2754 КОМАНДА 02 24 0000 УИА РЯМ3(М2)
// GENERATED/FROM-LST arfa.lst:2968 N_GEN 2755 КОМАНДА 00 30 72627  ПБ    G72663
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240200703072627
    emit_word(W_1420, f);
    // === SECTION: G72651 ===
    // --- WORD 1421 @ 072615 ---
// GENERATED/FROM-LST arfa.lst:2969 N_GEN 2756 КОМАНДА 00 010 0000 G72651 СЧ
// РЯМ2
// GENERATED/FROM-LST arfa.lst:2970 N_GEN 2757 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600210606
    emit_word(W_1421, f);
    // --- WORD 1422 @ 072616 ---
// GENERATED/FROM-LST arfa.lst:2971 N_GEN 2758 КОМАНДА 00 27 72621  ПЕ    G72655
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277262102200000
    emit_word(W_1422, f);
    // === SECTION: G72653 ===
    // --- WORD 1423 @ 072617 ---
// GENERATED/FROM-LST arfa.lst:2973 N_GEN 2759 КОМАНДА 00 000 0000 G72653 ЗП Х
// GENERATED/FROM-LST arfa.lst:2974 N_GEN 2760 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1423, f);
    // --- WORD 1424 @ 072620 ---
// GENERATED/FROM-LST arfa.lst:2975 N_GEN 2761 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:2976 N_GEN 2762 КОМАНДА 00 00  0000  ДК    0,ОШ2
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ2=077414 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077414
    emit_word(W_1424, f);
    // === SECTION: G72655 ===
    // --- WORD 1425 @ 072621 ---
// GENERATED/FROM-LST arfa.lst:2977 N_GEN 2763 КОМАНДА 00 015 0000 G72655 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST arfa.lst:2978 N_GEN 2764 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_1425, f);
    // --- WORD 1426 @ 072622 ---
// GENERATED/FROM-LST arfa.lst:2979 N_GEN 2765 КОМАНДА 00 000 0000  ЗП    РЯМ3
// GENERATED/FROM-LST arfa.lst:2980 N_GEN 2766 КОМАНДА 13 31 71037 ПВ
// ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200757171037
    emit_word(W_1426, f);
    // --- WORD 1427 @ 072623 ---
// GENERATED/FROM-LST arfa.lst:2981 N_GEN 2767 КОМАНДА 00 010 0000  СЧ    РЯМ
// GENERATED/FROM-LST arfa.lst:2982 N_GEN 2768 КОМАНДА 17 31 72351 ПВ
// ДАЙКПР(М17)
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200477172351
    emit_word(W_1427, f);
    // --- WORD 1428 @ 072624 ---
// GENERATED/FROM-LST arfa.lst:2983 N_GEN 2769 КОМАНДА 15 044 0002 УИИ М2(М15)
// GENERATED/FROM-LST arfa.lst:2984 N_GEN 2770 КОМАНДА 02 35 72627 ПИНО
// G72663(М2)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000213572627
    emit_word(W_1428, f);
    // --- WORD 1429 @ 072625 ---
// GENERATED/FROM-LST arfa.lst:2985 N_GEN 2771 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:2986 N_GEN 2772 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1429, f);
    // --- WORD 1430 @ 072626 ---
// GENERATED/FROM-LST arfa.lst:2987 N_GEN 2773 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:2988 N_GEN 2774 КОМАНДА 00 00  0000  ДК    0,ОШ2
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ2=077414 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077414
    emit_word(W_1430, f);
    // === SECTION: G72663 ===
    // --- WORD 1431 @ 072627 ---
// GENERATED/FROM-LST arfa.lst:2989 N_GEN 2775 КОМАНДА 00 010 0000 G72663 СЧ
// РЯМ2
// GENERATED/FROM-LST arfa.lst:2990 N_GEN 2776 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600360054
    emit_word(W_1431, f);
    // --- WORD 1432 @ 072630 ---
// GENERATED/FROM-LST arfa.lst:2991 N_GEN 2777 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/FROM-LST arfa.lst:2992 N_GEN 2778 КОМАНДА 00 27 72633  ПЕ    G72667
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060602772633
    emit_word(W_1432, f);
    // --- WORD 1433 @ 072631 ---
// GENERATED/FROM-LST arfa.lst:2993 N_GEN 2779 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:2994 N_GEN 2780 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1433, f);
    // --- WORD 1434 @ 072632 ---
// GENERATED/FROM-LST arfa.lst:2995 N_GEN 2781 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:2996 N_GEN 2782 КОМАНДА 00 00  0000  ДК    0,ОШ4
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ4=077422 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077422
    emit_word(W_1434, f);
    // === SECTION: G72667 ===
    // --- WORD 1435 @ 072633 ---
// GENERATED/FROM-LST arfa.lst:2997 N_GEN 2783 КОМАНДА 00 015 0000 G72667 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST arfa.lst:2998 N_GEN 2784 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_1435, f);
    // --- WORD 1436 @ 072634 ---
// GENERATED/FROM-LST arfa.lst:2999 N_GEN 2785 КОМАНДА 00 000 0000  ЗП    РЯМ1
// GENERATED/FROM-LST arfa.lst:3000 N_GEN 2786 КОМАНДА 13 31 71037 ПВ
// ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200557171037
    emit_word(W_1436, f);
    // --- WORD 1437 @ 072635 ---
// GENERATED/FROM-LST arfa.lst:3001 N_GEN 2787 КОМАНДА 15 22 00002  МОДА  2(М15)
// GENERATED/FROM-LST arfa.lst:3002 N_GEN 2788 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000216400000
    emit_word(W_1437, f);
    // === SECTION: G72672 ===
    // --- WORD 1438 @ 072636 ---
// GENERATED/FROM-LST arfa.lst:3003 N_GEN 2789 КОМАНДА 00 042 0003 G72672 СЧИ М3
// GENERATED/FROM-LST arfa.lst:3006 N_GEN 2790 КОМАНДА 15 012 0000 НТЖ
// ЕNDБОБ(М15)
// GENERATED/N2 R: +КОМАР/ЕNDБОБ=000001 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000364120001
    emit_word(W_1438, f);
    // --- WORD 1439 @ 072637 ---
// GENERATED/FROM-LST arfa.lst:3007 N_GEN 2791 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3008 N_GEN 2792 КОМАНДА 00 27 72642  ПЕ    G72676
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502772642
    emit_word(W_1439, f);
    // --- WORD 1440 @ 072640 ---
// GENERATED/FROM-LST arfa.lst:3009 N_GEN 2793 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:3010 N_GEN 2794 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1440, f);
    // --- WORD 1441 @ 072641 ---
// GENERATED/FROM-LST arfa.lst:3011 N_GEN 2795 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3012 N_GEN 2796 КОМАНДА 00 00  0000  ДК    0,ОШ4
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ4=077422 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077422
    emit_word(W_1441, f);
    // === SECTION: G72676 ===
    // --- WORD 1442 @ 072642 ---
// GENERATED/FROM-LST arfa.lst:3013 N_GEN 2797 КОМАНДА 03 010 0000 G72676 СЧ
// ИНФТОМ(М3)
// GENERATED/FROM-LST arfa.lst:3014 N_GEN 2798 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/N2 L: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000360144
    emit_word(W_1442, f);
    // --- WORD 1443 @ 072643 ---
// GENERATED/FROM-LST arfa.lst:3015 N_GEN 2799 КОМАНДА 00 012 0000  НТЖ   РЯМ2
// GENERATED/FROM-LST arfa.lst:3016 N_GEN 2800 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 20000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012200600110463
    emit_word(W_1443, f);
    // --- WORD 1444 @ 072644 ---
// GENERATED/FROM-LST arfa.lst:3017 N_GEN 2801 КОМАНДА 00 26 72646  ПО    G72702
// GENERATED/FROM-LST arfa.lst:3018 N_GEN 2802 КОМАНДА 03 23 0000 МОД ИНФТОМ(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ИНФТОМ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267264616300000
    emit_word(W_1444, f);
    // --- WORD 1445 @ 072645 ---
// GENERATED/FROM-LST arfa.lst:3019 N_GEN 2803 КОМАНДА 03 25 00000  СЛИА  (М3)
// GENERATED/FROM-LST arfa.lst:3020 N_GEN 2804 КОМАНДА 00 30 72636  ПБ    G72672
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000003072636
    emit_word(W_1445, f);
    // === SECTION: G72702 ===
    // --- WORD 1446 @ 072646 ---
// GENERATED/FROM-LST arfa.lst:3021 N_GEN 2805 КОМАНДА 02 22 00001 G72702 МОДА
// 1(М2)
// GENERATED/FROM-LST arfa.lst:3022 N_GEN 2806 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220000122400000
    emit_word(W_1446, f);
    // --- WORD 1447 @ 072647 ---
// GENERATED/FROM-LST arfa.lst:3023 N_GEN 2807 КОМАНДА 05 24 00030  УИА   24(М5)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003002200000
    emit_word(W_1447, f);
    // === SECTION: G72704 ===
    // --- WORD 1448 @ 072650 ---
// GENERATED/FROM-LST arfa.lst:3025 N_GEN 2808 КОМАНДА 00 22 00000  G72704 МОДА
// GENERATED/FROM-LST arfa.lst:3026 N_GEN 2809 КОМАНДА 17 31 72367 ПВ
// ДАЙСЕГ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077172367
    emit_word(W_1448, f);
    // --- WORD 1449 @ 072651 ---
// GENERATED/FROM-LST arfa.lst:3027 N_GEN 2810 КОМАНДА 00 000 0000  ЗП    РЯМ5
// GENERATED/FROM-LST arfa.lst:3028 N_GEN 2811 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201100120430
    emit_word(W_1449, f);
    // --- WORD 1450 @ 072652 ---
// GENERATED/FROM-LST arfa.lst:3029 N_GEN 2812 КОМАНДА 00 26 72712  ПО    G72746
// GENERATED/FROM-LST arfa.lst:3030 N_GEN 2813 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267271200120430
    emit_word(W_1450, f);
    // --- WORD 1451 @ 072653 ---
// GENERATED/FROM-LST arfa.lst:3031 N_GEN 2814 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST arfa.lst:3032 N_GEN 2815 КОМАНДА 00 27 72655  ПЕ    G72711
// GENERATED/N2 L: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046702772655
    emit_word(W_1451, f);
    // --- WORD 1452 @ 072654 ---
// GENERATED/FROM-LST arfa.lst:3033 N_GEN 2816 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:3034 N_GEN 2817 КОМАНДА 17 31 72367 ПВ
// ДАЙСЕГ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077172367
    emit_word(W_1452, f);
    // === SECTION: G72711 ===
    // --- WORD 1453 @ 072655 ---
// GENERATED/FROM-LST arfa.lst:3035 N_GEN 2818 КОМАНДА 00 000 0000 G72711 ЗП
// РЯМ6
// GENERATED/FROM-LST arfa.lst:3036 N_GEN 2819 КОМАНДА 00 27 72660  ПЕ    G72714
// GENERATED/N2 L: +КОМАР/РЯМ6=002012 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201202772660
    emit_word(W_1453, f);
    // --- WORD 1454 @ 072656 ---
// GENERATED/FROM-LST arfa.lst:3037 N_GEN 2820 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:3038 N_GEN 2821 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1454, f);
    // --- WORD 1455 @ 072657 ---
// GENERATED/FROM-LST arfa.lst:3039 N_GEN 2822 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3040 N_GEN 2823 КОМАНДА 00 00  0000  ДК    0,ОШ5
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ5=077425 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077425
    emit_word(W_1455, f);
    // === SECTION: G72714 ===
    // --- WORD 1456 @ 072660 ---
// GENERATED/FROM-LST arfa.lst:3041 N_GEN 2824 КОМАНДА 00 010 0000 G72714 СЧ
// РЯМ5
// GENERATED/FROM-LST arfa.lst:3042 N_GEN 2825 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201100360110
    emit_word(W_1456, f);
    // --- WORD 1457 @ 072661 ---
// GENERATED/FROM-LST arfa.lst:3043 N_GEN 2826 КОМАНДА 00 000 0000  ЗП    РЯМ5
// GENERATED/FROM-LST arfa.lst:3044 N_GEN 2827 КОМАНДА 00 017 0000  УМН   DIV48
// GENERATED/N2 L: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/N2 R: +КОМАР/DIV48=000516 +extra 70000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201100170516
    emit_word(W_1457, f);
    // --- WORD 1458 @ 072662 ---
// GENERATED/FROM-LST arfa.lst:3045 N_GEN 2828 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST arfa.lst:3046 N_GEN 2829 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001100310100
    emit_word(W_1458, f);
    // --- WORD 1459 @ 072663 ---
// GENERATED/FROM-LST arfa.lst:3047 N_GEN 2830 КОМАНДА 00 017 0000  УМН   Ч48
// GENERATED/FROM-LST arfa.lst:3048 N_GEN 2831 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +КОМАР/Ч48=000517 +extra 70000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017051700400012
    emit_word(W_1459, f);
    // --- WORD 1460 @ 072664 ---
// GENERATED/FROM-LST arfa.lst:3049 N_GEN 2832 КОМАНДА 03 045 0011 СЛИ М11(М3)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001102200000
    emit_word(W_1460, f);
    // === SECTION: G72721 ===
    // --- WORD 1461 @ 072665 ---
// GENERATED/FROM-LST arfa.lst:3051 N_GEN 2833 КОМАНДА 00 010 0000 G72721 СЧ
// РЯМ6
// GENERATED/FROM-LST arfa.lst:3052 N_GEN 2834 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/РЯМ6=002012 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201200400016
    emit_word(W_1461, f);
    // --- WORD 1462 @ 072666 ---
// GENERATED/FROM-LST arfa.lst:3053 N_GEN 2835 КОМАНДА 00 005 0000  ВЧ    В60
// GENERATED/FROM-LST arfa.lst:3054 N_GEN 2836 КОМАНДА 00 27 72670  ПЕ    G72724
// GENERATED/N2 L: +КОМАР/В60=000505 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005050502772670
    emit_word(W_1462, f);
    // --- WORD 1463 @ 072667 ---
// GENERATED/FROM-LST arfa.lst:3055 N_GEN 2837 КОМАНДА 16 24 00060 УИА 48(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240006002200000
    emit_word(W_1463, f);
    // === SECTION: G72724 ===
    // --- WORD 1464 @ 072670 ---
// GENERATED/FROM-LST arfa.lst:3057 N_GEN 2838 КОМАНДА 00 010 0000 G72724 СЧ
// ВСЕЕД
// GENERATED/FROM-LST arfa.lst:3058 N_GEN 2839 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037570360100
    emit_word(W_1464, f);
    // --- WORD 1465 @ 072671 ---
// GENERATED/FROM-LST arfa.lst:3059 N_GEN 2840 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST arfa.lst:3060 N_GEN 2841 КОМАНДА 12 036 0100 СДА 64(М12)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037550360100
    emit_word(W_1465, f);
    // --- WORD 1466 @ 072672 ---
// GENERATED/FROM-LST arfa.lst:3061 N_GEN 2842 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3062 N_GEN 2843 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400220000
    emit_word(W_1466, f);
    // --- WORD 1467 @ 072673 ---
// GENERATED/FROM-LST arfa.lst:3063 N_GEN 2844 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST arfa.lst:3064 N_GEN 2845 КОМАНДА 11 010 0000 СЧ КАРТА(М11)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240544100002
    emit_word(W_1467, f);
    // --- WORD 1468 @ 072674 ---
// GENERATED/FROM-LST arfa.lst:3065 N_GEN 2846 КОМАНДА 00 011 0000  И     РАБ
// GENERATED/FROM-LST arfa.lst:3066 N_GEN 2847 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011240400122404
    emit_word(W_1468, f);
    // --- WORD 1469 @ 072675 ---
// GENERATED/FROM-LST arfa.lst:3067 N_GEN 2848 КОМАНДА 00 26 72700  ПО    G72734
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267270002200000
    emit_word(W_1469, f);
    // === SECTION: G72732 ===
    // --- WORD 1470 @ 072676 ---
// GENERATED/FROM-LST arfa.lst:3071 N_GEN 2849 КОМАНДА 00 000 0000 G72732 ЗП Х
// GENERATED/FROM-LST arfa.lst:3072 N_GEN 2850 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1470, f);
    // --- WORD 1471 @ 072677 ---
// GENERATED/FROM-LST arfa.lst:3073 N_GEN 2851 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3074 N_GEN 2852 КОМАНДА 00 00  0000  ДК    0,ОШ6
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ6=077430 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077430
    emit_word(W_1471, f);
    // === SECTION: G72734 ===
    // --- WORD 1472 @ 072700 ---
// GENERATED/FROM-LST arfa.lst:3075 N_GEN 2853 КОМАНДА 00 010 0000 G72734 СЧ РАБ
// GENERATED/FROM-LST arfa.lst:3076 N_GEN 2854 КОМАНДА 11 012 0000 НТЖ
// КАРТА(М11)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/КАРТА=000002 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240444120002
    emit_word(W_1472, f);
    // --- WORD 1473 @ 072701 ---
// GENERATED/FROM-LST arfa.lst:3077 N_GEN 2855 КОМАНДА 11 000 0000 ЗП КАРТА(М11)
// GENERATED/FROM-LST arfa.lst:3078 N_GEN 2856 КОМАНДА 00 010 0000  СЧ    РЯМ5
// GENERATED/N2 L: +КОМАР/КАРТА=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400000200102011
    emit_word(W_1473, f);
    // --- WORD 1474 @ 072702 ---
// GENERATED/FROM-LST arfa.lst:3079 N_GEN 2857 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/FROM-LST arfa.lst:3080 N_GEN 2858 КОМАНДА 00 000 0000  ЗП    РЯМ5
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/N2 R: +КОМАР/РЯМ5=002011 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240500002011
    emit_word(W_1474, f);
    // --- WORD 1475 @ 072703 ---
// GENERATED/FROM-LST arfa.lst:3081 N_GEN 2859 КОМАНДА 00 010 0000  СЧ    РЯМ6
// GENERATED/FROM-LST arfa.lst:3082 N_GEN 2860 КОМАНДА 00 005 0000  ВЧ    РАБ1
// GENERATED/N2 L: +КОМАР/РЯМ6=002012 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201200052405
    emit_word(W_1475, f);
    // --- WORD 1476 @ 072704 ---
// GENERATED/FROM-LST arfa.lst:3083 N_GEN 2861 КОМАНДА 00 000 0000  ЗП    РЯМ6
// GENERATED/FROM-LST arfa.lst:3084 N_GEN 2862 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/N2 L: +КОМАР/РЯМ6=002012 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201246500001
    emit_word(W_1476, f);
    // --- WORD 1477 @ 072705 ---
// GENERATED/FROM-LST arfa.lst:3085 N_GEN 2863 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST arfa.lst:3086 N_GEN 2864 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000000370007
    emit_word(W_1477, f);
    // --- WORD 1478 @ 072706 ---
// GENERATED/FROM-LST arfa.lst:3087 N_GEN 2865 КОМАНДА 00 27 72665  ПЕ    G72721
// GENERATED/FROM-LST arfa.lst:3088 N_GEN 2866 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277266500420004
    emit_word(W_1478, f);
    // --- WORD 1479 @ 072707 ---
// GENERATED/FROM-LST arfa.lst:3089 N_GEN 2867 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3090 N_GEN 2868 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420002
    emit_word(W_1479, f);
    // --- WORD 1480 @ 072710 ---
// GENERATED/FROM-LST arfa.lst:3091 N_GEN 2869 КОМАНДА 02 013 0000 СЛЦ ЗГЛПР(М2)
// GENERATED/FROM-LST arfa.lst:3092 N_GEN 2870 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1013000000122404
    emit_word(W_1480, f);
    // --- WORD 1481 @ 072711 ---
// GENERATED/FROM-LST arfa.lst:3093 N_GEN 2871 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3094 N_GEN 2872 КОМАНДА 00 27 72650  ПЕ    G72704
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502772650
    emit_word(W_1481, f);
    // === SECTION: G72746 ===
    // --- WORD 1482 @ 072712 ---
// GENERATED/FROM-LST arfa.lst:3095 N_GEN 2873 КОМАНДА 00 010 0000 G72746 СЧ РЯМ
// GENERATED/FROM-LST arfa.lst:3096 N_GEN 2874 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РЯМ=002004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200400110453
    emit_word(W_1482, f);
    // --- WORD 1483 @ 072713 ---
// GENERATED/FROM-LST arfa.lst:3097 N_GEN 2875 КОМАНДА 03 013 0000 СЛЦ
// СВОТОМ(М3)
// GENERATED/FROM-LST arfa.lst:3098 N_GEN 2876 КОМАНДА 03 000 0000 ЗП СВОТОМ(М3)
// GENERATED/N2 L: +КОМАР/СВОТОМ=000001 +extra 30000
// GENERATED/N2 R: +КОМАР/СВОТОМ=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1413000114000001
    emit_word(W_1483, f);
    // --- WORD 1484 @ 072714 ---
// GENERATED/FROM-LST arfa.lst:3099 N_GEN 2877 КОМАНДА 00 010 0000  СЧ    РЯМ1
// GENERATED/FROM-LST arfa.lst:3100 N_GEN 2878 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ1=002005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200563170616
    emit_word(W_1484, f);
    // --- WORD 1485 @ 072715 ---
// GENERATED/FROM-LST arfa.lst:3101 N_GEN 2879 КОМАНДА 00 010 0000  СЧ    РЯМ2
// GENERATED/FROM-LST arfa.lst:3102 N_GEN 2880 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: +КОМАР/РЯМ2=002006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200600110335
    emit_word(W_1485, f);
    // --- WORD 1486 @ 072716 ---
// GENERATED/FROM-LST arfa.lst:3103 N_GEN 2881 КОМАНДА 00 26 72727  ПО    G72763
// GENERATED/FROM-LST arfa.lst:3104 N_GEN 2882 КОМАНДА 02 23 0000 МОД ЗГЛПР(М2)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛПР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267272712300000
    emit_word(W_1486, f);
    // --- WORD 1487 @ 072717 ---
// GENERATED/FROM-LST arfa.lst:3105 N_GEN 2883 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST arfa.lst:3106 N_GEN 2884 КОМАНДА 02 045 0003  СЛИ   М3(М2)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000010450003
    emit_word(W_1487, f);
    // === SECTION: G72754 ===
    // --- WORD 1488 @ 072720 ---
// GENERATED/FROM-LST arfa.lst:3107 N_GEN 2885 КОМАНДА 03 010 0000 G72754 СЧ
// (М3)
// GENERATED/FROM-LST arfa.lst:3108 N_GEN 2886 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000010000000
    emit_word(W_1488, f);
    // --- WORD 1489 @ 072721 ---
// GENERATED/FROM-LST arfa.lst:3109 N_GEN 2887 КОМАНДА 00 26 72723  ПО    G72757
// GENERATED/FROM-LST arfa.lst:3110 N_GEN 2888 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267272316500001
    emit_word(W_1489, f);
    // --- WORD 1490 @ 072722 ---
// GENERATED/FROM-LST arfa.lst:3111 N_GEN 2889 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST arfa.lst:3112 N_GEN 2890 КОМАНДА 00 30 72720  ПБ    G72754
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000103072720
    emit_word(W_1490, f);
    // === SECTION: G72757 ===
    // --- WORD 1491 @ 072723 ---
// GENERATED/FROM-LST arfa.lst:3113 N_GEN 2891 КОМАНДА 00 042 0002 G72757 СЧИ М2
// GENERATED/FROM-LST arfa.lst:3114 N_GEN 2892 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200110457
    emit_word(W_1491, f);
    // --- WORD 1492 @ 072724 ---
// GENERATED/FROM-LST arfa.lst:3115 N_GEN 2893 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:3116 N_GEN 2894 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600420002
    emit_word(W_1492, f);
    // --- WORD 1493 @ 072725 ---
// GENERATED/FROM-LST arfa.lst:3117 N_GEN 2895 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3118 N_GEN 2896 КОМАНДА 16 000 0000 ЗП ЕNDПР(М16)
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: +КОМАР/ЕNDПР=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046570000001
    emit_word(W_1493, f);
    // --- WORD 1494 @ 072726 ---
// GENERATED/FROM-LST arfa.lst:3119 N_GEN 2897 КОМАНДА 00 010 0000  СЧ    РЯМ3
// GENERATED/FROM-LST arfa.lst:3120 N_GEN 2898 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РЯМ3=002007 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200763170616
    emit_word(W_1494, f);
    // === SECTION: G72763 ===
    // --- WORD 1495 @ 072727 ---
// GENERATED/FROM-LST arfa.lst:3121 N_GEN 2899 КОМАНДА 00 010 0000  G72763 СЧ
// GENERATED/FROM-LST arfa.lst:3122 N_GEN 2900 КОМАНДА 00 30 71300  ПБ    ВЫХМОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000003071300
    emit_word(W_1495, f);
    // === SECTION: ВВОВ ===
    // --- WORD 1496 @ 072730 ---
// GENERATED/FROM-LST arfa.lst:3123 N_GEN 2901 КОМАНДА 00 042 0010 ВВОВ СЧИ М10
// GENERATED/FROM-LST arfa.lst:3124 N_GEN 2902 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001000110457
    emit_word(W_1496, f);
    // --- WORD 1497 @ 072731 ---
// GENERATED/FROM-LST arfa.lst:3125 N_GEN 2903 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST arfa.lst:3126 N_GEN 2904 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500420010
    emit_word(W_1497, f);
    // --- WORD 1498 @ 072732 ---
// GENERATED/FROM-LST arfa.lst:3127 N_GEN 2905 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3128 N_GEN 2906 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046500360104
    emit_word(W_1498, f);
    // --- WORD 1499 @ 072733 ---
// GENERATED/FROM-LST arfa.lst:3129 N_GEN 2907 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3130 N_GEN 2908 КОМАНДА 10 010 0000 СЧ
// ССЫЛКА(М10)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ССЫЛКА=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240440100001
    emit_word(W_1499, f);
    // --- WORD 1500 @ 072734 ---
// GENERATED/FROM-LST arfa.lst:3131 N_GEN 2909 КОМАНДА 00 000 0000  ЗП    ИНФЗА
// GENERATED/FROM-LST arfa.lst:3132 N_GEN 2910 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/N2 L: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000120600420011
    emit_word(W_1500, f);
    // --- WORD 1501 @ 072735 ---
// GENERATED/FROM-LST arfa.lst:3133 N_GEN 2911 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:3136 N_GEN 2912 КОМАНДА 15 000 0000 ЗП ВЫБО(М15)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/ВЫБО=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240464000005
    emit_word(W_1501, f);
    // --- WORD 1502 @ 072736 ---
// GENERATED/FROM-LST arfa.lst:3137 N_GEN 2913 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3138 N_GEN 2914 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170616
    emit_word(W_1502, f);
    // --- WORD 1503 @ 072737 ---
// GENERATED/FROM-LST arfa.lst:3139 N_GEN 2915 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3140 N_GEN 2916 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500200606
    emit_word(W_1503, f);
    // --- WORD 1504 @ 072740 ---
// GENERATED/FROM-LST arfa.lst:3141 N_GEN 2917 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST arfa.lst:3142 N_GEN 2918 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012034002225
    emit_word(W_1504, f);
    // --- WORD 1505 @ 072741 ---
// GENERATED/FROM-LST arfa.lst:3143 N_GEN 2919 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/FROM-LST arfa.lst:3144 N_GEN 2920 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120500110402
    emit_word(W_1505, f);
    // --- WORD 1506 @ 072742 ---
// GENERATED/FROM-LST arfa.lst:3145 N_GEN 2921 КОМАНДА 07 015 0000 ИЛИ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3146 N_GEN 2922 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415222534002225
    emit_word(W_1506, f);
    // --- WORD 1507 @ 072743 ---
// GENERATED/FROM-LST arfa.lst:3147 N_GEN 2923 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:3148 N_GEN 2924 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034002253
    emit_word(W_1507, f);
    // --- WORD 1508 @ 072744 ---
// GENERATED/FROM-LST arfa.lst:3149 N_GEN 2925 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/FROM-LST arfa.lst:3150 N_GEN 2926 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120500360060
    emit_word(W_1508, f);
    // === SECTION: G73001 ===
    // --- WORD 1509 @ 072745 ---
// GENERATED/FROM-LST arfa.lst:3151 N_GEN 2927 КОМАНДА 00 021 0000 G73001 РЗБ
// МАСКАЗ
// GENERATED/FROM-LST arfa.lst:3152 N_GEN 2928 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600150614
    emit_word(W_1509, f);
    // --- WORD 1510 @ 072746 ---
// GENERATED/FROM-LST arfa.lst:3153 N_GEN 2929 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:3154 N_GEN 2930 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170535
    emit_word(W_1510, f);
    // --- WORD 1511 @ 072747 ---
// GENERATED/FROM-LST arfa.lst:3155 N_GEN 2931 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3156 N_GEN 2932 КОМАНДА 17 24 00030 УИА 24(М17)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240476400030
    emit_word(W_1511, f);
    // --- WORD 1512 @ 072750 ---
// GENERATED/FROM-LST arfa.lst:3157 N_GEN 2933 КОМАНДА 15 24 77750 УИА -24(М15)
// GENERATED/FROM-LST arfa.lst:3158 N_GEN 2934 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647775062400000
    emit_word(W_1512, f);
    // === SECTION: G73005 ===
    // --- WORD 1513 @ 072751 ---
// GENERATED/FROM-LST arfa.lst:3159 N_GEN 2935 КОМАНДА 16 010 0000 G73005 СЧ
// КЗОН(М16)
// GENERATED/FROM-LST arfa.lst:3160 N_GEN 2936 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000074360100
    emit_word(W_1513, f);
    // --- WORD 1514 @ 072752 ---
// GENERATED/FROM-LST arfa.lst:3161 N_GEN 2937 КОМАНДА 00 012 0000  НТЖ   ИНФЗА
// GENERATED/FROM-LST arfa.lst:3162 N_GEN 2938 КОМАНДА 00 011 0000  И     МАССС
// GENERATED/N2 L: +КОМАР/ИНФЗА=001206 +extra 20000
// GENERATED/N2 R: +КОМАР/МАССС=001117 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012120600111117
    emit_word(W_1514, f);
    // --- WORD 1515 @ 072753 ---
// GENERATED/FROM-LST arfa.lst:3163 N_GEN 2939 КОМАНДА 00 27 72763  ПЕ    G73017
// GENERATED/FROM-LST arfa.lst:3164 N_GEN 2940 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277276334102253
    emit_word(W_1515, f);
    // --- WORD 1516 @ 072754 ---
// GENERATED/FROM-LST arfa.lst:3165 N_GEN 2941 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST arfa.lst:3166 N_GEN 2942 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037434002253
    emit_word(W_1516, f);
    // --- WORD 1517 @ 072755 ---
// GENERATED/FROM-LST arfa.lst:3167 N_GEN 2943 КОМАНДА 14 24 00001  УИА   1(М14)
// GENERATED/FROM-LST arfa.lst:3168 N_GEN 2944 КОМАНДА 11 34 72760 ПИО
// G73014(М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000147472760
    emit_word(W_1517, f);
    // --- WORD 1518 @ 072756 ---
// GENERATED/FROM-LST arfa.lst:3169 N_GEN 2945 КОМАНДА 15 010 0000 СЧ Е8(М15)
// GENERATED/FROM-LST arfa.lst:3170 N_GEN 2946 КОМАНДА 16 015 0000 ИЛИ КЗОН(М16)
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410036570150000
    emit_word(W_1518, f);
    // --- WORD 1519 @ 072757 ---
// GENERATED/FROM-LST arfa.lst:3171 N_GEN 2947 КОМАНДА 16 000 0000 ЗП КЗОН(М16)
// GENERATED/FROM-LST arfa.lst:3172 N_GEN 2948 КОМАНДА 00 30 72763  ПБ    G73017
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000003072763
    emit_word(W_1519, f);
    // === SECTION: G73014 ===
    // --- WORD 1520 @ 072760 ---
// GENERATED/FROM-LST arfa.lst:3173 N_GEN 2949 КОМАНДА 00 010 0000 G73014 СЧ
// Е24П1
// GENERATED/FROM-LST arfa.lst:3174 N_GEN 2950 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043064360100
    emit_word(W_1520, f);
    // --- WORD 1521 @ 072761 ---
// GENERATED/FROM-LST arfa.lst:3175 N_GEN 2951 КОМАНДА 16 011 0000 И КЗОН(М16)
// GENERATED/FROM-LST arfa.lst:3176 N_GEN 2952 КОМАНДА 16 012 0000 НТЖ КЗОН(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЗОН
// GENERATED/N2 R: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7011000070120000
    emit_word(W_1521, f);
    // --- WORD 1522 @ 072762 ---
// GENERATED/FROM-LST arfa.lst:3177 N_GEN 2953 КОМАНДА 16 000 0000 ЗП КЗОН(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000002200000
    emit_word(W_1522, f);
    // === SECTION: G73017 ===
    // --- WORD 1523 @ 072763 ---
// GENERATED/FROM-LST arfa.lst:3179 N_GEN 2954 КОМАНДА 16 25 00001 G73017 СЛИА
// 1(М16)
// GENERATED/FROM-LST arfa.lst:3180 N_GEN 2955 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000100420016
    emit_word(W_1523, f);
    // --- WORD 1524 @ 072764 ---
// GENERATED/FROM-LST arfa.lst:3181 N_GEN 2956 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3182 N_GEN 2957 КОМАНДА 00 27 72751  ПЕ    G73005
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502772751
    emit_word(W_1524, f);
    // --- WORD 1525 @ 072765 ---
// GENERATED/FROM-LST arfa.lst:3183 N_GEN 2958 КОМАНДА 16 25 76000 СЛИА
// ’76000’(М16)
// GENERATED/FROM-LST arfa.lst:3184 N_GEN 2959 КОМАНДА 17 25 77750 СЛИА -24(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257600076577750
    emit_word(W_1525, f);
    // --- WORD 1526 @ 072766 ---
// GENERATED/FROM-LST arfa.lst:3185 N_GEN 2960 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST arfa.lst:3186 N_GEN 2961 КОМАНДА 17 34 72751 ПИО
// G73005(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000077472751
    emit_word(W_1526, f);
    // --- WORD 1527 @ 072767 ---
// GENERATED/FROM-LST arfa.lst:3187 N_GEN 2962 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:3188 N_GEN 2963 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400200606
    emit_word(W_1527, f);
    // --- WORD 1528 @ 072770 ---
// GENERATED/FROM-LST arfa.lst:3189 N_GEN 2964 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST arfa.lst:3190 N_GEN 2965 КОМАНДА 07 015 0000 ИЛИ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014034152225
    emit_word(W_1528, f);
    // --- WORD 1529 @ 072771 ---
// GENERATED/FROM-LST arfa.lst:3191 N_GEN 2966 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3192 N_GEN 2967 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222500102404
    emit_word(W_1529, f);
    // --- WORD 1530 @ 072772 ---
// GENERATED/FROM-LST arfa.lst:3193 N_GEN 2968 КОМАНДА 14 34 72777 ПИО
// G73033(М14)
// GENERATED/FROM-LST arfa.lst:3194 N_GEN 2969 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6347277763170616
    emit_word(W_1530, f);
    // --- WORD 1531 @ 072773 ---
// GENERATED/FROM-LST arfa.lst:3195 N_GEN 2970 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3196 N_GEN 2971 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500130374
    emit_word(W_1531, f);
    // --- WORD 1532 @ 072774 ---
// GENERATED/FROM-LST arfa.lst:3197 N_GEN 2972 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST arfa.lst:3198 N_GEN 2973 КОМАНДА 07 012 0000 НТЖ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004034122225
    emit_word(W_1532, f);
    // --- WORD 1533 @ 072775 ---
// GENERATED/FROM-LST arfa.lst:3201 N_GEN 2974 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/FROM-LST arfa.lst:3202 N_GEN 2975 КОМАНДА 00 26 73000  ПО    G73034
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040202673000
    emit_word(W_1533, f);
    // --- WORD 1534 @ 072776 ---
// GENERATED/FROM-LST arfa.lst:3203 N_GEN 2976 КОМАНДА 07 012 0000 НТЖ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3204 N_GEN 2977 КОМАНДА 00 30 72745  ПБ    G73001
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412222503072745
    emit_word(W_1534, f);
    // === SECTION: G73033 ===
    // --- WORD 1535 @ 072777 ---
// GENERATED/FROM-LST arfa.lst:3205 N_GEN 2978 КОМАНДА 14 24 72773 G73033 УИА
// G73017+8(М14)
// GENERATED/FROM-LST arfa.lst:3206 N_GEN 2979 КОМАНДА 00 30 70731  ПБ    ОСВЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247277303070731
    emit_word(W_1535, f);
    // === SECTION: G73034 ===
    // --- WORD 1536 @ 073000 ---
// GENERATED/FROM-LST arfa.lst:3207 N_GEN 2980 КОМАНДА 07 010 0000 G73034 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3208 N_GEN 2981 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500360060
    emit_word(W_1536, f);
    // --- WORD 1537 @ 073001 ---
// GENERATED/FROM-LST arfa.lst:3209 N_GEN 2982 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/FROM-LST arfa.lst:3210 N_GEN 2983 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600150614
    emit_word(W_1537, f);
    // --- WORD 1538 @ 073002 ---
// GENERATED/FROM-LST arfa.lst:3211 N_GEN 2984 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:3212 N_GEN 2985 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170535
    emit_word(W_1538, f);
    // --- WORD 1539 @ 073003 ---
// GENERATED/FROM-LST arfa.lst:3213 N_GEN 2986 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3214 N_GEN 2987 КОМАНДА 16 044 0010 УИИ М10(М16)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222570440010
    emit_word(W_1539, f);
    // --- WORD 1540 @ 073004 ---
// GENERATED/FROM-LST arfa.lst:3215 N_GEN 2988 КОМАНДА 10 010 0000 СЧ ВЫБО(М10)
// GENERATED/FROM-LST arfa.lst:3216 N_GEN 2989 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/N2 L: +КОМАР/ВЫБО=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000500360074
    emit_word(W_1540, f);
    // --- WORD 1541 @ 073005 ---
// GENERATED/FROM-LST arfa.lst:3217 N_GEN 2990 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3218 N_GEN 2991 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046500002404
    emit_word(W_1541, f);
    // --- WORD 1542 @ 073006 ---
// GENERATED/FROM-LST arfa.lst:3219 N_GEN 2992 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:3220 N_GEN 2993 КОМАНДА 10 000 0000 ЗП ВЫБО(М10)
// GENERATED/N2 R: +КОМАР/ВЫБО=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000040000005
    emit_word(W_1542, f);
    // --- WORD 1543 @ 073007 ---
// GENERATED/FROM-LST arfa.lst:3221 N_GEN 2994 КОМАНДА 00 23  0000  МОД   РАБ
// GENERATED/FROM-LST arfa.lst:3222 N_GEN 2995 КОМАНДА 10 25 00000  СЛИА  (М10)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230240442500000
    emit_word(W_1543, f);
    // --- WORD 1544 @ 073010 ---
// GENERATED/FROM-LST arfa.lst:3223 N_GEN 2996 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/FROM-LST arfa.lst:3224 N_GEN 2997 КОМАНДА 11 34 73014 ПИО
// G73050(М11)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410225347473014
    emit_word(W_1544, f);
    // --- WORD 1545 @ 073011 ---
// GENERATED/FROM-LST arfa.lst:3225 N_GEN 2998 КОМАНДА 00 013 0000  СЛЦ   ПСВЕВТ
// GENERATED/FROM-LST arfa.lst:3226 N_GEN 2999 КОМАНДА 00 000 0000  ЗП    ПСВЕВТ
// GENERATED/N2 L: +КОМАР/ПСВЕВТ=001203 +extra 30000
// GENERATED/N2 R: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013120300001203
    emit_word(W_1545, f);
    // --- WORD 1546 @ 073012 ---
// GENERATED/FROM-LST arfa.lst:3227 N_GEN 3000 КОМАНДА 00 010 0000  СЧ    Е8
// GENERATED/FROM-LST arfa.lst:3228 N_GEN 3001 КОМАНДА 10 015 0000 ИЛИ
// ССЫЛКА(М10)
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 00000
// GENERATED/N2 R: +КОМАР/ССЫЛКА=000001 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010036540150001
    emit_word(W_1546, f);
    // --- WORD 1547 @ 073013 ---
// GENERATED/FROM-LST arfa.lst:3229 N_GEN 3002 КОМАНДА 10 000 0000 ЗП
// ССЫЛКА(М10)
// GENERATED/FROM-LST arfa.lst:3230 N_GEN 3003 КОМАНДА 00 30 73031  ПБ    G73065
// GENERATED/N2 L: +КОМАР/ССЫЛКА=000001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000000103073031
    emit_word(W_1547, f);
    // === SECTION: G73050 ===
    // --- WORD 1548 @ 073014 ---
// GENERATED/FROM-LST arfa.lst:3231 N_GEN 3004 КОМАНДА 00 013 0000 G73050 СЛЦ
// ПВТТОМ
// GENERATED/FROM-LST arfa.lst:3232 N_GEN 3005 КОМАНДА 00 000 0000  ЗП    ПВТТОМ
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 30000
// GENERATED/N2 R: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013120200001202
    emit_word(W_1548, f);
    // --- WORD 1549 @ 073015 ---
// GENERATED/FROM-LST arfa.lst:3233 N_GEN 3006 КОМАНДА 10 010 0000 СЧ
// ССЫЛКА(М10)
// GENERATED/FROM-LST arfa.lst:3234 N_GEN 3007 КОМАНДА 00 011 0000  И     Е8
// GENERATED/N2 L: +КОМАР/ССЫЛКА=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8=000365 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000100110365
    emit_word(W_1549, f);
    // --- WORD 1550 @ 073016 ---
// GENERATED/FROM-LST arfa.lst:3235 N_GEN 3008 КОМАНДА 00 26 73026  ПО    G73062
// GENERATED/FROM-LST arfa.lst:3236 N_GEN 3009 КОМАНДА 00 010 0000  СЧ    ПСВЕВТ
// GENERATED/N2 R: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267302600101203
    emit_word(W_1550, f);
    // --- WORD 1551 @ 073017 ---
// GENERATED/FROM-LST arfa.lst:3237 N_GEN 3010 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST arfa.lst:3238 N_GEN 3011 КОМАНДА 07 005 0000 ВЧ ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045334052253
    emit_word(W_1551, f);
    // --- WORD 1552 @ 073020 ---
// GENERATED/FROM-LST arfa.lst:3239 N_GEN 3012 КОМАНДА 00 26 73023  ПО    G73057
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267302302200000
    emit_word(W_1552, f);
    // === SECTION: G73055 ===
    // --- WORD 1553 @ 073021 ---
// GENERATED/FROM-LST arfa.lst:3241 N_GEN 3013 КОМАНДА 00 000 0000 G73055 ЗП Х
// GENERATED/FROM-LST arfa.lst:3242 N_GEN 3014 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1553, f);
    // --- WORD 1554 @ 073022 ---
// GENERATED/FROM-LST arfa.lst:3243 N_GEN 3015 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3244 N_GEN 3016 КОМАНДА 00 00  0000  ДК    0,ОШ6
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ6=077430 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077430
    emit_word(W_1554, f);
    // === SECTION: G73057 ===
    // --- WORD 1555 @ 073023 ---
// GENERATED/FROM-LST arfa.lst:3245 N_GEN 3017 КОМАНДА 00 000 0000 G73057 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:3246 N_GEN 3018 КОМАНДА 00 010 0000  СЧ    ПСВЕВТ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400101203
    emit_word(W_1555, f);
    // --- WORD 1556 @ 073024 ---
// GENERATED/FROM-LST arfa.lst:3247 N_GEN 3019 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST arfa.lst:3248 N_GEN 3020 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037700152404
    emit_word(W_1556, f);
    // --- WORD 1557 @ 073025 ---
// GENERATED/FROM-LST arfa.lst:3249 N_GEN 3021 КОМАНДА 00 000 0000  ЗП    ПСВЕВТ
// GENERATED/N2 L: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000120302200000
    emit_word(W_1557, f);
    // === SECTION: G73062 ===
    // --- WORD 1558 @ 073026 ---
// GENERATED/FROM-LST arfa.lst:3251 N_GEN 3022 КОМАНДА 16 24 0000 G73062 УИА
// -LКОБ+1(М16)
// GENERATED/FROM-LST arfa.lst:3252 N_GEN 3023 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: -КОМАР/LКОБ=000020 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247776100100000
    emit_word(W_1558, f);
    // === SECTION: G73063 ===
    // --- WORD 1559 @ 073027 ---
// GENERATED/FROM-LST arfa.lst:3253 N_GEN 3024 КОМАНДА 16 22 0000 G73063 МОДА
// LКОБ-1(М16)
// GENERATED/FROM-LST arfa.lst:3254 N_GEN 3025 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/N2 L: +КОМАР/LКОБ=000020 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7220001740000000
    emit_word(W_1559, f);
    // --- WORD 1560 @ 073030 ---
// GENERATED/FROM-LST arfa.lst:3255 N_GEN 3026 КОМАНДА 16 37 73027 ЦИКЛ
// G73063(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377302702200000
    emit_word(W_1560, f);
    // === SECTION: G73065 ===
    // --- WORD 1561 @ 073031 ---
// GENERATED/FROM-LST arfa.lst:3257 N_GEN 3027 КОМАНДА 07 010 0000 G73065 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3258 N_GEN 3028 КОМАНДА 14 31 70621 ПВ
// ЗАПИСЬ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170621
    emit_word(W_1561, f);
    // --- WORD 1562 @ 073032 ---
// GENERATED/FROM-LST arfa.lst:3259 N_GEN 3029 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_1562, f);
    // === SECTION: ВВМВ ===
    // --- WORD 1563 @ 073033 ---
// GENERATED/FROM-LST arfa.lst:3261 N_GEN 3030 КОМАНДА 00 000 0000 ВВМВ ЗП РАБ
// GENERATED/FROM-LST arfa.lst:3262 N_GEN 3031 КОМАНДА 00 010 0000  СЧ    ПВТТОМ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400101202
    emit_word(W_1563, f);
    // --- WORD 1564 @ 073034 ---
// GENERATED/FROM-LST arfa.lst:3263 N_GEN 3032 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST arfa.lst:3266 N_GEN 3033 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045300002405
    emit_word(W_1564, f);
    // --- WORD 1565 @ 073035 ---
// GENERATED/FROM-LST arfa.lst:3267 N_GEN 3034 КОМАНДА 00 005 0000  ВЧ    РАБ
// GENERATED/FROM-LST arfa.lst:3268 N_GEN 3035 КОМАНДА 00 26 73043  ПО    G73077
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005240402673043
    emit_word(W_1565, f);
    // --- WORD 1566 @ 073036 ---
// GENERATED/FROM-LST arfa.lst:3269 N_GEN 3036 КОМАНДА 00 010 0000  СЧ    ПСВЕВТ
// GENERATED/FROM-LST arfa.lst:3270 N_GEN 3037 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120300110453
    emit_word(W_1566, f);
    // --- WORD 1567 @ 073037 ---
// GENERATED/FROM-LST arfa.lst:3271 N_GEN 3038 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/FROM-LST arfa.lst:3272 N_GEN 3039 КОМАНДА 00 005 0000  ВЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240500052404
    emit_word(W_1567, f);
    // --- WORD 1568 @ 073040 ---
// GENERATED/FROM-LST arfa.lst:3273 N_GEN 3040 КОМАНДА 00 27 73044  ПЕ    G73100
// GENERATED/FROM-LST arfa.lst:3274 N_GEN 3041 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277304400102404
    emit_word(W_1568, f);
    // --- WORD 1569 @ 073041 ---
// GENERATED/FROM-LST arfa.lst:3275 N_GEN 3042 КОМАНДА 00 005 0000  ВЧ    РАБ1
// GENERATED/FROM-LST arfa.lst:3276 N_GEN 3043 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005240500370007
    emit_word(W_1569, f);
    // --- WORD 1570 @ 073042 ---
// GENERATED/FROM-LST arfa.lst:3277 N_GEN 3044 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_1570, f);
    // === SECTION: G73077 ===
    // --- WORD 1571 @ 073043 ---
// GENERATED/FROM-LST arfa.lst:3279 N_GEN 3045 КОМАНДА 00 010 0000  G73077 СЧ
// GENERATED/FROM-LST arfa.lst:3280 N_GEN 3046 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000077000000
    emit_word(W_1571, f);
    // === SECTION: G73100 ===
    // --- WORD 1572 @ 073044 ---
// GENERATED/FROM-LST arfa.lst:3281 N_GEN 3047 КОМАНДА 00 010 0000 G73100 СЧ Е48
// GENERATED/FROM-LST arfa.lst:3282 N_GEN 3048 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031577000000
    emit_word(W_1572, f);
    // === SECTION: ВВЗВ ===
    // --- WORD 1573 @ 073045 ---
// GENERATED/FROM-LST arfa.lst:3283 N_GEN 3049 КОМАНДА 07 010 0000 ВВЗВ СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:3284 N_GEN 3050 КОМАНДА 13 31 71647 ПВ
// ДАЙГКО(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217757171647
    emit_word(W_1573, f);
    // --- WORD 1574 @ 073046 ---
// GENERATED/FROM-LST arfa.lst:3285 N_GEN 3051 КОМАНДА 12 044 0017 УИИ М17(М12)
// GENERATED/FROM-LST arfa.lst:3286 N_GEN 3052 КОМАНДА 15 010 0000 СЧ ГК(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5044001764100000
    emit_word(W_1574, f);
    // --- WORD 1575 @ 073047 ---
// GENERATED/FROM-LST arfa.lst:3287 N_GEN 3053 КОМАНДА 15 003 0000 СЧМ ГК+1(М15)
// GENERATED/FROM-LST arfa.lst:3288 N_GEN 3054 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6403000000110400
    emit_word(W_1575, f);
    // --- WORD 1576 @ 073050 ---
// GENERATED/FROM-LST arfa.lst:3289 N_GEN 3055 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3290 N_GEN 3056 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434102177
    emit_word(W_1576, f);
    // --- WORD 1577 @ 073051 ---
// GENERATED/FROM-LST arfa.lst:3291 N_GEN 3057 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST arfa.lst:3292 N_GEN 3058 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047000152404
    emit_word(W_1577, f);
    // --- WORD 1578 @ 073052 ---
// GENERATED/FROM-LST arfa.lst:3293 N_GEN 3059 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3294 N_GEN 3060 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420005
    emit_word(W_1578, f);
    // --- WORD 1579 @ 073053 ---
// GENERATED/FROM-LST arfa.lst:3295 N_GEN 3061 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST arfa.lst:3296 N_GEN 3062 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000152404
    emit_word(W_1579, f);
    // --- WORD 1580 @ 073054 ---
// GENERATED/FROM-LST arfa.lst:3297 N_GEN 3063 КОМАНДА 15 003 0000 СЧМ ХОЗ(М15)
// GENERATED/FROM-LST arfa.lst:3298 N_GEN 3064 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6403000200360130
    emit_word(W_1580, f);
    // --- WORD 1581 @ 073055 ---
// GENERATED/FROM-LST arfa.lst:3299 N_GEN 3065 КОМАНДА 12 000 0000 ЗП ЧЬЯ(М12)
// GENERATED/FROM-LST arfa.lst:3300 N_GEN 3066 КОМАНДА 15 010 0000 СЧ ХОЗ(М15)
// GENERATED/N2 L: +КОМАР/ЧЬЯ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000000364100002
    emit_word(W_1581, f);
    // --- WORD 1582 @ 073056 ---
// GENERATED/FROM-LST arfa.lst:3301 N_GEN 3067 КОМАНДА 00 011 0000  И     Е24П15
// GENERATED/FROM-LST arfa.lst:3302 N_GEN 3068 КОМАНДА 12 000 0000 ЗП ТИГР(М12)
// GENERATED/N2 L: +КОМАР/Е24П15=000433 +extra 10000
// GENERATED/N2 R: +КОМАР/ТИГР=000005 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043350000005
    emit_word(W_1582, f);
    // --- WORD 1583 @ 073057 ---
// GENERATED/FROM-LST arfa.lst:3303 N_GEN 3069 КОМАНДА 17 25 00006  СЛИА  6(М17)
// GENERATED/FROM-LST arfa.lst:3304 N_GEN 3070 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7650000664100003
    emit_word(W_1583, f);
    // --- WORD 1584 @ 073060 ---
// GENERATED/FROM-LST arfa.lst:3305 N_GEN 3071 КОМАНДА 15 003 0000 СЧМ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:3306 N_GEN 3072 КОМАНДА 00 015 0000  ИЛИ   Е12П1
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 30000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6403000400150463
    emit_word(W_1584, f);
    // --- WORD 1585 @ 073061 ---
// GENERATED/FROM-LST arfa.lst:3307 N_GEN 3073 КОМАНДА 00 012 0000  НТЖ   Е12П1
// GENERATED/FROM-LST arfa.lst:3308 N_GEN 3074 КОМАНДА 15 003 0000 СЧМ
// БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 20000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012046364030005
    emit_word(W_1585, f);
    // --- WORD 1586 @ 073062 ---
// GENERATED/FROM-LST arfa.lst:3309 N_GEN 3075 КОМАНДА 15 003 0000 СЧМ
// СЛСЛОВ(М15)
// GENERATED/FROM-LST arfa.lst:3310 N_GEN 3076 КОМАНДА 15 003 0000 СЧМ ДАТЫ(М15)
// GENERATED/N2 L: +КОМАР/СЛСЛОВ=000011 +extra 30000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6403001164030012
    emit_word(W_1586, f);
    // --- WORD 1587 @ 073063 ---
// GENERATED/FROM-LST arfa.lst:3311 N_GEN 3077 КОМАНДА 15 003 0000 СЧМ
// ПОСЗОН(М15)
// GENERATED/FROM-LST arfa.lst:3312 N_GEN 3078 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/N2 L: +КОМАР/ПОСЗОН=000013 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6403001374000000
    emit_word(W_1587, f);
    // --- WORD 1588 @ 073064 ---
// GENERATED/FROM-LST arfa.lst:3313 N_GEN 3079 КОМАНДА 11 24 77776 УИА -2(М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647777602200000
    emit_word(W_1588, f);
    // === SECTION: G73121 ===
    // --- WORD 1589 @ 073065 ---
// GENERATED/FROM-LST arfa.lst:3315 N_GEN 3080 КОМАНДА 00 042 0015 G73121 СЧИ
// М15
// GENERATED/FROM-LST arfa.lst:3316 N_GEN 3081 КОМАНДА 17 31 71650 ПВ
// ДАЙНКВ(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001577171650
    emit_word(W_1589, f);
    // --- WORD 1590 @ 073066 ---
// GENERATED/FROM-LST arfa.lst:3317 N_GEN 3082 КОМАНДА 16 010 0000 СЧ
// LКВА-1(М16)
// GENERATED/FROM-LST arfa.lst:3318 N_GEN 3083 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/LКВА=000050 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010004700360130
    emit_word(W_1590, f);
    // --- WORD 1591 @ 073067 ---
// GENERATED/FROM-LST arfa.lst:3319 N_GEN 3084 КОМАНДА 00 26 73076  ПО    G73132
// GENERATED/FROM-LST arfa.lst:3320 N_GEN 3085 КОМАНДА 13 31 71647 ПВ
// ДАЙГКО(М13)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267307657171647
    emit_word(W_1591, f);
    // --- WORD 1592 @ 073070 ---
// GENERATED/FROM-LST arfa.lst:3321 N_GEN 3086 КОМАНДА 11 22 00002  МОДА  2(М11)
// GENERATED/FROM-LST arfa.lst:3322 N_GEN 3087 КОМАНДА 11 22 00002  МОДА  2(М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4620000246200002
    emit_word(W_1592, f);
    // --- WORD 1593 @ 073071 ---
// GENERATED/FROM-LST arfa.lst:3323 N_GEN 3088 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST arfa.lst:3324 N_GEN 3089 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220000072400000
    emit_word(W_1593, f);
    // --- WORD 1594 @ 073072 ---
// GENERATED/FROM-LST arfa.lst:3325 N_GEN 3090 КОМАНДА 15 010 0000 СЧ ГК(М15)
// GENERATED/FROM-LST arfa.lst:3326 N_GEN 3091 КОМАНДА 16 000 0000 ЗП
// НАЗВ+2(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: NO ADDRESS for КОМАР/НАЗВ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000070000000
    emit_word(W_1594, f);
    // --- WORD 1595 @ 073073 ---
// GENERATED/FROM-LST arfa.lst:3327 N_GEN 3092 КОМАНДА 15 010 0000 СЧ ГК+1(М15)
// GENERATED/FROM-LST arfa.lst:3328 N_GEN 3093 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110400
    emit_word(W_1595, f);
    // --- WORD 1596 @ 073074 ---
// GENERATED/FROM-LST arfa.lst:3331 N_GEN 3094 КОМАНДА 16 015 0000 ИЛИ
// НАЗВ+3(М16)
// GENERATED/FROM-LST arfa.lst:3332 N_GEN 3095 КОМАНДА 16 000 0000 ЗП
// НАЗВ+3(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/НАЗВ
// GENERATED/N2 R: NO ADDRESS for КОМАР/НАЗВ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7015000070000000
    emit_word(W_1596, f);
    // --- WORD 1597 @ 073075 ---
// GENERATED/FROM-LST arfa.lst:3333 N_GEN 3096 КОМАНДА 11 37 73065 ЦИКЛ
// G73121(М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4777306502200000
    emit_word(W_1597, f);
    // === SECTION: G73132 ===
    // --- WORD 1598 @ 073076 ---
// GENERATED/FROM-LST arfa.lst:3335 N_GEN 3097 КОМАНДА 00 042 0012 G73132 СЧИ
// М12
// GENERATED/FROM-LST arfa.lst:3336 N_GEN 3098 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200110465
    emit_word(W_1598, f);
    // --- WORD 1599 @ 073077 ---
// GENERATED/FROM-LST arfa.lst:3337 N_GEN 3099 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST arfa.lst:3338 N_GEN 3100 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010400002404
    emit_word(W_1599, f);
    // --- WORD 1600 @ 073100 ---
// GENERATED/FROM-LST arfa.lst:3339 N_GEN 3101 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST arfa.lst:3340 N_GEN 3102 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200110457
    emit_word(W_1600, f);
    // --- WORD 1601 @ 073101 ---
// GENERATED/FROM-LST arfa.lst:3341 N_GEN 3103 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST arfa.lst:3342 N_GEN 3104 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001634102177
    emit_word(W_1601, f);
    // --- WORD 1602 @ 073102 ---
// GENERATED/FROM-LST arfa.lst:3343 N_GEN 3105 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST arfa.lst:3344 N_GEN 3106 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047000360050
    emit_word(W_1602, f);
    // --- WORD 1603 @ 073103 ---
// GENERATED/FROM-LST arfa.lst:3345 N_GEN 3107 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:3346 N_GEN 3108 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400002404
    emit_word(W_1603, f);
    // --- WORD 1604 @ 073104 ---
// GENERATED/FROM-LST arfa.lst:3347 N_GEN 3109 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST arfa.lst:3348 N_GEN 3110 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360040
    emit_word(W_1604, f);
    // --- WORD 1605 @ 073105 ---
// GENERATED/FROM-LST arfa.lst:3349 N_GEN 3111 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:3350 N_GEN 3112 КОМАНДА 16 000 0000 ЗП НОВО(М16)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240470000006
    emit_word(W_1605, f);
    // --- WORD 1606 @ 073106 ---
// GENERATED/FROM-LST arfa.lst:3351 N_GEN 3113 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3352 N_GEN 3114 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500200606
    emit_word(W_1606, f);
    // --- WORD 1607 @ 073107 ---
// GENERATED/FROM-LST arfa.lst:3353 N_GEN 3115 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3354 N_GEN 3116 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434102177
    emit_word(W_1607, f);
    // --- WORD 1608 @ 073110 ---
// GENERATED/FROM-LST arfa.lst:3355 N_GEN 3117 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST arfa.lst:3356 N_GEN 3118 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043000152404
    emit_word(W_1608, f);
    // --- WORD 1609 @ 073111 ---
// GENERATED/FROM-LST arfa.lst:3357 N_GEN 3119 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:3358 N_GEN 3120 КОМАНДА 12 010 0000 СЧ
// ПАРОЛИ(М12)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРОЛИ=000010 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217750100010
    emit_word(W_1609, f);
    // --- WORD 1610 @ 073112 ---
// GENERATED/FROM-LST arfa.lst:3359 N_GEN 3121 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST arfa.lst:3360 N_GEN 3122 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045334002151
    emit_word(W_1610, f);
    // --- WORD 1611 @ 073113 ---
// GENERATED/FROM-LST arfa.lst:3361 N_GEN 3123 КОМАНДА 00 010 0000  СЧ    ПВТТОМ
// GENERATED/FROM-LST arfa.lst:3362 N_GEN 3124 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120200110453
    emit_word(W_1611, f);
    // --- WORD 1612 @ 073114 ---
// GENERATED/FROM-LST arfa.lst:3363 N_GEN 3125 КОМАНДА 07 005 0000 ВЧ РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:3364 N_GEN 3126 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3405215100002404
    emit_word(W_1612, f);
    // --- WORD 1613 @ 073115 ---
// GENERATED/FROM-LST arfa.lst:3365 N_GEN 3127 КОМАНДА 00 010 0000  СЧ    ПВТТОМ
// GENERATED/FROM-LST arfa.lst:3366 N_GEN 3128 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120200110377
    emit_word(W_1613, f);
    // --- WORD 1614 @ 073116 ---
// GENERATED/FROM-LST arfa.lst:3367 N_GEN 3129 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:3368 N_GEN 3130 КОМАНДА 00 000 0000  ЗП    ПВТТОМ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400001202
    emit_word(W_1614, f);
    // --- WORD 1615 @ 073117 ---
// GENERATED/FROM-LST arfa.lst:3369 N_GEN 3131 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3370 N_GEN 3132 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170616
    emit_word(W_1615, f);
    // --- WORD 1616 @ 073120 ---
// GENERATED/FROM-LST arfa.lst:3371 N_GEN 3133 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/FROM-LST arfa.lst:3372 N_GEN 3134 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120500360060
    emit_word(W_1616, f);
    // --- WORD 1617 @ 073121 ---
// GENERATED/FROM-LST arfa.lst:3373 N_GEN 3135 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060602200000
    emit_word(W_1617, f);
    // === SECTION: G73156 ===
    // --- WORD 1618 @ 073122 ---
// GENERATED/FROM-LST arfa.lst:3375 N_GEN 3136 КОМАНДА 00 015 0000 G73156 ИЛИ
// ЧТВТОР
// GENERATED/FROM-LST arfa.lst:3376 N_GEN 3137 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061463170535
    emit_word(W_1618, f);
    // --- WORD 1619 @ 073123 ---
// GENERATED/FROM-LST arfa.lst:3377 N_GEN 3138 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3378 N_GEN 3139 КОМАНДА 17 24 77750 УИА -24(М17)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222576477750
    emit_word(W_1619, f);
    // --- WORD 1620 @ 073124 ---
// GENERATED/FROM-LST arfa.lst:3379 N_GEN 3140 КОМАНДА 15 24 00030 УИА 24(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640003002200000
    emit_word(W_1620, f);
    // === SECTION: G73161 ===
    // --- WORD 1621 @ 073125 ---
// GENERATED/FROM-LST arfa.lst:3381 N_GEN 3141 КОМАНДА 16 010 0000 G73161 СЧ
// КЗОН(М16)
// GENERATED/FROM-LST arfa.lst:3382 N_GEN 3142 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000064360100
    emit_word(W_1621, f);
    // --- WORD 1622 @ 073126 ---
// GENERATED/FROM-LST arfa.lst:3383 N_GEN 3143 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST arfa.lst:3384 N_GEN 3144 КОМАНДА 00 27 73136  ПЕ    G73172
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043002773136
    emit_word(W_1622, f);
    // --- WORD 1623 @ 073127 ---
// GENERATED/FROM-LST arfa.lst:3385 N_GEN 3145 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:3386 N_GEN 3146 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700110467
    emit_word(W_1623, f);
    // --- WORD 1624 @ 073130 ---
// GENERATED/FROM-LST arfa.lst:3387 N_GEN 3147 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3388 N_GEN 3148 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400420005
    emit_word(W_1624, f);
    // --- WORD 1625 @ 073131 ---
// GENERATED/FROM-LST arfa.lst:3389 N_GEN 3149 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST arfa.lst:3390 N_GEN 3150 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000152404
    emit_word(W_1625, f);
    // --- WORD 1626 @ 073132 ---
// GENERATED/FROM-LST arfa.lst:3391 N_GEN 3151 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST arfa.lst:3392 N_GEN 3152 КОМАНДА 16 015 0000 ИЛИ КЗОН(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7436010070150000
    emit_word(W_1626, f);
    // --- WORD 1627 @ 073133 ---
// GENERATED/FROM-LST arfa.lst:3393 N_GEN 3153 КОМАНДА 16 000 0000 ЗП КЗОН(М16)
// GENERATED/FROM-LST arfa.lst:3396 N_GEN 3154 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЗОН
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000034102151
    emit_word(W_1627, f);
    // --- WORD 1628 @ 073134 ---
// GENERATED/FROM-LST arfa.lst:3397 N_GEN 3155 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/FROM-LST arfa.lst:3398 N_GEN 3156 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005037434002151
    emit_word(W_1628, f);
    // --- WORD 1629 @ 073135 ---
// GENERATED/FROM-LST arfa.lst:3399 N_GEN 3157 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST arfa.lst:3400 N_GEN 3158 КОМАНДА 00 26 73142  ПО    G73176
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000702673142
    emit_word(W_1629, f);
    // === SECTION: G73172 ===
    // --- WORD 1630 @ 073136 ---
// GENERATED/FROM-LST arfa.lst:3401 N_GEN 3159 КОМАНДА 16 25 00001 G73172 СЛИА
// 1(М16)
// GENERATED/FROM-LST arfa.lst:3402 N_GEN 3160 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000100420016
    emit_word(W_1630, f);
    // --- WORD 1631 @ 073137 ---
// GENERATED/FROM-LST arfa.lst:3403 N_GEN 3161 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3404 N_GEN 3162 КОМАНДА 00 27 73125  ПЕ    G73161
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502773125
    emit_word(W_1631, f);
    // --- WORD 1632 @ 073140 ---
// GENERATED/FROM-LST arfa.lst:3405 N_GEN 3163 КОМАНДА 16 25 76000 СЛИА
// ’76000’(М16)
// GENERATED/FROM-LST arfa.lst:3406 N_GEN 3164 КОМАНДА 17 25 00030 СЛИА 24(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257600076500030
    emit_word(W_1632, f);
    // --- WORD 1633 @ 073141 ---
// GENERATED/FROM-LST arfa.lst:3407 N_GEN 3165 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST arfa.lst:3408 N_GEN 3166 КОМАНДА 17 34 73125 ПИО
// G73161(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000077473125
    emit_word(W_1633, f);
    // === SECTION: G73176 ===
    // --- WORD 1634 @ 073142 ---
// GENERATED/FROM-LST arfa.lst:3409 N_GEN 3167 КОМАНДА 07 010 0000 G73176 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3410 N_GEN 3168 КОМАНДА 14 31 70616 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170616
    emit_word(W_1634, f);
    // --- WORD 1635 @ 073143 ---
// GENERATED/FROM-LST arfa.lst:3411 N_GEN 3169 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:3412 N_GEN 3170 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215142600000
    emit_word(W_1635, f);
    // --- WORD 1636 @ 073144 ---
// GENERATED/FROM-LST arfa.lst:3413 N_GEN 3171 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3414 N_GEN 3172 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500130374
    emit_word(W_1636, f);
    // --- WORD 1637 @ 073145 ---
// GENERATED/FROM-LST arfa.lst:3415 N_GEN 3173 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3416 N_GEN 3174 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222500200606
    emit_word(W_1637, f);
    // --- WORD 1638 @ 073146 ---
// GENERATED/FROM-LST arfa.lst:3417 N_GEN 3175 КОМАНДА 00 012 0000  НТЖ   ПРАЗМ
// GENERATED/FROM-LST arfa.lst:3418 N_GEN 3176 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012120500110402
    emit_word(W_1638, f);
    // --- WORD 1639 @ 073147 ---
// GENERATED/FROM-LST arfa.lst:3419 N_GEN 3177 КОМАНДА 00 27 73152  ПЕ    G73206
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277315202200000
    emit_word(W_1639, f);
    // === SECTION: G73204 ===
    // --- WORD 1640 @ 073150 ---
// GENERATED/FROM-LST arfa.lst:3421 N_GEN 3178 КОМАНДА 00 000 0000 G73204 ЗП Х
// GENERATED/FROM-LST arfa.lst:3422 N_GEN 3179 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1640, f);
    // --- WORD 1641 @ 073151 ---
// GENERATED/FROM-LST arfa.lst:3423 N_GEN 3180 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3424 N_GEN 3181 КОМАНДА 00 00  0000  ДК    0,ОШ6
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ6=077430 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077430
    emit_word(W_1641, f);
    // === SECTION: G73206 ===
    // --- WORD 1642 @ 073152 ---
// GENERATED/FROM-LST arfa.lst:3425 N_GEN 3182 КОМАНДА 00 012 0000 G73206 НТЖ
// ПРАЗМ
// GENERATED/FROM-LST arfa.lst:3426 N_GEN 3183 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 20000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012120500210606
    emit_word(W_1642, f);
    // --- WORD 1643 @ 073153 ---
// GENERATED/FROM-LST arfa.lst:3427 N_GEN 3184 КОМАНДА 00 30 73122  ПБ    G73156
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307312202200000
    emit_word(W_1643, f);
    // === SECTION: ВВПА ===
    // --- WORD 1644 @ 073154 ---
// GENERATED/FROM-LST arfa.lst:3429 N_GEN 3185 КОМАНДА 00 010 0000 ВВПА СЧ Е40
// GENERATED/FROM-LST arfa.lst:3430 N_GEN 3186 КОМАНДА 07 015 0000 ИЛИ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/Е40=000325 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010032534152177
    emit_word(W_1644, f);
    // --- WORD 1645 @ 073155 ---
// GENERATED/FROM-LST arfa.lst:3431 N_GEN 3187 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217702200000
    emit_word(W_1645, f);
    // === SECTION: ВВПВ ===
    // --- WORD 1646 @ 073156 ---
// GENERATED/FROM-LST arfa.lst:3433 N_GEN 3188 КОМАНДА 07 010 0000 ВВПВ СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:3434 N_GEN 3189 КОМАНДА 13 31 71647 ПВ
// ДАЙГКО(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217757171647
    emit_word(W_1646, f);
    // --- WORD 1647 @ 073157 ---
// GENERATED/FROM-LST arfa.lst:3435 N_GEN 3190 КОМАНДА 15 010 0000 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:3436 N_GEN 3191 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400110335
    emit_word(W_1647, f);
    // --- WORD 1648 @ 073160 ---
// GENERATED/FROM-LST arfa.lst:3437 N_GEN 3192 КОМАНДА 00 27 73167  ПЕ    G73223
// GENERATED/FROM-LST arfa.lst:3438 N_GEN 3193 КОМАНДА 15 010 0000 СЧ
// ПРИПОЛ(М15)
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277316764100004
    emit_word(W_1648, f);
    // --- WORD 1649 @ 073161 ---
// GENERATED/FROM-LST arfa.lst:3439 N_GEN 3194 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/FROM-LST arfa.lst:3440 N_GEN 3195 КОМАНДА 00 000 0000  ЗП    ПОЛЕВВ
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/N2 R: +КОМАР/ПОЛЕВВ=001144 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040200001144
    emit_word(W_1649, f);
    // --- WORD 1650 @ 073162 ---
// GENERATED/FROM-LST arfa.lst:3441 N_GEN 3196 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/FROM-LST arfa.lst:3442 N_GEN 3197 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000300110453
    emit_word(W_1650, f);
    // --- WORD 1651 @ 073163 ---
// GENERATED/FROM-LST arfa.lst:3443 N_GEN 3198 КОМАНДА 00 015 0000  ИЛИ   ПОЛЕВВ
// GENERATED/FROM-LST arfa.lst:3444 N_GEN 3199 КОМАНДА 00 000 0000  ЗП    ПОЛЕВВ
// GENERATED/N2 L: +КОМАР/ПОЛЕВВ=001144 +extra 50000
// GENERATED/N2 R: +КОМАР/ПОЛЕВВ=001144 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015114400001144
    emit_word(W_1651, f);
    // --- WORD 1652 @ 073164 ---
// GENERATED/FROM-LST arfa.lst:3445 N_GEN 3200 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST arfa.lst:3446 N_GEN 3201 КОМАНДА 00 000 0000 ЗП ПОЛЕВВ+1
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛЕВВ=001144 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037500001145
    emit_word(W_1652, f);
    // --- WORD 1653 @ 073165 ---
// GENERATED/FROM-LST arfa.lst:3447 N_GEN 3202 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:3448 N_GEN 3203 КОМАНДА 00 000 0000  ЗП    ИНФЗА
// GENERATED/N2 R: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000001206
    emit_word(W_1653, f);
    // --- WORD 1654 @ 073166 ---
// GENERATED/FROM-LST arfa.lst:3449 N_GEN 3204 КОМАНДА 00 30 73213  ПБ    G73247
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307321302200000
    emit_word(W_1654, f);
    // === SECTION: G73223 ===
    // --- WORD 1655 @ 073167 ---
// GENERATED/FROM-LST arfa.lst:3451 N_GEN 3205 КОМАНДА 15 010 0000 G73223 СЧ
// ПРИПОЛ(М15)
// GENERATED/FROM-LST arfa.lst:3452 N_GEN 3206 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000400110402
    emit_word(W_1655, f);
    // --- WORD 1656 @ 073170 ---
// GENERATED/FROM-LST arfa.lst:3453 N_GEN 3207 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3454 N_GEN 3208 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222500210606
    emit_word(W_1656, f);
    // --- WORD 1657 @ 073171 ---
// GENERATED/FROM-LST arfa.lst:3455 N_GEN 3209 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST arfa.lst:3456 N_GEN 3210 КОМАНДА 14 31 70532 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_1657, f);
    // --- WORD 1658 @ 073172 ---
// GENERATED/FROM-LST arfa.lst:3457 N_GEN 3211 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST arfa.lst:3458 N_GEN 3212 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044001534102177
    emit_word(W_1658, f);
    // --- WORD 1659 @ 073173 ---
// GENERATED/FROM-LST arfa.lst:3461 N_GEN 3213 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST arfa.lst:3462 N_GEN 3214 КОМАНДА 17 31 72351 ПВ
// ДАЙКПР(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005077172351
    emit_word(W_1659, f);
    // --- WORD 1660 @ 073174 ---
// GENERATED/FROM-LST arfa.lst:3463 N_GEN 3215 КОМАНДА 15 35 73177 ПИНО
// G73233(М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6757317702200000
    emit_word(W_1660, f);
    // === SECTION: G73231 ===
    // --- WORD 1661 @ 073175 ---
// GENERATED/FROM-LST arfa.lst:3465 N_GEN 3216 КОМАНДА 00 000 0000 G73231 ЗП Х
// GENERATED/FROM-LST arfa.lst:3466 N_GEN 3217 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1661, f);
    // --- WORD 1662 @ 073176 ---
// GENERATED/FROM-LST arfa.lst:3467 N_GEN 3218 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3468 N_GEN 3219 КОМАНДА 00 00  0000  ДК    0,ОШ2
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ2=077414 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077414
    emit_word(W_1662, f);
    // === SECTION: G73233 ===
    // --- WORD 1663 @ 073177 ---
// GENERATED/FROM-LST arfa.lst:3469 N_GEN 3220 КОМАНДА 00 042 0015 G73233 СЧИ
// М15
// GENERATED/FROM-LST arfa.lst:3470 N_GEN 3221 КОМАНДА 15 013 0000 СЛЦ КПР(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001564130000
    emit_word(W_1663, f);
    // --- WORD 1664 @ 073200 ---
// GENERATED/FROM-LST arfa.lst:3471 N_GEN 3222 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3472 N_GEN 3223 КОМАНДА 07 015 0000 ИЛИ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046534152225
    emit_word(W_1664, f);
    // --- WORD 1665 @ 073201 ---
// GENERATED/FROM-LST arfa.lst:3473 N_GEN 3224 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3474 N_GEN 3225 КОМАНДА 15 010 0000 СЧ КПР(М15)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222564100000
    emit_word(W_1665, f);
    // --- WORD 1666 @ 073202 ---
// GENERATED/FROM-LST arfa.lst:3475 N_GEN 3226 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3476 N_GEN 3227 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046500400016
    emit_word(W_1666, f);
    // --- WORD 1667 @ 073203 ---
// GENERATED/FROM-LST arfa.lst:3477 N_GEN 3228 КОМАНДА 16 25 0000 СЛИА
// -LПОЛВВ-2(М16)
// GENERATED/FROM-LST arfa.lst:3478 N_GEN 3229 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: -КОМАР/LПОЛВВ=000036 -literal 00002 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257774000420016
    emit_word(W_1667, f);
    // --- WORD 1668 @ 073204 ---
// GENERATED/FROM-LST arfa.lst:3479 N_GEN 3230 КОМАНДА 00 011 0000  И     Е15
// GENERATED/FROM-LST arfa.lst:3480 N_GEN 3231 КОМАНДА 00 26 73254  ПО    G73310
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035602673254
    emit_word(W_1668, f);
    // --- WORD 1669 @ 073205 ---
// GENERATED/FROM-LST arfa.lst:3481 N_GEN 3232 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST arfa.lst:3482 N_GEN 3233 КОМАНДА 00 000 0000  ЗП    ИНФЗА
// GENERATED/N2 R: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000001206
    emit_word(W_1669, f);
    // --- WORD 1670 @ 073206 ---
// GENERATED/FROM-LST arfa.lst:3483 N_GEN 3234 КОМАНДА 16 24 0000 УИА
// -LПОЛВВ+1(М16)
// GENERATED/N2 L: -КОМАР/LПОЛВВ=000036 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247774302200000
    emit_word(W_1670, f);
    // === SECTION: G73243 ===
    // --- WORD 1671 @ 073207 ---
// GENERATED/FROM-LST arfa.lst:3485 N_GEN 3235 КОМАНДА 15 25 00001 G73243 СЛИА
// 1(М15)
// GENERATED/FROM-LST arfa.lst:3486 N_GEN 3236 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000100420015
    emit_word(W_1671, f);
    // --- WORD 1672 @ 073210 ---
// GENERATED/FROM-LST arfa.lst:3487 N_GEN 3237 КОМАНДА 07 012 0000 НТЖ РАЯ5(М7)
// GENERATED/FROM-LST arfa.lst:3488 N_GEN 3238 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 20000
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412222500110465
    emit_word(W_1672, f);
    // --- WORD 1673 @ 073211 ---
// GENERATED/FROM-LST arfa.lst:3489 N_GEN 3239 КОМАНДА 00 26 73222  ПО    G73256
// GENERATED/FROM-LST arfa.lst:3490 N_GEN 3240 КОМАНДА 15 010 0000 СЧ КПР(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КПР
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267322264100000
    emit_word(W_1673, f);
    // --- WORD 1674 @ 073212 ---
// GENERATED/FROM-LST arfa.lst:3491 N_GEN 3241 КОМАНДА 16-00000001 ЗП
// ПОЛЕВВ+LПОЛВВ-1(М16)
// GENERATED/FROM-LST arfa.lst:3492 N_GEN 3242 КОМАНДА 16 37 73207 ЦИКЛ
// G73243(М16)
// GENERATED/N2 L: +КОМАР/ПОЛЕВВ=001144 +КОМАР/LПОЛВВ=000036 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000120173773207
    emit_word(W_1674, f);
    // === SECTION: G73247 ===
    // --- WORD 1675 @ 073213 ---
// GENERATED/FROM-LST arfa.lst:3493 N_GEN 3243 КОМАНДА 10 24 0000 G73247 УИА
// -LПОЛВВ+1(М10)
// GENERATED/FROM-LST arfa.lst:3494 N_GEN 3244 КОМАНДА 11 24 00030 УИА 24(М11)
// GENERATED/N2 L: -КОМАР/LПОЛВВ=000036 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247774346400030
    emit_word(W_1675, f);
    // --- WORD 1676 @ 073214 ---
// GENERATED/FROM-LST arfa.lst:3495 N_GEN 3245 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/FROM-LST arfa.lst:3496 N_GEN 3246 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120500360060
    emit_word(W_1676, f);
    // --- WORD 1677 @ 073215 ---
// GENERATED/FROM-LST arfa.lst:3497 N_GEN 3247 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/FROM-LST arfa.lst:3498 N_GEN 3248 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600150614
    emit_word(W_1677, f);
    // --- WORD 1678 @ 073216 ---
// GENERATED/FROM-LST arfa.lst:3499 N_GEN 3249 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:3500 N_GEN 3250 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170535
    emit_word(W_1678, f);
    // --- WORD 1679 @ 073217 ---
// GENERATED/FROM-LST arfa.lst:3501 N_GEN 3251 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:3502 N_GEN 3252 КОМАНДА 16 044 0012 УИИ М12(М16)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215170440012
    emit_word(W_1679, f);
    // --- WORD 1680 @ 073220 ---
// GENERATED/FROM-LST arfa.lst:3503 N_GEN 3253 КОМАНДА 13 24 00030 УИА 24(М13)
// GENERATED/FROM-LST arfa.lst:3504 N_GEN 3254 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640003000100000
    emit_word(W_1680, f);
    // --- WORD 1681 @ 073221 ---
// GENERATED/FROM-LST arfa.lst:3505 N_GEN 3255 КОМАНДА 00 000 0000  ЗП    ИНФЗВ
// GENERATED/FROM-LST arfa.lst:3506 N_GEN 3256 КОМАНДА 00 30 73224  ПБ    G73260
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000120703073224
    emit_word(W_1681, f);
    // === SECTION: G73256 ===
    // --- WORD 1682 @ 073222 ---
// GENERATED/FROM-LST arfa.lst:3507 N_GEN 3257 КОМАНДА 00 010 0000 G73256 СЧ
// ВСЕЕД
// GENERATED/FROM-LST arfa.lst:3508 N_GEN 3258 КОМАНДА 16-00000001 ЗП
// ПОЛЕВВ+LПОЛВВ-1(М16)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/N2 R: +КОМАР/ПОЛЕВВ=001144 +КОМАР/LПОЛВВ=000036 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037570001201
    emit_word(W_1682, f);
    // --- WORD 1683 @ 073223 ---
// GENERATED/FROM-LST arfa.lst:3509 N_GEN 3259 КОМАНДА 00 30 73213  ПБ    G73247
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307321302200000
    emit_word(W_1683, f);
    // === SECTION: G73260 ===
    // --- WORD 1684 @ 073224 ---
// GENERATED/FROM-LST arfa.lst:3511 N_GEN 3260 КОМАНДА 00 22 00000  G73260 МОДА
// GENERATED/FROM-LST arfa.lst:3512 N_GEN 3261 КОМАНДА 16 31 73255 ПВ
// G73311(М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073173255
    emit_word(W_1684, f);
    // --- WORD 1685 @ 073225 ---
// GENERATED/FROM-LST arfa.lst:3513 N_GEN 3262 КОМАНДА 00 037 0013  РЖА   11
// GENERATED/FROM-LST arfa.lst:3514 N_GEN 3263 КОМАНДА 00 26 73251  ПО    G73305
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037001302673251
    emit_word(W_1685, f);
    // --- WORD 1686 @ 073226 ---
// GENERATED/FROM-LST arfa.lst:3515 N_GEN 3264 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:3516 N_GEN 3265 КОМАНДА 16 31 73300 ПВ
// G73334(М16)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212373173300
    emit_word(W_1686, f);
    // === SECTION: G73263 ===
    // --- WORD 1687 @ 073227 ---
// GENERATED/FROM-LST arfa.lst:3517 N_GEN 3266 КОМАНДА 00 037 0013 G73263 РЖА 11
// GENERATED/FROM-LST arfa.lst:3518 N_GEN 3267 КОМАНДА 00 26 73252  ПО    G73306
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037001302673252
    emit_word(W_1687, f);
    // --- WORD 1688 @ 073230 ---
// GENERATED/FROM-LST arfa.lst:3519 N_GEN 3268 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/FROM-LST arfa.lst:3520 N_GEN 3269 КОМАНДА 07 015 0000 ИЛИ РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020060634152123
    emit_word(W_1688, f);
    // --- WORD 1689 @ 073231 ---
// GENERATED/FROM-LST arfa.lst:3521 N_GEN 3270 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:3522 N_GEN 3271 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212334102177
    emit_word(W_1689, f);
    // --- WORD 1690 @ 073232 ---
// GENERATED/FROM-LST arfa.lst:3523 N_GEN 3272 КОМАНДА 00 011 0000  И     Е40
// GENERATED/FROM-LST arfa.lst:3526 N_GEN 3273 КОМАНДА 00 26 73243  ПО    G73277
// GENERATED/N2 L: +КОМАР/Е40=000325 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011032502673243
    emit_word(W_1690, f);
    // --- WORD 1691 @ 073233 ---
// GENERATED/FROM-LST arfa.lst:3527 N_GEN 3274 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:3528 N_GEN 3275 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300210606
    emit_word(W_1691, f);
    // --- WORD 1692 @ 073234 ---
// GENERATED/FROM-LST arfa.lst:3529 N_GEN 3276 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/FROM-LST arfa.lst:3530 N_GEN 3277 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061463170535
    emit_word(W_1692, f);
    // --- WORD 1693 @ 073235 ---
// GENERATED/FROM-LST arfa.lst:3531 N_GEN 3278 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/FROM-LST arfa.lst:3532 N_GEN 3279 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042100002404
    emit_word(W_1693, f);
    // --- WORD 1694 @ 073236 ---
// GENERATED/FROM-LST arfa.lst:3533 N_GEN 3280 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:3534 N_GEN 3281 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300110443
    emit_word(W_1694, f);
    // --- WORD 1695 @ 073237 ---
// GENERATED/FROM-LST arfa.lst:3535 N_GEN 3282 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:3536 N_GEN 3283 КОМАНДА 00 015 0000  ИЛИ   ЧТПЕРВ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/ЧТПЕРВ=000613 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400150613
    emit_word(W_1695, f);
    // === SECTION: G73274 ===
    // --- WORD 1696 @ 073240 ---
// GENERATED/FROM-LST arfa.lst:3537 N_GEN 3284 КОМАНДА 07 000 0000 G73274 ЗП
// РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:3538 N_GEN 3285 КОМАНДА 14 31 70750 ПВ
// ИЗМКУС(М14)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212363170750
    emit_word(W_1696, f);
    // --- WORD 1697 @ 073241 ---
// GENERATED/FROM-LST arfa.lst:3539 N_GEN 3286 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:3540 N_GEN 3287 КОМАНДА 14 24 73224 УИА
// G73260(М14)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212362473224
    emit_word(W_1697, f);
    // --- WORD 1698 @ 073242 ---
// GENERATED/FROM-LST arfa.lst:3541 N_GEN 3288 КОМАНДА 00 30 70616  ПБ    ЗАПОСВ
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307061602200000
    emit_word(W_1698, f);
    // === SECTION: G73277 ===
    // --- WORD 1699 @ 073243 ---
// GENERATED/FROM-LST arfa.lst:3543 N_GEN 3289 КОМАНДА 07 010 0000 G73277 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:3544 N_GEN 3290 КОМАНДА 00 011 0000  И     Е22П1
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е22П1=000443 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300110443
    emit_word(W_1699, f);
    // --- WORD 1700 @ 073244 ---
// GENERATED/FROM-LST arfa.lst:3545 N_GEN 3291 КОМАНДА 00 015 0000  ИЛИ   ЧТПЕРВ
// GENERATED/FROM-LST arfa.lst:3546 N_GEN 3292 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТПЕРВ=000613 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061363170535
    emit_word(W_1700, f);
    // --- WORD 1701 @ 073245 ---
// GENERATED/FROM-LST arfa.lst:3547 N_GEN 3293 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/FROM-LST arfa.lst:3548 N_GEN 3294 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042100002404
    emit_word(W_1701, f);
    // --- WORD 1702 @ 073246 ---
// GENERATED/FROM-LST arfa.lst:3549 N_GEN 3295 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST arfa.lst:3550 N_GEN 3296 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300210606
    emit_word(W_1702, f);
    // --- WORD 1703 @ 073247 ---
// GENERATED/FROM-LST arfa.lst:3551 N_GEN 3297 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:3552 N_GEN 3298 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400150614
    emit_word(W_1703, f);
    // --- WORD 1704 @ 073250 ---
// GENERATED/FROM-LST arfa.lst:3553 N_GEN 3299 КОМАНДА 00 30 73240  ПБ    G73274
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307324002200000
    emit_word(W_1704, f);
    // === SECTION: G73305 ===
    // --- WORD 1705 @ 073251 ---
// GENERATED/FROM-LST arfa.lst:3555 N_GEN 3300 КОМАНДА 07 010 0000 G73305 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:3556 N_GEN 3301 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170731
    emit_word(W_1705, f);
    // === SECTION: G73306 ===
    // --- WORD 1706 @ 073252 ---
// GENERATED/FROM-LST arfa.lst:3557 N_GEN 3302 КОМАНДА 00 010 0000  G73306 СЧ
// GENERATED/FROM-LST arfa.lst:3558 N_GEN 3303 КОМАНДА 06 30 00000  ПБ    (М6)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000033000000
    emit_word(W_1706, f);
    // --- WORD 1707 @ 073253 ---
// GENERATED/FROM-LST arfa.lst:3559 N_GEN 3304 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:3560 N_GEN 3305 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170731
    emit_word(W_1707, f);
    // === SECTION: G73310 ===
    // --- WORD 1708 @ 073254 ---
// GENERATED/FROM-LST arfa.lst:3561 N_GEN 3306 КОМАНДА 00 010 0000 G73310 СЧ Е1
// GENERATED/FROM-LST arfa.lst:3562 N_GEN 3307 КОМАНДА 06 30 00000  ПБ    (М6)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037433000000
    emit_word(W_1708, f);
    // === SECTION: G73311 ===
    // --- WORD 1709 @ 073255 ---
// GENERATED/FROM-LST arfa.lst:3563 N_GEN 3308 КОМАНДА 00 010 0000 G73311 СЧ
// ИНФЗА
// GENERATED/FROM-LST arfa.lst:3564 N_GEN 3309 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120600110453
    emit_word(W_1709, f);
    // --- WORD 1710 @ 073256 ---
// GENERATED/FROM-LST arfa.lst:3565 N_GEN 3310 КОМАНДА 00 26 73263  ПО    G73317
// GENERATED/FROM-LST arfa.lst:3566 N_GEN 3311 КОМАНДА 00 010 0000  СЧ    ИНФЗА
// GENERATED/N2 R: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267326300101206
    emit_word(W_1710, f);
    // --- WORD 1711 @ 073257 ---
// GENERATED/FROM-LST arfa.lst:3567 N_GEN 3312 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3568 N_GEN 3313 КОМАНДА 00 013 0000  СЛЦ   Е33161
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е33161=000577 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400130577
    emit_word(W_1711, f);
    // --- WORD 1712 @ 073260 ---
// GENERATED/FROM-LST arfa.lst:3569 N_GEN 3314 КОМАНДА 00 012 0000  НТЖ   Е17
// GENERATED/FROM-LST arfa.lst:3570 N_GEN 3315 КОМАНДА 00 000 0000  ЗП    ИНФЗА
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 20000
// GENERATED/N2 R: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012035400001206
    emit_word(W_1712, f);
    // --- WORD 1713 @ 073261 ---
// GENERATED/FROM-LST arfa.lst:3571 N_GEN 3316 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:3572 N_GEN 3317 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400210606
    emit_word(W_1713, f);
    // --- WORD 1714 @ 073262 ---
// GENERATED/FROM-LST arfa.lst:3573 N_GEN 3318 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_1714, f);
    // === SECTION: G73317 ===
    // --- WORD 1715 @ 073263 ---
// GENERATED/FROM-LST arfa.lst:3575 N_GEN 3319 КОМАНДА 00 22 00000  G73317 МОДА
// GENERATED/FROM-LST arfa.lst:3576 N_GEN 3320 КОМАНДА 17 31 73343 ПВ
// G73377(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077173343
    emit_word(W_1715, f);
    // --- WORD 1716 @ 073264 ---
// GENERATED/FROM-LST arfa.lst:3577 N_GEN 3321 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST arfa.lst:3578 N_GEN 3322 КОМАНДА 00 26 73277  ПО    G73333
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043002673277
    emit_word(W_1716, f);
    // --- WORD 1717 @ 073265 ---
// GENERATED/FROM-LST arfa.lst:3579 N_GEN 3323 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST arfa.lst:3580 N_GEN 3324 КОМАНДА 00 000 0000  ЗП    ИНФЗА
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 20000
// GENERATED/N2 R: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043000001206
    emit_word(W_1717, f);
    // --- WORD 1718 @ 073266 ---
// GENERATED/FROM-LST arfa.lst:3581 N_GEN 3325 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST arfa.lst:3582 N_GEN 3326 КОМАНДА 00 27 73273  ПЕ    G73327
// GENERATED/N2 L: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046702773273
    emit_word(W_1718, f);
    // --- WORD 1719 @ 073267 ---
// GENERATED/FROM-LST arfa.lst:3583 N_GEN 3327 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:3584 N_GEN 3328 КОМАНДА 17 31 73343 ПВ
// G73377(М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077173343
    emit_word(W_1719, f);
    // === SECTION: G73324 ===
    // --- WORD 1720 @ 073270 ---
// GENERATED/FROM-LST arfa.lst:3585 N_GEN 3329 КОМАНДА 00 27 73273 G73324 ПЕ
// G73327
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277327302200000
    emit_word(W_1720, f);
    // === SECTION: G73325 ===
    // --- WORD 1721 @ 073271 ---
// GENERATED/FROM-LST arfa.lst:3587 N_GEN 3330 КОМАНДА 00 000 0000 G73325 ЗП Х
// GENERATED/FROM-LST arfa.lst:3588 N_GEN 3331 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1721, f);
    // --- WORD 1722 @ 073272 ---
// GENERATED/FROM-LST arfa.lst:3591 N_GEN 3332 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3592 N_GEN 3333 КОМАНДА 00 00  0000  ДК    0,ОШ5
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ5=077425 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077425
    emit_word(W_1722, f);
    // === SECTION: G73327 ===
    // --- WORD 1723 @ 073273 ---
// GENERATED/FROM-LST arfa.lst:3593 N_GEN 3334 КОМАНДА 00 000 0000 G73327 ЗП РАБ
// GENERATED/FROM-LST arfa.lst:3594 N_GEN 3335 КОМАНДА 00 010 0000  СЧ    ИНФЗА
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400101206
    emit_word(W_1723, f);
    // --- WORD 1724 @ 073274 ---
// GENERATED/FROM-LST arfa.lst:3595 N_GEN 3336 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST arfa.lst:3596 N_GEN 3337 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000110402
    emit_word(W_1724, f);
    // --- WORD 1725 @ 073275 ---
// GENERATED/FROM-LST arfa.lst:3597 N_GEN 3338 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:3598 N_GEN 3339 КОМАНДА 00 000 0000  ЗП    ИНФЗА
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/ИНФЗА=001206 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400001206
    emit_word(W_1725, f);
    // --- WORD 1726 @ 073276 ---
// GENERATED/FROM-LST arfa.lst:3599 N_GEN 3340 КОМАНДА 00 30 73255  ПБ    G73311
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307325502200000
    emit_word(W_1726, f);
    // === SECTION: G73333 ===
    // --- WORD 1727 @ 073277 ---
// GENERATED/FROM-LST arfa.lst:3601 N_GEN 3341 КОМАНДА 00 010 0000 G73333 СЧ Е48
// GENERATED/FROM-LST arfa.lst:3602 N_GEN 3342 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031573000000
    emit_word(W_1727, f);
    // === SECTION: G73334 ===
    // --- WORD 1728 @ 073300 ---
// GENERATED/FROM-LST arfa.lst:3603 N_GEN 3343 КОМАНДА 00 010 0000 G73334 СЧ
// ИНФЗВ
// GENERATED/FROM-LST arfa.lst:3604 N_GEN 3344 КОМАНДА 00 011 0000  И     Е17
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120700110354
    emit_word(W_1728, f);
    // --- WORD 1729 @ 073301 ---
// GENERATED/FROM-LST arfa.lst:3605 N_GEN 3345 КОМАНДА 00 27 73335  ПЕ    G73371
// GENERATED/FROM-LST arfa.lst:3606 N_GEN 3346 КОМАНДА 00 010 0000  СЧ    ИНФЗВ
// GENERATED/N2 R: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277333500101207
    emit_word(W_1729, f);
    // --- WORD 1730 @ 073302 ---
// GENERATED/FROM-LST arfa.lst:3607 N_GEN 3347 КОМАНДА 00 011 0000  И     Е18
// GENERATED/FROM-LST arfa.lst:3608 N_GEN 3348 КОМАНДА 00 27 73277  ПЕ    G73333
// GENERATED/N2 L: +КОМАР/Е18=000353 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035302773277
    emit_word(W_1730, f);
    // --- WORD 1731 @ 073303 ---
// GENERATED/FROM-LST arfa.lst:3609 N_GEN 3349 КОМАНДА 12 010 0000 СЧ КЗОН(М12)
// GENERATED/FROM-LST arfa.lst:3610 N_GEN 3350 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЗОН
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000054360100
    emit_word(W_1731, f);
    // --- WORD 1732 @ 073304 ---
// GENERATED/FROM-LST arfa.lst:3611 N_GEN 3351 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3612 N_GEN 3352 КОМАНДА 07 012 0000 НТЖ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434122177
    emit_word(W_1732, f);
    // --- WORD 1733 @ 073305 ---
// GENERATED/FROM-LST arfa.lst:3613 N_GEN 3353 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST arfa.lst:3614 N_GEN 3354 КОМАНДА 00 27 73311  ПЕ    G73345
// GENERATED/N2 L: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047002773311
    emit_word(W_1733, f);
    // --- WORD 1734 @ 073306 ---
// GENERATED/FROM-LST arfa.lst:3615 N_GEN 3355 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST arfa.lst:3616 N_GEN 3356 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360070
    emit_word(W_1734, f);
    // --- WORD 1735 @ 073307 ---
// GENERATED/FROM-LST arfa.lst:3617 N_GEN 3357 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST arfa.lst:3618 N_GEN 3358 КОМАНДА 00 011 0000  И     Е24П9
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24П9=000431 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240400110431
    emit_word(W_1735, f);
    // --- WORD 1736 @ 073310 ---
// GENERATED/FROM-LST arfa.lst:3619 N_GEN 3359 КОМАНДА 00 26 73333  ПО    G73367
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267333302200000
    emit_word(W_1736, f);
    // === SECTION: G73345 ===
    // --- WORD 1737 @ 073311 ---
// GENERATED/FROM-LST arfa.lst:3621 N_GEN 3360 КОМАНДА 00 010 0000 G73345 СЧ
// ИНФЗВ
// GENERATED/FROM-LST arfa.lst:3622 N_GEN 3361 КОМАНДА 00 013 0000  СЛЦ   Е33
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/N2 R: +КОМАР/Е33=000334 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120700130334
    emit_word(W_1737, f);
    // --- WORD 1738 @ 073312 ---
// GENERATED/FROM-LST arfa.lst:3623 N_GEN 3362 КОМАНДА 00 000 0000  ЗП    ИНФЗВ
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000120702200000
    emit_word(W_1738, f);
    // === SECTION: G73347 ===
    // --- WORD 1739 @ 073313 ---
// GENERATED/FROM-LST arfa.lst:3625 N_GEN 3363 КОМАНДА 12 25 00001 G73347 СЛИА
// 1(М12)
// GENERATED/FROM-LST arfa.lst:3626 N_GEN 3364 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000100420012
    emit_word(W_1739, f);
    // --- WORD 1740 @ 073314 ---
// GENERATED/FROM-LST arfa.lst:3627 N_GEN 3365 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST arfa.lst:3628 N_GEN 3366 КОМАНДА 00 27 73300  ПЕ    G73334
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502773300
    emit_word(W_1740, f);
    // --- WORD 1741 @ 073315 ---
// GENERATED/FROM-LST arfa.lst:3629 N_GEN 3367 КОМАНДА 13 25 77750 СЛИА -24(М13)
// GENERATED/FROM-LST arfa.lst:3630 N_GEN 3368 КОМАНДА 12 25 76000 СЛИА
// ’76000’(М12)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657775052576000
    emit_word(W_1741, f);
    // --- WORD 1742 @ 073316 ---
// GENERATED/FROM-LST arfa.lst:3631 N_GEN 3369 КОМАНДА 13 34 73300 ПИО
// G73334(М13)
// GENERATED/FROM-LST arfa.lst:3632 N_GEN 3370 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5747330000420016
    emit_word(W_1742, f);
    // --- WORD 1743 @ 073317 ---
// GENERATED/FROM-LST arfa.lst:3633 N_GEN 3371 КОМАНДА 00 015 0000  ИЛИ   ИНФЗВ
// GENERATED/FROM-LST arfa.lst:3634 N_GEN 3372 КОМАНДА 00 000 0000  ЗП    ИНФЗВ
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 50000
// GENERATED/N2 R: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015120700001207
    emit_word(W_1743, f);
    // --- WORD 1744 @ 073320 ---
// GENERATED/FROM-LST arfa.lst:3635 N_GEN 3373 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:3636 N_GEN 3374 КОМАНДА 14 31 70731 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170731
    emit_word(W_1744, f);
    // --- WORD 1745 @ 073321 ---
// GENERATED/FROM-LST arfa.lst:3637 N_GEN 3375 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:3638 N_GEN 3376 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215100130374
    emit_word(W_1745, f);
    // --- WORD 1746 @ 073322 ---
// GENERATED/FROM-LST arfa.lst:3639 N_GEN 3377 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3640 N_GEN 3378 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400110463
    emit_word(W_1746, f);
    // --- WORD 1747 @ 073323 ---
// GENERATED/FROM-LST arfa.lst:3641 N_GEN 3379 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST arfa.lst:3642 N_GEN 3380 КОМАНДА 00 012 0000  НТЖ   ПРАЗМ
// GENERATED/N2 R: +КОМАР/ПРАЗМ=001205 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000121205
    emit_word(W_1747, f);
    // --- WORD 1748 @ 073324 ---
// GENERATED/FROM-LST arfa.lst:3643 N_GEN 3381 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/FROM-LST arfa.lst:3644 N_GEN 3382 КОМАНДА 00 26 73341  ПО    G73375
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040202673341
    emit_word(W_1748, f);
    // --- WORD 1749 @ 073325 ---
// GENERATED/FROM-LST arfa.lst:3645 N_GEN 3383 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST arfa.lst:3646 N_GEN 3384 КОМАНДА 14 31 70535 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240463170535
    emit_word(W_1749, f);
    // --- WORD 1750 @ 073326 ---
// GENERATED/FROM-LST arfa.lst:3647 N_GEN 3385 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST arfa.lst:3648 N_GEN 3386 КОМАНДА 16 044 0012 УИИ М12(М16)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215170440012
    emit_word(W_1750, f);
    // --- WORD 1751 @ 073327 ---
// GENERATED/FROM-LST arfa.lst:3649 N_GEN 3387 КОМАНДА 13 24 00030 УИА 24(М13)
// GENERATED/FROM-LST arfa.lst:3650 N_GEN 3388 КОМАНДА 00 010 0000  СЧ    ИНФЗВ
// GENERATED/N2 R: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640003000101207
    emit_word(W_1751, f);
    // === SECTION: G73364 ===
    // --- WORD 1752 @ 073330 ---
// GENERATED/FROM-LST arfa.lst:3651 N_GEN 3389 КОМАНДА 00 040 0016 G73364 УИ М16
// GENERATED/FROM-LST arfa.lst:3652 N_GEN 3390 КОМАНДА 00 015 0000  ИЛИ   Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001600150456
    emit_word(W_1752, f);
    // --- WORD 1753 @ 073331 ---
// GENERATED/FROM-LST arfa.lst:3653 N_GEN 3391 КОМАНДА 00 012 0000  НТЖ   Е15П1
// GENERATED/FROM-LST arfa.lst:3656 N_GEN 3392 КОМАНДА 00 000 0000  ЗП    ИНФЗВ
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 20000
// GENERATED/N2 R: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012045600001207
    emit_word(W_1753, f);
    // --- WORD 1754 @ 073332 ---
// GENERATED/FROM-LST arfa.lst:3657 N_GEN 3393 КОМАНДА 00 30 73300  ПБ    G73334
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307330002200000
    emit_word(W_1754, f);
    // === SECTION: G73367 ===
    // --- WORD 1755 @ 073333 ---
// GENERATED/FROM-LST arfa.lst:3659 N_GEN 3394 КОМАНДА 00 010 0000 G73367 СЧ Е17
// GENERATED/FROM-LST arfa.lst:3660 N_GEN 3395 КОМАНДА 00 015 0000  ИЛИ   ИНФЗВ
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 00000
// GENERATED/N2 R: +КОМАР/ИНФЗВ=001207 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035400151207
    emit_word(W_1755, f);
    // --- WORD 1756 @ 073334 ---
// GENERATED/FROM-LST arfa.lst:3661 N_GEN 3396 КОМАНДА 00 000 0000  ЗП    ИНФЗВ
// GENERATED/FROM-LST arfa.lst:3662 N_GEN 3397 КОМАНДА 00 30 73313  ПБ    G73347
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000120703073313
    emit_word(W_1756, f);
    // === SECTION: G73371 ===
    // --- WORD 1757 @ 073335 ---
// GENERATED/FROM-LST arfa.lst:3663 N_GEN 3398 КОМАНДА 00 010 0000 G73371 СЧ
// ИНФЗВ
// GENERATED/FROM-LST arfa.lst:3664 N_GEN 3399 КОМАНДА 00 012 0000  НТЖ   Е17
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 20000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120700120354
    emit_word(W_1757, f);
    // --- WORD 1758 @ 073336 ---
// GENERATED/FROM-LST arfa.lst:3665 N_GEN 3400 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST arfa.lst:3666 N_GEN 3401 КОМАНДА 00 013 0000  СЛЦ   Е33
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е33=000334 +extra 30000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400130334
    emit_word(W_1758, f);
    // --- WORD 1759 @ 073337 ---
// GENERATED/FROM-LST arfa.lst:3667 N_GEN 3402 КОМАНДА 00 000 0000  ЗП    ИНФЗВ
// GENERATED/FROM-LST arfa.lst:3668 N_GEN 3403 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000120700102404
    emit_word(W_1759, f);
    // --- WORD 1760 @ 073340 ---
// GENERATED/FROM-LST arfa.lst:3669 N_GEN 3404 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/FROM-LST arfa.lst:3670 N_GEN 3405 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060673000000
    emit_word(W_1760, f);
    // === SECTION: G73375 ===
    // --- WORD 1761 @ 073341 ---
// GENERATED/FROM-LST arfa.lst:3671 N_GEN 3406 КОМАНДА 00 010 0000 G73375 СЧ
// ИНФЗВ
// GENERATED/FROM-LST arfa.lst:3672 N_GEN 3407 КОМАНДА 00 015 0000  ИЛИ   Е18
// GENERATED/N2 L: +КОМАР/ИНФЗВ=001207 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18=000353 +extra 50000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120700150353
    emit_word(W_1761, f);
    // --- WORD 1762 @ 073342 ---
// GENERATED/FROM-LST arfa.lst:3673 N_GEN 3408 КОМАНДА 00 30 73330  ПБ    G73364
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307333002200000
    emit_word(W_1762, f);
    // === SECTION: G73377 ===
    // --- WORD 1763 @ 073343 ---
// GENERATED/FROM-LST arfa.lst:3675 N_GEN 3409 КОМАНДА 10-01000001 G73377 СЧ
// ПОЛЕВВ+LПОЛВВ-1(М10)
// GENERATED/FROM-LST arfa.lst:3676 N_GEN 3410 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/N2 L: +КОМАР/ПОЛЕВВ=001144 +КОМАР/LПОЛВВ=000036 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010120144360100
    emit_word(W_1763, f);
    // --- WORD 1764 @ 073344 ---
// GENERATED/FROM-LST arfa.lst:3677 N_GEN 3411 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST arfa.lst:3678 N_GEN 3412 КОМАНДА 11 25 77750 СЛИА -24(М11)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043046577750
    emit_word(W_1764, f);
    // --- WORD 1765 @ 073345 ---
// GENERATED/FROM-LST arfa.lst:3679 N_GEN 3413 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST arfa.lst:3680 N_GEN 3414 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000047400000
    emit_word(W_1765, f);
    // --- WORD 1766 @ 073346 ---
// GENERATED/FROM-LST arfa.lst:3681 N_GEN 3415 КОМАНДА 10 34 73350 ПИО
// G73404(М10)
// GENERATED/FROM-LST arfa.lst:3682 N_GEN 3416 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4347335042500001
    emit_word(W_1766, f);
    // --- WORD 1767 @ 073347 ---
// GENERATED/FROM-LST arfa.lst:3683 N_GEN 3417 КОМАНДА 11 24 00030 УИА 24(М11)
// GENERATED/FROM-LST arfa.lst:3684 N_GEN 3418 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640003077000000
    emit_word(W_1767, f);
    // === SECTION: G73404 ===
    // --- WORD 1768 @ 073350 ---
// GENERATED/FROM-LST arfa.lst:3685 N_GEN 3419 КОМАНДА 00 000 0000 G73404 ЗП Х
// GENERATED/FROM-LST arfa.lst:3686 N_GEN 3420 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1768, f);
    // --- WORD 1769 @ 073351 ---
// GENERATED/FROM-LST arfa.lst:3687 N_GEN 3421 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3688 N_GEN 3422 КОМАНДА 00 00  0000  ДК    0,ОШ5
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ5=077425 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077425
    emit_word(W_1769, f);
    // === SECTION: ДГКП ===
    // --- WORD 1770 @ 073352 ---
// GENERATED/FROM-LST arfa.lst:3689 N_GEN 3423 КОМАНДА 07 000 0000 ДГКП ЗП
// РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:3690 N_GEN 3424 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217700360110
    emit_word(W_1770, f);
    // --- WORD 1771 @ 073353 ---
// GENERATED/FROM-LST arfa.lst:3691 N_GEN 3425 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST arfa.lst:3692 N_GEN 3426 КОМАНДА 00 010 0000  СЧ    ЧТККУС
// GENERATED/N2 R: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000500101136
    emit_word(W_1771, f);
    // --- WORD 1772 @ 073354 ---
// GENERATED/FROM-LST arfa.lst:3693 N_GEN 3427 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST arfa.lst:3694 N_GEN 3428 КОМАНДА 14 31 70532 ПВ ОБМАН(М14)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063170532
    emit_word(W_1772, f);
    // --- WORD 1773 @ 073355 ---
// GENERATED/FROM-LST arfa.lst:3695 N_GEN 3429 КОМАНДА 05 045 0016 СЛИ М16(М5)
// GENERATED/FROM-LST arfa.lst:3696 N_GEN 3430 КОМАНДА 16 010 0000 СЧ ККУС(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2445001670100000
    emit_word(W_1773, f);
    // --- WORD 1774 @ 073356 ---
// GENERATED/FROM-LST arfa.lst:3697 N_GEN 3431 КОМАНДА 00 012 0000  НТЖ   КЛГК
// GENERATED/FROM-LST arfa.lst:3698 N_GEN 3432 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/КЛГК=001124 +extra 20000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012112400110453
    emit_word(W_1774, f);
    // --- WORD 1775 @ 073357 ---
// GENERATED/FROM-LST arfa.lst:3699 N_GEN 3433 КОМАНДА 00 26 73362  ПО    G73416
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267336202200000
    emit_word(W_1775, f);
    // === SECTION: G73414 ===
    // --- WORD 1776 @ 073360 ---
// GENERATED/FROM-LST arfa.lst:3701 N_GEN 3434 КОМАНДА 00 000 0000 G73414 ЗП Х
// GENERATED/FROM-LST arfa.lst:3702 N_GEN 3435 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1776, f);
    // --- WORD 1777 @ 073361 ---
// GENERATED/FROM-LST arfa.lst:3703 N_GEN 3436 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3704 N_GEN 3437 КОМАНДА 00 00  0000  ДК    0,ОШ1
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ1=077411 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077411
    emit_word(W_1777, f);
    // === SECTION: G73416 ===
    // --- WORD 1778 @ 073362 ---
// GENERATED/FROM-LST arfa.lst:3705 N_GEN 3438 КОМАНДА 16 010 0000 G73416 СЧ
// ККУС(М16)
// GENERATED/FROM-LST arfa.lst:3706 N_GEN 3439 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000110402
    emit_word(W_1778, f);
    // --- WORD 1779 @ 073363 ---
// GENERATED/FROM-LST arfa.lst:3707 N_GEN 3440 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST arfa.lst:3708 N_GEN 3441 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000002404
    emit_word(W_1779, f);
    // --- WORD 1780 @ 073364 ---
// GENERATED/FROM-LST arfa.lst:3709 N_GEN 3442 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST arfa.lst:3710 N_GEN 3443 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700110470
    emit_word(W_1780, f);
    // --- WORD 1781 @ 073365 ---
// GENERATED/FROM-LST arfa.lst:3711 N_GEN 3444 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST arfa.lst:3712 N_GEN 3445 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240434002177
    emit_word(W_1781, f);
    // --- WORD 1782 @ 073366 ---
// GENERATED/FROM-LST arfa.lst:3713 N_GEN 3446 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_1782, f);
    // === SECTION: ОПРГКП ===
    // --- WORD 1783 @ 073367 ---
// GENERATED/FROM-LST arfa.lst:3715 N_GEN 3447 КОМАНДА 00 010 0000 ОПРГКП СЧ
// ЧТККУС
// GENERATED/FROM-LST arfa.lst:3716 N_GEN 3448 КОМАНДА 14 31 70532 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113663170532
    emit_word(W_1783, f);
    // --- WORD 1784 @ 073370 ---
// GENERATED/FROM-LST arfa.lst:3717 N_GEN 3449 КОМАНДА 05 24 00003  УИА   3(М5)
// GENERATED/FROM-LST arfa.lst:3718 N_GEN 3450 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2640000334102177
    emit_word(W_1784, f);
    // --- WORD 1785 @ 073371 ---
// GENERATED/FROM-LST arfa.lst:3721 N_GEN 3451 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST arfa.lst:3722 N_GEN 3452 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000002404
    emit_word(W_1785, f);
    // === SECTION: G73426 ===
    // --- WORD 1786 @ 073372 ---
// GENERATED/FROM-LST arfa.lst:3723 N_GEN 3453 КОМАНДА 16 22 00000 G73426 МОДА
// (М16)
// GENERATED/FROM-LST arfa.lst:3724 N_GEN 3454 КОМАНДА 05 010 0000 СЧ ККУС(М5)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ККУС
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7220000024100000
    emit_word(W_1786, f);
    // --- WORD 1787 @ 073373 ---
// GENERATED/FROM-LST arfa.lst:3725 N_GEN 3455 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST arfa.lst:3726 N_GEN 3456 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012240400110402
    emit_word(W_1787, f);
    // --- WORD 1788 @ 073374 ---
// GENERATED/FROM-LST arfa.lst:3727 N_GEN 3457 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST arfa.lst:3728 N_GEN 3458 КОМАНДА 05 37 73372 ЦИКЛ
// G73426(М5)
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000027773372
    emit_word(W_1788, f);
    // --- WORD 1789 @ 073375 ---
// GENERATED/FROM-LST arfa.lst:3729 N_GEN 3459 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST arfa.lst:3730 N_GEN 3460 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_1789, f);
    // --- WORD 1790 @ 073376 ---
// GENERATED/FROM-LST arfa.lst:3731 N_GEN 3461 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST arfa.lst:3732 N_GEN 3462 КОМАНДА 00 00 0000 ДК 0,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_1790, f);
    // === SECTION: .А3400 ===
    // --- WORD 1791 @ 073377 ---
// GENERATED/FROM-LST: no arfa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1791, f);
    fclose(f);
    return 0;
}
