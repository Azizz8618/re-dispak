// diski_readable.c - editable C source for ДИСКИ (core2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/diski.lst
// SHA256 LST : f04348aac23deca8efa1aee76a342632d0d2cdd2134844a79e8718d1c073d804
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/diski.be
// SHA256 BE  : cfb3ce551e9255342488584805279562ffd448a4ce986137b6f9a606662cd11d
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/diski.be.tab
// SHA256 TAB : e51cc08e455351f3031957d81d7401a49f7c25972037f4e4448c04c412dd8a06
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/diski.from_nano.bin
// SHA256 REF : 00ad79167ab7f9d2f3ada3e27d4d4edb8491199cb1e72c7fde55f9258f46556c
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=02042 (1058 words, 6348 bytes), base 073326(8), src 'diski'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: diski.lst / diski.be; owner/address from diski.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-core2/diski.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner СОСТАВ; diski.be ВНЕШ
static const char *SYM_NO = "НО"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_PZ = "ПЗ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner СОСТАВ; diski.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E15P2 = "Е15П2"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_ST175 = "СТ175"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E39P25 = "Е39П25"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P13 = "П13"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E21E18 = "Е21Е18"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_RMD = "РМД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_RMD1 = "РМД1"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHKZAKZ = "ШКЗАКЗ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E44P42 = "Е44П42"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E44E43 = "Е44Е43"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHKZAKS = "ШКЗАКС"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E34P25 = "Е34П25"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_KNAPR = "КНАПР"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_FKUSD = "ФКУСД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_KLYUCH = "КЛЮЧ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E43E42 = "Е43Е42"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_YACHKCH = "ЯЧКЧ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_NMBTR = "НМБТР"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SH1M = "Ш1М"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_KROME = "КРОМЕ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_I20 = "И20"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHZZ = "ШЗЗ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHKOBM = "ШКОБМ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHKPRE = "ШКПРЕ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_OCHKUSD = "ОЧКУСД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_E47P1 = "Е47П1"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_MD29M = "МД29М"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_BMB = "БМБ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_OCHLISD = "ОЧЛИСД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_LIS2 = "ЛИС2"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_P14037 = "П14037"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHMARS = "ШМАРС"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_RODON = "РОДОН"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHKMD = "ШКМД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHKMDP = "ШКМДП"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHKOMD = "ШКОМД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHKODP = "ШКОДП"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; diski.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_BVZ = "БВЗ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_VISP16 = "ВИСП16"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_TBUF13 = "ТБУФ13"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; diski.be ВНЕШ
static const char *SYM_DLYADS = "ДЛЯДС"; // owner ВЗУ; diski.be ВНЕШ
static const char *SYM_VY = "ВЫ"; // owner ВЗУ; diski.be ВНЕШ
static const char *SYM_POK = "ПОК"; // owner ВЗУ; diski.be ВНЕШ
static const char *SYM_PRKA = "ПРКА"; // owner ВЗУ; diski.be ВНЕШ
static const char *SYM_DSL = "ДСЛ"; // owner ВЗУ; diski.be ВНЕШ
static const char *SYM_DAYNUD = "ДАЙНУД"; // owner БОЭК1; diski.be ВНЕШ
static const char *SYM_FZ29 = "ФЗ29"; // owner БОЭК1; diski.be ВНЕШ
static const char *SYM_OPR = "ОПР"; // owner БОЭК1; diski.be ВНЕШ
static const char *SYM_MDNAPS = "МДНАПС"; // owner БОЭК1; diski.be ВНЕШ
static const char *SYM_USTSHZ = "УСТШЗ"; // owner БОЭК1; diski.be ВНЕШ
static const char *SYM_VYZREZ = "ВЫЗРЕЗ"; // owner БОЭК1; diski.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; diski.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; diski.be ВНЕШ
static const char *SYM_IZSHG = "ИЗШГ"; // owner ВИСП; diski.be ВНЕШ
static const char *SYM_POS = "ПОС"; // owner АВМД; diski.be ВНЕШ
static const char *SYM_OP = "ОП"; // owner АВМД; diski.be ВНЕШ
static const char *SYM_NOVD = "НОВД"; // owner АВМД; diski.be ВНЕШ
static const char *SYM_NOV = "НОВ"; // owner АВМД; diski.be ВНЕШ
static const char *SYM_POSLE = "ПОСЛЕ"; // owner АВМД; diski.be ВНЕШ
static const char *SYM_BI = "БИ"; // owner АВМД; diski.be ВНЕШ
static const char *SYM_PRLSCHA = "ПРЛСЧА"; // owner ДМЛМБ; diski.be ВНЕШ
static const char *SYM_PEREN = "ПЕРЕН"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_DBIR = "ДБИР"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_DVOCHD = "ДВОЧД"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_DVOCH = "ДВОЧ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_PRU12 = "ПРУ12"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_SNZSCHD = "СНЗЩД"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_OBRVN1 = "ОБРВН1"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_GASHGRP = "ГАШГРП"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_OSVU = "ОСВУ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_VKHD = "ВХД"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_ZSS = "ЗСС"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_CHR2 = "ЧР2"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_ZS4 = "ЗС4"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_ZS11 = "ЗС11"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_ZS13 = "ЗС13"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_DOS = "ДОС"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_ZSS1 = "ЗСС1"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_ZS100 = "ЗС100"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_DZS = "ДЗС"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_OSZH = "ОСЖ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_OSVM = "ОСВМ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_VYZA = "ВЫЗА"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_VYZAV = "ВЫЗАВ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_OS1 = "ОС1"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_OSE = "ОСЕ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_DI = "ДИ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_OPS1 = "ОПС1"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_ANKOBM = "АНКОБМ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_PRP = "ПРП"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_PRPB = "ПРПБ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_KHLUM = "ХЛУМ"; // owner ХЛАМ; diski.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_E24P17 = "Е24П17"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_KSBGOD = "КСБГОД"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_LS641 = "ЛС641"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_CH10 = "Ч10"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_CH20 = "Ч20"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_E39P37 = "Е39П37"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_E26P13 = "Е26П13"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_KRZBTR = "КРЗБТР"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_YAPRMD = "ЯПРМД"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_KOMTR = "КОМТР"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_OZHOSV = "ОЖОСВ"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_SHOCHNMD = "ШОЧНМД"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_SHOCHL = "ШОЧЛ"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_SHOCHMD = "ШОЧМД"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_SIST = "СИСТ"; // owner КИТ; diski.be ВНЕШ
static const char *SYM_REZASH2 = "РЕЗАШ2"; // owner РЕЗАРХ; diski.be ВНЕШ
static const char *SYM_REZASH3 = "РЕЗАШ3"; // owner РЕЗАРХ; diski.be ВНЕШ
static const char *SYM_REZASH4 = "РЕЗАШ4"; // owner РЕЗАРХ; diski.be ВНЕШ
static const char *SYM_REZASH5 = "РЕЗАШ5"; // owner РЕЗАРХ; diski.be ВНЕШ
static const char *SYM_REZASH6 = "РЕЗАШ6"; // owner РЕЗАРХ; diski.be ВНЕШ
static const char *SYM_DDIP = "ДДИП"; // owner МОТТ; diski.be ВНЕШ
static const char *SYM_ZAN = "ЗАН"; // owner МОТТ; diski.be ВНЕШ
static const char *SYM_DKP = "ДКП"; // owner МОТТ; diski.be ВНЕШ
static const char *SYM_DTPRE = "ДТПРЕ"; // owner МОТТ; diski.be ВНЕШ
static const char *SYM_DTPRO = "ДТПРО"; // owner МОТТ; diski.be ВНЕШ
static const char *SYM_DTOBSCH = "ДТОБЩ"; // owner МОТТ; diski.be ВНЕШ
static const char *SYM_OPRGD1 = "ОПРГД1"; // owner МОТТ; diski.be ВНЕШ
static const char *SYM_OSVL = "ОСВЛ"; // owner МОТТ; diski.be ВНЕШ
static const char *SYM_OPRGD2 = "ОПРГД2"; // owner МОТТ; diski.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0080 diski.lst:25 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ 2 5 4^ 7";
// N_GEN 0084 diski.lst:29 OBJECT 0000000201302007 [LST-PROVED]
static const char *TEXT_02 = "0^ _ _ _ _ _";
// N_GEN 0088 diski.lst:33 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_03 = "5 0^ _ _ _ _";
// N_GEN 0089 diski.lst:34 OBJECT 0130000000000000 [LST-PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0096 diski.lst:41 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_05 = "0^ _ _ _ _ _";
// N_GEN 0099 diski.lst:44 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_06 = "0^ _ _ _ _ _";
// N_GEN 0100 diski.lst:45 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_07 = "_ / _ _ _ _";
// N_GEN 0131 diski.lst:76 OBJECT 0000600000000000 [LST-PROVED]
static const char *TEXT_08 = "_ _ _ _ 5 _";
// N_GEN 0132 diski.lst:77 OBJECT 0000000000002400 [LST-PROVED]
static const char *TEXT_09 = "_ _ _ _ _ 9";
// N_GEN 0133 diski.lst:78 OBJECT 0000000000000011 [LST-PROVED]
static const char *TEXT_10 = "_ _ _ _ _ *";
// N_GEN 0134 diski.lst:81 OBJECT 0000000000000031 [LST-PROVED]
static const char *TEXT_11 = "_ _ _ _ 7 ∨^";
// N_GEN 0135 diski.lst:82 OBJECT 0000000000003720 [LST-PROVED]
static const char *TEXT_12 = "F^ _ _ _ _ _";
// N_GEN 0140 diski.lst:87 OBJECT 6000000000000000 [LST-PROVED]
static const char *TEXT_13 = "А^ _ _ _ _ _";
// N_GEN 0141 diski.lst:88 OBJECT 5000000000000000 [LST-PROVED]
static const char *TEXT_14 = "0^ _ _ _ _ _";
// N_GEN 0142 diski.lst:89 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_15 = "F _ _ _ _ _";
// N_GEN 0143 diski.lst:90 OBJECT 2000000000000000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: diski.lst КОМАНДА/N ГЕН; diski.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1058 // ДЛИНА ПРОГ=02042
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner СОСТАВ; diski.be ВНЕШ
static const int A_000051_NO = 41; // 0000051(8) НО owner ДИСП70; diski.be ВНЕШ
static const int A_000100_PZ = 64; // 0000100(8) ПЗ owner ДИСП70; diski.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner СОСТАВ; diski.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; diski.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; diski.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; diski.be ВНЕШ
static const int A_000170_E15P2 = 120;
// 0000170(8) Е15П2 owner ДИСП70; diski.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; diski.be ВНЕШ
static const int A_000175_ST175 = 125;
// 0000175(8) СТ175 owner ДИСП70; diski.be ВНЕШ
static const int A_000200_E39P25 = 128;
// 0000200(8) Е39П25 owner ДИСП70; diski.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; diski.be ВНЕШ
static const int A_000217_P13 = 143;
// 0000217(8) П13 owner ДИСП70; diski.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; diski.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; diski.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; diski.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; diski.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; diski.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; diski.be ВНЕШ
static const int A_000235_E21E18 = 157;
// 0000235(8) Е21Е18 owner ДИСП70; diski.be ВНЕШ
static const int A_000332_RMD = 218;
// 0000332(8) РМД owner ДИСП70; diski.be ВНЕШ
static const int A_000335_RMD1 = 221;
// 0000335(8) РМД1 owner ДИСП70; diski.be ВНЕШ
static const int A_000373_P6 = 251; // 0000373(8) П6 owner ДИСП70; diski.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; diski.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; diski.be ВНЕШ
static const int A_000443_SHKZAKZ = 291;
// 0000443(8) ШКЗАКЗ owner ДИСП70; diski.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; diski.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; diski.be ВНЕШ
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; diski.be ВНЕШ
static const int A_000470_E44P42 = 312;
// 0000470(8) Е44П42 owner ДИСП70; diski.be ВНЕШ
static const int A_000471_E44E43 = 313;
// 0000471(8) Е44Е43 owner ДИСП70; diski.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; diski.be ВНЕШ
static const int A_000475_SHKZAKS = 317;
// 0000475(8) ШКЗАКС owner ДИСП70; diski.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; diski.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; diski.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; diski.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; diski.be ВНЕШ
static const int A_000517_E34P25 = 335;
// 0000517(8) Е34П25 owner ДИСП70; diski.be ВНЕШ
static const int A_000524_KNAPR = 340;
// 0000524(8) КНАПР owner ДИСП70; diski.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; diski.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; diski.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; diski.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; diski.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; diski.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; diski.be ВНЕШ
static const int A_000622_FKUSD = 402;
// 0000622(8) ФКУСД owner ДИСП70; diski.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; diski.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; diski.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; diski.be ВНЕШ
static const int A_001410_KLYUCH = 776;
// 0001410(8) КЛЮЧ owner ДИСП70; diski.be ВНЕШ
static const int A_001412_E43E42 = 778;
// 0001412(8) Е43Е42 owner ДИСП70; diski.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; diski.be ВНЕШ
static const int A_001530_YACHKCH = 856;
// 0001530(8) ЯЧКЧ owner ДИСП70; diski.be ВНЕШ
static const int A_001774_NMBTR = 1020;
// 0001774(8) НМБТР owner ДИСП70; diski.be ВНЕШ
static const int A_002041_SH1M = 1057;
// 0002041(8) Ш1М owner ДИСП70; diski.be ВНЕШ
static const int A_002054_KROME = 1068;
// 0002054(8) КРОМЕ owner ДИСП70; diski.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; diski.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; diski.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; diski.be ВНЕШ
static const int A_002214_RK = 1164;
// 0002214(8) РК owner ДИСП70; diski.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; diski.be ВНЕШ
static const int A_002221_I20 = 1169;
// 0002221(8) И20 owner ДИСП70; diski.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; diski.be ВНЕШ
static const int A_002645_SHZZ = 1445;
// 0002645(8) ШЗЗ owner ДИСП70; diski.be ВНЕШ
static const int A_002651_SHKOBM = 1449;
// 0002651(8) ШКОБМ owner ДИСП70; diski.be ВНЕШ
static const int A_003020_SHKPRE = 1552;
// 0003020(8) ШКПРЕ owner ДИСП70; diski.be ВНЕШ
static const int A_003031_OCHKUSD = 1561;
// 0003031(8) ОЧКУСД owner ДИСП70; diski.be ВНЕШ
static const int A_003053_E47P1 = 1579;
// 0003053(8) Е47П1 owner ДИСП70; diski.be ВНЕШ
static const int A_003060_MD29M = 1584;
// 0003060(8) МД29М owner ДИСП70; diski.be ВНЕШ
static const int A_003116_BMB = 1614;
// 0003116(8) БМБ owner ДИСП70; diski.be ВНЕШ
static const int A_003151_OCHLISD = 1641;
// 0003151(8) ОЧЛИСД owner ДИСП70; diski.be ВНЕШ
static const int A_003172_LIS2 = 1658;
// 0003172(8) ЛИС2 owner ДИСП70; diski.be ВНЕШ
static const int A_003227_P14037 = 1687;
// 0003227(8) П14037 owner ДИСП70; diski.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; diski.be ВНЕШ
static const int A_003361_SHMARS = 1777;
// 0003361(8) ШМАРС owner ДИСП70; diski.be ВНЕШ
static const int A_003362_RODON = 1778;
// 0003362(8) РОДОН owner ДИСП70; diski.be ВНЕШ
static const int A_003400_SHKMD = 1792;
// 0003400(8) ШКМД owner ДИСП70; diski.be ВНЕШ
static const int A_003401_SHKMDP = 1793;
// 0003401(8) ШКМДП owner ДИСП70; diski.be ВНЕШ
static const int A_003402_SHKOMD = 1794;
// 0003402(8) ШКОМД owner ДИСП70; diski.be ВНЕШ
static const int A_003403_SHKODP = 1795;
// 0003403(8) ШКОДП owner ДИСП70; diski.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; diski.be ВНЕШ
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; diski.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; diski.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; diski.be ВНЕШ
static const int A_004217_BVZ = 2191;
// 0004217(8) БВЗ owner ДИСП70; diski.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; diski.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; diski.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; diski.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; diski.be ВНЕШ
static const int A_004503_VISP16 = 2371;
// 0004503(8) ВИСП16 owner ДИСП70; diski.be ВНЕШ
static const int A_004540_TBUF13 = 2400;
// 0004540(8) ТБУФ13 owner ДИСП70; diski.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; diski.be ВНЕШ
static const int A_005274_DLYADS = 2748;
// 0005274(8) ДЛЯДС owner ВЗУ; diski.be ВНЕШ
static const int A_005675_VY = 3005; // 0005675(8) ВЫ owner ВЗУ; diski.be ВНЕШ
static const int A_006406_POK = 3334; // 0006406(8) ПОК owner ВЗУ; diski.be ВНЕШ
static const int A_006527_PRKA = 3415;
// 0006527(8) ПРКА owner ВЗУ; diski.be ВНЕШ
static const int A_007106_DSL = 3654; // 0007106(8) ДСЛ owner ВЗУ; diski.be ВНЕШ
static const int A_016522_DAYNUD = 7506;
// 0016522(8) ДАЙНУД owner БОЭК1; diski.be ВНЕШ
static const int A_016562_FZ29 = 7538;
// 0016562(8) ФЗ29 owner БОЭК1; diski.be ВНЕШ
static const int A_016624_OPR = 7572;
// 0016624(8) ОПР owner БОЭК1; diski.be ВНЕШ
static const int A_017561_MDNAPS = 8049;
// 0017561(8) МДНАПС owner БОЭК1; diski.be ВНЕШ
static const int A_017563_USTSHZ = 8051;
// 0017563(8) УСТШЗ owner БОЭК1; diski.be ВНЕШ
static const int A_017575_VYZREZ = 8061;
// 0017575(8) ВЫЗРЕЗ owner БОЭК1; diski.be ВНЕШ
static const int A_017760_VSHG = 8176;
// 0017760(8) ВШГ owner ВИСП; diski.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; diski.be ВНЕШ
static const int A_017771_IZSHG = 8185;
// 0017771(8) ИЗШГ owner ВИСП; diski.be ВНЕШ
static const int A_020214_POS = 8332;
// 0020214(8) ПОС owner АВМД; diski.be ВНЕШ
static const int A_020215_OP = 8333; // 0020215(8) ОП owner АВМД; diski.be ВНЕШ
static const int A_020312_NOVD = 8394;
// 0020312(8) НОВД owner АВМД; diski.be ВНЕШ
static const int A_020315_NOV = 8397;
// 0020315(8) НОВ owner АВМД; diski.be ВНЕШ
static const int A_021352_POSLE = 8938;
// 0021352(8) ПОСЛЕ owner АВМД; diski.be ВНЕШ
static const int A_021510_BI = 9032; // 0021510(8) БИ owner АВМД; diski.be ВНЕШ
static const int A_065432_PRLSCHA = 27418;
// 0065432(8) ПРЛСЧА owner ДМЛМБ; diski.be ВНЕШ
static const int A_066544_PEREN = 28004;
// 0066544(8) ПЕРЕН owner ХЛАМ; diski.be ВНЕШ
static const int A_066565_DBIR = 28021;
// 0066565(8) ДБИР owner ХЛАМ; diski.be ВНЕШ
static const int A_066633_DVOCHD = 28059;
// 0066633(8) ДВОЧД owner ХЛАМ; diski.be ВНЕШ
static const int A_066635_DVOCH = 28061;
// 0066635(8) ДВОЧ owner ХЛАМ; diski.be ВНЕШ
static const int A_066650_PRU12 = 28072;
// 0066650(8) ПРУ12 owner ХЛАМ; diski.be ВНЕШ
static const int A_066700_SNZSCHD = 28096;
// 0066700(8) СНЗЩД owner ХЛАМ; diski.be ВНЕШ
static const int A_066716_OBRVN1 = 28110;
// 0066716(8) ОБРВН1 owner ХЛАМ; diski.be ВНЕШ
static const int A_066717_GASHGRP = 28111;
// 0066717(8) ГАШГРП owner ХЛАМ; diski.be ВНЕШ
static const int A_066722_OSVU = 28114;
// 0066722(8) ОСВУ owner ХЛАМ; diski.be ВНЕШ
static const int A_066733_VKHD = 28123;
// 0066733(8) ВХД owner ХЛАМ; diski.be ВНЕШ
static const int A_066761_ZSS = 28145;
// 0066761(8) ЗСС owner ХЛАМ; diski.be ВНЕШ
static const int A_067002_CHR2 = 28162;
// 0067002(8) ЧР2 owner ХЛАМ; diski.be ВНЕШ
static const int A_067031_ZS4 = 28185;
// 0067031(8) ЗС4 owner ХЛАМ; diski.be ВНЕШ
static const int A_067041_ZS11 = 28193;
// 0067041(8) ЗС11 owner ХЛАМ; diski.be ВНЕШ
static const int A_067055_ZS13 = 28205;
// 0067055(8) ЗС13 owner ХЛАМ; diski.be ВНЕШ
static const int A_067063_DOS = 28211;
// 0067063(8) ДОС owner ХЛАМ; diski.be ВНЕШ
static const int A_067076_ZSS1 = 28222;
// 0067076(8) ЗСС1 owner ХЛАМ; diski.be ВНЕШ
static const int A_067104_ZS100 = 28228;
// 0067104(8) ЗС100 owner ХЛАМ; diski.be ВНЕШ
static const int A_067112_DZS = 28234;
// 0067112(8) ДЗС owner ХЛАМ; diski.be ВНЕШ
static const int A_067122_OSZH = 28242;
// 0067122(8) ОСЖ owner ХЛАМ; diski.be ВНЕШ
static const int A_067125_OSVM = 28245;
// 0067125(8) ОСВМ owner ХЛАМ; diski.be ВНЕШ
static const int A_067127_VYZA = 28247;
// 0067127(8) ВЫЗА owner ХЛАМ; diski.be ВНЕШ
static const int A_067130_VYZAV = 28248;
// 0067130(8) ВЫЗАВ owner ХЛАМ; diski.be ВНЕШ
static const int A_067134_OS1 = 28252;
// 0067134(8) ОС1 owner ХЛАМ; diski.be ВНЕШ
static const int A_067170_OSE = 28280;
// 0067170(8) ОСЕ owner ХЛАМ; diski.be ВНЕШ
static const int A_067204_DI = 28292; // 0067204(8) ДИ owner ХЛАМ; diski.be ВНЕШ
static const int A_067242_OPS1 = 28322;
// 0067242(8) ОПС1 owner ХЛАМ; diski.be ВНЕШ
static const int A_067513_ANKOBM = 28491;
// 0067513(8) АНКОБМ owner ХЛАМ; diski.be ВНЕШ
static const int A_067645_PRP = 28581;
// 0067645(8) ПРП owner ХЛАМ; diski.be ВНЕШ
static const int A_067646_PRPB = 28582;
// 0067646(8) ПРПБ owner ХЛАМ; diski.be ВНЕШ
static const int A_067671_KHLUM = 28601;
// 0067671(8) ХЛУМ owner ХЛАМ; diski.be ВНЕШ
static const int A_072106_E32P25 = 29766;
// 0072106(8) Е32П25 owner КИТ; diski.be ВНЕШ
static const int A_072107_E24P17 = 29767;
// 0072107(8) Е24П17 owner КИТ; diski.be ВНЕШ
static const int A_072125_KSBGOD = 29781;
// 0072125(8) КСБГОД owner КИТ; diski.be ВНЕШ
static const int A_072126_LS641 = 29782;
// 0072126(8) ЛС641 owner КИТ; diski.be ВНЕШ
static const int A_072127_CH10 = 29783;
// 0072127(8) Ч10 owner КИТ; diski.be ВНЕШ
static const int A_072130_CH20 = 29784;
// 0072130(8) Ч20 owner КИТ; diski.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; diski.be ВНЕШ
static const int A_072136_E39P37 = 29790;
// 0072136(8) Е39П37 owner КИТ; diski.be ВНЕШ
static const int A_072140_E26P13 = 29792;
// 0072140(8) Е26П13 owner КИТ; diski.be ВНЕШ
static const int A_072145_KRZBTR = 29797;
// 0072145(8) КРЗБТР owner КИТ; diski.be ВНЕШ
static const int A_072146_YAPRMD = 29798;
// 0072146(8) ЯПРМД owner КИТ; diski.be ВНЕШ
static const int A_072150_KOMTR = 29800;
// 0072150(8) КОМТР owner КИТ; diski.be ВНЕШ
static const int A_072152_OZHOSV = 29802;
// 0072152(8) ОЖОСВ owner КИТ; diski.be ВНЕШ
static const int A_072154_SHOCHNMD = 29804;
// 0072154(8) ШОЧНМД owner КИТ; diski.be ВНЕШ
static const int A_072156_SHOCHL = 29806;
// 0072156(8) ШОЧЛ owner КИТ; diski.be ВНЕШ
static const int A_072166_SHOCHMD = 29814;
// 0072166(8) ШОЧМД owner КИТ; diski.be ВНЕШ
static const int A_072266_SIST = 29878;
// 0072266(8) СИСТ owner КИТ; diski.be ВНЕШ
static const int A_075773_REZASH2 = 31739;
// 0075773(8) РЕЗАШ2 owner РЕЗАРХ; diski.be ВНЕШ
static const int A_075774_REZASH3 = 31740;
// 0075774(8) РЕЗАШ3 owner РЕЗАРХ; diski.be ВНЕШ
static const int A_075775_REZASH4 = 31741;
// 0075775(8) РЕЗАШ4 owner РЕЗАРХ; diski.be ВНЕШ
static const int A_075776_REZASH5 = 31742;
// 0075776(8) РЕЗАШ5 owner РЕЗАРХ; diski.be ВНЕШ
static const int A_075777_REZASH6 = 31743;
// 0075777(8) РЕЗАШ6 owner РЕЗАРХ; diski.be ВНЕШ
static const int A_077436_DDIP = 32542;
// 0077436(8) ДДИП owner МОТТ; diski.be ВНЕШ
static const int A_077444_ZAN = 32548;
// 0077444(8) ЗАН owner МОТТ; diski.be ВНЕШ
static const int A_077447_DKP = 32551;
// 0077447(8) ДКП owner МОТТ; diski.be ВНЕШ
static const int A_077461_DTPRE = 32561;
// 0077461(8) ДТПРЕ owner МОТТ; diski.be ВНЕШ
static const int A_077466_DTPRO = 32566;
// 0077466(8) ДТПРО owner МОТТ; diski.be ВНЕШ
static const int A_077471_DTOBSCH = 32569;
// 0077471(8) ДТОБЩ owner МОТТ; diski.be ВНЕШ
static const int A_077566_OPRGD1 = 32630;
// 0077566(8) ОПРГД1 owner МОТТ; diski.be ВНЕШ
static const int A_077632_OSVL = 32666;
// 0077632(8) ОСВЛ owner МОТТ; diski.be ВНЕШ
static const int A_077640_OPRGD2 = 32672;
// 0077640(8) ОПРГД2 owner МОТТ; diski.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0079 diski.lst:24 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0080 diski.lst:25 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN 0081 diski.lst:26 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0003 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0004 = 10355686244352;
// N_GEN 0083 diski.lst:28 OBJECT 0226543700000000 [LST-PROVED]
static const long long W_0005 = 33915911;
// N_GEN 0084 diski.lst:29 OBJECT 0000000201302007 [LST-PROVED]
static const long long W_0006 = 0;
// N_GEN 0085 diski.lst:30 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0007 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 140737488355328;
// N_GEN 0088 diski.lst:33 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0024 = 6047313952768;
// N_GEN 0089 diski.lst:34 OBJECT 0130000000000000 [LST-PROVED]
static const long long W_0025 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0026 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0027 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0028 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0029 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0030 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0031 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0033 = 140737488355328;
// N_GEN 0096 diski.lst:41 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 140737488355328;
// N_GEN 0099 diski.lst:44 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0038 = 140737488355328;
// N_GEN 0100 diski.lst:45 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0039 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0040 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0041 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0042 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0043 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0044 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0045 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0046 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0047 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0048 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0049 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0050 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0051 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0052 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0053 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0054 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0055 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0056 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0057 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0058 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0059 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0060 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0061 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0062 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0063 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0064 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0065 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0066 = 0;
// N_GEN 0121 diski.lst:66 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0067 = 0;
// N_GEN 0122 diski.lst:67 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0068 = 0;
// N_GEN 0123 diski.lst:68 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0069 = 65535;
// N_GEN 0124 diski.lst:69 OBJECT 0000000000177777 [LST-PROVED]
static const long long W_0070 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0071 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0072 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0073 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0074 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0075 = 280925288005631;
// N_GEN 0129 diski.lst:74 OBJECT 7770000377777777 [LST-PROVED]
static const long long W_0076 = 280942400765951;
// N_GEN 0130 diski.lst:75 OBJECT 7770177777777777 [LST-PROVED]
static const long long W_0077 = 51539607552;
// N_GEN 0131 diski.lst:76 OBJECT 0000600000000000 [LST-PROVED]
static const long long W_0078 = 1280;
// N_GEN 0132 diski.lst:77 OBJECT 0000000000002400 [LST-PROVED]
static const long long W_0079 = 9;
// N_GEN 0133 diski.lst:78 OBJECT 0000000000000011 [LST-PROVED]
static const long long W_0080 = 25;
// N_GEN 0134 diski.lst:81 OBJECT 0000000000000031 [LST-PROVED]
static const long long W_0081 = 2000;
// N_GEN 0135 diski.lst:82 OBJECT 0000000000003720 [LST-PROVED]
static const long long W_0082 = 4000;
// N_GEN 0136 diski.lst:83 OBJECT 0000000000007640 [LST-PROVED]
static const long long W_0083 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0084 = 16710107136;
// N_GEN 0138 diski.lst:85 OBJECT 0000174400000000 [LST-PROVED]
static const long long W_0085 = 67041755136;
// N_GEN 0139 diski.lst:86 OBJECT 0000763400000000 [LST-PROVED]
static const long long W_0086 = 211106232532992;
// N_GEN 0140 diski.lst:87 OBJECT 6000000000000000 [LST-PROVED]
static const long long W_0087 = 175921860444160;
// N_GEN 0141 diski.lst:88 OBJECT 5000000000000000 [LST-PROVED]
static const long long W_0088 = 140737488355328;
// N_GEN 0142 diski.lst:89 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0089 = 70368744177664;
// N_GEN 0143 diski.lst:90 OBJECT 2000000000000000 [LST-PROVED]
static const long long W_0090 = 105553116266496;
// N_GEN 0144 diski.lst:91 OBJECT 3000000000000000 [LST-PROVED]
static const long long W_0091 = 140737488355328;
// N_GEN 0145 diski.lst:92 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0092 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0093 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0094 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0095 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0096 = 481038958592;
// N_GEN 0149 diski.lst:96 OBJECT 0007000012000000 [LST-PROVED]
static const long long W_0097 = 1984;
// N_GEN 0150 diski.lst:97 OBJECT 0000000000003700 [LST-PROVED]
static const long long W_0098 = 3968;
// N_GEN 0151 diski.lst:98 OBJECT 0000000000007600 [LST-PROVED]
static const long long W_0099 = 1442816;
// N_GEN 0152 diski.lst:99 OBJECT 0000000005402000 [LST-PROVED]
static const long long W_0100 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0101 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0102 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0103 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0104 = 140737488355328;
// N_GEN 0155 diski.lst:102 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0105 = 134140418588672;
// N_GEN 0156 diski.lst:103 OBJECT 3640000000000000 [LST-PROVED]
static const long long W_0106 = 127543348822016;
// N_GEN 0157 diski.lst:104 OBJECT 3500000000000000 [LST-PROVED]
static const long long W_0107 = 120946279055360;
// N_GEN 0158 diski.lst:105 OBJECT 3340000000000000 [LST-PROVED]
static const long long W_0108 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0109 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0110 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0111 = 30690;
// N_GEN diski.lst:0 OBJECT 0000000000073742 [LST-PROVED]
static const long long W_0112 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0113 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0114 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0115 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0116 = 4648;
// N_GEN 0165 diski.lst:112 OBJECT 0000000000011050 [LST-PROVED]
static const long long W_0117 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0118 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0119 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0120 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0121 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0122 = 281474968258559;
// N_GEN 0170 diski.lst:117 OBJECT 7777777737603777 [LST-PROVED]
static const long long W_0123 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0124 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0125 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0126 = 3916993528800;
// N_GEN 0173 diski.lst:120 OBJECT 0070777700401740 [LST-PROVED]
static const long long W_0127 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0128 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0129 = 280925220896767;
// N_GEN 0176 diski.lst:123 OBJECT 7767777777777777 [LST-PROVED]
static const long long W_0130 = 0;
// N_GEN 0177 diski.lst:124 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0131 = 119;
// N_GEN 0178 diski.lst:125 OBJECT 0000000000000167 [LST-PROVED]
static const long long W_0132 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0133 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0134 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0135 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0136 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0137 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0138 = 0;
// N_GEN diski.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0139 = 251268593406035;
// N_GEN 0190 diski.lst:137 OBJECT 7110340720150123 [LST-PROVED]
static const long long W_0140 = 71057346397959;
// N_GEN 0192 diski.lst:139 OBJECT 2012012371003407 [LST-PROVED]
static const long long W_0141 = 251268337537091;
// N_GEN 0194 diski.lst:141 OBJECT 7110337000110103 [LST-PROVED]
static const long long W_0142 = 13157213020163;
// N_GEN 0196 diski.lst:143 OBJECT 0277354700420003 [LST-PROVED]
static const long long W_0143 = 2062622697208;
// N_GEN 0198 diski.lst:147 OBJECT 0036007571123370 [LST-PROVED]
static const long long W_0144 = 12607642433401;
// N_GEN 0200 diski.lst:149 OBJECT 0267356203073571 [LST-PROVED]
static const long long W_0145 = 251257315653497;
// N_GEN 0203 diski.lst:152 OBJECT 7110214702773571 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0146 = 211682161620846;
// N_GEN 0205 diski.lst:154 OBJECT 6010303003073556 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0147 = 11012346513394;
// N_GEN 0208 diski.lst:157 OBJECT 0240200300103762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0148 = 5116446953547;
// N_GEN 0210 diski.lst:159 OBJECT 0112350400150113 [LST-PROVED]
static const long long W_0149 = 34139833447;
// N_GEN 0212 diski.lst:161 OBJECT 0000376271102147 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0150 = 13157515010051;
// N_GEN 0214 diski.lst:163 OBJECT 0277357100420003 [LST-PROVED]
static const long long W_0151 = 2062003785835;
// N_GEN 0216 diski.lst:165 OBJECT 0036003100150153 [LST-PROVED]
static const long long W_0152 = 250707569343208;
// N_GEN 0218 diski.lst:167 OBJECT 7100214747175350 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0153 = 563410423891;
// N_GEN 0220 diski.lst:169 OBJECT 0010145570150123 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0154 = 13639884830;
// N_GEN 0222 diski.lst:171 OBJECT 0000145500020036 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0155 = 10995167426425;
// N_GEN 0224 diski.lst:173 OBJECT 0240000303073571 [LST-PROVED]
static const long long W_0156 = 251257361043522;
// N_GEN 0227 diski.lst:176 OBJECT 7110215160110102 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
static const long long W_0157 = 12569301517848;
// N_GEN 0229 diski.lst:178 OBJECT 0266720460103030 [LST-TESTED] N2 L:
// +ХЛАМ/ДИ=067204 +extra 00000
static const long long W_0158 = 9895607596993;
// N_GEN 0231 diski.lst:180 OBJECT 0220000013173701 [LST-PROVED]
static const long long W_0159 = 251268559835219;
// N_GEN 0234 diski.lst:183 OBJECT 7110340520110123 [LST-PROVED]
static const long long W_0160 = 13157525158014;
// N_GEN 0236 diski.lst:185 OBJECT 0277357147174176 [LST-PROVED]
static const long long W_0161 = 4979324389637;
// N_GEN 0238 diski.lst:187 OBJECT 0110352667104405 [LST-TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0162 = 549756077910;
// N_GEN 0240 diski.lst:189 OBJECT 0010000001003526 [LST-PROVED]
static const long long W_0163 = 549756077865;
// N_GEN 0242 diski.lst:191 OBJECT 0010000001003451 [LST-PROVED]
static const long long W_0164 = 551014694912;
// N_GEN 0244 diski.lst:193 OBJECT 0010011302200000 [LST-PROVED]
static const long long W_0165 = 11012346521586;
// N_GEN 0245 diski.lst:195 OBJECT 0240200300123762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 20000
static const long long W_0166 = 34125447168;
// N_GEN 0247 diski.lst:197 OBJECT 0000376202200000 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0167 = 624398399529;
// N_GEN 0248 diski.lst:199 OBJECT 0011054102674051 [LST-TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 10000
static const long long W_0168 = 1307566014478;
// N_GEN 0250 diski.lst:201 OBJECT 0023016100400016 [LST-PROVED]
static const long long W_0169 = 13665965768704;
// N_GEN 0252 diski.lst:203 OBJECT 0306673302200000 [LST-TESTED] N2 L:
// +ХЛАМ/ВХД=066733 +extra 00000
static const long long W_0170 = 251268404909127;
// N_GEN 0261 diski.lst:215 OBJECT 7110337401112107 [LST-TESTED] N2 R:
// +КИТ/Е24П17=072107 +extra 10000
static const long long W_0171 = 12607926952016;
// N_GEN 0263 diski.lst:217 OBJECT 0267360300360120 [LST-PROVED]
static const long long W_0172 = 251325967988690;
// N_GEN 0265 diski.lst:219 OBJECT 7111214302673722 [LST-TESTED] N2 L:
// +КИТ/ЯПРМД=072146 -literal 00003 +extra 10000
static const long long W_0173 = 251257248511894;
// N_GEN 0267 diski.lst:221 OBJECT 7110214302673626 [LST-TESTED] N2 L:
// +КИТ/ЯПРМД=072146 -literal 00003 +extra 00000
static const long long W_0174 = 1316189414003;
// N_GEN 0269 diski.lst:223 OBJECT 0023116300121163 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0175 = 46699827208049;
// N_GEN 0271 diski.lst:225 OBJECT 1247444647117561 [LST-TESTED] N2 R:
// +БОЭК1/МДНАПС=017561 +extra 00000
static const long long W_0176 = 251268438914953;
// N_GEN 0273 diski.lst:227 OBJECT 7110337602673611 [LST-PROVED]
static const long long W_0177 = 689108154864;
// N_GEN 0275 diski.lst:229 OBJECT 0012016202774760 [LST-PROVED]
static const long long W_0178 = 169838040086654;
// N_GEN 0277 diski.lst:231 OBJECT 4647360003074176 [LST-PROVED]
static const long long W_0179 = 169838409185733;
// N_GEN 0279 diski.lst:233 OBJECT 4647362603074705 [LST-PROVED]
static const long long W_0180 = 46693005983744;
// N_GEN 0287 diski.lst:241 OBJECT 1247362002200000 [LST-PROVED]
static const long long W_0181 = 22559162930281;
// N_GEN 0288 diski.lst:243 OBJECT 0510216671112151 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0182 = 5036755908494;
// N_GEN 0290 diski.lst:245 OBJECT 0111226602773616 [LST-TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 10000
static const long long W_0183 = 22559162930281;
// N_GEN 0292 diski.lst:247 OBJECT 0510216671112151 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0184 = 1305670189068;
// N_GEN 0294 diski.lst:249 OBJECT 0023000000400014 [LST-PROVED]
static const long long W_0185 = 48378512211968;
// N_GEN 0296 diski.lst:251 OBJECT 1300000002200000 [LST-PROVED]
static const long long W_0186 = 46728011902365;
// N_GEN 0298 diski.lst:254 OBJECT 1247766643166635 [LST-TESTED] N2 R:
// +ХЛАМ/ДВОЧ=066635 +extra 00000
static const long long W_0187 = 4977749786636;
// N_GEN 0300 diski.lst:256 OBJECT 0110337100400014 [LST-PROVED]
static const long long W_0188 = 4978232002152;
// N_GEN 0302 diski.lst:258 OBJECT 0110342560003150 [LST-TESTED] N2 R:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0189 = 4978248779288;
// N_GEN 0304 diski.lst:260 OBJECT 0110342660003030 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0190 = 152246223141565;
// N_GEN 0306 diski.lst:262 OBJECT 4247362603075275 [LST-PROVED]
static const long long W_0191 = 251268438914954;
// N_GEN 0309 diski.lst:265 OBJECT 7110337602673612 [LST-PROVED]
static const long long W_0192 = 251268405393359;
// N_GEN 0311 diski.lst:267 OBJECT 7110337402773717 [LST-PROVED]
static const long long W_0193 = 251268522801080;
// N_GEN 0313 diski.lst:269 OBJECT 7110340302673670 [LST-PROVED]
static const long long W_0194 = 251268337623107;
// N_GEN 0315 diski.lst:271 OBJECT 7110337000360103 [LST-PROVED]
static const long long W_0195 = 624028680195;
// N_GEN 0317 diski.lst:273 OBJECT 0011051300400003 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0196 = 251268404646246;
// N_GEN 0319 diski.lst:277 OBJECT 7110337400110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0197 = 12608363069440;
// N_GEN 0321 diski.lst:279 OBJECT 0267363500100000 [LST-PROVED]
static const long long W_0198 = 250718766825472;
// N_GEN 0323 diski.lst:281 OBJECT 7100340302200000 [LST-PROVED]
static const long long W_0199 = 251268525495366;
// N_GEN 0324 diski.lst:283 OBJECT 7110340315112106 [LST-TESTED] N2 R:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0200 = 12608816611328;
// N_GEN 0326 diski.lst:285 OBJECT 0267367002200000 [LST-PROVED]
static const long long W_0201 = 4980552269622;
// N_GEN 0330 diski.lst:290 OBJECT 0110364003077466 [LST-TESTED] N2 R:
// +МОТТ/ДТПРО=077466 +extra 00000
static const long long W_0202 = 30625;
// N_GEN diski.lst:0 OBJECT 0000000000073641 [LST-PROVED]
static const long long W_0203 = 10956335349760;
// N_GEN 0335 diski.lst:295 OBJECT 0237337036400000 [LST-PROVED]
static const long long W_0204 = 57742729713455;
// N_GEN 0337 diski.lst:297 OBJECT 1510210671113457 [LST-TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 00000
static const long long W_0205 = 247187579601111;
// N_GEN 0339 diski.lst:299 OBJECT 7015032770000327 [LST-TESTED] N2 L:
// +ДИСП70/РМД=000332 -literal 00003 +extra 50000
static const long long W_0206 = 53332001554438;
// N_GEN 0341 diski.lst:301 OBJECT 1410052300400006 [LST-TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0207 = 10995178831865;
// N_GEN 0343 diski.lst:303 OBJECT 0240000356477771 [LST-PROVED]
static const long long W_0208 = 251269266575443;
// N_GEN 0348 diski.lst:308 OBJECT 7110345730110123 [LST-PROVED]
static const long long W_0209 = 12608643039346;
// N_GEN 0350 diski.lst:310 OBJECT 0267365554100162 [LST-PROVED]
static const long long W_0210 = 9895613889021;
// N_GEN 0352 diski.lst:312 OBJECT 0220000043174775 [LST-PROVED]
static const long long W_0211 = 9895613889027;
// N_GEN 0358 diski.lst:318 OBJECT 0220000043175003 [LST-PROVED]
static const long long W_0212 = 620254427053;
// N_GEN 0360 diski.lst:320 OBJECT 0011015202673655 [LST-PROVED]
static const long long W_0213 = 106104279310551;
// N_GEN 0362 diski.lst:322 OBJECT 3010012370120327 [LST-TESTED] N2 R:
// +ДИСП70/РМД=000332 -literal 00003 +extra 20000
static const long long W_0214 = 246294212313088;
// N_GEN 0364 diski.lst:324 OBJECT 7000032702200000 [LST-TESTED] N2 L:
// +ДИСП70/РМД=000332 -literal 00003 +extra 00000
static const long long W_0215 = 117098014375798;
// N_GEN 0365 diski.lst:326 OBJECT 3250000143177566 [LST-TESTED] N2 R:
// +МОТТ/ОПРГД1=077566 +extra 00000
static const long long W_0216 = 251268525511750;
// N_GEN 0371 diski.lst:332 OBJECT 7110340315152106 [LST-TESTED] N2 R:
// +КИТ/Е32П25=072106 +extra 50000
static const long long W_0217 = 57880168630019;
// N_GEN 0373 diski.lst:334 OBJECT 1512210671003403 [LST-TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 20000
static const long long W_0218 = 246843982258394;
// N_GEN 0375 diski.lst:336 OBJECT 7010032770120332 [LST-TESTED] N2 L:
// +ДИСП70/РМД=000332 -literal 00003 +extra 00000
static const long long W_0219 = 251613314061382;
// N_GEN 0377 diski.lst:338 OBJECT 7115351215112106 [LST-TESTED] N2 R:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0220 = 251337985622019;
// N_GEN 0379 diski.lst:342 OBJECT 7111345726400003 [LST-PROVED]
static const long long W_0221 = 13118306813688;
// N_GEN 0381 diski.lst:344 OBJECT 0276713001103370 [LST-TESTED] N2 L:
// +ХЛАМ/ВЫЗАВ=067130 +extra 00000
static const long long W_0222 = 12785211809806;
// N_GEN 0383 diski.lst:346 OBJECT 0272031200420016 [LST-TESTED] N2 L:
// +АВМД/НОВД=020312 +extra 00000
static const long long W_0223 = 620355123127;
// N_GEN 0385 diski.lst:348 OBJECT 0011016002773667 [LST-PROVED]
static const long long W_0224 = 4978722998023;
// N_GEN 0387 diski.lst:350 OBJECT 0110346301003407 [LST-PROVED]
static const long long W_0225 = 251269395246754;
// N_GEN 0389 diski.lst:352 OBJECT 7110346702767242 [LST-TESTED] N2 R:
// +ХЛАМ/ОПС1=067242 +extra 00000
static const long long W_0226 = 251268337623107;
// N_GEN 0391 diski.lst:354 OBJECT 7110337000360103 [LST-PROVED]
static const long long W_0227 = 2199080728661;
// N_GEN 0393 diski.lst:356 OBJECT 0040000333174125 [LST-PROVED]
static const long long W_0228 = 251268337537091;
// N_GEN 0399 diski.lst:362 OBJECT 7110337000110103 [LST-PROVED]
static const long long W_0229 = 13158826935406;
// N_GEN 0401 diski.lst:364 OBJECT 0277370715102156 [LST-TESTED] N2 R:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0230 = 251326068651987;
// N_GEN 0403 diski.lst:366 OBJECT 7111215102673723 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 -literal 00003 +extra 10000
static const long long W_0231 = 5036755908543;
// N_GEN 0405 diski.lst:368 OBJECT 0111226602773677 [LST-TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 10000
static const long long W_0232 = 57743400801385;
// N_GEN 0407 diski.lst:370 OBJECT 1510215671112151 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0233 = 1305670189068;
// N_GEN 0409 diski.lst:372 OBJECT 0023000000400014 [LST-PROVED]
static const long long W_0234 = 211682163586952;
// N_GEN 0411 diski.lst:374 OBJECT 6010303012473610 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0235 = 1102128996458;
// N_GEN 0425 diski.lst:388 OBJECT 0020023400360152 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0236 = 2199040069965;
// N_GEN 0427 diski.lst:390 OBJECT 0040000100110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0237 = 2199090401907;
// N_GEN 0429 diski.lst:392 OBJECT 0040000400111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0238 = 697714212877;
// N_GEN 0431 diski.lst:394 OBJECT 0012116300400015 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0239 = 2336479109187;
// N_GEN 0433 diski.lst:396 OBJECT 0042000100360103 [LST-PROVED]
static const long long W_0240 = 2199076470784;
// N_GEN 0435 diski.lst:398 OBJECT 0040000313000000 [LST-PROVED]
static const long long W_0241 = 251257349175251;
// N_GEN 0445 diski.lst:410 OBJECT 7110215102673723 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
static const long long W_0242 = 10995166909622;
// N_GEN 0447 diski.lst:412 OBJECT 0240000301112266 [LST-TESTED] N2 R:
// +КИТ/СИСТ=072266 +extra 10000
static const long long W_0243 = 13158888801385;
// N_GEN 0449 diski.lst:414 OBJECT 0277371271102151 [LST-TESTED] N2 R:
// +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
static const long long W_0244 = 1305670189068;
// N_GEN 0451 diski.lst:416 OBJECT 0023000000400014 [LST-PROVED]
static const long long W_0245 = 211682175747175;
// N_GEN 0453 diski.lst:418 OBJECT 6010303071002147 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0246 = 2063312392819;
// N_GEN 0455 diski.lst:420 OBJECT 0036014700111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0247 = 2199083875048;
// N_GEN 0457 diski.lst:422 OBJECT 0040000347175350 [LST-PROVED]
static const long long W_0248 = 46692452540275;
// N_GEN 0459 diski.lst:424 OBJECT 1247355703017563 [LST-TESTED] N2 R:
// +БОЭК1/УСТШЗ=017563 +extra 00000
static const long long W_0249 = 251268404909127;
// N_GEN 0462 diski.lst:427 OBJECT 7110337401112107 [LST-TESTED] N2 R:
// +КИТ/Е24П17=072107 +extra 10000
static const long long W_0250 = 13159023019772;
// N_GEN 0464 diski.lst:429 OBJECT 0277372271103374 [LST-PROVED]
static const long long W_0251 = 624490772989;
// N_GEN 0466 diski.lst:431 OBJECT 0011054643174775 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0252 = 246841753534464;
// N_GEN 0468 diski.lst:433 OBJECT 7010012302200000 [LST-PROVED]
static const long long W_0253 = 5322907584342;
// N_GEN 0469 diski.lst:435 OBJECT 0115352601003526 [LST-PROVED]
static const long long W_0254 = 46692586758003;
// N_GEN 0471 diski.lst:437 OBJECT 1247356703017563 [LST-TESTED] N2 R:
// +БОЭК1/УСТШЗ=017563 +extra 00000
static const long long W_0255 = 251269375891200;
// N_GEN 0478 diski.lst:444 OBJECT 7110346571113400 [LST-PROVED]
static const long long W_0256 = 12609384646453;
// N_GEN 0480 diski.lst:446 OBJECT 0267373171103465 [LST-PROVED]
static const long long W_0257 = 757122955286;
// N_GEN 0482 diski.lst:448 OBJECT 0013011002674026 [LST-PROVED]
static const long long W_0258 = 250719605686272;
// N_GEN 0484 diski.lst:450 OBJECT 7100346502200000 [LST-PROVED]
static const long long W_0259 = 263847710302077;
// N_GEN 0485 diski.lst:452 OBJECT 7377372503017575 [LST-TESTED] N2 R:
// +БОЭК1/ВЫЗРЕЗ=017575 +extra 00000
static const long long W_0260 = 552188547216;
// N_GEN 0495 diski.lst:462 OBJECT 0010022100110220 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0261 = 251612287928296;
// N_GEN 0497 diski.lst:464 OBJECT 7115341502603750 [LST-TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0262 = 251269275191097;
// N_GEN 0499 diski.lst:466 OBJECT 7110345771003471 [LST-PROVED]
static const long long W_0263 = 251257315624936;
// N_GEN 0501 diski.lst:468 OBJECT 7110214702703750 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0264 = 583881455585;
// N_GEN 0503 diski.lst:472 OBJECT 0010376202773741 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0265 = 247185065117682;
// N_GEN 0505 diski.lst:474 OBJECT 7015010200003762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0266 = 240208428431396;
// N_GEN 0507 diski.lst:476 OBJECT 6647374203074044 [LST-PROVED]
static const long long W_0267 = 247185065932834;
// N_GEN 0509 diski.lst:478 OBJECT 7015010203074042 [LST-PROVED]
static const long long W_0268 = 246841468549093;
// N_GEN 0511 diski.lst:480 OBJECT 7010010203073745 [LST-PROVED]
static const long long W_0269 = 251269275191097;
// N_GEN 0513 diski.lst:482 OBJECT 7110345771003471 [LST-PROVED]
static const long long W_0270 = 246841803866112;
// N_GEN 0515 diski.lst:484 OBJECT 7010012602200000 [LST-PROVED]
static const long long W_0271 = 10995166873412;
// N_GEN 0516 diski.lst:486 OBJECT 0240000301003504 [LST-PROVED]
static const long long W_0272 = 64321380483072;
// N_GEN 0518 diski.lst:488 OBJECT 1647777502200000 [LST-PROVED]
static const long long W_0273 = 251269428770794;
// N_GEN 0519 diski.lst:490 OBJECT 7110347102673752 [LST-PROVED]
static const long long W_0274 = 57811485325290;
// N_GEN 0521 diski.lst:492 OBJECT 1511211102773752 [LST-TESTED] N2 L:
// +КИТ/Е24П17=072107 +literal 00002 +extra 10000
static const long long W_0275 = 70333965598720;
// N_GEN 0523 diski.lst:494 OBJECT 1777374702200000 [LST-PROVED]
static const long long W_0276 = 251268704818959;
// N_GEN 0524 diski.lst:496 OBJECT 7110341571153417 [LST-PROVED]
static const long long W_0277 = 57811485325296;
// N_GEN 0526 diski.lst:498 OBJECT 1511211102773760 [LST-TESTED] N2 L:
// +КИТ/Е24П17=072107 +literal 00002 +extra 10000
static const long long W_0278 = 552188547216;
// N_GEN 0528 diski.lst:500 OBJECT 0010022100110220 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0279 = 13159515551719;
// N_GEN 0530 diski.lst:502 OBJECT 0277376017773747 [LST-PROVED]
static const long long W_0280 = 549770757945;
// N_GEN 0532 diski.lst:504 OBJECT 0010000071003471 [LST-PROVED]
static const long long W_0281 = 4979008763771;
// N_GEN 0534 diski.lst:506 OBJECT 0110350403073573 [LST-PROVED]
static const long long W_0282 = 64321480695822;
// N_GEN 0536 diski.lst:508 OBJECT 1650000300420016 [LST-PROVED]
static const long long W_0283 = 620354469896;
// N_GEN 0538 diski.lst:510 OBJECT 0011016000400010 [LST-PROVED]
static const long long W_0284 = 143280174039150;
// N_GEN 0540 diski.lst:512 OBJECT 4045000370100156 [LST-PROVED]
static const long long W_0285 = 5322689480521;
// N_GEN 0542 diski.lst:514 OBJECT 0115351101003511 [LST-PROVED]
static const long long W_0286 = 251268337537091;
// N_GEN 0544 diski.lst:516 OBJECT 7110337000110103 [LST-PROVED]
static const long long W_0287 = 13157246574595;
// N_GEN 0546 diski.lst:518 OBJECT 0277355100420003 [LST-PROVED]
static const long long W_0288 = 2062622697208;
// N_GEN 0548 diski.lst:520 OBJECT 0036007571123370 [LST-PROVED]
static const long long W_0289 = 13159503818302;
// N_GEN 0550 diski.lst:522 OBJECT 0277375743167076 [LST-TESTED] N2 R:
// +ХЛАМ/ЗСС1=067076 +extra 00000
static const long long W_0290 = 11012346775364;
// N_GEN 0552 diski.lst:524 OBJECT 0240200301103504 [LST-PROVED]
static const long long W_0291 = 721319678027;
// N_GEN 0554 diski.lst:526 OBJECT 0012376200150113 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 20000
static const long long W_0292 = 34125672004;
// N_GEN 0556 diski.lst:528 OBJECT 0000376203067104 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0293 = 5115659120153;
// N_GEN 0568 diski.lst:542 OBJECT 0112342502667031 [LST-TESTED] N2 R:
// +ХЛАМ/ЗС4=067031 +extra 00000
static const long long W_0294 = 5115660615685;
// N_GEN 0570 diski.lst:544 OBJECT 0112342510440005 [LST-PROVED]
static const long long W_0295 = 37727078862853;
// N_GEN 0572 diski.lst:546 OBJECT 1045000510450005 [LST-PROVED]
static const long long W_0296 = 90023588397061;
// N_GEN 0574 diski.lst:548 OBJECT 2436010000400005 [LST-PROVED]
static const long long W_0297 = 4979197775974;
// N_GEN 0576 diski.lst:550 OBJECT 0110351724110146 [LST-PROVED]
static const long long W_0298 = 12567627989619;
// N_GEN 0578 diski.lst:552 OBJECT 0266704100101163 [LST-TESTED] N2 L:
// +ХЛАМ/ЗС11=067041 +extra 00000
static const long long W_0299 = 41125352087667;
// N_GEN 0580 diski.lst:554 OBJECT 1126347600120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0300 = 5046955935510;
// N_GEN 0582 diski.lst:556 OBJECT 0111342601003426 [LST-PROVED]
static const long long W_0301 = 13667341500416;
// N_GEN 0584 diski.lst:558 OBJECT 0306705502200000 [LST-TESTED] N2 L:
// +ХЛАМ/ЗС13=067055 +extra 00000
static const long long W_0302 = 22559162930281;
// N_GEN 0590 diski.lst:565 OBJECT 0510216671112151 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0303 = 12568318769035;
// N_GEN 0592 diski.lst:567 OBJECT 0266711213173613 [LST-TESTED] N2 L:
// +ХЛАМ/ДЗС=067112 +extra 00000
static const long long W_0304 = 549756631799;
// N_GEN 0594 diski.lst:569 OBJECT 0010000003075367 [LST-PROVED]
static const long long W_0305 = 549770604560;
// N_GEN 0601 diski.lst:576 OBJECT 0010000070330020 [LST-PROVED]
static const long long W_0306 = 2199023911939;
// N_GEN 0603 diski.lst:578 OBJECT 0040000002402003 [LST-PROVED]
static const long long W_0307 = 268848962262841;
// N_GEN 0605 diski.lst:580 OBJECT 7510210671153471 [LST-TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 00000
static const long long W_0308 = 268986401163065;
// N_GEN 0607 diski.lst:582 OBJECT 7512210671003471 [LST-TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 20000
static const long long W_0309 = 153931628478464;
// N_GEN 0609 diski.lst:584 OBJECT 4300000002200000 [LST-PROVED]
static const long long W_0310 = 246841767397647;
// N_GEN 0620 diski.lst:596 OBJECT 7010012367104417 [LST-TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0311 = 4982397763377;
// N_GEN 0625 diski.lst:603 OBJECT 0110401603077461 [LST-TESTED] N2 R:
// +МОТТ/ДТПРЕ=077461 +extra 00000
static const long long W_0312 = 30735;
// N_GEN diski.lst:0 OBJECT 0000000000074017 [LST-PROVED]
static const long long W_0313 = 575808786515;
// N_GEN 0629 diski.lst:607 OBJECT 0010302070150123 [LST-TESTED] N2 L:
// +ДИСП70/ШКПРЕ=003020 +extra 00000
static const long long W_0314 = 246979191899664;
// N_GEN 0631 diski.lst:609 OBJECT 7012012300003020 [LST-TESTED] N2 R:
// +ДИСП70/ШКПРЕ=003020 +extra 00000
static const long long W_0315 = 251257315620893;
// N_GEN 0633 diski.lst:611 OBJECT 7110214702674035 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0316 = 551632875536;
// N_GEN 0635 diski.lst:613 OBJECT 0010015770330020 [LST-PROVED]
static const long long W_0317 = 2199023290354;
// N_GEN 0637 diski.lst:615 OBJECT 0040000000103762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0318 = 247185032378402;
// N_GEN 0639 diski.lst:617 OBJECT 7015010003074042 [LST-PROVED]
static const long long W_0319 = 551384021016;
// N_GEN 0641 diski.lst:619 OBJECT 0010014103074030 [LST-PROVED]
static const long long W_0320 = 251268472017991;
// N_GEN 0643 diski.lst:621 OBJECT 7110340001112107 [LST-TESTED] N2 R:
// +КИТ/Е24П17=072107 +extra 10000
static const long long W_0321 = 13160132149346;
// N_GEN 0645 diski.lst:623 OBJECT 0277402500100142 [LST-PROVED]
static const long long W_0322 = 251612958331206;
// N_GEN 0647 diski.lst:625 OBJECT 7115346500110506 [LST-TESTED] N2 R:
// +ДИСП70/Е18П1=000506 +extra 10000
static const long long W_0323 = 250719620464644;
// N_GEN 0649 diski.lst:627 OBJECT 7100346572500004 [LST-PROVED]
static const long long W_0324 = 551699914835;
// N_GEN 0651 diski.lst:629 OBJECT 0010016370120123 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0325 = 2199023263775;
// N_GEN 0653 diski.lst:631 OBJECT 0040000000020037 [LST-PROVED]
static const long long W_0326 = 246841767397647;
// N_GEN 0655 diski.lst:633 OBJECT 7010012367104417 [LST-TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0327 = 583895388228;
// N_GEN 0658 diski.lst:636 OBJECT 0010376270110104 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0328 = 12678340839410;
// N_GEN 0660 diski.lst:638 OBJECT 0270375000103762 [LST-TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0329 = 247185098672114;
// N_GEN 0662 diski.lst:640 OBJECT 7015010400003762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0330 = 246978940995560;
// N_GEN 0664 diski.lst:642 OBJECT 7012010402703750 [LST-TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0331 = 240209669945380;
// N_GEN 0666 diski.lst:644 OBJECT 6647405403074044 [LST-PROVED]
static const long long W_0332 = 34139578432;
// N_GEN 0668 diski.lst:646 OBJECT 0000376270120100 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0333 = 12678355119579;
// N_GEN 0670 diski.lst:648 OBJECT 0270375066466733 [LST-TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0334 = 2336680576729;
// N_GEN 0672 diski.lst:650 OBJECT 0042001501003331 [LST-PROVED]
static const long long W_0335 = 2336697353950;
// N_GEN 0674 diski.lst:652 OBJECT 0042001601003336 [LST-PROVED]
static const long long W_0336 = 562808751831;
// N_GEN 0676 diski.lst:654 OBJECT 0010141201003327 [LST-TESTED] N2 L:
// +ДИСП70/Е43Е42=001412 +extra 00000
static const long long W_0337 = 239730058887239;
// N_GEN 0678 diski.lst:656 OBJECT 6640420100100107 [LST-TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0338 = 13331310641152;
// N_GEN 0680 diski.lst:658 OBJECT 0301776002200000 [LST-TESTED] N2 L:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0339 = 583880708409;
// N_GEN 0682 diski.lst:661 OBJECT 0010376200110471 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0340 = 12567930024056;
// N_GEN 0684 diski.lst:663 OBJECT 0266706300230170 [LST-TESTED] N2 L:
// +ХЛАМ/ДОС=067063 +extra 00000
static const long long W_0341 = 2199258726400;
// N_GEN 0686 diski.lst:667 OBJECT 0040001602200000 [LST-PROVED]
static const long long W_0342 = 251268404731984;
// N_GEN 0687 diski.lst:669 OBJECT 7110337400360120 [LST-PROVED]
static const long long W_0343 = 624482318387;
// N_GEN 0689 diski.lst:671 OBJECT 0011054602774063 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0344 = 9895613889027;
// N_GEN 0691 diski.lst:673 OBJECT 0220000043175003 [LST-PROVED]
static const long long W_0345 = 251268404731976;
// N_GEN 0693 diski.lst:675 OBJECT 7110337400360110 [LST-PROVED]
static const long long W_0346 = 5046334951782;
// N_GEN 0695 diski.lst:677 OBJECT 0111336100110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0347 = 13160650409724;
// N_GEN 0697 diski.lst:679 OBJECT 0277406371103374 [LST-PROVED]
static const long long W_0348 = 624482123776;
// N_GEN 0699 diski.lst:681 OBJECT 0011054602200000 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0349 = 250707492763520;
// N_GEN 0700 diski.lst:683 OBJECT 7100214303073600 [LST-TESTED] N2 L:
// +КИТ/ЯПРМД=072146 -literal 00003 +extra 00000
static const long long W_0350 = 257285785550847;
// N_GEN 0708 diski.lst:691 OBJECT 7240000366477777 [LST-PROVED]
static const long long W_0351 = 4977733640397;
// N_GEN 0710 diski.lst:693 OBJECT 0110337002720315 [LST-TESTED] N2 R:
// +АВМД/НОВ=020315 +extra 00000
static const long long W_0352 = 583880708187;
// N_GEN 0712 diski.lst:695 OBJECT 0010376200110133 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0353 = 12640743653376;
// N_GEN 0714 diski.lst:697 OBJECT 0267744702200000 [LST-TESTED] N2 L:
// +МОТТ/ДКП=077447 +extra 00000
static const long long W_0354 = 251269275191043;
// N_GEN 0715 diski.lst:699 OBJECT 7110345771003403 [LST-PROVED]
static const long long W_0355 = 13190363217924;
// N_GEN 0717 diski.lst:701 OBJECT 0277743672400004 [LST-TESTED] N2 L:
// +МОТТ/ДДИП=077436 +extra 00000
static const long long W_0356 = 246257185226526;
// N_GEN 0719 diski.lst:703 OBJECT 6777407003077436 [LST-TESTED] N2 R:
// +МОТТ/ДДИП=077436 +extra 00000
static const long long W_0357 = 583880724555;
// N_GEN 0722 diski.lst:706 OBJECT 0010376200150113 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0358 = 34125512707;
// N_GEN 0724 diski.lst:708 OBJECT 0000376202400003 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0359 = 64321480695822;
// N_GEN 0726 diski.lst:710 OBJECT 1650000300420016 [LST-PROVED]
static const long long W_0360 = 620354469896;
// N_GEN 0728 diski.lst:712 OBJECT 0011016000400010 [LST-PROVED]
static const long long W_0361 = 143280174302968;
// N_GEN 0730 diski.lst:714 OBJECT 4045000371103370 [LST-PROVED]
static const long long W_0362 = 619600115780;
// N_GEN 0732 diski.lst:716 OBJECT 0011010302674104 [LST-PROVED]
static const long long W_0363 = 251257315655460;
// N_GEN 0734 diski.lst:718 OBJECT 7110214702777444 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_0364 = 2336512663577;
// N_GEN 0736 diski.lst:720 OBJECT 0042000300360031 [LST-PROVED]
static const long long W_0365 = 899360257902;
// N_GEN 0738 diski.lst:722 OBJECT 0015054603073556 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 50000
static const long long W_0366 = 2336512663613;
// N_GEN 0740 diski.lst:724 OBJECT 0042000300360075 [LST-PROVED]
static const long long W_0367 = 251405777239968;
// N_GEN 0742 diski.lst:726 OBJECT 7112337002777640 [LST-TESTED] N2 R:
// +МОТТ/ОПРГД2=077640 +extra 00000
static const long long W_0368 = 11012346513394;
// N_GEN 0747 diski.lst:733 OBJECT 0240200300103762 [LST-TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0369 = 5048060923972;
// N_GEN 0749 diski.lst:735 OBJECT 0111352770150104 [LST-PROVED]
static const long long W_0370 = 34125674392;
// N_GEN 0751 diski.lst:737 OBJECT 0000376203073630 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0371 = 583881455485;
// N_GEN 0754 diski.lst:740 OBJECT 0010376202773575 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0372 = 578596112091;
// N_GEN 0760 diski.lst:746 OBJECT 0010326701003333 [LST-TESTED] N2 L:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0373 = 4978555717955;
// N_GEN 0762 diski.lst:748 OBJECT 0110345102704503 [LST-TESTED] N2 R:
// +ДИСП70/ВИСП16=004503 +extra 00000
static const long long W_0374 = 550961455097;
// N_GEN 0764 diski.lst:750 OBJECT 0010010767117771 [LST-TESTED] N2 R:
// +ВИСП/ИЗШГ=017771 +extra 00000
static const long long W_0375 = 574080458736;
// N_GEN 0766 diski.lst:752 OBJECT 0010265167117760 [LST-TESTED] N2 L:
// +ДИСП70/ШКОБМ=002651 +extra 00000
static const long long W_0376 = 549755815337;
// N_GEN 0768 diski.lst:754 OBJECT 0010000000002651 [LST-TESTED] N2 R:
// +ДИСП70/ШКОБМ=002651 +extra 00000
static const long long W_0377 = 13230899003392;
// N_GEN 0770 diski.lst:756 OBJECT 0300421702200000 [LST-TESTED] N2 L:
// +ДИСП70/БВЗ=004217 +extra 00000
static const long long W_0378 = 11012361475855;
// N_GEN 0772 diski.lst:759 OBJECT 0240200371153417 [LST-PROVED]
static const long long W_0379 = 250718982539063;
// N_GEN 0774 diski.lst:761 OBJECT 7100341771103467 [LST-PROVED]
static const long long W_0380 = 13116073082944;
// N_GEN 0776 diski.lst:763 OBJECT 0276672270100100 [LST-TESTED] N2 L:
// +ХЛАМ/ОСВУ=066722 +extra 00000
static const long long W_0381 = 247185098723403;
// N_GEN 0781 diski.lst:768 OBJECT 7015010400150113 [LST-PROVED]
static const long long W_0382 = 652600932476;
// N_GEN 0783 diski.lst:770 OBJECT 0011376202774174 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 10000
static const long long W_0383 = 4983605722937;
// N_GEN 0787 diski.lst:774 OBJECT 0110412603077471 [LST-TESTED] N2 R:
// +МОТТ/ДТОБЩ=077471 +extra 00000
static const long long W_0384 = 30807;
// N_GEN diski.lst:0 OBJECT 0000000000074127 [LST-PROVED]
static const long long W_0385 = 251269395121155;
// N_GEN 0792 diski.lst:779 OBJECT 7110346702402003 [LST-PROVED]
static const long long W_0386 = 13161304721163;
// N_GEN 0794 diski.lst:781 OBJECT 0277413271103413 [LST-PROVED]
static const long long W_0387 = 251612220882842;
// N_GEN 0796 diski.lst:783 OBJECT 7115341102777632 [LST-TESTED] N2 R:
// +МОТТ/ОСВЛ=077632 +extra 00000
static const long long W_0388 = 251268405393532;
// N_GEN 0801 diski.lst:788 OBJECT 7110337402774174 [LST-PROVED]
static const long long W_0389 = 251268352444248;
// N_GEN 0803 diski.lst:790 OBJECT 7110337071003530 [LST-PROVED]
static const long long W_0390 = 251269395213916;
// N_GEN 0805 diski.lst:792 OBJECT 7110346702667134 [LST-TESTED] N2 R:
// +ХЛАМ/ОС1=067134 +extra 00000
static const long long W_0391 = 251269613353085;
// N_GEN 0807 diski.lst:796 OBJECT 7110350402774175 [LST-PROVED]
static const long long W_0392 = 169799250935808;
// N_GEN 0809 diski.lst:798 OBJECT 4646717002200000 [LST-TESTED] N2 L:
// +ХЛАМ/ОСЕ=067170 +extra 00000
static const long long W_0393 = 2336512577867;
// N_GEN 0816 diski.lst:806 OBJECT 0042000300110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0394 = 2199275728466;
// N_GEN 0818 diski.lst:808 OBJECT 0040001703067122 [LST-TESTED] N2 R:
// +ХЛАМ/ОСЖ=067122 +extra 00000
static const long long W_0395 = 4977616093187;
// N_GEN 0820 diski.lst:810 OBJECT 0110336102400003 [LST-PROVED]
static const long long W_0396 = 12611996499980;
// N_GEN 0822 diski.lst:812 OBJECT 0267416544440014 [LST-PROVED]
static const long long W_0397 = 1307649900557;
// N_GEN 0824 diski.lst:814 OBJECT 0023016600400015 [LST-TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0398 = 2062691635314;
// N_GEN 0826 diski.lst:816 OBJECT 0036010200110162 [LST-PROVED]
static const long long W_0399 = 2199184375824;
// N_GEN 0828 diski.lst:818 OBJECT 0040001146500020 [LST-PROVED]
static const long long W_0400 = 2336697127024;
// N_GEN 0830 diski.lst:820 OBJECT 0042001600110160 [LST-PROVED]
static const long long W_0401 = 2062607843333;
// N_GEN 0832 diski.lst:822 OBJECT 0036007500400005 [LST-PROVED]
static const long long W_0402 = 97856548799590;
// N_GEN 0834 diski.lst:824 OBJECT 2620000065102146 [LST-TESTED] N2 R:
// +КИТ/КРЗБТР=072145 +literal 00001 +extra 00000
static const long long W_0403 = 13161732042225;
// N_GEN 0836 diski.lst:826 OBJECT 0277416427166761 [LST-TESTED] N2 R:
// +ХЛАМ/ЗСС=066761 +extra 00000
static const long long W_0404 = 2336680350027;
// N_GEN 0838 diski.lst:828 OBJECT 0042001500110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0405 = 2199107175027;
// N_GEN 0840 diski.lst:830 OBJECT 0040000500101163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0406 = 93901910443763;
// N_GEN 0842 diski.lst:832 OBJECT 2526347601003363 [LST-PROVED]
static const long long W_0407 = 552188547699;
// N_GEN 0844 diski.lst:834 OBJECT 0010022100111163 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0408 = 93901910484758;
// N_GEN 0846 diski.lst:836 OBJECT 2526347601123426 [LST-PROVED]
static const long long W_0409 = 4428480681715;
// N_GEN 0848 diski.lst:838 OBJECT 0100342601113363 [LST-PROVED]
static const long long W_0410 = 13161702555646;
// N_GEN 0850 diski.lst:840 OBJECT 0277416246577776 [LST-PROVED]
static const long long W_0411 = 9895610740226;
// N_GEN 0852 diski.lst:842 OBJECT 0220000027167002 [LST-TESTED] N2 R:
// +ХЛАМ/ЧР2=067002 +extra 00000
static const long long W_0412 = 11012361455375;
// N_GEN 0854 diski.lst:844 OBJECT 0240200371103417 [LST-PROVED]
static const long long W_0413 = 229386752362255;
// N_GEN 0856 diski.lst:846 OBJECT 6412010371003417 [LST-PROVED]
static const long long W_0414 = 213580285505109;
// N_GEN 0858 diski.lst:848 OBJECT 6044001103067125 [LST-TESTED] N2 R:
// +ХЛАМ/ОСВМ=067125 +extra 00000
static const long long W_0415 = 555088650224;
// N_GEN 0866 diski.lst:856 OBJECT 0010047567117760 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗАКС=000475 +extra 00000
static const long long W_0416 = 554652442610;
// N_GEN 0868 diski.lst:858 OBJECT 0010044367117762 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗАКЗ=000443 +extra 00000
static const long long W_0417 = 549755814205;
// N_GEN 0870 diski.lst:862 OBJECT 0010000000000475 [LST-TESTED] N2 R:
// +ДИСП70/ШКЗАКС=000475 +extra 00000
static const long long W_0418 = 4896460928;
// N_GEN 0872 diski.lst:864 OBJECT 0000044366410200 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗАКЗ=000443 +extra 00000
static const long long W_0419 = 2336695103504;
// N_GEN 0874 diski.lst:866 OBJECT 0042001570330020 [LST-PROVED]
static const long long W_0420 = 2199037968494;
// N_GEN 0876 diski.lst:868 OBJECT 0040000070100156 [LST-PROVED]
static const long long W_0421 = 160803794454783;
// N_GEN 0878 diski.lst:870 OBJECT 4444001503004377 [LST-TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0422 = 549762891776;
// N_GEN 0881 diski.lst:873 OBJECT 0010000033000000 [LST-PROVED]
static const long long W_0423 = 98956064091735;
// N_GEN 0889 diski.lst:881 OBJECT 2640000103067127 [LST-TESTED] N2 R:
// +ХЛАМ/ВЫЗА=067127 +extra 00000
static const long long W_0424 = 251268405264387;
// N_GEN 0904 diski.lst:896 OBJECT 7110337402400003 [LST-PROVED]
static const long long W_0425 = 624491724800;
// N_GEN 0906 diski.lst:898 OBJECT 0011054646700000 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0426 = 251269307469931;
// N_GEN 0908 diski.lst:900 OBJECT 7110346164110153 [LST-PROVED]
static const long long W_0427 = 170974061066123;
// N_GEN 0910 diski.lst:902 OBJECT 4670000013173613 [LST-PROVED]
static const long long W_0428 = 4968048283714;
// N_GEN 0912 diski.lst:904 OBJECT 0110226660150102 [LST-TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 00000
static const long long W_0429 = 4418294548013;
// N_GEN 0914 diski.lst:906 OBJECT 0100226670103055 [LST-TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 00000
static const long long W_0430 = 70988617875456;
// N_GEN 0916 diski.lst:908 OBJECT 2011012326400000 [LST-PROVED]
static const long long W_0431 = 12612278026241;
// N_GEN 0918 diski.lst:910 OBJECT 0267420626400001 [LST-PROVED]
static const long long W_0432 = 211682160840812;
// N_GEN 0920 diski.lst:912 OBJECT 6010303000110154 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0433 = 12612486071832;
// N_GEN 0922 diski.lst:914 OBJECT 0267422260103030 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0434 = 2063362818056;
// N_GEN 0925 diski.lst:917 OBJECT 0036015200400010 [LST-PROVED]
static const long long W_0435 = 151202478194755;
// N_GEN 0927 diski.lst:919 OBJECT 4230222200100103 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0436 = 2062306055269;
// N_GEN 0929 diski.lst:921 OBJECT 0036005301212145 [LST-TESTED] N2 R:
// +КИТ/КРЗБТР=072145 +extra 10000
static const long long W_0437 = 250707525538419;
// N_GEN 0931 diski.lst:923 OBJECT 7100214500111163 [LST-TESTED] N2 L:
// +КИТ/КОМТР=072150 -literal 00003 +extra 00000
static const long long W_0438 = 4428461810789;
// N_GEN 0933 diski.lst:927 OBJECT 0100342471122145 [LST-TESTED] N2 R:
// +КИТ/КОМТР=072150 -literal 00003 +extra 20000
static const long long W_0439 = 624057964056;
// N_GEN 0935 diski.lst:929 OBJECT 0011051460153030 [LST-TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0440 = 211132405286676;
// N_GEN 0937 diski.lst:931 OBJECT 6000303001103424 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0441 = 349151426725;
// N_GEN 0939 diski.lst:933 OBJECT 0005051302774245 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0442 = 4978217584384;
// N_GEN 0941 diski.lst:935 OBJECT 0110342471003400 [LST-PROVED]
static const long long W_0443 = 13712522543104;
// N_GEN 0943 diski.lst:937 OBJECT 0307426202200000 [LST-PROVED]
static const long long W_0444 = 18149240247390;
// N_GEN 0944 diski.lst:939 OBJECT 0410066301112136 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0445 = 12612625531315;
// N_GEN 0946 diski.lst:941 OBJECT 0267423304100663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0446 = 5047174527154;
// N_GEN 0948 diski.lst:943 OBJECT 0111344302674262 [LST-PROVED]
static const long long W_0447 = 4428461803264;
// N_GEN 0950 diski.lst:945 OBJECT 0100342471103400 [LST-PROVED]
static const long long W_0448 = 691406600370;
// N_GEN 0952 diski.lst:947 OBJECT 0012037302674262 [LST-TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 20000
static const long long W_0449 = 4978202677327;
// N_GEN 0954 diski.lst:949 OBJECT 0110342400110117 [LST-PROVED]
static const long long W_0450 = 2062859634452;
// N_GEN 0956 diski.lst:951 OBJECT 0036011401003424 [LST-PROVED]
static const long long W_0451 = 18149240264483;
// N_GEN 0958 diski.lst:953 OBJECT 0410066301153443 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0452 = 17599484430100;
// N_GEN 0960 diski.lst:955 OBJECT 0400066301103424 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0453 = 212025770771992;
// N_GEN 0962 diski.lst:957 OBJECT 6015303060003030 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 50000
static const long long W_0454 = 18149240070234;
// N_GEN 0964 diski.lst:959 OBJECT 0410066300360132 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0455 = 624482318514;
// N_GEN 0966 diski.lst:961 OBJECT 0011054602774262 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0456 = 18149239984204;
// N_GEN 0968 diski.lst:963 OBJECT 0410066300110114 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0457 = 13162778756712;
// N_GEN 0970 diski.lst:965 OBJECT 0277426260103150 [LST-TESTED] N2 R:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0458 = 2062859407512;
// N_GEN 0972 diski.lst:967 OBJECT 0036011400110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0459 = 2130303832195;
// N_GEN 0974 diski.lst:969 OBJECT 0037000000150203 [LST-TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0460 = 93339689021443;
// N_GEN 0976 diski.lst:971 OBJECT 2516212700370003 [LST-TESTED] N2 L:
// +КИТ/Ч10=072127 +extra 60000
static const long long W_0461 = 4691547391766;
// N_GEN 0978 diski.lst:973 OBJECT 0104212601003426 [LST-TESTED] N2 L:
// +КИТ/ЛС641=072126 +extra 40000
static const long long W_0462 = 211682161621170;
// N_GEN 0980 diski.lst:975 OBJECT 6010303003074262 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0463 = 251268418293859;
// N_GEN 0982 diski.lst:977 OBJECT 7110337464150143 [LST-PROVED]
static const long long W_0464 = 250718661412376;
// N_GEN 0984 diski.lst:979 OBJECT 7100337460103030 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0465 = 90023974178968;
// N_GEN 0986 diski.lst:981 OBJECT 2436012700110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0466 = 4428203358750;
// N_GEN 0988 diski.lst:983 OBJECT 0100340537175036 [LST-PROVED]
static const long long W_0467 = 251268404731976;
// N_GEN 0990 diski.lst:985 OBJECT 7110337400360110 [LST-PROVED]
static const long long W_0468 = 624490772989;
// N_GEN 0992 diski.lst:987 OBJECT 0011054643174775 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0469 = 4979324670035;
// N_GEN 0994 diski.lst:991 OBJECT 0110352670150123 [LST-PROVED]
static const long long W_0470 = 4429564346368;
// N_GEN 0996 diski.lst:993 OBJECT 0100352647000000 [LST-PROVED]
static const long long W_0471 = 211683517662841;
// N_GEN 1004 diski.lst:1001 OBJECT 6010315070003171 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0472 = 211682175485000;
// N_GEN 1006 diski.lst:1003 OBJECT 6010303070002110 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0473 = 46697921935297;
// N_GEN 1008 diski.lst:1005 OBJECT 1247426503073701 [LST-PROVED]
static const long long W_0474 = 18149239984203;
// N_GEN 1018 diski.lst:1015 OBJECT 0410066300110113 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0475 = 12613279578302;
// N_GEN 1020 diski.lst:1017 OBJECT 0267430203074276 [LST-PROVED]
static const long long W_0476 = 251268438200432;
// N_GEN 1026 diski.lst:1023 OBJECT 7110337600110160 [LST-PROVED]
static const long long W_0477 = 12612941383424;
// N_GEN 1028 diski.lst:1025 OBJECT 0267425571003400 [LST-PROVED]
static const long long W_0478 = 549770757886;
// N_GEN 1030 diski.lst:1027 OBJECT 0010000071003376 [LST-PROVED]
static const long long W_0479 = 229249978792445;
// N_GEN 1032 diski.lst:1029 OBJECT 6410015343174775 [LST-PROVED]
static const long long W_0480 = 9895613889027;
// N_GEN 1034 diski.lst:1031 OBJECT 0220000043175003 [LST-PROVED]
static const long long W_0481 = 620254460080;
// N_GEN 1036 diski.lst:1033 OBJECT 0011015202774260 [LST-PROVED]
static const long long W_0482 = 9895613889027;
// N_GEN 1038 diski.lst:1035 OBJECT 0220000043175003 [LST-PROVED]
static const long long W_0483 = 620254460080;
// N_GEN 1040 diski.lst:1037 OBJECT 0011015202774260 [LST-PROVED]
static const long long W_0484 = 246858748301422;
// N_GEN 1042 diski.lst:1039 OBJECT 7010211000110156 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0485 = 13163018879411;
// N_GEN 1044 diski.lst:1041 OBJECT 0277430104100663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0486 = 894612537779;
// N_GEN 1046 diski.lst:1043 OBJECT 0015011304000663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0487 = 160803609910676;
// N_GEN 1048 diski.lst:1045 OBJECT 4444000203016624 [LST-TESTED] N2 R:
// +БОЭК1/ОПР=016624 +extra 00000
static const long long W_0488 = 246858748317853;
// N_GEN 1050 diski.lst:1047 OBJECT 7010211000150235 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0489 = 5047943431240;
// N_GEN 1052 diski.lst:1049 OBJECT 0111352070002110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0490 = 13712925196288;
// N_GEN 1054 diski.lst:1051 OBJECT 0307431202200000 [LST-PROVED]
static const long long W_0491 = 222624932985033;
// N_GEN 1055 diski.lst:1053 OBJECT 6247475003074311 [LST-TESTED] N2 L:
// -ДИСП70/ОЧКУСД=003031 +literal 00001 +extra 00000
static const long long W_0492 = 251268472469702;
// N_GEN 1057 diski.lst:1057 OBJECT 7110340002674306 [LST-PROVED]
static const long long W_0493 = 697714866380;
// N_GEN 1059 diski.lst:1059 OBJECT 0012116302774314 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0494 = 246858748317853;
// N_GEN 1061 diski.lst:1061 OBJECT 7010211000150235 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0495 = 246308993267916;
// N_GEN 1063 diski.lst:1063 OBJECT 7000211003074314 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0496 = 246858748301421;
// N_GEN 1065 diski.lst:1065 OBJECT 7010211000110155 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0497 = 12613411178268;
// N_GEN 1067 diski.lst:1067 OBJECT 0267431171103434 [LST-PROVED]
static const long long W_0498 = 13163168825441;
// N_GEN 1069 diski.lst:1069 OBJECT 0277431200100141 [LST-PROVED]
static const long long W_0499 = 247202360329288;
// N_GEN 1071 diski.lst:1071 OBJECT 7015211070002110 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 50000
static const long long W_0500 = 620102803537;
// N_GEN 1073 diski.lst:1073 OBJECT 0011014100360121 [LST-PROVED]
static const long long W_0501 = 414210852608;
// N_GEN 1075 diski.lst:1075 OBJECT 0006016071003400 [LST-PROVED]
static const long long W_0502 = 18149240247390;
// N_GEN 1077 diski.lst:1077 OBJECT 0410066301112136 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0503 = 12613519866064;
// N_GEN 1079 diski.lst:1079 OBJECT 0267432027574320 [LST-PROVED]
static const long long W_0504 = 246858748317792;
// N_GEN 1081 diski.lst:1081 OBJECT 7010211000150140 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0505 = 688820061256;
// N_GEN 1083 diski.lst:1083 OBJECT 0012014070002110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0506 = 549756077829;
// N_GEN 1085 diski.lst:1085 OBJECT 0010000001003405 [LST-PROVED]
static const long long W_0507 = 246858748301406;
// N_GEN 1087 diski.lst:1087 OBJECT 7010211000110136 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0508 = 13164629492147;
// N_GEN 1089 diski.lst:1089 OBJECT 0277444104100663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0509 = 619751110878;
// N_GEN 1091 diski.lst:1091 OBJECT 0011011402674336 [LST-PROVED]
static const long long W_0510 = 18149240070234;
// N_GEN 1093 diski.lst:1093 OBJECT 0410066300360132 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0511 = 624482318629;
// N_GEN 1095 diski.lst:1095 OBJECT 0011054602774445 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0512 = 211683503104076;
// N_GEN 1097 diski.lst:1097 OBJECT 6010315000360114 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0513 = 621026017280;
// N_GEN 1099 diski.lst:1099 OBJECT 0011023002200000 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0514 = 4428201392416;
// N_GEN 1100 diski.lst:1101 OBJECT 0100340527574440 [LST-PROVED]
static const long long W_0515 = 211683503104076;
// N_GEN 1102 diski.lst:1103 OBJECT 6010315000360114 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0516 = 620388024322;
// N_GEN 1104 diski.lst:1105 OBJECT 0011016200400002 [LST-PROVED]
static const long long W_0517 = 35735454405043;
// N_GEN 1106 diski.lst:1107 OBJECT 1010011704150663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 50000
static const long long W_0518 = 17599496750696;
// N_GEN 1108 diski.lst:1109 OBJECT 0400066360103150 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0519 = 2062691635304;
// N_GEN 1110 diski.lst:1111 OBJECT 0036010200110150 [LST-PROVED]
static const long long W_0520 = 247202360329288;
// N_GEN 1112 diski.lst:1113 OBJECT 7015211070002110 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 50000
static const long long W_0521 = 620304759011;
// N_GEN 1114 diski.lst:1115 OBJECT 0011015502674343 [LST-PROVED]
static const long long W_0522 = 549770757967;
// N_GEN 1116 diski.lst:1117 OBJECT 0010000071003517 [LST-PROVED]
static const long long W_0523 = 246867470321273;
// N_GEN 1118 diski.lst:1121 OBJECT 7010311770003171 [LST-TESTED] N2 L:
// +ДИСП70/БМБ=003116 +literal 00001 +extra 00000
static const long long W_0524 = 246858751211457;
// N_GEN 1120 diski.lst:1123 OBJECT 7010211013173701 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0525 = 4977951766760;
// N_GEN 1122 diski.lst:1125 OBJECT 0110340502774350 [LST-PROVED]
static const long long W_0526 = 251268907962482;
// N_GEN 1124 diski.lst:1127 OBJECT 7110343200110162 [LST-PROVED]
static const long long W_0527 = 4428461540424;
// N_GEN 1126 diski.lst:1129 OBJECT 0100342470102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0528 = 90023974178968;
// N_GEN 1128 diski.lst:1131 OBJECT 2436012700110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0529 = 5321800288005;
// N_GEN 1130 diski.lst:1133 OBJECT 0115342401003405 [LST-PROVED]
static const long long W_0530 = 18149243240450;
// N_GEN 1132 diski.lst:1135 OBJECT 0410066314440002 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0531 = 621026179317;
// N_GEN 1134 diski.lst:1137 OBJECT 0011023002674365 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0532 = 18156857555183;
// N_GEN 1136 diski.lst:1139 OBJECT 0410157102674357 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 00000
static const long long W_0533 = 2062759797171;
// N_GEN 1138 diski.lst:1141 OBJECT 0036010604120663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 20000
static const long long W_0534 = 621026179314;
// N_GEN 1140 diski.lst:1143 OBJECT 0011023002674362 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0535 = 18156860771910;
// N_GEN 1142 diski.lst:1145 OBJECT 0410157117107106 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 00000
static const long long W_0536 = 37658324334837;
// N_GEN 1144 diski.lst:1147 OBJECT 1044000302674365 [LST-PROVED]
static const long long W_0537 = 2336479039555;
// N_GEN 1146 diski.lst:1149 OBJECT 0042000100150103 [LST-PROVED]
static const long long W_0538 = 17607102071219;
// N_GEN 1148 diski.lst:1151 OBJECT 0400157104100663 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 00000
static const long long W_0539 = 621025550394;
// N_GEN 1150 diski.lst:1153 OBJECT 0011023000360072 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0540 = 18500454232154;
// N_GEN 1152 diski.lst:1155 OBJECT 0415157100130132 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 50000
static const long long W_0541 = 17607101026374;
// N_GEN 1154 diski.lst:1157 OBJECT 0400157100110106 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 00000
static const long long W_0542 = 13163756584960;
// N_GEN 1156 diski.lst:1159 OBJECT 0277435502200000 [LST-PROVED]
static const long long W_0543 = 246858748919811;
// N_GEN 1157 diski.lst:1161 OBJECT 7010211002400003 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0544 = 620103465243;
// N_GEN 1159 diski.lst:1163 OBJECT 0011014102774433 [LST-PROVED]
static const long long W_0545 = 251268471759101;
// N_GEN 1161 diski.lst:1165 OBJECT 7110340000120375 [LST-TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0546 = 12614771970160;
// N_GEN 1163 diski.lst:1167 OBJECT 0267443300110160 [LST-PROVED]
static const long long W_0547 = 13164005590088;
// N_GEN 1165 diski.lst:1169 OBJECT 0277437370102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0548 = 620288014590;
// N_GEN 1167 diski.lst:1171 OBJECT 0011015402774376 [LST-PROVED]
static const long long W_0549 = 251268471759099;
// N_GEN 1169 diski.lst:1173 OBJECT 7110340000120373 [LST-TESTED] N2 R:
// +ДИСП70/П6=000373 +extra 20000
static const long long W_0550 = 12614839083121;
// N_GEN 1171 diski.lst:1175 OBJECT 0267443700120161 [LST-PROVED]
static const long long W_0551 = 13164528336896;
// N_GEN 1173 diski.lst:1177 OBJECT 0277443302200000 [LST-PROVED]
static const long long W_0552 = 246868163035136;
// N_GEN 1179 diski.lst:1186 OBJECT 7010317112400000 [LST-TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0553 = 134673020546472;
// N_GEN 1181 diski.lst:1188 OBJECT 3647600143166650 [LST-TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0554 = 552167312646;
// N_GEN 1183 diski.lst:1190 OBJECT 0010021757106406 [LST-TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0555 = 549756469248;
// N_GEN 1185 diski.lst:1192 OBJECT 0010000002400000 [LST-PROVED]
static const long long W_0556 = 123935567902978;
// N_GEN 1187 diski.lst:1194 OBJECT 3413377737774402 [LST-TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 30000
static const long long W_0557 = 10995181912403;
// N_GEN 1189 diski.lst:1196 OBJECT 0240000372300523 [LST-TESTED] N2 R:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0558 = 151732613021699;
// N_GEN 1191 diski.lst:1198 OBJECT 4240000040000003 [LST-PROVED]
static const long long W_0559 = 140737605935105;
// N_GEN 1193 diski.lst:1200 OBJECT 4000000700420001 [LST-PROVED]
static const long long W_0560 = 2062305986324;
// N_GEN 1225 diski.lst:1232 OBJECT 0036005301003424 [LST-PROVED]
static const long long W_0561 = 246858748301420;
// N_GEN 1227 diski.lst:1234 OBJECT 7010211000110154 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0562 = 13164259345125;
// N_GEN 1229 diski.lst:1236 OBJECT 0277441300101345 [LST-TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0563 = 2062909825061;
// N_GEN 1231 diski.lst:1238 OBJECT 0036011700360045 [LST-PROVED]
static const long long W_0564 = 5321800288020;
// N_GEN 1233 diski.lst:1240 OBJECT 0115342401003424 [LST-PROVED]
static const long long W_0565 = 552188838997;
// N_GEN 1246 diski.lst:1255 OBJECT 0010022101202125 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0566 = 2063111345940;
// N_GEN 1250 diski.lst:1259 OBJECT 0036013301153424 [LST-PROVED]
static const long long W_0567 = 140737488652037;
// N_GEN 1256 diski.lst:1265 OBJECT 4000000001103405 [LST-PROVED]
static const long long W_0568 = 2062062505984;
// N_GEN 1259 diski.lst:1268 OBJECT 0036003440150000 [LST-PROVED]
static const long long W_0569 = 140737488400462;
// N_GEN 1262 diski.lst:1271 OBJECT 4000000000130116 [LST-PROVED]
static const long long W_0570 = 140737570178120;
// N_GEN 1266 diski.lst:1275 OBJECT 4000000470102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0571 = 2063362818058;
// N_GEN 1270 diski.lst:1279 OBJECT 0036015200400012 [LST-PROVED]
static const long long W_0572 = 246858748301410;
// N_GEN 1272 diski.lst:1281 OBJECT 7010211000110142 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0573 = 12614685983816;
// N_GEN 1274 diski.lst:1283 OBJECT 0267442570102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0574 = 5597836376342;
// N_GEN 1276 diski.lst:1285 OBJECT 0121353103074426 [LST-PROVED]
static const long long W_0575 = 186386850283583;
// N_GEN 1278 diski.lst:1287 OBJECT 5230222200100077 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0576 = 140737530298374;
// N_GEN 1280 diski.lst:1289 OBJECT 4000000240000006 [LST-PROVED]
static const long long W_0577 = 18149239984280;
// N_GEN 1284 diski.lst:1293 OBJECT 0410066300110230 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0578 = 2062456771336;
// N_GEN 1286 diski.lst:1295 OBJECT 0036006400151410 [LST-TESTED] N2 R:
// +ДИСП70/КЛЮЧ=001410 +extra 50000
static const long long W_0579 = 5321170878465;
// N_GEN 1289 diski.lst:1298 OBJECT 0115335640000001 [LST-PROVED]
static const long long W_0580 = 140737573058847;
// N_GEN 1291 diski.lst:1300 OBJECT 4000000503074437 [LST-PROVED]
static const long long W_0581 = 18149239984204;
// N_GEN 1303 diski.lst:1312 OBJECT 0410066300110114 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0582 = 13164603932665;
// N_GEN 1306 diski.lst:1317 OBJECT 0277443742477771 [LST-PROVED]
static const long long W_0583 = 256741660950535;
// N_GEN 1309 diski.lst:1320 OBJECT 7230052340000007 [LST-TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0584 = 158300096757760;
// N_GEN 1313 diski.lst:1324 OBJECT 4377443502200000 [LST-PROVED]
static const long long W_0585 = 152282277378571;
// N_GEN 1318 diski.lst:1330 OBJECT 4247777303075013 [LST-PROVED]
static const long long W_0586 = 246858749081823;
// N_GEN 1325 diski.lst:1337 OBJECT 7010211003074337 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0587 = 18149239984205;
// N_GEN 1333 diski.lst:1345 OBJECT 0410066300110115 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0588 = 12613849219176;
// N_GEN 1336 diski.lst:1348 OBJECT 0267434400100150 [LST-PROVED]
static const long long W_0589 = 251337642136648;
// N_GEN 1338 diski.lst:1350 OBJECT 7111343270152110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 50000
static const long long W_0590 = 246308993267940;
// N_GEN 1340 diski.lst:1352 OBJECT 7000211003074344 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0591 = 93145879312600;
// N_GEN 1348 diski.lst:1360 OBJECT 2513346703074330 [LST-PROVED]
static const long long W_0592 = 551698866283;
// N_GEN 1362 diski.lst:1374 OBJECT 0010016364120153 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0593 = 229387155052284;
// N_GEN 1365 diski.lst:1377 OBJECT 6412013371113374 [LST-PROVED]
static const long long W_0594 = 250718648828019;
// N_GEN 1368 diski.lst:1382 OBJECT 7100337400100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0595 = 229387423487075;
// N_GEN 1370 diski.lst:1384 OBJECT 6412015371112143 [LST-TESTED] N2 R:
// +КИТ/ЯПРМД=072146 -literal 00003 +extra 10000
static const long long W_0596 = 250707505610859;
// N_GEN 1372 diski.lst:1386 OBJECT 7100214364100153 [LST-TESTED] N2 L:
// +КИТ/ЯПРМД=072146 -literal 00003 +extra 00000
static const long long W_0597 = 9895613889021;
// N_GEN 1374 diski.lst:1388 OBJECT 0220000043174775 [LST-PROVED]
static const long long W_0598 = 222624932757504;
// N_GEN 1376 diski.lst:1390 OBJECT 6247475002200000 [LST-TESTED] N2 L:
// -ДИСП70/ОЧКУСД=003031 +literal 00001 +extra 00000
static const long long W_0599 = 11012355717635;
// N_GEN 1378 diski.lst:1393 OBJECT 0240200343175003 [LST-PROVED]
static const long long W_0600 = 10995166646378;
// N_GEN 1380 diski.lst:1395 OBJECT 0240000300110152 [LST-PROVED]
static const long long W_0601 = 13165045777480;
// N_GEN 1382 diski.lst:1397 OBJECT 0277447170102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0602 = 5136714529075;
// N_GEN 1384 diski.lst:1399 OBJECT 0112577402674463 [LST-TESTED] N2 L:
// +РЕЗАРХ/РЕЗАШ3=075774 +extra 20000
static const long long W_0603 = 246858748529660;
// N_GEN 1386 diski.lst:1401 OBJECT 7010211001005774 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0604 = 2336462474239;
// N_GEN 1388 diski.lst:1403 OBJECT 0042000001005777 [LST-TESTED] N2 R:
// +РЕЗАРХ/РЕЗАШ6=075777 +extra 00000
static const long long W_0605 = 4977615703037;
// N_GEN 1390 diski.lst:1405 OBJECT 0110336101005775 [LST-TESTED] N2 R:
// +РЕЗАРХ/РЕЗАШ4=075775 +extra 00000
static const long long W_0606 = 251268471983102;
// N_GEN 1392 diski.lst:1407 OBJECT 7110340001005776 [LST-TESTED] N2 R:
// +РЕЗАРХ/РЕЗАШ5=075776 +extra 00000
static const long long W_0607 = 562187996155;
// N_GEN 1394 diski.lst:1409 OBJECT 0010134501005773 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0608 = 4999325200498;
// N_GEN 1396 diski.lst:1411 OBJECT 0110577700130162 [LST-TESTED] N2 L:
// +РЕЗАРХ/РЕЗАШ6=075777 +extra 00000
static const long long W_0609 = 4449569382522;
// N_GEN 1398 diski.lst:1413 OBJECT 0100577700120172 [LST-TESTED] N2 L:
// +РЕЗАРХ/РЕЗАШ6=075777 +extra 00000
static const long long W_0610 = 13164830326784;
// N_GEN 1400 diski.lst:1415 OBJECT 0277445502200000 [LST-PROVED]
static const long long W_0611 = 251269307486315;
// N_GEN 1401 diski.lst:1417 OBJECT 7110346164150153 [LST-PROVED]
static const long long W_0612 = 229387408544070;
// N_GEN 1403 diski.lst:1419 OBJECT 6412015300110506 [LST-TESTED] N2 R:
// +ДИСП70/Е18П1=000506 +extra 10000
static const long long W_0613 = 250719552701512;
// N_GEN 1405 diski.lst:1421 OBJECT 7100346170102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0614 = 620321569123;
// N_GEN 1407 diski.lst:1423 OBJECT 0011015602774543 [LST-PROVED]
static const long long W_0615 = 9895607596939;
// N_GEN 1409 diski.lst:1425 OBJECT 0220000013173613 [LST-PROVED]
static const long long W_0616 = 211682160926826;
// N_GEN 1411 diski.lst:1427 OBJECT 6010303000360152 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0617 = 2199203644952;
// N_GEN 1413 diski.lst:1429 OBJECT 0040001260103030 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0618 = 620287981924;
// N_GEN 1415 diski.lst:1431 OBJECT 0011015402674544 [LST-PROVED]
static const long long W_0619 = 2336479109142;
// N_GEN 1421 diski.lst:1437 OBJECT 0042000100360026 [LST-PROVED]
static const long long W_0620 = 5321213085425;
// N_GEN 1423 diski.lst:1439 OBJECT 0115336101003361 [LST-PROVED]
static const long long W_0621 = 18149239984280;
// N_GEN 1426 diski.lst:1442 OBJECT 0410066300110230 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0622 = 2062255707889;
// N_GEN 1428 diski.lst:1446 OBJECT 0036005001153361 [LST-PROVED]
static const long long W_0623 = 4427874338349;
// N_GEN 1430 diski.lst:1448 OBJECT 0100336170103055 [LST-TESTED] N2 R:
// +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
static const long long W_0624 = 71469648437319;
// N_GEN 1432 diski.lst:1450 OBJECT 2020012300360107 [LST-PROVED]
static const long long W_0625 = 5321213085425;
// N_GEN 1434 diski.lst:1452 OBJECT 0115336101003361 [LST-PROVED]
static const long long W_0626 = 1890286866539;
// N_GEN 1436 diski.lst:1454 OBJECT 0033403570110153 [LST-PROVED]
static const long long W_0627 = 12615560495182;
// N_GEN 1438 diski.lst:1456 OBJECT 0267451200100116 [LST-PROVED]
static const long long W_0628 = 5321223931026;
// N_GEN 1440 diski.lst:1458 OBJECT 0115336152302222 [LST-TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0629 = 12617240;
// N_GEN 1442 diski.lst:1460 OBJECT 0000000060103030 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0630 = 620103432642;
// N_GEN 1444 diski.lst:1462 OBJECT 0011014102674702 [LST-PROVED]
static const long long W_0631 = 46179500983912;
// N_GEN 1446 diski.lst:1464 OBJECT 1240000060103150 [LST-TESTED] N2 R:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0632 = 9895613885864;
// N_GEN 1448 diski.lst:1466 OBJECT 0220000043166650 [LST-TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0633 = 211682160840798;
// N_GEN 1450 diski.lst:1468 OBJECT 6010303000110136 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0634 = 117069417508773;
// N_GEN 1452 diski.lst:1470 OBJECT 3247453102667645 [LST-TESTED] N2 R:
// +ХЛАМ/ПРП=067645 +extra 00000
static const long long W_0635 = 117069575749632;
// N_GEN 1454 diski.lst:1472 OBJECT 3247454236400000 [LST-PROVED]
static const long long W_0636 = 248764548382728;
// N_GEN 1456 diski.lst:1474 OBJECT 7044000242400010 [LST-PROVED]
static const long long W_0637 = 152832105573146;
// N_GEN 1458 diski.lst:1476 OBJECT 4257777727165432 [LST-TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
static const long long W_0638 = 11012304076800;
// N_GEN 1460 diski.lst:1478 OBJECT 0240200036200000 [LST-PROVED]
static const long long W_0639 = 140754668879875;
// N_GEN 1462 diski.lst:1480 OBJECT 4000200002400003 [LST-TESTED] N2 L:
// +ДИСП70/НМБТР=001774 +literal 00004 +extra 00000
static const long long W_0640 = 157201497587712;
// N_GEN 1464 diski.lst:1482 OBJECT 4357452333000000 [LST-PROVED]
static const long long W_0641 = 11012298246143;
// N_GEN 1466 diski.lst:1484 OBJECT 0240200010003777 [LST-TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0642 = 11012347293606;
// N_GEN 1468 diski.lst:1486 OBJECT 0240200303067646 [LST-TESTED] N2 R:
// +ХЛАМ/ПРПБ=067646 +extra 00000
static const long long W_0643 = 231172436279298;
// N_GEN 1470 diski.lst:1488 OBJECT 6444000674440002 [LST-PROVED]
static const long long W_0644 = 248764600303631;
// N_GEN 1472 diski.lst:1490 OBJECT 7044000550440017 [LST-PROVED]
static const long long W_0645 = 9895619102932;
// N_GEN 1474 diski.lst:1492 OBJECT 0220000067104324 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0646 = 108027237777423;
// N_GEN 1476 diski.lst:1494 OBJECT 3044001510440017 [LST-PROVED]
static const long long W_0647 = 90435074292744;
// N_GEN 1478 diski.lst:1496 OBJECT 2444001636476010 [LST-PROVED]
static const long long W_0648 = 9895611791698;
// N_GEN 1480 diski.lst:1498 OBJECT 0220000033174522 [LST-PROVED]
static const long long W_0649 = 117097904505148;
// N_GEN 1482 diski.lst:1500 OBJECT 3247777300100474 [LST-TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0650 = 24115552;
// N_GEN 1484 diski.lst:1502 OBJECT 0000000133774540 [LST-PROVED]
static const long long W_0651 = 636393357628;
// N_GEN 1486 diski.lst:1504 OBJECT 0011205400000474 [LST-TESTED] N2 L:
// +ДИСП70/КРОМЕ=002054 +extra 10000
static const long long W_0652 = 549756631490;
// N_GEN 1488 diski.lst:1506 OBJECT 0010000003074702 [LST-PROVED]
static const long long W_0653 = 10957895630848;
// N_GEN 1492 diski.lst:1512 OBJECT 0237352536400000 [LST-PROVED]
static const long long W_0654 = 551483920490;
// N_GEN 1494 diski.lst:1514 OBJECT 0010014700150152 [LST-PROVED]
static const long long W_0655 = 5046334955626;
// N_GEN 1496 diski.lst:1516 OBJECT 0111336100120152 [LST-PROVED]
static const long long W_0656 = 12616095269960;
// N_GEN 1498 diski.lst:1518 OBJECT 0267455170102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0657 = 620321546380;
// N_GEN 1500 diski.lst:1520 OBJECT 0011015602720214 [LST-TESTED] N2 R:
// +АВМД/ПОС=020214 +extra 00000
static const long long W_0658 = 551535016386;
// N_GEN 1502 diski.lst:1522 OBJECT 0010015203074702 [LST-PROVED]
static const long long W_0659 = 251269293838433;
// N_GEN 1504 diski.lst:1524 OBJECT 7110346100110141 [LST-PROVED]
static const long long W_0660 = 13165786691413;
// N_GEN 1506 diski.lst:1526 OBJECT 0277454602373525 [LST-PROVED]
static const long long W_0661 = 134140433565489;
// N_GEN 1508 diski.lst:1528 OBJECT 3640000071103461 [LST-PROVED]
static const long long W_0662 = 620120220394;
// N_GEN 1510 diski.lst:1530 OBJECT 0011014202721352 [LST-TESTED] N2 R:
// +АВМД/ПОСЛЕ=021352 +extra 00000
static const long long W_0663 = 246866889445459;
// N_GEN 1512 diski.lst:1532 OBJECT 7010305520110123 [LST-TESTED] N2 L:
// +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
static const long long W_0664 = 63771675162992;
// N_GEN 1514 diski.lst:1534 OBJECT 1640000002674560 [LST-PROVED]
static const long long W_0665 = 63771691778048;
// N_GEN 1516 diski.lst:1536 OBJECT 1640000102200000 [LST-PROVED]
static const long long W_0666 = 18149239984204;
// N_GEN 1517 diski.lst:1538 OBJECT 0410066300110114 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0667 = 13166102742088;
// N_GEN 1519 diski.lst:1540 OBJECT 0277457070102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0668 = 620321569144;
// N_GEN 1521 diski.lst:1542 OBJECT 0011015602774570 [LST-PROVED]
static const long long W_0669 = 551688643679;
// N_GEN 1523 diski.lst:1544 OBJECT 0010016315122137 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0670 = 211752235042408;
// N_GEN 1525 diski.lst:1546 OBJECT 6011315060003150 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 10000
static const long long W_0671 = 211682164072523;
// N_GEN 1527 diski.lst:1548 OBJECT 6010303014360113 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0672 = 5035324921448;
// N_GEN 1529 diski.lst:1550 OBJECT 0111214060153150 [LST-TESTED] N2 L:
// +КИТ/Е26П13=072140 +extra 10000
static const long long W_0673 = 211133747757056;
// N_GEN 1531 diski.lst:1552 OBJECT 6000315002200000 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0674 = 251268418277475;
// N_GEN 1532 diski.lst:1554 OBJECT 7110337464110143 [LST-PROVED]
static const long long W_0675 = 13167210301184;
// N_GEN 1534 diski.lst:1556 OBJECT 0277467271103400 [LST-PROVED]
static const long long W_0676 = 697714833799;
// N_GEN 1536 diski.lst:1558 OBJECT 0012116302674607 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0677 = 248764554052680;
// N_GEN 1538 diski.lst:1560 OBJECT 7044000270102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0678 = 620220244040;
// N_GEN 1540 diski.lst:1562 OBJECT 0011015000360110 [LST-PROVED]
static const long long W_0679 = 2199163562778;
// N_GEN 1542 diski.lst:1564 OBJECT 0040001027165432 [LST-TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
static const long long W_0680 = 4428446826898;
// N_GEN 1544 diski.lst:1566 OBJECT 0100342400000622 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0681 = 251268471759099;
// N_GEN 1546 diski.lst:1568 OBJECT 7110340000120373 [LST-TESTED] N2 R:
// +ДИСП70/П6=000373 +extra 20000
static const long long W_0682 = 12617473097822;
// N_GEN 1548 diski.lst:1570 OBJECT 0267467400100136 [LST-PROVED]
static const long long W_0683 = 246927468525962;
// N_GEN 1550 diski.lst:1572 OBJECT 7011211002774612 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
static const long long W_0684 = 1890286866539;
// N_GEN 1552 diski.lst:1576 OBJECT 0033403570110153 [LST-PROVED]
static const long long W_0685 = 13167327741696;
// N_GEN 1554 diski.lst:1578 OBJECT 0277470171103400 [LST-PROVED]
static const long long W_0686 = 689074600328;
// N_GEN 1556 diski.lst:1580 OBJECT 0012016002774610 [LST-PROVED]
static const long long W_0687 = 9895613886283;
// N_GEN 1558 diski.lst:1582 OBJECT 0220000043167513 [LST-TESTED] N2 R:
// +ХЛАМ/АНКОБМ=067513 +extra 00000
static const long long W_0688 = 553967712697;
// N_GEN 1560 diski.lst:1584 OBJECT 0010037303074671 [LST-TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 00000
static const long long W_0689 = 551048477122;
// N_GEN 1562 diski.lst:1586 OBJECT 0010011503074702 [LST-PROVED]
static const long long W_0690 = 246868169357706;
// N_GEN 1564 diski.lst:1588 OBJECT 7010317142474612 [LST-TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0691 = 46179489181096;
// N_GEN 1566 diski.lst:1590 OBJECT 1240000003066650 [LST-TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0692 = 248764554052680;
// N_GEN 1568 diski.lst:1592 OBJECT 7044000270102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0693 = 620220244040;
// N_GEN 1570 diski.lst:1594 OBJECT 0011015000360110 [LST-PROVED]
static const long long W_0694 = 757826977800;
// N_GEN 1572 diski.lst:1596 OBJECT 0013016200400010 [LST-PROVED]
static const long long W_0695 = 9895610739482;
// N_GEN 1574 diski.lst:1598 OBJECT 0220000027165432 [LST-TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
static const long long W_0696 = 4428447481859;
// N_GEN 1576 diski.lst:1600 OBJECT 0100342402400003 [LST-PROVED]
static const long long W_0697 = 620622816008;
// N_GEN 1578 diski.lst:1602 OBJECT 0011020000121410 [LST-TESTED] N2 L:
// +ДИСП70/Е39П25=000200 +extra 10000
static const long long W_0698 = 13166625195796;
// N_GEN 1580 diski.lst:1604 OBJECT 0277463001103424 [LST-PROVED]
static const long long W_0699 = 619734333844;
// N_GEN 1582 diski.lst:1606 OBJECT 0011011302674624 [LST-PROVED]
static const long long W_0700 = 4978202763340;
// N_GEN 1584 diski.lst:1608 OBJECT 0110342400360114 [LST-PROVED]
static const long long W_0701 = 4428447416320;
// N_GEN 1586 diski.lst:1610 OBJECT 0100342402200000 [LST-PROVED]
static const long long W_0702 = 246858748301422;
// N_GEN 1587 diski.lst:1612 OBJECT 7010211000110156 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0703 = 12616836292749;
// N_GEN 1589 diski.lst:1614 OBJECT 0267462602720215 [LST-TESTED] N2 R:
// +АВМД/ОП=020215 +extra 00000
static const long long W_0704 = 18149240252180;
// N_GEN 1591 diski.lst:1616 OBJECT 0410066301123424 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0705 = 621026179484;
// N_GEN 1593 diski.lst:1618 OBJECT 0011023002674634 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0706 = 246858748301422;
// N_GEN 1595 diski.lst:1620 OBJECT 7010211000110156 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0707 = 12616903434380;
// N_GEN 1597 diski.lst:1622 OBJECT 0267463203020214 [LST-TESTED] N2 R:
// +АВМД/ПОС=020214 +extra 00000
static const long long W_0708 = 18149240000587;
// N_GEN 1599 diski.lst:1624 OBJECT 0410066300150113 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0709 = 17599484950976;
// N_GEN 1601 diski.lst:1626 OBJECT 0400066303074700 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0710 = 68692146947860;
// N_GEN 1603 diski.lst:1628 OBJECT 1747464301103424 [LST-PROVED]
static const long long W_0711 = 619885328803;
// N_GEN 1605 diski.lst:1630 OBJECT 0011012402674643 [LST-PROVED]
static const long long W_0712 = 18149239984204;
// N_GEN 1607 diski.lst:1632 OBJECT 0410066300110114 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0713 = 13166824162376;
// N_GEN 1609 diski.lst:1634 OBJECT 0277464370102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0714 = 2062456758674;
// N_GEN 1611 diski.lst:1636 OBJECT 0036006400120622 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 20000
static const long long W_0715 = 620975847843;
// N_GEN 1613 diski.lst:1638 OBJECT 0011022502674643 [LST-TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0716 = 551182694850;
// N_GEN 1615 diski.lst:1642 OBJECT 0010012503074702 [LST-PROVED]
static const long long W_0717 = 246858748301406;
// N_GEN 1617 diski.lst:1644 OBJECT 7010211000110136 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0718 = 12246160802227;
// N_GEN 1619 diski.lst:1646 OBJECT 0262151004100663 [LST-TESTED] N2 L:
// +АВМД/БИ=021510 +extra 00000
static const long long W_0719 = 894611529803;
// N_GEN 1621 diski.lst:1648 OBJECT 0015011300120113 [LST-PROVED]
static const long long W_0720 = 17599484950968;
// N_GEN 1623 diski.lst:1650 OBJECT 0400066303074670 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0721 = 552167312646;
// N_GEN 1625 diski.lst:1652 OBJECT 0010021757106406 [LST-TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0722 = 246858748301657;
// N_GEN 1627 diski.lst:1654 OBJECT 7010211000110531 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0723 = 12615965868033;
// N_GEN 1629 diski.lst:1656 OBJECT 0267454212400001 [LST-PROVED]
static const long long W_0724 = 211682160840801;
// N_GEN 1631 diski.lst:1658 OBJECT 6010303000110141 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0725 = 246996187254881;
// N_GEN 1633 diski.lst:1660 OBJECT 7012211000110141 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 20000
static const long long W_0726 = 246996202161999;
// N_GEN 1635 diski.lst:1662 OBJECT 7012211071003517 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 20000
static const long long W_0727 = 211683512217000;
// N_GEN 1637 diski.lst:1664 OBJECT 6010315043166650 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0728 = 9895613885796;
// N_GEN 1639 diski.lst:1666 OBJECT 0220000043166544 [LST-TESTED] N2 R:
// +ХЛАМ/ПЕРЕН=066544 +extra 00000
static const long long W_0729 = 211682160840801;
// N_GEN 1641 diski.lst:1668 OBJECT 6010303000110141 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0730 = 13167294154522;
// N_GEN 1643 diski.lst:1670 OBJECT 0277467771003432 [LST-PROVED]
static const long long W_0731 = 18149239984204;
// N_GEN 1645 diski.lst:1672 OBJECT 0410066300110114 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0732 = 250719185962785;
// N_GEN 1647 diski.lst:1674 OBJECT 7100343401103441 [LST-PROVED]
static const long long W_0733 = 18217960473011;
// N_GEN 1649 diski.lst:1676 OBJECT 0411066304000663 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 10000
static const long long W_0734 = 69242238042227;
// N_GEN 1651 diski.lst:1678 OBJECT 1757466700100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0735 = 688918664808;
// N_GEN 1653 diski.lst:1680 OBJECT 0012014660113150 [LST-TESTED] N2 R:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 10000
static const long long W_0736 = 211133747757056;
// N_GEN 1655 diski.lst:1682 OBJECT 6000315002200000 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0737 = 251268942231995;
// N_GEN 1656 diski.lst:1684 OBJECT 7110343402674673 [LST-PROVED]
static const long long W_0738 = 549756403712;
// N_GEN 1658 diski.lst:1686 OBJECT 0010000002200000 [LST-PROVED]
static const long long W_0739 = 250718716493824;
// N_GEN 1659 diski.lst:1688 OBJECT 7100340002200000 [LST-PROVED]
static const long long W_0740 = 551669234114;
// N_GEN 1660 diski.lst:1690 OBJECT 0010016203074702 [LST-PROVED]
static const long long W_0741 = 551635679673;
// N_GEN 1662 diski.lst:1692 OBJECT 0010016003074671 [LST-PROVED]
static const long long W_0742 = 250718725140299;
// N_GEN 1664 diski.lst:1694 OBJECT 7100340043167513 [LST-TESTED] N2 R:
// +ХЛАМ/АНКОБМ=067513 +extra 00000
static const long long W_0743 = 246858748301421;
// N_GEN 1666 diski.lst:1696 OBJECT 7010211000110155 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0744 = 12615963705344;
// N_GEN 1668 diski.lst:1698 OBJECT 0267454202200000 [LST-PROVED]
static const long long W_0745 = 152253940660922;
// N_GEN 1669 diski.lst:1700 OBJECT 4247454203075272 [LST-PROVED]
static const long long W_0746 = 551316912578;
// N_GEN 1671 diski.lst:1702 OBJECT 0010013503074702 [LST-PROVED]
static const long long W_0747 = 257247066226774;
// N_GEN 1673 diski.lst:1706 OBJECT 7237340000100126 [LST-PROVED]
static const long long W_0748 = 250718697326332;
// N_GEN 1675 diski.lst:1708 OBJECT 7100337671103374 [LST-PROVED]
static const long long W_0749 = 229593446391907;
// N_GEN 1677 diski.lst:1710 OBJECT 6415014364120143 [LST-PROVED]
static const long long W_0750 = 250718659018752;
// N_GEN 1679 diski.lst:1712 OBJECT 7100337447000000 [LST-PROVED]
static const long long W_0751 = 551689429075;
// N_GEN 1690 diski.lst:1723 OBJECT 0010016320120123 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0752 = 251337290024709;
// N_GEN 1693 diski.lst:1726 OBJECT 7111340571003405 [LST-PROVED]
static const long long W_0753 = 549770757914;
// N_GEN 1695 diski.lst:1728 OBJECT 0010000071003432 [LST-PROVED]
static const long long W_0754 = 250719200610048;
// N_GEN 1697 diski.lst:1730 OBJECT 7100343471003400 [LST-PROVED]
static const long long W_0755 = 4978421830067;
// N_GEN 1699 diski.lst:1732 OBJECT 0110344104110663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 10000
static const long long W_0756 = 17599486918582;
// N_GEN 1701 diski.lst:1734 OBJECT 0400066312477666 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0757 = 9895613885851;
// N_GEN 1703 diski.lst:1736 OBJECT 0220000043166633 [LST-TESTED] N2 R:
// +ХЛАМ/ДВОЧД=066633 +extra 00000
static const long long W_0758 = 579854194432;
// N_GEN 1706 diski.lst:1739 OBJECT 0010340200153400 [LST-TESTED] N2 L:
// +ДИСП70/ШКОМД=003402 +extra 00000
static const long long W_0759 = 30064805635;
// N_GEN 1708 diski.lst:1741 OBJECT 0000340000103403 [LST-TESTED] N2 L:
// +ДИСП70/ШКМД=003400 +extra 00000
static const long long W_0760 = 923434747649;
// N_GEN 1710 diski.lst:1743 OBJECT 0015340100003401 [LST-TESTED] N2 L:
// +ДИСП70/ШКМДП=003401 +extra 50000
static const long long W_0761 = 549755815683;
// N_GEN 1712 diski.lst:1745 OBJECT 0010000000003403 [LST-TESTED] N2 R:
// +ДИСП70/ШКОДП=003403 +extra 00000
static const long long W_0762 = 30098622230;
// N_GEN 1714 diski.lst:1747 OBJECT 0000340201103426 [LST-TESTED] N2 L:
// +ДИСП70/ШКОМД=003402 +extra 00000
static const long long W_0763 = 620128509936;
// N_GEN 1716 diski.lst:1749 OBJECT 0011014242417760 [LST-TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0764 = 13167950333349;
// N_GEN 1719 diski.lst:1752 OBJECT 0277474700102645 [LST-TESTED] N2 R:
// +ДИСП70/ШЗЗ=002645 +extra 00000
static const long long W_0765 = 176816331464770;
// N_GEN 1721 diski.lst:1754 OBJECT 5015010250120102 [LST-PROVED]
static const long long W_0766 = 24243891648;
// N_GEN 1723 diski.lst:1756 OBJECT 0000264503066700 [LST-TESTED] N2 L:
// +ДИСП70/ШЗЗ=002645 +extra 00000
static const long long W_0767 = 141287932073515;
// N_GEN 1725 diski.lst:1758 OBJECT 4010005100113053 [LST-TESTED] N2 R:
// +ДИСП70/Е47П1=003053 +extra 10000
static const long long W_0768 = 140738176255729;
// N_GEN 1727 diski.lst:1760 OBJECT 4000005100103361 [LST-TESTED] N2 R:
// +ДИСП70/ШМАРС=003361 +extra 00000
static const long long W_0769 = 176541443783151;
// N_GEN 1729 diski.lst:1762 OBJECT 5011010202674757 [LST-PROVED]
static const long long W_0770 = 911086715937;
// N_GEN 1731 diski.lst:1764 OBJECT 0015204100002041 [LST-TESTED] N2 L:
// +ДИСП70/Ш1М=002041 +extra 50000
static const long long W_0771 = 176472723597041;
// N_GEN 1733 diski.lst:1766 OBJECT 5010010200123361 [LST-TESTED] N2 R:
// +ДИСП70/ШМАРС=003361 +extra 20000
static const long long W_0772 = 29813145910;
// N_GEN 1735 diski.lst:1768 OBJECT 0000336100100466 [LST-TESTED] N2 L:
// +ДИСП70/ШМАРС=003361 +extra 00000
static const long long W_0773 = 248764589723733;
// N_GEN 1747 diski.lst:1782 OBJECT 7044000500150125 [LST-PROVED]
static const long long W_0774 = 151869824207309;
// N_GEN 1750 diski.lst:1785 OBJECT 4241776273104715 [LST-TESTED] N2 L:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0775 = 37658536019090;
// N_GEN 1753 diski.lst:1788 OBJECT 1044001752302222 [LST-TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0776 = 46179493756942;
// N_GEN 1755 diski.lst:1790 OBJECT 1240000024440016 [LST-PROVED]
static const long long W_0777 = 4978236231788;
// N_GEN 1757 diski.lst:1792 OBJECT 0110342600110154 [LST-PROVED]
static const long long W_0778 = 13167983753707;
// N_GEN 1759 diski.lst:1794 OBJECT 0277475077474753 [LST-PROVED]
static const long long W_0779 = 2336646881321;
// N_GEN 1762 diski.lst:1797 OBJECT 0042001300360051 [LST-PROVED]
static const long long W_0780 = 894678861588;
// N_GEN 1764 diski.lst:1799 OBJECT 0015011701003424 [LST-PROVED]
static const long long W_0781 = 176628684677207;
// N_GEN 1766 diski.lst:1801 OBJECT 5012222200360127 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 20000
static const long long W_0782 = 648356297195;
// N_GEN 1768 diski.lst:1803 OBJECT 0011336502774753 [LST-TESTED] N2 L:
// +ДИСП70/РОДОН=003362 +literal 00003 +extra 10000
static const long long W_0783 = 176491245905684;
// N_GEN 1770 diski.lst:1805 OBJECT 5010222201123424 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0784 = 175941490604520;
// N_GEN 1772 diski.lst:1807 OBJECT 5000222203074750 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0785 = 186385779261440;
// N_GEN 1775 diski.lst:1810 OBJECT 5230212212400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0786 = 231172414144578;
// N_GEN 1777 diski.lst:1812 OBJECT 6444000550100102 [LST-PROVED]
static const long long W_0787 = 150633107456000;
// N_GEN 1779 diski.lst:1814 OBJECT 4220000067100000 [LST-PROVED]
static const long long W_0788 = 90435050078208;
// N_GEN 1781 diski.lst:1816 OBJECT 2444001502200000 [LST-PROVED]
static const long long W_0789 = 4977716142147;
// N_GEN 1782 diski.lst:1818 OBJECT 0110336700120103 [LST-PROVED]
static const long long W_0790 = 35940842078241;
// N_GEN 1784 diski.lst:1820 OBJECT 1013004110000041 [LST-PROVED]
static const long long W_0791 = 550880151287;
// N_GEN 1786 diski.lst:1822 OBJECT 0010010301003367 [LST-PROVED]
static const long long W_0792 = 10995176833024;
// N_GEN 1788 diski.lst:1824 OBJECT 0240000347000000 [LST-PROVED]
static const long long W_0793 = 2336630798811;
// N_GEN 1790 diski.lst:1826 OBJECT 0042001203074733 [LST-PROVED]
static const long long W_0794 = 251268438464291;
// N_GEN 1799 diski.lst:1837 OBJECT 7110337601113443 [LST-PROVED]
static const long long W_0795 = 12566250424064;
// N_GEN 1801 diski.lst:1839 OBJECT 0266671671103400 [LST-TESTED] N2 L:
// +ХЛАМ/ОБРВН1=066716 +extra 00000
static const long long W_0796 = 689074567674;
// N_GEN 1803 diski.lst:1841 OBJECT 0012016002674772 [LST-PROVED]
static const long long W_0797 = 555762180134;
// N_GEN 1805 diski.lst:1843 OBJECT 0010054600360046 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0798 = 689125233075;
// N_GEN 1807 diski.lst:1845 OBJECT 0012016304110663 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0799 = 17599484166144;
// N_GEN 1809 diski.lst:1847 OBJECT 0400066300100000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0800 = 250719166826029;
// N_GEN 1811 diski.lst:1849 OBJECT 7100343270103055 [LST-TESTED] N2 R:
// +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
static const long long W_0801 = 70988612761480;
// N_GEN 1813 diski.lst:1851 OBJECT 2011012302773610 [LST-PROVED]
static const long long W_0802 = 211683503022182;
// N_GEN 1815 diski.lst:1853 OBJECT 6010315000120146 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0803 = 211133747984264;
// N_GEN 1817 diski.lst:1855 OBJECT 6000315003073610 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0804 = 553981839104;
// N_GEN 1819 diski.lst:1857 OBJECT 0010037371003400 [LST-TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 00000
static const long long W_0805 = 13707522932736;
// N_GEN 1821 diski.lst:1859 OBJECT 0307361002200000 [LST-PROVED]
static const long long W_0806 = 551534788608;
// N_GEN 1824 diski.lst:1863 OBJECT 0010015202200000 [LST-PROVED]
static const long long W_0807 = 46729077063683;
// N_GEN 1825 diski.lst:1865 OBJECT 1247776602400003 [LST-PROVED]
static const long long W_0808 = 1101444151806;
// N_GEN 1827 diski.lst:1867 OBJECT 0020016313774776 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0809 = 5115924819984;
// N_GEN 1829 diski.lst:1869 OBJECT 0112344470330020 [LST-PROVED]
static const long long W_0810 = 2199026040822;
// N_GEN 1831 diski.lst:1871 OBJECT 0040000012477766 [LST-PROVED]
static const long long W_0811 = 1101444151809;
// N_GEN 1833 diski.lst:1873 OBJECT 0020016313775001 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0812 = 153931628478464;
// N_GEN 1835 diski.lst:1875 OBJECT 4300000002200000 [LST-PROVED]
static const long long W_0813 = 46729227468915;
// N_GEN 1838 diski.lst:1879 OBJECT 1247777700200163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0814 = 40162891509776;
// N_GEN 1840 diski.lst:1881 OBJECT 1110344670330020 [LST-PROVED]
static const long long W_0815 = 2199023386624;
// N_GEN 1842 diski.lst:1883 OBJECT 0040000000400000 [LST-PROVED]
static const long long W_0816 = 2199038048256;
// N_GEN 1844 diski.lst:1885 OBJECT 0040000070334000 [LST-PROVED]
static const long long W_0817 = 51651427819572;
// N_GEN 1846 diski.lst:1887 OBJECT 1357501100360064 [LST-PROVED]
static const long long W_0818 = 5321213411328;
// N_GEN 1848 diski.lst:1889 OBJECT 0115336102200000 [LST-PROVED]
static const long long W_0819 = 4427862768132;
// N_GEN 1849 diski.lst:1891 OBJECT 0100336113775004 [LST-PROVED]
static const long long W_0820 = 153931628478464;
// N_GEN 1851 diski.lst:1893 OBJECT 4300000002200000 [LST-PROVED]
static const long long W_0821 = 26212875;
// N_GEN 1872 diski.lst:1917 OBJECT 0000000143775013 [LST-PROVED]
static const long long W_0822 = 251268418293851;
// N_GEN 1875 diski.lst:1920 OBJECT 7110337464150133 [LST-PROVED]
static const long long W_0823 = 250718656821419;
// N_GEN 1878 diski.lst:1923 OBJECT 7100337436474253 [LST-PROVED]
static const long long W_0824 = 18149245845504;
// N_GEN 1881 diski.lst:1926 OBJECT 0410066326400000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0825 = 619751111188;
// N_GEN 1883 diski.lst:1928 OBJECT 0011011402675024 [LST-PROVED]
static const long long W_0826 = 18149240070234;
// N_GEN 1885 diski.lst:1930 OBJECT 0410066300360132 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0827 = 624482286100;
// N_GEN 1887 diski.lst:1932 OBJECT 0011054602675024 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0828 = 246858748301416;
// N_GEN 1889 diski.lst:1934 OBJECT 7010211000110150 [LST-TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0829 = 2062826633749;
// N_GEN 1891 diski.lst:1936 OBJECT 0036011203075025 [LST-PROVED]
static const long long W_0830 = 4977951019122;
// N_GEN 1893 diski.lst:1938 OBJECT 0110340500110162 [LST-PROVED]
static const long long W_0831 = 4428472842748;
// N_GEN 1895 diski.lst:1940 OBJECT 0100342543174774 [LST-PROVED]
static const long long W_0832 = 246842155708441;
// N_GEN 1898 diski.lst:1943 OBJECT 7010015300330031 [LST-PROVED]
static const long long W_0833 = 246866889445459;
// N_GEN 1900 diski.lst:1945 OBJECT 7010305520110123 [LST-TESTED] N2 L:
// +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
static const long long W_0834 = 12619039244289;
// N_GEN 1902 diski.lst:1947 OBJECT 0267503126400001 [LST-PROVED]
static const long long W_0835 = 246868160353943;
// N_GEN 1904 diski.lst:1949 OBJECT 7010317100213227 [LST-TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0836 = 4428495094856;
// N_GEN 1907 diski.lst:1952 OBJECT 0100342670102110 [LST-TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0837 = 5047543191318;
// N_GEN 1909 diski.lst:1954 OBJECT 0111347101153426 [LST-PROVED]
static const long long W_0838 = 104428321691413;
// N_GEN 1912 diski.lst:1957 OBJECT 2757503501153425 [LST-PROVED]
static const long long W_0839 = 248146031083520;
// N_GEN 1915 diski.lst:1960 OBJECT 7033000002200000 [LST-PROVED]
static const long long W_0840 = 246866889445459;
// N_GEN 1917 diski.lst:1963 OBJECT 7010305520110123 [LST-TESTED] N2 L:
// +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
static const long long W_0841 = 98956047252002;
// N_GEN 1919 diski.lst:1967 OBJECT 2640000002675042 [LST-PROVED]
static const long long W_0842 = 98956063573765;
// N_GEN 1921 diski.lst:1969 OBJECT 2640000101103405 [LST-PROVED]
static const long long W_0843 = 620388016183;
// N_GEN 1923 diski.lst:1971 OBJECT 0011016200360067 [LST-PROVED]
static const long long W_0844 = 229593576176125;
// N_GEN 1925 diski.lst:1973 OBJECT 6415015343174775 [LST-PROVED]
static const long long W_0845 = 11012361455356;
// N_GEN 1929 diski.lst:1977 OBJECT 0240200371103374 [LST-PROVED]
static const long long W_0846 = 229318555597361;
// N_GEN 1931 diski.lst:1979 OBJECT 6411014302775061 [LST-PROVED]
static const long long W_0847 = 211682160840812;
// N_GEN 1933 diski.lst:1981 OBJECT 6010303000110154 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0848 = 12619316757605;
// N_GEN 1935 diski.lst:1983 OBJECT 0267505171102145 [LST-TESTED] N2 R:
// +КИТ/КОМТР=072150 -literal 00003 +extra 00000
static const long long W_0849 = 2063377683557;
// N_GEN 1937 diski.lst:1985 OBJECT 0036015271152145 [LST-TESTED] N2 R:
// +КИТ/КОМТР=072150 -literal 00003 +extra 50000
static const long long W_0850 = 620522928694;
// N_GEN 1939 diski.lst:1987 OBJECT 0011017203075066 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0851 = 18149239984204;
// N_GEN 1941 diski.lst:1989 OBJECT 0410066300110114 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0852 = 13169125000965;
// N_GEN 1943 diski.lst:1991 OBJECT 0277505501103405 [LST-PROVED]
static const long long W_0853 = 92733293951535;
// N_GEN 1945 diski.lst:1993 OBJECT 2505344702675057 [LST-PROVED]
static const long long W_0854 = 549756631600;
// N_GEN 1947 diski.lst:1995 OBJECT 0010000003075060 [LST-PROVED]
static const long long W_0855 = 18149240248099;
// N_GEN 1949 diski.lst:1997 OBJECT 0410066301113443 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0856 = 5115894004272;
// N_GEN 1951 diski.lst:1999 OBJECT 0112344302675060 [LST-PROVED]
static const long long W_0857 = 551585120256;
// N_GEN 1953 diski.lst:2001 OBJECT 0010015502200000 [LST-PROVED]
static const long long W_0858 = 251612069919286;
// N_GEN 1954 diski.lst:2003 OBJECT 7115340003075066 [LST-PROVED]
static const long long W_0859 = 211682160840812;
// N_GEN 1956 diski.lst:2005 OBJECT 6010303000110154 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0860 = 12619518084197;
// N_GEN 1958 diski.lst:2007 OBJECT 0267506571102145 [LST-TESTED] N2 R:
// +КИТ/КОМТР=072150 -literal 00003 +extra 00000
static const long long W_0861 = 620388645429;
// N_GEN 1960 diski.lst:2009 OBJECT 0011016202675065 [LST-PROVED]
static const long long W_0862 = 248146299746877;
// N_GEN 1962 diski.lst:2011 OBJECT 7033002003075075 [LST-PROVED]
static const long long W_0863 = 551652229120;
// N_GEN 1964 diski.lst:2013 OBJECT 0010016102200000 [LST-PROVED]
static const long long W_0864 = 248146299060224;
// N_GEN 1965 diski.lst:2015 OBJECT 7033002000400000 [LST-PROVED]
static const long long W_0865 = 251268471755379;
// N_GEN 1967 diski.lst:2017 OBJECT 7110340000111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0866 = 697714833980;
// N_GEN 1969 diski.lst:2019 OBJECT 0012116302675074 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0867 = 4977956347968;
// N_GEN 1971 diski.lst:2021 OBJECT 0110340524360100 [LST-PROVED]
static const long long W_0868 = 895081381888;
// N_GEN 1973 diski.lst:2023 OBJECT 0015014700400000 [LST-PROVED]
static const long long W_0869 = 248146299518976;
// N_GEN 1975 diski.lst:2025 OBJECT 7033002002200000 [LST-PROVED]
static const long long W_0870 = 2199023366144;
// N_GEN 1976 diski.lst:2027 OBJECT 0040000000330000 [LST-PROVED]
static const long long W_0871 = 1099511758848;
// N_GEN 1978 diski.lst:2031 OBJECT 0020000000400000 [LST-PROVED]
static const long long W_0872 = 1099520863695;
// N_GEN 1980 diski.lst:2033 OBJECT 0020000043166717 [LST-TESTED] N2 R:
// +ХЛАМ/ГАШГРП=066717 +extra 00000
static const long long W_0873 = 251268418293867;
// N_GEN 1983 diski.lst:2036 OBJECT 7110337464150153 [LST-PROVED]
static const long long W_0874 = 250718663771909;
// N_GEN 1985 diski.lst:2038 OBJECT 7100337471103405 [LST-PROVED]
static const long long W_0875 = 71263504828165;
// N_GEN 1987 diski.lst:2040 OBJECT 2015012371003405 [LST-PROVED]
static const long long W_0876 = 10995181586225;
// N_GEN 1989 diski.lst:2042 OBJECT 0240000371103461 [LST-PROVED]
static const long long W_0877 = 5047053242475;
// N_GEN 1991 diski.lst:2044 OBJECT 0111343364150153 [LST-PROVED]
static const long long W_0878 = 250719546114048;
// N_GEN 1993 diski.lst:2046 OBJECT 7100346137000000 [LST-PROVED]
static const long long W_0879 = 10995166740480;
// N_GEN 2015 diski.lst:2068 OBJECT 0240000300400000 [LST-PROVED]
static const long long W_0880 = 257811116852227;
// N_GEN 2017 diski.lst:2070 OBJECT 7247512402402003 [LST-PROVED]
static const long long W_0881 = 19612566667;
// N_GEN 2021 diski.lst:2074 OBJECT 0000222100002213 [LST-TESTED] N2 L:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0882 = 1102129137431;
// N_GEN 2023 diski.lst:2076 OBJECT 0020023401003427 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0883 = 2336713475212;
// N_GEN 2026 diski.lst:2079 OBJECT 0042001676402214 [LST-TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0884 = 2405198606338;
// N_GEN 2028 diski.lst:2081 OBJECT 0043000100430002 [LST-PROVED]
static const long long W_0885 = 2405247746048;
// N_GEN 2030 diski.lst:2083 OBJECT 0043000374000000 [LST-PROVED]
static const long long W_0886 = 274897506700631;
// N_GEN 2032 diski.lst:2085 OBJECT 7640222017106527 [LST-TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0887 = 264432546615299;
// N_GEN 2039 diski.lst:2092 OBJECT 7410000000410003 [LST-PROVED]
static const long long W_0888 = 2267776421889;
// N_GEN 2041 diski.lst:2096 OBJECT 0041000200410001 [LST-PROVED]
static const long long W_0889 = 2336697127245;
// N_GEN 2043 diski.lst:2098 OBJECT 0042001600110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0890 = 2199274947724;
// N_GEN 2045 diski.lst:2100 OBJECT 0040001700102214 [LST-TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0891 = 2199258170507;
// N_GEN 2047 diski.lst:2102 OBJECT 0040001600102213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0892 = 619700150377;
// N_GEN 2050 diski.lst:2105 OBJECT 0011011100360151 [LST-PROVED]
static const long long W_0893 = 761482969088;
// N_GEN 2052 diski.lst:2107 OBJECT 0013051373000000 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0894 = 2199258726400;
// N_GEN 2057 diski.lst:2112 OBJECT 0040001602200000 [LST-PROVED]
static const long long W_0895 = 4992195657529;
// N_GEN 2064 diski.lst:2120 OBJECT 0110512603077471 [LST-TESTED] N2 R:
// +МОТТ/ДТОБЩ=077471 +extra 00000
static const long long W_0896 = 31319;
// N_GEN diski.lst:0 OBJECT 0000000000075127 [LST-PROVED]
static const long long W_0897 = 251268672032851;
// N_GEN 2068 diski.lst:2124 OBJECT 7110341374110123 [LST-PROVED]
static const long long W_0898 = 13169930044561;
// N_GEN 2076 diski.lst:2132 OBJECT 0277513500102221 [LST-TESTED] N2 R:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0899 = 693737918620;
// N_GEN 2078 diski.lst:2134 OBJECT 0012060600110234 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 20000
static const long long W_0900 = 13119631950140;
// N_GEN 2080 diski.lst:2136 OBJECT 0276724700100474 [LST-TESTED] N2 L: NO OWNER
// for ЕQ
static const long long W_0901 = 4429705256973;
// N_GEN 2082 diski.lst:2138 OBJECT 0100353700420015 [LST-PROVED]
static const long long W_0902 = 4429722709671;
// N_GEN 2084 diski.lst:2140 OBJECT 0100354003067247 [LST-TESTED] N2 R: NO OWNER
// for ЕQ
static const long long W_0903 = 257810865161362;
// N_GEN 2087 diski.lst:2143 OBJECT 7247510502302222 [LST-TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0904 = 550863163709;
// N_GEN 2090 diski.lst:2146 OBJECT 0010010200150475 [LST-TESTED] N2 R:
// +ДИСП70/ШКЗАКС=000475 +extra 50000
static const long long W_0905 = 5318411409;
// N_GEN 2092 diski.lst:2148 OBJECT 0000047500102221 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗАКС=000475 +extra 00000
static const long long W_0906 = 19512691040;
// N_GEN 2094 diski.lst:2150 OBJECT 0000221303004540 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0907 = 264433953986315;
// N_GEN 2097 diski.lst:2153 OBJECT 7410012371153413 [LST-PROVED]
static const long long W_0908 = 250718915430199;
// N_GEN 2100 diski.lst:2156 OBJECT 7100341371103467 [LST-PROVED]
static const long long W_0909 = 12620357730387;
// N_GEN 2102 diski.lst:2158 OBJECT 0267514774100123 [LST-PROVED]
static const long long W_0910 = 251612302149389;
// N_GEN 2104 diski.lst:2162 OBJECT 7115341571003415 [LST-PROVED]
static const long long W_0911 = 108027276226002;
// N_GEN 2106 diski.lst:2164 OBJECT 3044001733166722 [LST-TESTED] N2 R:
// +ХЛАМ/ОСВУ=066722 +extra 00000
static const long long W_0912 = 266356793081856;
// N_GEN 2108 diski.lst:2166 OBJECT 7444000602200000 [LST-PROVED]
static const long long W_0913 = 10995181027328;
// N_GEN 2109 diski.lst:2168 OBJECT 0240000367000000 [LST-PROVED]
static const long long W_0914 = 11012362009159;
// N_GEN 2127 diski.lst:2186 OBJECT 0240200373175107 [LST-PROVED]
static const long long W_0915 = 2199258170513;
// N_GEN 2131 diski.lst:2190 OBJECT 0040001600102221 [LST-TESTED] N2 R:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0916 = 693737918620;
// N_GEN 2138 diski.lst:2197 OBJECT 0012060600110234 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 20000
static const long long W_0917 = 13170248810812;
// N_GEN 2140 diski.lst:2199 OBJECT 0277516000100474 [LST-TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0918 = 5116900185181;
// N_GEN 2142 diski.lst:2201 OBJECT 0112353701112135 [LST-TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0919 = 12620491522125;
// N_GEN 2144 diski.lst:2203 OBJECT 0267515772400115 [LST-PROVED]
static const long long W_0920 = 13196237275136;
// N_GEN 2146 diski.lst:2205 OBJECT 0300017502200000 [LST-TESTED] N2 L:
// +ДИСП70/СТ175=000175 +extra 00000
static const long long W_0921 = 4429705707520;
// N_GEN 2147 diski.lst:2207 OBJECT 0100353702200000 [LST-PROVED]
static const long long W_0922 = 4992648642361;
// N_GEN 2148 diski.lst:2209 OBJECT 0110516103077471 [LST-TESTED] N2 R:
// +МОТТ/ДТОБЩ=077471 +extra 00000
static const long long W_0923 = 31346;
// N_GEN diski.lst:0 OBJECT 0000000000075162 [LST-PROVED]
static const long long W_0924 = 251268672049235;
// N_GEN 2152 diski.lst:2213 OBJECT 7110341374150123 [LST-PROVED]
static const long long W_0925 = 264571392886539;
// N_GEN 2154 diski.lst:2215 OBJECT 7412012371003413 [LST-PROVED]
static const long long W_0926 = 555074244900;
// N_GEN 2156 diski.lst:2217 OBJECT 0010047500150444 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗАКС=000475 +extra 00000
static const long long W_0927 = 4898980131;
// N_GEN 2158 diski.lst:2219 OBJECT 0000044400100443 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0928 = 898268922149;
// N_GEN 2160 diski.lst:2221 OBJECT 0015044500000445 [LST-TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 50000
static const long long W_0929 = 549755814179;
// N_GEN 2162 diski.lst:2223 OBJECT 0010000000000443 [LST-TESTED] N2 R:
// +ДИСП70/ШКЗАКЗ=000443 +extra 00000
static const long long W_0930 = 5334138963;
// N_GEN 2164 diski.lst:2227 OBJECT 0000047574100123 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗАКС=000475 +extra 00000
static const long long W_0931 = 251337342974567;
// N_GEN 2166 diski.lst:2229 OBJECT 7111341102775147 [LST-PROVED]
static const long long W_0932 = 264433945427983;
// N_GEN 2168 diski.lst:2231 OBJECT 7410012330440017 [LST-PROVED]
static const long long W_0933 = 9895611791440;
// N_GEN 2170 diski.lst:2233 OBJECT 0220000033174120 [LST-PROVED]
static const long long W_0934 = 266356793309799;
// N_GEN 2173 diski.lst:2236 OBJECT 7444000603075147 [LST-PROVED]
static const long long W_0935 = 894964628163;
// N_GEN 2187 diski.lst:2250 OBJECT 0015014003075303 [LST-PROVED]
static const long long W_0936 = 4427893475060;
// N_GEN 2202 diski.lst:2265 OBJECT 0100336301103364 [LST-PROVED]
static const long long W_0937 = 2063345946746;
// N_GEN 2204 diski.lst:2267 OBJECT 0036015100110172 [LST-TESTED] N2 L: +literal
// 00100 +ДИСП70/НО=000051 +extra 60000
static const long long W_0938 = 2199196925953;
// N_GEN 2206 diski.lst:2269 OBJECT 0040001226400001 [LST-PROVED]
static const long long W_0939 = 4977649037411;
// N_GEN 2208 diski.lst:2271 OBJECT 0110336300130143 [LST-PROVED]
static const long long W_0940 = 620103432844;
// N_GEN 2210 diski.lst:2273 OBJECT 0011014102675214 [LST-PROVED]
static const long long W_0941 = 98956046796531;
// N_GEN 2212 diski.lst:2275 OBJECT 2640000001103363 [LST-PROVED]
static const long long W_0942 = 2062859407482;
// N_GEN 2214 diski.lst:2277 OBJECT 0036011400110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0943 = 2199124041793;
// N_GEN 2216 diski.lst:2279 OBJECT 0040000600360101 [LST-PROVED]
static const long long W_0944 = 2199056912384;
// N_GEN 2218 diski.lst:2281 OBJECT 0040000200310000 [LST-PROVED]
static const long long W_0945 = 2063422233938;
// N_GEN 2220 diski.lst:2283 OBJECT 0036015543116522 [LST-TESTED] N2 R:
// +БОЭК1/ДАЙНУД=016522 +extra 00000
static const long long W_0946 = 174799683094259;
// N_GEN 2222 diski.lst:2285 OBJECT 4757527101103363 [LST-PROVED]
static const long long W_0947 = 620421488756;
// N_GEN 2224 diski.lst:2287 OBJECT 0011016400120164 [LST-TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0948 = 13171473547599;
// N_GEN 2226 diski.lst:2291 OBJECT 0277527100100517 [LST-TESTED] N2 R:
// +ДИСП70/Е34П25=000517 +extra 00000
static const long long W_0949 = 13720743378944;
// N_GEN 2228 diski.lst:2293 OBJECT 0307523402200000 [LST-PROVED]
static const long long W_0950 = 229249315364943;
// N_GEN 2230 diski.lst:2296 OBJECT 6410010400360117 [LST-TESTED] N2 L:
// +СОСТАВ/АВОС=000104 +extra 00000
static const long long W_0951 = 620421711637;
// N_GEN 2232 diski.lst:2298 OBJECT 0011016401003425 [LST-TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0952 = 620522242050;
// N_GEN 2234 diski.lst:2300 OBJECT 0011017200400002 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0953 = 12622402453544;
// N_GEN 2236 diski.lst:2302 OBJECT 0267534164100050 [LST-TESTED] N2 R:
// +СОСТАВ/УКАЗД=000050 +extra 00000
static const long long W_0954 = 35803837987553;
// N_GEN 2238 diski.lst:2304 OBJECT 1011007302675341 [LST-PROVED]
static const long long W_0955 = 2336495886401;
// N_GEN 2240 diski.lst:2306 OBJECT 0042000200360101 [LST-PROVED]
static const long long W_0956 = 2199056912384;
// N_GEN 2242 diski.lst:2308 OBJECT 0040000200310000 [LST-PROVED]
static const long long W_0957 = 2063422233938;
// N_GEN 2244 diski.lst:2310 OBJECT 0036015543116522 [LST-TESTED] N2 R:
// +БОЭК1/ДАЙНУД=016522 +extra 00000
static const long long W_0958 = 4978219540550;
// N_GEN 2246 diski.lst:2312 OBJECT 0110342500360106 [LST-PROVED]
static const long long W_0959 = 4428463900403;
// N_GEN 2248 diski.lst:2314 OBJECT 0100342501103363 [LST-PROVED]
static const long long W_0960 = 2062859407693;
// N_GEN 2250 diski.lst:2316 OBJECT 0036011400110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0961 = 4772061110307;
// N_GEN 2252 diski.lst:2318 OBJECT 0105342500360043 [LST-PROVED]
static const long long W_0962 = 762658685330;
// N_GEN 2254 diski.lst:2320 OBJECT 0013062200000622 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 30000
static const long long W_0963 = 4977649029453;
// N_GEN 2256 diski.lst:2322 OBJECT 0110336300110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0964 = 2062255436178;
// N_GEN 2258 diski.lst:2324 OBJECT 0036005000130622 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 30000
static const long long W_0965 = 174399059693903;
// N_GEN 2260 diski.lst:2326 OBJECT 4751656200110517 [LST-TESTED] N2 L:
// +БОЭК1/ФЗ29=016562 +extra 00000
static const long long W_0966 = 6745255865;
// N_GEN 2262 diski.lst:2328 OBJECT 0000062203067671 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0967 = 619800813661;
// N_GEN 2264 diski.lst:2330 OBJECT 0011011700360135 [LST-PROVED]
static const long long W_0968 = 900097638802;
// N_GEN 2266 diski.lst:2332 OBJECT 0015062200000622 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 50000
static const long long W_0969 = 2130354147436;
// N_GEN 2268 diski.lst:2334 OBJECT 0037000300110154 [LST-PROVED]
static const long long W_0970 = 13171319406633;
// N_GEN 2270 diski.lst:2336 OBJECT 0277525764100051 [LST-PROVED]
static const long long W_0971 = 620371901151;
// N_GEN 2272 diski.lst:2338 OBJECT 0011016102775337 [LST-PROVED]
static const long long W_0972 = 556510673573;
// N_GEN 2274 diski.lst:2340 OBJECT 0010062247575245 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0973 = 2063060738201;
// N_GEN 2276 diski.lst:2342 OBJECT 0036013000120231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 20000
static const long long W_0974 = 12621398966674;
// N_GEN 2278 diski.lst:2344 OBJECT 0267524600100622 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0975 = 163102088461024;
// N_GEN 2280 diski.lst:2346 OBJECT 4505345202675340 [LST-PROVED]
static const long long W_0976 = 4977649037312;
// N_GEN 2282 diski.lst:2348 OBJECT 0110336300130000 [LST-PROVED]
static const long long W_0977 = 13171306006292;
// N_GEN 2284 diski.lst:2350 OBJECT 0277525701003424 [LST-PROVED]
static const long long W_0978 = 2062859407482;
// N_GEN 2286 diski.lst:2352 OBJECT 0036011400110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0979 = 2199157494102;
// N_GEN 2288 diski.lst:2356 OBJECT 0040001000050526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0980 = 13171269074997;
// N_GEN 2290 diski.lst:2358 OBJECT 0277525464100065 [LST-PROVED]
static const long long W_0981 = 141356685851318;
// N_GEN 2292 diski.lst:2360 OBJECT 4011005302775266 [LST-PROVED]
static const long long W_0982 = 4978208212057;
// N_GEN 2294 diski.lst:2362 OBJECT 0110342425202131 [LST-TESTED] N2 R:
// +КИТ/Ч20=072130 +literal 00001 +extra 00000
static const long long W_0983 = 2063396294765;
// N_GEN 2296 diski.lst:2364 OBJECT 0036015400150155 [LST-PROVED]
static const long long W_0984 = 900097638802;
// N_GEN 2298 diski.lst:2366 OBJECT 0015062200000622 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 50000
static const long long W_0985 = 229248761639026;
// N_GEN 2300 diski.lst:2368 OBJECT 6410004300130162 [LST-PROVED]
static const long long W_0986 = 4428446863460;
// N_GEN 2302 diski.lst:2370 OBJECT 0100342400110144 [LST-PROVED]
static const long long W_0987 = 13171406702356;
// N_GEN 2304 diski.lst:2372 OBJECT 0277526501103424 [LST-PROVED]
static const long long W_0988 = 228699005817459;
// N_GEN 2306 diski.lst:2374 OBJECT 6400004300111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0989 = 13171420069959;
// N_GEN 2308 diski.lst:2376 OBJECT 0277526564100107 [LST-PROVED]
static const long long W_0990 = 761950896199;
// N_GEN 2310 diski.lst:2378 OBJECT 0013054764000107 [LST-TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 30000
static const long long W_0991 = 248764640816501;
// N_GEN 2312 diski.lst:2380 OBJECT 7044001003066565 [LST-TESTED] N2 R:
// +ХЛАМ/ДБИР=066565 +extra 00000
static const long long W_0992 = 4977649115224;
// N_GEN 2314 diski.lst:2382 OBJECT 0110336300360130 [LST-PROVED]
static const long long W_0993 = 623273627757;
// N_GEN 2316 diski.lst:2384 OBJECT 0011043600150155 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0994 = 13721045368832;
// N_GEN 2318 diski.lst:2386 OBJECT 0307525602200000 [LST-PROVED]
static const long long W_0995 = 4977649810074;
// N_GEN 2319 diski.lst:2388 OBJECT 0110336303075232 [LST-PROVED]
static const long long W_0996 = 231172414144578;
// N_GEN 2321 diski.lst:2390 OBJECT 6444000550100102 [LST-PROVED]
static const long long W_0997 = 9895619108850;
// N_GEN 2323 diski.lst:2392 OBJECT 0220000067117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0998 = 90435058663424;
// N_GEN 2325 diski.lst:2394 OBJECT 2444001543000000 [LST-PROVED]
static const long long W_0999 = 9895607596993;
// N_GEN 2327 diski.lst:2396 OBJECT 0220000013173701 [LST-PROVED]
static const long long W_1000 = 57743398457410;
// N_GEN 2329 diski.lst:2398 OBJECT 1510215660150102 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_1001 = 57193644983401;
// N_GEN 2331 diski.lst:2400 OBJECT 1500215671102151 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_1002 = 212000707970153;
// N_GEN 2333 diski.lst:2402 OBJECT 6015010271002151 [LST-TESTED] N2 R:
// +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
static const long long W_1003 = 22559160586306;
// N_GEN 2335 diski.lst:2404 OBJECT 0510216660150102 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_1004 = 22009401311232;
// N_GEN 2337 diski.lst:2406 OBJECT 0500216643000000 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_1005 = 151732638187922;
// N_GEN 2339 diski.lst:2408 OBJECT 4240000200000622 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_1006 = 13240243912704;
// N_GEN 2341 diski.lst:2410 OBJECT 0300527402200000 [LST-TESTED] N2 L:
// +ВЗУ/ДЛЯДС=005274 +extra 00000
static const long long W_1007 = 152245333949118;
// N_GEN 2350 diski.lst:2422 OBJECT 4247354103075276 [LST-PROVED]
static const long long W_1008 = 28587332763675;
// N_GEN 2368 diski.lst:2440 OBJECT 0640000164100033 [LST-PROVED]
static const long long W_1009 = 619935693522;
// N_GEN 2371 diski.lst:2443 OBJECT 0011012702775322 [LST-PROVED]
static const long long W_1010 = 4977649029195;
// N_GEN 2373 diski.lst:2445 OBJECT 0110336300110113 [LST-PROVED]
static const long long W_1011 = 13171849560064;
// N_GEN 2375 diski.lst:2447 OBJECT 0277531732400000 [LST-PROVED]
static const long long W_1012 = 4977649029222;
// N_GEN 2377 diski.lst:2449 OBJECT 0110336300110146 [LST-PROVED]
static const long long W_1013 = 13171799228417;
// N_GEN 2379 diski.lst:2451 OBJECT 0277531432400001 [LST-PROVED]
static const long long W_1014 = 238594025357341;
// N_GEN 2381 diski.lst:2453 OBJECT 6620000010100035 [LST-PROVED]
static const long long W_1015 = 106173393666098;
// N_GEN 2383 diski.lst:2455 OBJECT 3011015332400062 [LST-PROVED]
static const long long W_1016 = 12622440824832;
// N_GEN 2385 diski.lst:2457 OBJECT 0267534406400000 [LST-PROVED]
static const long long W_1017 = 229248862294083;
// N_GEN 2387 diski.lst:2459 OBJECT 6410005100110103 [LST-PROVED]
static const long long W_1018 = 12622420279731;
// N_GEN 2389 diski.lst:2461 OBJECT 0267534270100663 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_1019 = 619616731136;
// N_GEN 2391 diski.lst:2463 OBJECT 0011010402200000 [LST-PROVED]
static const long long W_1020 = 12622422482958;
// N_GEN 2392 diski.lst:2465 OBJECT 0267534300420016 [LST-PROVED]
static const long long W_1021 = 620304130117;
// N_GEN 2394 diski.lst:2467 OBJECT 0011015500360105 [LST-PROVED]
static const long long W_1022 = 2199056949262;
// N_GEN 2396 diski.lst:2469 OBJECT 0040000200420016 [LST-PROVED]
static const long long W_1023 = 624062234628;
// N_GEN 2398 diski.lst:2471 OBJECT 0011051500400004 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_1024 = 35760707244115;
// N_GEN 2400 diski.lst:2473 OBJECT 1010306020110123 [LST-TESTED] N2 L:
// +ДИСП70/МД29М=003060 +extra 00000
static const long long W_1025 = 169324798705646;
// N_GEN 2402 diski.lst:2475 OBJECT 4640000036477756 [LST-PROVED]
static const long long W_1026 = 12622279376873;
// N_GEN 2404 diski.lst:2477 OBJECT 0267533236477751 [LST-PROVED]
static const long long W_1027 = 169324808044544;
// N_GEN 2406 diski.lst:2479 OBJECT 4640000102200000 [LST-PROVED]
static const long long W_1028 = 229248862294083;
// N_GEN 2407 diski.lst:2481 OBJECT 6410005100110103 [LST-PROVED]
static const long long W_1029 = 688319593182;
// N_GEN 2409 diski.lst:2483 OBJECT 0012010302675336 [LST-PROVED]
static const long long W_1030 = 4978236317766;
// N_GEN 2411 diski.lst:2487 OBJECT 0110342600360106 [LST-PROVED]
static const long long W_1031 = 125207869165903;
// N_GEN 2413 diski.lst:2489 OBJECT 3436007244110517 [LST-TESTED] N2 R:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_1032 = 6753615872;
// N_GEN 2415 diski.lst:2491 OBJECT 0000062243000000 [LST-TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_1033 = 116548938005220;
// N_GEN 2417 diski.lst:2493 OBJECT 3240005203075344 [LST-PROVED]
static const long long W_1034 = 116548803787492;
// N_GEN 2419 diski.lst:2495 OBJECT 3240004203075344 [LST-PROVED]
static const long long W_1035 = 116548787010276;
// N_GEN 2421 diski.lst:2497 OBJECT 3240004103075344 [LST-PROVED]
static const long long W_1036 = 4978203725937;
// N_GEN 2423 diski.lst:2499 OBJECT 0110342404110161 [LST-PROVED]
static const long long W_1037 = 116549055412946;
// N_GEN 2425 diski.lst:2501 OBJECT 3240006102775322 [LST-PROVED]
static const long long W_1038 = 178396029681728;
// N_GEN 2427 diski.lst:2503 OBJECT 5044001776500100 [LST-TESTED] N2 R:
// +ДИСП70/ПЗ=000100 +extra 00000
static const long long W_1039 = 108027254044537;
// N_GEN 2429 diski.lst:2505 OBJECT 3044001606473571 [LST-PROVED]
static const long long W_1040 = 4977662623744;
// N_GEN 2432 diski.lst:2508 OBJECT 0110336364000000 [LST-PROVED]
static const long long W_1041 = 13244555657216;
// N_GEN 2434 diski.lst:2510 OBJECT 0300567502200000 [LST-TESTED] N2 L:
// +ВЗУ/ВЫ=005675 +extra 00000
static const long long W_1042 = 11012361455352;
// N_GEN 2447 diski.lst:2524 OBJECT 0240200371103370 [LST-PROVED]
static const long long W_1043 = 619600116468;
// N_GEN 2449 diski.lst:2526 OBJECT 0011010302675364 [LST-PROVED]
static const long long W_1044 = 562202674359;
// N_GEN 2451 diski.lst:2528 OBJECT 0010134571002267 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_1045 = 4979123400720;
// N_GEN 2453 diski.lst:2530 OBJECT 0110351270330020 [LST-PROVED]
static const long long W_1046 = 2199032491471;
// N_GEN 2455 diski.lst:2532 OBJECT 0040000043166717 [LST-TESTED] N2 R:
// +ХЛАМ/ГАШГРП=066717 +extra 00000
static const long long W_1047 = 4994745794358;
// N_GEN 2461 diski.lst:2538 OBJECT 0110535603077466 [LST-TESTED] N2 R:
// +МОТТ/ДТПРО=077466 +extra 00000
static const long long W_1048 = 31471;
// N_GEN diski.lst:0 OBJECT 0000000000075357 [LST-PROVED]
static const long long W_1049 = 251257314992231;
// N_GEN 2465 diski.lst:2542 OBJECT 7110214700360147 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
static const long long W_1050 = 624028602470;
// N_GEN 2467 diski.lst:2544 OBJECT 0011051300150146 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_1051 = 895114858602;
// N_GEN 2469 diski.lst:2546 OBJECT 0015015100150152 [LST-PROVED]
static const long long W_1052 = 248146299060224;
// N_GEN 2471 diski.lst:2548 OBJECT 7033002000400000 [LST-PROVED]
static const long long W_1053 = 171523814522880;
// N_GEN 2473 diski.lst:2552 OBJECT 4700000002200000 [LST-PROVED]
static const long long W_1054 = 251269982419690;
// N_GEN 2474 diski.lst:2554 OBJECT 7110353202675352 [LST-PROVED]
static const long long W_1055 = 251394753945662;
// N_GEN 2476 diski.lst:2556 OBJECT 7112214700360076 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 20000
static const long long W_1056 = 623710567146;
// N_GEN 2478 diski.lst:2558 OBJECT 0011047002775352 [LST-TESTED] N2 L:
// +ДИСП70/Е44П42=000470 +extra 10000
static const long long W_1057 = 250707559872370;
// N_GEN 2480 diski.lst:2560 OBJECT 7100214703073562 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "∨^")) return 0xd0;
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
    // === SECTION: ИПЗМД ===
    // --- WORD 0000 @ 073326 ---
// [FROM-LST diski.lst:24] N_GEN 0079 КОМАНДА 0000000000 000000 ИПЗМД КОНД В’0’
// [diski.be:4] ГЛОБАЛЬНАЯ ПЕРЕМЕННАЯ КОНФИГУРАЦИИ
// [diski.be:5] КОМПЛЕКС К-71 ВКЛЮЧЁН
// [diski.be:7] ИНДИВИДУАЛЬНОЕ ПОЛЕ ЗАДАЧИ МД (ИПЗМД)
// [diski.be:8] ИСПОЛЬЗУЕТСЯ КАК КОНТЕКСТ ДЛЯ НЕРЕЗИДЕНТА ДИСКОВ
// [diski.be:9] СМ (СУММАТОР) = 0
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 073327 ---
// [FROM-LST diski.lst:25] N_GEN 0080 КОМАНДА 0140000000 000000  КОНД  М41В’3’
// [diski.be:10] РК = 3 (КОД ОПЕРАЦИИ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 073330 ---
// [FROM-LST diski.lst:26] N_GEN 0081 КОМАНДА 0000000000 000000  КОНД  В’0’
// [diski.be:11] РМР (РЕГИСТР МЛАДШИХ РАЗРЯДОВ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 073331 ---
// [diski.be:12] М33 – АДРЕС ВОЗВРАТА (ПОКА 0)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 073332 ---
// [FROM-LST diski.lst:28] N_GEN 0083 КОМАНДА 0226543700 000000 КОНД
// В’0226543700000000’ , М32 АДРЕС ВОЗВРАТА ИЗ П /
// [diski.be:13] М32 – АДРЕС ВОЗВРАТА ИЗ П/П
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0226543700000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 073333 ---
// [FROM-LST diski.lst:29] N_GEN 0084 КОМАНДА 0000000201 302007 КОНД
// В’201302007’
// [diski.be:14] М21 И М27 (РЕЖИМ ПРЕРЫВАНИЙ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000201302007
    // TEXT _ _ 2 5 4^ 7
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 073334 ---
// [FROM-LST diski.lst:30] N_GEN 0085 КОМАНДА 0000000000 000000  КОНД  (6)В’0’
// [diski.be:15] М17–М13 (СОХРАНЯЕМЫЕ МОДИФИКАТОРЫ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 073335 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 073336 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 073337 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 073340 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 073341 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 073342 ---
// [diski.be:16] РЕЗЕРВ (4 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 073343 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 073344 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 073345 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // === SECTION: РЯВ ===
    // --- WORD 0016 @ 073346 ---
// [diski.be:17] РАБОЧАЯ ЯЧЕЙКА "РЯВ" (7 СЛОВ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 073347 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 073350 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 073351 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 073352 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 073353 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 073354 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 073355 ---
// [FROM-LST diski.lst:33] N_GEN 0088 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’
// [diski.be:18] МАСКА
// [PROVENANCE] lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: ПРР ===
    // --- WORD 0024 @ 073356 ---
// [FROM-LST diski.lst:34] N_GEN 0089 КОМАНДА 0130000000 000000 ПРР КОНД
// В’0130000000000000’
// [diski.be:19] ПРИЗНАК РАЗМЕТКИ/РЕЗЕРВ?
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0130000000000000
    // TEXT 5 0^ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: НГД ===
    // --- WORD 0025 @ 073357 ---
// [diski.be:20] НЕТ ГОТОВНОСТИ ДИСКА (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 073360 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: РС ===
    // --- WORD 0027 @ 073361 ---
// [diski.be:21] РЕГИСТР СОСТОЯНИЯ (ПРОЧИТАННЫЙ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: ЗНЕВЫП ===
    // --- WORD 0028 @ 073362 ---
// [diski.be:22] ПРИЗНАК НЕВЫПОЛНЕННОГО ЗАКАЗА
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: ИНФСД ===
    // --- WORD 0029 @ 073363 ---
// [diski.be:23] ИНФОРМАЦИОННОЕ СЛОВО ДИСКА
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: УСМД ===
    // --- WORD 0030 @ 073364 ---
// [diski.be:24] УПРАВЛЯЮЩЕЕ СЛОВО МД (УСМД)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 073365 ---
// [diski.be:25] РЕЗЕРВ
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 073366 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 073367 ---
// [FROM-LST diski.lst:41] N_GEN 0096 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’
// [diski.be:26] МАСКА
// [PROVENANCE] lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ЗАВ ===
    // --- WORD 0034 @ 073370 ---
// [diski.be:27] ЗАВЕРШЕНИЕ ОБМЕНА (ФЛАГ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: СЧЗАКД ===
    // --- WORD 0035 @ 073371 ---
// [diski.be:28] СЧЁТЧИК ЗАКАЗОВ К МД
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 073372 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ЗАНКМД ===
    // --- WORD 0037 @ 073373 ---
// [FROM-LST diski.lst:44] N_GEN 0099 КОМАНДА 4000000000 000000 ЗАНКМД КОНД
// В’4000000000000000’
// [diski.be:29] ЗАНЯТОСТЬ КАНАЛОВ МД
// [PROVENANCE] lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0038 @ 073374 ---
// [FROM-LST diski.lst:45] N_GEN 0100 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’
// [diski.be:30] ВОЗМОЖНО ПРАВКА НИТИ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: МЗАХВ ===
    // --- WORD 0039 @ 073375 ---
// [diski.be:31] МАСКА ЗАХВАТА (СЕМАФОРЫ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 073376 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // === SECTION: СОД ===
    // --- WORD 0041 @ 073377 ---
// [diski.be:32] СОСТОЯНИЕ ОБМЕНА ДИСКОВ (СОД)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 073400 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // === SECTION: ТИПОШ ===
    // --- WORD 0043 @ 073401 ---
// [diski.be:33] ТИП ОШИБКИ ДИСКА
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 073402 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // === SECTION: ТИПКОМ ===
    // --- WORD 0045 @ 073403 ---
// [diski.be:34] В ОС-117А типош и зневып в
// [diski.be:35] модулях АВМД, ХЛАМ, КОНФУС АВТ. КОНВОЙ.
// [diski.be:36] ПЕРЕСТАВЛЕНЫ МЕСТАМИ!!!
// [diski.be:38] ТИП КОМАНДЫ ОБМЕНА (ЧТ/ЗП/РАЗМЕТКА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 073404 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // === SECTION: НОМДОР ===
    // --- WORD 0047 @ 073405 ---
// [diski.be:39] НОМЕР ДОРОЖКИ (ФИЗИЧЕСКИЙ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // === SECTION: ДАЙГОТ ===
    // --- WORD 0048 @ 073406 ---
// [diski.be:40] ШКАЛА ГОТОВНОСТИ УСТРОЙСТВ
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 073407 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // === SECTION: ЗАНМД ===
    // --- WORD 0050 @ 073410 ---
// [diski.be:41] ЗАНЯТОСТЬ НАКОПИТЕЛЕЙ МД
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 073411 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // === SECTION: МДНЕИС ===
    // --- WORD 0052 @ 073412 ---
// [diski.be:42] НЕИСПРАВНОСТИ МД
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 073413 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // === SECTION: ЕNQМДС ===
    // --- WORD 0054 @ 073414 ---
// [diski.be:43] СЧЁТЧИКИ ЗАХВАТОВ МД (ENQ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 073415 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // === SECTION: ШЗМД ===
    // --- WORD 0056 @ 073416 ---
// [diski.be:44] ШКАЛА ЗАПРОСОВ К МД
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 073417 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // === SECTION: ЗУС ===
    // --- WORD 0058 @ 073420 ---
// [diski.be:45] ЗАПРОСЫ УСТРОЙСТВ (СЕМАФОРЫ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 073421 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // === SECTION: ОСУ ===
    // --- WORD 0060 @ 073422 ---
// [diski.be:46] ОЖИДАНИЕ ОСВОБОЖДЕНИЯ УСТРОЙСТВ
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 073423 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // === SECTION: РЯД ===
    // --- WORD 0062 @ 073424 ---
// [diski.be:47] РАБОЧАЯ ЯЧЕЙКА Д (ДАННЫЕ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // === SECTION: РЯД1 ===
    // --- WORD 0063 @ 073425 ---
// [diski.be:48] РАБОЧАЯ ЯЧЕЙКА Д1
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // === SECTION: РЯД2 ===
    // --- WORD 0064 @ 073426 ---
// [diski.be:49] РАБОЧАЯ ЯЧЕЙКА Д2
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // === SECTION: РЯОД ===
    // --- WORD 0065 @ 073427 ---
// [diski.be:50] РАБОЧАЯ ЯЧЕЙКА ОБМЕНА Д (РЯОД)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // === SECTION: РАБМД ===
    // --- WORD 0066 @ 073430 ---
// [FROM-LST diski.lst:66] N_GEN 0121 КОМАНДА 0000000000 000000 РАБМД КОНД В’0’
// [diski.be:51] БАЗОВЫЙ АДРЕС РАБОЧЕГО МД
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // === SECTION: НОМСВ ===
    // --- WORD 0067 @ 073431 ---
// [FROM-LST diski.lst:67] N_GEN 0122 КОМАНДА 0000000000 000000 НОМСВ КОНД В’0’
// [diski.be:52] НОМЕР СВЯЗИ (СВ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // === SECTION: НОМЛД ===
    // --- WORD 0068 @ 073432 ---
// [FROM-LST diski.lst:68] N_GEN 0123 КОМАНДА 0000000000 000000 НОМЛД КОНД В’0’
// [diski.be:53] НОМЕР ЛОГИЧЕСКОГО ДИСКА
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // === SECTION: Е16П1 ===
    // --- WORD 0069 @ 073433 ---
// [FROM-LST diski.lst:69] N_GEN 0124 КОМАНДА 0000000000 177777 Е16П1 КОНД
// В’177777’
// [diski.be:54] МАСКА МЛАДШИХ 16 РАЗРЯДОВ (НЕ РАЗДЕЛ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000177777
    emit_word(W_0069, f);
    // === SECTION: КУСКИ ===
    // --- WORD 0070 @ 073434 ---
// [diski.be:55] КОЛИЧЕСТВО КУСКОВ (ЗОН) НА МД
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // === SECTION: ОТВАВ ===
    // --- WORD 0071 @ 073435 ---
// [diski.be:56] ОТВЕТ АВАРИЙНОГО ВЫЗОВА?
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // === SECTION: ПРЗАПС ===
    // --- WORD 0072 @ 073436 ---
// [diski.be:57] ПРИЗНАК ЗАПРОСА СТРАНИЦЫ? (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 073437 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 073440 ---
// [diski.be:58] РЕЗЕРВ
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // === SECTION: КВТЗ ===
    // --- WORD 0075 @ 073441 ---
// [FROM-LST diski.lst:74] N_GEN 0129 КОМАНДА 7770000377 777777 КВТЗ КОНД
// В’7770000377777777’
// [diski.be:59] КВАНТ ЗАНЯТОСТИ (МАСКА)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 7770000377777777
    emit_word(W_0075, f);
    // === SECTION: КВТЗ1 ===
    // --- WORD 0076 @ 073442 ---
// [FROM-LST diski.lst:75] N_GEN 0130 КОМАНДА 7770177777 777777 КВТЗ1 КОНД
// В’7770177777777777’
// [diski.be:60] КВАНТ ЗАНЯТОСТИ 1 (МАСКА)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 7770177777777777
    emit_word(W_0076, f);
    // === SECTION: Е36Е35 ===
    // --- WORD 0077 @ 073443 ---
// [FROM-LST diski.lst:76] N_GEN 0131 КОМАНДА 0000600000 000000 Е36Е35 КОНД
// П’0/0000’
// [diski.be:61] МАСКА РАЗРЯДОВ 36-35
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000600000000000
    // TEXT _ / _ _ _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: Е11Е9 ===
    // --- WORD 0078 @ 073444 ---
// [FROM-LST diski.lst:77] N_GEN 0132 КОМАНДА 0000000000 002400 Е11Е9 КОНД
// П’000050’
// [diski.be:62] МАСКА РАЗРЯДОВ 11-9
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000002400
    // TEXT _ _ _ _ 5 _
    emit_text_word(TEXT_08, f);
    // === SECTION: П11 ===
    // --- WORD 0079 @ 073445 ---
// [FROM-LST diski.lst:78] N_GEN 0133 КОМАНДА 0000000000 000011 П11 КОНД В’11’
// !ДИСКИ-100 ЗНАЧ. ’В’11’’. ВМЕСТП С
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000011
    // TEXT _ _ _ _ _ 9
    emit_text_word(TEXT_09, f);
    // === SECTION: П31 ===
    // --- WORD 0080 @ 073446 ---
// [FROM-LST diski.lst:81] N_GEN 0134 КОМАНДА 0000000000 000031 П31 КОНД В’31’
// !ДИСКИ-100 МЕТКА ’П31’.
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000031
    // TEXT _ _ _ _ _ *
    emit_text_word(TEXT_10, f);
    // === SECTION: П3720 ===
    // --- WORD 0081 @ 073447 ---
// [FROM-LST diski.lst:82] N_GEN 0135 КОМАНДА 0000000000 003720 П3720 КОНД
// В’3720’ !ДИСКИ-100 МЕТКА ’П7640’
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000003720
    // TEXT _ _ _ _ 7 ∨^
    emit_text_word(TEXT_11, f);
    // === SECTION: П7640 ===
    // --- WORD 0082 @ 073450 ---
// [FROM-LST diski.lst:83] N_GEN 0136 КОМАНДА 0000000000 007640 П7640 КОНД
// В’7640’ С П3720
// [diski.be:66] КОНСТАНТА 7640₈ (СОВМЕСТНО С 3720)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000007640
    emit_word(W_0082, f);
    // === SECTION: БЛОЗ ===
    // --- WORD 0083 @ 073451 ---
// [diski.be:67] БЛОКИРОВКА ОШИБОК?
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0083, f);
    // === SECTION: КОНЗОН ===
    // --- WORD 0084 @ 073452 ---
// [FROM-LST diski.lst:85] N_GEN 0138 КОМАНДА 0000174400 000000 КОНЗОН КОНД
// В’0000174400000000’ ДИСКИ-100 МЕТКА ’КОН’
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000174400000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 073453 ---
// [FROM-LST diski.lst:86] N_GEN 0139 КОМАНДА 0000763400 000000 КОНД
// В’0000763400000000’ НЕ РАЗД. С КОНЗОН , ЕЩ КОНСТА ТА
// [diski.be:69] ЕЩЁ КОНСТАНТА
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000763400000000
    emit_word(W_0085, f);
    // === SECTION: КТОМ ===
    // --- WORD 0086 @ 073454 ---
// [FROM-LST diski.lst:87] N_GEN 0140 КОМАНДА 6000000000 000000 КТОМ КОНД
// В’6000000000000000’
// [diski.be:70] КОД ТОМА (СДВИГ ДЛЯ ИЗВЛЕЧЕНИЯ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 6000000000000000
    // TEXT F^ _ _ _ _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0087 @ 073455 ---
// [FROM-LST diski.lst:88] N_GEN 0141 КОМАНДА 5000000000 000000 КОНД
// В’5000000000000000’
// [diski.be:71] ЕЩЁ СДВИГ
// [PROVENANCE] lst-data LST-PROVED  OBJECT 5000000000000000
    // TEXT А^ _ _ _ _ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0088 @ 073456 ---
// [FROM-LST diski.lst:89] N_GEN 0142 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’
// [diski.be:72] ЕЩЁ СДВИГ
// [PROVENANCE] lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: КТОМЛ ===
    // --- WORD 0089 @ 073457 ---
// [FROM-LST diski.lst:90] N_GEN 0143 КОМАНДА 2000000000 000000 КТОМЛ КОНД
// П’F00000’
// [diski.be:73] КОД ТОМА ДЛЯ МЛ?
// [PROVENANCE] lst-data LST-PROVED  OBJECT 2000000000000000
    // TEXT F _ _ _ _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0090 @ 073460 ---
// [FROM-LST diski.lst:91] N_GEN 0144 КОМАНДА 3000000000 000000 КОНД
// В’3000000000000000’
// [diski.be:74] ПРОДОЛЖЕНИЕ
// [PROVENANCE] lst-data LST-PROVED  OBJECT 3000000000000000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 073461 ---
// [FROM-LST diski.lst:92] N_GEN 0145 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’
// [diski.be:75] ПРОДОЛЖЕНИЕ
// [PROVENANCE] lst-data LST-PROVED  OBJECT 4000000000000000
    emit_word(W_0091, f);
    // === SECTION: НОМРМД ===
    // --- WORD 0092 @ 073462 ---
// [diski.be:76] НОМЕР РАБОЧЕГО МД
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 073463 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // === SECTION: БУДАВ ===
    // --- WORD 0094 @ 073464 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 073465 ---
// [diski.be:78] РЕЗЕРВ
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // === SECTION: МСТР ===
    // --- WORD 0096 @ 073466 ---
// [FROM-LST diski.lst:96] N_GEN 0149 КОМАНДА 0007000012 000000 МСТР КОНД
// В’0007000012000000’
// [diski.be:79] МАСКА СТРУКТУРЫ (МСТР)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0007000012000000
    emit_word(W_0096, f);
    // === SECTION: П3700 ===
    // --- WORD 0097 @ 073467 ---
// [FROM-LST diski.lst:97] N_GEN 0150 КОМАНДА 0000000000 003700 П3700 КОНД
// В’0000000000003700’
// [diski.be:80] КОНСТАНТА 3700₈
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000003700
    emit_word(W_0097, f);
    // === SECTION: П7600 ===
    // --- WORD 0098 @ 073470 ---
// [FROM-LST diski.lst:98] N_GEN 0151 КОМАНДА 0000000000 007600 П7600 КОНД
// В’0000000000007600’ НЕ РАЗД. С П3700 , КОНСТАНТА 700
// [diski.be:81] КОНСТАНТА 7600₈
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000007600
    emit_word(W_0098, f);
    // === SECTION: НУ20 ===
    // --- WORD 0099 @ 073471 ---
// [FROM-LST diski.lst:99] N_GEN 0152 КОМАНДА 0000000005 402000 НУ20 КОНД
// В’0000000005402000’
// [diski.be:82] КОНСТАНТА "НУ20" (ДЛЯ АДРЕСАЦИИ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000005402000
    emit_word(W_0099, f);
    // === SECTION: НЗ ===
    // --- WORD 0100 @ 073472 ---
// [diski.be:83] НОМЕР ЗОНЫ (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 073473 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0101, f);
    // === SECTION: ПРОСВ ===
    // --- WORD 0102 @ 073474 ---
// [diski.be:84] ПРОСВЕТ? (ВРЕМЕННАЯ ШКАЛА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 073475 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // === SECTION: НМ ===
    // --- WORD 0104 @ 073476 ---
// [FROM-LST diski.lst:102] N_GEN 0155 КОМАНДА 4000000000 000000 НМ КОНД
// В’4000000000000000’
// [diski.be:85] МАСКА НАПРАВЛЕНИЯ/УСТРОЙСТВА
// [PROVENANCE] lst-data LST-PROVED  OBJECT 4000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 073477 ---
// [FROM-LST diski.lst:103] N_GEN 0156 КОМАНДА 3640000000 000000 КОНД
// В’3640000000000000’
// [PROVENANCE] lst-data LST-PROVED  OBJECT 3640000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 073500 ---
// [FROM-LST diski.lst:104] N_GEN 0157 КОМАНДА 3500000000 000000 КОНД
// В’3500000000000000’
// [PROVENANCE] lst-data LST-PROVED  OBJECT 3500000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 073501 ---
// [FROM-LST diski.lst:105] N_GEN 0158 КОМАНДА 3340000000 000000 КОНД
// В’3340000000000000’
// [PROVENANCE] lst-data LST-PROVED  OBJECT 3340000000000000
    emit_word(W_0107, f);
    // === SECTION: РИМ ===
    // --- WORD 0108 @ 073502 ---
// [diski.be:89] РЕЖИМ? (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 073503 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // === SECTION: РАЗЛ ===
    // --- WORD 0110 @ 073504 ---
// [diski.be:90] РАЗЛИЧНЫЙ ФЛАГ (РАЗДЕЛЕНИЕ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // === SECTION: АПРО ===
    // --- WORD 0111 @ 073505 ---
// [diski.be:91] АДРЕС ПРОЦЕДУРЫ ПРО
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000073742
    emit_word(W_0111, f);
    // === SECTION: РАОБЩ ===
    // --- WORD 0112 @ 073506 ---
// [diski.be:92] РАБОЧАЯ ОБЩАЯ (СЕМАФОРЫ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // === SECTION: РУ ===
    // --- WORD 0113 @ 073507 ---
// [diski.be:93] РАБОЧАЯ УСТРОЙСТВ (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 073510 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // === SECTION: РАД ===
    // --- WORD 0115 @ 073511 ---
// [diski.be:94] РАБОЧАЯ АДРЕСА (ДОПОЛНИТЕЛЬНАЯ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // === SECTION: ОСВЛИН ===
    // --- WORD 0116 @ 073512 ---
// [FROM-LST diski.lst:112] N_GEN 0165 КОМАНДА 0000000000 011050 ОСВЛИН КОНД
// В’0000000000011050’ !ДИСКИ-100 -МЕТКА ’П5010Р’
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000011050
    emit_word(W_0116, f);
    // === SECTION: КОПЗ ===
    // --- WORD 0117 @ 073513 ---
// [diski.be:96] ЗНАЧ В'0000000000001050'
// [diski.be:97] КОПИЯ ЗАКАЗА? (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 073514 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // === SECTION: ВЫК ===
    // --- WORD 0119 @ 073515 ---
// [diski.be:98] ВЫКЛЮЧЕНИЕ? (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 073516 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // === SECTION: НЕГТБ ===
    // --- WORD 0121 @ 073517 ---
// [diski.be:99] НЕГОТОВНОСТЬ ТАБЛИЦЫ? (ФЛАГ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // === SECTION: ОСЧК ===
    // --- WORD 0122 @ 073520 ---
// [FROM-LST diski.lst:117] N_GEN 0170 КОМАНДА 7777777737 603777 ОСЧК КОНД
// В’7777777737603777’
// [diski.be:100] МАСКА ОЧИСТКИ СЧЁТЧИКА
// [PROVENANCE] lst-data LST-PROVED  OBJECT 7777777737603777
    emit_word(W_0122, f);
    // === SECTION: ПРД ===
    // --- WORD 0123 @ 073521 ---
// [diski.be:101] ПРЕДЕЛ? (РАБОЧАЯ ЯЧЕЙКА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // === SECTION: СОХК ===
    // --- WORD 0124 @ 073522 ---
// [diski.be:102] СОХРАНЕНИЕ КАНАЛА? (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 073523 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // === SECTION: СОХР ===
    // --- WORD 0126 @ 073524 ---
// [FROM-LST diski.lst:120] N_GEN 0173 КОМАНДА 0070777700 401740 СОХР КОНД
// В’0070777700401740’ !В БОЭК1 , СОХРАНЕНИЕ РЕСУРСА
// [diski.be:103] СОХРАНЕНИЕ РЕСУРСА?
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0070777700401740
    emit_word(W_0126, f);
    // === SECTION: ПАВ ===
    // --- WORD 0127 @ 073525 ---
// [diski.be:104] ПАВ? (ФЛАГ АВАРИЙНОГО ВЫЗОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // === SECTION: ЯМГРП ===
    // --- WORD 0128 @ 073526 ---
// [diski.be:105] ЯЧЕЙКА МАСКИ ГРП
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0128, f);
    // === SECTION: О40 ===
    // --- WORD 0129 @ 073527 ---
// [FROM-LST diski.lst:123] N_GEN 0176 КОМАНДА 7767777777 777777 О40 КОНД
// В’-1’М39В’1’
// [diski.be:106] КРОМЕ 40-ГО?
// [PROVENANCE] lst-data LST-PROVED  OBJECT 7767777777777777
    emit_word(W_0129, f);
    // === SECTION: NКОБ ===
    // --- WORD 0130 @ 073530 ---
// [FROM-LST diski.lst:124] N_GEN 0177 КОМАНДА 0000000000 000000 NКОБ КОНД В’0’
// [diski.be:107] НОМЕР КОБ? (НАЧАЛЬНЫЙ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0130, f);
    // === SECTION: П167 ===
    // --- WORD 0131 @ 073531 ---
// [FROM-LST diski.lst:125] N_GEN 0178 КОМАНДА 0000000000 000167 П167 КОНД
// В’167’
// [diski.be:108] КОНСТАНТА 167₈
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000000167
    emit_word(W_0131, f);
    // --- WORD 0132 @ 073532 ---
// [diski.be:109] РЕЗЕРВ
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // === SECTION: ПРСКМД ===
    // --- WORD 0133 @ 073533 ---
// [diski.be:110] ПРИЗНАК СМЕНЫ КОМАНДЫ? (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 073534 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // === SECTION: ЗАНЛ ===
    // --- WORD 0135 @ 073535 ---
// [diski.be:111] ЗАНЯТОСТЬ ЛИНИЙ? (2 СЛОВА)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 073536 ---
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0136, f);
    // === SECTION: ЗАНДК7 ===
    // --- WORD 0137 @ 073537 ---
// [diski.be:112] ЗАНЯТОСТЬ ДКС? (ФЛАГ)
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0137, f);
    // === SECTION: СМ1 ===
    // --- WORD 0138 @ 073540 ---
// [diski.be:113] СМ1 – РАБОЧАЯ ЯЧЕЙКА
// [PROVENANCE] assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0138, f);
    // === SECTION: ФЗ15 ===
    // --- WORD 0139 @ 073541 ---
// [FROM-LST diski.lst:137] N_GEN 0190 КОМАНДА 16 110 3407 ФЗ15 СЧ МДНЕИС-3(М16)
// [FROM-LST diski.lst:138] N_GEN 0191 КОМАНДА 04 015 0123  ИЛИ   Е32(М4)
// [diski.be:115] ФЗ15 – ПРОВЕРКА НЕИСПРАВНОСТИ МД И ЗАНЯТОСТИ
// [diski.be:116] КАНАЛА ПЕРЕД ВЫДАЧЕЙ ЗАКАЗА.
// [diski.be:117] ИСПОЛЬЗУЕТ: М16 (НАПРАВЛЕНИЕ), М4 (УСТРОЙСТВО),
// [diski.be:118] М3 (ЛИНИЯ), М14 (ЗАКАЗ).
// [diski.be:120] загрузить слово неисправностей МД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110340720150123
    emit_word(W_0139, f);
    // --- WORD 0140 @ 073542 ---
// [FROM-LST diski.lst:139] N_GEN 0192 КОМАНДА 04 012 0123  НТЖ   Е32(М4)
// [FROM-LST diski.lst:140] N_GEN 0193 КОМАНДА 16 100 3407  ЗП    МДНЕИС-3(М16)
// [diski.be:121] установить бит устройства (М4 – номер МД)
// [diski.be:122] сбросить этот бит (снять неисправность)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2012012371003407
    emit_word(W_0140, f);
    // --- WORD 0141 @ 073543 ---
// [FROM-LST diski.lst:141] N_GEN 0194 КОМАНДА 16 110 3370  СЧ    ЗАНКМД-3(М16)
// [FROM-LST diski.lst:142] N_GEN 0195 КОМАНДА 00 011 0103  И     Е48
// [diski.be:123] обновить шкалу неисправностей
// [diski.be:124] загрузить занятость каналов МД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337000110103
    emit_word(W_0141, f);
    // --- WORD 0142 @ 073544 ---
// [FROM-LST diski.lst:143] N_GEN 0196 КОМАНДА 00 27 73547  ПЕ    Д
// [FROM-LST diski.lst:146] N_GEN 0197 КОМАНДА 00 042 0003  СЧИ   М3
// [diski.be:125] проверить 48-й разряд
// [diski.be:126] если =1 – направление занято другой машиной
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277354700420003
    emit_word(W_0142, f);
    // --- WORD 0143 @ 073545 ---
// [FROM-LST diski.lst:147] N_GEN 0198 КОМАНДА 00 036 0075  СДА   64-3
// [FROM-LST diski.lst:148] N_GEN 0199 КОМАНДА 16 112 3370  НТЖ   ЗАНКМД-3(М16)
// [diski.be:127] иначе взять номер линии (М3)
// [diski.be:128] сдвинуть для сравнения с кодом линии
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036007571123370
    emit_word(W_0143, f);
    // --- WORD 0144 @ 073546 ---
// [FROM-LST diski.lst:149] N_GEN 0200 КОМАНДА 00 26 73562  ПО    Д1
// [FROM-LST diski.lst:150] N_GEN 0201 КОМАНДА 00 30 73571  ПБ    Д3
// [diski.be:129] сравнить с занятостью канала
// [diski.be:130] совпадает – заказ к открытой линии
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267356203073571
    emit_word(W_0144, f);
    // === SECTION: Д ===
    // --- WORD 0145 @ 073547 ---
// [FROM-LST diski.lst:152] N_GEN 0203 КОМАНДА 16 010 0000 Д СЧ ОЖОСВ-3(М16)
// [FROM-LST diski.lst:153] N_GEN 0204 КОМАНДА 00 27 73571  ПЕ    Д3
// [N2] L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [diski.be:131] иначе – заказ к неоткрытой линии
// [diski.be:133] загрузить слово ожидания освобождения
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110214702773571
    emit_word(W_0145, f);
    // --- WORD 0146 @ 073550 ---
// [FROM-LST diski.lst:154] N_GEN 0205 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:155] N_GEN 0206 КОМАНДА 00 30 73556  ПБ    ДС
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:134] если не 0 – запрос к напр. уже выдан
// [diski.be:135] взять управляющее слово очереди заказов
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303003073556
    emit_word(W_0146, f);
    // === SECTION: ПС ===
    // --- WORD 0147 @ 073551 ---
// [FROM-LST diski.lst:157] N_GEN 0208 КОМАНДА 00 24 02003  ПС     УИА   ’2003’
// [FROM-LST diski.lst:158] N_GEN 0209 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:136] переход к формированию запроса
// [diski.be:138] блокировка прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200300103762
    emit_word(W_0147, f);
    // --- WORD 0148 @ 073552 ---
// [FROM-LST diski.lst:159] N_GEN 0210 КОМАНДА 00 112 3504  НТЖ   РАЗЛ
// [FROM-LST diski.lst:160] N_GEN 0211 КОМАНДА 00 015 0113  ИЛИ   Е40
// [diski.be:139] загрузить шкалу задержки обмена МД
// [diski.be:140] сбросить флаг "различный"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0112350400150113
    emit_word(W_0148, f);
    // --- WORD 0149 @ 073553 ---
// [FROM-LST diski.lst:161] N_GEN 0212 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// [FROM-LST diski.lst:162] N_GEN 0213 КОМАНДА 16 010 0000  СЧ    ОЖОСВ-3(М16)
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [N2] R: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [diski.be:141] установить бит 40 (признак занятости)
// [diski.be:142] обновить шкалу
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000376271102147
    emit_word(W_0149, f);
    // --- WORD 0150 @ 073554 ---
// [FROM-LST diski.lst:163] N_GEN 0214 КОМАНДА 00 27 73571  ПЕ    Д3
// [FROM-LST diski.lst:164] N_GEN 0215 КОМАНДА 00 042 0003  СЧИ   М3
// [diski.be:143] проверить ожидание освобождения
// [diski.be:144] если есть – выход
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277357100420003
    emit_word(W_0150, f);
    // --- WORD 0151 @ 073555 ---
// [FROM-LST diski.lst:165] N_GEN 0216 КОМАНДА 00 036 0031  СДА   64-39
// [FROM-LST diski.lst:166] N_GEN 0217 КОМАНДА 00 015 0153  ИЛИ   Е8
// [diski.be:145] взять номер линии
// [diski.be:146] сдвинуть для поля номера линии
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036003100150153
    emit_word(W_0151, f);
    // === SECTION: ДС ===
    // --- WORD 0152 @ 073556 ---
// [FROM-LST diski.lst:167] N_GEN 0218 КОМАНДА 16 000 0000 ДС ЗП ОЖОСВ-3(М16)
// [FROM-LST diski.lst:168] N_GEN 0219 КОМАНДА 11 31 75350  ПВ    ЗАПРОС(М11)
// [N2] L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [diski.be:147] добавить признак "запрос"
// [diski.be:148] сохранить запрос к направлению
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100214747175350
    emit_word(W_0152, f);
    // --- WORD 0153 @ 073557 ---
// [FROM-LST diski.lst:169] N_GEN 0220 КОМАНДА 00 010 0000  СЧ    МГРП
// [FROM-LST diski.lst:170] N_GEN 0221 КОМАНДА 16 015 0123  ИЛИ   Е32(М16)
// [N2] L: +ДИСП70/МГРП=001455 +extra 00000
// [diski.be:149] вызов процедуры ЗАПРОС (выдача в КМД)
// [diski.be:150] загрузить маску ГРП
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010145570150123
    emit_word(W_0153, f);
    // --- WORD 0154 @ 073560 ---
// [FROM-LST diski.lst:171] N_GEN 0222 КОМАНДА 00 000 0000  ЗП    МГРП
// [FROM-LST diski.lst:172] N_GEN 0223 КОМАНДА 00 002 0036  РЕГ   ’36’
// [N2] L: +ДИСП70/МГРП=001455 +extra 00000
// [diski.be:151] установить бит прерывания от напр.
// [diski.be:152] обновить маску
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000145500020036
    emit_word(W_0154, f);
    // --- WORD 0155 @ 073561 ---
// [FROM-LST diski.lst:173] N_GEN 0224 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST diski.lst:174] N_GEN 0225 КОМАНДА 00 30 73571  ПБ    Д3
// [diski.be:153] записать маску ГРП в регистр
// [diski.be:154] разрешить прерывания
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240000303073571
    emit_word(W_0155, f);
    // === SECTION: Д1 ===
    // --- WORD 0156 @ 073562 ---
// [FROM-LST diski.lst:176] N_GEN 0227 КОМАНДА 16 010 0000 Д1 СЧ ШОЧНМД-3(М16)
// [FROM-LST diski.lst:177] N_GEN 0228 КОМАНДА 14 011 0102  И     Е48-1(М14)
// [N2] L: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// [diski.be:155] переход к завершению
// [diski.be:157] загрузить шкалу очереди к напр.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110215160110102
    emit_word(W_0156, f);
    // --- WORD 0157 @ 073563 ---
// [FROM-LST diski.lst:178] N_GEN 0229 КОМАНДА 00 26  0000  ПО    ДИ
// [FROM-LST diski.lst:179] N_GEN 0230 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [N2] L: +ХЛАМ/ДИ=067204 +extra 00000
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:158] проверить бит текущего заказа
// [diski.be:159] обход
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0266720460103030
    emit_word(W_0157, f);
    // --- WORD 0158 @ 073564 ---
// [FROM-LST diski.lst:180] N_GEN 0231 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:181] N_GEN 0232 КОМАНДА 02 31 73701  ПВ    МДНАП(М2)
// [diski.be:160] взять управляющее слово заказа
// [diski.be:161] сброс модификации
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000013173701
    emit_word(W_0158, f);
    // --- WORD 0159 @ 073565 ---
// [FROM-LST diski.lst:183] N_GEN 0234 КОМАНДА 16 110 3405  СЧ    ЗАНМД-3(М16)
// [FROM-LST diski.lst:184] N_GEN 0235 КОМАНДА 04 011 0123  И     Е32(М4)
// [diski.be:162] вызов МДНАП: инвертировать N МД ->М15
// [diski.be:163] , N напр., N МД -> М1
// [diski.be:164] загрузить занятость накопителей МД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110340520110123
    emit_word(W_0159, f);
    // --- WORD 0160 @ 073566 ---
// [FROM-LST diski.lst:185] N_GEN 0236 КОМАНДА 00 27 73571  ПЕ    Д3
// [FROM-LST diski.lst:186] N_GEN 0237 КОМАНДА 11 31 74176  ПВ    ПОДОБМ(М11)
// [diski.be:165] проверить бит устройства
// [diski.be:166] устройство занято – выход
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277357147174176
    emit_word(W_0160, f);
    // --- WORD 0161 @ 073567 ---
// [FROM-LST diski.lst:187] N_GEN 0238 КОМАНДА 00 110 3526  СЧ    ЯМГРП
// [FROM-LST diski.lst:188] N_GEN 0239 КОМАНДА 15 31  0000  ПВ    ТВ67(М15)
// [N2] R: +ДИСП70/ТВ67=004405 +extra 00000
// [diski.be:167] выдать заказ в КМД (подобм)
// [diski.be:168] взять накопленную маску ГРП
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110352667104405
    emit_word(W_0161, f);
    // --- WORD 0162 @ 073570 ---
// [FROM-LST diski.lst:189] N_GEN 0240 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:190] N_GEN 0241 КОМАНДА 00 100 3526  ЗП    ЯМГРП
// [diski.be:169] открыть маску
// [diski.be:170] очистить сумматор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000001003526
    emit_word(W_0162, f);
    // === SECTION: Д3 ===
    // --- WORD 0163 @ 073571 ---
// [FROM-LST diski.lst:191] N_GEN 0242 КОМАНДА 00 010 0000  Д3     СЧ
// [FROM-LST diski.lst:192] N_GEN 0243 КОМАНДА 00 100 3451  ЗП    БЛОЗ
// [diski.be:171] обнулить накопленную маску
// [diski.be:172] очистить сумматор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000001003451
    emit_word(W_0163, f);
    // --- WORD 0164 @ 073572 ---
// [FROM-LST diski.lst:193] N_GEN 0244 КОМАНДА 00 010 0113  СЧ    Е40
// [diski.be:173] сбросить блокировку ошибок
// [diski.be:174] загрузить бит 40
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010011302200000
    emit_word(W_0164, f);
    // === SECTION: Д3А1 ===
    // --- WORD 0165 @ 073573 ---
// [FROM-LST diski.lst:195] N_GEN 0245 КОМАНДА 00 24 02003  Д3А1   УИА   ’2003’
// [FROM-LST diski.lst:196] N_GEN 0246 КОМАНДА 00 012 0000  НТЖ   ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 20000
// [diski.be:175] блокировка прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200300123762
    emit_word(W_0165, f);
    // --- WORD 0166 @ 073574 ---
// [FROM-LST diski.lst:197] N_GEN 0247 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:176] сбросить бит 40 в шкале задержки
// [diski.be:177] обновить шкалу (освободить канал)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000376202200000
    emit_word(W_0166, f);
    // === SECTION: Д33 ===
    // --- WORD 0167 @ 073575 ---
// [FROM-LST diski.lst:199] N_GEN 0248 КОМАНДА 00 011 0000  Д33    И     Е48Е47
// [FROM-LST diski.lst:200] N_GEN 0249 КОМАНДА 00 26 74051  ПО    Д4А
// [N2] L: +ДИСП70/Е48Е47=000541 +extra 10000
// [diski.be:178] проверить биты 48-47 (есть ли прерывание?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054102674051
    emit_word(W_0167, f);
    // --- WORD 0168 @ 073576 ---
// [FROM-LST diski.lst:201] N_GEN 0250 КОМАНДА 00 023 0161  НЕД   Е2
// [FROM-LST diski.lst:202] N_GEN 0251 КОМАНДА 00 040 0016  УИ    М16
// [diski.be:179] если нет – переход к анализу
// [diski.be:180] найти номер старшего бита (напр.)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0023016100400016
    emit_word(W_0168, f);
    // --- WORD 0169 @ 073577 ---
// [FROM-LST diski.lst:203] N_GEN 0252 КОМАНДА 00 30  0000  ПБ    ВХД
// [N2] L: +ХЛАМ/ВХД=066733 +extra 00000
// [diski.be:181] М16 = номер направления прерывания
// [diski.be:182] переход в обработчик ВХД
// [diski.be:184] Д5 – АНАЛИЗ ЗАВЕРШЕНИЯ ОБМЕНА С МД.
// [diski.be:185] РАЗБИРАЕТ ПРИЧИНУ ПРЕРЫВАНИЯ (ПОДВОД ИЛИ ОБМЕН),
// [diski.be:186] ВЫЗЫВАЕТ ОБРАБОТЧИКИ ОШИБОК И ПОВТОРНЫХ ЗАКАЗОВ.
// [diski.be:187] ИСПОЛЬЗУЕТ: М16 (НАПРАВЛЕНИЕ), М14 (ЗАКАЗ),
// [diski.be:188] М4 (УСТРОЙСТВО), М15 (НОМЕР УСТР.), М3 (ЛИНИЯ),
// [diski.be:189] М11 (АДРЕС ВОЗВРАТА), М2 (ТИП ОБМЕНА).
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0306673302200000
    emit_word(W_0169, f);
    // === SECTION: Д5 ===
    // --- WORD 0170 @ 073600 ---
// [FROM-LST diski.lst:215] N_GEN 0261 КОМАНДА 16 110 3374 Д5 СЧ СОД-3(М16)
// [FROM-LST diski.lst:216] N_GEN 0262 КОМАНДА 00 011 0000  И     Е24П17
// [N2] R: +КИТ/Е24П17=072107 +extra 10000
// [diski.be:191] загрузить слово состояния обмена (СОД)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110337401112107
    emit_word(W_0170, f);
    // --- WORD 0171 @ 073601 ---
// [FROM-LST diski.lst:217] N_GEN 0263 КОМАНДА 00 26 73603  ПО    Д5Д
// [FROM-LST diski.lst:218] N_GEN 0264 КОМАНДА 00 036 0120  СДА   64+16
// [diski.be:192] выделить биты занятости направления
// [diski.be:193] если не занято обменом – к Д5Д
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267360300360120
    emit_word(W_0171, f);
    // --- WORD 0172 @ 073602 ---
// [FROM-LST diski.lst:219] N_GEN 0265 КОМАНДА 16 011 0000  И     ЯПРМД-3(М16)
// [FROM-LST diski.lst:220] N_GEN 0266 КОМАНДА 00 26 73722  ПО    Д8А
// [N2] L: +КИТ/ЯПРМД=072146 -literal 00003 +extra 10000
// [diski.be:194] сдвинуть для выделения поля "подвод"
// [diski.be:195] проверить шкалу завершённых прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7111214302673722
    emit_word(W_0172, f);
    // === SECTION: Д5Д ===
    // --- WORD 0173 @ 073603 ---
// [FROM-LST diski.lst:221] N_GEN 0267 КОМАНДА 16 010 0000 Д5Д СЧ ЯПРМД-3(М16)
// [FROM-LST diski.lst:222] N_GEN 0268 КОМАНДА 00 26 73626  ПО    Д7
// [N2] L: +КИТ/ЯПРМД=072146 -literal 00003 +extra 00000
// [diski.be:196] если нет завершённых – к Д8А
// [diski.be:197] загрузить шкалу прерываний МД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110214302673626
    emit_word(W_0173, f);
    // --- WORD 0174 @ 073604 ---
// [FROM-LST diski.lst:223] N_GEN 0269 КОМАНДА 00 023 0000  НЕД   П7
// [FROM-LST diski.lst:224] N_GEN 0270 КОМАНДА 00 012 0000  НТЖ   П7
// [N2] L: +ДИСП70/П7=001163 +extra 30000
// [N2] R: +ДИСП70/П7=001163 +extra 20000
// [diski.be:198] если пуста – к Д7 (нет событий)
// [diski.be:199] найти старший бит (номер устройства)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0023116300121163
    emit_word(W_0174, f);
    // --- WORD 0175 @ 073605 ---
// [FROM-LST diski.lst:225] N_GEN 0271 КОМАНДА 02 24 74446  УИА   ОБРПР(М2)
// [FROM-LST diski.lst:226] N_GEN 0272 КОМАНДА 11 31  0000  ПВ    МДНАПС(М11)
// [N2] R: +БОЭК1/МДНАПС=017561 +extra 00000
// [diski.be:200] преобразовать в номер 0..7
// [diski.be:201] адрес обработчика обрпр в М2
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1247444647117561
    emit_word(W_0175, f);
    // --- WORD 0176 @ 073606 ---
// [FROM-LST diski.lst:227] N_GEN 0273 КОМАНДА 16 110 3376  СЧ    ТИПОШ-3(М16)
// [FROM-LST diski.lst:228] N_GEN 0274 КОМАНДА 00 26 73611  ПО    Д5В
// [diski.be:202] М3
// [diski.be:203] загрузить тип ошибки направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337602673611
    emit_word(W_0176, f);
    // --- WORD 0177 @ 073607 ---
// [FROM-LST diski.lst:229] N_GEN 0275 КОМАНДА 00 012 0162  НТЖ   Е1
// [FROM-LST diski.lst:230] N_GEN 0276 КОМАНДА 00 27 74760  ПЕ    ОБРНЕВ
// [diski.be:204] если 0 – заказ выполнен без ошибок
// [diski.be:205] проверить бит 1 (ошибка чтения?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0012016202774760
    emit_word(W_0177, f);
    // === SECTION: Д5Г ===
    // --- WORD 0178 @ 073610 ---
// [FROM-LST diski.lst:231] N_GEN 0277 КОМАНДА 11 24 73600  Д5Г    УИА   Д5(М11)
// [FROM-LST diski.lst:232] N_GEN 0278 КОМАНДА 00 30 74176  ПБ    ПОДОБМ
// [diski.be:206] если не 0 – переход к обрнев
// [diski.be:207] адрес возврата = Д5
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4647360003074176
    emit_word(W_0178, f);
    // === SECTION: Д5В ===
    // --- WORD 0179 @ 073611 ---
// [FROM-LST diski.lst:233] N_GEN 0279 КОМАНДА 11 24 73626  Д5В    УИА   Д7(М11)
// [FROM-LST diski.lst:234] N_GEN 0280 КОМАНДА 00 30 74705  ПБ    ВЫБРЗК
// [diski.be:208] выдать повторный заказ в НМД
// [diski.be:209] адрес возврата = Д7
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4647362603074705
    emit_word(W_0179, f);
    // === SECTION: Д5И ===
    // --- WORD 0180 @ 073612 ---
// [FROM-LST diski.lst:241] N_GEN 0287 КОМАНДА 02 24 73620 Д5И УИА ОПЗАК(М2)
// [diski.be:210] выбросить заказ из очереди
// [diski.be:213] д5и – ОПРЕДЕЛЕНИЕ НОМЕРА ЗАКАЗА
// [diski.be:214] И ПОСТАНОВКА ЕГО В КОНЕЦ ОЧЕРЕДИ.
// [diski.be:215] ИСПОЛЬЗУЕТ: М1, М16, М14, М2, М10.
// [diski.be:217] адрес подпрограммы опзак
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1247362002200000
    emit_word(W_0180, f);
    // === SECTION: ОПРЗАК ===
    // --- WORD 0181 @ 073613 ---
// [FROM-LST diski.lst:243] N_GEN 0288 КОМАНДА 01 010 0000 ОПРЗАК СЧ ШОЧМД(М1)
// [FROM-LST diski.lst:244] N_GEN 0289 КОМАНДА 16 011 0000  И     ШОЧНМД-3(М16)
// [N2] L: +КИТ/ШОЧМД=072166 +extra 00000
// [N2] R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 10000
// [diski.be:218] загрузить шкалу очереди к устройству
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0510216671112151
    emit_word(W_0181, f);
    // --- WORD 0182 @ 073614 ---
// [FROM-LST diski.lst:245] N_GEN 0290 КОМАНДА 00 011 0000  И     СИСТ
// [FROM-LST diski.lst:246] N_GEN 0291 КОМАНДА 00 27 73616  ПЕ    ОПРЗА
// [N2] L: +КИТ/СИСТ=072266 +extra 10000
// [diski.be:219] проверить совпадение с очередью напр.
// [diski.be:220] выделить только системные заказы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0111226602773616
    emit_word(W_0182, f);
    // --- WORD 0183 @ 073615 ---
// [FROM-LST diski.lst:247] N_GEN 0292 КОМАНДА 01 010 0000  СЧ    ШОЧМД(М1)
// [FROM-LST diski.lst:248] N_GEN 0293 КОМАНДА 16 011 0000  И     ШОЧНМД-3(М16)
// [N2] L: +КИТ/ШОЧМД=072166 +extra 00000
// [N2] R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 10000
// [diski.be:221] если есть – к ОПРЗА
// [diski.be:222] иначе повторить без СИСТ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0510216671112151
    emit_word(W_0183, f);
    // === SECTION: ОПРЗА ===
    // --- WORD 0184 @ 073616 ---
// [FROM-LST diski.lst:249] N_GEN 0294 КОМАНДА 00 023 0000  ОПРЗА  НЕД
// [FROM-LST diski.lst:250] N_GEN 0295 КОМАНДА 00 040 0014  УИ    М14
// [diski.be:224] найти старший бит (номер заказа)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0023000000400014
    emit_word(W_0184, f);
    // --- WORD 0185 @ 073617 ---
// [FROM-LST diski.lst:251] N_GEN 0296 КОМАНДА 02 30 00000  ПБ    (М2)
// [diski.be:225] сохранить в М14
// [diski.be:226] возврат
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1300000002200000
    emit_word(W_0185, f);
    // === SECTION: ОПЗАК ===
    // --- WORD 0186 @ 073620 ---
// [FROM-LST diski.lst:254] N_GEN 0298 КОМАНДА 02 24 77666  ОПЗАК  УИА   -74(М2)
// [FROM-LST diski.lst:255] N_GEN 0299 КОМАНДА 10 31  0000  ПВ    ДВОЧ(М10)
// [N2] R: +ХЛАМ/ДВОЧ=066635 +extra 00000
// [diski.be:228] счётчик цикла: -74 (размер очереди?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1247766643166635
    emit_word(W_0186, f);
    // --- WORD 0187 @ 073621 ---
// [FROM-LST diski.lst:256] N_GEN 0300 КОМАНДА 00 110 3371  СЧ    СЧЗАКД
// [FROM-LST diski.lst:257] N_GEN 0301 КОМАНДА 00 040 0014  УИ    М14
// [diski.be:229] вызов ДВОЧ (сдвиг очереди)
// [diski.be:230] загрузить счётчик заказов
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110337100400014
    emit_word(W_0187, f);
    // --- WORD 0188 @ 073622 ---
// [FROM-LST diski.lst:258] N_GEN 0302 КОМАНДА 00 110 3425  СЧ    РЯД1
// [FROM-LST diski.lst:259] N_GEN 0303 КОМАНДА 14 000 0000  ЗП    ОЧЛИСД-1(М14)
// [N2] R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:231] сохранить номер последнего заказа
// [diski.be:232] взять адресную информацию
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110342560003150
    emit_word(W_0188, f);
    // --- WORD 0189 @ 073623 ---
// [FROM-LST diski.lst:260] N_GEN 0304 КОМАНДА 00 110 3426  СЧ    РЯД2
// [FROM-LST diski.lst:261] N_GEN 0305 КОМАНДА 14 000 0000  ЗП    ОЧКУСД-1(М14)
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:233] сохранить в очереди листов
// [diski.be:234] взять управляющее слово
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110342660003030
    emit_word(W_0189, f);
    // --- WORD 0190 @ 073624 ---
// [FROM-LST diski.lst:262] N_GEN 0306 КОМАНДА 10 24 73626  УИА   Д7(М10)
// [FROM-LST diski.lst:263] N_GEN 0307 КОМАНДА 00 30 75275  ПБ    ЗКОЧ
// [diski.be:235] сохранить в очереди КУСов
// [diski.be:236] адрес возврата = Д7
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4247362603075275
    emit_word(W_0190, f);
    // === SECTION: Д5А ===
    // --- WORD 0191 @ 073625 ---
// [FROM-LST diski.lst:265] N_GEN 0309 КОМАНДА 16 110 3376 Д5А СЧ ТИПОШ-3(М16)
// [FROM-LST diski.lst:266] N_GEN 0310 КОМАНДА 00 26 73612  ПО    Д5И
// [diski.be:237] переход к постановке в очередь
// [diski.be:239] проверить тип ошибки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337602673612
    emit_word(W_0191, f);
    // === SECTION: Д7 ===
    // --- WORD 0192 @ 073626 ---
// [FROM-LST diski.lst:267] N_GEN 0311 КОМАНДА 16 110 3374 Д7 СЧ СОД-3(М16)
// [FROM-LST diski.lst:268] N_GEN 0312 КОМАНДА 00 27 73717  ПЕ    Д8
// [diski.be:240] если 0 – заказ в конец очереди
// [diski.be:241] загрузить СОД направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337402773717
    emit_word(W_0192, f);
    // --- WORD 0193 @ 073627 ---
// [FROM-LST diski.lst:269] N_GEN 0313 КОМАНДА 16 110 3403  СЧ    ДАЙГОТ-3(М16)
// [FROM-LST diski.lst:270] N_GEN 0314 КОМАНДА 00 26 73670  ПО    Д7В
// [diski.be:242] если не 0 – ещё не все заказы обработаны
// [diski.be:243] проверить шкалу готовности
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110340302673670
    emit_word(W_0193, f);
    // === SECTION: ОПРГД ===
    // --- WORD 0194 @ 073630 ---
// [FROM-LST diski.lst:271] N_GEN 0315 КОМАНДА 16 110 3370 ОПРГД СЧ
// ЗАНКМД-3(М16)
// [FROM-LST diski.lst:272] N_GEN 0316 КОМАНДА 00 036 0103  СДА   64+3
// [diski.be:244] если 0 – к Д7В
// [diski.be:245] загрузить занятость каналов МД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337000360103
    emit_word(W_0194, f);
    // --- WORD 0195 @ 073631 ---
// [FROM-LST diski.lst:273] N_GEN 0317 КОМАНДА 00 011 0000  И     П3
// [FROM-LST diski.lst:276] N_GEN 0318 КОМАНДА 00 040 0003  УИ    М3
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [diski.be:246] выделить номер линии (М3)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011051300400003
    emit_word(W_0195, f);
    // --- WORD 0196 @ 073632 ---
// [FROM-LST diski.lst:277] N_GEN 0319 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [FROM-LST diski.lst:278] N_GEN 0320 КОМАНДА 00 011 0000  И     П377
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [diski.be:249] проверить поле подвода в СОД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110337400110546
    emit_word(W_0196, f);
    // --- WORD 0197 @ 073633 ---
// [FROM-LST diski.lst:279] N_GEN 0321 КОМАНДА 00 26 73635  ПО    НПР
// [FROM-LST diski.lst:280] N_GEN 0322 КОМАНДА 00 010 0000  СЧ
// [diski.be:251] если 0 – нет подвода
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267363500100000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 073634 ---
// [FROM-LST diski.lst:281] N_GEN 0323 КОМАНДА 16 100 3403  ЗП    ДАЙГОТ-3(М16)
// [diski.be:252] иначе очистить
// [diski.be:253] сбросить готовность
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100340302200000
    emit_word(W_0198, f);
    // === SECTION: НПР ===
    // --- WORD 0199 @ 073635 ---
// [FROM-LST diski.lst:283] N_GEN 0324 КОМАНДА 16 110 3403 НПР СЧ ДАЙГОТ-3(М16)
// [FROM-LST diski.lst:284] N_GEN 0325 КОМАНДА 03 011 0000  И     Е32П25(М3)
// [N2] R: +КИТ/Е32П25=072106 +extra 10000
// [diski.be:254] проверить шкалу готовности устройств
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110340315112106
    emit_word(W_0199, f);
    // === SECTION: .ДА ===
    // --- WORD 0200 @ 073636 ---
// [FROM-LST diski.lst:285] N_GEN 0326 КОМАНДА 00 26 73670  ПО    Д7В
// [diski.be:255] для данной линии
// [diski.be:256] если нет готовых – к Д7В
// [diski.be:258] если К71 – спец. обработка
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267367002200000
    emit_word(W_0200, f);
    // === SECTION: НПР1 ===
    // --- WORD 0201 @ 073637 ---
// [FROM-LST diski.lst:290] N_GEN 0330 КОМАНДА 00 110 3640  НПР1   СЧ    ДГОТК7
// [FROM-LST diski.lst:291] N_GEN 0331 КОМАНДА 00 30  0000  ПБ    ДТПРО
// [N2] R: +МОТТ/ДТПРО=077466 +extra 00000
// [diski.be:261] загрузить адрес перехода
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110364003077466
    emit_word(W_0201, f);
    // === SECTION: ДГОТК7 ===
    // --- WORD 0202 @ 073640 ---
// [diski.be:262] переход к тесту прерываний (МОТТ)
// [diski.be:263] адрес возврата
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000073641
    emit_word(W_0202, f);
    // --- WORD 0203 @ 073641 ---
// [FROM-LST diski.lst:295] N_GEN 0335 КОМАНДА 00 23 73370  МОД   ЗАВ
// [FROM-LST diski.lst:296] N_GEN 0336 КОМАНДА 07 24 00000  УИА   (М7)
// [diski.be:266] модификация по флагу завершения
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0237337036400000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 073642 ---
// [FROM-LST diski.lst:297] N_GEN 0337 КОМАНДА 03 010 0000  СЧ    Е32П25(М3)
// [FROM-LST diski.lst:298] N_GEN 0338 КОМАНДА 16 111 3457  И     НОМРМД-3(М16)
// [N2] L: +КИТ/Е32П25=072106 +extra 00000
// [diski.be:267] М7 = 0 (сброс)
// [diski.be:268] маска устройств линии
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1510210671113457
    emit_word(W_0204, f);
    // --- WORD 0205 @ 073643 ---
// [FROM-LST diski.lst:299] N_GEN 0339 КОМАНДА 16 015 0000  ИЛИ   РМД-3(М16)
// [FROM-LST diski.lst:300] N_GEN 0340 КОМАНДА 16 000 0000  ЗП    РМД-3(М16)
// [N2] L: +ДИСП70/РМД=000332 -literal 00003 +extra 50000
// [N2] R: +ДИСП70/РМД=000332 -literal 00003 +extra 00000
// [diski.be:269] проверить рабочие устройства
// [diski.be:270] добавить флаги готовности
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7015032770000327
    emit_word(W_0205, f);
    // --- WORD 0206 @ 073644 ---
// [FROM-LST diski.lst:301] N_GEN 0341 КОМАНДА 03 010 0000  СЧ    КНАПР-1(М3)
// [FROM-LST diski.lst:302] N_GEN 0342 КОМАНДА 00 040 0006  УИ    М6
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [diski.be:271] обновить регистр масок диска
// [diski.be:272] загрузить код направления
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1410052300400006
    emit_word(W_0206, f);
    // --- WORD 0207 @ 073645 ---
// [FROM-LST diski.lst:303] N_GEN 0343 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST diski.lst:304] N_GEN 0344 КОМАНДА 13 24 77771  УИА   -7(М13)
// [diski.be:273] М6 = начальный номер устройства
// [diski.be:274] разрешить прерывания
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240000356477771
    emit_word(W_0207, f);
    // === SECTION: НПР2 ===
    // --- WORD 0208 @ 073646 ---
// [FROM-LST diski.lst:308] N_GEN 0348 КОМАНДА 16 110 3457 НПР2 СЧ НОМРМД-3(М16)
// [FROM-LST diski.lst:309] N_GEN 0349 КОМАНДА 06 011 0123  И     Е32(М6)
// [diski.be:275] цикл по 8 устройствам направления
// [diski.be:277] если К71 – свой блок
// [diski.be:280] загрузить рабочие устройства
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110345730110123
    emit_word(W_0208, f);
    // --- WORD 0209 @ 073647 ---
// [FROM-LST diski.lst:310] N_GEN 0350 КОМАНДА 00 26 73655  ПО    Д7Б
// [FROM-LST diski.lst:311] N_GEN 0351 КОМАНДА 13 010 0162  СЧ    Е1(М13)
// [diski.be:281] проверить конкретное устройство
// [diski.be:282] если не рабочее – к д7б
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267365554100162
    emit_word(W_0209, f);
    // === SECTION: .ДА2 ===
    // --- WORD 0210 @ 073650 ---
// [FROM-LST diski.lst:312] N_GEN 0352 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:317] N_GEN 0357 КОМАНДА 10 31 74775  ПВ    ОТКРМД(М10)
// [diski.be:283] взять маску ошибки
// [diski.be:284] сброс модификации
// [diski.be:287] если К71 – альтернатива
// [diski.be:288] загрузить маску открытия для устройства
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000043174775
    emit_word(W_0210, f);
    // --- WORD 0211 @ 073651 ---
// [FROM-LST diski.lst:318] N_GEN 0358 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:319] N_GEN 0359 КОМАНДА 10 31 75003  ПВ    СЧРС(М10)
// [diski.be:290] открыть маску устройства в КМД
// [diski.be:291] сброс модификации
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000043175003
    emit_word(W_0211, f);
    // --- WORD 0212 @ 073652 ---
// [FROM-LST diski.lst:320] N_GEN 0360 КОМАНДА 00 011 0152  И     Е9
// [FROM-LST diski.lst:321] N_GEN 0361 КОМАНДА 00 26 73655  ПО    Д7Б
// [diski.be:292] чтение регистра состояния
// [diski.be:293] проверить бит "готовность диска"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015202673655
    emit_word(W_0212, f);
    // --- WORD 0213 @ 073653 ---
// [FROM-LST diski.lst:322] N_GEN 0362 КОМАНДА 06 010 0123  СЧ    Е32(М6)
// [FROM-LST diski.lst:323] N_GEN 0363 КОМАНДА 16 012 0000  НТЖ   РМД-3(М16)
// [N2] R: +ДИСП70/РМД=000332 -literal 00003 +extra 20000
// [diski.be:294] к д7б
// [diski.be:295] взять бит устройства
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 3010012370120327
    emit_word(W_0213, f);
    // --- WORD 0214 @ 073654 ---
// [FROM-LST diski.lst:324] N_GEN 0364 КОМАНДА 16 000 0000  ЗП    РМД-3(М16)
// [N2] L: +ДИСП70/РМД=000332 -literal 00003 +extra 00000
// [diski.be:296] сбросить признак "не готов"
// [diski.be:297] 0 – готов)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7000032702200000
    emit_word(W_0214, f);
    // === SECTION: .ДА3 ===
    // --- WORD 0215 @ 073655 ---
// [FROM-LST diski.lst:326] N_GEN 0365 КОМАНДА 06 25 00001  Д7Б    СЛИА  1(М6)
// [FROM-LST diski.lst:330] N_GEN 0369 КОМАНДА 10 31  0000  ПВ    ОПРГД1(М10)
// [N2] R: +МОТТ/ОПРГД1=077566 +extra 00000
// [diski.be:298] следующий номер устройства
// [diski.be:300] если К71 – свой цикл
// [diski.be:301] цикл по 8 устройствам
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 3250000143177566
    emit_word(W_0215, f);
    // === SECTION: .НЕТ2 ===
    // --- WORD 0216 @ 073656 ---
// [FROM-LST diski.lst:332] N_GEN 0371 КОМАНДА 16 110 3403  СЧ    ДАЙГОТ-3(М16)
// [FROM-LST diski.lst:333] N_GEN 0372 КОМАНДА 03 015 0000  ИЛИ   Е32П25(М3)
// [N2] R: +КИТ/Е32П25=072106 +extra 50000
// [diski.be:304] вызов опргд1 (проверка удалённого МД)
// [diski.be:306] обновить шкалу готовности
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110340315152106
    emit_word(W_0216, f);
    // --- WORD 0217 @ 073657 ---
// [FROM-LST diski.lst:334] N_GEN 0373 КОМАНДА 03 012 0000  НТЖ   Е32П25(М3)
// [FROM-LST diski.lst:335] N_GEN 0374 КОМАНДА 16 100 3403  ЗП    ДАЙГОТ-3(М16)
// [N2] L: +КИТ/Е32П25=072106 +extra 20000
// [diski.be:307] учесть все устройства линии
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1512210671003403
    emit_word(W_0217, f);
    // --- WORD 0218 @ 073660 ---
// [FROM-LST diski.lst:336] N_GEN 0375 КОМАНДА 16 010 0000  СЧ    РМД-3(М16)
// [FROM-LST diski.lst:337] N_GEN 0376 КОМАНДА 16 012 0000  НТЖ   РМД1-3(М16)
// [N2] L: +ДИСП70/РМД=000332 -literal 00003 +extra 00000
// [N2] R: +ДИСП70/РМД1=000335 -literal 00003 +extra 20000
// [diski.be:310] сравнить текущую готовность
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010032770120332
    emit_word(W_0218, f);
    // --- WORD 0219 @ 073661 ---
// [FROM-LST diski.lst:338] N_GEN 0377 КОМАНДА 16 115 3512  ИЛИ   ВЫК-3(М16)
// [FROM-LST diski.lst:341] N_GEN 0378 КОМАНДА 03 011 0000  И     Е32П25(М3)
// [N2] R: +КИТ/Е32П25=072106 +extra 10000
// [diski.be:311] с предыдущей
// [diski.be:312] учесть маску выключенных
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7115351215112106
    emit_word(W_0219, f);
    // --- WORD 0220 @ 073662 ---
// [FROM-LST diski.lst:342] N_GEN 0379 КОМАНДА 16 111 3457  И     НОМРМД-3(М16)
// [FROM-LST diski.lst:343] N_GEN 0380 КОМАНДА 05 24 00003  УИА   3(М5)
// [diski.be:313] выделить только устройства линии
// [diski.be:314] и только рабочие
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7111345726400003
    emit_word(W_0220, f);
    // --- WORD 0221 @ 073663 ---
// [FROM-LST diski.lst:344] N_GEN 0381 КОМАНДА 00 27  0000  ПЕ    ВЫЗАВ
// [FROM-LST diski.lst:345] N_GEN 0382 КОМАНДА 00 110 3370  СЧ    ЗАВ
// [N2] L: +ХЛАМ/ВЫЗАВ=067130 +extra 00000
// [diski.be:315] признак для вызова обработчика
// [diski.be:316] если есть изменения – к вызав
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0276713001103370
    emit_word(W_0221, f);
    // --- WORD 0222 @ 073664 ---
// [FROM-LST diski.lst:346] N_GEN 0383 КОМАНДА 00 27  0000  ПЕ    НОВД
// [FROM-LST diski.lst:347] N_GEN 0384 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +АВМД/НОВД=020312 +extra 00000
// [diski.be:317] проверить флаг завершения
// [diski.be:318] если не 0 – к НОВД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0272031200420016
    emit_word(W_0222, f);
    // --- WORD 0223 @ 073665 ---
// [FROM-LST diski.lst:348] N_GEN 0385 КОМАНДА 00 011 0160  И     Е3
// [FROM-LST diski.lst:349] N_GEN 0386 КОМАНДА 00 27 73667  ПЕ    ОПИ
// [diski.be:319] проверить номер направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011016002773667
    emit_word(W_0223, f);
    // --- WORD 0224 @ 073666 ---
// [FROM-LST diski.lst:350] N_GEN 0387 КОМАНДА 00 110 3463  СЧ    НОМРМД+1
// [FROM-LST diski.lst:351] N_GEN 0388 КОМАНДА 00 100 3407  ЗП    ДАЙГОТ+1
// [diski.be:321] если не 0 – к опи
// [diski.be:322] обновить ДАЙГОТ для второго направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110346301003407
    emit_word(W_0224, f);
    // === SECTION: ОПИ ===
    // --- WORD 0225 @ 073667 ---
// [FROM-LST diski.lst:352] N_GEN 0389 КОМАНДА 16 110 3467 ОПИ СЧ НЗ-3(М16)
// [FROM-LST diski.lst:353] N_GEN 0390 КОМАНДА 00 27  0000  ПЕ    ОПС1
// [N2] R: +ХЛАМ/ОПС1=067242 +extra 00000
// [diski.be:324] проверить наличие заказов на напр.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110346702767242
    emit_word(W_0225, f);
    // === SECTION: Д7В ===
    // --- WORD 0226 @ 073670 ---
// [FROM-LST diski.lst:354] N_GEN 0391 КОМАНДА 16 110 3370 Д7В СЧ ЗАНКМД-3(М16)
// [FROM-LST diski.lst:355] N_GEN 0392 КОМАНДА 00 036 0103  СДА   64+3
// [diski.be:325] если есть – к опс1
// [diski.be:326] загрузить занятость канала
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337000360103
    emit_word(W_0226, f);
    // === SECTION: .ДА4 ===
    // --- WORD 0227 @ 073671 ---
// [FROM-LST diski.lst:356] N_GEN 0393 КОМАНДА 00 040 0003  УИ    М3
// [FROM-LST diski.lst:360] N_GEN 0397 КОМАНДА 06 31 74125  ПВ    ТМДОБ7(М6)
// [diski.be:327] выделить линию
// [diski.be:330] если К71 – своё освобождение
// [diski.be:332] освобождение направления (штатное)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000333174125
    emit_word(W_0227, f);
    // === SECTION: .НЕТ3 ===
    // --- WORD 0228 @ 073672 ---
// [FROM-LST diski.lst:362] N_GEN 0399 КОМАНДА 16 110 3370  СЧ    ЗАНКМД-3(М16)
// [FROM-LST diski.lst:363] N_GEN 0400 КОМАНДА 00 011 0103  И     Е48
// [diski.be:334] К-71: освобождение направления
// [diski.be:336] проверить освобождение направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337000110103
    emit_word(W_0228, f);
    // --- WORD 0229 @ 073673 ---
// [FROM-LST diski.lst:364] N_GEN 0401 КОМАНДА 00 27 73707  ПЕ    Д73
// [FROM-LST diski.lst:365] N_GEN 0402 КОМАНДА 03 010 0000  СЧ    ШОЧЛ(М3)
// [N2] R: +КИТ/ШОЧЛ=072156 +extra 00000
// [diski.be:338] если свободно – к Д73
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277370715102156
    emit_word(W_0229, f);
    // --- WORD 0230 @ 073674 ---
// [FROM-LST diski.lst:366] N_GEN 0403 КОМАНДА 16 011 0000  И     ШОЧНМД-3(М16)
// [FROM-LST diski.lst:367] N_GEN 0404 КОМАНДА 00 26 73723  ПО    Д9
// [N2] L: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 10000
// [diski.be:339] проверить очередь к линии
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7111215102673723
    emit_word(W_0230, f);
    // --- WORD 0231 @ 073675 ---
// [FROM-LST diski.lst:368] N_GEN 0405 КОМАНДА 00 011 0000  И     СИСТ
// [FROM-LST diski.lst:369] N_GEN 0406 КОМАНДА 00 27 73677  ПЕ    Д7ВГ
// [N2] L: +КИТ/СИСТ=072266 +extra 10000
// [diski.be:341] если нет заказов – к Д9
// [diski.be:342] проверить системные заказы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0111226602773677
    emit_word(W_0231, f);
    // --- WORD 0232 @ 073676 ---
// [FROM-LST diski.lst:370] N_GEN 0407 КОМАНДА 03 010 0000  СЧ    ШОЧЛ(М3)
// [FROM-LST diski.lst:371] N_GEN 0408 КОМАНДА 16 011 0000  И     ШОЧНМД-3(М16)
// [N2] L: +КИТ/ШОЧЛ=072156 +extra 00000
// [N2] R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 10000
// [diski.be:344] повторить без СИСТ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1510215671112151
    emit_word(W_0232, f);
    // === SECTION: Д7ВГ ===
    // --- WORD 0233 @ 073677 ---
// [FROM-LST diski.lst:372] N_GEN 0409 КОМАНДА 00 023 0000  Д7ВГ   НЕД
// [FROM-LST diski.lst:373] N_GEN 0410 КОМАНДА 00 040 0014  УИ    М14
// [diski.be:346] найти старший заказ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0023000000400014
    emit_word(W_0233, f);
    // --- WORD 0234 @ 073700 ---
// [FROM-LST diski.lst:374] N_GEN 0411 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:375] N_GEN 0412 КОМАНДА 02 24 73610  УИА   Д5Г(М2)
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:348] взять его управляющее слово
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303012473610
    emit_word(W_0234, f);
    // === SECTION: МДНАП ===
    // --- WORD 0235 @ 073701 ---
// [FROM-LST diski.lst:388] N_GEN 0425 КОМАНДА 00 020 0000  МДНАП  СБР   НАПРМГ
// [FROM-LST diski.lst:389] N_GEN 0426 КОМАНДА 00 036 0152  СДА   64+42
// [N2] L: +ДИСП70/НАПРМГ=000234 +extra 00000
// [diski.be:349] адрес возврата = д5г
// [diski.be:351] МДНАП – ПОДГОТОВКА МОДИФИКАТОРОВ ПО НОМЕРУ
// [diski.be:352] УСТРОЙСТВА (НАПР, ЛИНИЯ, УСТР-ВО).
// [diski.be:353] ВХОД: СМ – УПРАВЛЯЮЩЕЕ СЛОВО (КУС) ЗАКАЗА,
// [diski.be:354] СОДЕРЖАЩЕЕ ПОЛЯ НАПР. (40-42), ЛИНИИ (37-39),
// [diski.be:355] УСТР-ВА (33-36).
// [diski.be:356] ВЫХОД: М1 – НАПР+ЛИНИЯ+УСТР-ВО,
// [diski.be:357] М4 – НОМЕР УСТР-ВА (ИНВЕРСНЫЙ),
// [diski.be:358] М15 – НОМЕР УСТР-ВА (ПРЯМОЙ),
// [diski.be:359] М3 – НАПР+ЛИНИЯ.
// [diski.be:360] ИСПОЛЬЗУЕТ: М2 (АДРЕС ВОЗВРАТА).
// [diski.be:362] сбросить биты направления (40-42)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0020023400360152
    emit_word(W_0235, f);
    // === SECTION: МДНАП1 ===
    // --- WORD 0236 @ 073702 ---
// [FROM-LST diski.lst:390] N_GEN 0427 КОМАНДА 00 040 0001  МДНАП1 УИ    М1
// [FROM-LST diski.lst:391] N_GEN 0428 КОМАНДА 00 011 0000  И     П37
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [diski.be:363] сдвиг вправо на 42 (выделить 1-6)
// [diski.be:364] М1: НАПР,ЛИНИЯ,УСТР-ВО (биты 1-12)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040000100110515
    emit_word(W_0236, f);
    // --- WORD 0237 @ 073703 ---
// [FROM-LST diski.lst:392] N_GEN 0429 КОМАНДА 00 040 0004  УИ    М4
// [FROM-LST diski.lst:393] N_GEN 0430 КОМАНДА 00 011 0000  И     Е3П1
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [diski.be:365] выделить номер устройства (биты 1-5)
// [diski.be:366] М4 = номер устройства (1-32?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040000400111163
    emit_word(W_0237, f);
    // --- WORD 0238 @ 073704 ---
// [FROM-LST diski.lst:394] N_GEN 0431 КОМАНДА 00 012 0000  НТЖ   Е3П1
// [FROM-LST diski.lst:395] N_GEN 0432 КОМАНДА 00 040 0015  УИ    М15
// [N2] L: +ДИСП70/П7=001163 +extra 20000
// [diski.be:367] выделить биты 1-3
// [diski.be:368] инвертировать
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012116300400015
    emit_word(W_0238, f);
    // --- WORD 0239 @ 073705 ---
// [FROM-LST diski.lst:396] N_GEN 0433 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST diski.lst:397] N_GEN 0434 КОМАНДА 00 036 0103  СДА   64+3
// [diski.be:369] М15 = инверсный номер устройства
// [diski.be:370] взять полный код М1
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000100360103
    emit_word(W_0239, f);
    // --- WORD 0240 @ 073706 ---
// [FROM-LST diski.lst:398] N_GEN 0435 КОМАНДА 00 040 0003  УИ    М3
// [FROM-LST diski.lst:399] N_GEN 0436 КОМАНДА 02 30 00000  ПБ    (М2)
// [diski.be:371] сдвиг вправо на 3 (убрать устройство)
// [diski.be:372] М3 = НАПР+ЛИНИЯ (биты 4-12)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000313000000
    emit_word(W_0240, f);
    // === SECTION: Д73 ===
    // --- WORD 0241 @ 073707 ---
// [FROM-LST diski.lst:410] N_GEN 0445 КОМАНДА 16 010 0000 Д73 СЧ ШОЧНМД-3(М16)
// [FROM-LST diski.lst:411] N_GEN 0446 КОМАНДА 00 26 73723  ПО    Д9
// [N2] L: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// [diski.be:373] возврат
// [diski.be:376] Д73 – ПОИСК ЗАКАЗА К ОСВОБОЖДЁННОМУ НАПРАВЛЕНИЮ.
// [diski.be:377] ЕСЛИ ЗАКАЗ НАЙДЕН – ФОРМИРУЕТ ЗАПРОС К ПРИОРИТЕТНОЙ
// [diski.be:378] ЛИНИИ НАПРАВЛЕНИЯ.
// [diski.be:379] ИСПОЛЬЗУЕТ: М16 (НАПРАВЛЕНИЕ), М14 (ЗАКАЗ),
// [diski.be:380] М3 (ЛИНИЯ), М11 (ВОЗВРАТ), М2 (АДРЕС ВОЗВРАТА).
// [diski.be:382] загрузить шкалу очереди к напр.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110215102673723
    emit_word(W_0241, f);
    // --- WORD 0242 @ 073710 ---
// [FROM-LST diski.lst:412] N_GEN 0447 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST diski.lst:413] N_GEN 0448 КОМАНДА 00 011 0000  И     СИСТ
// [N2] R: +КИТ/СИСТ=072266 +extra 10000
// [diski.be:383] если пусто – нет заказов
// [diski.be:384] разрешить прерывания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240000301112266
    emit_word(W_0242, f);
    // --- WORD 0243 @ 073711 ---
// [FROM-LST diski.lst:414] N_GEN 0449 КОМАНДА 00 27 73712  ПЕ    ДСИ
// [FROM-LST diski.lst:415] N_GEN 0450 КОМАНДА 16 010 0000  СЧ    ШОЧНМД-3(М16)
// [N2] R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// [diski.be:385] проверить системные заказы
// [diski.be:386] если есть – приоритет
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277371271102151
    emit_word(W_0243, f);
    // === SECTION: ДСИ ===
    // --- WORD 0244 @ 073712 ---
// [FROM-LST diski.lst:416] N_GEN 0451 КОМАНДА 00 023 0000  ДСИ    НЕД
// [FROM-LST diski.lst:417] N_GEN 0452 КОМАНДА 00 040 0014  УИ    М14
// [diski.be:387] иначе все заказы
// [diski.be:388] найти старший заказ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0023000000400014
    emit_word(W_0244, f);
    // --- WORD 0245 @ 073713 ---
// [FROM-LST diski.lst:418] N_GEN 0453 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:419] N_GEN 0454 КОМАНДА 16 000 0000  ЗП    ОЖОСВ-3(М16)
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [N2] R: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [diski.be:389] сохранить номер заказа
// [diski.be:390] взять управляющее слово заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303071002147
    emit_word(W_0245, f);
    // --- WORD 0246 @ 073714 ---
// [FROM-LST diski.lst:420] N_GEN 0455 КОМАНДА 00 036 0147  СДА   64+39
// [FROM-LST diski.lst:421] N_GEN 0456 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [diski.be:391] записать в очередь ожидания напр.
// [diski.be:392] выделить номер линии
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036014700111163
    emit_word(W_0246, f);
    // --- WORD 0247 @ 073715 ---
// [FROM-LST diski.lst:422] N_GEN 0457 КОМАНДА 00 040 0003  УИ    М3
// [FROM-LST diski.lst:423] N_GEN 0458 КОМАНДА 11 31 75350  ПВ    ЗАПРОС(М11)
// [diski.be:394] сохранить линию в М3
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000347175350
    emit_word(W_0247, f);
    // --- WORD 0248 @ 073716 ---
// [FROM-LST diski.lst:424] N_GEN 0459 КОМАНДА 02 24 73557  УИА   ДС+1(М2)
// [FROM-LST diski.lst:425] N_GEN 0460 КОМАНДА 00 30  0000  ПБ    УСТШЗ
// [N2] R: +БОЭК1/УСТШЗ=017563 +extra 00000
// [diski.be:395] выдать запрос к линии направления
// [diski.be:396] адрес возврата = дс+1
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1247355703017563
    emit_word(W_0248, f);
    // === SECTION: Д8 ===
    // --- WORD 0249 @ 073717 ---
// [FROM-LST diski.lst:427] N_GEN 0462 КОМАНДА 16 110 3374 Д8 СЧ СОД-3(М16)
// [FROM-LST diski.lst:428] N_GEN 0463 КОМАНДА 00 011 0000  И     Е24П17
// [N2] R: +КИТ/Е24П17=072107 +extra 10000
// [diski.be:397] установить шкалу задержки (ХЛАМ)
// [diski.be:399] загрузить СОД направления
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110337401112107
    emit_word(W_0249, f);
    // --- WORD 0250 @ 073720 ---
// [FROM-LST diski.lst:429] N_GEN 0464 КОМАНДА 00 27 73722  ПЕ    Д8А
// [FROM-LST diski.lst:430] N_GEN 0465 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [diski.be:400] проверить биты занятости обменом
// [diski.be:401] если занято – к Д8А
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277372271103374
    emit_word(W_0250, f);
    // --- WORD 0251 @ 073721 ---
// [FROM-LST diski.lst:431] N_GEN 0466 КОМАНДА 00 011 0000  И     П377
// [FROM-LST diski.lst:432] N_GEN 0467 КОМАНДА 10 31 74775  ПВ    ОТКРМД(М10)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [diski.be:402] иначе взять поле подвода
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054643174775
    emit_word(W_0251, f);
    // === SECTION: Д8А ===
    // --- WORD 0252 @ 073722 ---
// [FROM-LST diski.lst:433] N_GEN 0468 КОМАНДА 16 010 0123 Д8А СЧ Е32(М16)
// [diski.be:404] открыть в КМД маску устр. без фикс. прер.
// [diski.be:405] открыть маску 29(28) разряда в МГРП
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7010012302200000
    emit_word(W_0252, f);
    // === SECTION: Д9 ===
    // --- WORD 0253 @ 073723 ---
// [FROM-LST diski.lst:435] N_GEN 0469 КОМАНДА 00 115 3526  Д9     ИЛИ   ЯМГРП
// [FROM-LST diski.lst:436] N_GEN 0470 КОМАНДА 00 100 3526  ЗП    ЯМГРП
// [diski.be:406] добавить к накопленной маске
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0115352601003526
    emit_word(W_0253, f);
    // === SECTION: ДВ ===
    // --- WORD 0254 @ 073724 ---
// [FROM-LST diski.lst:437] N_GEN 0471 КОМАНДА 02 24 73567 ДВ УИА Д1+5(М2)
// [FROM-LST diski.lst:438] N_GEN 0472 КОМАНДА 00 30  0000  ПБ    УСТШЗ
// [N2] R: +БОЭК1/УСТШЗ=017563 +extra 00000
// [diski.be:407] сохранить
// [diski.be:408] адрес возврата = Д1+5
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1247356703017563
    emit_word(W_0254, f);
    // === SECTION: ПРБ ===
    // --- WORD 0255 @ 073725 ---
// [FROM-LST diski.lst:444] N_GEN 0478 КОМАНДА 16 110 3465 ПРБ СЧ П7600-3(М16)
// [FROM-LST diski.lst:445] N_GEN 0479 КОМАНДА 16 111 3400  И     ТИПКОМ-3(М16)
// [diski.be:409] устан. 40 в ШЗПОМД
// [diski.be:411] прб – ОБРАБОТКА ЗАДЕРЖКИ ПРЕРЫВАНИЙ ОТ МД
// [diski.be:412] (ЦИКЛИЧЕСКИЙ ОПРОС ГОТОВНОСТИ).
// [diski.be:413] ИСПОЛЬЗУЕТ: М16 (НОМЕР НАПРАВЛЕНИЯ).
// [diski.be:415] загрузить таймер/флаг задержки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110346571113400
    emit_word(W_0255, f);
    // --- WORD 0256 @ 073726 ---
// [FROM-LST diski.lst:446] N_GEN 0480 КОМАНДА 00 26 73731  ПО    Б
// [FROM-LST diski.lst:447] N_GEN 0481 КОМАНДА 16 110 3465  СЧ    П7600-3(М16)
// [diski.be:416] проверить тип команды обмена
// [diski.be:417] если 0 – обход
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267373171103465
    emit_word(W_0256, f);
    // --- WORD 0257 @ 073727 ---
// [FROM-LST diski.lst:448] N_GEN 0482 КОМАНДА 00 013 0110  СЛЦ   Е43
// [FROM-LST diski.lst:449] N_GEN 0483 КОМАНДА 00 26 74026  ПО    ПРБ1
// [diski.be:419] добавить 43 (смещение?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0013011002674026
    emit_word(W_0257, f);
    // --- WORD 0258 @ 073730 ---
// [FROM-LST diski.lst:450] N_GEN 0484 КОМАНДА 16 100 3465  ЗП    П7600-3(М16)
// [diski.be:420] если стало 0 – будильник истёк
// [diski.be:421] сохранить обновлённый таймер
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100346502200000
    emit_word(W_0258, f);
    // === SECTION: Б ===
    // --- WORD 0259 @ 073731 ---
// [FROM-LST diski.lst:452] N_GEN 0485 КОМАНДА 16 37 73725 Б ЦИКЛ ПРБ(М16)
// [FROM-LST diski.lst:453] N_GEN 0486 КОМАНДА 00 30  0000  ПБ    ВЫЗРЕЗ
// [N2] R: +БОЭК1/ВЫЗРЕЗ=017575 +extra 00000
// [diski.be:422] следующий номер напр. (3 или 4)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7377372503017575
    emit_word(W_0259, f);
    // === SECTION: ПРЗАХВ ===
    // --- WORD 0260 @ 073732 ---
// [FROM-LST diski.lst:462] N_GEN 0495 КОМАНДА 00 010 0000  ПРЗАХВ СЧ    ГОД
// [FROM-LST diski.lst:463] N_GEN 0496 КОМАНДА 00 011 0000  И     Е46П48
// [N2] L: +ДИСП70/ГОД=000221 +extra 00000
// [N2] R: +ДИСП70/Е46П48=000220 +extra 10000
// [diski.be:423] вызов резидента планировщика
// [diski.be:424] !МАЛ. ПРБР ОТ ДРУГОЙ ЭВМ КОМПЛЕКСА. М16=3(3 НАПР.), 4(4 НАПР.)
// [diski.be:425] ДАЛЕЕ ТЕКСТ ПО УСЛ. КОМП. ОТЛИЧАЕТСЯ.
// [diski.be:428] ПРЗАХВ – ОБРАБОТКА ПРЕРЫВАНИЙ ЗАХВАТА МД
// [diski.be:429] (ОТ ДРУГИХ МАШИН КОМПЛЕКСА).
// [diski.be:430] ИСПОЛЬЗУЕТ: М16 (НАПРАВЛЕНИЕ).
// [diski.be:432] загрузить номер ЭВМ (ГОД)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010022100110220
    emit_word(W_0260, f);
    // --- WORD 0261 @ 073733 ---
// [FROM-LST diski.lst:464] N_GEN 0497 КОМАНДА 16 115 3415  ИЛИ   ЗУС-3(М16)
// [FROM-LST diski.lst:465] N_GEN 0498 КОМАНДА 00 26  0000  ПО    БМВ
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [diski.be:433] выделить номер машины (46-48)
// [diski.be:434] добавить запросы устройств
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7115341502603750
    emit_word(W_0261, f);
    // --- WORD 0262 @ 073734 ---
// [FROM-LST diski.lst:466] N_GEN 0499 КОМАНДА 16 110 3457  СЧ    НОМРМД-3(М16)
// [FROM-LST diski.lst:467] N_GEN 0500 КОМАНДА 16 100 3471  ЗП    ПРОСВ-3(М16)
// [diski.be:435] если 0 – выход
// [diski.be:436] загрузить рабочие устройства
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110345771003471
    emit_word(W_0262, f);
    // --- WORD 0263 @ 073735 ---
// [FROM-LST diski.lst:468] N_GEN 0501 КОМАНДА 16 010 0000  СЧ    ОЖОСВ-3(М16)
// [FROM-LST diski.lst:471] N_GEN 0502 КОМАНДА 00 27  0000  ПЕ    БМВ
// [N2] L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [diski.be:437] сохранить в просвете
// [diski.be:438] проверить ожидание освобождения
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110214702703750
    emit_word(W_0263, f);
    // --- WORD 0264 @ 073736 ---
// [FROM-LST diski.lst:472] N_GEN 0503 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// [FROM-LST diski.lst:473] N_GEN 0504 КОМАНДА 00 27 73741  ПЕ    ПРОС4
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:439] если есть – выход
// [diski.be:440] проверить флаг задержки МД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010376202773741
    emit_word(W_0264, f);
    // --- WORD 0265 @ 073737 ---
// [FROM-LST diski.lst:474] N_GEN 0505 КОМАНДА 16 015 0102  ИЛИ   Е48-1(М16)
// [FROM-LST diski.lst:475] N_GEN 0506 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:441] если не 0 – особая обработка
// [diski.be:442] установить бит направления
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7015010200003762
    emit_word(W_0265, f);
    // --- WORD 0266 @ 073740 ---
// [FROM-LST diski.lst:476] N_GEN 0507 КОМАНДА 15 24 73742  УИА   ПРО(М15)
// [FROM-LST diski.lst:477] N_GEN 0508 КОМАНДА 00 30 74044  ПБ    ПРМД2
// [diski.be:443] обновить шкалу задержки
// [diski.be:444] адрес процедуры ПРО
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6647374203074044
    emit_word(W_0266, f);
    // === SECTION: ПРОС4 ===
    // --- WORD 0267 @ 073741 ---
// [FROM-LST diski.lst:478] N_GEN 0509 КОМАНДА 16 015 0102 ПРОС4 ИЛИ Е48-1(М16)
// [FROM-LST diski.lst:479] N_GEN 0510 КОМАНДА 00 30 74042  ПБ    ПД
// [diski.be:445] переход к прмд2
// [diski.be:446] установить бит направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7015010203074042
    emit_word(W_0267, f);
    // === SECTION: ПРО ===
    // --- WORD 0268 @ 073742 ---
// [FROM-LST diski.lst:480] N_GEN 0511 КОМАНДА 16 010 0102 ПРО СЧ Е48-1(М16)
// [FROM-LST diski.lst:481] N_GEN 0512 КОМАНДА 00 30 73745  ПБ    ПРОХ1
// [diski.be:447] переход к пд
// [diski.be:448] взять бит направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7010010203073745
    emit_word(W_0268, f);
    // === SECTION: ПРОХ ===
    // --- WORD 0269 @ 073743 ---
// [FROM-LST diski.lst:482] N_GEN 0513 КОМАНДА 16 110 3457 ПРОХ СЧ НОМРМД-3(М16)
// [FROM-LST diski.lst:483] N_GEN 0514 КОМАНДА 16 100 3471  ЗП    ПРОСВ-3(М16)
// [diski.be:449] переход к ПРОХ1
// [diski.be:450] загрузить рабочие устройства
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110345771003471
    emit_word(W_0269, f);
    // --- WORD 0270 @ 073744 ---
// [FROM-LST diski.lst:484] N_GEN 0515 КОМАНДА 16 010 0126  СЧ    Е29(М16)
// [diski.be:451] сохранить
// [diski.be:452] код 29(28) для данного напр.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7010012602200000
    emit_word(W_0270, f);
    // === SECTION: ПРОХ1 ===
    // --- WORD 0271 @ 073745 ---
// [FROM-LST diski.lst:486] N_GEN 0516 КОМАНДА 00 24 00003  ПРОХ1  УИА   ’3’
// [FROM-LST diski.lst:487] N_GEN 0517 КОМАНДА 00 100 3504  ЗП    РАЗЛ
// [diski.be:453] разрешить прерывания
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240000301003504
    emit_word(W_0271, f);
    // --- WORD 0272 @ 073746 ---
// [FROM-LST diski.lst:488] N_GEN 0518 КОМАНДА 03 24 77775  УИА   -3(М3)
// [diski.be:454] сохранить флаг "различный"
// [diski.be:455] цикл по 4 линиям направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1647777502200000
    emit_word(W_0272, f);
    // === SECTION: ПРОС1 ===
    // --- WORD 0273 @ 073747 ---
// [FROM-LST diski.lst:490] N_GEN 0519 КОМАНДА 16 110 3471 ПРОС1 СЧ ПРОСВ-3(М16)
// [FROM-LST diski.lst:491] N_GEN 0520 КОМАНДА 00 26 73752  ПО    ПРОС11
// [diski.be:456] загрузить просвет
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110347102673752
    emit_word(W_0273, f);
    // --- WORD 0274 @ 073750 ---
// [FROM-LST diski.lst:492] N_GEN 0521 КОМАНДА 03 011 0000  И     Е24П17+2(М3)
// [FROM-LST diski.lst:493] N_GEN 0522 КОМАНДА 00 27 73752  ПЕ    ПРОС11
// [N2] L: +КИТ/Е24П17=072107 +literal 00002 +extra 10000
// [diski.be:457] если 0 – к ПРОС11
// [diski.be:458] проверить биты устройств линии
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1511211102773752
    emit_word(W_0274, f);
    // --- WORD 0275 @ 073751 ---
// [FROM-LST diski.lst:494] N_GEN 0523 КОМАНДА 03 37 73747  ЦИКЛ  ПРОС1(М3)
// [diski.be:459] если есть – к ПРОС11
// [diski.be:460] следующая линия
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1777374702200000
    emit_word(W_0275, f);
    // === SECTION: ПРОС11 ===
    // --- WORD 0276 @ 073752 ---
// [FROM-LST diski.lst:496] N_GEN 0524 КОМАНДА 16 110 3415 ПРОС11 СЧ ЗУС-3(М16)
// [FROM-LST diski.lst:497] N_GEN 0525 КОМАНДА 16 115 3417  ИЛИ   ОСУ-3(М16)
// [diski.be:461] проверить запросы устройств
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110341571153417
    emit_word(W_0276, f);
    // --- WORD 0277 @ 073753 ---
// [FROM-LST diski.lst:498] N_GEN 0526 КОМАНДА 03 011 0000  И     Е24П17+2(М3)
// [FROM-LST diski.lst:499] N_GEN 0527 КОМАНДА 00 27 73760  ПЕ    ПРОС2
// [N2] L: +КИТ/Е24П17=072107 +literal 00002 +extra 10000
// [diski.be:462] добавить ожидания освобождения
// [diski.be:463] для данной линии
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1511211102773760
    emit_word(W_0277, f);
    // --- WORD 0278 @ 073754 ---
// [FROM-LST diski.lst:500] N_GEN 0528 КОМАНДА 00 010 0000  СЧ    ГОД
// [FROM-LST diski.lst:501] N_GEN 0529 КОМАНДА 00 011 0000  И     Е46П48
// [N2] L: +ДИСП70/ГОД=000221 +extra 00000
// [N2] R: +ДИСП70/Е46П48=000220 +extra 10000
// [diski.be:464] если есть – особая обработка
// [diski.be:465] проверить номер ЭВМ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010022100110220
    emit_word(W_0278, f);
    // --- WORD 0279 @ 073755 ---
// [FROM-LST diski.lst:502] N_GEN 0530 КОМАНДА 00 27 73760  ПЕ    ПРОС2
// [FROM-LST diski.lst:503] N_GEN 0531 КОМАНДА 03 37 73747  ЦИКЛ  ПРОС1(М3)
// [diski.be:467] если не 0 – обработка
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277376017773747
    emit_word(W_0279, f);
    // --- WORD 0280 @ 073756 ---
// [FROM-LST diski.lst:504] N_GEN 0532 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:505] N_GEN 0533 КОМАНДА 16 100 3471  ЗП    ПРОСВ-3(М16)
// [diski.be:468] продолжить цикл
// [diski.be:469] очистить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000071003471
    emit_word(W_0280, f);
    // === SECTION: ПС1 ===
    // --- WORD 0281 @ 073757 ---
// [FROM-LST diski.lst:506] N_GEN 0534 КОМАНДА 00 110 3504  ПС1    СЧ    РАЗЛ
// [FROM-LST diski.lst:507] N_GEN 0535 КОМАНДА 00 30 73573  ПБ    Д3А1
// [diski.be:470] сбросить просвет
// [diski.be:471] взять флаг "различный"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110350403073573
    emit_word(W_0281, f);
    // === SECTION: ПРОС2 ===
    // --- WORD 0282 @ 073760 ---
// [FROM-LST diski.lst:508] N_GEN 0536 КОМАНДА 03 25 00003  ПРОС2  СЛИА  3(М3)
// [FROM-LST diski.lst:509] N_GEN 0537 КОМАНДА 00 042 0016  СЧИ   М16
// [diski.be:472] переход к завершению
// [diski.be:473] коррекция номера линии
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1650000300420016
    emit_word(W_0282, f);
    // --- WORD 0283 @ 073761 ---
// [FROM-LST diski.lst:510] N_GEN 0538 КОМАНДА 00 011 0160  И     Е3
// [FROM-LST diski.lst:511] N_GEN 0539 КОМАНДА 00 040 0010  УИ    М10
// [diski.be:474] взять номер направления
// [diski.be:475] выделить младший бит (чётность?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011016000400010
    emit_word(W_0283, f);
    // --- WORD 0284 @ 073762 ---
// [FROM-LST diski.lst:512] N_GEN 0540 КОМАНДА 10 045 0003  СЛИ   М3(М10)
// [FROM-LST diski.lst:513] N_GEN 0541 КОМАНДА 16 010 0156  СЧ    Е5(М16)
// [diski.be:476] сохранить
// [diski.be:477] скорректировать М3
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4045000370100156
    emit_word(W_0284, f);
    // --- WORD 0285 @ 073763 ---
// [FROM-LST diski.lst:514] N_GEN 0542 КОМАНДА 00 115 3511  ИЛИ   РАД
// [FROM-LST diski.lst:515] N_GEN 0543 КОМАНДА 00 100 3511  ЗП    РАД
// [diski.be:478] взять бит 5 направления
// [diski.be:479] добавить к рабочей адреса
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0115351101003511
    emit_word(W_0285, f);
    // --- WORD 0286 @ 073764 ---
// [FROM-LST diski.lst:516] N_GEN 0544 КОМАНДА 16 110 3370  СЧ    ЗАНКМД-3(М16)
// [FROM-LST diski.lst:517] N_GEN 0545 КОМАНДА 00 011 0103  И     Е48
// [diski.be:480] сохранить
// [diski.be:481] проверить занятость канала
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337000110103
    emit_word(W_0286, f);
    // --- WORD 0287 @ 073765 ---
// [FROM-LST diski.lst:518] N_GEN 0546 КОМАНДА 00 27 73551  ПЕ    ПС
// [FROM-LST diski.lst:519] N_GEN 0547 КОМАНДА 00 042 0003  СЧИ   М3
// [diski.be:483] если занято – к пс
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277355100420003
    emit_word(W_0287, f);
    // --- WORD 0288 @ 073766 ---
// [FROM-LST diski.lst:520] N_GEN 0548 КОМАНДА 00 036 0075  СДА   64-3
// [FROM-LST diski.lst:521] N_GEN 0549 КОМАНДА 16 112 3370  НТЖ   ЗАНКМД-3(М16)
// [diski.be:484] проверить открыта ли линия
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036007571123370
    emit_word(W_0288, f);
    // --- WORD 0289 @ 073767 ---
// [FROM-LST diski.lst:522] N_GEN 0550 КОМАНДА 00 27 73757  ПЕ    ПС1
// [FROM-LST diski.lst:523] N_GEN 0551 КОМАНДА 10 31  0000  ПВ    ЗСС1(М10)
// [N2] R: +ХЛАМ/ЗСС1=067076 +extra 00000
// [diski.be:487] если не открыта – к ПС1
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277375743167076
    emit_word(W_0289, f);
    // --- WORD 0290 @ 073770 ---
// [FROM-LST diski.lst:524] N_GEN 0552 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST diski.lst:525] N_GEN 0553 КОМАНДА 00 110 3504  СЧ    РАЗЛ
// [diski.be:488] вызов зсс1 (сброс счётчиков)
// [diski.be:489] блокировка прерываний
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200301103504
    emit_word(W_0290, f);
    // --- WORD 0291 @ 073771 ---
// [FROM-LST diski.lst:526] N_GEN 0554 КОМАНДА 00 012 0000  НТЖ   ШЗПОМД
// [FROM-LST diski.lst:527] N_GEN 0555 КОМАНДА 00 015 0113  ИЛИ   Е40
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 20000
// [diski.be:490] флаг различный
// [diski.be:491] сбросить бит в шкале задержки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012376200150113
    emit_word(W_0291, f);
    // --- WORD 0292 @ 073772 ---
// [FROM-LST diski.lst:528] N_GEN 0556 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// [FROM-LST diski.lst:529] N_GEN 0557 КОМАНДА 00 30  0000  ПБ    ЗС100
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [N2] R: +ХЛАМ/ЗС100=067104 +extra 00000
// [diski.be:492] установить бит 40
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000376203067104
    emit_word(W_0292, f);
    // === SECTION: ЗС1 ===
    // --- WORD 0293 @ 073773 ---
// [FROM-LST diski.lst:542] N_GEN 0568 КОМАНДА 00 112 3425  ЗС1    НТЖ   РЯД1
// [FROM-LST diski.lst:543] N_GEN 0569 КОМАНДА 00 26  0000  ПО    ЗС4
// [N2] R: +ХЛАМ/ЗС4=067031 +extra 00000
// [diski.be:494] переход к зс100 (ХЛАМ)
// [diski.be:496] УЧАСТОК ОБРАБОТКИ ОСВОБОЖДЕНИЯ УСТРОЙСТВ И
// [diski.be:497] ФОРМИРОВАНИЯ ЗАПРОСОВ К НМД.
// [diski.be:498] МЕТКИ: зс1 ... д102
// [diski.be:501] зс1 – ПРОВЕРКА СОВПАДЕНИЯ ОТВЕТА ОТ ДРУГОЙ
// [diski.be:502] МАШИНЫ КОМПЛЕКСА ПРИ ЗАХВАТЕ МД.
// [diski.be:503] ИСПОЛЬЗУЕТ: М2 (АДРЕС ВОЗВРАТА), М5 (НОМЕР МАШИНЫ),
// [diski.be:504] М16 (НАПРАВЛЕНИЕ), РЯД1, РЯД2.
// [diski.be:505] сравнить ответ с эталоном
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0112342502667031
    emit_word(W_0293, f);
    // --- WORD 0294 @ 073774 ---
// [FROM-LST diski.lst:544] N_GEN 0570 КОМАНДА 00 112 3425  НТЖ   РЯД1
// [FROM-LST diski.lst:545] N_GEN 0571 КОМАНДА 02 044 0005  УИИ   М5(М2)
// [diski.be:506] совпало – освобождение
// [diski.be:507] восстановить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0112342510440005
    emit_word(W_0294, f);
    // --- WORD 0295 @ 073775 ---
// [FROM-LST diski.lst:546] N_GEN 0572 КОМАНДА 02 045 0005  СЛИ   М5(М2)
// [FROM-LST diski.lst:547] N_GEN 0573 КОМАНДА 02 045 0005  СЛИ   М5(М2)
// [diski.be:508] М5 = М2 (базовый индекс)
// [diski.be:509] М5 = М5 + М2
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1045000510450005
    emit_word(W_0295, f);
    // --- WORD 0296 @ 073776 ---
// [FROM-LST diski.lst:548] N_GEN 0574 КОМАНДА 05 036 0100  СДА   64(М5)
// [FROM-LST diski.lst:549] N_GEN 0575 КОМАНДА 00 040 0005  УИ    М5
// [diski.be:510] М5 = М5 + М2 (утроение)
// [diski.be:511] сдвиг на М5 (выделение бита машины)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2436010000400005
    emit_word(W_0296, f);
    // --- WORD 0297 @ 073777 ---
// [FROM-LST diski.lst:550] N_GEN 0576 КОМАНДА 00 110 3517  СЧ    НЕГТБ
// [FROM-LST diski.lst:551] N_GEN 0577 КОМАНДА 05 011 0146  И     Е13(М5)
// [diski.be:512] сохранить номер машины
// [diski.be:513] флаг неготовности таблицы
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110351724110146
    emit_word(W_0297, f);
    // --- WORD 0298 @ 074000 ---
// [FROM-LST diski.lst:552] N_GEN 0578 КОМАНДА 00 26  0000  ПО    ЗС11
// [FROM-LST diski.lst:553] N_GEN 0579 КОМАНДА 00 010 0000  СЧ    П7
// [N2] L: +ХЛАМ/ЗС11=067041 +extra 00000
// [N2] R: +ДИСП70/П7=001163 +extra 00000
// [diski.be:514] проверить бит для этой машины (12р = 1я)
// [diski.be:515] если 0 – не сброшена
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0266704100101163
    emit_word(W_0298, f);
    // --- WORD 0299 @ 074001 ---
// [FROM-LST diski.lst:554] N_GEN 0580 КОМАНДА 02 126 3476  СД    НУ20+5(М2)
// [FROM-LST diski.lst:555] N_GEN 0581 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [diski.be:516] иначе сброс маски
// [diski.be:517] сдвиг по таблице
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1126347600120163
    emit_word(W_0299, f);
    // --- WORD 0300 @ 074002 ---
// [FROM-LST diski.lst:556] N_GEN 0582 КОМАНДА 00 111 3426  И     РЯД2
// [FROM-LST diski.lst:557] N_GEN 0583 КОМАНДА 00 100 3426  ЗП    РЯД2
// [diski.be:518] инвертировать
// [diski.be:519] очистить биты в РЯД2
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0111342601003426
    emit_word(W_0300, f);
    // --- WORD 0301 @ 074003 ---
// [FROM-LST diski.lst:558] N_GEN 0584 КОМАНДА 00 30  0000  ПБ    ЗС13
// [N2] L: +ХЛАМ/ЗС13=067055 +extra 00000
// [diski.be:521] переход к зс13
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0306705502200000
    emit_word(W_0301, f);
    // === SECTION: Д11 ===
    // --- WORD 0302 @ 074004 ---
// [FROM-LST diski.lst:565] N_GEN 0590 КОМАНДА 01 010 0000 Д11 СЧ ШОЧМД(М1)
// [FROM-LST diski.lst:566] N_GEN 0591 КОМАНДА 16 011 0000  И     ШОЧНМД-3(М16)
// [N2] L: +КИТ/ШОЧМД=072166 +extra 00000
// [N2] R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 10000
// [diski.be:524] д11 – ОБРАБОТКА ПРИ НАЛИЧИИ ЗАКАЗА К УСТРОЙСТВУ
// [diski.be:525] С ПОВЫШЕННЫМ ПРИОРИТЕТОМ (ДИАГНОСТИКА).
// [diski.be:526] ИСПОЛЬЗУЕТ: М1, М16, М14, М2.
// [diski.be:527] загрузить шкалу очереди к устройству
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0510216671112151
    emit_word(W_0302, f);
    // --- WORD 0303 @ 074005 ---
// [FROM-LST diski.lst:567] N_GEN 0592 КОМАНДА 00 26  0000  ПО    ДЗС
// [FROM-LST diski.lst:568] N_GEN 0593 КОМАНДА 02 31 73613  ПВ    ОПРЗАК(М2)
// [N2] L: +ХЛАМ/ДЗС=067112 +extra 00000
// [diski.be:528] проверить совпадение с напр.
// [diski.be:529] если пусто – к дзс
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0266711213173613
    emit_word(W_0303, f);
    // --- WORD 0304 @ 074006 ---
// [FROM-LST diski.lst:569] N_GEN 0594 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:570] N_GEN 0595 КОМАНДА 00 30 75367  ПБ    Д1А
// [diski.be:530] определить номер заказа
// [diski.be:531] очистить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000003075367
    emit_word(W_0304, f);
    // === SECTION: Д102 ===
    // --- WORD 0305 @ 074007 ---
// [FROM-LST diski.lst:576] N_GEN 0601 КОМАНДА 00 010 0000  Д102   СЧ
// [FROM-LST diski.lst:577] N_GEN 0602 КОМАНДА 16 033 0020  УВВ   ’20’(М16)
// [diski.be:532] переход к д1а
// [diski.be:534] д102 – ВСПОМОГАТЕЛЬНАЯ ПРОЦЕДУРА ДЛЯ
// [diski.be:535] ОСВОБОЖДЕНИЯ УСТРОЙСТВА И УСТАНОВКИ ПРИЗНАКА
// [diski.be:536] ЗАВЕРШЕНИЯ РАБОТЫ С НИМ.
// [diski.be:537] ИСПОЛЬЗУЕТ: М16, М17, М10.
// [diski.be:538] очистить сумматор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000070330020
    emit_word(W_0305, f);
    // --- WORD 0306 @ 074010 ---
// [FROM-LST diski.lst:578] N_GEN 0603 КОМАНДА 00 040 0000  УИ
// [FROM-LST diski.lst:579] N_GEN 0604 КОМАНДА 00 24 02003  УИА   ’2003’
// [diski.be:539] выдать команду в КМД (освоб.устр.)
// [diski.be:540] сброс индекса
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000002402003
    emit_word(W_0306, f);
    // --- WORD 0307 @ 074011 ---
// [FROM-LST diski.lst:580] N_GEN 0605 КОМАНДА 17 010 0000  СЧ    Е32П25(М17)
// [FROM-LST diski.lst:581] N_GEN 0606 КОМАНДА 16 115 3471  ИЛИ   ПРОСВ-3(М16)
// [N2] L: +КИТ/Е32П25=072106 +extra 00000
// [diski.be:541] блокировка прерываний
// [diski.be:542] маска устройства по номеру М17
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7510210671153471
    emit_word(W_0307, f);
    // --- WORD 0308 @ 074012 ---
// [FROM-LST diski.lst:582] N_GEN 0607 КОМАНДА 17 012 0000  НТЖ   Е32П25(М17)
// [FROM-LST diski.lst:583] N_GEN 0608 КОМАНДА 16 100 3471  ЗП    ПРОСВ-3(М16)
// [N2] L: +КИТ/Е32П25=072106 +extra 20000
// [diski.be:543] добавить к просвету
// [diski.be:544] сбросить бит (убрать из просвета)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7512210671003471
    emit_word(W_0308, f);
    // --- WORD 0309 @ 074013 ---
// [FROM-LST diski.lst:584] N_GEN 0609 КОМАНДА 10 30 00000  ПБ    (М10)
// [diski.be:545] обновить просвет
// [diski.be:546] возврат по М10
// [diski.be:552] прмд – ВХОД ПО ПРЕРЫВАНИЮ ОТ 29(28) РАЗРЯДА ГРП
// [diski.be:553] (ПРЕРЫВАНИЕ ОТ МД). ГАСИТ ПРЕРЫВАНИЕ И АНАЛИЗИРУЕТ
// [diski.be:554] ПРИЧИНУ.
// [diski.be:555] ИСПОЛЬЗУЕТ: М16 (НОМЕР НАПРАВЛЕНИЯ).
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4300000002200000
    emit_word(W_0309, f);
    // === SECTION: ПРМД ===
    // --- WORD 0310 @ 074014 ---
// [FROM-LST diski.lst:596] N_GEN 0620 КОМАНДА 16 010 0123 ПРМД СЧ Е32(М16)
// [FROM-LST diski.lst:597] N_GEN 0621 КОМАНДА 15 31  0000  ПВ    ТВ67А(М15)
// [N2] R: +ДИСП70/ТВ67А=004417 +extra 00000
// [diski.be:557] взять маску прерывания для напр.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010012367104417
    emit_word(W_0310, f);
    // === SECTION: .ДА5 ===
    // --- WORD 0311 @ 074015 ---
// [FROM-LST diski.lst:603] N_GEN 0625 КОМАНДА 00 110 4016  СЧ    АПРМД7
// [FROM-LST diski.lst:604] N_GEN 0626 КОМАНДА 00 30  0000  ПБ    ДТПРЕ
// [N2] R: +МОТТ/ДТПРЕ=077461 +extra 00000
// [diski.be:558] гасить 29(28) разряд МГРП (ТВ67А)
// [diski.be:560] если К71 – дополнительный тест
// [diski.be:563] загрузить адрес процедуры
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110401603077461
    emit_word(W_0311, f);
    // === SECTION: АПРМД7 ===
    // --- WORD 0312 @ 074016 ---
// [diski.be:564] переход к тесту прерываний (МОТТ)
// [diski.be:565] адрес прмд7
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000074017
    emit_word(W_0312, f);
    // === SECTION: ПРМД7 ===
    // --- WORD 0313 @ 074017 ---
// [FROM-LST diski.lst:607] N_GEN 0629 КОМАНДА 00 010 0000  ПРМД7  СЧ    ШКПРЕ
// [FROM-LST diski.lst:608] N_GEN 0630 КОМАНДА 16 015 0123  ИЛИ   Е32(М16)
// [N2] L: +ДИСП70/ШКПРЕ=003020 +extra 00000
// [diski.be:567] загрузить шкалу программных прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010302070150123
    emit_word(W_0313, f);
    // --- WORD 0314 @ 074020 ---
// [FROM-LST diski.lst:609] N_GEN 0631 КОМАНДА 16 012 0123  НТЖ   Е32(М16)
// [FROM-LST diski.lst:610] N_GEN 0632 КОМАНДА 00 000 0000  ЗП    ШКПРЕ
// [N2] R: +ДИСП70/ШКПРЕ=003020 +extra 00000
// [diski.be:568] установить бит направления
// [diski.be:569] сбросить его (??)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7012012300003020
    emit_word(W_0314, f);
    // --- WORD 0315 @ 074021 ---
// [FROM-LST diski.lst:611] N_GEN 0633 КОМАНДА 16 010 0000  СЧ    ОЖОСВ-3(М16)
// [FROM-LST diski.lst:612] N_GEN 0634 КОМАНДА 00 26 74035  ПО    ПРМД1
// [N2] L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [diski.be:571] проверить очередь ожидания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110214702674035
    emit_word(W_0315, f);
    // --- WORD 0316 @ 074022 ---
// [FROM-LST diski.lst:613] N_GEN 0635 КОМАНДА 00 010 0157  СЧ    Е4
// [FROM-LST diski.lst:614] N_GEN 0636 КОМАНДА 16 033 0020  УВВ   ’20’(М16)
// [diski.be:572] если 0 – прерывание не по запросу
// [diski.be:573] иначе: гашение регистра состояния
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010015770330020
    emit_word(W_0316, f);
    // --- WORD 0317 @ 074023 ---
// [FROM-LST diski.lst:615] N_GEN 0637 КОМАНДА 00 040 0000  УИ
// [FROM-LST diski.lst:616] N_GEN 0638 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:574] выдать команду в КМД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040000000103762
    emit_word(W_0317, f);
    // --- WORD 0318 @ 074024 ---
// [FROM-LST diski.lst:617] N_GEN 0639 КОМАНДА 16 015 0100  ИЛИ   64(М16)
// [FROM-LST diski.lst:618] N_GEN 0640 КОМАНДА 00 30 74042  ПБ    ПД
// [diski.be:576] шкала задержки обмена
// [diski.be:577] установить бит 64? (маска)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7015010003074042
    emit_word(W_0318, f);
    // === SECTION: ПБУ ===
    // --- WORD 0319 @ 074025 ---
// [FROM-LST diski.lst:619] N_GEN 0641 КОМАНДА 00 010 0141  ПБУ    СЧ    Е18
// [FROM-LST diski.lst:620] N_GEN 0642 КОМАНДА 00 30 74030  ПБ    ПРК
// [diski.be:578] переход к обработке
// [diski.be:579] установить бит 18
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010014103074030
    emit_word(W_0319, f);
    // === SECTION: ПРБ1 ===
    // --- WORD 0320 @ 074026 ---
// [FROM-LST diski.lst:621] N_GEN 0643 КОМАНДА 16 110 3400 ПРБ1 СЧ ТИПКОМ-3(М16)
// [FROM-LST diski.lst:622] N_GEN 0644 КОМАНДА 00 011 0000  И     Е24П17
// [N2] R: +КИТ/Е24П17=072107 +extra 10000
// [diski.be:580] переход к формированию флага
// [diski.be:581] тип команды
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110340001112107
    emit_word(W_0320, f);
    // --- WORD 0321 @ 074027 ---
// [FROM-LST diski.lst:623] N_GEN 0645 КОМАНДА 00 27 74025  ПЕ    ПБУ
// [FROM-LST diski.lst:624] N_GEN 0646 КОМАНДА 00 010 0142  СЧ    Е17
// [diski.be:582] проверить биты подвода
// [diski.be:583] если есть – к пбу
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277402500100142
    emit_word(W_0321, f);
    // === SECTION: ПРК ===
    // --- WORD 0322 @ 074030 ---
// [FROM-LST diski.lst:625] N_GEN 0647 КОМАНДА 16 115 3465 ПРК ИЛИ П7600-3(М16)
// [FROM-LST diski.lst:626] N_GEN 0648 КОМАНДА 00 011 0000  И     Е18П1
// [N2] R: +ДИСП70/Е18П1=000506 +extra 10000
// [diski.be:584] иначе установить бит 17
// [diski.be:585] добавить к флагу
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7115346500110506
    emit_word(W_0322, f);
    // --- WORD 0323 @ 074031 ---
// [FROM-LST diski.lst:627] N_GEN 0649 КОМАНДА 16 100 3465  ЗП    П7600-3(М16)
// [FROM-LST diski.lst:628] N_GEN 0650 КОМАНДА 16 25 00004  СЛИА  4(М16)
// [diski.be:586] выделить младшие 18 бит
// [diski.be:587] обновить флаг
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100346572500004
    emit_word(W_0323, f);
    // --- WORD 0324 @ 074032 ---
// [FROM-LST diski.lst:629] N_GEN 0651 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST diski.lst:630] N_GEN 0652 КОМАНДА 16 012 0123  НТЖ   Е32(М16)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [diski.be:588] следующий индекс (М16+4)
// [diski.be:589] все единицы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010016370120123
    emit_word(W_0324, f);
    // --- WORD 0325 @ 074033 ---
// [FROM-LST diski.lst:631] N_GEN 0653 КОМАНДА 00 040 0000  УИ
// [FROM-LST diski.lst:632] N_GEN 0654 КОМАНДА 00 002 0037  РЕГ   ’37’
// [diski.be:590] сбросить бит 32
// [diski.be:591] сброс индекса
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000000020037
    emit_word(W_0325, f);
    // --- WORD 0326 @ 074034 ---
// [FROM-LST diski.lst:633] N_GEN 0655 КОМАНДА 16 010 0123  СЧ    Е32(М16)
// [FROM-LST diski.lst:634] N_GEN 0656 КОМАНДА 15 31  0000  ПВ    ТВ67А(М15)
// [N2] R: +ДИСП70/ТВ67А=004417 +extra 00000
// [diski.be:592] гашение 29(28) разряда ГРП и маски
// [diski.be:593] маска прерывания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010012367104417
    emit_word(W_0326, f);
    // === SECTION: ПРМД1 ===
    // --- WORD 0327 @ 074035 ---
// [FROM-LST diski.lst:636] N_GEN 0658 КОМАНДА 00 010 0000  ПРМД1  СЧ    ШЗПОМД
// [FROM-LST diski.lst:637] N_GEN 0659 КОМАНДА 16 011 0104  И     Е47(М16)
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:594] вызов гашения маски ГРП
// [diski.be:596] загрузить шкалу задержки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010376270110104
    emit_word(W_0327, f);
    // --- WORD 0328 @ 074036 ---
// [FROM-LST diski.lst:638] N_GEN 0660 КОМАНДА 00 27  0000  ПЕ    БМВ
// [FROM-LST diski.lst:639] N_GEN 0661 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:597] проверить бит 47 для напр.
// [diski.be:598] если установлен – выход (уже занято)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0270375000103762
    emit_word(W_0328, f);
    // --- WORD 0329 @ 074037 ---
// [FROM-LST diski.lst:640] N_GEN 0662 КОМАНДА 16 015 0104  ИЛИ   Е47(М16)
// [FROM-LST diski.lst:641] N_GEN 0663 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:600] установить признак: обработать прер.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7015010400003762
    emit_word(W_0329, f);
    // --- WORD 0330 @ 074040 ---
// [FROM-LST diski.lst:642] N_GEN 0664 КОМАНДА 16 012 0104  НТЖ   Е47(М16)
// [FROM-LST diski.lst:643] N_GEN 0665 КОМАНДА 00 27  0000  ПЕ    БМВ
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [diski.be:602] сбросить его (??)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7012010402703750
    emit_word(W_0330, f);
    // --- WORD 0331 @ 074041 ---
// [FROM-LST diski.lst:644] N_GEN 0666 КОМАНДА 15 24 74054  УИА   ПРПО(М15)
// [FROM-LST diski.lst:645] N_GEN 0667 КОМАНДА 00 30 74044  ПБ    ПРМД2
// [diski.be:603] если стало 0 – выход (п.о. МД занята)
// [diski.be:604] адрес прпо -> ИПЗМД+3 (вход после перекл.)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6647405403074044
    emit_word(W_0331, f);
    // === SECTION: ПД ===
    // --- WORD 0332 @ 074042 ---
// [FROM-LST diski.lst:646] N_GEN 0668 КОМАНДА 00 000 0000  ПД     ЗП    ШЗПОМД
// [FROM-LST diski.lst:647] N_GEN 0669 КОМАНДА 16 012 0100  НТЖ   64(М16)
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:605] переход к прмд2
// [diski.be:606] сохранить шкалу задержки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000376270120100
    emit_word(W_0332, f);
    // --- WORD 0333 @ 074043 ---
// [FROM-LST diski.lst:648] N_GEN 0670 КОМАНДА 00 27  0000  ПЕ    БМВ
// [FROM-LST diski.lst:649] N_GEN 0671 КОМАНДА 15 24  0000  УИА   ВХД(М15)
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [N2] R: +ХЛАМ/ВХД=066733 +extra 00000
// [diski.be:607] сбросить бит 64?
// [diski.be:608] если не 0 – выход
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0270375066466733
    emit_word(W_0333, f);
    // === SECTION: ПРМД2 ===
    // --- WORD 0334 @ 074044 ---
// [FROM-LST diski.lst:650] N_GEN 0672 КОМАНДА 00 042 0015  ПРМД2  СЧИ   М15
// [FROM-LST diski.lst:651] N_GEN 0673 КОМАНДА 00 100 3331  ЗП    ИПЗМД+3
// [diski.be:609] адрес ВХД для повторного входа
// [diski.be:610] сохранить адрес
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042001501003331
    emit_word(W_0334, f);
    // --- WORD 0335 @ 074045 ---
// [FROM-LST diski.lst:652] N_GEN 0674 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST diski.lst:653] N_GEN 0675 КОМАНДА 00 100 3336  ЗП    ИПЗМД+8
// [diski.be:611] в 3-е слово ИПЗ МД
// [diski.be:612] сохранить номер напр.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042001601003336
    emit_word(W_0335, f);
    // --- WORD 0336 @ 074046 ---
// [FROM-LST diski.lst:654] N_GEN 0676 КОМАНДА 00 010 0000  СЧ    Е43Е42
// [FROM-LST diski.lst:655] N_GEN 0677 КОМАНДА 00 100 3327  ЗП    ИПЗМД+1
// [N2] L: +ДИСП70/Е43Е42=001412 +extra 00000
// [diski.be:613] в 8-е слово ИПЗ МД
// [diski.be:614] маска 43-42 (приоритет?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010141201003327
    emit_word(W_0336, f);
    // --- WORD 0337 @ 074047 ---
// [FROM-LST diski.lst:656] N_GEN 0678 КОМАНДА 15 24  0000  УИА   БПУ(М15)
// [FROM-LST diski.lst:657] N_GEN 0679 КОМАНДА 00 010 0107  СЧ    Е44
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [diski.be:615] в 1-е слово ИПЗ МД (РК)
// [diski.be:616] адрес возврата = БПУ (полное упрятывание)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6640420100100107
    emit_word(W_0337, f);
    // --- WORD 0338 @ 074050 ---
// [FROM-LST diski.lst:658] N_GEN 0680 КОМАНДА 00 30  0000  ПБ    ВШГ
// [N2] L: +ВИСП/ВШГ=017760 +extra 00000
// [diski.be:617] код 44 (активация дисков)
// [diski.be:618] переход к установке шкалы готовности
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0301776002200000
    emit_word(W_0338, f);
    // === SECTION: Д4А ===
    // --- WORD 0339 @ 074051 ---
// [FROM-LST diski.lst:661] N_GEN 0682 КОМАНДА 00 010 0000  Д4А    СЧ    ШЗПОМД
// [FROM-LST diski.lst:662] N_GEN 0683 КОМАНДА 00 011 0000  И     Е44Е43
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [N2] R: +ДИСП70/Е44Е43=000471 +extra 10000
// [diski.be:620] загрузить шкалу задержки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010376200110471
    emit_word(W_0339, f);
    // --- WORD 0340 @ 074052 ---
// [FROM-LST diski.lst:663] N_GEN 0684 КОМАНДА 00 26  0000  ПО    ДОС
// [FROM-LST diski.lst:666] N_GEN 0685 КОМАНДА 00 023 0000  НЕД   Е15П2
// [N2] L: +ХЛАМ/ДОС=067063 +extra 00000
// [N2] R: +ДИСП70/Е15П2=000170 +extra 30000
// [diski.be:621] проверить биты 44 и 43
// [diski.be:622] если 0 – не было прер. по подв/обмену
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0266706300230170
    emit_word(W_0340, f);
    // --- WORD 0341 @ 074053 ---
// [FROM-LST diski.lst:667] N_GEN 0686 КОМАНДА 00 040 0016  УИ    М16
// [diski.be:623] найти старший бит (номер напр.)
// [diski.be:624] М16 = номер направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040001602200000
    emit_word(W_0341, f);
    // === SECTION: ПРПО ===
    // --- WORD 0342 @ 074054 ---
// [FROM-LST diski.lst:669] N_GEN 0687 КОМАНДА 16 110 3374 ПРПО СЧ СОД-3(М16)
// [FROM-LST diski.lst:670] N_GEN 0688 КОМАНДА 00 036 0120  СДА   64+16
// [diski.be:625] загрузить СОД направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337400360120
    emit_word(W_0342, f);
    // --- WORD 0343 @ 074055 ---
// [FROM-LST diski.lst:671] N_GEN 0689 КОМАНДА 00 011 0000  И     П377
// [FROM-LST diski.lst:672] N_GEN 0690 КОМАНДА 00 27 74063  ПЕ    ПРПО1
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [diski.be:626] выделить поле "подвод" (биты 17-24)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054602774063
    emit_word(W_0343, f);
    // --- WORD 0344 @ 074056 ---
// [FROM-LST diski.lst:673] N_GEN 0691 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:674] N_GEN 0692 КОМАНДА 10 31 75003  ПВ    СЧРС(М10)
// [diski.be:628] если не 0 – было прерывание по оконч. обмена
// [diski.be:629] сброс модификации
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000043175003
    emit_word(W_0344, f);
    // --- WORD 0345 @ 074057 ---
// [FROM-LST diski.lst:675] N_GEN 0693 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [FROM-LST diski.lst:676] N_GEN 0694 КОМАНДА 00 036 0110  СДА   64+8
// [diski.be:630] чтение регистра состояния
// [diski.be:631] СОД направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337400360110
    emit_word(W_0345, f);
    // --- WORD 0346 @ 074060 ---
// [FROM-LST diski.lst:677] N_GEN 0695 КОМАНДА 00 111 3361  И     РС
// [FROM-LST diski.lst:678] N_GEN 0696 КОМАНДА 00 011 0000  И     П377
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [diski.be:632] выделить единицы для модулей
// [diski.be:633] проверить регистр состояния
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0111336100110546
    emit_word(W_0346, f);
    // --- WORD 0347 @ 074061 ---
// [FROM-LST diski.lst:679] N_GEN 0697 КОМАНДА 00 27 74063  ПЕ    ПРПО1
// [FROM-LST diski.lst:680] N_GEN 0698 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [diski.be:635] если есть – к прпо1
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277406371103374
    emit_word(W_0347, f);
    // --- WORD 0348 @ 074062 ---
// [FROM-LST diski.lst:681] N_GEN 0699 КОМАНДА 00 011 0000  И     П377
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [diski.be:636] участв. в подводе
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054602200000
    emit_word(W_0348, f);
    // === SECTION: ПРПО1 ===
    // --- WORD 0349 @ 074063 ---
// [FROM-LST diski.lst:683] N_GEN 0700 КОМАНДА 16 000 0000 ПРПО1 ЗП ЯПРМД-3(М16)
// [FROM-LST diski.lst:684] N_GEN 0701 КОМАНДА 00 30 73600  ПБ    Д5
// [N2] L: +КИТ/ЯПРМД=072146 -literal 00003 +extra 00000
// [diski.be:638] сохранить в шкале прерываний МД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100214303073600
    emit_word(W_0349, f);
    // === SECTION: Д10 ===
    // --- WORD 0350 @ 074064 ---
// [FROM-LST diski.lst:691] N_GEN 0708 КОМАНДА 16 24 00003  Д10    УИА   3(М16)
// [FROM-LST diski.lst:692] N_GEN 0709 КОМАНДА 15 24 77777  УИА   -1(М15)
// [diski.be:639] переход к анализу завершения обмена
// [diski.be:641] Д10 – ЗАПУСК ЦИКЛИЧЕСКОГО ОПРОСА ГОТОВНОСТИ МД
// [diski.be:642] (ОПРГД) ИЛИ ОЖИДАНИЕ ОСВОБОЖДЕНИЯ НАПРАВЛЕНИЯ.
// [diski.be:643] ИСПОЛЬЗУЕТ: М16 (НАПРАВЛЕНИЕ), М15 (СЧЁТЧИК),
// [diski.be:644] М3 (ЛИНИЯ), М10 (КОРРЕКЦИЯ ЛИНИИ).
// [diski.be:646] начальный номер напр. = 3 (первый канал МД)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7240000366477777
    emit_word(W_0350, f);
    // --- WORD 0351 @ 074065 ---
// [FROM-LST diski.lst:693] N_GEN 0710 КОМАНДА 00 110 3370  СЧ    ЗАВ
// [FROM-LST diski.lst:694] N_GEN 0711 КОМАНДА 00 27  0000  ПЕ    НОВ
// [N2] R: +АВМД/НОВ=020315 +extra 00000
// [diski.be:647] счётчик цикла = -1 (два напр.: 3 и 4)
// [diski.be:648] проверить флаг завершения обмена
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110337002720315
    emit_word(W_0351, f);
    // --- WORD 0352 @ 074066 ---
// [FROM-LST diski.lst:695] N_GEN 0712 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// [FROM-LST diski.lst:696] N_GEN 0713 КОМАНДА 00 011 0133  И     Е24
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:649] если не 0 – переход к НОВ (аварийная смена)
// [diski.be:650] загрузить шкалу задержки обмена МД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010376200110133
    emit_word(W_0352, f);
    // --- WORD 0353 @ 074067 ---
// [FROM-LST diski.lst:697] N_GEN 0714 КОМАНДА 00 26  0000  ПО    ДКП
// [N2] L: +МОТТ/ДКП=077447 +extra 00000
// [diski.be:651] проверить бит 24 (работа по ОПРГД?)
// [diski.be:652] к ДКП
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267744702200000
    emit_word(W_0353, f);
    // === SECTION: ДКК ===
    // --- WORD 0354 @ 074070 ---
// [FROM-LST diski.lst:699] N_GEN 0715 КОМАНДА 16 110 3457 ДКК СЧ НОМРМД-3(М16)
// [FROM-LST diski.lst:700] N_GEN 0716 КОМАНДА 16 100 3403  ЗП    ДАЙГОТ-3(М16)
// [diski.be:653] загрузить рабочие устройства напр.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110345771003403
    emit_word(W_0354, f);
    // --- WORD 0355 @ 074071 ---
// [FROM-LST diski.lst:701] N_GEN 0717 КОМАНДА 00 27  0000  ПЕ    ДИП
// [FROM-LST diski.lst:702] N_GEN 0718 КОМАНДА 16 24 00004  УИА   4(М16)
// [N2] L: +МОТТ/ДДИП=077436 +extra 00000
// [diski.be:654] сохранить в шкале готовности
// [diski.be:655] к диспетчеру
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277743672400004
    emit_word(W_0355, f);
    // --- WORD 0356 @ 074072 ---
// [FROM-LST diski.lst:703] N_GEN 0719 КОМАНДА 15 37 74070  ЦИКЛ  ДКК(М15)
// [FROM-LST diski.lst:704] N_GEN 0720 КОМАНДА 00 30  0000  ПБ    ДИП
// [N2] R: +МОТТ/ДДИП=077436 +extra 00000
// [diski.be:656] переключить на направление 4
// [diski.be:657] цикл по обоим напр. (3,4)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6777407003077436
    emit_word(W_0356, f);
    // === SECTION: ДГ2 ===
    // --- WORD 0357 @ 074073 ---
// [FROM-LST diski.lst:706] N_GEN 0722 КОМАНДА 00 010 0000  ДГ2    СЧ    ШЗПОМД
// [FROM-LST diski.lst:707] N_GEN 0723 КОМАНДА 00 015 0113  ИЛИ   Е40
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:658] переход к ДИП (диспетчер прерываний)
// [diski.be:660] загрузить шкалу задержки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010376200150113
    emit_word(W_0357, f);
    // --- WORD 0358 @ 074074 ---
// [FROM-LST diski.lst:708] N_GEN 0724 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// [FROM-LST diski.lst:709] N_GEN 0725 КОМАНДА 00 24 00003  УИА   ’3’
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:661] установить бит 40 (признак запроса)
// [diski.be:662] обновить
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000376202400003
    emit_word(W_0358, f);
    // --- WORD 0359 @ 074075 ---
// [FROM-LST diski.lst:710] N_GEN 0726 КОМАНДА 03 25 00003  СЛИА  3(М3)
// [FROM-LST diski.lst:711] N_GEN 0727 КОМАНДА 00 042 0016  СЧИ   М16
// [diski.be:663] разрешить прерывания
// [diski.be:664] коррекция номера линии
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1650000300420016
    emit_word(W_0359, f);
    // --- WORD 0360 @ 074076 ---
// [FROM-LST diski.lst:712] N_GEN 0728 КОМАНДА 00 011 0160  И     Е3
// [FROM-LST diski.lst:713] N_GEN 0729 КОМАНДА 00 040 0010  УИ    М10
// [diski.be:665] номер напр.
// [diski.be:666] выделить младший бит (чётность?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011016000400010
    emit_word(W_0360, f);
    // --- WORD 0361 @ 074077 ---
// [FROM-LST diski.lst:714] N_GEN 0730 КОМАНДА 10 045 0003  СЛИ   М3(М10)
// [FROM-LST diski.lst:715] N_GEN 0731 КОМАНДА 16 110 3370  СЧ    ЗАНКМД-3(М16)
// [diski.be:667] сохранить в М10
// [diski.be:668] скорректировать линию
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4045000371103370
    emit_word(W_0361, f);
    // --- WORD 0362 @ 074100 ---
// [FROM-LST diski.lst:716] N_GEN 0732 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST diski.lst:717] N_GEN 0733 КОМАНДА 00 26 74104  ПО    ДГ4
// [diski.be:669] проверить занятость канала
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011010302674104
    emit_word(W_0362, f);
    // --- WORD 0363 @ 074101 ---
// [FROM-LST diski.lst:718] N_GEN 0734 КОМАНДА 16 010 0000  СЧ    ОЖОСВ-3(М16)
// [FROM-LST diski.lst:719] N_GEN 0735 КОМАНДА 00 27  0000  ПЕ    ЗАН
// [N2] L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [N2] R: +МОТТ/ЗАН=077444 +extra 00000
// [diski.be:671] если канал открыт – к дг4
// [diski.be:672] иначе проверить ожидание освобождения
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110214702777444
    emit_word(W_0363, f);
    // --- WORD 0364 @ 074102 ---
// [FROM-LST diski.lst:720] N_GEN 0736 КОМАНДА 00 042 0003  СЧИ   М3
// [FROM-LST diski.lst:721] N_GEN 0737 КОМАНДА 00 036 0031  СДА   64-39
// [diski.be:673] если есть – к ЗАН (ожидание)
// [diski.be:674] взять номер линии
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000300360031
    emit_word(W_0364, f);
    // --- WORD 0365 @ 074103 ---
// [FROM-LST diski.lst:722] N_GEN 0738 КОМАНДА 00 015 0000  ИЛИ   П377
// [FROM-LST diski.lst:723] N_GEN 0739 КОМАНДА 00 30 73556  ПБ    ДС
// [N2] L: +ДИСП70/П377=000546 +extra 50000
// [diski.be:675] сдвинуть для поля запроса
// [diski.be:676] добавить маску всех устройств (0-7)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015054603073556
    emit_word(W_0365, f);
    // === SECTION: ДГ4 ===
    // --- WORD 0366 @ 074104 ---
// [FROM-LST diski.lst:724] N_GEN 0740 КОМАНДА 00 042 0003  ДГ4    СЧИ   М3
// [FROM-LST diski.lst:725] N_GEN 0741 КОМАНДА 00 036 0075  СДА   64-3
// [diski.be:677] переход к формированию запроса (дс)
// [diski.be:678] взять номер линии
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000300360075
    emit_word(W_0366, f);
    // === SECTION: .ДА6 ===
    // --- WORD 0367 @ 074105 ---
// [FROM-LST diski.lst:726] N_GEN 0742 КОМАНДА 16 112 3370  НТЖ   ЗАНКМД-3(М16)
// [FROM-LST diski.lst:731] N_GEN 0745 КОМАНДА 00 27  0000  ПЕ    ОПРГД2
// [N2] R: +МОТТ/ОПРГД2=077640 +extra 00000
// [diski.be:679] сформировать бит открытия линии
// [diski.be:680] сравнить с текущей занятостью
// [diski.be:681] если К71 – особая проверка
// [diski.be:682] штатно: если не совпало – ожидание
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7112337002777640
    emit_word(W_0367, f);
    // === SECTION: .НЕТ5 ===
    // --- WORD 0368 @ 074106 ---
// [FROM-LST diski.lst:733] N_GEN 0747 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST diski.lst:734] N_GEN 0748 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:685] К71: проверка удалённого МД
// [diski.be:687] блокировка прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200300103762
    emit_word(W_0368, f);
    // --- WORD 0369 @ 074107 ---
// [FROM-LST diski.lst:735] N_GEN 0749 КОМАНДА 00 111 3527  И     О40
// [FROM-LST diski.lst:736] N_GEN 0750 КОМАНДА 16 015 0104  ИЛИ   Е47(М16)
// [diski.be:689] сбросить бит 40 (очистить запрос)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0111352770150104
    emit_word(W_0369, f);
    // --- WORD 0370 @ 074110 ---
// [FROM-LST diski.lst:737] N_GEN 0751 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// [FROM-LST diski.lst:738] N_GEN 0752 КОМАНДА 00 30 73630  ПБ    ОПРГД
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:690] установить бит прерывания для напр.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000376203073630
    emit_word(W_0370, f);
    // === SECTION: .ДА6А ===
    // --- WORD 0371 @ 074111 ---
// [FROM-LST diski.lst:740] N_GEN 0754 КОМАНДА 00 010 0000  ДИПД   СЧ    ШЗПОМД
// [FROM-LST diski.lst:743] N_GEN 0757 КОМАНДА 00 27 73575  ПЕ    Д33
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [diski.be:692] переход к опросу готовности дисков
// [diski.be:694] диспетчер при пустой шкале задержки
// [diski.be:700] загрузить состояние обмена
// [diski.be:701] проверить биты подвода
// [diski.be:702] если есть подвод – ожидание
// [diski.be:703] загрузить шкалу готовности
// [diski.be:704] проверить устройства конкретной линии
// [diski.be:705] если есть готовые – к ДГ2
// [diski.be:706] блокировка прерываний
// [diski.be:708] сбросить 40-й разряд
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010376202773575
    emit_word(W_0371, f);
    // === SECTION: ДК ===
    // --- WORD 0372 @ 074112 ---
// [FROM-LST diski.lst:746] N_GEN 0760 КОМАНДА 00 010 0000  ДК     СЧ    ИВ25
// [FROM-LST diski.lst:747] N_GEN 0761 КОМАНДА 00 100 3333  ЗП    ИПЗМД+5
// [N2] L: +ДИСП70/ИВ25=003267 +extra 00000
// [diski.be:711] если ШЗПОМД не 0 – вернуться к Д33
// [diski.be:722] или ожидания освобождения
// [diski.be:723] если что-то активно – к ппи
// [diski.be:725] установить бит задержки для напр.
// [diski.be:727] переход к освобождению ресурсов
// [diski.be:728] проверить ожидания освобождения устр.
// [diski.be:729] если есть – к пп
// [diski.be:730] переключить на напр. 4
// [diski.be:731] цикл по напр. (3,4)
// [diski.be:733] загрузить конфигурацию прерывания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010326701003333
    emit_word(W_0372, f);
    // --- WORD 0373 @ 074113 ---
// [FROM-LST diski.lst:748] N_GEN 0762 КОМАНДА 00 110 3451  СЧ    БЛОЗ
// [FROM-LST diski.lst:749] N_GEN 0763 КОМАНДА 00 27  0000  ПЕ    ВИСП16
// [N2] R: +ДИСП70/ВИСП16=004503 +extra 00000
// [diski.be:734] сохранить в ИПЗ МД (поле М27)
// [diski.be:735] проверить блокировку ошибок
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110345102704503
    emit_word(W_0373, f);
    // --- WORD 0374 @ 074114 ---
// [FROM-LST diski.lst:750] N_GEN 0764 КОМАНДА 00 010 0107  СЧ    Е44
// [FROM-LST diski.lst:751] N_GEN 0765 КОМАНДА 15 31  0000  ПВ    ИЗШГ(М15)
// [N2] R: +ВИСП/ИЗШГ=017771 +extra 00000
// [diski.be:736] если есть – к восстановлению
// [diski.be:737] код 44 (диски)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010010767117771
    emit_word(W_0374, f);
    // --- WORD 0375 @ 074115 ---
// [FROM-LST diski.lst:752] N_GEN 0766 КОМАНДА 00 010 0000  СЧ    ШКОБМ
// [FROM-LST diski.lst:753] N_GEN 0767 КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
// [N2] L: +ДИСП70/ШКОБМ=002651 +extra 00000
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [diski.be:738] исключить из системной шкалы готовности
// [diski.be:739] взять шкалу обмена
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010265167117760
    emit_word(W_0375, f);
    // --- WORD 0376 @ 074116 ---
// [FROM-LST diski.lst:754] N_GEN 0768 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:755] N_GEN 0769 КОМАНДА 00 000 0000  ЗП    ШКОБМ
// [N2] R: +ДИСП70/ШКОБМ=002651 +extra 00000
// [diski.be:740] установить в системную шкалу
// [diski.be:741] очистить
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010000000002651
    emit_word(W_0376, f);
    // --- WORD 0377 @ 074117 ---
// [FROM-LST diski.lst:756] N_GEN 0770 КОМАНДА 00 30  0000  ПБ    БВЗ
// [N2] L: +ДИСП70/БВЗ=004217 +extra 00000
// [diski.be:742] сбросить шкалу обмена
// [diski.be:743] переход к выбору задачи (БВЗ)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0300421702200000
    emit_word(W_0377, f);
    // === SECTION: ОСВКМД ===
    // --- WORD 0378 @ 074120 ---
// [FROM-LST diski.lst:759] N_GEN 0772 КОМАНДА 00 24 02003  ОСВКМД УИА   ’2003’
// [FROM-LST diski.lst:760] N_GEN 0773 КОМАНДА 16 115 3417  ИЛИ   ОСУ-3(М16)
// [diski.be:745] блокировка прерываний
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200371153417
    emit_word(W_0378, f);
    // --- WORD 0379 @ 074121 ---
// [FROM-LST diski.lst:761] N_GEN 0774 КОМАНДА 16 100 3417  ЗП    ОСУ-3(М16)
// [FROM-LST diski.lst:762] N_GEN 0775 КОМАНДА 16 110 3467  СЧ    НЗ-3(М16)
// [diski.be:746] установить бит ожидания освоб. устр.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100341771103467
    emit_word(W_0379, f);
    // === SECTION: .ДА7 ===
    // --- WORD 0380 @ 074122 ---
// [FROM-LST diski.lst:763] N_GEN 0776 КОМАНДА 00 27  0000  ПЕ    ОСВУ
// [FROM-LST diski.lst:766] N_GEN 0779 КОМАНДА 16 010 0100  СЧ    64(М16)
// [N2] L: +ХЛАМ/ОСВУ=066722 +extra 00000
// [diski.be:748] проверить наличие заказов
// [diski.be:749] если есть – к ОСВУ (ХЛАМ)
// [diski.be:751] штатно – бит 48 для напр.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0276672270100100
    emit_word(W_0380, f);
    // === SECTION: .НЕТ6 ===
    // --- WORD 0381 @ 074123 ---
// [FROM-LST diski.lst:768] N_GEN 0781 КОМАНДА 16 015 0104  ИЛИ   Е47(М16)
// [FROM-LST diski.lst:769] N_GEN 0782 КОМАНДА 00 015 0113  ИЛИ   Е40
// [diski.be:754] К71 – альтернативный бит
// [diski.be:756] установить бит 47
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7015010400150113
    emit_word(W_0381, f);
    // --- WORD 0382 @ 074124 ---
// [FROM-LST diski.lst:770] N_GEN 0783 КОМАНДА 00 011 0000  И     ШЗПОМД
// [FROM-LST diski.lst:771] N_GEN 0784 КОМАНДА 00 27 74174  ПЕ    ОСВ1
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 10000
// [diski.be:757] и бит 40
// [diski.be:758] проверить шкалу задержки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011376202774174
    emit_word(W_0382, f);
    // === SECTION: ТМДОБ7 ===
    // --- WORD 0383 @ 074125 ---
// [FROM-LST diski.lst:774] N_GEN 0787 КОМАНДА 00 110 4126  ТМДОБ7 СЧ    АОСВКМ
// [FROM-LST diski.lst:775] N_GEN 0788 КОМАНДА 00 30  0000  ПБ    ДТОБЩ
// [N2] R: +МОТТ/ДТОБЩ=077471 +extra 00000
// [diski.be:759] если уже установлены – нельзя освободить
// [diski.be:763] загрузить адрес теста
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110412603077471
    emit_word(W_0383, f);
    // === SECTION: АОСВКМ ===
    // --- WORD 0384 @ 074126 ---
// [diski.be:764] переход к тесту (МОТТ->КОНФУС.ТОБЩ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000074127
    emit_word(W_0384, f);
    // === SECTION: ОСВКМ1 ===
    // --- WORD 0385 @ 074127 ---
// [FROM-LST diski.lst:779] N_GEN 0792 КОМАНДА 16 110 3467 ОСВКМ1 СЧ НЗ-3(М16)
// [FROM-LST diski.lst:780] N_GEN 0793 КОМАНДА 00 24 02003  УИА   ’2003’
// [diski.be:768] проверить заказы
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110346702402003
    emit_word(W_0385, f);
    // --- WORD 0386 @ 074130 ---
// [FROM-LST diski.lst:781] N_GEN 0794 КОМАНДА 00 27 74132  ПЕ    ОСВМД
// [FROM-LST diski.lst:782] N_GEN 0795 КОМАНДА 16 110 3413  СЧ    ШЗМД-3(М16)
// [diski.be:770] если есть – к ОСВМД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277413271103413
    emit_word(W_0386, f);
    // === SECTION: .ДА9 ===
    // --- WORD 0387 @ 074131 ---
// [FROM-LST diski.lst:783] N_GEN 0796 КОМАНДА 16 115 3411  ИЛИ   ЕNQМДС-3(М16)
// [FROM-LST diski.lst:786] N_GEN 0799 КОМАНДА 00 27  0000  ПЕ    ОСВЛ
// [N2] R: +МОТТ/ОСВЛ=077632 +extra 00000
// [diski.be:771] шкала захватов МД
// [diski.be:772] добавить счётчики ENQ
// [diski.be:774] штатно – проверка маски захвата
// [diski.be:775] если не 0 – КМД осв. нельзя
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7115341102777632
    emit_word(W_0387, f);
    // === SECTION: ОСВМД ===
    // --- WORD 0388 @ 074132 ---
// [FROM-LST diski.lst:788] N_GEN 0801 КОМАНДА 16 110 3374 ОСВМД СЧ СОД-3(М16)
// [FROM-LST diski.lst:789] N_GEN 0802 КОМАНДА 00 27 74174  ПЕ    ОСВ1
// [diski.be:778] К71 – специальная обработка
// [diski.be:780] состояние обмена
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337402774174
    emit_word(W_0388, f);
    // --- WORD 0389 @ 074133 ---
// [FROM-LST diski.lst:790] N_GEN 0803 КОМАНДА 16 110 3370  СЧ    ЗАНКМД-3(М16)
// [FROM-LST diski.lst:791] N_GEN 0804 КОМАНДА 16 100 3530  ЗП    ПРСКМД-3(М16)
// [diski.be:781] если обмен не завершён – нельзя
// [diski.be:782] загрузить занятость канала
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337071003530
    emit_word(W_0389, f);
    // --- WORD 0390 @ 074134 ---
// [FROM-LST diski.lst:792] N_GEN 0805 КОМАНДА 16 110 3467  СЧ    НЗ-3(М16)
// [FROM-LST diski.lst:793] N_GEN 0806 КОМАНДА 00 26  0000  ПО    ОС1
// [N2] R: +ХЛАМ/ОС1=067134 +extra 00000
// [diski.be:783] сохранить для восстановления
// [diski.be:784] проверить заказы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110346702667134
    emit_word(W_0390, f);
    // --- WORD 0391 @ 074135 ---
// [FROM-LST diski.lst:796] N_GEN 0807 КОМАНДА 16 110 3504  СЧ    РАЗЛ(М16)
// [FROM-LST diski.lst:797] N_GEN 0808 КОМАНДА 00 27 74175  ПЕ    ОСВРУ
// [diski.be:785] если нет – к ос1 (ХЛАМ)
// [diski.be:786] флаг "различный"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110350402774175
    emit_word(W_0391, f);
    // --- WORD 0392 @ 074136 ---
// [FROM-LST diski.lst:798] N_GEN 0809 КОМАНДА 11 24  0000  УИА   ОСЕ(М11)
// [N2] L: +ХЛАМ/ОСЕ=067170 +extra 00000
// [diski.be:787] если установлен – освоб. с возвратом
// [diski.be:788] адрес возврата для освобождения
// [diski.be:790] ос4 – ОСВОБОЖДЕНИЕ НАПРАВЛЕНИЯ МД
// [diski.be:791] (ПРОДОЛЖЕНИЕ ПРОЦЕДУРЫ ОСВКМД).
// [diski.be:792] ИСПОЛЬЗУЕТ: М16 (НАПР.), М3 (ЛИНИЯ), М17,
// [diski.be:793] М11 (АДРЕС ВОЗВРАТА), М5, М15, М14.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4646717002200000
    emit_word(W_0392, f);
    // === SECTION: ОС4 ===
    // --- WORD 0393 @ 074137 ---
// [FROM-LST diski.lst:806] N_GEN 0816 КОМАНДА 00 042 0003  ОС4    СЧИ   М3
// [FROM-LST diski.lst:807] N_GEN 0817 КОМАНДА 00 011 0000  И     П3
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [diski.be:795] взять номер линии
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0042000300110513
    emit_word(W_0393, f);
    // --- WORD 0394 @ 074140 ---
// [FROM-LST diski.lst:808] N_GEN 0818 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST diski.lst:809] N_GEN 0819 КОМАНДА 00 30  0000  ПБ    ОСЖ
// [N2] R: +ХЛАМ/ОСЖ=067122 +extra 00000
// [diski.be:796] выделить младшие 3 бита (0-7)
// [diski.be:797] М17 = номер линии
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040001703067122
    emit_word(W_0394, f);
    // === SECTION: ОС4А ===
    // --- WORD 0395 @ 074141 ---
// [FROM-LST diski.lst:810] N_GEN 0820 КОМАНДА 00 110 3361  ОС4А   СЧ    РС
// [FROM-LST diski.lst:811] N_GEN 0821 КОМАНДА 00 24 00003  УИА   ’3’
// [diski.be:798] переход к осж (обработка освобождения)
// [diski.be:799] загрузить регистр состояния
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336102400003
    emit_word(W_0395, f);
    // --- WORD 0396 @ 074142 ---
// [FROM-LST diski.lst:812] N_GEN 0822 КОМАНДА 00 26 74165  ПО    ДИСВХ3
// [FROM-LST diski.lst:813] N_GEN 0823 КОМАНДА 11 044 0014  УИИ   М14(М11)
// [diski.be:800] разрешить прерывания
// [diski.be:801] если рс = 0 – переход к дисвх3
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267416544440014
    emit_word(W_0396, f);
    // --- WORD 0397 @ 074143 ---
// [FROM-LST diski.lst:814] N_GEN 0824 КОМАНДА 00 023 0000  НЕД   Е15П1
// [FROM-LST diski.lst:815] N_GEN 0825 КОМАНДА 00 040 0015  УИ    М15
// [N2] L: +ДИСП70/Е15П1=000166 +extra 30000
// [diski.be:802] сохранить адрес возврата (М11) в М14
// [diski.be:803] найти старший бит в рс (номер устройства)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0023016600400015
    emit_word(W_0397, f);
    // --- WORD 0398 @ 074144 ---
// [FROM-LST diski.lst:816] N_GEN 0826 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST diski.lst:817] N_GEN 0827 КОМАНДА 00 011 0162  И     Е1
// [diski.be:804] М15 = номер устройства
// [diski.be:805] сдвиг вправо для выделения кода ошибки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036010200110162
    emit_word(W_0398, f);
    // --- WORD 0399 @ 074145 ---
// [FROM-LST diski.lst:818] N_GEN 0828 КОМАНДА 00 040 0011  УИ    М11
// [FROM-LST diski.lst:819] N_GEN 0829 КОМАНДА 11 25 00020  СЛИА  16(М11)
// [diski.be:806] проверить младший бит
// [diski.be:807] сохранить в М11
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040001146500020
    emit_word(W_0399, f);
    // --- WORD 0400 @ 074146 ---
// [FROM-LST diski.lst:820] N_GEN 0830 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST diski.lst:821] N_GEN 0831 КОМАНДА 00 011 0160  И     Е3
// [diski.be:808] добавить смещение 16 (тип ошибки?)
// [diski.be:809] взять номер направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042001600110160
    emit_word(W_0400, f);
    // --- WORD 0401 @ 074147 ---
// [FROM-LST diski.lst:822] N_GEN 0832 КОМАНДА 00 036 0075  СДА   64-3
// [FROM-LST diski.lst:823] N_GEN 0833 КОМАНДА 00 040 0005  УИ    М5
// [diski.be:810] проверить чётность (бит 1)
// [diski.be:811] сдвинуть для формирования индекса
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036007500400005
    emit_word(W_0401, f);
    // --- WORD 0402 @ 074150 ---
// [FROM-LST diski.lst:824] N_GEN 0834 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST diski.lst:825] N_GEN 0835 КОМАНДА 15 010 0000  СЧ    КРЗБТР+1(М15)
// [N2] R: +КИТ/КРЗБТР=072145 +literal 00001 +extra 00000
// [diski.be:812] М5 = индекс
// [diski.be:813] модификация по индексу
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 2620000065102146
    emit_word(W_0402, f);
    // --- WORD 0403 @ 074151 ---
// [FROM-LST diski.lst:826] N_GEN 0836 КОМАНДА 00 27 74164  ПЕ    ОСВМ1
// [FROM-LST diski.lst:827] N_GEN 0837 КОМАНДА 05 31  0000  ПВ    ЗСС(М5)
// [N2] R: +ХЛАМ/ЗСС=066761 +extra 00000
// [diski.be:814] проверить разрешён ли тест для устр.
// [diski.be:815] если да – пропустить
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277416427166761
    emit_word(W_0403, f);
    // --- WORD 0404 @ 074152 ---
// [FROM-LST diski.lst:828] N_GEN 0838 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST diski.lst:829] N_GEN 0839 КОМАНДА 00 011 0000  И     П3
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [diski.be:816] вызов зсс (сброс счётчиков)
// [diski.be:817] взять номер устройства
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0042001500110513
    emit_word(W_0404, f);
    // --- WORD 0405 @ 074153 ---
// [FROM-LST diski.lst:830] N_GEN 0840 КОМАНДА 00 040 0005  УИ    М5
// [FROM-LST diski.lst:831] N_GEN 0841 КОМАНДА 00 010 0000  СЧ    П7
// [N2] R: +ДИСП70/П7=001163 +extra 00000
// [diski.be:818] выделить младшие 3 бита
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040000500101163
    emit_word(W_0405, f);
    // --- WORD 0406 @ 074154 ---
// [FROM-LST diski.lst:832] N_GEN 0842 КОМАНДА 05 126 3476  СД    НУ20+5(М5)
// [FROM-LST diski.lst:833] N_GEN 0843 КОМАНДА 00 100 3363  ЗП    ИНФСД
// [diski.be:820] маска 7
// [diski.be:821] сдвиг для формирования маски
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2526347601003363
    emit_word(W_0406, f);
    // --- WORD 0407 @ 074155 ---
// [FROM-LST diski.lst:834] N_GEN 0844 КОМАНДА 00 010 0000  СЧ    ГОД
// [FROM-LST diski.lst:835] N_GEN 0845 КОМАНДА 00 011 0000  И     П7
// [N2] L: +ДИСП70/ГОД=000221 +extra 00000
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [diski.be:822] сохранить в информационном слове диска
// [diski.be:823] номер ЭВМ (ГОД)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010022100111163
    emit_word(W_0407, f);
    // --- WORD 0408 @ 074156 ---
// [FROM-LST diski.lst:836] N_GEN 0846 КОМАНДА 05 126 3476  СД    НУ20+5(М5)
// [FROM-LST diski.lst:837] N_GEN 0847 КОМАНДА 00 112 3426  НТЖ   РЯД2
// [diski.be:824] выделить номер ЭВМ
// [diski.be:825] сдвинуть аналогично
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2526347601123426
    emit_word(W_0408, f);
    // --- WORD 0409 @ 074157 ---
// [FROM-LST diski.lst:838] N_GEN 0848 КОМАНДА 00 100 3426  ЗП    РЯД2
// [FROM-LST diski.lst:839] N_GEN 0849 КОМАНДА 00 111 3363  И     ИНФСД
// [diski.be:826] сбросить биты в РЯД2
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100342601113363
    emit_word(W_0409, f);
    // --- WORD 0410 @ 074160 ---
// [FROM-LST diski.lst:840] N_GEN 0850 КОМАНДА 00 27 74162  ПЕ    НЕТА
// [FROM-LST diski.lst:841] N_GEN 0851 КОМАНДА 11 25 77776  СЛИА  -2(М11)
// [diski.be:828] проверить пересечение с ИНФСД
// [diski.be:829] если есть – не та машина
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277416246577776
    emit_word(W_0410, f);
    // --- WORD 0411 @ 074161 ---
// [FROM-LST diski.lst:842] N_GEN 0852 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:843] N_GEN 0853 КОМАНДА 05 31  0000  ПВ    ЧР2(М5)
// [N2] R: +ХЛАМ/ЧР2=067002 +extra 00000
// [diski.be:830] иначе коррекция смещения
// [diski.be:831] сброс модификации
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000027167002
    emit_word(W_0411, f);
    // === SECTION: НЕТА ===
    // --- WORD 0412 @ 074162 ---
// [FROM-LST diski.lst:844] N_GEN 0854 КОМАНДА 00 24 02003  НЕТА   УИА   ’2003’
// [FROM-LST diski.lst:845] N_GEN 0855 КОМАНДА 16 110 3417  СЧ    ОСУ-3(М16)
// [diski.be:832] вызов чр2 (чтение регистра?)
// [diski.be:833] блокировка прерываний
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200371103417
    emit_word(W_0412, f);
    // --- WORD 0413 @ 074163 ---
// [FROM-LST diski.lst:846] N_GEN 0856 КОМАНДА 15 012 0103  НТЖ   Е48(М15)
// [FROM-LST diski.lst:847] N_GEN 0857 КОМАНДА 16 100 3417  ЗП    ОСУ-3(М16)
// [diski.be:834] сбросить бит в ОСУ для устр. М15
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6412010371003417
    emit_word(W_0413, f);
    // === SECTION: ОСВМ1 ===
    // --- WORD 0414 @ 074164 ---
// [FROM-LST diski.lst:848] N_GEN 0858 КОМАНДА 14 044 0011 ОСВМ1 УИИ М11(М14)
// [FROM-LST diski.lst:849] N_GEN 0859 КОМАНДА 00 30  0000  ПБ    ОСВМ
// [N2] R: +ХЛАМ/ОСВМ=067125 +extra 00000
// [diski.be:837] восстановить адрес возврата из М14
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6044001103067125
    emit_word(W_0414, f);
    // === SECTION: ДИСВХ3 ===
    // --- WORD 0415 @ 074165 ---
// [FROM-LST diski.lst:856] N_GEN 0866 КОМАНДА 00 010 0000  ДИСВХ3 СЧ    ШКЗАКС
// [FROM-LST diski.lst:857] N_GEN 0867 КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
// [N2] L: +ДИСП70/ШКЗАКС=000475 +extra 00000
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [diski.be:838] переход к освм (ХЛАМ)
// [diski.be:840] дисвх3 – ВОССТАНОВЛЕНИЕ СИСТЕМНЫХ ШКАЛ ПОСЛЕ
// [diski.be:841] ОСВОБОЖДЕНИЯ УСТРОЙСТВ И ВЫДАЧА СИГНАЛА
// [diski.be:842] ПРЕРЫВАНИЯ ВСЕМ ЭВМ КОМПЛЕКСА.
// [diski.be:843] ИСПОЛЬЗУЕТ: М15, М16 (НАПР.), М11 (ВОЗВРАТ).
// [diski.be:845] загрузить шкалу заказов системных
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010047567117760
    emit_word(W_0415, f);
    // --- WORD 0416 @ 074166 ---
// [FROM-LST diski.lst:858] N_GEN 0868 КОМАНДА 00 010 0000  СЧ    ШКЗАКЗ
// [FROM-LST diski.lst:861] N_GEN 0869 КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
// [N2] L: +ДИСП70/ШКЗАКЗ=000443 +extra 00000
// [N2] R: +ВИСП/ВШГП=017762 +extra 00000
// [diski.be:846] установить бит в системной шкале готовности
// [diski.be:847] загрузить шкалу заказов задач
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010044367117762
    emit_word(W_0416, f);
    // --- WORD 0417 @ 074167 ---
// [FROM-LST diski.lst:862] N_GEN 0870 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:863] N_GEN 0871 КОМАНДА 00 000 0000  ЗП    ШКЗАКС
// [N2] R: +ДИСП70/ШКЗАКС=000475 +extra 00000
// [diski.be:848] установить бит в польз. шкале готовности
// [diski.be:849] очистить сумматор
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010000000000475
    emit_word(W_0417, f);
    // --- WORD 0418 @ 074170 ---
// [FROM-LST diski.lst:864] N_GEN 0872 КОМАНДА 00 000 0000  ЗП    ШКЗАКЗ
// [FROM-LST diski.lst:865] N_GEN 0873 КОМАНДА 15 24 10200  УИА   ’10200’(М15)
// [N2] L: +ДИСП70/ШКЗАКЗ=000443 +extra 00000
// [diski.be:850] обнулить шкалу заказов системных
// [diski.be:851] обнулить шкалу заказов пользовательских
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000044366410200
    emit_word(W_0418, f);
    // --- WORD 0419 @ 074171 ---
// [FROM-LST diski.lst:866] N_GEN 0874 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST diski.lst:867] N_GEN 0875 КОМАНДА 16 033 0020  УВВ   ’20’(М16)
// [diski.be:852] код "прерывание всем ЭВМ комплекса"
// [diski.be:853] что освободили устройства)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042001570330020
    emit_word(W_0419, f);
    // --- WORD 0420 @ 074172 ---
// [FROM-LST diski.lst:868] N_GEN 0876 КОМАНДА 00 040 0000  УИ
// [FROM-LST diski.lst:869] N_GEN 0877 КОМАНДА 16 010 0156  СЧ    Е5(М16)
// [diski.be:854] выдать стр. 661-663 (команда в КМД)
// [diski.be:855] сброс индекса
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000070100156
    emit_word(W_0420, f);
    // --- WORD 0421 @ 074173 ---
// [FROM-LST diski.lst:870] N_GEN 0878 КОМАНДА 11 044 0015  УИИ   М15(М11)
// [FROM-LST diski.lst:871] N_GEN 0879 КОМАНДА 00 30  0000  ПБ    УСТПРП
// [N2] R: +ДИСП70/УСТПРП=004377 +extra 00000
// [diski.be:856] взять бит 5 направления
// [diski.be:857] восстановить адрес возврата
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4444001503004377
    emit_word(W_0421, f);
    // === SECTION: ОСВ1 ===
    // --- WORD 0422 @ 074174 ---
// [FROM-LST diski.lst:873] N_GEN 0881 КОМАНДА 00 010 0000  ОСВ1   СЧ
// [FROM-LST diski.lst:874] N_GEN 0882 КОМАНДА 06 30 00000  ПБ    (М6)
// [diski.be:858] переход к установке маски ПРП
// [diski.be:860] очистить сумматор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000033000000
    emit_word(W_0422, f);
    // === SECTION: ОСВРУ ===
    // --- WORD 0423 @ 074175 ---
// [FROM-LST diski.lst:881] N_GEN 0889 КОМАНДА 05 24 00001  ОСВРУ  УИА   1(М5)
// [FROM-LST diski.lst:882] N_GEN 0890 КОМАНДА 00 30  0000  ПБ    ВЫЗА
// [N2] R: +ХЛАМ/ВЫЗА=067127 +extra 00000
// [diski.be:861] возврат по адресу в М6
// [diski.be:864] освру – ОСВОБОЖДЕНИЕ С ВОЗВРАТОМ РЕСУРСА
// [diski.be:865] (ПРИ УСТАНОВЛЕННОМ ФЛАГЕ "РАЗЛИЧНЫЙ").
// [diski.be:866] ИСПОЛЬЗУЕТ: М5, М16, М11.
// [diski.be:868] М5 = 1 (признак освоб. с возвратом)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 2640000103067127
    emit_word(W_0423, f);
    // === SECTION: ПОДОБМ ===
    // --- WORD 0424 @ 074176 ---
// [FROM-LST diski.lst:896] N_GEN 0904 КОМАНДА 16 110 3374 ПОДОБМ СЧ СОД-3(М16)
// [FROM-LST diski.lst:897] N_GEN 0905 КОМАНДА 00 24 00003  УИА   ’3’
// [diski.be:869] переход к выза (процедура выдачи заказа)
// [diski.be:870] **** БЛОК ВЫДАЧИ ЗАКАЗА В КМД *****
// [diski.be:872] ПОДОБМ – ПОДГОТОВКА И ВЫДАЧА ЗАКАЗА В КАНАЛ МД.
// [diski.be:873] ВХОД:  М16 – НОМЕР НАПРАВЛЕНИЯ (3 ИЛИ 4),
// [diski.be:874] М14 – НОМЕР ЗАКАЗА В ОЧЕРЕДЯХ (ОЧКУСД/ОЧЛИСД),
// [diski.be:875] М1  – КОД УСТРОЙСТВА (НАПР+ЛИНИЯ+УСТР-ВО),
// [diski.be:876] М15 – ИНВЕРСНЫЙ НОМЕР УСТРОЙСТВА,
// [diski.be:877] М4  – НОМЕР УСТРОЙСТВА (ПРЯМОЙ, 0-7),
// [diski.be:878] М3  – НОМЕР ЛИНИИ (0-7),
// [diski.be:879] М11 – АДРЕС ВОЗВРАТА.
// [diski.be:880] ВЫХОД: ПРИ УСПЕХЕ – АППАРАТНЫЙ СТАРТ ОБМЕНА ЧЕРЕЗ КМД,
// [diski.be:881] ИНАЧЕ ВОЗВРАТ ПО М11 (УСТРОЙСТВО ЗАНЯТО).
// [diski.be:882] ИСПОЛЬЗУЕТ: М2, М5, М7, М10, М12, М13.
// [diski.be:883] загрузить состояние обмена напр.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337402400003
    emit_word(W_0424, f);
    // --- WORD 0425 @ 074177 ---
// [FROM-LST diski.lst:898] N_GEN 0906 КОМАНДА 00 011 0000  И     П377
// [FROM-LST diski.lst:899] N_GEN 0907 КОМАНДА 11 27 00000  ПЕ    (М11)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [diski.be:884] разрешить прерывания
// [diski.be:885] проверить поле "подвод" (биты 1-8)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054646700000
    emit_word(W_0425, f);
    // --- WORD 0426 @ 074200 ---
// [FROM-LST diski.lst:900] N_GEN 0908 КОМАНДА 16 110 3461  СЧ    БУДАВ-3(М16)
// [FROM-LST diski.lst:901] N_GEN 0909 КОМАНДА 15 011 0153  И     Е8(М15)
// [diski.be:886] возврат
// [diski.be:887] загрузить таймер/флаг задержки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110346164110153
    emit_word(W_0426, f);
    // --- WORD 0427 @ 074201 ---
// [FROM-LST diski.lst:902] N_GEN 0910 КОМАНДА 11 27 00000  ПЕ    (М11)
// [FROM-LST diski.lst:903] N_GEN 0911 КОМАНДА 02 31 73613  ПВ    ОПРЗАК(М2)
// [diski.be:888] проверить бит устройства (М15)
// [diski.be:889] устройство занято – возврат
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4670000013173613
    emit_word(W_0427, f);
    // === SECTION: А74202 ===
    // --- WORD 0428 @ 074202 ---
// [FROM-LST diski.lst:904] N_GEN 0912 КОМАНДА 00 010 0000  А74202 СЧ    СИСТ
// [FROM-LST diski.lst:905] N_GEN 0913 КОМАНДА 14 015 0102  ИЛИ   Е48-1(М14)
// [N2] L: +КИТ/СИСТ=072266 +extra 00000
// [diski.be:890] поиск готового заказа (->М14)
// [diski.be:891] загрузить шкалу системных заказов
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110226660150102
    emit_word(W_0428, f);
    // --- WORD 0429 @ 074203 ---
// [FROM-LST diski.lst:906] N_GEN 0914 КОМАНДА 00 000 0000  ЗП    СИСТ
// [FROM-LST diski.lst:907] N_GEN 0915 КОМАНДА 16 010 0000  СЧ    МД29М-3(М16)
// [N2] L: +КИТ/СИСТ=072266 +extra 00000
// [N2] R: +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
// [diski.be:892] установить бит текущего заказа
// [diski.be:893] заказ помечен как системный
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0100226670103055
    emit_word(W_0429, f);
    // --- WORD 0430 @ 074204 ---
// [FROM-LST diski.lst:908] N_GEN 0916 КОМАНДА 04 011 0123  И     Е32(М4)
// [FROM-LST diski.lst:909] N_GEN 0917 КОМАНДА 05 24 00000  УИА   (М5)
// [diski.be:894] проверить: 29-МБ диск?
// [diski.be:895] бит устройства (М4 – номер МД)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2011012326400000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 074205 ---
// [FROM-LST diski.lst:910] N_GEN 0918 КОМАНДА 00 26 74206  ПО    ПОДВ
// [FROM-LST diski.lst:911] N_GEN 0919 КОМАНДА 05 24 00001  УИА   1(М5)
// [diski.be:896] М5 = 0 (обычный диск)
// [diski.be:897] к подв
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267420626400001
    emit_word(W_0431, f);
    // === SECTION: ПОДВ ===
    // --- WORD 0432 @ 074206 ---
// [FROM-LST diski.lst:912] N_GEN 0920 КОМАНДА 14 010 0000 ПОДВ СЧ ОЧКУСД-1(М14)
// [FROM-LST diski.lst:913] N_GEN 0921 КОМАНДА 00 011 0154  И     Е7
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:898] М5 = 1 (29 МБ диск)
// [diski.be:899] загрузить управляющее слово заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303000110154
    emit_word(W_0432, f);
    // --- WORD 0433 @ 074207 ---
// [FROM-LST diski.lst:914] N_GEN 0922 КОМАНДА 00 26 74222  ПО    ПОДВОД
// [FROM-LST diski.lst:916] N_GEN 0924 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:900] проверить бит 7 (тестовый режим)
// [diski.be:901] к подвод
// [diski.be:902] ОБРАБОТКА ТЕСТОВОГО РЕЖИМА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267422260103030
    emit_word(W_0433, f);
    // --- WORD 0434 @ 074210 ---
// [FROM-LST diski.lst:917] N_GEN 0925 КОМАНДА 00 036 0152  СДА   64+42
// [FROM-LST diski.lst:918] N_GEN 0926 КОМАНДА 00 040 0010  УИ    М10
// [diski.be:903] загрузить КУС заказа
// [diski.be:904] выделить номер задачи (старшие 6 бит)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036015200400010
    emit_word(W_0434, f);
    // --- WORD 0435 @ 074211 ---
// [FROM-LST diski.lst:919] N_GEN 0927 КОМАНДА 10 23  0000  МОД   НЗАД(М10)
// [FROM-LST diski.lst:920] N_GEN 0928 КОМАНДА 00 010 0103  СЧ    Е48
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [diski.be:905] М10 = номер задачи
// [diski.be:906] загрузить слово из ИПЗ задачи
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4230222200100103
    emit_word(W_0435, f);
    // --- WORD 0436 @ 074212 ---
// [FROM-LST diski.lst:921] N_GEN 0929 КОМАНДА 00 036 0053  СДА   64-21
// [FROM-LST diski.lst:922] N_GEN 0930 КОМАНДА 00 021 0000  РЗБ   КРЗБТР
// [N2] R: +КИТ/КРЗБТР=072145 +extra 10000
// [diski.be:907] 48-й разряд (признак задачи)
// [diski.be:908] сдвинуть в поле тестовых битов
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036005301212145
    emit_word(W_0436, f);
    // --- WORD 0437 @ 074213 ---
// [FROM-LST diski.lst:923] N_GEN 0931 КОМАНДА 16 000 0000  ЗП    КОМТР-3(М16)
// [FROM-LST diski.lst:926] N_GEN 0932 КОМАНДА 00 011 0000  И     П7
// [N2] L: +КИТ/КОМТР=072150 -literal 00003 +extra 00000
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [diski.be:909] разобрать по маске КРЗБТР
// [diski.be:910] сохранить в команде теста
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100214500111163
    emit_word(W_0437, f);
    // --- WORD 0438 @ 074214 ---
// [FROM-LST diski.lst:927] N_GEN 0933 КОМАНДА 00 100 3424  ЗП    РЯД
// [FROM-LST diski.lst:928] N_GEN 0934 КОМАНДА 16 012 0000  НТЖ   КОМТР-3(М16)
// [N2] R: +КИТ/КОМТР=072150 -literal 00003 +extra 20000
// [diski.be:911] выделить младшие 3 бита (код команды)
// [diski.be:912] сохранить в РЯД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0100342471122145
    emit_word(W_0438, f);
    // --- WORD 0439 @ 074215 ---
// [FROM-LST diski.lst:929] N_GEN 0935 КОМАНДА 00 011 0000  И     Е40П1
// [FROM-LST diski.lst:930] N_GEN 0936 КОМАНДА 14 015 0000  ИЛИ   ОЧКУСД-1(М14)
// [N2] L: +ДИСП70/Е40П1=000514 +extra 10000
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 50000
// [diski.be:913] сбросить эти биты в КОМТР
// [diski.be:914] очистить всё кроме младших 40 бит?
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011051460153030
    emit_word(W_0439, f);
    // --- WORD 0440 @ 074216 ---
// [FROM-LST diski.lst:931] N_GEN 0937 КОМАНДА 14 000 0000  ЗП    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:932] N_GEN 0938 КОМАНДА 00 110 3424  СЧ    РЯД
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:915] объединить с КУС заказа
// [diski.be:916] обновить КУС заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6000303001103424
    emit_word(W_0440, f);
    // --- WORD 0441 @ 074217 ---
// [FROM-LST diski.lst:933] N_GEN 0939 КОМАНДА 00 005 0000  ВЧ    П3
// [FROM-LST diski.lst:934] N_GEN 0940 КОМАНДА 00 27 74245  ПЕ    ПОД7
// [N2] L: +ДИСП70/П3=000513 +extra 50000
// [diski.be:917] взять код команды
// [diski.be:918] сравнить с 3
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0005051302774245
    emit_word(W_0441, f);
    // --- WORD 0442 @ 074220 ---
// [FROM-LST diski.lst:935] N_GEN 0941 КОМАНДА 00 110 3424  СЧ    РЯД
// [FROM-LST diski.lst:936] N_GEN 0942 КОМАНДА 16 100 3400  ЗП    ТИПКОМ-3(М16)
// [diski.be:919] если не 3 – подвод со сбросом на 0-й цилиндр
// [diski.be:920] иначе тип команды обмена -> типком/н
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110342471003400
    emit_word(W_0442, f);
    // --- WORD 0443 @ 074221 ---
// [FROM-LST diski.lst:937] N_GEN 0943 КОМАНДА 00 30 74262  ПБ    ПО
// [diski.be:922] переход к формированию команды
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0307426202200000
    emit_word(W_0443, f);
    // === SECTION: ПОДВОД ===
    // --- WORD 0444 @ 074222 ---
// [FROM-LST diski.lst:939] N_GEN 0944 КОМАНДА 01 010 0000 ПОДВОД СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:940] N_GEN 0945 КОМАНДА 00 011 0000  И     Е39П37
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [N2] R: +КИТ/Е39П37=072136 +extra 10000
// [diski.be:923] загрузить таблицу зон МД (М1 – устр.)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066301112136
    emit_word(W_0444, f);
    // --- WORD 0445 @ 074223 ---
// [FROM-LST diski.lst:941] N_GEN 0946 КОМАНДА 00 26 74233  ПО    ПОД
// [FROM-LST diski.lst:942] N_GEN 0947 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:924] проверить биты дефектных дорожек
// [diski.be:925] если нет – обычный обмен
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267423304100663
    emit_word(W_0445, f);
    // --- WORD 0446 @ 074224 ---
// [FROM-LST diski.lst:943] N_GEN 0948 КОМАНДА 00 111 3443  И     Е36Е35
// [FROM-LST diski.lst:944] N_GEN 0949 КОМАНДА 00 26 74262  ПО    ПО
// [diski.be:926] повторить загрузку
// [diski.be:927] проверить признаки замены дорожки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0111344302674262
    emit_word(W_0446, f);
    // --- WORD 0447 @ 074225 ---
// [FROM-LST diski.lst:945] N_GEN 0950 КОМАНДА 00 100 3424  ЗП    РЯД
// [FROM-LST diski.lst:946] N_GEN 0951 КОМАНДА 16 110 3400  СЧ    ТИПКОМ-3(М16)
// [diski.be:928] если не было обмена с деф. зоной – к по
// [diski.be:929] сохранить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100342471103400
    emit_word(W_0447, f);
    // --- WORD 0448 @ 074226 ---
// [FROM-LST diski.lst:947] N_GEN 0952 КОМАНДА 00 012 0000  НТЖ   П6
// [FROM-LST diski.lst:948] N_GEN 0953 КОМАНДА 00 26 74262  ПО    ПО
// [N2] L: +ДИСП70/П6=000373 +extra 20000
// [diski.be:930] проверить тип команды
// [diski.be:931] сравнить с 6 (сравнение после записи?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012037302674262
    emit_word(W_0448, f);
    // --- WORD 0449 @ 074227 ---
// [FROM-LST diski.lst:949] N_GEN 0954 КОМАНДА 00 110 3424  СЧ    РЯД
// [FROM-LST diski.lst:950] N_GEN 0955 КОМАНДА 00 011 0117  И     Е36
// [diski.be:932] если да – к по
// [diski.be:933] взять сохранённое
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110342400110117
    emit_word(W_0449, f);
    // --- WORD 0450 @ 074230 ---
// [FROM-LST diski.lst:951] N_GEN 0956 КОМАНДА 00 036 0114  СДА   64+12
// [FROM-LST diski.lst:952] N_GEN 0957 КОМАНДА 00 100 3424  ЗП    РЯД
// [diski.be:934] проверить бит 36
// [diski.be:935] сдвинуть
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036011401003424
    emit_word(W_0450, f);
    // --- WORD 0451 @ 074231 ---
// [FROM-LST diski.lst:953] N_GEN 0958 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:954] N_GEN 0959 КОМАНДА 00 115 3443  ИЛИ   Е36Е35
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:937] обновить таблицу зон
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066301153443
    emit_word(W_0451, f);
    // --- WORD 0452 @ 074232 ---
// [FROM-LST diski.lst:955] N_GEN 0960 КОМАНДА 01 000 0000  ЗП    ТЗНМД(М1)
// [FROM-LST diski.lst:956] N_GEN 0961 КОМАНДА 00 110 3424  СЧ    РЯД
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:938] установить признаки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0400066301103424
    emit_word(W_0452, f);
    // === SECTION: ПОД ===
    // --- WORD 0453 @ 074233 ---
// [FROM-LST diski.lst:957] N_GEN 0962 КОМАНДА 14 015 0000 ПОД ИЛИ ОЧКУСД-1(М14)
// [FROM-LST diski.lst:958] N_GEN 0963 КОМАНДА 14 000 0000  ЗП    ОЧКУСД-1(М14)
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 50000
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:940] взять модифицированное значение
// [diski.be:941] добавить к КУС заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6015303060003030
    emit_word(W_0453, f);
    // --- WORD 0454 @ 074234 ---
// [FROM-LST diski.lst:959] N_GEN 0964 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:960] N_GEN 0965 КОМАНДА 00 036 0132  СДА   64+26
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:942] обновить КУС
// [diski.be:943] проверить наличие дорожки замены
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300360132
    emit_word(W_0454, f);
    // --- WORD 0455 @ 074235 ---
// [FROM-LST diski.lst:961] N_GEN 0966 КОМАНДА 00 011 0000  И     П377
// [FROM-LST diski.lst:962] N_GEN 0967 КОМАНДА 00 27 74262  ПЕ    ПО
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054602774262
    emit_word(W_0455, f);
    // --- WORD 0456 @ 074236 ---
// [FROM-LST diski.lst:963] N_GEN 0968 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:964] N_GEN 0969 КОМАНДА 00 011 0114  И     Е39
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:946] если есть – обмен с дорожкой замены
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110114
    emit_word(W_0456, f);
    // --- WORD 0457 @ 074237 ---
// [FROM-LST diski.lst:965] N_GEN 0970 КОМАНДА 00 27 74262  ПЕ    ПО
// [FROM-LST diski.lst:966] N_GEN 0971 КОМАНДА 14 010 0000  СЧ    ОЧЛИСД-1(М14)
// [N2] R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:949] если есть дефектная дорожка – к по
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277426260103150
    emit_word(W_0457, f);
    // --- WORD 0458 @ 074240 ---
// [FROM-LST diski.lst:967] N_GEN 0972 КОМАНДА 00 036 0114  СДА   64+12
// [FROM-LST diski.lst:968] N_GEN 0973 КОМАНДА 00 011 0000  И     П7777
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [diski.be:950] загрузить адресную информацию заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036011400110230
    emit_word(W_0458, f);
    // --- WORD 0459 @ 074241 ---
// [FROM-LST diski.lst:969] N_GEN 0974 КОМАНДА 00 037 0000  РЖА
// [FROM-LST diski.lst:970] N_GEN 0975 КОМАНДА 00 015 0000  ИЛИ   ЭК9
// [N2] R: +ДИСП70/ЭК9=000203 +extra 50000
// [diski.be:952] выделить номер цилиндра/дорожки
// [diski.be:953] сброс РАУ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0037000000150203
    emit_word(W_0459, f);
    // --- WORD 0460 @ 074242 ---
// [FROM-LST diski.lst:971] N_GEN 0976 КОМАНДА 05 016 0000  ДЕЛ   Ч10(М5)
// [FROM-LST diski.lst:972] N_GEN 0977 КОМАНДА 00 037 0003  РЖА   ’3’
// [N2] L: +КИТ/Ч10=072127 +extra 60000
// [diski.be:954] добавить константу
// [diski.be:955] деление на 10 (для 29 МБ) или 20?
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 2516212700370003
    emit_word(W_0460, f);
    // --- WORD 0461 @ 074243 ---
// [FROM-LST diski.lst:973] N_GEN 0978 КОМАНДА 00 004 0000  СЛ    ЛС641
// [FROM-LST diski.lst:974] N_GEN 0979 КОМАНДА 00 100 3426  ЗП    РЯД2
// [N2] L: +КИТ/ЛС641=072126 +extra 40000
// [diski.be:956] восстановить РАУ
// [diski.be:957] добавить базовый номер цилиндра
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0104212601003426
    emit_word(W_0461, f);
    // --- WORD 0462 @ 074244 ---
// [FROM-LST diski.lst:975] N_GEN 0980 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:976] N_GEN 0981 КОМАНДА 00 30 74262  ПБ    ПО
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:958] сохранить вычисленный номер дорожки
// [diski.be:959] взять КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303003074262
    emit_word(W_0462, f);
    // === SECTION: ПОД7 ===
    // --- WORD 0463 @ 074245 ---
// [FROM-LST diski.lst:977] N_GEN 0982 КОМАНДА 16 110 3374 ПОД7 СЧ СОД-3(М16)
// [FROM-LST diski.lst:978] N_GEN 0983 КОМАНДА 15 015 0143  ИЛИ   Е16(М15)
// [diski.be:960] переход к по (завершение подготовки)
// [diski.be:961] установить признак участия устр. в подводе
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337464150143
    emit_word(W_0463, f);
    // --- WORD 0464 @ 074246 ---
// [FROM-LST diski.lst:979] N_GEN 0984 КОМАНДА 16 100 3374  ЗП    СОД-3(М16)
// [FROM-LST diski.lst:980] N_GEN 0985 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:962] бит 16 (М15 – номер устр.)
// [diski.be:963] обновить СОД (в 16-9 разряды)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100337460103030
    emit_word(W_0464, f);
    // --- WORD 0465 @ 074247 ---
// [FROM-LST diski.lst:981] N_GEN 0986 КОМАНДА 05 036 0127  СДА   64+23(М5)
// [FROM-LST diski.lst:982] N_GEN 0987 КОМАНДА 00 011 0000  И     П7777
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [diski.be:964] взять КУС заказа
// [diski.be:965] выделить номер дорожки (для 29 МБ – 64+23)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 2436012700110230
    emit_word(W_0465, f);
    // --- WORD 0466 @ 074250 ---
// [FROM-LST diski.lst:983] N_GEN 0988 КОМАНДА 00 100 3405  ЗП    НОМДОР
// [FROM-LST diski.lst:984] N_GEN 0989 КОМАНДА 07 31 75036  ПВ    ТИПОБР(М7)
// [diski.be:967] сохранить в номдор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100340537175036
    emit_word(W_0466, f);
    // --- WORD 0467 @ 074251 ---
// [FROM-LST diski.lst:985] N_GEN 0990 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [FROM-LST diski.lst:986] N_GEN 0991 КОМАНДА 00 036 0110  СДА   64+8
// [diski.be:968] выдать команду подвода на требуемую дорожку
// [diski.be:969] загрузить СОД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337400360110
    emit_word(W_0467, f);
    // --- WORD 0468 @ 074252 ---
// [FROM-LST diski.lst:987] N_GEN 0992 КОМАНДА 00 011 0000  И     П377
// [FROM-LST diski.lst:988] N_GEN 0993 КОМАНДА 10 31 74775  ПВ    ОТКРМД(М10)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [diski.be:970] участв. в подводе
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054643174775
    emit_word(W_0468, f);
    // === SECTION: УЯМГРП ===
    // --- WORD 0469 @ 074253 ---
// [FROM-LST diski.lst:991] N_GEN 0994 КОМАНДА 00 110 3526  УЯМГРП СЧ    ЯМГРП
// [FROM-LST diski.lst:992] N_GEN 0995 КОМАНДА 16 015 0123  ИЛИ   Е32(М16)
// [diski.be:972] открыть маску этих устройств в КМД
// [diski.be:973] загрузить накопленную маску ГРП
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110352670150123
    emit_word(W_0469, f);
    // --- WORD 0470 @ 074254 ---
// [FROM-LST diski.lst:993] N_GEN 0996 КОМАНДА 00 100 3526  ЗП    ЯМГРП
// [FROM-LST diski.lst:994] N_GEN 0997 КОМАНДА 11 30 00000  ПБ    (М11)
// [diski.be:974] установить бит 29(28) для направления
// [diski.be:975] сохранить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100352647000000
    emit_word(W_0470, f);
    // === SECTION: ПОДОБ1 ===
    // --- WORD 0471 @ 074255 ---
// [FROM-LST diski.lst:1001] N_GEN 1004 КОМАНДА 14 010 0000 ПОДОБ1 СЧ
// ОЧЛИСД-1(М14)
// [FROM-LST diski.lst:1002] N_GEN 1005 КОМАНДА 16 000 0000  ЗП    ЛИС2-1(М16)
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [diski.be:976] возврат
// [diski.be:978] ПОДОБ1 – СОХРАНИТЬ ПАРАМЕТРЫ ЗАКАЗА В ЛОКАЛЬНЫЕ БУФЕРЫ
// [diski.be:979] ДЛЯ ПОСЛЕДУЮЩЕЙ ОБРАБОТКИ ПРЕРЫВАНИЙ.
// [diski.be:980] ВХОД:  М14 – НОМЕР ЗАКАЗА,
// [diski.be:981] М16 – НАПРАВЛЕНИЕ.
// [diski.be:982] ВЫХОД: ПЕРЕХОД К МДНАП (ФОРМИРОВАНИЕ М1, М15, М3).
// [diski.be:983] загрузить адресную информацию заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010315070003171
    emit_word(W_0471, f);
    // --- WORD 0472 @ 074256 ---
// [FROM-LST diski.lst:1003] N_GEN 1006 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:1004] N_GEN 1007 КОМАНДА 16 000 0000  ЗП    КУС2-1(М16)
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:984] сохранить в ЛИС2 для направления
// [diski.be:985] взять управляющее слово заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303070002110
    emit_word(W_0472, f);
    // --- WORD 0473 @ 074257 ---
// [FROM-LST diski.lst:1005] N_GEN 1008 КОМАНДА 02 24 74265  УИА   ОБМД(М2)
// [FROM-LST diski.lst:1006] N_GEN 1009 КОМАНДА 00 30 73701  ПБ    МДНАП
// [diski.be:986] сохранить в КУС2 для направления
// [diski.be:987] адрес возврата = обмд (обмен с диском)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1247426503073701
    emit_word(W_0473, f);
    // === SECTION: ОБМЕ ===
    // --- WORD 0474 @ 074260 ---
// [FROM-LST diski.lst:1015] N_GEN 1018 КОМАНДА 01 010 0000 ОБМЕ СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1016] N_GEN 1019 КОМАНДА 00 011 0113  И     Е40
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:988] переход к МДНАП
// [diski.be:990] обме – ПРОВЕРКА СМЕНЫ ДИСКА ПЕРЕД ОБМЕНОМ.
// [diski.be:991] ВХОД:  М1  – КОД УСТРОЙСТВА,
// [diski.be:992] М16 – НАПРАВЛЕНИЕ,
// [diski.be:993] М14 – НОМЕР ЗАКАЗА,
// [diski.be:994] М11 – АДРЕС ВОЗВРАТА.
// [diski.be:995] ВЫХОД: ЕСЛИ ДИСК НЕ СМЕНИЛСЯ – К ТОТМД,
// [diski.be:996] ИНАЧЕ – К обмв (ОБРАБОТКА СМЕНЫ).
// [diski.be:997] загрузить таблицу зон для устройства
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110113
    emit_word(W_0474, f);
    // --- WORD 0475 @ 074261 ---
// [FROM-LST diski.lst:1017] N_GEN 1020 КОМАНДА 00 26 74302  ПО    ТОТМД
// [FROM-LST diski.lst:1018] N_GEN 1021 КОМАНДА 00 30 74276  ПБ    ОБМВ
// [diski.be:998] проверить бит смены диска
// [diski.be:999] к ТОТМД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267430203074276
    emit_word(W_0475, f);
    // === SECTION: ПО ===
    // --- WORD 0476 @ 074262 ---
// [FROM-LST diski.lst:1023] N_GEN 1026 КОМАНДА 16 110 3376 ПО СЧ ТИПОШ-3(М16)
// [FROM-LST diski.lst:1024] N_GEN 1027 КОМАНДА 00 011 0160  И     Е3
// [diski.be:1000] особый обмен
// [diski.be:1002] по – ОБРАБОТКА ДЕФЕКТНЫХ ЗОН И ОПРЕДЕЛЕНИЕ ДОРОЖКИ.
// [diski.be:1003] ВХОД:  М1, М16, М14, М5 (ТИП ДИСКА).
// [diski.be:1004] ВЫХОД: ВЫЧИСЛЕН номдор, МОДИФИЦИРОВАН КУС.
// [diski.be:1005] загрузить тип ошибки направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337600110160
    emit_word(W_0476, f);
    // --- WORD 0477 @ 074263 ---
// [FROM-LST diski.lst:1025] N_GEN 1028 КОМАНДА 00 26 74255  ПО    ПОДОБ1
// [FROM-LST diski.lst:1026] N_GEN 1029 КОМАНДА 16 100 3400  ЗП    ТИПКОМ-3(М16)
// [diski.be:1006] проверить бит 3 (был сбой при записи?)
// [diski.be:1007] к ПОДОБ1
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267425571003400
    emit_word(W_0477, f);
    // === SECTION: НАВ ===
    // --- WORD 0478 @ 074264 ---
// [FROM-LST diski.lst:1027] N_GEN 1030 КОМАНДА 00 010 0000  НАВ    СЧ
// [FROM-LST diski.lst:1028] N_GEN 1031 КОМАНДА 16 100 3376  ЗП    ТИПОШ-3(М16)
// [diski.be:1008] иначе сохранить тип ошибки как тип команды (4)
// [diski.be:1009] очистить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000071003376
    emit_word(W_0478, f);
    // === SECTION: ОБМД ===
    // --- WORD 0479 @ 074265 ---
// [FROM-LST diski.lst:1029] N_GEN 1032 КОМАНДА 15 010 0153 ОБМД СЧ Е8(М15)
// [FROM-LST diski.lst:1030] N_GEN 1033 КОМАНДА 10 31 74775  ПВ    ОТКРМД(М10)
// [diski.be:1010] сбросить тип ошибки
// [diski.be:1011] взять маску устройства (М15)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6410015343174775
    emit_word(W_0479, f);
    // --- WORD 0480 @ 074266 ---
// [FROM-LST diski.lst:1031] N_GEN 1034 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1032] N_GEN 1035 КОМАНДА 10 31 75003  ПВ    СЧРС(М10)
// [diski.be:1012] открыть маску устройства в КМД
// [diski.be:1013] сброс модификации
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000043175003
    emit_word(W_0480, f);
    // --- WORD 0481 @ 074267 ---
// [FROM-LST diski.lst:1033] N_GEN 1036 КОМАНДА 00 011 0152  И     Е9
// [FROM-LST diski.lst:1034] N_GEN 1037 КОМАНДА 00 27 74260  ПЕ    ОБМЕ
// [diski.be:1014] чтение регистра состояния
// [diski.be:1015] проверить готовность диска (ГД=1?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015202774260
    emit_word(W_0481, f);
    // --- WORD 0482 @ 074270 ---
// [FROM-LST diski.lst:1035] N_GEN 1038 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1036] N_GEN 1039 КОМАНДА 10 31 75003  ПВ    СЧРС(М10)
// [diski.be:1016] если готов – к обме (продолжить)
// [diski.be:1017] сброс модификации
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000043175003
    emit_word(W_0482, f);
    // === SECTION: А74271 ===
    // --- WORD 0483 @ 074271 ---
// [FROM-LST diski.lst:1037] N_GEN 1040 КОМАНДА 00 011 0152  А74271 И     Е9
// [FROM-LST diski.lst:1038] N_GEN 1041 КОМАНДА 00 27 74260  ПЕ    ОБМЕ
// [diski.be:1018] повторное чтение РС
// [diski.be:1019] проверить готовность
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015202774260
    emit_word(W_0483, f);
    // --- WORD 0484 @ 074272 ---
// [FROM-LST diski.lst:1039] N_GEN 1042 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1040] N_GEN 1043 КОМАНДА 00 011 0156  И     Е5
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1020] если готов – к обме
// [diski.be:1021] взять управляющее слово направления
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110156
    emit_word(W_0484, f);
    // --- WORD 0485 @ 074273 ---
// [FROM-LST diski.lst:1041] N_GEN 1044 КОМАНДА 00 27 74301  ПЕ    ОБНБ
// [FROM-LST diski.lst:1042] N_GEN 1045 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1022] проверить бит 5 (опрос МД?)
// [diski.be:1023] если да – к обнб (опрос пакета)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277430104100663
    emit_word(W_0485, f);
    // --- WORD 0486 @ 074274 ---
// [FROM-LST diski.lst:1043] N_GEN 1046 КОМАНДА 00 015 0113  ИЛИ   Е40
// [FROM-LST diski.lst:1044] N_GEN 1047 КОМАНДА 01 000 0000  ЗП    ТЗНМД(М1)
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1024] установить признак смены диска
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015011304000663
    emit_word(W_0486, f);
    // --- WORD 0487 @ 074275 ---
// [FROM-LST diski.lst:1045] N_GEN 1048 КОМАНДА 11 044 0002  УИИ   М2(М11)
// [FROM-LST diski.lst:1046] N_GEN 1049 КОМАНДА 00 30  0000  ПБ    ОПР
// [N2] R: +БОЭК1/ОПР=016624 +extra 00000
// [diski.be:1027] сохранить адрес возврата
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4444000203016624
    emit_word(W_0487, f);
    // === SECTION: ОБМВ ===
    // --- WORD 0488 @ 074276 ---
// [FROM-LST diski.lst:1047] N_GEN 1050 КОМАНДА 16 010 0000 ОБМВ СЧ КУС2-1(М16)
// [FROM-LST diski.lst:1048] N_GEN 1051 КОМАНДА 00 015 0000  ИЛИ   Е21Е18
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е21Е18=000235 +extra 50000
// [diski.be:1028] переход к ОПР (запись 1 в ВЫК)
// [diski.be:1029] взять КУС направления
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000150235
    emit_word(W_0488, f);
    // --- WORD 0489 @ 074277 ---
// [FROM-LST diski.lst:1049] N_GEN 1052 КОМАНДА 00 111 3520  И     ОСЧК
// [FROM-LST diski.lst:1050] N_GEN 1053 КОМАНДА 16 000 0000  ЗП    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1030] установить признаки чтения служебных слов
// [diski.be:1031] очистить некоторые биты (маска ОСЧК)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0111352070002110
    emit_word(W_0489, f);
    // --- WORD 0490 @ 074300 ---
// [FROM-LST diski.lst:1051] N_GEN 1054 КОМАНДА 00 30 74312  ПБ    ОБМИ
// [diski.be:1032] обновить КУС
// [diski.be:1033] переход к формированию команды обмена
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0307431202200000
    emit_word(W_0490, f);
    // === SECTION: ОБНБ ===
    // --- WORD 0491 @ 074301 ---
// [FROM-LST diski.lst:1053] N_GEN 1055 КОМАНДА 14 24 0000 ОБНБ УИА
// -ОЧКУСД+1(М14)
// [FROM-LST diski.lst:1056] N_GEN 1056 КОМАНДА 00 30 74311  ПБ    ОБМБ
// [N2] L: -ДИСП70/ОЧКУСД=003031 +literal 00001 +extra 00000
// [diski.be:1034] М14 = -ОЧКУСД+1 (счётчик очереди)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6247475003074311
    emit_word(W_0491, f);
    // === SECTION: ТОТМД ===
    // --- WORD 0492 @ 074302 ---
// [FROM-LST diski.lst:1057] N_GEN 1057 КОМАНДА 16 110 3400 ТОТМД СЧ
// ТИПКОМ-3(М16)
// [FROM-LST diski.lst:1058] N_GEN 1058 КОМАНДА 00 26 74306  ПО    ОБМА
// [diski.be:1035] переход к обмб (запись в дефектную зону)
// [diski.be:1036] проверить тип команды
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110340002674306
    emit_word(W_0492, f);
    // --- WORD 0493 @ 074303 ---
// [FROM-LST diski.lst:1059] N_GEN 1059 КОМАНДА 00 012 0000  НТЖ   П7
// [FROM-LST diski.lst:1060] N_GEN 1060 КОМАНДА 00 27 74314  ПЕ    ОБМ1
// [N2] L: +ДИСП70/П7=001163 +extra 20000
// [diski.be:1037] к обма
// [diski.be:1038] сравнить с 7 (чтение заголовка?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012116302774314
    emit_word(W_0493, f);
    // --- WORD 0494 @ 074304 ---
// [FROM-LST diski.lst:1061] N_GEN 1061 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1062] N_GEN 1062 КОМАНДА 00 015 0000  ИЛИ   Е21Е18
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е21Е18=000235 +extra 50000
// [diski.be:1039] если не 7 – к обм1
// [diski.be:1040] установить признак чтения служебных слов
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000150235
    emit_word(W_0494, f);
    // --- WORD 0495 @ 074305 ---
// [FROM-LST diski.lst:1063] N_GEN 1063 КОМАНДА 16 000 0000  ЗП    КУС2-1(М16)
// [FROM-LST diski.lst:1064] N_GEN 1064 КОМАНДА 00 30 74314  ПБ    ОБМ1
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7000211003074314
    emit_word(W_0495, f);
    // === SECTION: ОБМА ===
    // --- WORD 0496 @ 074306 ---
// [FROM-LST diski.lst:1065] N_GEN 1065 КОМАНДА 16 010 0000 ОБМА СЧ КУС2-1(М16)
// [FROM-LST diski.lst:1066] N_GEN 1066 КОМАНДА 00 011 0155  И     Е6
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1044] проверить бит 6 (секторный обмен?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110155
    emit_word(W_0496, f);
    // --- WORD 0497 @ 074307 ---
// [FROM-LST diski.lst:1067] N_GEN 1067 КОМАНДА 00 26 74311  ПО    ОБМБ
// [FROM-LST diski.lst:1068] N_GEN 1068 КОМАНДА 16 110 3434  СЧ    КУСКИ(М16)
// [diski.be:1046] к обмб
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267431171103434
    emit_word(W_0497, f);
    // --- WORD 0498 @ 074310 ---
// [FROM-LST diski.lst:1069] N_GEN 1069 КОМАНДА 00 27 74312  ПЕ    ОБМИ
// [FROM-LST diski.lst:1070] N_GEN 1070 КОМАНДА 00 010 0141  СЧ    Е18
// [diski.be:1047] проверить наличие кусков (деф. зон)
// [diski.be:1048] если есть – запись в дефектную зону
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277431200100141
    emit_word(W_0498, f);
    // === SECTION: ОБМБ ===
    // --- WORD 0499 @ 074311 ---
// [FROM-LST diski.lst:1071] N_GEN 1071 КОМАНДА 16 015 0000 ОБМБ ИЛИ КУС2-1(М16)
// [FROM-LST diski.lst:1072] N_GEN 1072 КОМАНДА 16 000 0000  ЗП    КУС2-1(М16)
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 50000
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1049] иначе установить тип чтения
// [diski.be:1050] добавить к КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7015211070002110
    emit_word(W_0499, f);
    // === SECTION: ОБМИ ===
    // --- WORD 0500 @ 074312 ---
// [FROM-LST diski.lst:1073] N_GEN 1073 КОМАНДА 00 011 0141  ОБМИ   И     Е18
// [FROM-LST diski.lst:1074] N_GEN 1074 КОМАНДА 00 036 0121  СДА   64+17
// [diski.be:1051] обновить КУС
// [diski.be:1052] выделить бит чтения
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011014100360121
    emit_word(W_0500, f);
    // --- WORD 0501 @ 074313 ---
// [FROM-LST diski.lst:1075] N_GEN 1075 КОМАНДА 00 006 0160  ВЧОБ  Е3
// [FROM-LST diski.lst:1076] N_GEN 1076 КОМАНДА 16 100 3400  ЗП    ТИПКОМ-3(М16)
// [diski.be:1053] сдвинуть для определения типа команды
// [diski.be:1054] преобразовать: ЗП->? ЧТ->?
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0006016071003400
    emit_word(W_0501, f);
    // === SECTION: ОБМ1 ===
    // --- WORD 0502 @ 074314 ---
// [FROM-LST diski.lst:1077] N_GEN 1077 КОМАНДА 01 010 0000 ОБМ1 СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1078] N_GEN 1078 КОМАНДА 00 011 0000  И     Е39П37
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [N2] R: +КИТ/Е39П37=072136 +extra 10000
// [diski.be:1055] сохранить тип команды обмена
// [diski.be:1056] проверить признаки обмена 1/2 стр.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066301112136
    emit_word(W_0502, f);
    // --- WORD 0503 @ 074315 ---
// [FROM-LST diski.lst:1079] N_GEN 1079 КОМАНДА 00 26 74320  ПО    ОБМ2
// [FROM-LST diski.lst:1080] N_GEN 1080 КОМАНДА 05 35 74320  ПИНО  ОБМ2(М5)
// [diski.be:1058] если нет – к обм2
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267432027574320
    emit_word(W_0503, f);
    // --- WORD 0504 @ 074316 ---
// [FROM-LST diski.lst:1081] N_GEN 1081 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1082] N_GEN 1082 КОМАНДА 00 015 0140  ИЛИ   Е19
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1059] если 29 МГБ – пропустить
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000150140
    emit_word(W_0504, f);
    // --- WORD 0505 @ 074317 ---
// [FROM-LST diski.lst:1083] N_GEN 1083 КОМАНДА 00 012 0140  НТЖ   Е19
// [FROM-LST diski.lst:1084] N_GEN 1084 КОМАНДА 16 000 0000  ЗП    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1061] установить признак стр. обмена (19р)
// [diski.be:1062] сбросить его (??)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012014070002110
    emit_word(W_0505, f);
    // === SECTION: ОБМ2 ===
    // --- WORD 0506 @ 074320 ---
// [FROM-LST diski.lst:1085] N_GEN 1085 КОМАНДА 00 010 0000  ОБМ2   СЧ    0
// [FROM-LST diski.lst:1086] N_GEN 1086 КОМАНДА 00 100 3405  ЗП    НОМДОР
// [diski.be:1064] обнулить номдор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000001003405
    emit_word(W_0506, f);
    // --- WORD 0507 @ 074321 ---
// [FROM-LST diski.lst:1087] N_GEN 1087 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1088] N_GEN 1088 КОМАНДА 00 011 0136  И     Е21
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110136
    emit_word(W_0507, f);
    // --- WORD 0508 @ 074322 ---
// [FROM-LST diski.lst:1089] N_GEN 1089 КОМАНДА 00 27 74441  ПЕ    ОБ2Б
// [FROM-LST diski.lst:1090] N_GEN 1090 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1067] проверить бит 21 (чтение служ. слов?)
// [diski.be:1068] если да – обработка чтения СС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277444104100663
    emit_word(W_0508, f);
    // --- WORD 0509 @ 074323 ---
// [FROM-LST diski.lst:1091] N_GEN 1091 КОМАНДА 00 011 0114  И     Е39
// [FROM-LST diski.lst:1092] N_GEN 1092 КОМАНДА 00 26 74336  ПО    ОБ1А
// [diski.be:1069] проверить дефектную дорожку
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011011402674336
    emit_word(W_0509, f);
    // --- WORD 0510 @ 074324 ---
// [FROM-LST diski.lst:1093] N_GEN 1093 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:1094] N_GEN 1094 КОМАНДА 00 036 0132  СДА   64+26
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1071] если нет – обычная обработка
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300360132
    emit_word(W_0510, f);
    // --- WORD 0511 @ 074325 ---
// [FROM-LST diski.lst:1095] N_GEN 1095 КОМАНДА 00 011 0000  И     П377
// [FROM-LST diski.lst:1096] N_GEN 1096 КОМАНДА 00 27 74445  ПЕ    ОБВЗ
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054602774445
    emit_word(W_0511, f);
    // --- WORD 0512 @ 074326 ---
// [FROM-LST diski.lst:1097] N_GEN 1097 КОМАНДА 14 010 0000  СЧ    ОЧЛИСД-1(М14)
// [FROM-LST diski.lst:1098] N_GEN 1098 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:1075] если есть дорожка замены – к обвз
// [diski.be:1076] вычислить номер дорожки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010315000360114
    emit_word(W_0512, f);
    // --- WORD 0513 @ 074327 ---
// [FROM-LST diski.lst:1099] N_GEN 1099 КОМАНДА 00 011 0000  И     П7777
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011023002200000
    emit_word(W_0513, f);
    // === SECTION: ОБВ ===
    // --- WORD 0514 @ 074330 ---
// [FROM-LST diski.lst:1101] N_GEN 1100 КОМАНДА 00 100 3405  ОБВ    ЗП    НОМДОР
// [FROM-LST diski.lst:1102] N_GEN 1101 КОМАНДА 05 35 74440  ПИНО  ОБ29(М5)
// [diski.be:1079] сохранить номер дорожки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100340527574440
    emit_word(W_0514, f);
    // --- WORD 0515 @ 074331 ---
// [FROM-LST diski.lst:1103] N_GEN 1102 КОМАНДА 14 010 0000  СЧ    ОЧЛИСД-1(М14)
// [FROM-LST diski.lst:1104] N_GEN 1103 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:1080] если 29 МГБ – особая обработка
// [diski.be:1081] для обычного МД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010315000360114
    emit_word(W_0515, f);
    // --- WORD 0516 @ 074332 ---
// [FROM-LST diski.lst:1105] N_GEN 1104 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST diski.lst:1106] N_GEN 1105 КОМАНДА 00 040 0002  УИ    М2
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011016200400002
    emit_word(W_0516, f);
    // --- WORD 0517 @ 074333 ---
// [FROM-LST diski.lst:1107] N_GEN 1106 КОМАНДА 02 010 0117  СЧ    Е36(М2)
// [FROM-LST diski.lst:1108] N_GEN 1107 КОМАНДА 01 015 0000  ИЛИ   ТЗНМД(М1)
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 50000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1010011704150663
    emit_word(W_0517, f);
    // --- WORD 0518 @ 074334 ---
// [FROM-LST diski.lst:1109] N_GEN 1108 КОМАНДА 01 000 0000  ЗП    ТЗНМД(М1)
// [FROM-LST diski.lst:1110] N_GEN 1109 КОМАНДА 14 010 0000  СЧ    ОЧЛИСД-1(М14)
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [N2] R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:1086] установить признак замены
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0400066360103150
    emit_word(W_0518, f);
    // --- WORD 0519 @ 074335 ---
// [FROM-LST diski.lst:1111] N_GEN 1110 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST diski.lst:1112] N_GEN 1111 КОМАНДА 00 011 0150  И     Е11
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036010200110150
    emit_word(W_0519, f);
    // === SECTION: ОБ1А ===
    // --- WORD 0520 @ 074336 ---
// [FROM-LST diski.lst:1113] N_GEN 1112 КОМАНДА 16 015 0000 ОБ1А ИЛИ КУС2-1(М16)
// [FROM-LST diski.lst:1114] N_GEN 1113 КОМАНДА 16 000 0000  ЗП    КУС2-1(М16)
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 50000
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1091] добавить номер стр. к КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7015211070002110
    emit_word(W_0520, f);
    // === SECTION: ОБМ ===
    // --- WORD 0521 @ 074337 ---
// [FROM-LST diski.lst:1115] N_GEN 1114 КОМАНДА 00 011 0155  ОБМ    И     Е6
// [FROM-LST diski.lst:1116] N_GEN 1115 КОМАНДА 00 26 74343  ПО    ОБ1В
// [diski.be:1093] проверить секторный обмен
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015502674343
    emit_word(W_0521, f);
    // --- WORD 0522 @ 074340 ---
// [FROM-LST diski.lst:1117] N_GEN 1116 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:1118] N_GEN 1117 КОМАНДА 16 100 3517  ЗП    НЕГТБ(М16)
// [diski.be:1094] если 0 – не секторный
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000071003517
    emit_word(W_0522, f);
    // --- WORD 0523 @ 074341 ---
// [FROM-LST diski.lst:1121] N_GEN 1118 КОМАНДА 16 010 0000  СЧ    БМБ+1(М16)
// [FROM-LST diski.lst:1122] N_GEN 1119 КОМАНДА 16 000 0000  ЗП    ЛИС2-1(М16)
// [N2] L: +ДИСП70/БМБ=003116 +literal 00001 +extra 00000
// [N2] R: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [diski.be:1096] сбросить флаг неготовности
// [diski.be:1097] загрузить буфер МБ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010311770003171
    emit_word(W_0523, f);
    // --- WORD 0524 @ 074342 ---
// [FROM-LST diski.lst:1123] N_GEN 1120 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1124] N_GEN 1121 КОМАНДА 02 31 73701  ПВ    МДНАП(М2)
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1098] сохранить в ЛИС2
// [diski.be:1099] подготовить модификаторы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211013173701
    emit_word(W_0524, f);
    // === SECTION: ОБ1В ===
    // --- WORD 0525 @ 074343 ---
// [FROM-LST diski.lst:1125] N_GEN 1122 КОМАНДА 00 110 3405  ОБ1В   СЧ    НОМДОР
// [FROM-LST diski.lst:1126] N_GEN 1123 КОМАНДА 00 27 74350  ПЕ    ОБ2А
// [diski.be:1100] вызов МДНАП
// [diski.be:1101] есть ли дорожка замены
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110340502774350
    emit_word(W_0525, f);
    // === SECTION: ОБ2 ===
    // --- WORD 0526 @ 074344 ---
// [FROM-LST diski.lst:1127] N_GEN 1124 КОМАНДА 16 110 3432 ОБ2 СЧ НОМЛД(М16)
// [FROM-LST diski.lst:1128] N_GEN 1125 КОМАНДА 00 011 0162  И     Е1
// [diski.be:1102] если есть – обработка
// [diski.be:1103] загрузить номер логического диска
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110343200110162
    emit_word(W_0526, f);
    // --- WORD 0527 @ 074345 ---
// [FROM-LST diski.lst:1129] N_GEN 1126 КОМАНДА 00 100 3424  ЗП    РЯД
// [FROM-LST diski.lst:1130] N_GEN 1127 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0100342470102110
    emit_word(W_0527, f);
    // --- WORD 0528 @ 074346 ---
// [FROM-LST diski.lst:1131] N_GEN 1128 КОМАНДА 05 036 0127  СДА   64+23(М5)
// [FROM-LST diski.lst:1132] N_GEN 1129 КОМАНДА 00 011 0000  И     П7777
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [diski.be:1107] выделить номер зоны
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 2436012700110230
    emit_word(W_0528, f);
    // --- WORD 0529 @ 074347 ---
// [FROM-LST diski.lst:1133] N_GEN 1130 КОМАНДА 00 115 3424  ИЛИ   РЯД
// [FROM-LST diski.lst:1134] N_GEN 1131 КОМАНДА 00 100 3405  ЗП    НОМДОР
// [diski.be:1109] добавить признак диска
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0115342401003405
    emit_word(W_0529, f);
    // === SECTION: ОБ2А ===
    // --- WORD 0530 @ 074350 ---
// [FROM-LST diski.lst:1135] N_GEN 1132 КОМАНДА 01 010 0000 ОБ2А СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1136] N_GEN 1133 КОМАНДА 03 044 0002  УИИ   М2(М3)
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1111] проверить смену пакета
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066314440002
    emit_word(W_0530, f);
    // --- WORD 0531 @ 074351 ---
// [FROM-LST diski.lst:1137] N_GEN 1134 КОМАНДА 00 011 0000  И     П7777
// [FROM-LST diski.lst:1138] N_GEN 1135 КОМАНДА 00 26 74365  ПО    ОБ3
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [diski.be:1112] сохранить М3
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011023002674365
    emit_word(W_0531, f);
    // --- WORD 0532 @ 074352 ---
// [FROM-LST diski.lst:1139] N_GEN 1136 КОМАНДА 01 010 0000  СЧ    ЯЧКЧ+33(М1)
// [FROM-LST diski.lst:1140] N_GEN 1137 КОМАНДА 00 26 74357  ПО    НЕТСТ
// [N2] L: +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 00000
// [diski.be:1114] если номер пакета = 0 – пропустить
// [diski.be:1115] загрузить ячейку ключа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410157102674357
    emit_word(W_0532, f);
    // --- WORD 0533 @ 074353 ---
// [FROM-LST diski.lst:1141] N_GEN 1138 КОМАНДА 00 036 0106  СДА   64+6
// [FROM-LST diski.lst:1142] N_GEN 1139 КОМАНДА 01 012 0000  НТЖ   ТЗНМД(М1)
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 20000
// [diski.be:1116] если 0 – нет статистики
// [diski.be:1117] проверить совпадение номера пакета
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036010604120663
    emit_word(W_0533, f);
    // --- WORD 0534 @ 074354 ---
// [FROM-LST diski.lst:1143] N_GEN 1140 КОМАНДА 00 011 0000  И     П7777
// [FROM-LST diski.lst:1144] N_GEN 1141 КОМАНДА 00 26 74362  ПО    БОБТ
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011023002674362
    emit_word(W_0534, f);
    // === SECTION: ПЕРП ===
    // --- WORD 0535 @ 074355 ---
// [FROM-LST diski.lst:1145] N_GEN 1142 КОМАНДА 01 010 0000 ПЕРП СЧ ЯЧКЧ+33(М1)
// [FROM-LST diski.lst:1146] N_GEN 1143 КОМАНДА 03 31  0000  ПВ    ДСЛ(М3)
// [N2] L: +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 00000
// [N2] R: +ВЗУ/ДСЛ=007106 +extra 00000
// [diski.be:1120] если совпадает – продолжить
// [diski.be:1121] иначе обновить статистику
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410157117107106
    emit_word(W_0535, f);
    // --- WORD 0536 @ 074356 ---
// [FROM-LST diski.lst:1147] N_GEN 1144 КОМАНДА 02 044 0003  УИИ   М3(М2)
// [FROM-LST diski.lst:1148] N_GEN 1145 КОМАНДА 00 26 74365  ПО    ОБ3
// [diski.be:1122] вызов ДСЛ (запись в массив)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1044000302674365
    emit_word(W_0536, f);
    // === SECTION: НЕТСТ ===
    // --- WORD 0537 @ 074357 ---
// [FROM-LST diski.lst:1149] N_GEN 1146 КОМАНДА 00 042 0001  НЕТСТ  СЧИ   М1
// [FROM-LST diski.lst:1150] N_GEN 1147 КОМАНДА 00 015 0103  ИЛИ   Е48
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000100150103
    emit_word(W_0537, f);
    // --- WORD 0538 @ 074360 ---
// [FROM-LST diski.lst:1151] N_GEN 1148 КОМАНДА 01 000 0000  ЗП    ЯЧКЧ+33(М1)
// [FROM-LST diski.lst:1152] N_GEN 1149 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [N2] L: +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 00000
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1127] инициализировать ячейку статистики
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0400157104100663
    emit_word(W_0538, f);
    // --- WORD 0539 @ 074361 ---
// [FROM-LST diski.lst:1153] N_GEN 1150 КОМАНДА 00 011 0000  И     П7777
// [FROM-LST diski.lst:1154] N_GEN 1151 КОМАНДА 00 036 0072  СДА   64-6
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011023000360072
    emit_word(W_0539, f);
    // === SECTION: БОБТ ===
    // --- WORD 0540 @ 074362 ---
// [FROM-LST diski.lst:1155] N_GEN 1152 КОМАНДА 01 015 0000 БОБТ ИЛИ ЯЧКЧ+33(М1)
// [FROM-LST diski.lst:1156] N_GEN 1153 КОМАНДА 00 013 0132  СЛЦ   Е25
// [N2] L: +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 50000
// [diski.be:1131] добавить к ключу
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0415157100130132
    emit_word(W_0540, f);
    // --- WORD 0541 @ 074363 ---
// [FROM-LST diski.lst:1157] N_GEN 1154 КОМАНДА 01 000 0000  ЗП    ЯЧКЧ+33(М1)
// [FROM-LST diski.lst:1158] N_GEN 1155 КОМАНДА 00 011 0106  И     Е45
// [N2] L: +ДИСП70/ЯЧКЧ=001530 +literal 00041 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0400157100110106
    emit_word(W_0541, f);
    // --- WORD 0542 @ 074364 ---
// [FROM-LST diski.lst:1159] N_GEN 1156 КОМАНДА 00 27 74355  ПЕ    ПЕРП
// [diski.be:1135] если есть переполнение – снова
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277435502200000
    emit_word(W_0542, f);
    // === SECTION: ОБ3 ===
    // --- WORD 0543 @ 074365 ---
// [FROM-LST diski.lst:1161] N_GEN 1157 КОМАНДА 16 010 0000 ОБ3 СЧ КУС2-1(М16)
// [FROM-LST diski.lst:1162] N_GEN 1158 КОМАНДА 00 24 00003  УИА   ’3’
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1136] проверить тип операции
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211002400003
    emit_word(W_0543, f);
    // --- WORD 0544 @ 074366 ---
// [FROM-LST diski.lst:1163] N_GEN 1159 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST diski.lst:1164] N_GEN 1160 КОМАНДА 00 27 74433  ПЕ    ОБ5
// [diski.be:1137] разрешить прерывания
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011014102774433
    emit_word(W_0544, f);
    // --- WORD 0545 @ 074367 ---
// [FROM-LST diski.lst:1165] N_GEN 1161 КОМАНДА 16 110 3400  СЧ    ТИПКОМ-3(М16)
// [FROM-LST diski.lst:1166] N_GEN 1162 КОМАНДА 00 012 0000  НТЖ   П5
// [N2] R: +ДИСП70/П5=000375 +extra 20000
// [diski.be:1139] если чтение (18р=1) – к об5
// [diski.be:1140] проверить тип команды
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110340000120375
    emit_word(W_0545, f);
    // --- WORD 0546 @ 074370 ---
// [FROM-LST diski.lst:1167] N_GEN 1163 КОМАНДА 00 26 74433  ПО    ОБ5
// [FROM-LST diski.lst:1168] N_GEN 1164 КОМАНДА 00 011 0160  И     Е3
// [diski.be:1141] сравнить с 5 (разметка)
// [diski.be:1142] если разметка – к об5
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267443300110160
    emit_word(W_0546, f);
    // --- WORD 0547 @ 074371 ---
// [FROM-LST diski.lst:1169] N_GEN 1165 КОМАНДА 00 27 74373  ПЕ    ОБ3А
// [FROM-LST diski.lst:1170] N_GEN 1166 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1144] если не запись и не сравнение – об3а
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277437370102110
    emit_word(W_0547, f);
    // --- WORD 0548 @ 074372 ---
// [FROM-LST diski.lst:1171] N_GEN 1167 КОМАНДА 00 011 0154  И     Е7
// [FROM-LST diski.lst:1172] N_GEN 1168 КОМАНДА 00 27 74376  ПЕ    КС3
// [diski.be:1146] проверить тестовый режим
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015402774376
    emit_word(W_0548, f);
    // === SECTION: ОБ3А ===
    // --- WORD 0549 @ 074373 ---
// [FROM-LST diski.lst:1173] N_GEN 1169 КОМАНДА 16 110 3400 ОБ3А СЧ
// ТИПКОМ-3(М16)
// [FROM-LST diski.lst:1174] N_GEN 1170 КОМАНДА 00 012 0000  НТЖ   П6
// [N2] R: +ДИСП70/П6=000373 +extra 20000
// [diski.be:1147] если тест – к кс3
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110340000120373
    emit_word(W_0549, f);
    // --- WORD 0550 @ 074374 ---
// [FROM-LST diski.lst:1175] N_GEN 1171 КОМАНДА 00 26 74437  ПО    ОБ7
// [FROM-LST diski.lst:1176] N_GEN 1172 КОМАНДА 00 012 0161  НТЖ   Е2
// [diski.be:1149] сравнение после записи?
// [diski.be:1150] если да – к об7
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267443700120161
    emit_word(W_0550, f);
    // --- WORD 0551 @ 074375 ---
// [FROM-LST diski.lst:1177] N_GEN 1173 КОМАНДА 00 27 74433  ПЕ    ОБ5
// [diski.be:1152] если не запись – об5
// [diski.be:1154] ** ФОРМИРОВАНИЕ КОНТРОЛЬНОЙ СУММЫ ПРИ ЗАПИСИ ***
// [diski.be:1155] ВХОД:  М16 – НАПРАВЛЕНИЕ,
// [diski.be:1156] ЛИС2-1(М16) – АДРЕС БУФЕРА.
// [diski.be:1157] ВЫХОД: КОНТРОЛЬНАЯ СУММА ЗАПИСАНА В СЛУЖЕБНЫЕ СЛОВА.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277443302200000
    emit_word(W_0551, f);
    // === SECTION: КС3 ===
    // --- WORD 0552 @ 074376 ---
// [FROM-LST diski.lst:1186] N_GEN 1179 КОМАНДА 16 010 0000 КС3 СЧ ЛИС2-1(М16)
// [FROM-LST diski.lst:1187] N_GEN 1180 КОМАНДА 02 24 00000  УИА   (М2)
// [N2] L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [diski.be:1158] загрузить адрес буфера
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010317112400000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 074377 ---
// [FROM-LST diski.lst:1188] N_GEN 1181 КОМАНДА 07 24 76001  УИА   -1023(М7)
// [FROM-LST diski.lst:1189] N_GEN 1182 КОМАНДА 10 31  0000  ПВ    ПРУ12(М10)
// [N2] R: +ХЛАМ/ПРУ12=066650 +extra 00000
// [diski.be:1159] М2 = 0
// [diski.be:1160] счётчик цикла (1024 слова)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 3647600143166650
    emit_word(W_0553, f);
    // --- WORD 0554 @ 074400 ---
// [FROM-LST diski.lst:1190] N_GEN 1183 КОМАНДА 00 010 0000  СЧ    П13
// [FROM-LST diski.lst:1191] N_GEN 1184 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/П13=000217 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [diski.be:1161] вызов ПРУ12 (проверка условий)
// [diski.be:1162] загрузить константу 13
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010021757106406
    emit_word(W_0554, f);
    // --- WORD 0555 @ 074401 ---
// [FROM-LST diski.lst:1192] N_GEN 1185 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:1193] N_GEN 1186 КОМАНДА 00 24 00000  УИА
// [diski.be:1163] вызов ПОК (установка режима прерываний)
// [diski.be:1164] очистить сумматор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000002400000
    emit_word(W_0555, f);
    // === SECTION: КСЗ2 ===
    // --- WORD 0556 @ 074402 ---
// [FROM-LST diski.lst:1194] N_GEN 1187 КОМАНДА 07 013 0000 КСЗ2 СЛЦ ТБД-1(М7)
// [FROM-LST diski.lst:1195] N_GEN 1188 КОМАНДА 07 37 74402  ЦИКЛ  КСЗ2(М7)
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 30000
// [diski.be:1165] сброс индекса
// [diski.be:1166] сложить слово из буфера
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 3413377737774402
    emit_word(W_0556, f);
    // --- WORD 0557 @ 074403 ---
// [FROM-LST diski.lst:1196] N_GEN 1189 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST diski.lst:1197] N_GEN 1190 КОМАНДА 16 23  0000  МОД   КНАПР-1(М16)
// [N2] R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [diski.be:1167] цикл по 1024 словам (контр. сумма)
// [diski.be:1168] разрешить прерывания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240000372300523
    emit_word(W_0557, f);
    // --- WORD 0558 @ 074404 ---
// [FROM-LST diski.lst:1198] N_GEN 1191 КОМАНДА 10 24 00000  УИА   (М10)
// [FROM-LST diski.lst:1199] N_GEN 1192 КОМАНДА 10 000 0003  ЗП    3(М10)
// [diski.be:1169] модификация по коду напр.
// [diski.be:1170] М10 = 0?
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4240000040000003
    emit_word(W_0558, f);
    // --- WORD 0559 @ 074405 ---
// [FROM-LST diski.lst:1200] N_GEN 1193 КОМАНДА 10 000 0007  ЗП    7(М10)
// [FROM-LST diski.lst:1231] N_GEN 1224 КОМАНДА 00 042 0001  СЧИ   М1
// [diski.be:1171] сохранить чётное слово СС
// [diski.be:1172] сохранить нечётное слово СС
// [diski.be:1175] **** РОСПИСЬ СЛУЖЕБНЫХ СЛОВ *****
// [diski.be:1179] ** СТРУКТУРА СЛУЖЕБНЫХ СЛОВ ДОРОЖКИ:
// [diski.be:1182] 0 СЛ: 48-37 РР. - НОМЕР ДОРОЖКИ
// [diski.be:1183] 36-28 РР. - СООТВ. 24-16 РР. СЧЕТЧИКА ВРЕМЕНИ
// [diski.be:1184] (ЕДИНИЦА СЧТЕТЧИКА ВРЕМЕНИ ЭКВ. 0,02 СЕК);
// [diski.be:1185] 27Р - НОМЕР НАПРАВЛЕНИЯ ('0' - 3-Е НАПР., '1' - 4-Е);
// [diski.be:1186] 26,25РР - НОМЕР ЛИНИИ;
// [diski.be:1187] 24-22РР - НОМЕР УСТРОЙСТВА;
// [diski.be:1188] 21-7РР - ДАТА ЗАПИСИ (21-16РР - ЧИСЛО, 15-11РР - МЕСЯЦ,
// [diski.be:1189] 10-7РР - МЛАДШАЯ ЦИФРА ГОДА);
// [diski.be:1190] 6-4РР НОМЕР БЭСМ;
// [diski.be:1191] 3Р - НОМЕР М220.
// [diski.be:1192] 3 СЛ. - КОНТР. СУММА
// [diski.be:1193] 1-СС
// [diski.be:1194] '1' 41Р - НОВ. К. СУММ, '1' 43Р - КОНТР. НОМ. ДОР.
// [diski.be:1195] '1' 40Р - СС РАСПИСАНЫ ПО-НОВОМУ (Т.Е. В СООТВ. С
// [diski.be:1196] ДАННОЙ СТРУКТУРОЙ);
// [diski.be:1197] 39-25РР - 'КЛЮЧ' СС (КОД '70707');
// [diski.be:1198] 24-13РР - НОМЕР ПАКЕТА;
// [diski.be:1199] 12-1РР - КОНТР. СУММА 'СЕКТОРА';
// [diski.be:1200] 2-Е СС: ШИФР ЗАДАЧИ, ОТ ИМЕНИ КОТОРОЙ ПРОИЗВЕДЕНА ЗАПИСЬ.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4000000700420001
    emit_word(W_0559, f);
    // --- WORD 0560 @ 074406 ---
// [FROM-LST diski.lst:1232] N_GEN 1225 КОМАНДА 00 036 0053  СДА   64-21
// [FROM-LST diski.lst:1233] N_GEN 1226 КОМАНДА 00 100 3424  ЗП    РЯД
// [diski.be:1203] роспись чётных СС:
// [diski.be:1204] устр.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036005301003424
    emit_word(W_0560, f);
    // --- WORD 0561 @ 074407 ---
// [FROM-LST diski.lst:1234] N_GEN 1227 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1235] N_GEN 1228 КОМАНДА 00 011 0154  И     Е7
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1205] установить в РЯД
// [diski.be:1206] проверить тестовый режим
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110154
    emit_word(W_0561, f);
    // --- WORD 0562 @ 074410 ---
// [FROM-LST diski.lst:1236] N_GEN 1229 КОМАНДА 00 27 74413  ПЕ    ОБ4А
// [FROM-LST diski.lst:1237] N_GEN 1230 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [N2] R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [diski.be:1208] если тест – к ОБ4А
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277441300101345
    emit_word(W_0562, f);
    // --- WORD 0563 @ 074411 ---
// [FROM-LST diski.lst:1238] N_GEN 1231 КОМАНДА 00 036 0117  СДА   64+15
// [FROM-LST diski.lst:1239] N_GEN 1232 КОМАНДА 00 036 0045  СДА   64-27
// [diski.be:1209] иначе загрузить системное время
// [diski.be:1210] сдвинуть
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036011700360045
    emit_word(W_0563, f);
    // --- WORD 0564 @ 074412 ---
// [FROM-LST diski.lst:1240] N_GEN 1233 КОМАНДА 00 115 3424  ИЛИ   РЯД
// [FROM-LST diski.lst:1241] N_GEN 1234 КОМАНДА 00 100 3424  ЗП    РЯД
// [diski.be:1211] ещё сдвинуть
// [diski.be:1212] добавить к РЯД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0115342401003424
    emit_word(W_0564, f);
    // --- WORD 0565 @ 074413 ---
// [FROM-LST diski.lst:1255] N_GEN 1246 КОМАНДА 00 010 0000  ОБ4А   СЧ    ГОД
// [FROM-LST diski.lst:1257] N_GEN 1248 КОМАНДА 00 020 0000  СБР   КСБГОД
// [N2] L: +ДИСП70/ГОД=000221 +extra 00000
// [N2] R: +КИТ/КСБГОД=072125 +extra 00000
// [diski.be:1213] установить время
// [diski.be:1214] ОБ4А – НАЧАЛО ЗАПОЛНЕНИЯ 0-ГО СЛУЖЕБНОГО СЛОВА.
// [diski.be:1215] ВХОД:  М1  – КОД УСТР-ВА (НАПР+ЛИНИЯ+НОМЕР МД),
// [diski.be:1216] М10 – АДРЕС БЛОКА СЛУЖЕБНЫХ СЛОВ В ОЗУ,
// [diski.be:1217] номдор – НОМЕР ДОРОЖКИ (ФИЗИЧЕСКИЙ),
// [diski.be:1218] РЯД  – ПРЕДВАРИТЕЛЬНО СФОРМИРОВАННОЕ
// [diski.be:1219] СЛОВО С НОМЕРОМ НАПР., ЛИНИИ, УСТР-ВА
// [diski.be:1220] И ВРЕМЕНЕМ (ЕСЛИ НЕ ТЕСТ).
// [diski.be:1221] ВЫХОД: 0-Е СЛУЖЕБНОЕ СЛОВО СФОРМИРОВАНО,
// [diski.be:1222] ЕГО ДУБЛИКАТ В 4-М СЛОВЕ,
// [diski.be:1223] 2-Е И 6-Е СЛОВА – ШИФР ЗАДАЧИ,
// [diski.be:1224] 1-Е И 5-Е СЛОВА – НОМЕР ПАКЕТА, КЛЮЧ, Признак разметки.
// [diski.be:1225] загрузить слово ГОД (содержит
// [diski.be:1226] , номер ЭВМ в 46-48рр, дату и т.п.)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010022101202125
    emit_word(W_0565, f);
    // --- WORD 0566 @ 074414 ---
// [FROM-LST diski.lst:1259] N_GEN 1250 КОМАНДА 00 036 0133  СДА   64+27
// [FROM-LST diski.lst:1262] N_GEN 1253 КОМАНДА 00 115 3424  ИЛИ   РЯД
// [diski.be:1227] сбросить биты маски года (убрать
// [diski.be:1228] , лишние разряды, оставить дату/машину)
// [diski.be:1229] сдвинуть вправо на 27 – переместить
// [diski.be:1230] , дату и номер ЭВМ в позицию 21–7рр
// [diski.be:1231] , будущего 0-го служебного слова
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036013301153424
    emit_word(W_0566, f);
    // --- WORD 0567 @ 074415 ---
// [FROM-LST diski.lst:1265] N_GEN 1256 КОМАНДА 10 000 0000  ЗП    (М10)
// [FROM-LST diski.lst:1267] N_GEN 1258 КОМАНДА 00 110 3405  СЧ    НОМДОР
// [diski.be:1232] добавить ранее сформированное слово
// [diski.be:1233] , с номером напр., линии, устр-ва и
// [diski.be:1234] , временем (или без времени в тесте)
// [diski.be:1235] сохранить как 0-е служебное слово
// [diski.be:1236] , (разряды 48–37 – пока не заполнены)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4000000001103405
    emit_word(W_0567, f);
    // --- WORD 0568 @ 074416 ---
// [FROM-LST diski.lst:1268] N_GEN 1259 КОМАНДА 00 036 0034  СДА   64-36
// [FROM-LST diski.lst:1270] N_GEN 1261 КОМАНДА 10 015 0000  ИЛИ   (М10)
// [diski.be:1237] загрузить номер дорожки
// [diski.be:1238] сдвинуть влево на 36 – установить
// [diski.be:1239] , номер дорожки в разряды 48–37
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036003440150000
    emit_word(W_0568, f);
    // --- WORD 0569 @ 074417 ---
// [FROM-LST diski.lst:1271] N_GEN 1262 КОМАНДА 10 000 0000  ЗП    (М10)
// [FROM-LST diski.lst:1274] N_GEN 1265 КОМАНДА 00 013 0116  СЛЦ   Е37
// [diski.be:1240] добавить к ранее записанному
// [diski.be:1241] обновить 0-е служебное слово:
// [diski.be:1242] , теперь содержит дату, время, номер
// [diski.be:1243] , дорожки, напр., линию, устр-во
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4000000000130116
    emit_word(W_0569, f);
    // --- WORD 0570 @ 074420 ---
// [FROM-LST diski.lst:1275] N_GEN 1266 КОМАНДА 10 000 0004  ЗП    4(М10)
// [FROM-LST diski.lst:1278] N_GEN 1269 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1244] добавить смещение для дубликата
// [diski.be:1245] записать дубликат 0-го слова в 4-е
// [diski.be:1247] ФОРМИРОВАНИЕ 2-ГО И 6-ГО СС – ШИФР ЗАДАЧИ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4000000470102110
    emit_word(W_0570, f);
    // --- WORD 0571 @ 074421 ---
// [FROM-LST diski.lst:1279] N_GEN 1270 КОМАНДА 00 036 0152  СДА   64+42
// [FROM-LST diski.lst:1280] N_GEN 1271 КОМАНДА 00 040 0012  УИ    М12
// [diski.be:1248] взять управляющее слово обмена
// [diski.be:1249] выделить номер задачи (43–48рр)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036015200400012
    emit_word(W_0571, f);
    // --- WORD 0572 @ 074422 ---
// [FROM-LST diski.lst:1281] N_GEN 1272 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1282] N_GEN 1273 КОМАНДА 00 011 0142  И     Е17
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1250] сохранить в М12
// [diski.be:1251] проверить 17-й разряд (признак
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110142
    emit_word(W_0572, f);
    // --- WORD 0573 @ 074423 ---
// [FROM-LST diski.lst:1283] N_GEN 1274 КОМАНДА 00 26 74425  ПО    А74425
// [FROM-LST diski.lst:1284] N_GEN 1275 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1252] системной/польз. задачи)
// [diski.be:1253] к A74425
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267442570102110
    emit_word(W_0573, f);
    // --- WORD 0574 @ 074424 ---
// [FROM-LST diski.lst:1285] N_GEN 1276 КОМАНДА 00 121 3531  РЗБ   П167
// [FROM-LST diski.lst:1286] N_GEN 1277 КОМАНДА 00 30 74426  ПБ    А74426
// [diski.be:1254] иначе системная: извлечь шифр
// [diski.be:1255] с помощью разборки по маске П167
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0121353103074426
    emit_word(W_0574, f);
    // === SECTION: А74425 ===
    // --- WORD 0575 @ 074425 ---
// [FROM-LST diski.lst:1287] N_GEN 1278 КОМАНДА 12 23 0000 А74425 МОД НЗАД(М12)
// [FROM-LST diski.lst:1288] N_GEN 1279 КОМАНДА 00 010 0077  СЧ    63
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [diski.be:1256] переход к записи
// [diski.be:1257] загрузить слово из ИПЗ задачи
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 5230222200100077
    emit_word(W_0575, f);
    // === SECTION: А74426 ===
    // --- WORD 0576 @ 074426 ---
// [FROM-LST diski.lst:1289] N_GEN 1280 КОМАНДА 10 000 0002  А74426 ЗП    2(М10)
// [FROM-LST diski.lst:1290] N_GEN 1281 КОМАНДА 10 000 0006  ЗП    6(М10)
// [diski.be:1258] по смещению 63 (шифр)
// [diski.be:1259] записать шифр во 2-е служебное сл.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4000000240000006
    emit_word(W_0576, f);
    // --- WORD 0577 @ 074427 ---
// [FROM-LST diski.lst:1293] N_GEN 1284 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:1294] N_GEN 1285 КОМАНДА 00 011 0000  И     П7777
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [diski.be:1260] и его дубликат в 6-е слово
// [diski.be:1262] ФОРМИРОВАНИЕ 1-ГО И 5-ГО СС – НОМЕР ПАКЕТА, КЛЮЧ, ПРР
// [diski.be:1263] взять запись из таблицы зон МД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110230
    emit_word(W_0577, f);
    // --- WORD 0578 @ 074430 ---
// [FROM-LST diski.lst:1295] N_GEN 1286 КОМАНДА 00 036 0064  СДА   64-12
// [FROM-LST diski.lst:1297] N_GEN 1288 КОМАНДА 00 015 0000  ИЛИ   КЛЮЧ
// [N2] R: +ДИСП70/КЛЮЧ=001410 +extra 50000
// [diski.be:1264] выделить младшие 12 бит – номер пакета
// [diski.be:1265] сдвинуть в позицию 24–13рр (поле
// [diski.be:1266] , номера пакета в 1-м служебном слове)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036006400151410
    emit_word(W_0578, f);
    // --- WORD 0579 @ 074431 ---
// [FROM-LST diski.lst:1298] N_GEN 1289 КОМАНДА 00 115 3356  ИЛИ   ПРР
// [FROM-LST diski.lst:1299] N_GEN 1290 КОМАНДА 10 000 0001  ЗП    1(М10)
// [diski.be:1267] добавить ключ (39–25рр – '70707')
// [diski.be:1268] добавить признак разметки (прр)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0115335640000001
    emit_word(W_0579, f);
    // --- WORD 0580 @ 074432 ---
// [FROM-LST diski.lst:1300] N_GEN 1291 КОМАНДА 10 000 0005  ЗП    5(М10)
// [FROM-LST diski.lst:1301] N_GEN 1292 КОМАНДА 00 30 74437  ПБ    ОБ7
// [diski.be:1269] записать в 1-е служебное слово
// [diski.be:1270] и дубликат в 5-е слово
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4000000503074437
    emit_word(W_0580, f);
    // === SECTION: ОБ5 ===
    // --- WORD 0581 @ 074433 ---
// [FROM-LST diski.lst:1312] N_GEN 1303 КОМАНДА 01 010 0000 ОБ5 СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1313] N_GEN 1304 КОМАНДА 00 011 0114  И     Е39
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1271] переход к завершению подготовки
// [diski.be:1272] ОБ5 – ЗАВЕРШЕНИЕ ПОДГОТОВКИ ОБМЕНА:
// [diski.be:1273] ЕСЛИ В ЗОНЕ НЕТ ДЕФЕКТНОЙ ДОРОЖКИ (E39=0),
// [diski.be:1274] ВЫПОЛНЯЕТСЯ ОЧИСТКА ПОЛЯ СЛУЖЕБНЫХ СЛОВ.
// [diski.be:1275] ВХОД:  М1  – КОД УСТРОЙСТВА (НАПР+ЛИНИЯ+УСТР-ВО),
// [diski.be:1276] М10 – БАЗОВЫЙ АДРЕС СЛУЖЕБНЫХ СЛОВ,
// [diski.be:1277] М16 – НОМЕР НАПРАВЛЕНИЯ,
// [diski.be:1278] ТЗНМД(М1) – ТАБЛИЦА ЗАНЯТОСТИ НАКОПИТЕЛЕЙ МД,
// [diski.be:1279] E39 – БИТ НАЛИЧИЯ ДЕФЕКТНОЙ ДОРОЖКИ.
// [diski.be:1280] ВЫХОД:  ЕСЛИ ДЕФЕКТНАЯ ДОРОЖКА – ПЕРЕХОД К ОБ7,
// [diski.be:1281] ИНАЧЕ – ОЧИСТКА СЛУЖЕБНЫХ СЛОВ И ПЕРЕХОД К ОБ7.
// [diski.be:1282] загрузить состояние зоны МД (устр-ва М1)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110114
    emit_word(W_0581, f);
    // --- WORD 0582 @ 074434 ---
// [FROM-LST diski.lst:1317] N_GEN 1306 КОМАНДА 00 27 74437  ПЕ    ОБ7
// [FROM-LST diski.lst:1319] N_GEN 1308 КОМАНДА 10 24 77771  УИА   -7(М10)
// [diski.be:1283] проверить 39-й разряд: есть ли дефектная
// [diski.be:1284] , дорожка в зоне?
// [diski.be:1285] если есть (E39=1) – не очищать служебные
// [diski.be:1286] , слова, сразу перейти к завершению (об7)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277443742477771
    emit_word(W_0582, f);
    // --- WORD 0583 @ 074435 ---
// [FROM-LST diski.lst:1320] N_GEN 1309 КОМАНДА 16 23 0000 ОБ6 МОД КНАПР-1(М16)
// [FROM-LST diski.lst:1322] N_GEN 1311 КОМАНДА 10 000 0007  ЗП    7(М10)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [diski.be:1287] М10 = -7 (начало цикла очистки 8-ми слов)
// [diski.be:1288] модификация адреса: КНАПР содержит базу
// [diski.be:1289] , служебных слов для данного направления
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7230052340000007
    emit_word(W_0583, f);
    // --- WORD 0584 @ 074436 ---
// [FROM-LST diski.lst:1324] N_GEN 1313 КОМАНДА 10 37 74435  ЦИКЛ  ОБ6(М10)
// [diski.be:1290] записать 0 в слово со смещением (7 - М10)
// [diski.be:1291] , начиная с 7-го и до 0-го (8 слов)
// [diski.be:1292] повторить пока > -8
// [diski.be:1294] ОБ7 – ЗАВЕРШЕНИЕ ПОДГОТОВКИ И РОСПИСЬ СЛУЖЕБНЫХ СЛОВ
// [diski.be:1295] (ПРОДОЛЖЕНИЕ). УСТАНОВКА ПРИЗНАКА ЗАНЯТОСТИ НАПРАВЛЕНИЯ
// [diski.be:1296] И ФОРМИРОВАНИЕ КОМАНДЫ ОБМЕНА ДЛЯ КМД.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4377443502200000
    emit_word(W_0584, f);
    // === SECTION: ОБ7 ===
    // --- WORD 0585 @ 074437 ---
// [FROM-LST diski.lst:1330] N_GEN 1318 КОМАНДА 10 24 77773 ОБ7 УИА -5(М10)
// [FROM-LST diski.lst:1331] N_GEN 1319 КОМАНДА 00 30 75013  ПБ    ОБ8
// [diski.be:1297] теперь М10 = -5 (для другого цикла)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4247777303075013
    emit_word(W_0585, f);
    // === SECTION: ОБ29 ===
    // --- WORD 0586 @ 074440 ---
// [FROM-LST diski.lst:1337] N_GEN 1325 КОМАНДА 16 010 0000 ОБ29 СЧ КУС2-1(М16)
// [FROM-LST diski.lst:1338] N_GEN 1326 КОМАНДА 00 30 74337  ПБ    ОБМ
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1298] переход к завершающему блоку выдачи
// [diski.be:1299] , команды в КМД (об8)
// [diski.be:1301] ОБ29 – ОСОБЫЙ СЛУЧАЙ ДЛЯ 29-МЕГАБАЙТНЫХ ДИСКОВ
// [diski.be:1302] (ВХОД, КОГДА М5=1 – 29 МБ).
// [diski.be:1303] ПЕРЕХОД К ОБМ (ОСНОВНОЙ ЦИКЛ ОБМЕНА) БЕЗ ИЗМЕНЕНИЙ.
// [diski.be:1304] загрузить управляющее слово обмена
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211003074337
    emit_word(W_0586, f);
    // === SECTION: ОБ2Б ===
    // --- WORD 0587 @ 074441 ---
// [FROM-LST diski.lst:1345] N_GEN 1333 КОМАНДА 01 010 0000 ОБ2Б СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1346] N_GEN 1334 КОМАНДА 00 011 0115  И     Е38
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1305] перейти к обм (там будет учтён тип диска)
// [diski.be:1307] ОБ2Б – ЧТЕНИЕ ЗАГОЛОВКА ДЕФЕКТНОЙ ДОРОЖКИ
// [diski.be:1308] (ЕСЛИ УСТАНОВЛЕН БИТ E38 В ТЗНМД).
// [diski.be:1309] ВХОД:  М1  – УСТР-ВО,
// [diski.be:1310] М16 – НАПРАВЛЕНИЕ,
// [diski.be:1311] КУС2-1(М16) – УПРАВЛЯЮЩЕЕ СЛОВО.
// [diski.be:1312] загрузить состояние зоны
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110115
    emit_word(W_0587, f);
    // --- WORD 0588 @ 074442 ---
// [FROM-LST diski.lst:1348] N_GEN 1336 КОМАНДА 00 26 74344  ПО    ОБ2
// [FROM-LST diski.lst:1349] N_GEN 1337 КОМАНДА 00 010 0150  СЧ    Е11
// [diski.be:1313] проверить 38-й разряд (чтение заголовка
// [diski.be:1314] , дефектной дорожки?)
// [diski.be:1315] если 0 – вернуться к об2 (обычный обмен)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267434400100150
    emit_word(W_0588, f);
    // --- WORD 0589 @ 074443 ---
// [FROM-LST diski.lst:1350] N_GEN 1338 КОМАНДА 16 111 3432  И     НОМЛД(М16)
// [FROM-LST diski.lst:1351] N_GEN 1339 КОМАНДА 16 015 0000  ИЛИ   КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 50000
// [diski.be:1316] иначе: загрузить маску E11 (11-й разряд)
// [diski.be:1317] выделить бит из номера логического диска
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7111343270152110
    emit_word(W_0589, f);
    // --- WORD 0590 @ 074444 ---
// [FROM-LST diski.lst:1352] N_GEN 1340 КОМАНДА 16 000 0000  ЗП    КУС2-1(М16)
// [FROM-LST diski.lst:1353] N_GEN 1341 КОМАНДА 00 30 74344  ПБ    ОБ2
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1318] добавить к управляющему слову
// [diski.be:1319] обновить КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7000211003074344
    emit_word(W_0590, f);
    // --- WORD 0591 @ 074445 ---
// [FROM-LST diski.lst:1360] N_GEN 1348 КОМАНДА 05 113 3467 ОБВЗ СЛЦ НЗ-3(М5)
// [FROM-LST diski.lst:1362] N_GEN 1350 КОМАНДА 00 30 74330  ПБ    ОБВ
// [diski.be:1320] вернуться к продолжению подготовки
// [diski.be:1322] ОБВЗ – ВЫЧИСЛЕНИЕ НОМЕРА ДОРОЖКИ ЗАМЕНЫ
// [diski.be:1323] (ДЛЯ 29-МБ ДИСКА).
// [diski.be:1324] ВХОД:  М5 – ТИП ДИСКА (1 ДЛЯ 29 МБ),
// [diski.be:1325] НЗ-3(М5) – ТАБЛИЦА ЗАМЕН (ДЛЯ 29 МБ).
// [diski.be:1326] ОЧЛИСД-1(М14) – АДРЕСНАЯ ИНФОРМАЦИЯ ЗАКАЗА.
// [diski.be:1327] сложить текущее значение (номер дорожки
// [diski.be:1328] , или зоны) с таблицей замен для 29 МБ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2513346703074330
    emit_word(W_0591, f);
    // === SECTION: ОБРПР ===
    // --- WORD 0592 @ 074446 ---
// [FROM-LST diski.lst:1374] N_GEN 1362 КОМАНДА 00 010 0000  ОБРПР  СЧ    ВСЕЕД
// [FROM-LST diski.lst:1375] N_GEN 1363 КОМАНДА 15 012 0153  НТЖ   Е8(М15)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [diski.be:1329] перейти к обв (сохранение номдор и
// [diski.be:1330] , дальнейшая обработка)
// [diski.be:1332] **** БЛОК ОБРАБОТКИ ПРЕРЫВАНИЙ ОТ НМД *****
// [diski.be:1334] ОБРПР – ОБРАБОТЧИК ПРЕРЫВАНИЯ ОТ МД
// [diski.be:1335] (СБРОС ПРИЗНАКОВ ОЖИДАНИЯ И ЗАНЯТОСТИ НАПРАВЛЕНИЯ).
// [diski.be:1336] ВХОД:  М16 – НОМЕР НАПРАВЛЕНИЯ (3 ИЛИ 4),
// [diski.be:1337] М15 – ИНВЕРСНЫЙ НОМЕР УСТРОЙСТВА (0-7),
// [diski.be:1338] М11 – АДРЕС ВОЗВРАТА (ДЛЯ ПРОДОЛЖЕНИЯ ОБРАБОТКИ).
// [diski.be:1339] ИСПОЛЬЗУЕТ: СОД-3(М16) – СОСТОЯНИЕ ОБМЕНА НАПРАВЛЕНИЯ,
// [diski.be:1340] ЯПРМД-3(М16) – ШКАЛА ПРЕРЫВАНИЙ МД.
// [diski.be:1341] загрузить маску "все единицы"
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010016364120153
    emit_word(W_0592, f);
    // --- WORD 0593 @ 074447 ---
// [FROM-LST diski.lst:1377] N_GEN 1365 КОМАНДА 15 012 0133  НТЖ   Е24(М15)
// [FROM-LST diski.lst:1381] N_GEN 1367 КОМАНДА 16 111 3374  И     СОД-3(М16)
// [diski.be:1342] сбросить бит 8 (признак ожидания
// [diski.be:1343] , прерывания от данного устройства)
// [diski.be:1344] сбросить бит 24 (признак занятости
// [diski.be:1345] , направления)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6412013371113374
    emit_word(W_0593, f);
    // --- WORD 0594 @ 074450 ---
// [FROM-LST diski.lst:1382] N_GEN 1368 КОМАНДА 16 100 3374  ЗП    СОД-3(М16)
// [FROM-LST diski.lst:1383] N_GEN 1369 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [diski.be:1346] применить маску к состоянию обмена
// [diski.be:1347] обновить СОД: сняты признаки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100337400100163
    emit_word(W_0594, f);
    // --- WORD 0595 @ 074451 ---
// [FROM-LST diski.lst:1384] N_GEN 1370 КОМАНДА 15 012 0153  НТЖ   Е8(М15)
// [FROM-LST diski.lst:1385] N_GEN 1371 КОМАНДА 16 011 0000  И     ЯПРМД-3(М16)
// [N2] R: +КИТ/ЯПРМД=072146 -literal 00003 +extra 10000
// [diski.be:1348] снова "все единицы"
// [diski.be:1349] сбросить бит 8 (для ЯПРМД)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6412015371112143
    emit_word(W_0595, f);
    // --- WORD 0596 @ 074452 ---
// [FROM-LST diski.lst:1386] N_GEN 1372 КОМАНДА 16 000 0000  ЗП    ЯПРМД-3(М16)
// [FROM-LST diski.lst:1387] N_GEN 1373 КОМАНДА 15 010 0153  СЧ    Е8(М15)
// [N2] L: +КИТ/ЯПРМД=072146 -literal 00003 +extra 00000
// [diski.be:1350] применить к шкале прерываний МД
// [diski.be:1351] обновить: прерывание обработано
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100214364100153
    emit_word(W_0596, f);
    // --- WORD 0597 @ 074453 ---
// [FROM-LST diski.lst:1388] N_GEN 1374 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1389] N_GEN 1375 КОМАНДА 10 31 74775  ПВ    ОТКРМД(М10)
// [diski.be:1352] взять чистый бит 8 (маска устройства)
// [diski.be:1353] сброс модификации адреса
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000043174775
    emit_word(W_0597, f);
    // --- WORD 0598 @ 074454 ---
// [FROM-LST diski.lst:1390] N_GEN 1376 КОМАНДА 14 24 0000 УИА -ОЧКУСД+1(М14)
// [N2] L: -ДИСП70/ОЧКУСД=003031 +literal 00001 +extra 00000
// [diski.be:1354] открыть маску устройства в КМД
// [diski.be:1355] М14 = начальный индекс для очереди
// [diski.be:1356] , (будет использовано в цикле опроса РС)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6247475002200000
    emit_word(W_0598, f);
    // === SECTION: А74455 ===
    // --- WORD 0599 @ 074455 ---
// [FROM-LST diski.lst:1393] N_GEN 1378 КОМАНДА 00 24 02003  А74455 УИА   ’2003’
// [FROM-LST diski.lst:1394] N_GEN 1379 КОМАНДА 10 31 75003  ПВ    СЧРС(М10)
// [diski.be:1357] блокировка прерываний на время цикла
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200343175003
    emit_word(W_0599, f);
    // --- WORD 0600 @ 074456 ---
// [FROM-LST diski.lst:1395] N_GEN 1380 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST diski.lst:1396] N_GEN 1381 КОМАНДА 00 011 0152  И     Е9
// [diski.be:1358] чтение регистра состояния устройства
// [diski.be:1359] разрешить прерывания
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240000300110152
    emit_word(W_0600, f);
    // --- WORD 0601 @ 074457 ---
// [FROM-LST diski.lst:1397] N_GEN 1382 КОМАНДА 00 27 74471  ПЕ    ГТ
// [FROM-LST diski.lst:1398] N_GEN 1383 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1360] проверить бит готовности диска (ГД=1?)
// [diski.be:1361] если готов – выход из цикла
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277447170102110
    emit_word(W_0601, f);
    // --- WORD 0602 @ 074460 ---
// [FROM-LST diski.lst:1399] N_GEN 1384 КОМАНДА 00 012 0000  НТЖ   РЕЗАШ3
// [FROM-LST diski.lst:1400] N_GEN 1385 КОМАНДА 00 26 74463  ПО    А74463
// [N2] L: +РЕЗАРХ/РЕЗАШ3=075774 +extra 20000
// [diski.be:1362] взять текущее управляющее слово обмена
// [diski.be:1363] сравнить с предыдущим КУС (сохранённым)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0112577402674463
    emit_word(W_0602, f);
    // --- WORD 0603 @ 074461 ---
// [FROM-LST diski.lst:1401] N_GEN 1386 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1402] N_GEN 1387 КОМАНДА 00 000 0000  ЗП    РЕЗАШ3
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [N2] R: +РЕЗАРХ/РЕЗАШ3=075774 +extra 00000
// [diski.be:1364] если совпадает – переход к A74463
// [diski.be:1365] иначе обновить сохранённые значения
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211001005774
    emit_word(W_0603, f);
    // --- WORD 0604 @ 074462 ---
// [FROM-LST diski.lst:1403] N_GEN 1388 КОМАНДА 00 042 0000  СЧИ
// [FROM-LST diski.lst:1404] N_GEN 1389 КОМАНДА 00 000 0000  ЗП    РЕЗАШ6
// [N2] R: +РЕЗАРХ/РЕЗАШ6=075777 +extra 00000
// [diski.be:1366] сохранить КУС в резаш3 (диагностика)
// [diski.be:1367] очистить сумматор (сбросить счётчик)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0042000001005777
    emit_word(W_0604, f);
    // === SECTION: А74463 ===
    // --- WORD 0605 @ 074463 ---
// [FROM-LST diski.lst:1405] N_GEN 1390 КОМАНДА 00 110 3361  А74463 СЧ    РС
// [FROM-LST diski.lst:1406] N_GEN 1391 КОМАНДА 00 000 0000  ЗП    РЕЗАШ4
// [N2] R: +РЕЗАРХ/РЕЗАШ4=075775 +extra 00000
// [diski.be:1368] обнулить резаш6 (счётчик опросов)
// [diski.be:1369] загрузить текущий регистр состояния
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110336101005775
    emit_word(W_0605, f);
    // --- WORD 0606 @ 074464 ---
// [FROM-LST diski.lst:1407] N_GEN 1392 КОМАНДА 16 110 3400  СЧ    ТИПКОМ-3(М16)
// [FROM-LST diski.lst:1408] N_GEN 1393 КОМАНДА 00 000 0000  ЗП    РЕЗАШ5
// [N2] R: +РЕЗАРХ/РЕЗАШ5=075776 +extra 00000
// [diski.be:1370] сохранить в резаш4
// [diski.be:1371] взять тип команды обмена
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110340001005776
    emit_word(W_0606, f);
    // --- WORD 0607 @ 074465 ---
// [FROM-LST diski.lst:1409] N_GEN 1394 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [FROM-LST diski.lst:1410] N_GEN 1395 КОМАНДА 00 000 0000  ЗП    РЕЗАШ2
// [N2] L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [N2] R: +РЕЗАРХ/РЕЗАШ2=075773 +extra 00000
// [diski.be:1372] сохранить в резаш5
// [diski.be:1373] загрузить системное время
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010134501005773
    emit_word(W_0607, f);
    // --- WORD 0608 @ 074466 ---
// [FROM-LST diski.lst:1411] N_GEN 1396 КОМАНДА 00 010 0000  СЧ    РЕЗАШ6
// [FROM-LST diski.lst:1412] N_GEN 1397 КОМАНДА 00 013 0162  СЛЦ   Е1
// [N2] L: +РЕЗАРХ/РЕЗАШ6=075777 +extra 00000
// [diski.be:1374] сохранить в резаш2
// [diski.be:1375] взять счётчик опросов
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110577700130162
    emit_word(W_0608, f);
    // --- WORD 0609 @ 074467 ---
// [FROM-LST diski.lst:1413] N_GEN 1398 КОМАНДА 00 000 0000  ЗП    РЕЗАШ6
// [FROM-LST diski.lst:1414] N_GEN 1399 КОМАНДА 00 012 0000  НТЖ   П77
// [N2] L: +РЕЗАРХ/РЕЗАШ6=075777 +extra 00000
// [N2] R: +ДИСП70/П77=000172 +extra 20000
// [diski.be:1376] увеличить на 1
// [diski.be:1377] обновить счётчик
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0100577700120172
    emit_word(W_0609, f);
    // --- WORD 0610 @ 074470 ---
// [FROM-LST diski.lst:1415] N_GEN 1400 КОМАНДА 00 27 74455  ПЕ    А74455
// [diski.be:1378] сравнить с пределом (77₈ = 63₁₀ опросов)
// [diski.be:1379] если меньше – повторить цикл
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277445502200000
    emit_word(W_0610, f);
    // === SECTION: ГТ ===
    // --- WORD 0611 @ 074471 ---
// [FROM-LST diski.lst:1417] N_GEN 1401 КОМАНДА 16 110 3461 ГТ СЧ БУДАВ-3(М16)
// [FROM-LST diski.lst:1418] N_GEN 1402 КОМАНДА 15 015 0153  ИЛИ   Е8(М15)
// [diski.be:1380] устройство готово: снять флаг таймера
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110346164150153
    emit_word(W_0611, f);
    // --- WORD 0612 @ 074472 ---
// [FROM-LST diski.lst:1419] N_GEN 1403 КОМАНДА 15 012 0153  НТЖ   Е8(М15)
// [FROM-LST diski.lst:1420] N_GEN 1404 КОМАНДА 00 011 0000  И     Е18П1
// [N2] R: +ДИСП70/Е18П1=000506 +extra 10000
// [diski.be:1381] установить бит устройства (М15)
// [diski.be:1382] сбросить его (?? – снятие занятости)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6412015300110506
    emit_word(W_0612, f);
    // --- WORD 0613 @ 074473 ---
// [FROM-LST diski.lst:1421] N_GEN 1405 КОМАНДА 16 100 3461  ЗП    БУДАВ-3(М16)
// [FROM-LST diski.lst:1422] N_GEN 1406 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1383] выделить младшие 18 бит
// [diski.be:1384] обновить БУДАВ (флаг задержки сброшен)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100346170102110
    emit_word(W_0613, f);
    // --- WORD 0614 @ 074474 ---
// [FROM-LST diski.lst:1423] N_GEN 1407 КОМАНДА 00 011 0156  И     Е5
// [FROM-LST diski.lst:1424] N_GEN 1408 КОМАНДА 00 27 74543  ПЕ    ОБРПН
// [diski.be:1385] проверить бит 5 (опрос МД?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015602774543
    emit_word(W_0614, f);
    // --- WORD 0615 @ 074475 ---
// [FROM-LST diski.lst:1425] N_GEN 1409 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1426] N_GEN 1410 КОМАНДА 02 31 73613  ПВ    ОПРЗАК(М2)
// [diski.be:1387] если опрос – к обрпн (опрос пакета)
// [diski.be:1388] иначе сброс модификации
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000013173613
    emit_word(W_0615, f);
    // --- WORD 0616 @ 074476 ---
// [FROM-LST diski.lst:1427] N_GEN 1411 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:1428] N_GEN 1412 КОМАНДА 00 036 0152  СДА   64+42
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1389] вызов ОПРЗАК: получить номер заказа в М14
// [diski.be:1390] загрузить КУС выполненного заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303000360152
    emit_word(W_0616, f);
    // --- WORD 0617 @ 074477 ---
// [FROM-LST diski.lst:1429] N_GEN 1413 КОМАНДА 00 040 0012  УИ    М12
// [FROM-LST diski.lst:1430] N_GEN 1414 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1391] выделить номер задачи (43–48рр)
// [diski.be:1392] сохранить в М12
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040001260103030
    emit_word(W_0617, f);
    // --- WORD 0618 @ 074500 ---
// [FROM-LST diski.lst:1431] N_GEN 1415 КОМАНДА 00 011 0154  И     Е7
// [FROM-LST diski.lst:1432] N_GEN 1416 КОМАНДА 00 26 74544  ПО    ОБРПО
// [diski.be:1393] загрузить КУС ещё раз
// [diski.be:1394] проверить бит 7 (тестовый режим?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015402674544
    emit_word(W_0618, f);
    // --- WORD 0619 @ 074501 ---
// [FROM-LST diski.lst:1437] N_GEN 1421 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST diski.lst:1438] N_GEN 1422 КОМАНДА 00 036 0026  СДА   64-42
// [diski.be:1395] если 0 – обычная обработка завершения
// [diski.be:1396] ** ОБРАБОТКА ПРЕРЫВАНИЙ В ТЕСТОВОМ РЕЖИМЕ ***
// [diski.be:1397] ВХОД: М1 – КОД УСТР-ВА, М16 – НАПР., М14 – ЗАКАЗ, М12 –
// ЗАДАЧА.
// [diski.be:1398] НАЗНАЧЕНИЕ: СБОР ДИАГНОСТИЧЕСКОЙ ИНФОРМАЦИИ (НАПР., ЛИНИЯ,
// УСТР-ВО,
// [diski.be:1399] НОМЕР ПАКЕТА, КОД ОШИБКИ) И ЗАПИСЬ ОТВЕТА В ПОЛЕ СМ
// ЗАДАЧИ-ТЕСТА.
// [diski.be:1400] устр-во)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000100360026
    emit_word(W_0619, f);
    // --- WORD 0620 @ 074502 ---
// [FROM-LST diski.lst:1439] N_GEN 1423 КОМАНДА 00 115 3361  ИЛИ   РС
// [FROM-LST diski.lst:1440] N_GEN 1424 КОМАНДА 00 100 3361  ЗП    РС
// [diski.be:1401] сдвинуть в старшие разряды (48-45рр)
// [diski.be:1402] добавить текущий регистр состояния
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0115336101003361
    emit_word(W_0620, f);
    // --- WORD 0621 @ 074503 ---
// [FROM-LST diski.lst:1442] N_GEN 1426 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:1443] N_GEN 1427 КОМАНДА 00 011 0000  И     П7777
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [diski.be:1403] 47-46 – линия,
// [diski.be:1404] , 45-43 – устройство, 42-1 – РС
// [diski.be:1405] загрузить номер пакета из таблицы зон
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110230
    emit_word(W_0621, f);
    // --- WORD 0622 @ 074504 ---
// [FROM-LST diski.lst:1446] N_GEN 1428 КОМАНДА 00 036 0050  СДА   64-24
// [FROM-LST diski.lst:1447] N_GEN 1429 КОМАНДА 00 115 3361  ИЛИ   РС
// [diski.be:1406] выделить 12 младших бит (номер пакета)
// [diski.be:1407] сдвинуть в позицию 36-25 разрядов
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036005001153361
    emit_word(W_0622, f);
    // --- WORD 0623 @ 074505 ---
// [FROM-LST diski.lst:1448] N_GEN 1430 КОМАНДА 00 100 3361  ЗП    РС
// [FROM-LST diski.lst:1449] N_GEN 1431 КОМАНДА 16 010 0000  СЧ    МД29М-3(М16)
// [N2] R: +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
// [diski.be:1408] добавить к ранее сформированному
// [diski.be:1409] теперь рс содержит номер пакета
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0100336170103055
    emit_word(W_0623, f);
    // --- WORD 0624 @ 074506 ---
// [FROM-LST diski.lst:1450] N_GEN 1432 КОМАНДА 04 020 0123  СБР   Е32(М4)
// [FROM-LST diski.lst:1451] N_GEN 1433 КОМАНДА 00 036 0107  СДА   64+7
// [diski.be:1410] загрузить маску 29-МБ диска
// [diski.be:1411] сбросить бит устройства (М4)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2020012300360107
    emit_word(W_0624, f);
    // --- WORD 0625 @ 074507 ---
// [FROM-LST diski.lst:1452] N_GEN 1434 КОМАНДА 00 115 3361  ИЛИ   РС
// [FROM-LST diski.lst:1453] N_GEN 1435 КОМАНДА 00 100 3361  ЗП    РС
// [diski.be:1412] сдвинуть для выделения нужного поля
// [diski.be:1413] добавить к общему слову
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0115336101003361
    emit_word(W_0625, f);
    // --- WORD 0626 @ 074510 ---
// [FROM-LST diski.lst:1454] N_GEN 1436 КОМАНДА 00 033 4035  УВВ   ’4035’
// [FROM-LST diski.lst:1455] N_GEN 1437 КОМАНДА 16 011 0153  И     Е8(М16)
// [diski.be:1414] сохранить полное диагностическое слово
// [diski.be:1415] опрос ошибки обмена (триггер ОШМI)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0033403570110153
    emit_word(W_0626, f);
    // --- WORD 0627 @ 074511 ---
// [FROM-LST diski.lst:1456] N_GEN 1438 КОМАНДА 00 26 74512  ПО    ОБРТ1
// [FROM-LST diski.lst:1457] N_GEN 1439 КОМАНДА 00 010 0116  СЧ    Е37
// [diski.be:1416] проверить бит ошибки для данного напр.
// [diski.be:1417] если ошибки нет – к обрт1
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267451200100116
    emit_word(W_0627, f);
    // === SECTION: ОБРТ1 ===
    // --- WORD 0628 @ 074512 ---
// [FROM-LST diski.lst:1458] N_GEN 1440 КОМАНДА 00 115 3361  ОБРТ1  ИЛИ   РС
// [FROM-LST diski.lst:1459] N_GEN 1441 КОМАНДА 12 23  0000  МОД   НЗАД(М12)
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [diski.be:1418] иначе – зафиксировать код ошибки (37р)
// [diski.be:1419] добавить к диагностическому слову
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0115336152302222
    emit_word(W_0628, f);
    // --- WORD 0629 @ 074513 ---
// [FROM-LST diski.lst:1460] N_GEN 1442 КОМАНДА 00 000 0000  ЗП
// [FROM-LST diski.lst:1461] N_GEN 1443 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1420] записать ответ в поле СМ задачи-теста
// [diski.be:1421] (по адресу НЗАД(М12))
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000000060103030
    emit_word(W_0629, f);
    // --- WORD 0630 @ 074514 ---
// [FROM-LST diski.lst:1462] N_GEN 1444 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST diski.lst:1463] N_GEN 1445 КОМАНДА 00 26 74702  ПО    ДИСВХ1
// [diski.be:1422] проверить КУС выполненного заказа
// [diski.be:1423] был ли обмен чтением (18р=1)?
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011014102674702
    emit_word(W_0630, f);
    // --- WORD 0631 @ 074515 ---
// [FROM-LST diski.lst:1464] N_GEN 1446 КОМАНДА 02 24 00000  УИА   (М2)
// [FROM-LST diski.lst:1465] N_GEN 1447 КОМАНДА 14 010 0000  СЧ    ОЧЛИСД-1(М14)
// [N2] R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:1424] если не было чтения – завершить
// [diski.be:1425] М2 = 0 (для ПРУ12)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1240000060103150
    emit_word(W_0631, f);
    // --- WORD 0632 @ 074516 ---
// [FROM-LST diski.lst:1466] N_GEN 1448 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1467] N_GEN 1449 КОМАНДА 10 31  0000  ПВ    ПРУ12(М10)
// [N2] R: +ХЛАМ/ПРУ12=066650 +extra 00000
// [diski.be:1426] взять адресную информацию заказа
// [diski.be:1427] сброс модификации
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000043166650
    emit_word(W_0632, f);
    // --- WORD 0633 @ 074517 ---
// [FROM-LST diski.lst:1468] N_GEN 1450 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:1469] N_GEN 1451 КОМАНДА 00 011 0136  И     Е21
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1428] проверить страницу (ПРУ12)
// [diski.be:1429] проверить бит 21 (чтение служ. слов?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303000110136
    emit_word(W_0633, f);
    // --- WORD 0634 @ 074520 ---
// [FROM-LST diski.lst:1470] N_GEN 1452 КОМАНДА 06 24 74531  УИА   БО(М6)
// [FROM-LST diski.lst:1471] N_GEN 1453 КОМАНДА 00 26  0000  ПО    ПРП
// [N2] R: +ХЛАМ/ПРП=067645 +extra 00000
// [diski.be:1431] если нет – переход к бо
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 3247453102667645
    emit_word(W_0634, f);
    // --- WORD 0635 @ 074521 ---
// [FROM-LST diski.lst:1472] N_GEN 1454 КОМАНДА 06 24 74542  УИА   ОБР7(М6)
// [FROM-LST diski.lst:1473] N_GEN 1455 КОМАНДА 07 24 00000  УИА   (М7)
// [diski.be:1432] если есть – к прп
// [diski.be:1433] М6 = обр7 (завершить без восстановления)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3247454236400000
    emit_word(W_0635, f);
    // === SECTION: ПРПСС ===
    // --- WORD 0636 @ 074522 ---
// [FROM-LST diski.lst:1474] N_GEN 1456 КОМАНДА 16 044 0002 ПРПСС УИИ М2(М16)
// [FROM-LST diski.lst:1475] N_GEN 1457 КОМАНДА 10 24 00010  УИА   8(М10)
// [diski.be:1434] М7 = 0
// [diski.be:1435] М2 = М16 (направление)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7044000242400010
    emit_word(W_0636, f);
    // === SECTION: ПРПСС1 ===
    // --- WORD 0637 @ 074523 ---
// [FROM-LST diski.lst:1476] N_GEN 1458 КОМАНДА 10 25 77777 ПРПСС1 СЛИА -1(М10)
// [FROM-LST diski.lst:1477] N_GEN 1459 КОМАНДА 05 31  0000  ПВ    ПРЛСЧА(М5)
// [N2] R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// [diski.be:1436] М10 = 8 (счётчик байт)
// [diski.be:1437] уменьшить счётчик
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4257777727165432
    emit_word(W_0637, f);
    // --- WORD 0638 @ 074524 ---
// [FROM-LST diski.lst:1478] N_GEN 1460 КОМАНДА 00 24 02000  УИА   ’2000’
// [FROM-LST diski.lst:1479] N_GEN 1461 КОМАНДА 07 22 00000  МОДА  (М7)
// [diski.be:1438] вызов ПРЛСЧА (чтение слова)
// [diski.be:1439] режим без приписки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200036200000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 074525 ---
// [FROM-LST diski.lst:1480] N_GEN 1462 КОМАНДА 10 000 0000  ЗП    НМБТР+4(М10)
// [FROM-LST diski.lst:1481] N_GEN 1463 КОМАНДА 00 24 00003  УИА   ’3’
// [N2] L: +ДИСП70/НМБТР=001774 +literal 00004 +extra 00000
// [diski.be:1441] записать в буфер (с отступом 4)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4000200002400003
    emit_word(W_0639, f);
    // --- WORD 0640 @ 074526 ---
// [FROM-LST diski.lst:1482] N_GEN 1464 КОМАНДА 10 35 74523  ПИНО  ПРПСС1(М10)
// [FROM-LST diski.lst:1483] N_GEN 1465 КОМАНДА 06 30 00000  ПБ    (М6)
// [diski.be:1442] восстановить режим
// [diski.be:1443] продолжить цикл (8 раз)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4357452333000000
    emit_word(W_0640, f);
    // === SECTION: ПРПСС2 ===
    // --- WORD 0641 @ 074527 ---
// [FROM-LST diski.lst:1484] N_GEN 1466 КОМАНДА 00 24 02000  ПРПСС2 УИА   ’2000’
// [FROM-LST diski.lst:1485] N_GEN 1467 КОМАНДА 02 000 0000  ЗП    ТБД-1(М2)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [diski.be:1444] возврат (бо или обр7)
// [diski.be:1445] режим без приписки (ещё один вариант)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200010003777
    emit_word(W_0641, f);
    // --- WORD 0642 @ 074530 ---
// [FROM-LST diski.lst:1486] N_GEN 1468 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST diski.lst:1487] N_GEN 1469 КОМАНДА 00 30  0000  ПБ    ПРПБ
// [N2] R: +ХЛАМ/ПРПБ=067646 +extra 00000
// [diski.be:1446] записать в ТБД
// [diski.be:1447] восстановить защиту
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200303067646
    emit_word(W_0642, f);
    // === SECTION: БО ===
    // --- WORD 0643 @ 074531 ---
// [FROM-LST diski.lst:1488] N_GEN 1470 КОМАНДА 15 044 0006 БО УИИ М6(М15)
// [FROM-LST diski.lst:1489] N_GEN 1471 КОМАНДА 17 044 0002  УИИ   М2(М17)
// [diski.be:1448] переход к прпб (ХЛАМ)
// [diski.be:1449] сохранить М15 в М6
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6444000674440002
    emit_word(W_0643, f);
    // --- WORD 0644 @ 074532 ---
// [FROM-LST diski.lst:1490] N_GEN 1472 КОМАНДА 16 044 0005  УИИ   М5(М16)
// [FROM-LST diski.lst:1491] N_GEN 1473 КОМАНДА 12 044 0017  УИИ   М17(М12)
// [diski.be:1450] сохранить М17 в М2
// [diski.be:1451] сохранить М16 в М5
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7044000550440017
    emit_word(W_0644, f);
    // --- WORD 0645 @ 074533 ---
// [FROM-LST diski.lst:1492] N_GEN 1474 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1493] N_GEN 1475 КОМАНДА 15 31  0000  ПВ    ЗАНПРП(М15)
// [N2] R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// [diski.be:1452] сохранить М12 в М17
// [diski.be:1453] сброс модификации
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000067104324
    emit_word(W_0645, f);
    // --- WORD 0646 @ 074534 ---
// [FROM-LST diski.lst:1494] N_GEN 1476 КОМАНДА 06 044 0015  УИИ   М15(М6)
// [FROM-LST diski.lst:1495] N_GEN 1477 КОМАНДА 02 044 0017  УИИ   М17(М2)
// [diski.be:1454] вызов ЗАНПРП (установка приписки)
// [diski.be:1455] восстановить М15
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3044001510440017
    emit_word(W_0646, f);
    // --- WORD 0647 @ 074535 ---
// [FROM-LST diski.lst:1496] N_GEN 1478 КОМАНДА 05 044 0016  УИИ   М16(М5)
// [FROM-LST diski.lst:1497] N_GEN 1479 КОМАНДА 07 24 76010  УИА   ’76010’(М7)
// [diski.be:1456] восстановить М17
// [diski.be:1457] восстановить М16
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2444001636476010
    emit_word(W_0647, f);
    // --- WORD 0648 @ 074536 ---
// [FROM-LST diski.lst:1498] N_GEN 1480 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1499] N_GEN 1481 КОМАНДА 06 31 74522  ПВ    ПРПСС(М6)
// [diski.be:1458] М7 = '76010' (адрес буфера)
// [diski.be:1459] сброс модификации
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000033174522
    emit_word(W_0648, f);
    // --- WORD 0649 @ 074537 ---
// [FROM-LST diski.lst:1500] N_GEN 1482 КОМАНДА 06 24 77773  УИА   -5(М6)
// [FROM-LST diski.lst:1501] N_GEN 1483 КОМАНДА 00 010 0000  СЧ    ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [diski.be:1460] вызов прпсс (копирование страницы)
// [diski.be:1461] М6 = -5 (очистка БРЗ)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 3247777300100474
    emit_word(W_0649, f);
    // === SECTION: Ц ===
    // --- WORD 0650 @ 074540 ---
// [FROM-LST diski.lst:1502] N_GEN 1484 КОМАНДА 00 000 0001  Ц      ЗП    1
// [FROM-LST diski.lst:1503] N_GEN 1485 КОМАНДА 06 37 74540  ЦИКЛ  Ц(М6)
// [diski.be:1462] загрузить ГУС (текущая задача)
// [diski.be:1463] записать в БРЗ (выталкивание)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0000000133774540
    emit_word(W_0650, f);
    // --- WORD 0651 @ 074541 ---
// [FROM-LST diski.lst:1504] N_GEN 1486 КОМАНДА 00 011 0000  И     КРОМЕ
// [FROM-LST diski.lst:1505] N_GEN 1487 КОМАНДА 00 000 0000  ЗП    ГУС
// [N2] L: +ДИСП70/КРОМЕ=002054 +extra 10000
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [diski.be:1464] очистить 5 регистров
// [diski.be:1465] выделить допустимые биты
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011205400000474
    emit_word(W_0651, f);
    // === SECTION: ОБР7 ===
    // --- WORD 0652 @ 074542 ---
// [FROM-LST diski.lst:1506] N_GEN 1488 КОМАНДА 00 010 0000  ОБР7   СЧ
// [FROM-LST diski.lst:1507] N_GEN 1489 КОМАНДА 00 30 74702  ПБ    ДИСВХ1
// [diski.be:1466] восстановить ГУС
// [diski.be:1467] очистить сумматор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000003074702
    emit_word(W_0652, f);
    // === SECTION: ОБРПН ===
    // --- WORD 0653 @ 074543 ---
// [FROM-LST diski.lst:1512] N_GEN 1492 КОМАНДА 00 23 73525  ОБРПН  МОД   ПАВ
// [FROM-LST diski.lst:1513] N_GEN 1493 КОМАНДА 07 24 00000  УИА   (М7)
// [diski.be:1468] переход к завершению обработки прерывания
// [diski.be:1470] ** ОБРАБОТКА ПРЕРЫВАНИЙ ПРИ ОБСЛУЖ. ЗАКАЗА НА ОПОЗН. ПАКЕТА
// ***
// [diski.be:1471] модификация по флагу аварийного вызова
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0237352536400000
    emit_word(W_0653, f);
    // === SECTION: ОБРПО ===
    // --- WORD 0654 @ 074544 ---
// [FROM-LST diski.lst:1514] N_GEN 1494 КОМАНДА 00 010 0147  ОБРПО  СЧ    Е12
// [FROM-LST diski.lst:1515] N_GEN 1495 КОМАНДА 00 015 0152  ИЛИ   Е9
// [diski.be:1472] М7 = 0 (сброс)
// [diski.be:1473] проверить 12-й разряд РС (ошибка)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010014700150152
    emit_word(W_0654, f);
    // --- WORD 0655 @ 074545 ---
// [FROM-LST diski.lst:1516] N_GEN 1496 КОМАНДА 00 111 3361  И     РС
// [FROM-LST diski.lst:1517] N_GEN 1497 КОМАНДА 00 012 0152  НТЖ   Е9
// [diski.be:1474] или 9-й разряд (готовность)
// [diski.be:1475] выделить эти биты из регистра состояния
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0111336100120152
    emit_word(W_0655, f);
    // === SECTION: АВ1 ===
    // --- WORD 0656 @ 074546 ---
// [FROM-LST diski.lst:1518] N_GEN 1498 КОМАНДА 00 26 74551  АВ1    ПО    ОБР1Б
// [FROM-LST diski.lst:1519] N_GEN 1499 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1476] инвертировать 9-й разряд (готов=0?)
// [diski.be:1477] если нет ошибок и готов – к обр1б
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267455170102110
    emit_word(W_0656, f);
    // --- WORD 0657 @ 074547 ---
// [FROM-LST diski.lst:1520] N_GEN 1500 КОМАНДА 00 011 0156  И     Е5
// [FROM-LST diski.lst:1521] N_GEN 1501 КОМАНДА 00 27  0000  ПЕ    ПОС
// [N2] R: +АВМД/ПОС=020214 +extra 00000
// [diski.be:1478] проверить КУС направления
// [diski.be:1479] бит 5 (опрос МД?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011015602720214
    emit_word(W_0657, f);
    // --- WORD 0658 @ 074550 ---
// [FROM-LST diski.lst:1522] N_GEN 1502 КОМАНДА 00 010 0152  СЧ    Е9
// [FROM-LST diski.lst:1523] N_GEN 1503 КОМАНДА 00 30 74702  ПБ    ДИСВХ1
// [diski.be:1480] если опрос – к пос (завершение)
// [diski.be:1481] иначе – загрузить код "готовность"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010015203074702
    emit_word(W_0658, f);
    // === SECTION: ОБР1Б ===
    // --- WORD 0659 @ 074551 ---
// [FROM-LST diski.lst:1524] N_GEN 1504 КОМАНДА 16 110 3461 ОБР1Б СЧ
// БУДАВ-3(М16)
// [FROM-LST diski.lst:1525] N_GEN 1505 КОМАНДА 00 011 0141  И     Е18
// [diski.be:1482] и выйти
// [diski.be:1483] проверить таймер/флаг задержки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110346100110141
    emit_word(W_0659, f);
    // --- WORD 0660 @ 074552 ---
// [FROM-LST diski.lst:1526] N_GEN 1506 КОМАНДА 00 27 74546  ПЕ    АВ1
// [FROM-LST diski.lst:1527] N_GEN 1507 КОМАНДА 00 23 73525  МОД   ПАВ
// [diski.be:1484] бит 18 (чтение?)
// [diski.be:1485] если чтение – к ав1 (повтор?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277454602373525
    emit_word(W_0660, f);
    // --- WORD 0661 @ 074553 ---
// [FROM-LST diski.lst:1528] N_GEN 1508 КОМАНДА 07 24 00000  УИА   (М7)
// [FROM-LST diski.lst:1529] N_GEN 1509 КОМАНДА 16 110 3461  СЧ    БУДАВ-3(М16)
// [diski.be:1486] модификация по пав
// [diski.be:1487] М7 = 0
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3640000071103461
    emit_word(W_0661, f);
    // --- WORD 0662 @ 074554 ---
// [FROM-LST diski.lst:1530] N_GEN 1510 КОМАНДА 00 011 0142  И     Е17
// [FROM-LST diski.lst:1531] N_GEN 1511 КОМАНДА 00 27  0000  ПЕ    ПОСЛЕ
// [N2] R: +АВМД/ПОСЛЕ=021352 +extra 00000
// [diski.be:1488] проверить бит 17 (запись?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011014202721352
    emit_word(W_0662, f);
    // --- WORD 0663 @ 074555 ---
// [FROM-LST diski.lst:1532] N_GEN 1512 КОМАНДА 16 010 0000  СЧ    МД29М-3(М16)
// [FROM-LST diski.lst:1533] N_GEN 1513 КОМАНДА 04 011 0123  И     Е32(М4)
// [N2] L: +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
// [diski.be:1490] если запись – к послетест
// [diski.be:1491] проверить 29-МБ диск
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010305520110123
    emit_word(W_0663, f);
    // --- WORD 0664 @ 074556 ---
// [FROM-LST diski.lst:1534] N_GEN 1514 КОМАНДА 03 24 00000  УИА   (М3)
// [FROM-LST diski.lst:1535] N_GEN 1515 КОМАНДА 00 26 74560  ПО    ОБРП
// [diski.be:1492] бит устройства
// [diski.be:1493] М3 = 0 (обычный)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1640000002674560
    emit_word(W_0664, f);
    // --- WORD 0665 @ 074557 ---
// [FROM-LST diski.lst:1536] N_GEN 1516 КОМАНДА 03 24 00001  УИА   1(М3)
// [diski.be:1494] если не 29 МБ – к обрп
// [diski.be:1495] М3 = 1 (29 МБ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1640000102200000
    emit_word(W_0665, f);
    // === SECTION: ОБРП ===
    // --- WORD 0666 @ 074560 ---
// [FROM-LST diski.lst:1538] N_GEN 1517 КОМАНДА 01 010 0000 ОБРП СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1539] N_GEN 1518 КОМАНДА 00 011 0114  И     Е39
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1496] проверить дефектную дорожку
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110114
    emit_word(W_0666, f);
    // --- WORD 0667 @ 074561 ---
// [FROM-LST diski.lst:1540] N_GEN 1519 КОМАНДА 00 27 74570  ПЕ    ОБР1В
// [FROM-LST diski.lst:1541] N_GEN 1520 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1498] если есть – к обр1в
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277457070102110
    emit_word(W_0667, f);
    // --- WORD 0668 @ 074562 ---
// [FROM-LST diski.lst:1542] N_GEN 1521 КОМАНДА 00 011 0156  И     Е5
// [FROM-LST diski.lst:1543] N_GEN 1522 КОМАНДА 00 27 74570  ПЕ    ОБР1В
// [diski.be:1499] проверить бит 5 (опрос)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015602774570
    emit_word(W_0668, f);
    // --- WORD 0669 @ 074563 ---
// [FROM-LST diski.lst:1544] N_GEN 1523 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST diski.lst:1545] N_GEN 1524 КОМАНДА 03 012 0000  НТЖ   Е39П37+1(М3)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [N2] R: +КИТ/Е39П37=072136 +literal 00001 +extra 20000
// [diski.be:1501] если опрос – к обр1в
// [diski.be:1502] сбросить биты 37-39 (дефекты) и 13
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010016315122137
    emit_word(W_0669, f);
    // --- WORD 0670 @ 074564 ---
// [FROM-LST diski.lst:1546] N_GEN 1525 КОМАНДА 14 011 0000  И     ОЧЛИСД-1(М14)
// [FROM-LST diski.lst:1547] N_GEN 1526 КОМАНДА 14 000 0000  ЗП    ОЧЛИСД-1(М14)
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 10000
// [N2] R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:1503] сформировать маску (для 29 МБ свой бит)
// [diski.be:1504] применить к адресной информации
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6011315060003150
    emit_word(W_0670, f);
    // --- WORD 0671 @ 074565 ---
// [FROM-LST diski.lst:1548] N_GEN 1527 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:1549] N_GEN 1528 КОМАНДА 03 036 0113  СДА   64+11(М3)
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1505] обновить: сняты признаки дефектов
// [diski.be:1506] выделить номер зоны из КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303014360113
    emit_word(W_0671, f);
    // --- WORD 0672 @ 074566 ---
// [FROM-LST diski.lst:1550] N_GEN 1529 КОМАНДА 00 011 0000  И     Е26П13
// [FROM-LST diski.lst:1551] N_GEN 1530 КОМАНДА 14 015 0000  ИЛИ   ОЧЛИСД-1(М14)
// [N2] L: +КИТ/Е26П13=072140 +extra 10000
// [N2] R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 50000
// [diski.be:1507] сдвинуть (для 29 МБ свой сдвиг)
// [diski.be:1508] оставить биты 26-13 (номер зоны)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0111214060153150
    emit_word(W_0672, f);
    // --- WORD 0673 @ 074567 ---
// [FROM-LST diski.lst:1552] N_GEN 1531 КОМАНДА 14 000 0000  ЗП    ОЧЛИСД-1(М14)
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:1509] добавить к адресной информации
// [diski.be:1510] сохранить обновлённый номер зоны
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6000315002200000
    emit_word(W_0673, f);
    // === SECTION: ОБР1В ===
    // --- WORD 0674 @ 074570 ---
// [FROM-LST diski.lst:1554] N_GEN 1532 КОМАНДА 16 110 3374 ОБР1В СЧ СОД-3(М16)
// [FROM-LST diski.lst:1555] N_GEN 1533 КОМАНДА 15 011 0143  И     Е16(М15)
// [diski.be:1511] был ли подвод
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337464110143
    emit_word(W_0674, f);
    // --- WORD 0675 @ 074571 ---
// [FROM-LST diski.lst:1556] N_GEN 1534 КОМАНДА 00 27 74672  ПЕ    ОБР6В
// [FROM-LST diski.lst:1557] N_GEN 1535 КОМАНДА 16 110 3400  СЧ    ТИПКОМ-3(М16)
// [diski.be:1512] бит 16 (участие устр-ва в подводе)
// [diski.be:1513] если был – к обр6в
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277467271103400
    emit_word(W_0675, f);
    // --- WORD 0676 @ 074572 ---
// [FROM-LST diski.lst:1558] N_GEN 1536 КОМАНДА 00 012 0000  НТЖ   П7
// [FROM-LST diski.lst:1559] N_GEN 1537 КОМАНДА 00 26 74607  ПО    ОБР1А
// [N2] L: +ДИСП70/П7=001163 +extra 20000
// [diski.be:1514] проверить тип команды
// [diski.be:1515] сравнить с 7 (чтение заголовка?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012116302674607
    emit_word(W_0676, f);
    // --- WORD 0677 @ 074573 ---
// [FROM-LST diski.lst:1560] N_GEN 1538 КОМАНДА 16 044 0002  УИИ   М2(М16)
// [FROM-LST diski.lst:1561] N_GEN 1539 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1516] если да – к обр1а (чтение ЗГ)
// [diski.be:1517] М2 = М16 (направление)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7044000270102110
    emit_word(W_0677, f);
    // --- WORD 0678 @ 074574 ---
// [FROM-LST diski.lst:1562] N_GEN 1540 КОМАНДА 00 011 0150  И     Е11
// [FROM-LST diski.lst:1563] N_GEN 1541 КОМАНДА 00 036 0110  СДА   64+8
// [diski.be:1518] взять КУС направления
// [diski.be:1519] бит 11 (признак деф. дорожки?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015000360110
    emit_word(W_0678, f);
    // --- WORD 0679 @ 074575 ---
// [FROM-LST diski.lst:1564] N_GEN 1542 КОМАНДА 00 040 0010  УИ    М10
// [FROM-LST diski.lst:1565] N_GEN 1543 КОМАНДА 05 31  0000  ПВ    ПРЛСЧА(М5)
// [N2] R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// [diski.be:1520] сдвинуть в младшие разряды
// [diski.be:1521] М10 = индекс
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040001027165432
    emit_word(W_0679, f);
    // --- WORD 0680 @ 074576 ---
// [FROM-LST diski.lst:1566] N_GEN 1544 КОМАНДА 00 100 3424  ЗП    РЯД
// [FROM-LST diski.lst:1567] N_GEN 1545 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [diski.be:1522] вызов ПРЛСЧА (проверка/чтение)
// [diski.be:1523] сохранить результат
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0100342400000622
    emit_word(W_0680, f);
    // --- WORD 0681 @ 074577 ---
// [FROM-LST diski.lst:1568] N_GEN 1546 КОМАНДА 16 110 3400  СЧ    ТИПКОМ-3(М16)
// [FROM-LST diski.lst:1569] N_GEN 1547 КОМАНДА 00 012 0000  НТЖ   П6
// [N2] R: +ДИСП70/П6=000373 +extra 20000
// [diski.be:1524] сохранить как ФКУСД (флаг?)
// [diski.be:1525] было ли сравнение (тип 6)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110340000120373
    emit_word(W_0681, f);
    // --- WORD 0682 @ 074600 ---
// [FROM-LST diski.lst:1570] N_GEN 1548 КОМАНДА 00 26 74674  ПО    ОБР4
// [FROM-LST diski.lst:1571] N_GEN 1549 КОМАНДА 00 010 0136  СЧ    Е21
// [diski.be:1527] если да – к обр4
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267467400100136
    emit_word(W_0682, f);
    // --- WORD 0683 @ 074601 ---
// [FROM-LST diski.lst:1572] N_GEN 1550 КОМАНДА 16 011 0000  И     КУС2-1(М16)
// [FROM-LST diski.lst:1573] N_GEN 1551 КОМАНДА 00 27 74612  ПЕ    ОБР2А
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
// [diski.be:1528] проверить бит 21 (чтение служ. слов)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7011211002774612
    emit_word(W_0683, f);
    // --- WORD 0684 @ 074602 ---
// [FROM-LST diski.lst:1576] N_GEN 1552 КОМАНДА 00 033 4035  УВВ   ’4035’
// [FROM-LST diski.lst:1577] N_GEN 1553 КОМАНДА 16 011 0153  И     Е8(М16)
// [diski.be:1530] если да – к обр2а
// [diski.be:1531] иначе опросить триггер ошибки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0033403570110153
    emit_word(W_0684, f);
    // --- WORD 0685 @ 074603 ---
// [FROM-LST diski.lst:1578] N_GEN 1554 КОМАНДА 00 27 74701  ПЕ    ОШМ
// [FROM-LST diski.lst:1579] N_GEN 1555 КОМАНДА 16 110 3400  СЧ    ТИПКОМ-3(М16)
// [diski.be:1532] проверить ошибку для напр.
// [diski.be:1533] если ошибка – к ошм
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277470171103400
    emit_word(W_0685, f);
    // --- WORD 0686 @ 074604 ---
// [FROM-LST diski.lst:1580] N_GEN 1556 КОМАНДА 00 012 0160  НТЖ   Е3
// [FROM-LST diski.lst:1581] N_GEN 1557 КОМАНДА 00 27 74610  ПЕ    ОБР2
// [diski.be:1534] было ли чтение (тип 3?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0012016002774610
    emit_word(W_0686, f);
    // --- WORD 0687 @ 074605 ---
// [FROM-LST diski.lst:1582] N_GEN 1558 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1583] N_GEN 1559 КОМАНДА 10 31  0000  ПВ    АНКОБМ(М10)
// [N2] R: +ХЛАМ/АНКОБМ=067513 +extra 00000
// [diski.be:1536] если не чтение – к обр2
// [diski.be:1537] иначе – вызов анкобм (анализ обмена)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000043167513
    emit_word(W_0687, f);
    // --- WORD 0688 @ 074606 ---
// [FROM-LST diski.lst:1584] N_GEN 1560 КОМАНДА 00 010 0000  СЧ    П6
// [FROM-LST diski.lst:1585] N_GEN 1561 КОМАНДА 00 30 74671  ПБ    ОБР
// [N2] L: +ДИСП70/П6=000373 +extra 00000
// [diski.be:1539] вернуть код 6 (успех?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010037303074671
    emit_word(W_0688, f);
    // === SECTION: ОБР1А ===
    // --- WORD 0689 @ 074607 ---
// [FROM-LST diski.lst:1586] N_GEN 1562 КОМАНДА 00 010 0115  ОБР1А  СЧ    Е38
// [FROM-LST diski.lst:1587] N_GEN 1563 КОМАНДА 00 30 74702  ПБ    ДИСВХ1
// [diski.be:1540] переход к завершению
// [diski.be:1541] код 38 (ошибка чтения заголовка)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010011503074702
    emit_word(W_0689, f);
    // === SECTION: ОБР2 ===
    // --- WORD 0690 @ 074610 ---
// [FROM-LST diski.lst:1588] N_GEN 1564 КОМАНДА 16 010 0000 ОБР2 СЧ ЛИС2-1(М16)
// [FROM-LST diski.lst:1589] N_GEN 1565 КОМАНДА 10 24 74612  УИА   ОБР2А(М10)
// [N2] L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [diski.be:1542] завершить с ошибкой
// [diski.be:1543] загрузить адрес буфера обмена
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010317142474612
    emit_word(W_0690, f);
    // === SECTION: ПРП12 ===
    // --- WORD 0691 @ 074611 ---
// [FROM-LST diski.lst:1590] N_GEN 1566 КОМАНДА 02 24 00000  ПРП12  УИА   (М2)
// [FROM-LST diski.lst:1591] N_GEN 1567 КОМАНДА 00 30  0000  ПБ    ПРУ12
// [N2] R: +ХЛАМ/ПРУ12=066650 +extra 00000
// [diski.be:1544] адрес возврата для ПРУ12
// [diski.be:1545] М2 = 0
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1240000003066650
    emit_word(W_0691, f);
    // === SECTION: ОБР2А ===
    // --- WORD 0692 @ 074612 ---
// [FROM-LST diski.lst:1592] N_GEN 1568 КОМАНДА 16 044 0002 ОБР2А УИИ М2(М16)
// [FROM-LST diski.lst:1593] N_GEN 1569 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1546] переход к ПРУ12
// [diski.be:1547] М2 = М16 (направление)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7044000270102110
    emit_word(W_0692, f);
    // --- WORD 0693 @ 074613 ---
// [FROM-LST diski.lst:1594] N_GEN 1570 КОМАНДА 00 011 0150  И     Е11
// [FROM-LST diski.lst:1595] N_GEN 1571 КОМАНДА 00 036 0110  СДА   64+8
// [diski.be:1548] взять КУС направления
// [diski.be:1549] бит 11 (деф. дорожка?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015000360110
    emit_word(W_0693, f);
    // --- WORD 0694 @ 074614 ---
// [FROM-LST diski.lst:1596] N_GEN 1572 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST diski.lst:1597] N_GEN 1573 КОМАНДА 00 040 0010  УИ    М10
// [diski.be:1550] сдвинуть
// [diski.be:1551] добавить 1
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0013016200400010
    emit_word(W_0694, f);
    // --- WORD 0695 @ 074615 ---
// [FROM-LST diski.lst:1598] N_GEN 1574 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1599] N_GEN 1575 КОМАНДА 05 31  0000  ПВ    ПРЛСЧА(М5)
// [N2] R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// [diski.be:1552] М10 = индекс+1
// [diski.be:1553] сброс модификации
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000027165432
    emit_word(W_0695, f);
    // --- WORD 0696 @ 074616 ---
// [FROM-LST diski.lst:1600] N_GEN 1576 КОМАНДА 00 100 3424  ЗП    РЯД
// [FROM-LST diski.lst:1601] N_GEN 1577 КОМАНДА 00 24 00003  УИА   ’3’
// [diski.be:1554] вызов ПРЛСЧА
// [diski.be:1555] сохранить прочитанное
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100342402400003
    emit_word(W_0696, f);
    // --- WORD 0697 @ 074617 ---
// [FROM-LST diski.lst:1602] N_GEN 1578 КОМАНДА 00 011 0000  И     Е39П25
// [FROM-LST diski.lst:1603] N_GEN 1579 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// [N2] L: +ДИСП70/Е39П25=000200 +extra 10000
// [N2] R: +ДИСП70/КЛЮЧ=001410 +extra 20000
// [diski.be:1556] разрешить прерывания
// [diski.be:1557] выделить поле ключа (39-25рр)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011020000121410
    emit_word(W_0697, f);
    // --- WORD 0698 @ 074620 ---
// [FROM-LST diski.lst:1604] N_GEN 1580 КОМАНДА 00 27 74630  ПЕ    ОБР2Г
// [FROM-LST diski.lst:1605] N_GEN 1581 КОМАНДА 00 110 3424  СЧ    РЯД
// [diski.be:1558] сравнить с ключом (70707)
// [diski.be:1559] если не совпадает – ошибка
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277463001103424
    emit_word(W_0698, f);
    // --- WORD 0699 @ 074621 ---
// [FROM-LST diski.lst:1606] N_GEN 1582 КОМАНДА 00 011 0113  И     Е40
// [FROM-LST diski.lst:1607] N_GEN 1583 КОМАНДА 00 26 74624  ПО    ОБР2Е
// [diski.be:1560] проверить способ росписи СС
// [diski.be:1561] бит 40 (старый/новый формат)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011011302674624
    emit_word(W_0699, f);
    // --- WORD 0700 @ 074622 ---
// [FROM-LST diski.lst:1608] N_GEN 1584 КОМАНДА 00 110 3424  СЧ    РЯД
// [FROM-LST diski.lst:1609] N_GEN 1585 КОМАНДА 00 036 0114  СДА   64+12
// [diski.be:1562] если 0 – старый формат
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110342400360114
    emit_word(W_0700, f);
    // --- WORD 0701 @ 074623 ---
// [FROM-LST diski.lst:1610] N_GEN 1586 КОМАНДА 00 100 3424  ЗП    РЯД
// [diski.be:1564] сдвинуть для получения номера пакета
// [diski.be:1565] сохранить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100342402200000
    emit_word(W_0701, f);
    // === SECTION: ОБР2Е ===
    // --- WORD 0702 @ 074624 ---
// [FROM-LST diski.lst:1612] N_GEN 1587 КОМАНДА 16 010 0000 ОБР2Е СЧ КУС2-1(М16)
// [FROM-LST diski.lst:1613] N_GEN 1588 КОМАНДА 00 011 0156  И     Е5
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1566] был ли опрос (бит 5)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110156
    emit_word(W_0702, f);
    // --- WORD 0703 @ 074625 ---
// [FROM-LST diski.lst:1614] N_GEN 1589 КОМАНДА 00 26 74626  ПО    ОБР2В
// [FROM-LST diski.lst:1615] N_GEN 1590 КОМАНДА 00 27  0000  ПЕ    ОП
// [N2] R: +АВМД/ОП=020215 +extra 00000
// [diski.be:1568] если нет – к обр2в
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267462602720215
    emit_word(W_0703, f);
    // === SECTION: ОБР2В ===
    // --- WORD 0704 @ 074626 ---
// [FROM-LST diski.lst:1616] N_GEN 1591 КОМАНДА 01 010 0000 ОБР2В СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1617] N_GEN 1592 КОМАНДА 00 112 3424  НТЖ   РЯД
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1569] если да – к оп (опрос завершён)
// [diski.be:1570] сравнить номер пакета в ТЗНМД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066301123424
    emit_word(W_0704, f);
    // --- WORD 0705 @ 074627 ---
// [FROM-LST diski.lst:1618] N_GEN 1593 КОМАНДА 00 011 0000  И     П7777
// [FROM-LST diski.lst:1619] N_GEN 1594 КОМАНДА 00 26 74634  ПО    ОБР3А
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011023002674634
    emit_word(W_0705, f);
    // === SECTION: ОБР2Г ===
    // --- WORD 0706 @ 074630 ---
// [FROM-LST diski.lst:1620] N_GEN 1595 КОМАНДА 16 010 0000 ОБР2Г СЧ КУС2-1(М16)
// [FROM-LST diski.lst:1621] N_GEN 1596 КОМАНДА 00 011 0156  И     Е5
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1573] если совпадает – пакет на месте
// [diski.be:1574] проверить бит 5 (опрос)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110156
    emit_word(W_0706, f);
    // --- WORD 0707 @ 074631 ---
// [FROM-LST diski.lst:1622] N_GEN 1597 КОМАНДА 00 26 74632  ПО    ОБР3
// [FROM-LST diski.lst:1623] N_GEN 1598 КОМАНДА 00 30  0000  ПБ    ПОС
// [N2] R: +АВМД/ПОС=020214 +extra 00000
// [diski.be:1576] если нет – ошибка (чужой пакет)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267463203020214
    emit_word(W_0707, f);
    // === SECTION: ОБР3 ===
    // --- WORD 0708 @ 074632 ---
// [FROM-LST diski.lst:1624] N_GEN 1599 КОМАНДА 01 010 0000 ОБР3 СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1625] N_GEN 1600 КОМАНДА 00 015 0113  ИЛИ   Е40
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1577] если опрос – к пос
// [diski.be:1578] отметить смену диска
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300150113
    emit_word(W_0708, f);
    // --- WORD 0709 @ 074633 ---
// [FROM-LST diski.lst:1626] N_GEN 1601 КОМАНДА 01 000 0000  ЗП    ТЗНМД(М1)
// [FROM-LST diski.lst:1627] N_GEN 1602 КОМАНДА 00 30 74700  ПБ    ДРДИС
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0400066303074700
    emit_word(W_0709, f);
    // === SECTION: ОБР3А ===
    // --- WORD 0710 @ 074634 ---
// [FROM-LST diski.lst:1628] N_GEN 1603 КОМАНДА 03 34 74643 ОБР3А ПИО ОБР3С(М3)
// [FROM-LST diski.lst:1629] N_GEN 1604 КОМАНДА 00 110 3424  СЧ    РЯД
// [diski.be:1581] переход к дрдис (диск сменился)
// [diski.be:1582] для 29 МБ: проверить бит 31
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1747464301103424
    emit_word(W_0710, f);
    // --- WORD 0711 @ 074635 ---
// [FROM-LST diski.lst:1630] N_GEN 1605 КОМАНДА 00 011 0124  И     Е31
// [FROM-LST diski.lst:1631] N_GEN 1606 КОМАНДА 00 26 74643  ПО    ОБР3С
// [diski.be:1583] (признак старого/нового формата?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011012402674643
    emit_word(W_0711, f);
    // --- WORD 0712 @ 074636 ---
// [FROM-LST diski.lst:1632] N_GEN 1607 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:1633] N_GEN 1608 КОМАНДА 00 011 0114  И     Е39
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1585] если 0 – к обр3с
// [diski.be:1586] проверить дефектную дорожку
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110114
    emit_word(W_0712, f);
    // --- WORD 0713 @ 074637 ---
// [FROM-LST diski.lst:1634] N_GEN 1609 КОМАНДА 00 27 74643  ПЕ    ОБР3С
// [FROM-LST diski.lst:1635] N_GEN 1610 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1588] если есть – к обр3с
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277464370102110
    emit_word(W_0713, f);
    // --- WORD 0714 @ 074640 ---
// [FROM-LST diski.lst:1636] N_GEN 1611 КОМАНДА 00 036 0064  СДА   64-12
// [FROM-LST diski.lst:1637] N_GEN 1612 КОМАНДА 00 012 0000  НТЖ   ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 20000
// [diski.be:1589] проверить совпадение КУС с ФКУСД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036006400120622
    emit_word(W_0714, f);
    // --- WORD 0715 @ 074641 ---
// [FROM-LST diski.lst:1638] N_GEN 1613 КОМАНДА 00 011 0000  И     Е48П37
// [FROM-LST diski.lst:1641] N_GEN 1614 КОМАНДА 00 26 74643  ПО    ОБР3С
// [N2] L: +ДИСП70/Е48П37=000225 +extra 10000
// [diski.be:1592] если совпадает – обр3с
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011022502674643
    emit_word(W_0715, f);
    // --- WORD 0716 @ 074642 ---
// [FROM-LST diski.lst:1642] N_GEN 1615 КОМАНДА 00 010 0125  СЧ    Е30
// [FROM-LST diski.lst:1643] N_GEN 1616 КОМАНДА 00 30 74702  ПБ    ДИСВХ1
// [diski.be:1594] иначе код 30 (ошибка)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010012503074702
    emit_word(W_0716, f);
    // === SECTION: ОБР3С ===
    // --- WORD 0717 @ 074643 ---
// [FROM-LST diski.lst:1644] N_GEN 1617 КОМАНДА 16 010 0000 ОБР3С СЧ КУС2-1(М16)
// [FROM-LST diski.lst:1645] N_GEN 1618 КОМАНДА 00 011 0136  И     Е21
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1596] проверить бит 21 (чтение служ. слов)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110136
    emit_word(W_0717, f);
    // --- WORD 0718 @ 074644 ---
// [FROM-LST diski.lst:1646] N_GEN 1619 КОМАНДА 00 26  0000  ПО    БИ
// [FROM-LST diski.lst:1647] N_GEN 1620 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [N2] L: +АВМД/БИ=021510 +extra 00000
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1598] если 0 – к би (не чтение СС)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0262151004100663
    emit_word(W_0718, f);
    // --- WORD 0719 @ 074645 ---
// [FROM-LST diski.lst:1648] N_GEN 1621 КОМАНДА 00 015 0113  ИЛИ   Е40
// [FROM-LST diski.lst:1649] N_GEN 1622 КОМАНДА 00 012 0113  НТЖ   Е40
// [diski.be:1599] что на устр-ве требуемый диск
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0015011300120113
    emit_word(W_0719, f);
    // --- WORD 0720 @ 074646 ---
// [FROM-LST diski.lst:1650] N_GEN 1623 КОМАНДА 01 000 0000  ЗП    ТЗНМД(М1)
// [FROM-LST diski.lst:1651] N_GEN 1624 КОМАНДА 00 30 74670  ПБ    В
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1601] сбросить бит 40? (установка признака)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0400066303074670
    emit_word(W_0720, f);
    // === SECTION: КС5 ===
    // --- WORD 0721 @ 074647 ---
// [FROM-LST diski.lst:1652] N_GEN 1625 КОМАНДА 00 010 0000  КС5    СЧ    П13
// [FROM-LST diski.lst:1653] N_GEN 1626 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/П13=000217 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [diski.be:1603] переход к записи "в"
// [diski.be:1604] вызов ПОК для установки режима
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010021757106406
    emit_word(W_0721, f);
    // --- WORD 0722 @ 074650 ---
// [FROM-LST diski.lst:1654] N_GEN 1627 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1655] N_GEN 1628 КОМАНДА 00 011 0000  И     П60
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П60=000531 +extra 10000
// [diski.be:1606] был ли обмен страницей (бит 6)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110531
    emit_word(W_0722, f);
    // --- WORD 0723 @ 074651 ---
// [FROM-LST diski.lst:1656] N_GEN 1629 КОМАНДА 00 26 74542  ПО    ОБР7
// [FROM-LST diski.lst:1657] N_GEN 1630 КОМАНДА 02 24 00001  УИА   1(М2)
// [diski.be:1607] (маска 60₈)
// [diski.be:1608] если да – завершить без переноса
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267454212400001
    emit_word(W_0723, f);
    // --- WORD 0724 @ 074652 ---
// [FROM-LST diski.lst:1658] N_GEN 1631 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:1659] N_GEN 1632 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1609] М2 = 1 (для переноса)
// [diski.be:1610] проверить тип обмена (чтение/запись)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303000110141
    emit_word(W_0724, f);
    // --- WORD 0725 @ 074653 ---
// [FROM-LST diski.lst:1660] N_GEN 1633 КОМАНДА 16 012 0000  НТЖ   КУС2-1(М16)
// [FROM-LST diski.lst:1661] N_GEN 1634 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 20000
// [diski.be:1612] сравнить с исходным КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7012211000110141
    emit_word(W_0725, f);
    // --- WORD 0726 @ 074654 ---
// [FROM-LST diski.lst:1662] N_GEN 1635 КОМАНДА 16 012 0000  НТЖ   КУС2-1(М16)
// [FROM-LST diski.lst:1663] N_GEN 1636 КОМАНДА 16 100 3517  ЗП    НЕГТБ(М16)
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 20000
// [diski.be:1614] восстановить
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7012211071003517
    emit_word(W_0726, f);
    // --- WORD 0727 @ 074655 ---
// [FROM-LST diski.lst:1664] N_GEN 1637 КОМАНДА 14 010 0000  СЧ    ОЧЛИСД-1(М14)
// [FROM-LST diski.lst:1665] N_GEN 1638 КОМАНДА 10 31  0000  ПВ    ПРУ12(М10)
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [N2] R: +ХЛАМ/ПРУ12=066650 +extra 00000
// [diski.be:1615] сохранить в флаге неготовности
// [diski.be:1616] загрузить адресную информацию
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010315043166650
    emit_word(W_0727, f);
    // --- WORD 0728 @ 074656 ---
// [FROM-LST diski.lst:1666] N_GEN 1639 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1667] N_GEN 1640 КОМАНДА 10 31  0000  ПВ    ПЕРЕН(М10)
// [N2] R: +ХЛАМ/ПЕРЕН=066544 +extra 00000
// [diski.be:1617] проверить страницу
// [diski.be:1618] сброс модификации
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000043166544
    emit_word(W_0728, f);
    // --- WORD 0729 @ 074657 ---
// [FROM-LST diski.lst:1668] N_GEN 1641 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:1669] N_GEN 1642 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1619] вызов ПЕРЕН (перенос информации)
// [diski.be:1620] если было чтение (E18=1),
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303000110141
    emit_word(W_0729, f);
    // --- WORD 0730 @ 074660 ---
// [FROM-LST diski.lst:1670] N_GEN 1643 КОМАНДА 00 27 74677  ПЕ    ОБР5
// [FROM-LST diski.lst:1671] N_GEN 1644 КОМАНДА 16 100 3432  ЗП    НОМЛД(М16)
// [diski.be:1621] то заказ выполнен
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277467771003432
    emit_word(W_0730, f);
    // --- WORD 0731 @ 074661 ---
// [FROM-LST diski.lst:1672] N_GEN 1645 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:1673] N_GEN 1646 КОМАНДА 00 011 0114  И     Е39
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1623] иначе сохранить как номер лог. диска
// [diski.be:1624] проверить дефектную дорожку
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110114
    emit_word(W_0731, f);
    // --- WORD 0732 @ 074662 ---
// [FROM-LST diski.lst:1674] N_GEN 1647 КОМАНДА 16 100 3434  ЗП    КУСКИ(М16)
// [FROM-LST diski.lst:1675] N_GEN 1648 КОМАНДА 00 110 3441  СЧ    КВТЗ
// [diski.be:1626] сохранить в КУСКИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100343401103441
    emit_word(W_0732, f);
    // --- WORD 0733 @ 074663 ---
// [FROM-LST diski.lst:1676] N_GEN 1649 КОМАНДА 01 011 0000  И     ТЗНМД(М1)
// [FROM-LST diski.lst:1677] N_GEN 1650 КОМАНДА 01 000 0000  ЗП    ТЗНМД(М1)
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 10000
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1627] очистить поле в ТЗНМД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0411066304000663
    emit_word(W_0733, f);
    // --- WORD 0734 @ 074664 ---
// [FROM-LST diski.lst:1678] N_GEN 1651 КОМАНДА 03 35 74667  ПИНО  ОБ(М3)
// [FROM-LST diski.lst:1679] N_GEN 1652 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [diski.be:1630] для 29 МБ: если М3≠0 – об
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1757466700100163
    emit_word(W_0734, f);
    // --- WORD 0735 @ 074665 ---
// [FROM-LST diski.lst:1680] N_GEN 1653 КОМАНДА 00 012 0146  НТЖ   Е13
// [FROM-LST diski.lst:1681] N_GEN 1654 КОМАНДА 14 011 0000  И     ОЧЛИСД-1(М14)
// [N2] R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 10000
// [diski.be:1631] сбросить бит 13 в ОЧЛИСД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012014660113150
    emit_word(W_0735, f);
    // --- WORD 0736 @ 074666 ---
// [FROM-LST diski.lst:1682] N_GEN 1655 КОМАНДА 14 000 0000  ЗП    ОЧЛИСД-1(М14)
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6000315002200000
    emit_word(W_0736, f);
    // === SECTION: ОБ ===
    // --- WORD 0737 @ 074667 ---
// [FROM-LST diski.lst:1684] N_GEN 1656 КОМАНДА 16 110 3434 ОБ СЧ КУСКИ(М16)
// [FROM-LST diski.lst:1685] N_GEN 1657 КОМАНДА 00 26 74673  ПО    ОБР3Д
// [diski.be:1635] проверить наличие кусков
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110343402674673
    emit_word(W_0737, f);
    // === SECTION: В ===
    // --- WORD 0738 @ 074670 ---
// [FROM-LST diski.lst:1686] N_GEN 1658 КОМАНДА 00 010 0000  В      СЧ
// [diski.be:1636] если 0 – к обр3д
// [diski.be:1637] очистить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000002200000
    emit_word(W_0738, f);
    // === SECTION: ОБР ===
    // --- WORD 0739 @ 074671 ---
// [FROM-LST diski.lst:1688] N_GEN 1659 КОМАНДА 16 100 3400 ОБР ЗП ТИПКОМ-3(М16)
// [diski.be:1638] сбросить тип команды обмена
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100340002200000
    emit_word(W_0739, f);
    // === SECTION: ОБР6В ===
    // --- WORD 0740 @ 074672 ---
// [FROM-LST diski.lst:1690] N_GEN 1660 КОМАНДА 00 010 0162  ОБР6В  СЧ    Е1
// [FROM-LST diski.lst:1691] N_GEN 1661 КОМАНДА 00 30 74702  ПБ    ДИСВХ1
// [diski.be:1639] код 1 (подвод)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010016203074702
    emit_word(W_0740, f);
    // === SECTION: ОБР3Д ===
    // --- WORD 0741 @ 074673 ---
// [FROM-LST diski.lst:1692] N_GEN 1662 КОМАНДА 00 010 0160  ОБР3Д  СЧ    Е3
// [FROM-LST diski.lst:1693] N_GEN 1663 КОМАНДА 00 30 74671  ПБ    ОБР
// [diski.be:1641] код 3 (ошибка)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010016003074671
    emit_word(W_0741, f);
    // === SECTION: ОБР4 ===
    // --- WORD 0742 @ 074674 ---
// [FROM-LST diski.lst:1694] N_GEN 1664 КОМАНДА 16 100 3400 ОБР4 ЗП
// ТИПКОМ-3(М16)
// [FROM-LST diski.lst:1695] N_GEN 1665 КОМАНДА 10 31  0000  ПВ    АНКОБМ(М10)
// [N2] R: +ХЛАМ/АНКОБМ=067513 +extra 00000
// [diski.be:1643] сбросить тип команды
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100340043167513
    emit_word(W_0742, f);
    // --- WORD 0743 @ 074675 ---
// [FROM-LST diski.lst:1696] N_GEN 1666 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1697] N_GEN 1667 КОМАНДА 00 011 0155  И     Е6
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1644] вызов анкобм
// [diski.be:1645] проверить обмен страницей
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110155
    emit_word(W_0743, f);
    // --- WORD 0744 @ 074676 ---
// [FROM-LST diski.lst:1698] N_GEN 1668 КОМАНДА 00 26 74542  ПО    ОБР7
// [diski.be:1647] если да – завершить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267454202200000
    emit_word(W_0744, f);
    // === SECTION: ОБР5 ===
    // --- WORD 0745 @ 074677 ---
// [FROM-LST diski.lst:1700] N_GEN 1669 КОМАНДА 10 24 74542 ОБР5 УИА ОБР7(М10)
// [FROM-LST diski.lst:1701] N_GEN 1670 КОМАНДА 00 30 75272  ПБ    ВЗВБУФ
// [diski.be:1648] М10 = адрес обр7
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4247454203075272
    emit_word(W_0745, f);
    // === SECTION: ДРДИС ===
    // --- WORD 0746 @ 074700 ---
// [FROM-LST diski.lst:1702] N_GEN 1671 КОМАНДА 00 010 0135  ДРДИС  СЧ    Е22
// [FROM-LST diski.lst:1703] N_GEN 1672 КОМАНДА 00 30 74702  ПБ    ДИСВХ1
// [diski.be:1649] переход к взвбуф (возврат буфера)
// [diski.be:1650] код 22 (смена диска)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010013503074702
    emit_word(W_0746, f);
    // === SECTION: ОШМ ===
    // --- WORD 0747 @ 074701 ---
// [FROM-LST diski.lst:1706] N_GEN 1673 КОМАНДА 16 23 73400 ОШМ МОД
// ТИПКОМ-3(М16)
// [FROM-LST diski.lst:1707] N_GEN 1674 КОМАНДА 00 010 0126  СЧ    Е29
// [diski.be:1652] модификация по типу команды
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7237340000100126
    emit_word(W_0747, f);
    // === SECTION: ДИСВХ1 ===
    // --- WORD 0748 @ 074702 ---
// [FROM-LST diski.lst:1708] N_GEN 1675 КОМАНДА 16 100 3376 ДИСВХ1 ЗП
// ТИПОШ-3(М16)
// [FROM-LST diski.lst:1709] N_GEN 1676 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [diski.be:1653] код 29 (ошибка обмена)
// [diski.be:1654] сохранить тип ошибки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100337671103374
    emit_word(W_0748, f);
    // --- WORD 0749 @ 074703 ---
// [FROM-LST diski.lst:1710] N_GEN 1677 КОМАНДА 15 015 0143  ИЛИ   Е16(М15)
// [FROM-LST diski.lst:1711] N_GEN 1678 КОМАНДА 15 012 0143  НТЖ   Е16(М15)
// [diski.be:1655] сбросить признак подвода
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6415014364120143
    emit_word(W_0749, f);
    // --- WORD 0750 @ 074704 ---
// [FROM-LST diski.lst:1712] N_GEN 1679 КОМАНДА 16 100 3374  ЗП    СОД-3(М16)
// [FROM-LST diski.lst:1713] N_GEN 1680 КОМАНДА 11 30 00000  ПБ    (М11)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100337447000000
    emit_word(W_0750, f);
    // === SECTION: ВЫБРЗК ===
    // --- WORD 0751 @ 074705 ---
// [FROM-LST diski.lst:1723] N_GEN 1690 КОМАНДА 00 010 0000  ВЫБРЗК СЧ    ВСЕЕД
// [FROM-LST diski.lst:1724] N_GEN 1691 КОМАНДА 04 012 0123  НТЖ   Е32(М4)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [diski.be:1659] возврат по адресу в М11
// [diski.be:1661] ВЫБРЗК – ВЫБРОС ЗАКАЗА ИЗ ОЧЕРЕДИ, СБРОС ПРИЗНАКОВ
// [diski.be:1662] ЗАНЯТОСТИ УСТРОЙСТВА, ОЧИСТКА ТИПА КОМАНДЫ,
// [diski.be:1663] ПРОДВИЖЕНИЕ ОЧЕРЕДИ ЗАКАЗОВ И РАЗБЛОКИРОВКА
// [diski.be:1664] ОЖИДАЮЩИХ ЗАДАЧ.
// [diski.be:1665] ВХОД:  М16 – НАПРАВЛЕНИЕ, М4 – УСТРОЙСТВО, М1 – УСТР.,
// [diski.be:1666] М14 – НОМЕР ЗАКАЗА, М12 – НОМЕР ЗАДАЧИ,
// [diski.be:1667] М11 – АДРЕС ВОЗВРАТА, М10 – БАЗА ДЛЯ ВЫЗОВОВ.
// [diski.be:1669] загрузить все единицы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010016320120123
    emit_word(W_0751, f);
    // --- WORD 0752 @ 074706 ---
// [FROM-LST diski.lst:1726] N_GEN 1693 КОМАНДА 16 111 3405  И     ЗАНМД-3(М16)
// [FROM-LST diski.lst:1727] N_GEN 1694 КОМАНДА 16 100 3405  ЗП    ЗАНМД-3(М16)
// [diski.be:1670] сбросить бит устройства М4 (маска
// [diski.be:1671] , освобождения устройства)
// [diski.be:1672] применить к занятости устройств
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7111340571003405
    emit_word(W_0752, f);
    // --- WORD 0753 @ 074707 ---
// [FROM-LST diski.lst:1728] N_GEN 1695 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:1729] N_GEN 1696 КОМАНДА 16 100 3432  ЗП    НОМЛД(М16)
// [diski.be:1673] сохранить: устройство освобождено
// [diski.be:1674] очистить сумматор
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000071003432
    emit_word(W_0753, f);
    // --- WORD 0754 @ 074710 ---
// [FROM-LST diski.lst:1730] N_GEN 1697 КОМАНДА 16 100 3434  ЗП    КУСКИ(М16)
// [FROM-LST diski.lst:1731] N_GEN 1698 КОМАНДА 16 100 3400  ЗП    ТИПКОМ-3(М16)
// [diski.be:1675] обнулить номер логического диска
// [diski.be:1676] обнулить количество кусков
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100343471003400
    emit_word(W_0754, f);
    // --- WORD 0755 @ 074711 ---
// [FROM-LST diski.lst:1732] N_GEN 1699 КОМАНДА 00 110 3441  СЧ    КВТЗ
// [FROM-LST diski.lst:1733] N_GEN 1700 КОМАНДА 01 011 0000  И     ТЗНМД(М1)
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 10000
// [diski.be:1677] обнулить тип команды обмена
// [diski.be:1678] загрузить маску квтз
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110344104110663
    emit_word(W_0755, f);
    // --- WORD 0756 @ 074712 ---
// [FROM-LST diski.lst:1734] N_GEN 1701 КОМАНДА 01 000 0000  ЗП    ТЗНМД(М1)
// [FROM-LST diski.lst:1735] N_GEN 1702 КОМАНДА 02 24 77666  УИА   -74(М2)
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1679] очистить поле в таблице зон МД
// [diski.be:1680] обновить запись устройства
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0400066312477666
    emit_word(W_0756, f);
    // --- WORD 0757 @ 074713 ---
// [FROM-LST diski.lst:1736] N_GEN 1703 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:1737] N_GEN 1704 КОМАНДА 10 31  0000  ПВ    ДВОЧД(М10)
// [N2] R: +ХЛАМ/ДВОЧД=066633 +extra 00000
// [diski.be:1681] М2 = -74 (размер очереди заказов?)
// [diski.be:1682] сброс модификации
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000043166633
    emit_word(W_0757, f);
    // --- WORD 0758 @ 074714 ---
// [FROM-LST diski.lst:1739] N_GEN 1706 КОМАНДА 00 010 0000  СЧ    ШКОМД
// [FROM-LST diski.lst:1740] N_GEN 1707 КОМАНДА 00 015 0000  ИЛИ   ШКМД
// [N2] L: +ДИСП70/ШКОМД=003402 +extra 00000
// [N2] R: +ДИСП70/ШКМД=003400 +extra 50000
// [diski.be:1683] вызов ДВОЧД: выброс заказа и
// [diski.be:1684] , продвижение очереди
// [diski.be:1685] активировать отложенные обмены МД:
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010340200153400
    emit_word(W_0758, f);
    // --- WORD 0759 @ 074715 ---
// [FROM-LST diski.lst:1741] N_GEN 1708 КОМАНДА 00 000 0000  ЗП    ШКМД
// [FROM-LST diski.lst:1742] N_GEN 1709 КОМАНДА 00 010 0000  СЧ    ШКОДП
// [N2] L: +ДИСП70/ШКМД=003400 +extra 00000
// [N2] R: +ДИСП70/ШКОДП=003403 +extra 00000
// [diski.be:1686] добавить шкалу занятости МД
// [diski.be:1687] обновить – "разбудить" ожидающих
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000340000103403
    emit_word(W_0759, f);
    // --- WORD 0760 @ 074716 ---
// [FROM-LST diski.lst:1743] N_GEN 1710 КОМАНДА 00 015 0000  ИЛИ   ШКМДП
// [FROM-LST diski.lst:1744] N_GEN 1711 КОМАНДА 00 000 0000  ЗП    ШКМДП
// [N2] L: +ДИСП70/ШКМДП=003401 +extra 50000
// [N2] R: +ДИСП70/ШКМДП=003401 +extra 00000
// [diski.be:1688] то же для пользовательских шкал
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015340100003401
    emit_word(W_0760, f);
    // --- WORD 0761 @ 074717 ---
// [FROM-LST diski.lst:1745] N_GEN 1712 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:1746] N_GEN 1713 КОМАНДА 00 000 0000  ЗП    ШКОДП
// [N2] R: +ДИСП70/ШКОДП=003403 +extra 00000
// [diski.be:1691] очистить
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010000000003403
    emit_word(W_0761, f);
    // --- WORD 0762 @ 074720 ---
// [FROM-LST diski.lst:1747] N_GEN 1714 КОМАНДА 00 000 0000  ЗП    ШКОМД
// [FROM-LST diski.lst:1748] N_GEN 1715 КОМАНДА 00 110 3426  СЧ    РЯД2
// [N2] L: +ДИСП70/ШКОМД=003402 +extra 00000
// [diski.be:1692] обнулить отложенные (польз.)
// [diski.be:1693] обнулить отложенные (системные)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000340201103426
    emit_word(W_0762, f);
    // --- WORD 0763 @ 074721 ---
// [FROM-LST diski.lst:1749] N_GEN 1716 КОМАНДА 00 011 0142  И     Е17
// [FROM-LST diski.lst:1750] N_GEN 1717 КОМАНДА 10 24  0000  УИА   ВШГ(М10)
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [diski.be:1694] проверить бит 17 (признак системной
// [diski.be:1695] задачи?)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011014242417760
    emit_word(W_0763, f);
    // --- WORD 0764 @ 074722 ---
// [FROM-LST diski.lst:1752] N_GEN 1719 КОМАНДА 00 27 74747  ПЕ    ОБРФ
// [FROM-LST diski.lst:1753] N_GEN 1720 КОМАНДА 00 010 0000  СЧ    ШЗЗ
// [N2] R: +ДИСП70/ШЗЗ=002645 +extra 00000
// [diski.be:1696] адрес возврата = ВШГ (активация
// [diski.be:1697] , системной задачи)
// [diski.be:1698] если бит установлен – к ОБРФ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277474700102645
    emit_word(W_0764, f);
    // --- WORD 0765 @ 074723 ---
// [FROM-LST diski.lst:1754] N_GEN 1721 КОМАНДА 12 015 0102  ИЛИ   Е48-1(М12)
// [FROM-LST diski.lst:1755] N_GEN 1722 КОМАНДА 12 012 0102  НТЖ   Е48-1(М12)
// [diski.be:1699] иначе сбросить блокировку в ШЗЗ
// [diski.be:1700] установить бит задачи
// [PROVENANCE] lst-code LST-PROVED  OBJECT 5015010250120102
    emit_word(W_0765, f);
    // --- WORD 0766 @ 074724 ---
// [FROM-LST diski.lst:1756] N_GEN 1723 КОМАНДА 00 000 0000  ЗП    ШЗЗ
// [FROM-LST diski.lst:1757] N_GEN 1724 КОМАНДА 00 30  0000  ПБ    СНЗЩД
// [N2] L: +ДИСП70/ШЗЗ=002645 +extra 00000
// [N2] R: +ХЛАМ/СНЗЩД=066700 +extra 00000
// [diski.be:1701] сбросить его (разрешить приём сл. ЗК)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000264503066700
    emit_word(W_0766, f);
    // === SECTION: СНЯЛИЗ ===
    // --- WORD 0767 @ 074725 ---
// [FROM-LST diski.lst:1758] N_GEN 1725 КОМАНДА 10 010 0051 СНЯЛИЗ СЧ 41(М10)
// [FROM-LST diski.lst:1759] N_GEN 1726 КОМАНДА 00 011 0000  И     Е47П1
// [N2] R: +ДИСП70/Е47П1=003053 +extra 10000
// [diski.be:1703] переход к снятию защиты и блокировок
// [diski.be:1704] загрузить 41-е слово ИПЗ задачи
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4010005100113053
    emit_word(W_0767, f);
    // --- WORD 0768 @ 074726 ---
// [FROM-LST diski.lst:1760] N_GEN 1727 КОМАНДА 10 000 0051  ЗП    41(М10)
// [FROM-LST diski.lst:1761] N_GEN 1728 КОМАНДА 00 010 0000  СЧ    ШМАРС
// [N2] R: +ДИСП70/ШМАРС=003361 +extra 00000
// [diski.be:1705] очистить старший бит (снять флаг)
// [diski.be:1706] обновить ИПЗ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4000005100103361
    emit_word(W_0768, f);
    // --- WORD 0769 @ 074727 ---
// [FROM-LST diski.lst:1762] N_GEN 1729 КОМАНДА 12 011 0102  И     Е48-1(М12)
// [FROM-LST diski.lst:1763] N_GEN 1730 КОМАНДА 00 26 74757  ПО    ВЫБЗ
// [diski.be:1707] ожидает ли задача
// [diski.be:1708] ресурс (шмарс)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 5011010202674757
    emit_word(W_0769, f);
    // --- WORD 0770 @ 074730 ---
// [FROM-LST diski.lst:1764] N_GEN 1731 КОМАНДА 00 015 0000  ИЛИ   Ш1М
// [FROM-LST diski.lst:1765] N_GEN 1732 КОМАНДА 00 000 0000  ЗП    Ш1М
// [N2] L: +ДИСП70/Ш1М=002041 +extra 50000
// [N2] R: +ДИСП70/Ш1М=002041 +extra 00000
// [diski.be:1709] если нет – к выбз
// [diski.be:1710] иначе установить в шкале ожидания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015204100002041
    emit_word(W_0770, f);
    // --- WORD 0771 @ 074731 ---
// [FROM-LST diski.lst:1766] N_GEN 1733 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [FROM-LST diski.lst:1767] N_GEN 1734 КОМАНДА 00 012 0000  НТЖ   ШМАРС
// [N2] R: +ДИСП70/ШМАРС=003361 +extra 20000
// [diski.be:1712] сбросить бит в ШМАРС (ресурс получен)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 5010010200123361
    emit_word(W_0771, f);
    // --- WORD 0772 @ 074732 ---
// [FROM-LST diski.lst:1768] N_GEN 1735 КОМАНДА 00 000 0000  ЗП    ШМАРС
// [FROM-LST diski.lst:1771] N_GEN 1736 КОМАНДА 00 010 0000  СЧ    НОМАРС+1
// [N2] L: +ДИСП70/ШМАРС=003361 +extra 00000
// [N2] R: +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000336100100466
    emit_word(W_0772, f);
    // === SECTION: ВЫБИ ===
    // --- WORD 0773 @ 074733 ---
// [FROM-LST diski.lst:1782] N_GEN 1747 КОМАНДА 16 044 0005 ВЫБИ УИИ М5(М16)
// [FROM-LST diski.lst:1783] N_GEN 1748 КОМАНДА 00 015 0125  ИЛИ   Е30
// [diski.be:1715] загрузить номер архивной ссылки?
// [diski.be:1717] ВЫБИ – ПОДГОТОВКА К ВОЗВРАТУ ЗАДАЧИ В ШКАЛУ
// [diski.be:1718] ГОТОВНОСТИ ПОСЛЕ ВЫПОЛНЕНИЯ ЗАКАЗА.
// [diski.be:1719] ВХОД: М12 – НОМЕР ЗАДАЧИ,
// [diski.be:1720] М16 – НОМЕР НАПРАВЛЕНИЯ (СОХРАНЯЕТСЯ В М5),
// [diski.be:1721] М2  – АДРЕС ТУС/ИПЗ ЗАДАЧИ,
// [diski.be:1722] М15 – АДРЕС ПРОЦЕДУРЫ АКТИВАЦИИ (ВШГ ИЛИ ВШГП),
// [diski.be:1723] М10 – КОД ОПЕРАЦИИ (ВШГ ИЛИ ВШГП).
// [diski.be:1724] ВЫХОД: ЗАДАЧА ВОЗВРАЩЕНА В ШГ ИЛИ ШГП,
// [diski.be:1725] ПРИ НЕОБХОДИМОСТИ ВЫЗЫВАЕТСЯ ЗАПВЕТ.
// [diski.be:1726] сохранить номер напр. (М16) в М5
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7044000500150125
    emit_word(W_0773, f);
    // --- WORD 0774 @ 074734 ---
// [FROM-LST diski.lst:1785] N_GEN 1750 КОМАНДА 10 24  0000  УИА   ВШГП(М10)
// [FROM-LST diski.lst:1786] N_GEN 1751 КОМАНДА 16 31  0000  ПВ    ЗАПВЕТ(М16)
// [N2] L: +ВИСП/ВШГП=017762 +extra 00000
// [N2] R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// [diski.be:1727] добавить бит 30 (код события "обмен
// [diski.be:1728] , завершён")
// [diski.be:1729] М10 = адрес ВШГП (польз. готовность)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4241776273104715
    emit_word(W_0774, f);
    // --- WORD 0775 @ 074735 ---
// [FROM-LST diski.lst:1788] N_GEN 1753 КОМАНДА 02 044 0017  УИИ   М17(М2)
// [FROM-LST diski.lst:1789] N_GEN 1754 КОМАНДА 12 23  0000  МОД   НЗАД(М12)
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [diski.be:1730] установить событие для задачи
// [diski.be:1731] , (ЗАПВЕТ сохранит М16, использует М10?)
// [diski.be:1732] сохранить адрес ИПЗ (М2) в М17
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1044001752302222
    emit_word(W_0775, f);
    // --- WORD 0776 @ 074736 ---
// [FROM-LST diski.lst:1790] N_GEN 1755 КОМАНДА 02 24 00000  УИА   (М2)
// [FROM-LST diski.lst:1791] N_GEN 1756 КОМАНДА 05 044 0016  УИИ   М16(М5)
// [diski.be:1733] адрес ИПЗ задачи -> М2
// [diski.be:1734] М2 = адрес ИПЗ задачи
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1240000024440016
    emit_word(W_0776, f);
    // --- WORD 0777 @ 074737 ---
// [FROM-LST diski.lst:1792] N_GEN 1757 КОМАНДА 00 110 3426  СЧ    РЯД2
// [FROM-LST diski.lst:1793] N_GEN 1758 КОМАНДА 00 011 0154  И     Е7
// [diski.be:1735] восстановить номер напр. из М5 в М16
// [diski.be:1736] проверить бит 7 (признак тестовой
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110342600110154
    emit_word(W_0777, f);
    // --- WORD 0778 @ 074740 ---
// [FROM-LST diski.lst:1794] N_GEN 1759 КОМАНДА 00 27 74750  ПЕ    ОБР8
// [FROM-LST diski.lst:1795] N_GEN 1760 КОМАНДА 17 34 74753  ПИО   ОБР9(М17)
// [diski.be:1737] задачи?)
// [diski.be:1738] если тест – открыть задачу (обр8)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277475077474753
    emit_word(W_0778, f);
    // --- WORD 0779 @ 074741 ---
// [FROM-LST diski.lst:1797] N_GEN 1762 КОМАНДА 00 042 0013  СЧИ   М13
// [FROM-LST diski.lst:1798] N_GEN 1763 КОМАНДА 00 036 0051  СДА   64-23
// [diski.be:1739] если М17=0 (задача не ждёт страницу),
// [diski.be:1740] , к обр9
// [diski.be:1741] ждёт ли задача
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042001300360051
    emit_word(W_0779, f);
    // --- WORD 0780 @ 074742 ---
// [FROM-LST diski.lst:1799] N_GEN 1764 КОМАНДА 00 015 0117  ИЛИ   Е36
// [FROM-LST diski.lst:1800] N_GEN 1765 КОМАНДА 00 100 3424  ЗП    РЯД
// [diski.be:1742] конкретную страницу (М13 – номер листа?)
// [diski.be:1743] добавить признак "ждать страницу"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0015011701003424
    emit_word(W_0780, f);
    // --- WORD 0781 @ 074743 ---
// [FROM-LST diski.lst:1801] N_GEN 1766 КОМАНДА 12 012 0000  НТЖ   НЗАД(М12)
// [FROM-LST diski.lst:1802] N_GEN 1767 КОМАНДА 00 036 0127  СДА   64+23
// [N2] L: +ДИСП70/НЗАД=002222 +extra 20000
// [diski.be:1744] сохранить
// [diski.be:1745] сравнить с текущим ожиданием
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 5012222200360127
    emit_word(W_0781, f);
    // --- WORD 0782 @ 074744 ---
// [FROM-LST diski.lst:1803] N_GEN 1768 КОМАНДА 00 011 0000  И     РОДОН+3
// [FROM-LST diski.lst:1804] N_GEN 1769 КОМАНДА 00 27 74753  ПЕ    ОБР9
// [N2] L: +ДИСП70/РОДОН=003362 +literal 00003 +extra 10000
// [diski.be:1746] выделить поле сравнения
// [diski.be:1747] проверить маску ожидания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011336502774753
    emit_word(W_0782, f);
    // --- WORD 0783 @ 074745 ---
// [FROM-LST diski.lst:1805] N_GEN 1770 КОМАНДА 12 010 0000  СЧ    НЗАД(М12)
// [FROM-LST diski.lst:1806] N_GEN 1771 КОМАНДА 00 112 3424  НТЖ   РЯД
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [diski.be:1748] если ждёт другую – к обр9
// [diski.be:1749] иначе сбросить признак ожидания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 5010222201123424
    emit_word(W_0783, f);
    // --- WORD 0784 @ 074746 ---
// [FROM-LST diski.lst:1807] N_GEN 1772 КОМАНДА 12 000 0000  ЗП    НЗАД(М12)
// [FROM-LST diski.lst:1808] N_GEN 1773 КОМАНДА 00 30 74750  ПБ    ОБР8
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [diski.be:1750] страницы (задача дождалась)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 5000222203074750
    emit_word(W_0784, f);
    // === SECTION: ОБРФ ===
    // --- WORD 0785 @ 074747 ---
// [FROM-LST diski.lst:1810] N_GEN 1775 КОМАНДА 12 23 0000 ОБРФ МОД ТУС-1(М12)
// [FROM-LST diski.lst:1811] N_GEN 1776 КОМАНДА 02 24 00000  УИА   (М2)
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [diski.be:1752] открыть задачу (обр8)
// [diski.be:1754] получить адрес ТУС задачи
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 5230212212400000
    emit_word(W_0785, f);
    // === SECTION: ОБР8 ===
    // --- WORD 0786 @ 074750 ---
// [FROM-LST diski.lst:1812] N_GEN 1777 КОМАНДА 15 044 0005 ОБР8 УИИ М5(М15)
// [FROM-LST diski.lst:1813] N_GEN 1778 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [diski.be:1755] М2 = адрес ТУС задачи
// [diski.be:1756] сохранить адрес процедуры (М15) в М5
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6444000550100102
    emit_word(W_0786, f);
    // --- WORD 0787 @ 074751 ---
// [FROM-LST diski.lst:1814] N_GEN 1779 КОМАНДА 10 22 00000  МОДА  (М10)
// [FROM-LST diski.lst:1815] N_GEN 1780 КОМАНДА 15 31 00000  ПВ    (М15)
// [diski.be:1757] маска задачи
// [diski.be:1758] вызов процедуры активации (ВШГ или ВШГП)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4220000067100000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 074752 ---
// [FROM-LST diski.lst:1816] N_GEN 1781 КОМАНДА 05 044 0015  УИИ   М15(М5)
// [diski.be:1759] аргумент в СМ)
// [diski.be:1760] восстановить М15
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2444001502200000
    emit_word(W_0788, f);
    // === SECTION: ОБР9 ===
    // --- WORD 0789 @ 074753 ---
// [FROM-LST diski.lst:1818] N_GEN 1782 КОМАНДА 00 110 3367 ОБР9 СЧ ИПЗМД+33
// [FROM-LST diski.lst:1819] N_GEN 1783 КОМАНДА 00 012 0103  НТЖ   Е48
// [diski.be:1761] учесть время работы П.О. МД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336700120103
    emit_word(W_0789, f);
    // --- WORD 0790 @ 074754 ---
// [FROM-LST diski.lst:1820] N_GEN 1784 КОМАНДА 02 013 0041  СЛЦ   33(М2)
// [FROM-LST diski.lst:1821] N_GEN 1785 КОМАНДА 02 000 0041  ЗП    33(М2)
// [diski.be:1762] сбросить 48-й разряд
// [diski.be:1763] добавить к 33-му слову ИПЗ задачи
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1013004110000041
    emit_word(W_0790, f);
    // --- WORD 0791 @ 074755 ---
// [FROM-LST diski.lst:1822] N_GEN 1786 КОМАНДА 00 010 0103  СЧ    Е48
// [FROM-LST diski.lst:1823] N_GEN 1787 КОМАНДА 00 100 3367  ЗП    ИПЗМД+33
// [diski.be:1764] сохранить обновлённое время
// [diski.be:1765] установить 48-й разряд
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010010301003367
    emit_word(W_0791, f);
    // --- WORD 0792 @ 074756 ---
// [FROM-LST diski.lst:1824] N_GEN 1788 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST diski.lst:1825] N_GEN 1789 КОМАНДА 11 30 00000  ПБ    (М11)
// [diski.be:1766] вернуть в ИПЗ МД
// [diski.be:1767] разрешить прерывания
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240000347000000
    emit_word(W_0792, f);
    // === SECTION: ВЫБЗ ===
    // --- WORD 0793 @ 074757 ---
// [FROM-LST diski.lst:1826] N_GEN 1790 КОМАНДА 00 042 0012  ВЫБЗ   СЧИ   М12
// [FROM-LST diski.lst:1827] N_GEN 1791 КОМАНДА 00 30 74733  ПБ    ВЫБИ
// [diski.be:1768] возврат по адресу в М11 (вызвавшая пр.)
// [diski.be:1769] сохранить номер задачи в СМ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042001203074733
    emit_word(W_0793, f);
    // === SECTION: ОБРНЕВ ===
    // --- WORD 0794 @ 074760 ---
// [FROM-LST diski.lst:1837] N_GEN 1799 КОМАНДА 16 110 3376 ОБРНЕВ СЧ
// ТИПОШ-3(М16)
// [FROM-LST diski.lst:1838] N_GEN 1800 КОМАНДА 00 111 3443  И     Е36Е35
// [diski.be:1770] переход к ВЫБИ (завершение обработки)
// [diski.be:1772] ** ДИАГНОСТИКА ОШИБОК, ОФОРМИТЬ ОКОНЧАНИЕ***
// [diski.be:1773] ** В ЗАВИС. ОТ СИТУАЦИИ                  ***
// [diski.be:1775] !ДИСКИ-100 СТР.1738/2124
// [diski.be:1776] ** ДИАГНОСТИКА ОШИБОК, ОФОРМИТЬ ОКОНЧАНИЕ
// [diski.be:1777] ** В ЗАВИС. ОТ СИТУАЦИИ
// [diski.be:1778] загрузить тип ошибки направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337601113443
    emit_word(W_0794, f);
    // --- WORD 0795 @ 074761 ---
// [FROM-LST diski.lst:1839] N_GEN 1801 КОМАНДА 00 26  0000  ПО    ОБРВН1
// [FROM-LST diski.lst:1840] N_GEN 1802 КОМАНДА 16 110 3400  СЧ    ТИПКОМ-3(М16)
// [N2] L: +ХЛАМ/ОБРВН1=066716 +extra 00000
// [diski.be:1779] проверить биты 36-35 (дефектные дорожки?)
// [diski.be:1780] если 0 – нет дефектных дорожек в зоне
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0266671671103400
    emit_word(W_0795, f);
    // --- WORD 0796 @ 074762 ---
// [FROM-LST diski.lst:1841] N_GEN 1803 КОМАНДА 00 012 0160  НТЖ   Е3
// [FROM-LST diski.lst:1842] N_GEN 1804 КОМАНДА 00 26 74772  ПО    ОБРНЕ1
// [diski.be:1781] проверить тип команды обмена
// [diski.be:1782] сравнить с 3 (чтение?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0012016002674772
    emit_word(W_0796, f);
    // --- WORD 0797 @ 074763 ---
// [FROM-LST diski.lst:1843] N_GEN 1805 КОМАНДА 00 010 0000  СЧ    П377
// [FROM-LST diski.lst:1844] N_GEN 1806 КОМАНДА 00 036 0046  СДА   64-26
// [N2] L: +ДИСП70/П377=000546 +extra 00000
// [diski.be:1783] если чтение – к обрне1
// [diski.be:1784] иначе сбросить поле дефектов в ТЗНМД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010054600360046
    emit_word(W_0797, f);
    // --- WORD 0798 @ 074764 ---
// [FROM-LST diski.lst:1845] N_GEN 1807 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST diski.lst:1846] N_GEN 1808 КОМАНДА 01 011 0000  И     ТЗНМД(М1)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 10000
// [diski.be:1785] сформировать маску для очистки
// [diski.be:1786] инвертировать
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012016304110663
    emit_word(W_0798, f);
    // --- WORD 0799 @ 074765 ---
// [FROM-LST diski.lst:1847] N_GEN 1809 КОМАНДА 01 000 0000  ЗП    ТЗНМД(М1)
// [FROM-LST diski.lst:1848] N_GEN 1810 КОМАНДА 00 010 0000  СЧ
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1787] применить к таблице зон устройства
// [diski.be:1788] обновить – сняты признаки дефектов
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0400066300100000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 074766 ---
// [FROM-LST diski.lst:1849] N_GEN 1811 КОМАНДА 16 100 3432  ЗП    НОМЛД(М16)
// [FROM-LST diski.lst:1850] N_GEN 1812 КОМАНДА 16 010 0000  СЧ    МД29М-3(М16)
// [N2] R: +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
// [diski.be:1789] очистить сумматор
// [diski.be:1790] сбросить номер логического диска
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100343270103055
    emit_word(W_0800, f);
    // --- WORD 0801 @ 074767 ---
// [FROM-LST diski.lst:1851] N_GEN 1813 КОМАНДА 04 011 0123  И     Е32(М4)
// [FROM-LST diski.lst:1852] N_GEN 1814 КОМАНДА 00 27 73610  ПЕ    Д5Г
// [diski.be:1791] проверить 29-МБ диск
// [diski.be:1792] бит устройства (М4 – номер МД)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2011012302773610
    emit_word(W_0801, f);
    // --- WORD 0802 @ 074770 ---
// [FROM-LST diski.lst:1853] N_GEN 1815 КОМАНДА 14 010 0000  СЧ    ОЧЛИСД-1(М14)
// [FROM-LST diski.lst:1854] N_GEN 1816 КОМАНДА 00 012 0146  НТЖ   Е13
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [diski.be:1793] если 29 МБ – к д5г (повторная выдача)
// [diski.be:1794] иначе сбросить бит 13 в адресной информации
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010315000120146
    emit_word(W_0802, f);
    // --- WORD 0803 @ 074771 ---
// [FROM-LST diski.lst:1855] N_GEN 1817 КОМАНДА 14 000 0000  ЗП    ОЧЛИСД-1(М14)
// [FROM-LST diski.lst:1856] N_GEN 1818 КОМАНДА 00 30 73610  ПБ    Д5Г
// [N2] L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6000315003073610
    emit_word(W_0803, f);
    // === SECTION: ОБРНЕ1 ===
    // --- WORD 0804 @ 074772 ---
// [FROM-LST diski.lst:1857] N_GEN 1819 КОМАНДА 00 010 0000  ОБРНЕ1 СЧ    П6
// [FROM-LST diski.lst:1858] N_GEN 1820 КОМАНДА 16 100 3400  ЗП    ТИПКОМ-3(М16)
// [N2] L: +ДИСП70/П6=000373 +extra 00000
// [diski.be:1797] переход к повторной выдаче заказа
// [diski.be:1798] загрузить код 6 (сравнение после записи)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010037371003400
    emit_word(W_0804, f);
    // --- WORD 0805 @ 074773 ---
// [FROM-LST diski.lst:1859] N_GEN 1821 КОМАНДА 00 30 73610  ПБ    Д5Г
// [diski.be:1799] установить как тип команды обмена
// [diski.be:1800] повторная выдача
// [diski.be:1802] **** ИЗМЕНЕНИЕ МАСКИ КМД *****
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0307361002200000
    emit_word(W_0805, f);
    // === SECTION: ГАШМД ===
    // --- WORD 0806 @ 074774 ---
// [FROM-LST diski.lst:1863] N_GEN 1824 КОМАНДА 00 010 0152  ГАШМД  СЧ    Е9
// [diski.be:1803] вход при гашении РМ КМД (бит 9)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010015202200000
    emit_word(W_0806, f);
    // === SECTION: ОТКРМД ===
    // --- WORD 0807 @ 074775 ---
// [FROM-LST diski.lst:1865] N_GEN 1825 КОМАНДА 02 24 77766 ОТКРМД УИА -10(М2)
// [FROM-LST diski.lst:1866] N_GEN 1826 КОМАНДА 00 24 00003  УИА   ’3’
// [diski.be:1804] М2 = -10 (счётчик задержки 10 циклов)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1247776602400003
    emit_word(W_0807, f);
    // === SECTION: ОТКР1 ===
    // --- WORD 0808 @ 074776 ---
// [FROM-LST diski.lst:1867] N_GEN 1827 КОМАНДА 00 020 0000  ОТКР1  СБР   ВСЕЕД
// [FROM-LST diski.lst:1868] N_GEN 1828 КОМАНДА 02 37 74776  ЦИКЛ  ОТКР1(М2)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [diski.be:1805] разрешить прерывания
// [diski.be:1806] временная выдержка ≈ 50 мксек
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0020016313774776
    emit_word(W_0808, f);
    // --- WORD 0809 @ 074777 ---
// [FROM-LST diski.lst:1869] N_GEN 1829 КОМАНДА 00 112 3444  НТЖ   Е11Е9
// [FROM-LST diski.lst:1870] N_GEN 1830 КОМАНДА 16 033 0020  УВВ   ’20’(М16)
// [diski.be:1807] цикл задержки
// [diski.be:1808] сформировать код открытия (11 и 9 разряды)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0112344470330020
    emit_word(W_0809, f);
    // --- WORD 0810 @ 075000 ---
// [FROM-LST diski.lst:1871] N_GEN 1831 КОМАНДА 00 040 0000  УИ
// [FROM-LST diski.lst:1872] N_GEN 1832 КОМАНДА 02 24 77766  УИА   -10(М2)
// [diski.be:1809] выдать команду в КМД
// [diski.be:1810] сброс индекса
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000012477766
    emit_word(W_0810, f);
    // === SECTION: ОТКР2 ===
    // --- WORD 0811 @ 075001 ---
// [FROM-LST diski.lst:1873] N_GEN 1833 КОМАНДА 00 020 0000  ОТКР2  СБР   ВСЕЕД
// [FROM-LST diski.lst:1874] N_GEN 1834 КОМАНДА 02 37 75001  ЦИКЛ  ОТКР2(М2)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [diski.be:1811] повторная задержка
// [diski.be:1812] ещё 50 мксек
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0020016313775001
    emit_word(W_0811, f);
    // --- WORD 0812 @ 075002 ---
// [FROM-LST diski.lst:1875] N_GEN 1835 КОМАНДА 10 30 00000  ПБ    (М10)
// [diski.be:1814] возврат
// [diski.be:1816] ** ЧТЕНИЕ РЕГИСТРА СОСТОЯНИЯ ***
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4300000002200000
    emit_word(W_0812, f);
    // === SECTION: СЧРС ===
    // --- WORD 0813 @ 075003 ---
// [FROM-LST diski.lst:1879] N_GEN 1838 КОМАНДА 02 24 77777  СЧРС   УИА   -1(М2)
// [FROM-LST diski.lst:1880] N_GEN 1839 КОМАНДА 00 020 0000  СБР   ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [diski.be:1817] М2 = -1: опрос 13-22 разрядов РС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1247777700200163
    emit_word(W_0813, f);
    // === SECTION: СЧРС1 ===
    // --- WORD 0814 @ 075004 ---
// [FROM-LST diski.lst:1881] N_GEN 1840 КОМАНДА 02 110 3446 СЧРС1 СЧ П11+1(М2)
// [FROM-LST diski.lst:1882] N_GEN 1841 КОМАНДА 16 033 0020  УВВ   ’20’(М16)
// [diski.be:1818] сброс (для опроса 1-12 разрядов М2=0)
// [diski.be:1819] П31=31)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1110344670330020
    emit_word(W_0814, f);
    // --- WORD 0815 @ 075005 ---
// [FROM-LST diski.lst:1883] N_GEN 1842 КОМАНДА 00 040 0000  УИ
// [FROM-LST diski.lst:1884] N_GEN 1843 КОМАНДА 00 040 0000  УИ    0
// [diski.be:1820] выдать в КМД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000000400000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 075006 ---
// [FROM-LST diski.lst:1885] N_GEN 1844 КОМАНДА 00 040 0000  УИ
// [FROM-LST diski.lst:1886] N_GEN 1845 КОМАНДА 16 033 4000  УВВ   ’4000’(М16)
// [diski.be:1822] задержка для БЭСМ-6
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000070334000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 075007 ---
// [FROM-LST diski.lst:1887] N_GEN 1846 КОМАНДА 02 35 75011  ПИНО  СЧРС2(М2)
// [FROM-LST diski.lst:1888] N_GEN 1847 КОМАНДА 00 036 0064  СДА   64-12
// [diski.be:1824] чтение регистра состояния на СМ
// [diski.be:1825] если М2≠0 – обработать старшую половину
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1357501100360064
    emit_word(W_0817, f);
    // --- WORD 0818 @ 075010 ---
// [FROM-LST diski.lst:1889] N_GEN 1848 КОМАНДА 00 115 3361  ИЛИ   РС
// [diski.be:1826] сдвинуть младшие 12 разрядов влево
// [diski.be:1827] объединить с ранее прочитанным
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0115336102200000
    emit_word(W_0818, f);
    // === SECTION: СЧРС2 ===
    // --- WORD 0819 @ 075011 ---
// [FROM-LST diski.lst:1891] N_GEN 1849 КОМАНДА 00 100 3361  СЧРС2  ЗП    РС
// [FROM-LST diski.lst:1892] N_GEN 1850 КОМАНДА 02 37 75004  ЦИКЛ  СЧРС1(М2)
// [diski.be:1828] сохранить регистр состояния
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100336113775004
    emit_word(W_0819, f);
    // --- WORD 0820 @ 075012 ---
// [FROM-LST diski.lst:1893] N_GEN 1851 КОМАНДА 10 30 00000  ПБ    (М10)
// [diski.be:1829] -1)
// [diski.be:1830] возврат
// [diski.be:1832] ** N МАССИВА, ТИП КОМАНДЫ, N ДОРОЖКИ -> КМД ***
// [diski.be:1835] об8 – ПОДГОТОВКА И ВЫДАЧА КОМАНДЫ ОБМЕНА В КМД.
// [diski.be:1836] ВХОД:  М16 – НОМЕР НАПРАВЛЕНИЯ (3 ИЛИ 4),
// [diski.be:1837] М1  – КОД УСТРОЙСТВА (НАПР+ЛИНИЯ+НОМЕР МД),
// [diski.be:1838] М4  – НОМЕР УСТРОЙСТВА (ПРЯМОЙ, 1-32),
// [diski.be:1839] М5  – ТИП ДИСКА (0 – ОБЫЧНЫЙ, 1 – 29 МБ),
// [diski.be:1840] М14 – НОМЕР ЗАКАЗА В ОЧЕРЕДЯХ,
// [diski.be:1841] М15 – ИНВЕРСНЫЙ НОМЕР УСТРОЙСТВА,
// [diski.be:1842] М10 – АДРЕС ВОЗВРАТА ИЗ ПОДПРОГРАММ,
// [diski.be:1843] М7  – АДРЕС ВОЗВРАТА ПОСЛЕ ВЫДАЧИ (уямгрп),
// [diski.be:1844] ЛИС2-1(М16) – АДРЕС БУФЕРА ОБМЕНА,
// [diski.be:1845] КУС2-1(М16) – УПРАВЛЯЮЩЕЕ СЛОВО ОБМЕНА,
// [diski.be:1846] номдор – НОМЕР ДОРОЖКИ,
// [diski.be:1847] типком-3(М16) – ТИП КОМАНДЫ ОБМЕНА.
// [diski.be:1848] ВЫХОД:  КОМАНДА ВЫДАНА В КМД, УСТАНОВЛЕНЫ ПРИЗНАКИ
// [diski.be:1849] ЗАНЯТОСТИ УСТРОЙСТВА И ОЖИДАНИЯ ПРЕРЫВАНИЯ.
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4300000002200000
    emit_word(W_0820, f);
    // === SECTION: ОБ8 ===
    // --- WORD 0821 @ 075013 ---
// [FROM-LST diski.lst:1917] N_GEN 1872 КОМАНДА 00 000 0001  ОБ8    ЗП    1
// [FROM-LST diski.lst:1918] N_GEN 1873 КОМАНДА 10 37 75013  ЦИКЛ  ОБ8(М10)
// [diski.be:1851] записать 0 в БРЗ (начало очистки)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0000000143775013
    emit_word(W_0821, f);
    // --- WORD 0822 @ 075014 ---
// [FROM-LST diski.lst:1920] N_GEN 1875 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [FROM-LST diski.lst:1921] N_GEN 1876 КОМАНДА 15 015 0133  ИЛИ   Е24(М15)
// [diski.be:1852] цикл по 5 раз (М10 = -5) – очистка
// [diski.be:1853] , буферных регистров записи (БРЗ 1-5)
// [diski.be:1854] загрузить состояние обмена направления
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337464150133
    emit_word(W_0822, f);
    // --- WORD 0823 @ 075015 ---
// [FROM-LST diski.lst:1923] N_GEN 1878 КОМАНДА 16 100 3374  ЗП    СОД-3(М16)
// [FROM-LST diski.lst:1924] N_GEN 1879 КОМАНДА 07 24 74253  УИА   УЯМГРП(М7)
// [diski.be:1855] установить бит 24 (признак занятости
// [diski.be:1856] , направления обменом для устройства М15)
// [diski.be:1857] обновить СОД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100337436474253
    emit_word(W_0823, f);
    // --- WORD 0824 @ 075016 ---
// [FROM-LST diski.lst:1926] N_GEN 1881 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:1927] N_GEN 1882 КОМАНДА 05 24 00000  УИА   (М5)
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1858] М7 = адрес уямгрп – точка возврата
// [diski.be:1859] , после завершения всей процедуры выдачи
// [diski.be:1860] проверить таблицу зон устройства (М1)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066326400000
    emit_word(W_0824, f);
    // --- WORD 0825 @ 075017 ---
// [FROM-LST diski.lst:1928] N_GEN 1883 КОМАНДА 00 011 0114  И     Е39
// [FROM-LST diski.lst:1929] N_GEN 1884 КОМАНДА 00 26 75024  ПО    МС1
// [diski.be:1861] далее уточнится)
// [diski.be:1862] есть ли дефектная дорожка (E39=1)?
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011011402675024
    emit_word(W_0825, f);
    // --- WORD 0826 @ 075020 ---
// [FROM-LST diski.lst:1930] N_GEN 1885 КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
// [FROM-LST diski.lst:1931] N_GEN 1886 КОМАНДА 00 036 0132  СДА   64+26
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1863] если нет – к мс1 (обычная обработка)
// [diski.be:1864] иначе: проверить наличие дорожки замены
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300360132
    emit_word(W_0826, f);
    // --- WORD 0827 @ 075021 ---
// [FROM-LST diski.lst:1932] N_GEN 1887 КОМАНДА 00 011 0000  И     П377
// [FROM-LST diski.lst:1933] N_GEN 1888 КОМАНДА 00 26 75024  ПО    МС1
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [diski.be:1865] выделить разряды 26-28 (номер дор. замены)
// [diski.be:1866] оставить 8 бит
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011054602675024
    emit_word(W_0827, f);
    // --- WORD 0828 @ 075022 ---
// [FROM-LST diski.lst:1934] N_GEN 1889 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST diski.lst:1935] N_GEN 1890 КОМАНДА 00 011 0150  И     Е11
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1867] если 0 – обмен с хорошей дорожкой
// [diski.be:1868] взять КУС направления
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010211000110150
    emit_word(W_0828, f);
    // --- WORD 0829 @ 075023 ---
// [FROM-LST diski.lst:1936] N_GEN 1891 КОМАНДА 00 036 0112  СДА   64+10
// [FROM-LST diski.lst:1937] N_GEN 1892 КОМАНДА 00 30 75025  ПБ    МС2
// [diski.be:1869] проверить бит 11 (признак деф. дорожки?)
// [diski.be:1870] сдвинуть для установки в поле "мс2"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036011203075025
    emit_word(W_0829, f);
    // === SECTION: МС1 ===
    // --- WORD 0830 @ 075024 ---
// [FROM-LST diski.lst:1938] N_GEN 1893 КОМАНДА 00 110 3405  МС1    СЧ    НОМДОР
// [FROM-LST diski.lst:1939] N_GEN 1894 КОМАНДА 00 011 0162  И     Е1
// [diski.be:1871] переход к мс2
// [diski.be:1872] загрузить номер дорожки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110340500110162
    emit_word(W_0830, f);
    // === SECTION: МС2 ===
    // --- WORD 0831 @ 075025 ---
// [FROM-LST diski.lst:1940] N_GEN 1895 КОМАНДА 00 100 3425  МС2    ЗП    РЯД1
// [FROM-LST diski.lst:1941] N_GEN 1896 КОМАНДА 10 31 74774  ПВ    ГАШМД(М10)
// [diski.be:1873] выделить младший бит (чётность?)
// [diski.be:1874] сохранить в РЯД1 (признак дорожки/замены)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100342543174774
    emit_word(W_0831, f);
    // --- WORD 0832 @ 075026 ---
// [FROM-LST diski.lst:1943] N_GEN 1898 КОМАНДА 16 010 0153  СЧ    Е8(М16)
// [FROM-LST diski.lst:1944] N_GEN 1899 КОМАНДА 00 033 0031  УВВ   ’31’
// [diski.be:1875] вызов гашмд – гашение регистра маски КМД
// [diski.be:1876] , (сброс предыдущих команд, подготовка)
// [diski.be:1877] взять бит 8 для направления (строб прерывания)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7010015300330031
    emit_word(W_0832, f);
    // --- WORD 0833 @ 075027 ---
// [FROM-LST diski.lst:1945] N_GEN 1900 КОМАНДА 16 010 0000  СЧ    МД29М-3(М16)
// [FROM-LST diski.lst:1946] N_GEN 1901 КОМАНДА 04 011 0123  И     Е32(М4)
// [N2] L: +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
// [diski.be:1878] имитация прерывания (установка РБУС в КМД)
// [diski.be:1879] является ли диск 29-мегабайтным
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010305520110123
    emit_word(W_0833, f);
    // --- WORD 0834 @ 075030 ---
// [FROM-LST diski.lst:1947] N_GEN 1902 КОМАНДА 00 26 75031  ПО    Р
// [FROM-LST diski.lst:1948] N_GEN 1903 КОМАНДА 05 24 00001  УИА   1(М5)
// [diski.be:1880] бит устройства (М4)
// [diski.be:1881] если не 29 МБ – к "р" (обычный)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267503126400001
    emit_word(W_0834, f);
    // === SECTION: Р ===
    // --- WORD 0835 @ 075031 ---
// [FROM-LST diski.lst:1949] N_GEN 1904 КОМАНДА 16 010 0000 Р СЧ ЛИС2-1(М16)
// [FROM-LST diski.lst:1950] N_GEN 1905 КОМАНДА 00 021 0000  РЗБ   П14037
// [N2] L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П14037=003227 +extra 10000
// [diski.be:1882] М5 = 1 (29 МБ диск)
// [diski.be:1883] загрузить адрес буфера обмена (физический)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010317100213227
    emit_word(W_0835, f);
    // --- WORD 0836 @ 075032 ---
// [FROM-LST diski.lst:1952] N_GEN 1907 КОМАНДА 00 100 3426  ЗП    РЯД2
// [FROM-LST diski.lst:1953] N_GEN 1908 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [diski.be:1884] разобрать по маске П14037 – выделить
// [diski.be:1885] , номер физического листа и абзаца
// [diski.be:1886] сохранить в РЯД2
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0100342670102110
    emit_word(W_0836, f);
    // --- WORD 0837 @ 075033 ---
// [FROM-LST diski.lst:1954] N_GEN 1909 КОМАНДА 00 111 3471  И     НУ20
// [FROM-LST diski.lst:1956] N_GEN 1911 КОМАНДА 00 115 3426  ИЛИ   РЯД2
// [diski.be:1887] взять КУС направления
// [diski.be:1888] задающие
// [diski.be:1889] , дополнительные признаки обмена)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0111347101153426
    emit_word(W_0837, f);
    // --- WORD 0838 @ 075034 ---
// [FROM-LST diski.lst:1957] N_GEN 1912 КОМАНДА 05 35 75035  ПИНО  ЗЕ(М5)
// [FROM-LST diski.lst:1958] N_GEN 1913 КОМАНДА 00 115 3425  ИЛИ   РЯД1
// [diski.be:1890] добавить адресную информацию (лист/абзац)
// [diski.be:1891] если 29 МБ (М5≠0) – переход к "зе"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2757503501153425
    emit_word(W_0838, f);
    // --- WORD 0839 @ 075035 ---
// [FROM-LST diski.lst:1960] N_GEN 1915 КОМАНДА 16 033 0000  ЗЕ     УВВ   (М16)
// [diski.be:1892] для обычного диска добавить признак
// [diski.be:1893] , дорожки (РЯД1)
// [diski.be:1894] выдать команду "Задание массива обмена"
// [diski.be:1895] , в КМД (код команды на СМ, номер напр. в М16)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7033000002200000
    emit_word(W_0839, f);
    // === SECTION: ТИПОБР ===
    // --- WORD 0840 @ 075036 ---
// [FROM-LST diski.lst:1963] N_GEN 1917 КОМАНДА 16 010 0000 ТИПОБР СЧ
// МД29М-3(М16)
// [FROM-LST diski.lst:1966] N_GEN 1918 КОМАНДА 04 011 0123  И     Е32(М4)
// [N2] L: +ДИСП70/МД29М=003060 -literal 00003 +extra 00000
// [diski.be:1896] снова проверить 29-МБ диск
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7010305520110123
    emit_word(W_0840, f);
    // --- WORD 0841 @ 075037 ---
// [FROM-LST diski.lst:1967] N_GEN 1919 КОМАНДА 05 24 00000  УИА   (М5)
// [FROM-LST diski.lst:1968] N_GEN 1920 КОМАНДА 00 26 75042  ПО    ТИП
// [diski.be:1897] бит устройства
// [diski.be:1898] М5 = 0 (сброс)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2640000002675042
    emit_word(W_0841, f);
    // --- WORD 0842 @ 075040 ---
// [FROM-LST diski.lst:1969] N_GEN 1921 КОМАНДА 05 24 00001  УИА   1(М5)
// [FROM-LST diski.lst:1970] N_GEN 1922 КОМАНДА 00 110 3405  СЧ    НОМДОР
// [diski.be:1899] если не 29 МБ – к "тип"
// [diski.be:1900] М5 = 1 (29 МБ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2640000101103405
    emit_word(W_0842, f);
    // --- WORD 0843 @ 075041 ---
// [FROM-LST diski.lst:1971] N_GEN 1923 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST diski.lst:1972] N_GEN 1924 КОМАНДА 00 036 0067  СДА   64-9
// [diski.be:1901] для 29 МБ: проверить младший бит дорожки
// [diski.be:1902] (используется как расширенный адрес)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011016200360067
    emit_word(W_0843, f);
    // --- WORD 0844 @ 075042 ---
// [FROM-LST diski.lst:1973] N_GEN 1925 КОМАНДА 15 015 0153 ТИП ИЛИ Е8(М15)
// [FROM-LST diski.lst:1975] N_GEN 1927 КОМАНДА 10 31 74775  ПВ    ОТКРМД(М10)
// [diski.be:1903] сдвинуть в поле типа команды (разряд 10)
// [diski.be:1904] добавить маску устройства (М15),
// [diski.be:1905] , формируя команду "Тип обмена"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6415015343174775
    emit_word(W_0844, f);
    // === SECTION: ТИПОБ ===
    // --- WORD 0845 @ 075043 ---
// [FROM-LST diski.lst:1977] N_GEN 1929 КОМАНДА 00 24 02003  ТИПОБ  УИА   ’2003’
// [FROM-LST diski.lst:1978] N_GEN 1930 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [diski.be:1906] вызов открмд – открыть маску устройства в КМД
// [diski.be:1907] , (чтобы команда была воспринята именно этим устр.)
// [diski.be:1908] блокировка прерываний на время выдачи
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200371103374
    emit_word(W_0845, f);
    // --- WORD 0846 @ 075044 ---
// [FROM-LST diski.lst:1979] N_GEN 1931 КОМАНДА 15 011 0143  И     Е16(М15)
// [FROM-LST diski.lst:1980] N_GEN 1932 КОМАНДА 00 27 75061  ПЕ    ТИПОБ1
// [diski.be:1909] был ли подвод (позиционирование)
// [diski.be:1910] бит 16 для данного устройства
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6411014302775061
    emit_word(W_0846, f);
    // --- WORD 0847 @ 075045 ---
// [FROM-LST diski.lst:1981] N_GEN 1933 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST diski.lst:1982] N_GEN 1934 КОМАНДА 00 011 0154  И     Е7
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1911] если подвод был – выдать команду подвода
// [diski.be:1912] иначе проверить бит 7 (тестовый режим)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303000110154
    emit_word(W_0847, f);
    // --- WORD 0848 @ 075046 ---
// [FROM-LST diski.lst:1983] N_GEN 1935 КОМАНДА 00 26 75051  ПО    ТИПОБ7
// [FROM-LST diski.lst:1984] N_GEN 1936 КОМАНДА 16 010 0000  СЧ    КОМТР-3(М16)
// [N2] R: +КИТ/КОМТР=072150 -literal 00003 +extra 00000
// [diski.be:1914] если не тест – обычная обработка типа команды
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267505171102145
    emit_word(W_0848, f);
    // --- WORD 0849 @ 075047 ---
// [FROM-LST diski.lst:1985] N_GEN 1937 КОМАНДА 00 036 0152  СДА   64+42
// [FROM-LST diski.lst:1986] N_GEN 1938 КОМАНДА 16 015 0000  ИЛИ   КОМТР-3(М16)
// [N2] R: +КИТ/КОМТР=072150 -literal 00003 +extra 50000
// [diski.be:1915] тестовый режим: загрузить команду теста
// [diski.be:1916] выделить идентификатор задачи (43-48рр)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036015271152145
    emit_word(W_0849, f);
    // --- WORD 0850 @ 075050 ---
// [FROM-LST diski.lst:1987] N_GEN 1939 КОМАНДА 00 011 0000  И     П77
// [FROM-LST diski.lst:1988] N_GEN 1940 КОМАНДА 00 30 75066  ПБ    ТИПОБ2
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [diski.be:1917] добавить к команде
// [diski.be:1918] оставить 6 бит (код команды теста)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011017203075066
    emit_word(W_0850, f);
    // === SECTION: ТИПОБ7 ===
    // --- WORD 0851 @ 075051 ---
// [FROM-LST diski.lst:1989] N_GEN 1941 КОМАНДА 01 010 0000 ТИПОБ7 СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1990] N_GEN 1942 КОМАНДА 00 011 0114  И     Е39
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1919] переход к выдаче типа обмена
// [diski.be:1920] проверить дефектную дорожку в зоне
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066300110114
    emit_word(W_0851, f);
    // --- WORD 0852 @ 075052 ---
// [FROM-LST diski.lst:1991] N_GEN 1943 КОМАНДА 00 27 75055  ПЕ    ТИПОБ8
// [FROM-LST diski.lst:1992] N_GEN 1944 КОМАНДА 00 110 3405  СЧ    НОМДОР
// [diski.be:1922] если есть – к типоб8
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277505501103405
    emit_word(W_0852, f);
    // --- WORD 0853 @ 075053 ---
// [FROM-LST diski.lst:1993] N_GEN 1945 КОМАНДА 05 105 3447  ВЧ    П7640-1(М5)
// [FROM-LST diski.lst:1994] N_GEN 1946 КОМАНДА 00 26 75057  ПО    ТИПОБ9
// [diski.be:1923] является ли дорожка
// [diski.be:1924] дорожкой замены (константа п7640/п3720)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2505344702675057
    emit_word(W_0853, f);
    // --- WORD 0854 @ 075054 ---
// [FROM-LST diski.lst:1995] N_GEN 1947 КОМАНДА 00 010 0000  СЧ
// [FROM-LST diski.lst:1996] N_GEN 1948 КОМАНДА 00 30 75060  ПБ    ТИПОБ5
// [diski.be:1925] если да – к типоб9
// [diski.be:1926] обычная дорожка – обнулить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000003075060
    emit_word(W_0854, f);
    // === SECTION: ТИПОБ8 ===
    // --- WORD 0855 @ 075055 ---
// [FROM-LST diski.lst:1997] N_GEN 1949 КОМАНДА 01 010 0000 ТИПОБ8 СЧ ТЗНМД(М1)
// [FROM-LST diski.lst:1998] N_GEN 1950 КОМАНДА 00 111 3443  И     Е36Е35
// [N2] L: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:1928] дефектная дорожка: проверить признаки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410066301113443
    emit_word(W_0855, f);
    // --- WORD 0856 @ 075056 ---
// [FROM-LST diski.lst:1999] N_GEN 1951 КОМАНДА 00 112 3443  НТЖ   Е36Е35
// [FROM-LST diski.lst:2000] N_GEN 1952 КОМАНДА 00 26 75060  ПО    ТИПОБ5
// [diski.be:1929] замены дорожки (разряды 36-35)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0112344302675060
    emit_word(W_0856, f);
    // === SECTION: ТИПОБ9 ===
    // --- WORD 0857 @ 075057 ---
// [FROM-LST diski.lst:2001] N_GEN 1953 КОМАНДА 00 010 0155  ТИПОБ9 СЧ    Е6
// [diski.be:1931] если не было обмена с дор. замены – к типоб5
// [diski.be:1932] код 6 (дорожка замены)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010015502200000
    emit_word(W_0857, f);
    // === SECTION: ТИПОБ5 ===
    // --- WORD 0858 @ 075060 ---
// [FROM-LST diski.lst:2003] N_GEN 1954 КОМАНДА 16 115 3400 ТИПОБ5 ИЛИ
// ТИПКОМ-3(М16)
// [FROM-LST diski.lst:2004] N_GEN 1955 КОМАНДА 00 30 75066  ПБ    ТИПОБ2
// [diski.be:1933] добавить к типу команды обмена
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7115340003075066
    emit_word(W_0858, f);
    // === SECTION: ТИПОБ1 ===
    // --- WORD 0859 @ 075061 ---
// [FROM-LST diski.lst:2005] N_GEN 1956 КОМАНДА 14 010 0000 ТИПОБ1 СЧ
// ОЧКУСД-1(М14)
// [FROM-LST diski.lst:2006] N_GEN 1957 КОМАНДА 00 011 0154  И     Е7
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [diski.be:1935] подвод: проверить тестовый режим
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6010303000110154
    emit_word(W_0859, f);
    // --- WORD 0860 @ 075062 ---
// [FROM-LST diski.lst:2007] N_GEN 1958 КОМАНДА 00 26 75065  ПО    ТИПОБ6
// [FROM-LST diski.lst:2008] N_GEN 1959 КОМАНДА 16 010 0000  СЧ    КОМТР-3(М16)
// [N2] R: +КИТ/КОМТР=072150 -literal 00003 +extra 00000
// [diski.be:1937] если нет – обычный подвод
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267506571102145
    emit_word(W_0860, f);
    // --- WORD 0861 @ 075063 ---
// [FROM-LST diski.lst:2009] N_GEN 1960 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST diski.lst:2010] N_GEN 1961 КОМАНДА 00 26 75065  ПО    ТИПОБ6
// [diski.be:1938] тестовый подвод: проверить бит 1
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011016202675065
    emit_word(W_0861, f);
    // === SECTION: СБ ===
    // --- WORD 0862 @ 075064 ---
// [FROM-LST diski.lst:2011] N_GEN 1962 КОМАНДА 16 033 0020 СБ УВВ ’20’(М16)
// [FROM-LST diski.lst:2012] N_GEN 1963 КОМАНДА 00 30 75075  ПБ    ТИПОБ4
// [diski.be:1940] если 0 – команда сброса на 0-й цилиндр
// [diski.be:1941] выдать команду сброса на 0-й цилиндр
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7033002003075075
    emit_word(W_0862, f);
    // === SECTION: ТИПОБ6 ===
    // --- WORD 0863 @ 075065 ---
// [FROM-LST diski.lst:2013] N_GEN 1964 КОМАНДА 00 010 0161  ТИПОБ6 СЧ    Е2
// [diski.be:1943] код 2 (команда подвода)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010016102200000
    emit_word(W_0863, f);
    // === SECTION: ТИПОБ2 ===
    // --- WORD 0864 @ 075066 ---
// [FROM-LST diski.lst:2015] N_GEN 1965 КОМАНДА 16 033 0020 ТИПОБ2 УВВ ’20’(М16)
// [FROM-LST diski.lst:2016] N_GEN 1966 КОМАНДА 00 040 0000  УИ
// [diski.be:1944] выдать тип команды обмена в КМД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7033002000400000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 075067 ---
// [FROM-LST diski.lst:2017] N_GEN 1967 КОМАНДА 16 110 3400  СЧ    ТИПКОМ-3(М16)
// [FROM-LST diski.lst:2018] N_GEN 1968 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [diski.be:1945] сброс индекса
// [diski.be:1946] является ли команда
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110340000111163
    emit_word(W_0865, f);
    // --- WORD 0866 @ 075070 ---
// [FROM-LST diski.lst:2019] N_GEN 1969 КОМАНДА 00 012 0000  НТЖ   П7
// [FROM-LST diski.lst:2020] N_GEN 1970 КОМАНДА 00 26 75074  ПО    ТИПОБА
// [N2] L: +ДИСП70/П7=001163 +extra 20000
// [diski.be:1947] чтением заголовка (код 7)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012116302675074
    emit_word(W_0866, f);
    // --- WORD 0867 @ 075071 ---
// [FROM-LST diski.lst:2021] N_GEN 1971 КОМАНДА 00 110 3405  СЧ    НОМДОР
// [FROM-LST diski.lst:2022] N_GEN 1972 КОМАНДА 05 036 0100  СДА   64(М5)
// [diski.be:1949] если да – пропустить выбор дорожки
// [diski.be:1950] иначе: загрузить номер дорожки
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110340524360100
    emit_word(W_0867, f);
    // --- WORD 0868 @ 075072 ---
// [FROM-LST diski.lst:2023] N_GEN 1973 КОМАНДА 00 015 0147  ИЛИ   Е12
// [FROM-LST diski.lst:2024] N_GEN 1974 КОМАНДА 00 040 0000  УИ
// [diski.be:1951] сдвинуть (для 29 МБ – без сдвига)
// [diski.be:1952] добавить бит 12 (строб выбора дорожки)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0015014700400000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 075073 ---
// [FROM-LST diski.lst:2025] N_GEN 1975 КОМАНДА 16 033 0020  УВВ   ’20’(М16)
// [diski.be:1954] выдать команду выбора дорожки в КМД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7033002002200000
    emit_word(W_0869, f);
    // === SECTION: ТИПОБА ===
    // --- WORD 0870 @ 075074 ---
// [FROM-LST diski.lst:2027] N_GEN 1976 КОМАНДА 00 040 0000  ТИПОБА УИ
// [FROM-LST diski.lst:2028] N_GEN 1977 КОМАНДА 00 033 0000  УВВ   0
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000000330000
    emit_word(W_0870, f);
    // === SECTION: ТИПОБ4 ===
    // --- WORD 0871 @ 075075 ---
// [FROM-LST diski.lst:2031] N_GEN 1978 КОМАНДА 00 020 0000  ТИПОБ4 СБР
// [FROM-LST diski.lst:2032] N_GEN 1979 КОМАНДА 00 040 0000  УИ
// [diski.be:1956] сброс СТВ(I) – задержка для завершения
// [diski.be:1957] сброс (дополнительная задержка)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0020000000400000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 075076 ---
// [FROM-LST diski.lst:2033] N_GEN 1980 КОМАНДА 00 020 0000  СБР   0
// [FROM-LST diski.lst:2034] N_GEN 1981 КОМАНДА 10 31  0000  ПВ    ГАШГРП(М10)
// [N2] R: +ХЛАМ/ГАШГРП=066717 +extra 00000
// [diski.be:1959] временная задержка ≈ 12 мксек
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0020000043166717
    emit_word(W_0872, f);
    // --- WORD 0873 @ 075077 ---
// [FROM-LST diski.lst:2036] N_GEN 1983 КОМАНДА 16 110 3374  СЧ    СОД-3(М16)
// [FROM-LST diski.lst:2037] N_GEN 1984 КОМАНДА 15 015 0153  ИЛИ   Е8(М15)
// [diski.be:1960] вызов гашгрп – гашение ГРП и маски ГРП
// [diski.be:1961] , (очистка возможных прерываний после выдачи)
// [diski.be:1962] установить признак выданного заказа
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110337464150153
    emit_word(W_0873, f);
    // --- WORD 0874 @ 075100 ---
// [FROM-LST diski.lst:2038] N_GEN 1985 КОМАНДА 16 100 3374  ЗП    СОД-3(М16)
// [FROM-LST diski.lst:2039] N_GEN 1986 КОМАНДА 16 110 3405  СЧ    ЗАНМД-3(М16)
// [diski.be:1963] бит 8 (ожидание прерывания от устройства)
// [diski.be:1964] обновить СОД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100337471103405
    emit_word(W_0874, f);
    // --- WORD 0875 @ 075101 ---
// [FROM-LST diski.lst:2040] N_GEN 1987 КОМАНДА 04 015 0123  ИЛИ   Е32(М4)
// [FROM-LST diski.lst:2041] N_GEN 1988 КОМАНДА 16 100 3405  ЗП    ЗАНМД-3(М16)
// [diski.be:1965] отметить устройство как занятое обменом
// [diski.be:1966] (М4 – номер устройства)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2015012371003405
    emit_word(W_0875, f);
    // --- WORD 0876 @ 075102 ---
// [FROM-LST diski.lst:2042] N_GEN 1989 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST diski.lst:2043] N_GEN 1990 КОМАНДА 16 110 3461  СЧ    БУДАВ-3(М16)
// [diski.be:1968] разрешить прерывания
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240000371103461
    emit_word(W_0876, f);
    // --- WORD 0877 @ 075103 ---
// [FROM-LST diski.lst:2044] N_GEN 1991 КОМАНДА 00 111 3433  И     Е16П1
// [FROM-LST diski.lst:2045] N_GEN 1992 КОМАНДА 15 015 0153  ИЛИ   Е8(М15)
// [diski.be:1969] установить таймер/флаг задержки
// [diski.be:1970] очистить старшие разряды
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0111343364150153
    emit_word(W_0877, f);
    // --- WORD 0878 @ 075104 ---
// [FROM-LST diski.lst:2046] N_GEN 1993 КОМАНДА 16 100 3461  ЗП    БУДАВ-3(М16)
// [FROM-LST diski.lst:2047] N_GEN 1994 КОМАНДА 07 30 00000  ПБ    (М7)
// [diski.be:1971] добавить бит устройства (отметка времени)
// [diski.be:1972] обновить БУДАВ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100346137000000
    emit_word(W_0878, f);
    // === SECTION: ЕNQ ===
    // --- WORD 0879 @ 075105 ---
// [FROM-LST diski.lst:2068] N_GEN 2015 КОМАНДА 00 24 00003  ЕNQ    УИА   ’3’
// [FROM-LST diski.lst:2069] N_GEN 2016 КОМАНДА 00 040 0000  УИ
// [diski.be:1973] возврат по адресу в М7 (уямгрп)
// [diski.be:1975] ENQ – ЗАХВАТ НАКОПИТЕЛЯ НА МАГНИТНЫХ ДИСКАХ
// [diski.be:1976] (ВХОД В МОНОПОЛЬНОЕ ВЛАДЕНИЕ).
// [diski.be:1977] ВЫЗЫВАЕТСЯ ИЗ ДИСП70 ПРИ ЭКСТРАКОДЕ Э50 115,
// [diski.be:1978] Э72 ИЛИ ДРУГИХ ОПЕРАЦИЯХ, ТРЕБУЮЩИХ
// [diski.be:1979] ИСКЛЮЧИТЕЛЬНОГО ДОСТУПА К МД.
// [diski.be:1980] ВХОД: СМ – УПРАВЛЯЮЩЕЕ СЛОВО (КУС) ЗАПРОСА,
// [diski.be:1981] СОДЕРЖАЩЕЕ НОМЕР УСТРОЙСТВА (33-36РР),
// [diski.be:1982] НОМЕР ЛИНИИ (37-39РР), НОМЕР НАПР. (40-42РР),
// [diski.be:1983] И БИТ 42 – ПРИЗНАК ТИПА ОПЕРАЦИИ:
// [diski.be:1984] 0 – ENQ, 1 – DEQ.
// [diski.be:1985] М16 – АДРЕС ВОЗВРАТА В ДИСП70 (ОБЫЧНО ENQ1).
// [diski.be:1986] ВЫХОД: ЕСЛИ УСТРОЙСТВО СВОБОДНО – ОНО ЗАХВАТЫВАЕТСЯ,
// [diski.be:1987] БИТ 42 В СМ СБРОШЕН → ВОЗВРАТ ПО ENQ1.
// [diski.be:1988] ЕСЛИ УСТРОЙСТВО ЗАНЯТО – ЗАДАЧА БЛОКИРУЕТСЯ
// [diski.be:1989] И СТАВИТСЯ В ОЧЕРЕДЬ ШКЗАКС, А УПРАВЛЕНИЕ
// [diski.be:1990] ПЕРЕДАЁТСЯ НА ПЛАНИРОВЩИК (ТБУФ13).
// [diski.be:1991] ИСПОЛЬЗУЕТ: М1,М2,М3 (СОХРАНЯЮТСЯ В МАГАЗИНЕ),
// [diski.be:1992] М10,М16,М17.
// [diski.be:1994] РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240000300400000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 075106 ---
// [FROM-LST diski.lst:2070] N_GEN 2017 КОМАНДА 16 24 75124  УИА   ЕNQ1(М16)
// [FROM-LST diski.lst:2072] N_GEN 2019 КОМАНДА 00 24 02003  УИА   ’2003’
// [diski.be:1995] СБРОС МОДИФИКАТОРА АДРЕСА
// [diski.be:1996] М16 = АДРЕС ВОЗВРАТА ENQ1 (ОСНОВНОЙ
// [diski.be:1997] , ОБРАБОТЧИК ПОСЛЕ ПРОВЕРКИ НАПРАВЛЕНИЯ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7247512402402003
    emit_word(W_0880, f);
    // === SECTION: Q ===
    // --- WORD 0881 @ 075107 ---
// [FROM-LST diski.lst:2074] N_GEN 2021 КОМАНДА 00 000 0000  Q      ЗП    И20
// [FROM-LST diski.lst:2075] N_GEN 2022 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] L: +ДИСП70/И20=002221 +extra 00000
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [diski.be:1998] БЛОКИРОВКА ПРЕРЫВАНИЙ НА ВРЕМЯ
// [diski.be:1999] , СОХРАНЕНИЯ КОНТЕКСТА
// [diski.be:2000] СОХРАНИТЬ АРГУМЕНТ (КУС) В И20 ДИСП70
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000222100002213
    emit_word(W_0881, f);
    // --- WORD 0882 @ 075110 ---
// [FROM-LST diski.lst:2076] N_GEN 2023 КОМАНДА 00 020 0000  СБР   НАПРМГ
// [FROM-LST diski.lst:2078] N_GEN 2025 КОМАНДА 00 100 3427  ЗП    РЯОД
// [N2] L: +ДИСП70/НАПРМГ=000234 +extra 00000
// [diski.be:2001] И В СМ ДЛЯ ПОСЛЕДУЮЩИХ ОПЕРАЦИЙ
// [diski.be:2002] СБРОСИТЬ ПОЛЕ НАПРАВЛЕНИЯ (40-42РР)
// [diski.be:2003] , ОСТАВЛЯЯ ТОЛЬКО УСТР-ВО И ЛИНИЮ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0020023401003427
    emit_word(W_0882, f);
    // --- WORD 0883 @ 075111 ---
// [FROM-LST diski.lst:2079] N_GEN 2026 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST diski.lst:2080] N_GEN 2027 КОМАНДА 17 24  0000  УИА   РК(М17)
// [N2] R: +ДИСП70/РК=002214 +extra 00000
// [diski.be:2004] СОХРАНИТЬ В РАБОЧЕЙ ЯЧЕЙКЕ РЯОД
// [diski.be:2005] СОХРАНИТЬ М16 (АДРЕС ENQ1)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0042001676402214
    emit_word(W_0883, f);
    // --- WORD 0884 @ 075112 ---
// [FROM-LST diski.lst:2081] N_GEN 2028 КОМАНДА 00 043 0001  СЧИМ  М1
// [FROM-LST diski.lst:2082] N_GEN 2029 КОМАНДА 00 043 0002  СЧИМ  М2
// [diski.be:2006] М17 = АДРЕС ЯЧЕЙКИ РК В ДИСП70
// [diski.be:2007] М1 → МАГАЗИН (СОХРАНИТЬ РАБОЧИЙ РЕГИСТР)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0043000100430002
    emit_word(W_0884, f);
    // --- WORD 0885 @ 075113 ---
// [FROM-LST diski.lst:2083] N_GEN 2030 КОМАНДА 00 043 0003  СЧИМ  М3
// [FROM-LST diski.lst:2084] N_GEN 2031 КОМАНДА 17 000 0000  ЗП    (М17)
// [diski.be:2008] М2 → МАГАЗИН
// [diski.be:2009] М3 → МАГАЗИН
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0043000374000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 075114 ---
// [FROM-LST diski.lst:2085] N_GEN 2032 КОМАНДА 17 24  0000  УИА   И17(М17)
// [FROM-LST diski.lst:2087] N_GEN 2034 КОМАНДА 03 31  0000  ПВ    ПРКА(М3)
// [N2] L: +ДИСП70/И17=002220 +extra 00000
// [N2] R: +ВЗУ/ПРКА=006527 +extra 00000
// [diski.be:2010] ЗАПИСАТЬ СМ (АДРЕС ENQ1) В ЯЧЕЙКУ РК
// [diski.be:2011] М17 = АДРЕС ЯЧЕЙКИ И17 ДИСП70 (СОХРАНЕНИЕ
// [diski.be:2012] , М17 ДЛЯ ВОССТАНОВЛЕНИЯ ПОСЛЕ ПРКА)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7640222017106527
    emit_word(W_0886, f);
    // --- WORD 0887 @ 075115 ---
// [FROM-LST diski.lst:2092] N_GEN 2039 КОМАНДА 17 010 0000  СЧ    (М17)
// [FROM-LST diski.lst:2093] N_GEN 2040 КОМАНДА 00 041 0003  УИМ   М3
// [diski.be:2013] ВЫЗОВ ПРКА – ПРОВЕРКА ФИЗИЧЕСКОГО
// [diski.be:2014] , НОМЕРА НАПРАВЛЕНИЯ, ЛИНИИ И УСТР-ВА
// [diski.be:2015] , (ПРИ НЕОБХОДИМОСТИ ПОДСТАВЛЯЕТСЯ
// [diski.be:2016] , ФИЗИЧЕСКИЙ НОМЕР, МОДИФИЦИРУЕТ СМ).
// [diski.be:2017] , НА ВЫХОДЕ М3 ВОССТАНАВЛИВАЕТСЯ.
// [diski.be:2018] ВОССТАНОВИТЬ СОХРАНЁННЫЙ СМ (АДРЕС ENQ1)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7410000000410003
    emit_word(W_0887, f);
    // --- WORD 0888 @ 075116 ---
// [FROM-LST diski.lst:2096] N_GEN 2041 КОМАНДА 00 041 0002  УИМ   М2
// [FROM-LST diski.lst:2097] N_GEN 2042 КОМАНДА 00 041 0001  УИМ   М1
// [diski.be:2019] ВОССТАНОВИТЬ М3 ИЗ МАГАЗИНА
// [diski.be:2020] ВОССТАНОВИТЬ М2
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0041000200410001
    emit_word(W_0888, f);
    // --- WORD 0889 @ 075117 ---
// [FROM-LST diski.lst:2098] N_GEN 2043 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST diski.lst:2099] N_GEN 2044 КОМАНДА 00 011 0000  И     П37
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [diski.be:2021] ВОССТАНОВИТЬ М1
// [diski.be:2022] ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА ИЗ АРГУМЕНТА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0042001600110515
    emit_word(W_0889, f);
    // --- WORD 0890 @ 075120 ---
// [FROM-LST diski.lst:2100] N_GEN 2045 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST diski.lst:2101] N_GEN 2046 КОМАНДА 00 010 0000  СЧ    РК
// [N2] R: +ДИСП70/РК=002214 +extra 00000
// [diski.be:2023] ОСТАВИТЬ МЛАДШИЕ 5 БИТ (НОМЕР МД)
// [diski.be:2024] М17 = НОМЕР УСТРОЙСТВА (0-37)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040001700102214
    emit_word(W_0890, f);
    // --- WORD 0891 @ 075121 ---
// [FROM-LST diski.lst:2102] N_GEN 2047 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST diski.lst:2104] N_GEN 2049 КОМАНДА 00 010 0000  СЧ    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [diski.be:2025] ВОССТАНОВИТЬ ИСХОДНЫЙ АДРЕС ВОЗВРАТА
// [diski.be:2026] М16 = ENQ1 ИЛИ ENQ2 (В ЗАВИСИМОСТИ ОТ
// [diski.be:2027] , УСТАНОВКИ БИТА 42)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040001600102213
    emit_word(W_0891, f);
    // --- WORD 0892 @ 075122 ---
// [FROM-LST diski.lst:2105] N_GEN 2050 КОМАНДА 00 011 0111  И     Е42
// [FROM-LST diski.lst:2106] N_GEN 2051 КОМАНДА 00 036 0151  СДА   64+41
// [diski.be:2028] ЗАГРУЗИТЬ ОБНОВЛЁННЫЙ АРГУМЕНТ
// [diski.be:2029] ПРОВЕРИТЬ БИТ 42 – ПРИЗНАК DEQ (ОСВОБОЖДЕНИЕ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011011100360151
    emit_word(W_0892, f);
    // --- WORD 0893 @ 075123 ---
// [FROM-LST diski.lst:2107] N_GEN 2052 КОМАНДА 00 013 0000  СЛЦ   П3
// [FROM-LST diski.lst:2109] N_GEN 2054 КОМАНДА 16 30 00000  ПБ    (М16)
// [N2] L: +ДИСП70/П3=000513 +extra 30000
// [diski.be:2030] СДВИНУТЬ В МЛАДШИЙ БИТ (E42 → E1)
// [diski.be:2031] ДОБАВИТЬ 3 (СМЕЩЕНИЕ ДЛЯ АЛЬТЕРНАТИВНОГО
// [diski.be:2032] , ВОЗВРАТА: ENQ1+1 = ENQ2)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0013051373000000
    emit_word(W_0893, f);
    // === SECTION: .ДА10 ===
    // --- WORD 0894 @ 075124 ---
// [FROM-LST diski.lst:2112] N_GEN 2057 КОМАНДА 00 040 0016  ЕNQ1   УИ    М16
// [diski.be:2033] ПЕРЕХОД ПО АДРЕСУ В М16.
// [diski.be:2034] , ЕСЛИ БИТ 42=0 → ENQ1 (ЗАХВАТ),
// [diski.be:2035] , ЕСЛИ БИТ 42=1 → ENQ2 (ОСВОБОЖДЕНИЕ).
// [diski.be:2036] М16 = НОМЕР НАПРАВЛЕНИЯ (ИЗ СМ,
// [diski.be:2037] , СФОРМИРОВАННЫЙ ПРКА)
// [diski.be:2039] ПРОВЕРКА УСЛОВИЙ ДЛЯ К-71 (ЕСЛИ К71 ВКЛЮЧЁН)
// [diski.be:2040] И ВЫЗОВ ТЕСТОВЫХ ПРОЦЕДУР ПРИ НЕОБХОДИМОСТИ.
// [diski.be:2041] ЕСЛИ К71 ВКЛЮЧЁН
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040001602200000
    emit_word(W_0894, f);
    // === SECTION: ЕNQ3 ===
    // --- WORD 0895 @ 075125 ---
// [FROM-LST diski.lst:2120] N_GEN 2064 КОМАНДА 00 110 5126  ЕNQ3   СЧ    ЕQ2
// [FROM-LST diski.lst:2121] N_GEN 2065 КОМАНДА 00 30  0000  ПБ    ДТОБЩ
// [N2] R: +МОТТ/ДТОБЩ=077471 +extra 00000
// [diski.be:2044] ЗАГРУЗИТЬ АДРЕС ТЕСТА (eq2)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110512603077471
    emit_word(W_0895, f);
    // === SECTION: ЕQ2 ===
    // --- WORD 0896 @ 075126 ---
// [diski.be:2045] ПЕРЕЙТИ К ТЕСТУ ОБЩЕГО ОБМЕНА (МОТТ)
// [diski.be:2046] АДРЕС ПРОЦЕДУРЫ eq3
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000075127
    emit_word(W_0896, f);
    // === SECTION: .ДА11 ===
    // --- WORD 0897 @ 075127 ---
// [FROM-LST diski.lst:2124] N_GEN 2068 КОМАНДА 16 110 3413 ЕQ3 СЧ ШЗМД-3(М16)
// [FROM-LST diski.lst:2131] N_GEN 2075 КОМАНДА 17 011 0123  И     Е32(М17)
// [diski.be:2048] ЗАГРУЗИТЬ ШКАЛУ ЗАПРОСОВ МД
// [diski.be:2049] , ДЛЯ НАПРАВЛЕНИЯ М16
// [diski.be:2051] ДОПОЛНИТЕЛЬНЫЙ БЛОК К-71: ПРОВЕРКА ЗАХВАТА
// [diski.be:2052] УСТРОЙСТВА И СОХРАНЕНИЕ КОНТЕКСТА ЗАДАЧИ.
// [diski.be:2053] ЕСЛИ К71 ВКЛЮЧЁН
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110341374110123
    emit_word(W_0897, f);
    // --- WORD 0898 @ 075130 ---
// [FROM-LST diski.lst:2132] N_GEN 2076 КОМАНДА 00 27 75135  ПЕ    ЕQ1
// [FROM-LST diski.lst:2133] N_GEN 2077 КОМАНДА 00 010 0000  СЧ    И20
// [N2] R: +ДИСП70/И20=002221 +extra 00000
// [diski.be:2056] ПРОВЕРИТЬ БИТ УСТРОЙСТВА (М17)
// [diski.be:2057] ЕСЛИ УСТРОЙСТВО УЖЕ ЗАХВАЧЕНО – К eq1
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277513500102221
    emit_word(W_0898, f);
    // --- WORD 0899 @ 075131 ---
// [FROM-LST diski.lst:2134] N_GEN 2078 КОМАНДА 00 012 0000  НТЖ   НОММЛ1
// [FROM-LST diski.lst:2135] N_GEN 2079 КОМАНДА 00 011 0000  И     НАПРМГ
// [N2] L: +ДИСП70/НОММЛ1=000606 +extra 20000
// [N2] R: +ДИСП70/НАПРМГ=000234 +extra 10000
// [diski.be:2058] ВЗЯТЬ СОХРАНЁННЫЙ КУС (И20)
// [diski.be:2059] СРАВНИТЬ С НОМЕРОМ СИСТЕМНОЙ МЛ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012060600110234
    emit_word(W_0899, f);
    // --- WORD 0900 @ 075132 ---
// [FROM-LST diski.lst:2136] N_GEN 2080 КОМАНДА 00 27  0000  ПЕ    ЕQ
// [FROM-LST diski.lst:2137] N_GEN 2081 КОМАНДА 00 010 0000  СЧ    ГУС
// [N2] L: NO OWNER for ЕQ
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [diski.be:2060] ВЫДЕЛИТЬ ПОЛЕ НАПРАВЛЕНИЯ
// [diski.be:2061] ЕСЛИ НЕ СОВПАДАЕТ – К eq
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0276724700100474
    emit_word(W_0900, f);
    // --- WORD 0901 @ 075133 ---
// [FROM-LST diski.lst:2138] N_GEN 2082 КОМАНДА 00 100 3537  ЗП    ЗАНДК7
// [FROM-LST diski.lst:2139] N_GEN 2083 КОМАНДА 00 042 0015  СЧИ   М15
// [diski.be:2062] ЗАХВАТ СИСТЕМНОЙ ЛЕНТЫ: СОХРАНИТЬ ГУС
// [diski.be:2063] В СПЕЦИАЛЬНУЮ ЯЧЕЙКУ (ДЛЯ К-71)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100353700420015
    emit_word(W_0901, f);
    // --- WORD 0902 @ 075134 ---
// [FROM-LST diski.lst:2140] N_GEN 2084 КОМАНДА 00 100 3540  ЗП    СМ1
// [FROM-LST diski.lst:2141] N_GEN 2085 КОМАНДА 00 30  0000  ПБ    ЕQ
// [N2] R: NO OWNER for ЕQ
// [diski.be:2064] СОХРАНИТЬ М15 (АДРЕС ВОЗВРАТА?)
// [diski.be:2065] В ЯЧЕЙКУ см1
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0100354003067247
    emit_word(W_0902, f);
    // --- WORD 0903 @ 075135 ---
// [FROM-LST diski.lst:2143] N_GEN 2087 КОМАНДА 16 24 75105 ЕQ1 УИА ЕNQ(М16)
// [FROM-LST diski.lst:2145] N_GEN 2089 КОМАНДА 00 23  0000  МОД   НЗАД
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [diski.be:2066] ПЕРЕЙТИ К ОСНОВНОЙ ОБРАБОТКЕ
// [diski.be:2068] УСТРОЙСТВО ЗАНЯТО: ПОДГОТОВИТЬ
// [diski.be:2069] , АДРЕС ВОЗВРАТА = ENQ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7247510502302222
    emit_word(W_0903, f);
    // --- WORD 0904 @ 075136 ---
// [FROM-LST diski.lst:2146] N_GEN 2090 КОМАНДА 00 010 0102  СЧ    Е48-1
// [FROM-LST diski.lst:2147] N_GEN 2091 КОМАНДА 00 015 0000  ИЛИ   ШКЗАКС
// [N2] R: +ДИСП70/ШКЗАКС=000475 +extra 50000
// [diski.be:2070] ВЗЯТЬ НОМЕР ТЕКУЩЕЙ ЗАДАЧИ
// [diski.be:2071] СФОРМИРОВАТЬ ЕЁ БИТОВУЮ МАСКУ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010010200150475
    emit_word(W_0904, f);
    // --- WORD 0905 @ 075137 ---
// [FROM-LST diski.lst:2148] N_GEN 2092 КОМАНДА 00 000 0000  ЗП    ШКЗАКС
// [FROM-LST diski.lst:2149] N_GEN 2093 КОМАНДА 00 010 0000  СЧ    И20
// [N2] L: +ДИСП70/ШКЗАКС=000475 +extra 00000
// [N2] R: +ДИСП70/И20=002221 +extra 00000
// [diski.be:2072] ДОБАВИТЬ В ШКАЛУ ЗАКАЗОВ (СИСТЕМНЫХ)
// [diski.be:2073] ЗАДАЧА ЗАБЛОКИРОВАНА ДО ОСВОБОЖДЕНИЯ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000047500102221
    emit_word(W_0905, f);
    // --- WORD 0906 @ 075140 ---
// [FROM-LST diski.lst:2150] N_GEN 2094 КОМАНДА 00 000 0000  ЗП    СМ
// [FROM-LST diski.lst:2151] N_GEN 2095 КОМАНДА 00 30  0000  ПБ    ТБУФ13
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/ТБУФ13=004540 +extra 00000
// [diski.be:2074] ВОССТАНОВИТЬ ИСХОДНЫЙ АРГУМЕНТ (КУС)
// [diski.be:2075] ПОЛОЖИТЬ В СМ ДЛЯ ПОВТОРНОГО ВЫЗОВА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000221303004540
    emit_word(W_0906, f);
    // --- WORD 0907 @ 075141 ---
// [FROM-LST diski.lst:2153] N_GEN 2097 КОМАНДА 17 010 0123 ЕNQ2 СЧ Е32(М17)
// [FROM-LST diski.lst:2155] N_GEN 2099 КОМАНДА 16 115 3413  ИЛИ   ШЗМД-3(М16)
// [diski.be:2076] УПРЯТАТЬ ЗАДАЧУ (ПЛАНИРОВЩИК ВЕРНЁТ
// [diski.be:2077] , ЕЁ ПОСЛЕ ОСВОБОЖДЕНИЯ УСТРОЙСТВА)
// [diski.be:2078] ОБРАБОТКА DEQ (ОСВОБОЖДЕНИЕ):
// [diski.be:2079] , ВЗЯТЬ БИТ УСТРОЙСТВА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7410012371153413
    emit_word(W_0907, f);
    // --- WORD 0908 @ 075142 ---
// [FROM-LST diski.lst:2156] N_GEN 2100 КОМАНДА 16 100 3413  ЗП    ШЗМД-3(М16)
// [FROM-LST diski.lst:2157] N_GEN 2101 КОМАНДА 16 110 3467  СЧ    НЗ-3(М16)
// [diski.be:2080] ДОБАВИТЬ К ШКАЛЕ ЗАПРОСОВ МД
// [diski.be:2081] ОТМЕТИТЬ УСТРОЙСТВО КАК СВОБОДНОЕ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7100341371103467
    emit_word(W_0908, f);
    // --- WORD 0909 @ 075143 ---
// [FROM-LST diski.lst:2158] N_GEN 2102 КОМАНДА 00 26 75147  ПО    Q1
// [FROM-LST diski.lst:2161] N_GEN 2103 КОМАНДА 17 010 0123  СЧ    Е32(М17)
// [diski.be:2082] ПРОВЕРИТЬ НАЛИЧИЕ ЗАКАЗОВ НА НАПР.
// [diski.be:2083] ЕСЛИ НЕТ – ЗАВЕРШИТЬ (Q1)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267514774100123
    emit_word(W_0909, f);
    // --- WORD 0910 @ 075144 ---
// [FROM-LST diski.lst:2162] N_GEN 2104 КОМАНДА 16 115 3415  ИЛИ   ЗУС-3(М16)
// [FROM-LST diski.lst:2163] N_GEN 2105 КОМАНДА 16 100 3415  ЗП    ЗУС-3(М16)
// [diski.be:2084] ИНАЧЕ УСТАНОВИТЬ ЗАПРОС НА
// [diski.be:2085] ОСВОБОЖДЕНИЕ УСТРОЙСТВА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7115341571003415
    emit_word(W_0910, f);
    // --- WORD 0911 @ 075145 ---
// [FROM-LST diski.lst:2164] N_GEN 2106 КОМАНДА 06 044 0017  УИИ   М17(М6)
// [FROM-LST diski.lst:2165] N_GEN 2107 КОМАНДА 06 31  0000  ПВ    ОСВУ(М6)
// [N2] R: +ХЛАМ/ОСВУ=066722 +extra 00000
// [diski.be:2086] (ДЛЯ ПОСЛЕДУЮЩЕГО ОБСЛУЖИВАНИЯ)
// [diski.be:2087] СОХРАНИТЬ М6 В М17
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 3044001733166722
    emit_word(W_0911, f);
    // --- WORD 0912 @ 075146 ---
// [FROM-LST diski.lst:2166] N_GEN 2108 КОМАНДА 17 044 0006  УИИ   М6(М17)
// [diski.be:2088] ВЫЗОВ ОСВУ (ОБРАБОТКА ОСВОБОЖДЕНИЯ)
// [diski.be:2089] ВОССТАНОВИТЬ М6
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7444000602200000
    emit_word(W_0912, f);
    // === SECTION: Q1 ===
    // --- WORD 0913 @ 075147 ---
// [FROM-LST diski.lst:2168] N_GEN 2109 КОМАНДА 00 24 00003  Q1     УИА   3
// [FROM-LST diski.lst:2169] N_GEN 2110 КОМАНДА 15 30 00000  ПБ    (М15)
// [diski.be:2090] РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240000367000000
    emit_word(W_0913, f);
    // === SECTION: DЕQ ===
    // --- WORD 0914 @ 075150 ---
// [FROM-LST diski.lst:2186] N_GEN 2127 КОМАНДА 00 24 02003  DЕQ    УИА   1027
// [FROM-LST diski.lst:2187] N_GEN 2128 КОМАНДА 16 31 75107  ПВ    Q(М16)
// [diski.be:2091] ВОЗВРАТ ПО АДРЕСУ В М15 (ОБЫЧНО В
// [diski.be:2092] , ВЫЗВАВШУЮ ПРОЦЕДУРУ В ДИСП70)
// [diski.be:2094] DEQ – ОСВОБОЖДЕНИЕ НАКОПИТЕЛЯ НА МД
// [diski.be:2095] (ОТКАЗ ОТ МОНОПОЛЬНОГО ВЛАДЕНИЯ).
// [diski.be:2096] ВЫЗЫВАЕТСЯ ИЗ ДИСП70 ПРИ ЭКСТРАКОДЕ Э50 116,
// [diski.be:2097] Э72 ИЛИ ДРУГИХ ОПЕРАЦИЯХ, СНИМАЮЩИХ ЗАХВАТ.
// [diski.be:2098] ВХОД: СМ – УПРАВЛЯЮЩЕЕ СЛОВО (КУС) ЗАПРОСА,
// [diski.be:2099] СОДЕРЖАЩЕЕ НОМЕР УСТРОЙСТВА, ЛИНИИ, НАПР.
// [diski.be:2100] И БИТ 42 = 1 (ПРИЗНАК DEQ).
// [diski.be:2101] М16 – АДРЕС ВОЗВРАТА (DEQ1).
// [diski.be:2102] ВЫХОД: УСТРОЙСТВО ОСВОБОЖДЕНО, ОЖИДАЮЩИЕ ЗАДАЧИ
// [diski.be:2103] АКТИВИРОВАНЫ ЧЕРЕЗ ШГ И ШГП.
// [diski.be:2104] ПРИ НАЛИЧИИ ЗАХВАТА ОТ ПОЛЬЗОВАТЕЛЯ (ENQМДС)
// [diski.be:2105] ВЫЗЫВАЕТСЯ ОСВОБОЖДЕНИЕ КМД (ОСВКМД).
// [diski.be:2106] ИСПОЛЬЗУЕТ: М16, М17, М6, М15.
// [diski.be:2108] БЛОКИРОВКА ПРЕРЫВАНИЙ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200373175107
    emit_word(W_0914, f);
    // === SECTION: .ДА12 ===
    // --- WORD 0915 @ 075151 ---
// [FROM-LST diski.lst:2190] N_GEN 2131 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST diski.lst:2196] N_GEN 2137 КОМАНДА 00 010 0000  СЧ    И20
// [N2] R: +ДИСП70/И20=002221 +extra 00000
// [diski.be:2109] ВЫЗОВ ОБЩЕГО ПОДГОТОВИТЕЛЬНОГО БЛОКА Q
// [diski.be:2110] , (СОХРАНЕНИЕ КОНТЕКСТА, ВЫЗОВ ПРКА,
// [diski.be:2111] , ОПРЕДЕЛЕНИЕ НАПР. В М16, УСТР. В М17)
// [diski.be:2112] М16 = НОМЕР НАПРАВЛЕНИЯ
// [diski.be:2114] ПРОВЕРКА УСЛОВИЙ ДЛЯ К-71 (ЕСЛИ ВКЛЮЧЁН)
// [diski.be:2115] И ЗАПУСК ТЕСТА УДАЛЁННОГО МД (ОБЩИЙ ТЕСТ).
// [diski.be:2116] ЕСЛИ К71 ВКЛЮЧЁН
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040001600102221
    emit_word(W_0915, f);
    // --- WORD 0916 @ 075152 ---
// [FROM-LST diski.lst:2197] N_GEN 2138 КОМАНДА 00 012 0000  НТЖ   НОММЛ1
// [FROM-LST diski.lst:2198] N_GEN 2139 КОМАНДА 00 011 0000  И     НАПРМГ
// [N2] L: +ДИСП70/НОММЛ1=000606 +extra 20000
// [N2] R: +ДИСП70/НАПРМГ=000234 +extra 10000
// [diski.be:2119] ЗАГРУЗИТЬ СОХРАНЁННЫЙ АРГУМЕНТ (КУС)
// [diski.be:2120] СРАВНИТЬ С НОМЕРОМ СИСТЕМНОЙ МЛ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012060600110234
    emit_word(W_0916, f);
    // --- WORD 0917 @ 075153 ---
// [FROM-LST diski.lst:2199] N_GEN 2140 КОМАНДА 00 27 75160  ПЕ    QС
// [FROM-LST diski.lst:2200] N_GEN 2141 КОМАНДА 00 010 0000  СЧ    ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [diski.be:2121] ВЫДЕЛИТЬ ПОЛЕ НАПРАВЛЕНИЯ
// [diski.be:2122] ЕСЛИ НЕ СОВПАДАЕТ – К qc
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277516000100474
    emit_word(W_0917, f);
    // --- WORD 0918 @ 075154 ---
// [FROM-LST diski.lst:2201] N_GEN 2142 КОМАНДА 00 112 3537  НТЖ   ЗАНДК7
// [FROM-LST diski.lst:2202] N_GEN 2143 КОМАНДА 00 011 0000  И     Е48П42
// [N2] R: +КИТ/Е48П42=072135 +extra 10000
// [diski.be:2123] СОВПАДАЕТ ЛИ
// [diski.be:2124] ТЕКУЩИЙ ГУС С СОХРАНЁННЫМ ПРИ ENQ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0112353701112135
    emit_word(W_0918, f);
    // --- WORD 0919 @ 075155 ---
// [FROM-LST diski.lst:2203] N_GEN 2144 КОМАНДА 00 26 75157  ПО    DЕQ1
// [FROM-LST diski.lst:2204] N_GEN 2145 КОМАНДА 16 24 00115  УИА   Е38(М16)
// [diski.be:2125] ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// [diski.be:2126] ЕСЛИ СОВПАДАЕТ – К deq1 (НОРМА)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267515772400115
    emit_word(W_0919, f);
    // --- WORD 0920 @ 075156 ---
// [FROM-LST diski.lst:2205] N_GEN 2146 КОМАНДА 00 30  0000  ПБ    СТ175
// [N2] L: +ДИСП70/СТ175=000175 +extra 00000
// [diski.be:2127] ИНАЧЕ ОШИБКА: ЧУЖАЯ ЗАДАЧА
// [diski.be:2128] ПЕРЕХОД К АВАРИЙНОМУ ОСТАНОВУ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0300017502200000
    emit_word(W_0920, f);
    // === SECTION: DЕQ1 ===
    // --- WORD 0921 @ 075157 ---
// [FROM-LST diski.lst:2207] N_GEN 2147 КОМАНДА 00 100 3537  DЕQ1   ЗП    ЗАНДК7
// [diski.be:2129] ОЧИСТИТЬ ЯЧЕЙКУ СОХРАНЕНИЯ ГУС
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100353702200000
    emit_word(W_0921, f);
    // === SECTION: QС ===
    // --- WORD 0922 @ 075160 ---
// [FROM-LST diski.lst:2209] N_GEN 2148 КОМАНДА 00 110 5161  QС     СЧ    АDЕQ
// [FROM-LST diski.lst:2210] N_GEN 2149 КОМАНДА 00 30  0000  ПБ    ДТОБЩ
// [N2] R: +МОТТ/ДТОБЩ=077471 +extra 00000
// [diski.be:2130] ЗАГРУЗИТЬ АДРЕС ТЕСТА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110516103077471
    emit_word(W_0922, f);
    // === SECTION: АDЕQ ===
    // --- WORD 0923 @ 075161 ---
// [diski.be:2131] ПЕРЕЙТИ К ТЕСТУ (МОТТ -> КОНФУС.ТОБЩ)
// [diski.be:2132] АДРЕС ВОЗВРАТА (ЛОКАЛЬНЫЙ)
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000075162
    emit_word(W_0923, f);
    // === SECTION: .НЕТ11 ===
    // --- WORD 0924 @ 075162 ---
// [FROM-LST diski.lst:2213] N_GEN 2152 КОМАНДА 16 110 3413  СЧ    ШЗМД-3(М16)
// [FROM-LST diski.lst:2214] N_GEN 2153 КОМАНДА 17 015 0123  ИЛИ   Е32(М17)
// [diski.be:2134] ЗАГРУЗИТЬ ШКАЛУ ЗАПРОСОВ МД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110341374150123
    emit_word(W_0924, f);
    // --- WORD 0925 @ 075163 ---
// [FROM-LST diski.lst:2215] N_GEN 2154 КОМАНДА 17 012 0123  НТЖ   Е32(М17)
// [FROM-LST diski.lst:2216] N_GEN 2155 КОМАНДА 16 100 3413  ЗП    ШЗМД-3(М16)
// [diski.be:2135] ДОБАВИТЬ БИТ ОСВОБОЖДАЕМОГО УСТР-ВА
// [diski.be:2136] СБРОСИТЬ ЕГО (ОСВОБОДИТЬ МД)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7412012371003413
    emit_word(W_0925, f);
    // --- WORD 0926 @ 075164 ---
// [FROM-LST diski.lst:2217] N_GEN 2156 КОМАНДА 00 010 0000  СЧ    ШКЗАКС
// [FROM-LST diski.lst:2218] N_GEN 2157 КОМАНДА 00 015 0000  ИЛИ   ШГ
// [N2] L: +ДИСП70/ШКЗАКС=000475 +extra 00000
// [N2] R: +ДИСП70/ШГ=000444 +extra 50000
// [diski.be:2137] ОБНОВИТЬ ШКАЛУ – УСТРОЙСТВО СВОБОДНО
// [diski.be:2138] ЗАГРУЗИТЬ ШКАЛУ ЗАКАЗОВ (СИСТЕМНЫХ)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010047500150444
    emit_word(W_0926, f);
    // --- WORD 0927 @ 075165 ---
// [FROM-LST diski.lst:2219] N_GEN 2158 КОМАНДА 00 000 0000  ЗП    ШГ
// [FROM-LST diski.lst:2220] N_GEN 2159 КОМАНДА 00 010 0000  СЧ    ШКЗАКЗ
// [N2] L: +ДИСП70/ШГ=000444 +extra 00000
// [N2] R: +ДИСП70/ШКЗАКЗ=000443 +extra 00000
// [diski.be:2139] ДОБАВИТЬ К СИСТЕМНОЙ ШКАЛЕ ГОТОВНОСТИ
// [diski.be:2140] АКТИВИРОВАТЬ ВСЕ ОЖИДАЮЩИЕ ЗАДАЧИ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000044400100443
    emit_word(W_0927, f);
    // --- WORD 0928 @ 075166 ---
// [FROM-LST diski.lst:2221] N_GEN 2160 КОМАНДА 00 015 0000  ИЛИ   ШГП
// [FROM-LST diski.lst:2222] N_GEN 2161 КОМАНДА 00 000 0000  ЗП    ШГП
// [N2] L: +ДИСП70/ШГП=000445 +extra 50000
// [N2] R: +ДИСП70/ШГП=000445 +extra 00000
// [diski.be:2141] ЗАГРУЗИТЬ ШКАЛУ ЗАКАЗОВ (ПОЛЬЗ.)
// [diski.be:2142] ДОБАВИТЬ К ПОЛЬЗ. ШКАЛЕ ГОТОВНОСТИ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015044500000445
    emit_word(W_0928, f);
    // --- WORD 0929 @ 075167 ---
// [FROM-LST diski.lst:2223] N_GEN 2162 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST diski.lst:2226] N_GEN 2163 КОМАНДА 00 000 0000  ЗП    ШКЗАКЗ
// [N2] R: +ДИСП70/ШКЗАКЗ=000443 +extra 00000
// [diski.be:2143] АКТИВИРОВАТЬ ПОЛЬЗ. ЗАДАЧИ
// [diski.be:2144] ОЧИСТИТЬ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010000000000443
    emit_word(W_0929, f);
    // --- WORD 0930 @ 075170 ---
// [FROM-LST diski.lst:2227] N_GEN 2164 КОМАНДА 00 000 0000  ЗП    ШКЗАКС
// [FROM-LST diski.lst:2228] N_GEN 2165 КОМАНДА 17 010 0123  СЧ    Е32(М17)
// [N2] L: +ДИСП70/ШКЗАКС=000475 +extra 00000
// [diski.be:2145] ОБНУЛИТЬ ШКАЛУ ЗАКАЗОВ (ПОЛЬЗ.)
// [diski.be:2146] ОБНУЛИТЬ ШКАЛУ ЗАКАЗОВ (СИСТЕМНЫХ)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000047574100123
    emit_word(W_0930, f);
    // --- WORD 0931 @ 075171 ---
// [FROM-LST diski.lst:2229] N_GEN 2166 КОМАНДА 16 111 3411  И     ЕNQМДС-3(М16)
// [FROM-LST diski.lst:2230] N_GEN 2167 КОМАНДА 00 27 75147  ПЕ    Q1
// [diski.be:2147] ПРОВЕРИТЬ НАЛИЧИЕ ЗАХВАТА ОТ ПОЛЬЗ.
// [diski.be:2148] (ЕNQМДС – СЧЁТЧИКИ ЗАХВАТОВ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7111341102775147
    emit_word(W_0931, f);
    // --- WORD 0932 @ 075172 ---
// [FROM-LST diski.lst:2231] N_GEN 2168 КОМАНДА 17 010 0123  СЧ    Е32(М17)
// [FROM-LST diski.lst:2232] N_GEN 2169 КОМАНДА 06 044 0017  УИИ   М17(М6)
// [diski.be:2149] ЕСЛИ ЕСТЬ – ЗАВЕРШИТЬ
// [diski.be:2150] ИНАЧЕ ОСВОБОДИТЬ КМД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7410012330440017
    emit_word(W_0932, f);
    // --- WORD 0933 @ 075173 ---
// [FROM-LST diski.lst:2233] N_GEN 2170 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:2234] N_GEN 2171 КОМАНДА 06 31 74120  ПВ    ОСВКМД(М6)
// [diski.be:2151] СОХРАНИТЬ М6
// [diski.be:2152] СБРОС МОДИФИКАЦИИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000033174120
    emit_word(W_0933, f);
    // --- WORD 0934 @ 075174 ---
// [FROM-LST diski.lst:2236] N_GEN 2173 КОМАНДА 17 044 0006  УИИ   М6(М17)
// [FROM-LST diski.lst:2237] N_GEN 2174 КОМАНДА 00 30 75147  ПБ    Q1
// [diski.be:2153] ВЫЗОВ ОСВОБОЖДЕНИЯ КОМАНДНОГО
// [diski.be:2154] , МАГИСТРАЛЬНОГО ДРАЙВЕРА (КМД)
// [diski.be:2155] ВОССТАНОВИТЬ М6
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7444000603075147
    emit_word(W_0934, f);
    // === SECTION: ФИЗОМД ===
    // --- WORD 0935 @ 075175 ---
// [FROM-LST diski.lst:2250] N_GEN 2187 КОМАНДА 00 015 0140  ФИЗОМД ИЛИ   Е19
// [FROM-LST diski.lst:2251] N_GEN 2188 КОМАНДА 00 30 75303  ПБ    Ф37Г
// [diski.be:2156] ЗАВЕРШИТЬ (РАЗРЕШИТЬ ПРЕРЫВАНИЯ,
// [diski.be:2157] , ВОЗВРАТ ПО М15)
// [diski.be:2159] **** СФОРМИРОВАТЬ ЗАКАЗ, ПОСТАВИТЬ В ОБЩУЮ ОЧЕРЕДЬ К НМД
// *****
// [diski.be:2161] физомд – ФОРМИРОВАНИЕ ЗАКАЗА ДЛЯ ФИЗИЧЕСКОГО ОБМЕНА С МД
// [diski.be:2162] (ВХОД ИЗ ВЗУ ПРИ ПОДГОТОВКЕ ОБМЕНА).
// [diski.be:2163] ВХОД: СМ – УПРАВЛЯЮЩЕЕ СЛОВО ОБМЕНА (СОДЕРЖИТ НОМЕР
// [diski.be:2164] НАПРАВЛЕНИЯ, УСТРОЙСТВА, ЗОНЫ И Т.Д.).
// [diski.be:2165] М10 – АДРЕС ВОЗВРАТА (ДЛЯ ПРОДОЛЖЕНИЯ В ДИСП70).
// [diski.be:2166] ВЫХОД: ЗАКАЗ СФОРМИРОВАН И ПОСТАВЛЕН В ОЧЕРЕДИ
// [diski.be:2167] (ОЧЛИСД, ОЧКУСД, ШОЧМД, ШОЧНМД, ШОЧЛ).
// [diski.be:2169] ДОБАВИТЬ ПРИЗНАК "ЗАПРОС К МД"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0015014003075303
    emit_word(W_0935, f);
    // === SECTION: ВХОДМД ===
    // --- WORD 0936 @ 075176 ---
// [FROM-LST diski.lst:2265] N_GEN 2202 КОМАНДА 00 100 3363  ВХОДМД ЗП    ИНФСД
// [FROM-LST diski.lst:2266] N_GEN 2203 КОМАНДА 00 110 3364  СЧ    УСМД
// [diski.be:2170] ПЕРЕЙТИ К ОБЩЕМУ ФОРМИРОВАТЕЛЮ
// [diski.be:2171] , ЗАКАЗА (ф37г В ХЛАМ)
// [diski.be:2173] ВХОДМД – ДИСПЕТЧЕР ЗАКАЗОВ К МД.
// [diski.be:2174] ВЫЗЫВАЕТСЯ ПОСЛЕ ТОГО, КАК В ИПЗМД УСТАНОВЛЕН
// [diski.be:2175] ПРИЗНАК ГОТОВНОСТИ (E44), И ПЛАНИРОВЩИК ПЕРЕДАЁТ
// [diski.be:2176] УПРАВЛЕНИЕ НА ЭТУ ПРОЦЕДУРУ.
// [diski.be:2177] ИСПОЛЬЗУЕТ: М16 – НАПР. (3 ИЛИ 4), М17 – ЗАДАЧА,
// [diski.be:2178] М15 – АДРЕС ИПЗ ЗАДАЧИ, М12 – СИСТ. N ЗАДАЧИ,
// [diski.be:2179] М5 – ФЛАГ ТИПА ДИСКА (0-ОБЫЧНЫЙ,1-29 МБ),
// [diski.be:2180] М11 – БАЗА ДЛЯ ВЫЗОВА ПОДПРОГРАММ.
// [diski.be:2181] ВХОД: УСМД – УС ЗАДАЧИ, ИНФСД – ИНФ. СЛОВО,
// [diski.be:2182] ШКМД/ШКМД+1 – ШКАЛЫ ЗАДАЧ, ОЖИДАЮЩИХ МД.
// [diski.be:2184] ИНФ.СЛОВО -> ИНФСД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100336301103364
    emit_word(W_0936, f);
    // --- WORD 0937 @ 075177 ---
// [FROM-LST diski.lst:2267] N_GEN 2204 КОМАНДА 00 036 0000  СДА   64+НО
// [FROM-LST diski.lst:2268] N_GEN 2205 КОМАНДА 00 011 0000  И     П77
// [N2] L: +literal 00100 +ДИСП70/НО=000051 +extra 60000
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [diski.be:2185] УС ЗАДАЧИ ПОЛЬЗОВ. -> УСМД
// [diski.be:2186] ГДЕ НО)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036015100110172
    emit_word(W_0937, f);
    // --- WORD 0938 @ 075200 ---
// [FROM-LST diski.lst:2269] N_GEN 2206 КОМАНДА 00 040 0012  УИ    М12
// [FROM-LST diski.lst:2270] N_GEN 2207 КОМАНДА 05 24 00001  УИА   1(М5)
// [diski.be:2187] ОСТАВИТЬ 6 БИТ
// [diski.be:2188] СИСТЕМНЫЙ НОМЕР ЗАДАЧИ -> М12
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040001226400001
    emit_word(W_0938, f);
    // --- WORD 0939 @ 075201 ---
// [FROM-LST diski.lst:2271] N_GEN 2208 КОМАНДА 00 110 3363  СЧ    ИНФСД
// [FROM-LST diski.lst:2272] N_GEN 2209 КОМАНДА 00 013 0143  СЛЦ   Е16
// [diski.be:2189] ПРЕДПОЛОЖИТЬ 29 МБ ДИСК
// [diski.be:2190] ЗАГРУЗИТЬ ИНФ. СЛОВО
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336300130143
    emit_word(W_0939, f);
    // --- WORD 0940 @ 075202 ---
// [FROM-LST diski.lst:2273] N_GEN 2210 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST diski.lst:2274] N_GEN 2211 КОМАНДА 00 26 75214  ПО    ФЗ3
// [diski.be:2191] ПРОВЕРИТЬ БИТ 18 (МБ-ДИСК?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011014102675214
    emit_word(W_0940, f);
    // --- WORD 0941 @ 075203 ---
// [FROM-LST diski.lst:2275] N_GEN 2212 КОМАНДА 05 24 00000  УИА   (М5)
// [FROM-LST diski.lst:2276] N_GEN 2213 КОМАНДА 00 110 3363  СЧ    ИНФСД
// [diski.be:2193] К ФЗ3
// [diski.be:2194] ИНАЧЕ 29 МБ: СБРОСИТЬ М5
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2640000001103363
    emit_word(W_0941, f);
    // --- WORD 0942 @ 075204 ---
// [FROM-LST diski.lst:2277] N_GEN 2214 КОМАНДА 00 036 0114  СДА   64+12
// [FROM-LST diski.lst:2278] N_GEN 2215 КОМАНДА 00 011 0000  И     Е6П1
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [diski.be:2196] ВЫДЕЛИТЬ НОМЕР НАПР. И УСТР.
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036011400110172
    emit_word(W_0942, f);
    // --- WORD 0943 @ 075205 ---
// [FROM-LST diski.lst:2279] N_GEN 2216 КОМАНДА 00 040 0006  УИ    М6
// [FROM-LST diski.lst:2280] N_GEN 2217 КОМАНДА 00 036 0101  СДА   64+1
// [diski.be:2197] ОСТАВИТЬ 6 БИТ
// [diski.be:2198] М6 = МАТ. НОМЕР УСТР-ВА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000600360101
    emit_word(W_0943, f);
    // --- WORD 0944 @ 075206 ---
// [FROM-LST diski.lst:2281] N_GEN 2218 КОМАНДА 00 040 0002  УИ    М2
// [FROM-LST diski.lst:2282] N_GEN 2219 КОМАНДА 00 031 0000  СЧМР
// [diski.be:2199] ВЫДЕЛИТЬ НОМЕР ЛИНИИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000200310000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 075207 ---
// [FROM-LST diski.lst:2283] N_GEN 2220 КОМАНДА 00 036 0155  СДА   64+45
// [FROM-LST diski.lst:2284] N_GEN 2221 КОМАНДА 10 31  0000  ПВ    ДАЙНУД(М10)
// [N2] R: +БОЭК1/ДАЙНУД=016522 +extra 00000
// [diski.be:2201] ПЕРЕСЛАТЬ ОСТАТОК В СМ
// [diski.be:2202] ВЫДЕЛИТЬ ДЕЛЬТУ (СМЕЩЕНИЕ)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036015543116522
    emit_word(W_0945, f);
    // --- WORD 0946 @ 075210 ---
// [FROM-LST diski.lst:2285] N_GEN 2222 КОМАНДА 11 35 75271  ПИНО  ЗОН2(М11)
// [FROM-LST diski.lst:2286] N_GEN 2223 КОМАНДА 00 110 3363  СЧ    ИНФСД
// [diski.be:2203] ПОЛУЧИТЬ ФИЗ. N УСТР. И ДЕЛЬТУ
// [diski.be:2204] ЕСЛИ НЕ НАЙДЕНО – ОБРАБОТКА ЗОНЫ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4757527101103363
    emit_word(W_0946, f);
    // --- WORD 0947 @ 075211 ---
// [FROM-LST diski.lst:2287] N_GEN 2224 КОМАНДА 00 011 0000  И     П3777
// [FROM-LST diski.lst:2288] N_GEN 2225 КОМАНДА 00 012 0000  НТЖ   П3777
// [N2] L: +ДИСП70/П3777=000164 +extra 10000
// [N2] R: +ДИСП70/П3777=000164 +extra 20000
// [diski.be:2205] НУЛЕВАЯ ЛИ ЗОНА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011016400120164
    emit_word(W_0947, f);
    // --- WORD 0948 @ 075212 ---
// [FROM-LST diski.lst:2291] N_GEN 2226 КОМАНДА 00 27 75271  ПЕ    ЗОН2
// [FROM-LST diski.lst:2292] N_GEN 2227 КОМАНДА 00 010 0000  СЧ    Е34П25
// [N2] R: +ДИСП70/Е34П25=000517 +extra 00000
// [diski.be:2208] ЕСЛИ НЕ 0 – ОБЫЧНАЯ ОБРАБОТКА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0277527100100517
    emit_word(W_0948, f);
    // --- WORD 0949 @ 075213 ---
// [FROM-LST diski.lst:2293] N_GEN 2228 КОМАНДА 00 30 75234  ПБ    ОБХПР
// [diski.be:2209] ИНАЧЕ БАЗОВАЯ КОНСТАНТА
// [diski.be:2210] ПЕРЕХОД К ФОРМИРОВАНИЮ КУС
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0307523402200000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 075214 ---
// [FROM-LST diski.lst:2296] N_GEN 2230 КОМАНДА 15 010 0000  СЧ    АВОС(М15)
// [FROM-LST diski.lst:2297] N_GEN 2231 КОМАНДА 00 036 0117  СДА   64+15
// [N2] L: +СОСТАВ/АВОС=000104 +extra 00000
// [diski.be:2212] ЗАГРУЗИТЬ АВАРИЙНОЕ СЛОВО
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6410010400360117
    emit_word(W_0950, f);
    // --- WORD 0951 @ 075215 ---
// [FROM-LST diski.lst:2298] N_GEN 2232 КОМАНДА 00 011 0000  И     Е11П1
// [FROM-LST diski.lst:2299] N_GEN 2233 КОМАНДА 00 100 3425  ЗП    РЯД1
// [N2] L: +ДИСП70/П3777=000164 +extra 10000
// [diski.be:2213] ВЫДЕЛИТЬ НОМЕР МЛ (ЕСЛИ ЕСТЬ)
// [diski.be:2214] ОСТАВИТЬ 11 БИТ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011016401003425
    emit_word(W_0951, f);
    // --- WORD 0952 @ 075216 ---
// [FROM-LST diski.lst:2300] N_GEN 2234 КОМАНДА 00 011 0000  И     Е6П1
// [FROM-LST diski.lst:2301] N_GEN 2235 КОМАНДА 00 040 0002  УИ    М2
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [diski.be:2215] СОХРАНИТЬ В РЯД1
// [diski.be:2216] ВЫДЕЛИТЬ НОМЕР НАПР. (6 БИТ)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011017200400002
    emit_word(W_0952, f);
    // --- WORD 0953 @ 075217 ---
// [FROM-LST diski.lst:2302] N_GEN 2236 КОМАНДА 00 26 75341  ПО    НЕТМЛ
// [FROM-LST diski.lst:2303] N_GEN 2237 КОМАНДА 15 010 0000  СЧ    УКАЗД(М15)
// [N2] R: +СОСТАВ/УКАЗД=000050 +extra 00000
// [diski.be:2217] СОХРАНИТЬ В М2
// [diski.be:2218] ОШИБКА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267534164100050
    emit_word(W_0953, f);
    // --- WORD 0954 @ 075220 ---
// [FROM-LST diski.lst:2304] N_GEN 2238 КОМАНДА 02 011 0073  И     Е32-24(М2)
// [FROM-LST diski.lst:2305] N_GEN 2239 КОМАНДА 00 26 75341  ПО    НЕТМЛ
// [diski.be:2219] ЗАГРУЗИТЬ УКАЗАТЕЛЬ ДАННЫХ
// [diski.be:2220] ПРОВЕРИТЬ ДОСТУПНОСТЬ МЛ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1011007302675341
    emit_word(W_0954, f);
    // --- WORD 0955 @ 075221 ---
// [FROM-LST diski.lst:2306] N_GEN 2240 КОМАНДА 00 042 0002  СЧИ   М2
// [FROM-LST diski.lst:2307] N_GEN 2241 КОМАНДА 00 036 0101  СДА   64+1
// [diski.be:2221] ЕСЛИ НЕТ – ОШИБКА
// [diski.be:2222] ВЫЧИСЛИТЬ ИНДЕКС
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000200360101
    emit_word(W_0955, f);
    // --- WORD 0956 @ 075222 ---
// [FROM-LST diski.lst:2308] N_GEN 2242 КОМАНДА 00 040 0002  УИ    М2
// [FROM-LST diski.lst:2309] N_GEN 2243 КОМАНДА 00 031 0000  СЧМР
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000200310000
    emit_word(W_0956, f);
    // --- WORD 0957 @ 075223 ---
// [FROM-LST diski.lst:2310] N_GEN 2244 КОМАНДА 00 036 0155  СДА   64+45
// [FROM-LST diski.lst:2311] N_GEN 2245 КОМАНДА 10 31  0000  ПВ    ДАЙНУД(М10)
// [N2] R: +БОЭК1/ДАЙНУД=016522 +extra 00000
// [diski.be:2225] ВЫДЕЛИТЬ СМЕЩЕНИЕ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036015543116522
    emit_word(W_0957, f);
    // --- WORD 0958 @ 075224 ---
// [FROM-LST diski.lst:2312] N_GEN 2246 КОМАНДА 00 110 3425  СЧ    РЯД1
// [FROM-LST diski.lst:2313] N_GEN 2247 КОМАНДА 00 036 0106  СДА   64+6
// [diski.be:2227] ПОЛУЧИТЬ ФИЗ. НОМЕР УСТР.
// [diski.be:2228] ВЫДЕЛИТЬ НАЧАЛЬНЫЙ НОМЕР МБ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110342500360106
    emit_word(W_0958, f);
    // --- WORD 0959 @ 075225 ---
// [FROM-LST diski.lst:2314] N_GEN 2248 КОМАНДА 00 100 3425  ЗП    РЯД1
// [FROM-LST diski.lst:2315] N_GEN 2249 КОМАНДА 00 110 3363  СЧ    ИНФСД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100342501103363
    emit_word(W_0959, f);
    // --- WORD 0960 @ 075226 ---
// [FROM-LST diski.lst:2316] N_GEN 2250 КОМАНДА 00 036 0114  СДА   64+12
// [FROM-LST diski.lst:2317] N_GEN 2251 КОМАНДА 00 011 0000  И     Е5П1
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [diski.be:2231] ВЫДЕЛИТЬ МАТ. НОМЕР МБ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036011400110515
    emit_word(W_0960, f);
    // --- WORD 0961 @ 075227 ---
// [FROM-LST diski.lst:2318] N_GEN 2252 КОМАНДА 00 105 3425  ВЧ    РЯД1
// [FROM-LST diski.lst:2319] N_GEN 2253 КОМАНДА 00 036 0043  СДА   64-29
// [diski.be:2234] ВЫЧЕСТЬ НАЧАЛЬНЫЙ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0105342500360043
    emit_word(W_0961, f);
    // --- WORD 0962 @ 075230 ---
// [FROM-LST diski.lst:2320] N_GEN 2254 КОМАНДА 00 013 0000  СЛЦ   ФКУСД
// [FROM-LST diski.lst:2321] N_GEN 2255 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 30000
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [diski.be:2235] СДВИНУТЬ В ПОЛЕ КУСА
// [diski.be:2236] ДОБАВИТЬ К БАЗОВОМУ КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0013062200000622
    emit_word(W_0962, f);
    // --- WORD 0963 @ 075231 ---
// [FROM-LST diski.lst:2322] N_GEN 2256 КОМАНДА 00 110 3363  СЧ    ИНФСД
// [FROM-LST diski.lst:2323] N_GEN 2257 КОМАНДА 00 011 0000  И     П37
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [diski.be:2238] ДОБАВИТЬ НОМЕР МАТ. ЛИСТА (ЕСЛИ ЕСТЬ)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110336300110515
    emit_word(W_0963, f);
    // === SECTION: ФИ5 ===
    // --- WORD 0964 @ 075232 ---
// [FROM-LST diski.lst:2324] N_GEN 2258 КОМАНДА 00 036 0050  ФИ5    СДА   64-24
// [FROM-LST diski.lst:2325] N_GEN 2259 КОМАНДА 00 013 0000  СЛЦ   ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 30000
// [diski.be:2240] СДВИГ В ПОЛЕ КУСА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036005000130622
    emit_word(W_0964, f);
    // --- WORD 0965 @ 075233 ---
// [FROM-LST diski.lst:2326] N_GEN 2260 КОМАНДА 11 35  0000  ПИНО  ФЗ29(М11)
// [FROM-LST diski.lst:2327] N_GEN 2261 КОМАНДА 00 011 0000  И     Е34П25
// [N2] L: +БОЭК1/ФЗ29=016562 +extra 00000
// [N2] R: +ДИСП70/Е34П25=000517 +extra 10000
// [diski.be:2242] ЕСЛИ 29 МБ – ОСОБАЯ ОБРАБОТКА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4751656200110517
    emit_word(W_0965, f);
    // === SECTION: ОБХПР ===
    // --- WORD 0966 @ 075234 ---
// [FROM-LST diski.lst:2328] N_GEN 2262 КОМАНДА 00 000 0000  ОБХПР  ЗП    ФКУСД
// [FROM-LST diski.lst:2329] N_GEN 2263 КОМАНДА 00 30  0000  ПБ    ХЛУМ
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [N2] R: +ХЛАМ/ХЛУМ=067671 +extra 00000
// [diski.be:2243] ИНАЧЕ ВЫДЕЛИТЬ ЗОНЫ
// [diski.be:2244] СОХРАНИТЬ СФОРМИРОВАННЫЙ КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000062203067671
    emit_word(W_0966, f);
    // === SECTION: ХЛОМ ===
    // --- WORD 0967 @ 075235 ---
// [FROM-LST diski.lst:2330] N_GEN 2264 КОМАНДА 00 011 0117  ХЛОМ   И     Е36
// [FROM-LST diski.lst:2331] N_GEN 2265 КОМАНДА 00 036 0135  СДА   64+29
// [diski.be:2245] ПЕРЕХОД В ХЛАМ ДЛЯ ЗАВЕРШЕНИЯ
// [diski.be:2246] ПРОВЕРИТЬ ТЕСТОВЫЙ РЕЖИМ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011011700360135
    emit_word(W_0967, f);
    // --- WORD 0968 @ 075236 ---
// [FROM-LST diski.lst:2332] N_GEN 2266 КОМАНДА 00 015 0000  ИЛИ   ФКУСД
// [FROM-LST diski.lst:2333] N_GEN 2267 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 50000
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [diski.be:2247] УСТ. В ФКУСД ПРИЗНАК ТЕСТА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015062200000622
    emit_word(W_0968, f);
    // --- WORD 0969 @ 075237 ---
// [FROM-LST diski.lst:2334] N_GEN 2268 КОМАНДА 00 037 0003  РЖА   ’3’
// [FROM-LST diski.lst:2335] N_GEN 2269 КОМАНДА 00 011 0154  И     Е7
// [diski.be:2250] ВОССТАНОВИТЬ РАУ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0037000300110154
    emit_word(W_0969, f);
    // --- WORD 0970 @ 075240 ---
// [FROM-LST diski.lst:2336] N_GEN 2270 КОМАНДА 00 27 75257  ПЕ    ФЗ6
// [FROM-LST diski.lst:2337] N_GEN 2271 КОМАНДА 15 010 0051  СЧ    41(М15)
// [diski.be:2251] ЕЩЁ РАЗ ПРОВЕРИТЬ ТЕСТ
// [diski.be:2252] ЕСЛИ ТЕСТ – К ФЗ6
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277525764100051
    emit_word(W_0970, f);
    // --- WORD 0971 @ 075241 ---
// [FROM-LST diski.lst:2338] N_GEN 2272 КОМАНДА 00 011 0161  И     Е2
// [FROM-LST diski.lst:2339] N_GEN 2273 КОМАНДА 00 27 75337  ПЕ    ВЫБРАВ
// [diski.be:2253] ПРОВЕРИТЬ БИТ 2 (ЗАНЯТОСТЬ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011016102775337
    emit_word(W_0971, f);
    // --- WORD 0972 @ 075242 ---
// [FROM-LST diski.lst:2340] N_GEN 2274 КОМАНДА 00 010 0000  СЧ    ФКУСД
// [FROM-LST diski.lst:2341] N_GEN 2275 КОМАНДА 11 35 75245  ПИНО  ФЗЗ(М11)
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [diski.be:2255] ЕСЛИ ЗАНЯТО – СНЯТЬ ЗАДАЧУ
// [diski.be:2256] ПРОВЕРИТЬ НОМЕР ЗОНЫ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010062247575245
    emit_word(W_0972, f);
    // --- WORD 0973 @ 075243 ---
// [FROM-LST diski.lst:2342] N_GEN 2276 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST diski.lst:2343] N_GEN 2277 КОМАНДА 00 012 0000  НТЖ   П1777
// [N2] R: +ДИСП70/П1777=000231 +extra 20000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036013000120231
    emit_word(W_0973, f);
    // --- WORD 0974 @ 075244 ---
// [FROM-LST diski.lst:2344] N_GEN 2278 КОМАНДА 00 26 75246  ПО    ФЗ5А
// [FROM-LST diski.lst:2345] N_GEN 2279 КОМАНДА 00 010 0000  СЧ    ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [diski.be:2260] ЕСЛИ НУЛЕВАЯ ЗОНА – ПРЕДЗОНА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267524600100622
    emit_word(W_0974, f);
    // === SECTION: ФЗЗ ===
    // --- WORD 0975 @ 075245 ---
// [FROM-LST diski.lst:2346] N_GEN 2280 КОМАНДА 11 105 3452 ФЗЗ ВЧ БЛОЗ+1(М11)
// [FROM-LST diski.lst:2347] N_GEN 2281 КОМАНДА 00 26 75340  ПО    ЗВНЕПР
// [diski.be:2262] ПРОВЕРИТЬ ДОПУСТИМОСТЬ ЗОНЫ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4505345202675340
    emit_word(W_0975, f);
    // === SECTION: ФЗ5А ===
    // --- WORD 0976 @ 075246 ---
// [FROM-LST diski.lst:2348] N_GEN 2282 КОМАНДА 00 110 3363  ФЗ5А   СЧ    ИНФСД
// [FROM-LST diski.lst:2349] N_GEN 2283 КОМАНДА 00 013 0000  СЛЦ
// [diski.be:2263] ЕСЛИ ВЫШЕ ДОПУСТИМОЙ – ОШИБКА
// [diski.be:2264] ПРОВЕРИТЬ ПРИЗНАК ОБМЕНА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336300130000
    emit_word(W_0976, f);
    // --- WORD 0977 @ 075247 ---
// [FROM-LST diski.lst:2350] N_GEN 2284 КОМАНДА 00 27 75257  ПЕ    ФЗ6
// [FROM-LST diski.lst:2351] N_GEN 2285 КОМАНДА 00 100 3424  ЗП    РЯД
// [diski.be:2265] (ЕСЛИ СТРАНИЧНЫЙ ОБМЕН – ПРОПУСТИТЬ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277525701003424
    emit_word(W_0977, f);
    // --- WORD 0978 @ 075250 ---
// [FROM-LST diski.lst:2352] N_GEN 2286 КОМАНДА 00 036 0114  СДА   64+12
// [FROM-LST diski.lst:2353] N_GEN 2287 КОМАНДА 00 011 0000  И     П77
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [diski.be:2268] ВЫДЕЛИТЬ НОМЕР ГРУППЫ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036011400110172
    emit_word(W_0978, f);
    // --- WORD 0979 @ 075251 ---
// [FROM-LST diski.lst:2356] N_GEN 2288 КОМАНДА 00 040 0010  УИ    М10
// [FROM-LST diski.lst:2357] N_GEN 2289 КОМАНДА 00 005 0000  ВЧ    П30
// [N2] R: +ДИСП70/П30=000526 +extra 50000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040001000050526
    emit_word(W_0979, f);
    // --- WORD 0980 @ 075252 ---
// [FROM-LST diski.lst:2358] N_GEN 2290 КОМАНДА 00 27 75254  ПЕ    ПЕН
// [FROM-LST diski.lst:2359] N_GEN 2291 КОМАНДА 15 010 0065  СЧ    53(М15)
// [diski.be:2271] СРАВНИТЬ С 30₈
// [diski.be:2272] ЕСЛИ БОЛЬШЕ – ОБРАБОТКА ОШИБКИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277525464100065
    emit_word(W_0980, f);
    // --- WORD 0981 @ 075253 ---
// [FROM-LST diski.lst:2360] N_GEN 2292 КОМАНДА 10 011 0053  И     43(М10)
// [FROM-LST diski.lst:2361] N_GEN 2293 КОМАНДА 00 27 75266  ПЕ    САР
// [diski.be:2273] ПРОВЕРИТЬ ДОСТУП К ГРУППЕ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4011005302775266
    emit_word(W_0981, f);
    // === SECTION: ПЕН ===
    // --- WORD 0982 @ 075254 ---
// [FROM-LST diski.lst:2362] N_GEN 2294 КОМАНДА 00 110 3424  ПЕН    СЧ    РЯД
// [FROM-LST diski.lst:2363] N_GEN 2295 КОМАНДА 05 020 0000  СБР   Ч20+1(М5)
// [N2] R: +КИТ/Ч20=072130 +literal 00001 +extra 00000
// [diski.be:2275] ЕСЛИ ЗАПРЕТ – ОТКАЗ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110342425202131
    emit_word(W_0982, f);
    // --- WORD 0983 @ 075255 ---
// [FROM-LST diski.lst:2364] N_GEN 2296 КОМАНДА 00 036 0154  СДА   64+44
// [FROM-LST diski.lst:2365] N_GEN 2297 КОМАНДА 00 015 0155  ИЛИ   Е6
// [diski.be:2277] СБРОСИТЬ ЛИШНИЕ БИТЫ
// [diski.be:2278] ВЫДЕЛИТЬ ПРИЗНАК СЕКТОРНОСТИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036015400150155
    emit_word(W_0983, f);
    // === SECTION: ФЗ5В ===
    // --- WORD 0984 @ 075256 ---
// [FROM-LST diski.lst:2366] N_GEN 2298 КОМАНДА 00 015 0000  ФЗ5В   ИЛИ   ФКУСД
// [FROM-LST diski.lst:2367] N_GEN 2299 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 50000
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [diski.be:2280] ДОБАВИТЬ К КУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015062200000622
    emit_word(W_0984, f);
    // === SECTION: ФЗ6 ===
    // --- WORD 0985 @ 075257 ---
// [FROM-LST diski.lst:2368] N_GEN 2300 КОМАНДА 15 010 0043 ФЗ6 СЧ 35(М15)
// [FROM-LST diski.lst:2369] N_GEN 2301 КОМАНДА 00 013 0162  СЛЦ   Е1
// [diski.be:2282] УВЕЛИЧИТЬ СЧЁТЧИК ОБРАЩЕНИЙ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6410004300130162
    emit_word(W_0985, f);
    // --- WORD 0986 @ 075260 ---
// [FROM-LST diski.lst:2370] N_GEN 2302 КОМАНДА 00 100 3424  ЗП    РЯД
// [FROM-LST diski.lst:2371] N_GEN 2303 КОМАНДА 00 011 0144  И     Е15
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0100342400110144
    emit_word(W_0986, f);
    // --- WORD 0987 @ 075261 ---
// [FROM-LST diski.lst:2372] N_GEN 2304 КОМАНДА 00 27 75265  ПЕ    ФЗ7
// [FROM-LST diski.lst:2373] N_GEN 2305 КОМАНДА 00 110 3424  СЧ    РЯД
// [diski.be:2285] ПРОВЕРИТЬ ПЕРЕПОЛНЕНИЕ (>16384)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277526501103424
    emit_word(W_0987, f);
    // --- WORD 0988 @ 075262 ---
// [FROM-LST diski.lst:2374] N_GEN 2306 КОМАНДА 15 000 0043  ЗП    35(М15)
// [FROM-LST diski.lst:2375] N_GEN 2307 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [diski.be:2288] ОБНОВИТЬ СЧЁТЧИК В ИПЗ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6400004300111163
    emit_word(W_0988, f);
    // --- WORD 0989 @ 075263 ---
// [FROM-LST diski.lst:2376] N_GEN 2308 КОМАНДА 00 27 75265  ПЕ    ФЗ7
// [FROM-LST diski.lst:2377] N_GEN 2309 КОМАНДА 15 010 0107  СЧ    Е44(М15)
// [diski.be:2290] ЕСЛИ НЕ КРАТЕН 8 – ПРОПУСТИТЬ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277526564100107
    emit_word(W_0989, f);
    // --- WORD 0990 @ 075264 ---
// [FROM-LST diski.lst:2378] N_GEN 2310 КОМАНДА 00 013 0000  СЛЦ   П12
// [FROM-LST diski.lst:2379] N_GEN 2311 КОМАНДА 15 000 0107  ЗП    Е44(М15)
// [N2] L: +ДИСП70/П12=000547 +extra 30000
// [diski.be:2291] УВЕЛИЧИТЬ СЧЁТЧИК ПОТЕРЬ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0013054764000107
    emit_word(W_0990, f);
    // === SECTION: ФЗ7 ===
    // --- WORD 0991 @ 075265 ---
// [FROM-LST diski.lst:2380] N_GEN 2312 КОМАНДА 16 044 0010 ФЗ7 УИИ М10(М16)
// [FROM-LST diski.lst:2381] N_GEN 2313 КОМАНДА 00 30  0000  ПБ    ДБИР
// [N2] R: +ХЛАМ/ДБИР=066565 +extra 00000
// [diski.be:2294] СОХРАНИТЬ НАПРАВЛЕНИЕ В М10
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7044001003066565
    emit_word(W_0991, f);
    // === SECTION: САР ===
    // --- WORD 0992 @ 075266 ---
// [FROM-LST diski.lst:2382] N_GEN 2314 КОМАНДА 00 110 3363  САР    СЧ    ИНФСД
// [FROM-LST diski.lst:2383] N_GEN 2315 КОМАНДА 00 036 0130  СДА   64+24
// [diski.be:2295] ПЕРЕХОД К ФОРМИРОВАНИЮ ОЧЕРЕДИ
// [diski.be:2296] ОТКАЗ В ДОСТУПЕ: ФОРМИРУЕМ КОД
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336300360130
    emit_word(W_0992, f);
    // --- WORD 0993 @ 075267 ---
// [FROM-LST diski.lst:2384] N_GEN 2316 КОМАНДА 00 011 0000  И     П17
// [FROM-LST diski.lst:2385] N_GEN 2317 КОМАНДА 00 015 0155  ИЛИ   Е6
// [N2] L: +ДИСП70/П17=000436 +extra 10000
// [diski.be:2298] ВЫДЕЛЯЕМ ПРИЧИНУ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011043600150155
    emit_word(W_0993, f);
    // --- WORD 0994 @ 075270 ---
// [FROM-LST diski.lst:2386] N_GEN 2318 КОМАНДА 00 30 75256  ПБ    ФЗ5В
// [diski.be:2299] ДОБАВЛЯЕМ ПРИЗНАК ОШИБКИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0307525602200000
    emit_word(W_0994, f);
    // === SECTION: ЗОН2 ===
    // --- WORD 0995 @ 075271 ---
// [FROM-LST diski.lst:2388] N_GEN 2319 КОМАНДА 00 110 3363  ЗОН2   СЧ    ИНФСД
// [FROM-LST diski.lst:2389] N_GEN 2320 КОМАНДА 00 30 75232  ПБ    ФИ5
// [diski.be:2301] ДЛЯ 29 МБ: ПРОДОЛЖИТЬ ОБРАБОТКУ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336303075232
    emit_word(W_0995, f);
    // === SECTION: ВЗВБУФ ===
    // --- WORD 0996 @ 075272 ---
// [FROM-LST diski.lst:2390] N_GEN 2321 КОМАНДА 15 044 0005 ВЗВБУФ УИИ М5(М15)
// [FROM-LST diski.lst:2391] N_GEN 2322 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [diski.be:2303] ВОЗВРАТ БУФЕРА ПОЛЬЗОВАТЕЛЮ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6444000550100102
    emit_word(W_0996, f);
    // --- WORD 0997 @ 075273 ---
// [FROM-LST diski.lst:2392] N_GEN 2323 КОМАНДА 00 22 00000  МОДА
// [FROM-LST diski.lst:2393] N_GEN 2324 КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
// [N2] R: +ВИСП/ВШГП=017762 +extra 00000
// [diski.be:2304] МАСКА ЗАДАЧИ
// [diski.be:2305] СБРОС МОДИФИКАЦИИ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000067117762
    emit_word(W_0997, f);
    // --- WORD 0998 @ 075274 ---
// [FROM-LST diski.lst:2394] N_GEN 2325 КОМАНДА 05 044 0015  УИИ   М15(М5)
// [FROM-LST diski.lst:2395] N_GEN 2326 КОМАНДА 10 30 00000  ПБ    (М10)
// [diski.be:2306] УСТАНОВИТЬ ЗАДАЧУ В ШГП
// [diski.be:2307] ВОССТАНОВИТЬ М15
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2444001543000000
    emit_word(W_0998, f);
    // === SECTION: ЗКОЧ ===
    // --- WORD 0999 @ 075275 ---
// [FROM-LST diski.lst:2396] N_GEN 2327 КОМАНДА 00 22 00000  ЗКОЧ   МОДА
// [FROM-LST diski.lst:2397] N_GEN 2328 КОМАНДА 02 31 73701  ПВ    МДНАП(М2)
// [diski.be:2308] ВОЗВРАТ
// [diski.be:2309] СБРОС МОДИФИКАЦИИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0220000013173701
    emit_word(W_0999, f);
    // === SECTION: Ф31И ===
    // --- WORD 1000 @ 075276 ---
// [FROM-LST diski.lst:2398] N_GEN 2329 КОМАНДА 03 010 0000 Ф31И СЧ ШОЧЛ(М3)
// [FROM-LST diski.lst:2399] N_GEN 2330 КОМАНДА 14 015 0102  ИЛИ   Е48-1(М14)
// [N2] L: +КИТ/ШОЧЛ=072156 +extra 00000
// [diski.be:2310] М15
// [diski.be:2311] ПОСТАВИТЬ ЗАКАЗ В ОЧЕРЕДЬ ЛИНИИ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1510215660150102
    emit_word(W_1000, f);
    // --- WORD 1001 @ 075277 ---
// [FROM-LST diski.lst:2400] N_GEN 2331 КОМАНДА 03 000 0000  ЗП    ШОЧЛ(М3)
// [FROM-LST diski.lst:2401] N_GEN 2332 КОМАНДА 16 010 0000  СЧ    ШОЧНМД-3(М16)
// [N2] L: +КИТ/ШОЧЛ=072156 +extra 00000
// [N2] R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1500215671102151
    emit_word(W_1001, f);
    // --- WORD 1002 @ 075300 ---
// [FROM-LST diski.lst:2402] N_GEN 2333 КОМАНДА 14 015 0102  ИЛИ   Е48-1(М14)
// [FROM-LST diski.lst:2403] N_GEN 2334 КОМАНДА 16 000 0000  ЗП    ШОЧНМД-3(М16)
// [N2] R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// [diski.be:2314] ПОСТАВИТЬ В ОЧЕРЕДЬ НАПРАВЛЕНИЯ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6015010271002151
    emit_word(W_1002, f);
    // === SECTION: Ф31С ===
    // --- WORD 1003 @ 075301 ---
// [FROM-LST diski.lst:2404] N_GEN 2335 КОМАНДА 01 010 0000 Ф31С СЧ ШОЧМД(М1)
// [FROM-LST diski.lst:2405] N_GEN 2336 КОМАНДА 14 015 0102  ИЛИ   Е48-1(М14)
// [N2] L: +КИТ/ШОЧМД=072166 +extra 00000
// [diski.be:2317] ПОСТАВИТЬ В ОЧЕРЕДЬ УСТРОЙСТВА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0510216660150102
    emit_word(W_1003, f);
    // --- WORD 1004 @ 075302 ---
// [FROM-LST diski.lst:2406] N_GEN 2337 КОМАНДА 01 000 0000  ЗП    ШОЧМД(М1)
// [FROM-LST diski.lst:2407] N_GEN 2338 КОМАНДА 10 30 00000  ПБ    (М10)
// [N2] L: +КИТ/ШОЧМД=072166 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0500216643000000
    emit_word(W_1004, f);
    // === SECTION: Ф37Г ===
    // --- WORD 1005 @ 075303 ---
// [FROM-LST diski.lst:2408] N_GEN 2339 КОМАНДА 10 24 00002  Ф37Г   УИА   2(М10)
// [FROM-LST diski.lst:2409] N_GEN 2340 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [diski.be:2320] ВОЗВРАТ
// [diski.be:2321] ПРИЗНАК ДЛЯ ДИСПЕТЧЕРА ДИСКОВ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 4240000200000622
    emit_word(W_1005, f);
    // --- WORD 1006 @ 075304 ---
// [FROM-LST diski.lst:2410] N_GEN 2341 КОМАНДА 00 30  0000  ПБ    ДЛЯДС
// [N2] L: +ВЗУ/ДЛЯДС=005274 +extra 00000
// [diski.be:2323] ПЕРЕХОД В ДИСПЕТЧЕР (ДИСП70)
// [diski.be:2325] ФЗ1Е – ПЕРЕХОД К ПОСТАНОВКЕ ЗАКАЗА В ОЧЕРЕДИ.
// [diski.be:2326] ИСПОЛЬЗУЕТСЯ, КОГДА ЗАКАЗ УЖЕ СФОРМИРОВАН,
// [diski.be:2327] НО ЕЩЁ НЕ ПОМЕЩЁН В ОЧЕРЕДИ УСТРОЙСТВ.
// [diski.be:2328] ВХОД: М10 – БАЗА ДЛЯ ВЫЗОВОВ (АДРЕС ВОЗВРАТА),
// [diski.be:2329] М11 – ПРИЗНАК РЗХ (ЕСЛИ ЕСТЬ).
// [diski.be:2330] ВЫХОД: ПЕРЕХОД НА ф31и (ПОСТАНОВКА В ОЧЕРЕДИ).
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0300527402200000
    emit_word(W_1006, f);
    // --- WORD 1007 @ 075305 ---
// [FROM-LST diski.lst:2422] N_GEN 2350 КОМАНДА 10 24 73541 ФЗ1Е УИА СМ1+1(М10)
// [FROM-LST diski.lst:2424] N_GEN 2352 КОМАНДА 00 30 75276  ПБ    Ф31И
// [diski.be:2332] М10 = АДРЕС ЯЧЕЙКИ см1+1 (ДЛЯ
// [diski.be:2333] , ВОЗВРАТА В ОСНОВНОЙ ЦИКЛ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4247354103075276
    emit_word(W_1007, f);
    // --- WORD 1008 @ 075306 ---
// [FROM-LST diski.lst:2440] N_GEN 2368 КОМАНДА 01 24 00001  БМ     УИА   1(М1)
// [FROM-LST diski.lst:2442] N_GEN 2370 КОМАНДА 15 010 0033  СЧ    27(М15)
// [diski.be:2334] ПЕРЕЙТИ К ПРОЦЕДУРЕ ПОСТАНОВКИ
// [diski.be:2335] , ЗАКАЗА В ОЧЕРЕДИ ЛИНИИ, НАПР. И УСТР.
// [diski.be:2337] ** ДАЙ N УСТР-ВА И ДЕЛЬТУ ***
// [diski.be:2339] БМ – ПОДБОР ФИЗИЧЕСКОГО НОМЕРА УСТРОЙСТВА МД
// [diski.be:2340] И ПРОВЕРКА ПРАВ ДОСТУПА (ПАРОЛЯ, ЗАНЯТОСТИ).
// [diski.be:2341] ВХОД: М15 – АДРЕС ИПЗ ЗАДАЧИ,
// [diski.be:2342] ИНФСД – ИНФОРМАЦИОННОЕ СЛОВО ЗАПРОСА,
// [diski.be:2343] М16 – НАПРАВЛЕНИЕ (ФИЗИЧЕСКОЕ),
// [diski.be:2344] М11 – БАЗА ДЛЯ ВЫЗОВА ПОДПРОГРАММ.
// [diski.be:2345] ВЫХОД: В СЛУЧАЕ УСПЕХА – ВОЗВРАТ ПО (М10),
// [diski.be:2346] В СЛУЧАЕ ОШИБКИ – ПЕРЕХОД НА МДВЫБР
// [diski.be:2347] С КОДОМ ОШИБКИ В М6 (33,34,42,49,50).
// [diski.be:2348] ИСПОЛЬЗУЕТ: М1, М2, М4, М6, М7, М12, М17.
// [diski.be:2350] М1 = 1 (ПРИЗНАК: ВОЗМОЖНО,
// [diski.be:2351] , НЕСКОЛЬКО УСТРОЙСТВ НА ЛИНИИ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0640000164100033
    emit_word(W_1008, f);
    // --- WORD 1009 @ 075307 ---
// [FROM-LST diski.lst:2443] N_GEN 2371 КОМАНДА 00 011 0127  И     Е28
// [FROM-LST diski.lst:2444] N_GEN 2372 КОМАНДА 00 27 75322  ПЕ    ЗПМД
// [diski.be:2352] ПРОВЕРИТЬ 27-Е СЛОВО ИПЗ (ДОСТУП)
// [diski.be:2353] БИТ 28: РАЗРЕШЕНИЕ НА МД?
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011012702775322
    emit_word(W_1009, f);
    // --- WORD 1010 @ 075310 ---
// [FROM-LST diski.lst:2445] N_GEN 2373 КОМАНДА 00 110 3363  СЧ    ИНФСД
// [FROM-LST diski.lst:2446] N_GEN 2374 КОМАНДА 00 011 0113  И     Е40
// [diski.be:2354] ЕСЛИ НЕТ – ОБРАБОТКА ОТКАЗА
// [diski.be:2355] ПРОВЕРИТЬ БИТ 40 (ПРИЗНАК АРХИВА?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336300110113
    emit_word(W_1010, f);
    // --- WORD 1011 @ 075311 ---
// [FROM-LST diski.lst:2447] N_GEN 2375 КОМАНДА 00 27 75317  ПЕ    НУ1
// [FROM-LST diski.lst:2448] N_GEN 2376 КОМАНДА 06 24 00000  УИА   (М6)
// [diski.be:2357] ЕСЛИ УСТАНОВЛЕН – ОСОБАЯ ОБРАБОТКА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277531732400000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 075312 ---
// [FROM-LST diski.lst:2449] N_GEN 2377 КОМАНДА 00 110 3363  СЧ    ИНФСД
// [FROM-LST diski.lst:2450] N_GEN 2378 КОМАНДА 00 011 0146  И     Е13
// [diski.be:2358] М6 = 0 (ОБЫЧНЫЙ ЗАПРОС)
// [diski.be:2359] ПРОВЕРИТЬ БИТ 13 (ПРИЗНАК МД?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336300110146
    emit_word(W_1012, f);
    // --- WORD 1013 @ 075313 ---
// [FROM-LST diski.lst:2451] N_GEN 2379 КОМАНДА 00 27 75314  ПЕ    НУ2
// [FROM-LST diski.lst:2452] N_GEN 2380 КОМАНДА 06 24 00001  УИА   1(М6)
// [diski.be:2361] ПРОПУСТИТЬ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0277531432400001
    emit_word(W_1013, f);
    // === SECTION: НУ2 ===
    // --- WORD 1014 @ 075314 ---
// [FROM-LST diski.lst:2453] N_GEN 2381 КОМАНДА 15 22 00000  НУ2    МОДА  (М15)
// [FROM-LST diski.lst:2454] N_GEN 2382 КОМАНДА 02 010 0035  СЧ    29(М2)
// [diski.be:2362] М6 = 1 (ЗАПРОС К МД)
// [diski.be:2363] ЗАГРУЗИТЬ 29-Е СЛОВО ИПЗ (ТАБЛИЦА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6620000010100035
    emit_word(W_1014, f);
    // --- WORD 1015 @ 075315 ---
// [FROM-LST diski.lst:2455] N_GEN 2383 КОМАНДА 06 011 0153  И     Е8(М6)
// [FROM-LST diski.lst:2456] N_GEN 2384 КОМАНДА 06 24 00062  УИА   50(М6)
// [diski.be:2364] М2 – ИНДЕКС)
// [diski.be:2365] ПРОВЕРИТЬ БИТ 8 ДЛЯ ДАННОГО ТИПА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3011015332400062
    emit_word(W_1015, f);
    // --- WORD 1016 @ 075316 ---
// [FROM-LST diski.lst:2457] N_GEN 2385 КОМАНДА 00 26 75344  ПО    МДВЫБР
// [FROM-LST diski.lst:2458] N_GEN 2386 КОМАНДА 01 24 00000  УИА   (М1)
// [diski.be:2366] ЕСЛИ БИТ НЕ УСТАНОВЛЕН – ОШИБКА 50
// [diski.be:2367] (НЕТ ПАРОЛЯ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267534406400000
    emit_word(W_1016, f);
    // === SECTION: НУ1 ===
    // --- WORD 1017 @ 075317 ---
// [FROM-LST diski.lst:2459] N_GEN 2387 КОМАНДА 15 010 0051 НУ1 СЧ 41(М15)
// [FROM-LST diski.lst:2460] N_GEN 2388 КОМАНДА 00 011 0103  И     Е48
// [diski.be:2368] ИНАЧЕ СБРОСИТЬ М1 (ПРИЗНАК: ОК)
// [diski.be:2369] ПРОВЕРИТЬ 41-Е СЛОВО ИПЗ (ФЛАГИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6410005100110103
    emit_word(W_1017, f);
    // --- WORD 1018 @ 075320 ---
// [FROM-LST diski.lst:2461] N_GEN 2389 КОМАНДА 00 26 75342  ПО    ОК
// [FROM-LST diski.lst:2462] N_GEN 2390 КОМАНДА 16 010 0000  СЧ    ТЗНМД(М16)
// [N2] R: +ДИСП70/ТЗНМД=000663 +extra 00000
// [diski.be:2370] ЗАНЯТОСТИ). БИТ 48: ОБЩАЯ МЛ?
// [diski.be:2371] ЕСЛИ НЕТ – К ОК
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0267534270100663
    emit_word(W_1018, f);
    // --- WORD 1019 @ 075321 ---
// [FROM-LST diski.lst:2463] N_GEN 2391 КОМАНДА 00 011 0104  И     Е47
// [diski.be:2372] ПРОВЕРИТЬ ТАБЛИЦУ ЗАНЯТОСТИ
// [diski.be:2373] БИТ 47: ЗАНЯТА ЛИ МЛ/МД?
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011010402200000
    emit_word(W_1019, f);
    // === SECTION: ЗПМД ===
    // --- WORD 1020 @ 075322 ---
// [FROM-LST diski.lst:2465] N_GEN 2392 КОМАНДА 00 26 75343  ЗПМД   ПО    ОК1
// [FROM-LST diski.lst:2466] N_GEN 2393 КОМАНДА 00 042 0016  СЧИ   М16
// [diski.be:2374] ЕСЛИ СВОБОДНА – К ОК1
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267534300420016
    emit_word(W_1020, f);
    // --- WORD 1021 @ 075323 ---
// [FROM-LST diski.lst:2467] N_GEN 2394 КОМАНДА 00 011 0155  И     Е6
// [FROM-LST diski.lst:2468] N_GEN 2395 КОМАНДА 00 036 0105  СДА   64+5
// [diski.be:2375] ИНАЧЕ ОПРЕДЕЛИТЬ ФИЗ. НОМЕР НАПР.
// [diski.be:2376] И ЛИНИИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015500360105
    emit_word(W_1021, f);
    // --- WORD 1022 @ 075324 ---
// [FROM-LST diski.lst:2469] N_GEN 2396 КОМАНДА 00 040 0002  УИ    М2
// [FROM-LST diski.lst:2470] N_GEN 2397 КОМАНДА 00 042 0016  СЧИ   М16
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000200420016
    emit_word(W_1022, f);
    // --- WORD 1023 @ 075325 ---
// [FROM-LST diski.lst:2471] N_GEN 2398 КОМАНДА 00 011 0000  И     П37
// [FROM-LST diski.lst:2472] N_GEN 2399 КОМАНДА 00 040 0004  УИ    М4
// [N2] L: +ДИСП70/П37=000515 +extra 10000
// [diski.be:2379] И НОМЕР УСТРОЙСТВА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011051500400004
    emit_word(W_1023, f);
    // --- WORD 1024 @ 075326 ---
// [FROM-LST diski.lst:2473] N_GEN 2400 КОМАНДА 02 010 0000  СЧ    МД29М(М2)
// [FROM-LST diski.lst:2474] N_GEN 2401 КОМАНДА 04 011 0123  И     Е32(М4)
// [N2] L: +ДИСП70/МД29М=003060 +extra 00000
// [diski.be:2382] 29 МБ ЛИ ЭТО
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1010306020110123
    emit_word(W_1024, f);
    // --- WORD 1025 @ 075327 ---
// [FROM-LST diski.lst:2475] N_GEN 2402 КОМАНДА 11 24 00000  УИА   (М11)
// [FROM-LST diski.lst:2476] N_GEN 2403 КОМАНДА 07 24 77756  УИА   -18(М7)
// [diski.be:2384] М11 = 0 (ОБЫЧНЫЙ ДИСК)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4640000036477756
    emit_word(W_1025, f);
    // --- WORD 1026 @ 075330 ---
// [FROM-LST diski.lst:2477] N_GEN 2404 КОМАНДА 00 26 75332  ПО    НЕ100М
// [FROM-LST diski.lst:2478] N_GEN 2405 КОМАНДА 07 24 77751  УИА   -23(М7)
// [diski.be:2385] М7 = -18 (КОРРЕКЦИЯ ДЛЯ 100 МБ?)
// [diski.be:2386] ЕСЛИ НЕ 29 МБ – ОБЫЧНАЯ ОБРАБОТКА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0267533236477751
    emit_word(W_1026, f);
    // --- WORD 1027 @ 075331 ---
// [FROM-LST diski.lst:2479] N_GEN 2406 КОМАНДА 11 24 00001  УИА   1(М11)
// [diski.be:2387] ДЛЯ 29 МБ: М7 = -23 (СДВИГ)
// [diski.be:2388] М11 = 1 (ФЛАГ 29 МБ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4640000102200000
    emit_word(W_1027, f);
    // === SECTION: НЕ100М ===
    // --- WORD 1028 @ 075332 ---
// [FROM-LST diski.lst:2481] N_GEN 2407 КОМАНДА 15 010 0051 НЕ100М СЧ 41(М15)
// [FROM-LST diski.lst:2482] N_GEN 2408 КОМАНДА 00 011 0103  И     Е48
// [diski.be:2389] ЕЩЁ РАЗ ПРОВЕРИТЬ ФЛАГ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6410005100110103
    emit_word(W_1028, f);
    // --- WORD 1029 @ 075333 ---
// [FROM-LST diski.lst:2483] N_GEN 2409 КОМАНДА 00 012 0103  НТЖ   Е48
// [FROM-LST diski.lst:2486] N_GEN 2410 КОМАНДА 00 26 75336  ПО    ЗАПСДВ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0012010302675336
    emit_word(W_1029, f);
    // --- WORD 1030 @ 075334 ---
// [FROM-LST diski.lst:2487] N_GEN 2411 КОМАНДА 00 110 3426  СЧ    РЯД2
// [FROM-LST diski.lst:2488] N_GEN 2412 КОМАНДА 00 036 0106  СДА   64+6
// [diski.be:2392] ЕСЛИ НЕ ЗАНЯТО – ЗАПИСАТЬ СДВИГ
// [diski.be:2393] ИНАЧЕ ВЫЧИСЛИТЬ ФИЗ. ЗОНУ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110342600360106
    emit_word(W_1030, f);
    // --- WORD 1031 @ 075335 ---
// [FROM-LST diski.lst:2489] N_GEN 2413 КОМАНДА 07 036 0072  СДА   64-6(М7)
// [FROM-LST diski.lst:2490] N_GEN 2414 КОМАНДА 11 011 0000  И     Е34П25(М11)
// [N2] R: +ДИСП70/Е34П25=000517 +extra 10000
// [diski.be:2395] СКОРРЕКТИРОВАТЬ НА ДЕЛЬТУ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 3436007244110517
    emit_word(W_1031, f);
    // === SECTION: ЗАПСДВ ===
    // --- WORD 1032 @ 075336 ---
// [FROM-LST diski.lst:2491] N_GEN 2415 КОМАНДА 00 000 0000  ЗАПСДВ ЗП    ФКУСД
// [FROM-LST diski.lst:2492] N_GEN 2416 КОМАНДА 10 30 00000  ПБ    (М10)
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [diski.be:2396] ПРИМЕНИТЬ МАСКУ
// [diski.be:2397] СОХРАНИТЬ РЕЗУЛЬТАТ В ФКУСД
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000062243000000
    emit_word(W_1032, f);
    // === SECTION: ВЫБРАВ ===
    // --- WORD 1033 @ 075337 ---
// [FROM-LST diski.lst:2493] N_GEN 2417 КОМАНДА 06 24 00052  ВЫБРАВ УИА   42(М6)
// [FROM-LST diski.lst:2494] N_GEN 2418 КОМАНДА 00 30 75344  ПБ    МДВЫБР
// [diski.be:2398] ВОЗВРАТ
// [diski.be:2399] КОД ОШИБКИ 42: ЗАДАЧА НЕ ВЫПОЛНИЛА
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3240005203075344
    emit_word(W_1033, f);
    // === SECTION: ЗВНЕПР ===
    // --- WORD 1034 @ 075340 ---
// [FROM-LST diski.lst:2495] N_GEN 2419 КОМАНДА 06 24 00042  ЗВНЕПР УИА   34(М6)
// [FROM-LST diski.lst:2496] N_GEN 2420 КОМАНДА 00 30 75344  ПБ    МДВЫБР
// [diski.be:2400] ПРЕДЫДУЩИЙ ЗАКАЗ
// [diski.be:2401] КОД ОШИБКИ 34: НОМЕР ЗОНЫ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3240004203075344
    emit_word(W_1034, f);
    // === SECTION: НЕТМЛ ===
    // --- WORD 1035 @ 075341 ---
// [FROM-LST diski.lst:2497] N_GEN 2421 КОМАНДА 06 24 00041  НЕТМЛ  УИА   33(М6)
// [FROM-LST diski.lst:2498] N_GEN 2422 КОМАНДА 00 30 75344  ПБ    МДВЫБР
// [diski.be:2402] ВЫШЕ ДОПУСТИМОГО
// [diski.be:2403] КОД ОШИБКИ 33: НЕТ МЛ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3240004103075344
    emit_word(W_1035, f);
    // === SECTION: ОК ===
    // --- WORD 1036 @ 075342 ---
// [FROM-LST diski.lst:2499] N_GEN 2423 КОМАНДА 00 110 3424  ОК     СЧ    РЯД
// [FROM-LST diski.lst:2500] N_GEN 2424 КОМАНДА 01 011 0161  И     Е2(М1)
// [diski.be:2405] ПРОВЕРИТЬ ДОП. УСЛОВИЯ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110342404110161
    emit_word(W_1036, f);
    // === SECTION: ОК1 ===
    // --- WORD 1037 @ 075343 ---
// [FROM-LST diski.lst:2501] N_GEN 2425 КОМАНДА 06 24 00061  ОК1    УИА   49(М6)
// [FROM-LST diski.lst:2502] N_GEN 2426 КОМАНДА 00 27 75322  ПЕ    ЗПМД
// [diski.be:2406] ЕСЛИ М1=1)
// [diski.be:2407] КОД ОШИБКИ 49: НЕТ ПАРОЛЯ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3240006102775322
    emit_word(W_1037, f);
    // === SECTION: МДВЫБР ===
    // --- WORD 1038 @ 075344 ---
// [FROM-LST diski.lst:2503] N_GEN 2427 КОМАНДА 12 044 0017 МДВЫБР УИИ М17(М12)
// [FROM-LST diski.lst:2504] N_GEN 2428 КОМАНДА 17 25  0000  СЛИА  ПЗ(М17)
// [N2] R: +ДИСП70/ПЗ=000100 +extra 00000
// [diski.be:2408] ЕСЛИ НЕ 0 – ОШИБКА
// [diski.be:2409] СОХРАНИТЬ НОМЕР ЗАДАЧИ (М12) В М17
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 5044001776500100
    emit_word(W_1038, f);
    // --- WORD 1039 @ 075345 ---
// [FROM-LST diski.lst:2505] N_GEN 2429 КОМАНДА 06 044 0016  УИИ   М16(М6)
// [FROM-LST diski.lst:2506] N_GEN 2430 КОМАНДА 01 24 73571  УИА   Д3(М1)
// [diski.be:2410] ВЫЧИСЛИТЬ СМЕЩЕНИЕ ДЛЯ ИПЗ
// [diski.be:2411] КОД ОШИБКИ В М16
// [PROVENANCE] lst-code LST-PROVED  OBJECT 3044001606473571
    emit_word(W_1039, f);
    // --- WORD 1040 @ 075346 ---
// [FROM-LST diski.lst:2508] N_GEN 2432 КОМАНДА 00 110 3363  СЧ    ИНФСД
// [FROM-LST diski.lst:2509] N_GEN 2433 КОМАНДА 15 000 0000  ЗП    (М15)
// [diski.be:2412] М1 = АДРЕС ЯЧЕЙКИ Д3 (ДЛЯ ВЫЗОВА
// [diski.be:2413] , ПРОЦЕДУРЫ ОБРАБОТКИ ОШИБОК)
// [diski.be:2414] ЗАГРУЗИТЬ ИНФ. СЛОВО
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110336364000000
    emit_word(W_1040, f);
    // --- WORD 1041 @ 075347 ---
// [FROM-LST diski.lst:2510] N_GEN 2434 КОМАНДА 00 30  0000  ПБ    ВЫ
// [N2] L: +ВЗУ/ВЫ=005675 +extra 00000
// [diski.be:2415] СОХРАНИТЬ В 0-Е СЛОВО ИПЗ (СМ)
// [diski.be:2416] ПЕРЕХОД К ПРОЦЕДУРЕ "ВЫ" В ВЗУ
// [diski.be:2417] , (ОБРАБОТКА ОСТАНОВА ЗАДАЧИ)
// [diski.be:2420] ЗАПРОС – ВЫДАЧА ЗАПРОСА К НАПРАВЛЕНИЮ МД
// [diski.be:2421] (ОТКРЫТИЕ НОВОЙ ЛИНЕЙКИ ИЛИ ПЕРЕКЛЮЧЕНИЕ
// [diski.be:2422] СУЩЕСТВУЮЩЕЙ).
// [diski.be:2423] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [diski.be:2424] М11 – АДРЕС ВОЗВРАТА,
// [diski.be:2425] ОЖОСВ-3(М16) – ЗАПРОС К НАПРАВЛЕНИЮ.
// [diski.be:2426] ВЫХОД: ЛИНЕЙКА ОТКРЫТА, ПРЕРЫВАНИЯ НАСТРОЕНЫ,
// [diski.be:2427] ЗАПУЩЕН ТЕСТ КОНВОЙ (ПРИ К-71).
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0300567502200000
    emit_word(W_1041, f);
    // === SECTION: ЗАПРОС ===
    // --- WORD 1042 @ 075350 ---
// [FROM-LST diski.lst:2524] N_GEN 2447 КОМАНДА 00 24 02003  ЗАПРОС УИА   ’2003’
// [FROM-LST diski.lst:2525] N_GEN 2448 КОМАНДА 16 110 3370  СЧ    ЗАНКМД-3(М16)
// [diski.be:2429] БЛОКИРОВКА ПРЕРЫВАНИЙ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200371103370
    emit_word(W_1042, f);
    // --- WORD 1043 @ 075351 ---
// [FROM-LST diski.lst:2526] N_GEN 2449 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST diski.lst:2527] N_GEN 2450 КОМАНДА 00 26 75364  ПО    ОТКЛИ1
// [diski.be:2430] ЗАГРУЗИТЬ ЗАНЯТОСТЬ КАНАЛОВ МД
// [diski.be:2431] ПРОВЕРИТЬ БИТ 48 (КАНАЛ ОТКРЫТ?)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011010302675364
    emit_word(W_1043, f);
    // === SECTION: ОТКЛИН ===
    // --- WORD 1044 @ 075352 ---
// [FROM-LST diski.lst:2528] N_GEN 2451 КОМАНДА 00 010 0000  ОТКЛИН СЧ    ВРЕМЯ
// [FROM-LST diski.lst:2529] N_GEN 2452 КОМАНДА 16 000 0000  ЗП    СИСТ+1(М16)
// [N2] L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [N2] R: +КИТ/СИСТ=072266 +literal 00001 +extra 00000
// [diski.be:2432] ЕСЛИ НЕ ОТКРЫТ – К ОТКРЫТИЮ
// [diski.be:2433] ЗАПОМНИТЬ ВРЕМЯ ОТКЛЮЧЕНИЯ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010134571002267
    emit_word(W_1044, f);
    // --- WORD 1045 @ 075353 ---
// [FROM-LST diski.lst:2530] N_GEN 2453 КОМАНДА 00 110 3512  СЧ    ОСВЛИН
// [FROM-LST diski.lst:2531] N_GEN 2454 КОМАНДА 16 033 0020  УВВ   ’20’(М16)
// [diski.be:2434] В СИСТЕМНОЙ ЯЧЕЙКЕ
// [diski.be:2435] ЗАГРУЗИТЬ КОД "ОСВОБОЖДЕНИЕ ЛИНИИ"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0110351270330020
    emit_word(W_1045, f);
    // --- WORD 1046 @ 075354 ---
// [FROM-LST diski.lst:2532] N_GEN 2455 КОМАНДА 00 040 0000  УИ
// [FROM-LST diski.lst:2533] N_GEN 2456 КОМАНДА 10 31  0000  ПВ    ГАШГРП(М10)
// [N2] R: +ХЛАМ/ГАШГРП=066717 +extra 00000
// [diski.be:2436] ВЫДАТЬ КОМАНДУ В КМД
// [diski.be:2437] СБРОС МОДИФИКАТОРА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0040000043166717
    emit_word(W_1046, f);
    // === SECTION: .ДА12А ===
    // --- WORD 1047 @ 075355 ---
// [FROM-LST diski.lst:2538] N_GEN 2461 КОМАНДА 00 110 5356  СЧ    АДТПРО
// [FROM-LST diski.lst:2539] N_GEN 2462 КОМАНДА 00 30  0000  ПБ    ДТПРО
// [N2] R: +МОТТ/ДТПРО=077466 +extra 00000
// [diski.be:2438] ГАШЕНИЕ ГРП (ЗАКРЫТЬ ПРЕРЫВАНИЯ)
// [diski.be:2440] ЗАПУСК ТЕСТА ПРОВЕРКИ УДАЛЁННОГО НМД (ДЛЯ К-71)
// [diski.be:2441] ЕСЛИ К-71 ВКЛЮЧЁН
// [diski.be:2444] ЗАГРУЗИТЬ АДРЕС ТЕСТА
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0110535603077466
    emit_word(W_1047, f);
    // === SECTION: АДТПРО ===
    // --- WORD 1048 @ 075356 ---
// [diski.be:2445] ПЕРЕЙТИ К ТЕСТУ (МОТТ->КОНФУС)
// [diski.be:2446] АДРЕС ВОЗВРАТА
// [PROVENANCE] lst-data LST-PROVED  OBJECT 0000000000075357
    emit_word(W_1048, f);
    // === SECTION: .НЕ12А ===
    // --- WORD 1049 @ 075357 ---
// [FROM-LST diski.lst:2542] N_GEN 2465 КОМАНДА 16 010 0000  СЧ    ОЖОСВ-3(М16)
// [FROM-LST diski.lst:2543] N_GEN 2466 КОМАНДА 00 036 0147  СДА   64+39
// [N2] L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [diski.be:2448] ЗАГРУЗИТЬ ОЖИДАЕМЫЙ ЗАПРОС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7110214700360147
    emit_word(W_1049, f);
    // --- WORD 1050 @ 075360 ---
// [FROM-LST diski.lst:2544] N_GEN 2467 КОМАНДА 00 011 0000  И     П3
// [FROM-LST diski.lst:2545] N_GEN 2468 КОМАНДА 00 015 0146  ИЛИ   Е13
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [diski.be:2449] ВЫДЕЛИТЬ НОМЕР ЛИНИИ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011051300150146
    emit_word(W_1050, f);
    // --- WORD 1051 @ 075361 ---
// [FROM-LST diski.lst:2546] N_GEN 2469 КОМАНДА 00 015 0151  ИЛИ   Е10
// [FROM-LST diski.lst:2547] N_GEN 2470 КОМАНДА 00 015 0152  ИЛИ   Е9
// [diski.be:2451] ДОБАВИТЬ ПРИЗНАК "ОТКРЫТИЕ"
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0015015100150152
    emit_word(W_1051, f);
    // --- WORD 1052 @ 075362 ---
// [FROM-LST diski.lst:2548] N_GEN 2471 КОМАНДА 16 033 0020  УВВ   ’20’(М16)
// [FROM-LST diski.lst:2551] N_GEN 2472 КОМАНДА 00 040 0000  УИ
// [diski.be:2454] ВЫДАТЬ КОМАНДУ УСТАНОВКИ ЛИНЕЙКИ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7033002000400000
    emit_word(W_1052, f);
    // --- WORD 1053 @ 075363 ---
// [FROM-LST diski.lst:2552] N_GEN 2473 КОМАНДА 11 30 00000  ПБ    (М11)
// [diski.be:2456] ВОЗВРАТ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 4700000002200000
    emit_word(W_1053, f);
    // === SECTION: ОТКЛИ1 ===
    // --- WORD 1054 @ 075364 ---
// [FROM-LST diski.lst:2554] N_GEN 2474 КОМАНДА 16 110 3532 ОТКЛИ1 СЧ
// П167+1(М16)
// [FROM-LST diski.lst:2555] N_GEN 2475 КОМАНДА 00 26 75352  ПО    ОТКЛИН
// [diski.be:2457] ПРОВЕРИТЬ ПРЕДЫДУЩИЙ ЗАПРОС
// [PROVENANCE] lst-code LST-PROVED  OBJECT 7110353202675352
    emit_word(W_1054, f);
    // --- WORD 1055 @ 075365 ---
// [FROM-LST diski.lst:2556] N_GEN 2476 КОМАНДА 16 012 0000  НТЖ   ОЖОСВ-3(М16)
// [FROM-LST diski.lst:2557] N_GEN 2477 КОМАНДА 00 036 0076  СДА   64-2
// [N2] L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 20000
// [diski.be:2458] ЕСЛИ НЕ БЫЛО – ОТКРЫТЬ
// [diski.be:2459] СРАВНИТЬ С ТЕКУЩИМ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7112214700360076
    emit_word(W_1055, f);
    // --- WORD 1056 @ 075366 ---
// [FROM-LST diski.lst:2558] N_GEN 2478 КОМАНДА 00 011 0000  И     Е44П42
// [FROM-LST diski.lst:2559] N_GEN 2479 КОМАНДА 00 27 75352  ПЕ    ОТКЛИН
// [N2] L: +ДИСП70/Е44П42=000470 +extra 10000
// [diski.be:2461] ЕСЛИ НЕ СОВПАДАЕТ НОМЕР ЛИНИИ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011047002775352
    emit_word(W_1056, f);
    // === SECTION: Д1А ===
    // --- WORD 1057 @ 075367 ---
// [FROM-LST diski.lst:2560] N_GEN 2480 КОМАНДА 16 000 0000 Д1А ЗП ОЖОСВ-3(М16)
// [FROM-LST diski.lst:2561] N_GEN 2481 КОМАНДА 00 30 73562  ПБ    Д1
// [N2] L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 00000
// [diski.be:2462] ТРЕБУЕТСЯ ПЕРЕКЛЮЧЕНИЕ
// [diski.be:2463] ИНАЧЕ СБРОСИТЬ ЗАПРОС (УЖЕ ОТКРЫТА)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 7100214703073562
    emit_word(W_1057, f);
    fclose(f);
    return 0;
}
