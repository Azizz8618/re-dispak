// avmd_readable.c - editable C source for АВМД (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/avmd.lst
// SHA256 LST : b38e42e5b8057aef0f8ee394e123686f2bb0d9512febebfebebacec6d6a16d67
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/avmd.be
// SHA256 BE  : 1f46564142fc622e8e53ea762d3e7f700950bc2cb0a767b9cbb9658e4da98e5f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/avmd.be.tab
// SHA256 TAB : ffeaef525b82f8222f120a914804dbca7bb2c090fdad16074bb7d534a853718b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/avmd.from_nano.bin
// SHA256 REF : bf6bf0f0b1b1ab35830761a997f886476d6d345e9d0cfc08fdff415ed1f5b7d4
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/avmd.etalon.bin
// SHA256 ETALON:
// bf6bf0f0b1b1ab35830761a997f886476d6d345e9d0cfc08fdff415ed1f5b7d4
// ЗОНА зонгп 430605 (0605, cache G0605-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real avmd.be lines are tagged
// COMMENT-SOURCE avmd.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=002000 (1024 words, 6144 bytes), base 020000(8), src 'avmd'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: avmd.lst / avmd.be; owner/address from avmd.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/avmd.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E10P3 = "Е10П3"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P13 = "П13"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E12E11 = "Е12Е11"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_RMD = "РМД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_RMD1 = "РМД1"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P23 = "П23"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E47P43 = "Е47П43"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E44E43 = "Е44Е43"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHKZAKS = "ШКЗАКС"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_ESCH = "ЕСЧ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_KNAPR = "КНАПР"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHKZZP = "ШКЗЗП"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_MSHG = "МШГ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_STMD = "СТМД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SBMGMD = "СБМГМД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_NMBTR = "НМБТР"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_TABLO = "ТАБЛО"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHZRAZM = "ШЗРАЗМ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHZZ = "ШЗЗ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_E17P1 = "Е17П1"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_OCHLISD = "ОЧЛИСД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHKOSH = "ШКОШ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; avmd.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; avmd.be ВНЕШ
static const char *SYM_POK = "ПОК"; // owner ВЗУ; avmd.be ВНЕШ
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; avmd.be ВНЕШ
static const char *SYM_DSL = "ДСЛ"; // owner ВЗУ; avmd.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; avmd.be ВНЕШ
static const char *SYM_ZN = "ЗН"; // owner ДМЛМБ; avmd.be ВНЕШ
static const char *SYM_PRLSCHA = "ПРЛСЧА"; // owner ДМЛМБ; avmd.be ВНЕШ
static const char *SYM_PRU12 = "ПРУ12"; // owner ХЛАМ; avmd.be ВНЕШ
static const char *SYM_ZSS = "ЗСС"; // owner ХЛАМ; avmd.be ВНЕШ
static const char *SYM_CHR2 = "ЧР2"; // owner ХЛАМ; avmd.be ВНЕШ
static const char *SYM_OSS = "ОСС"; // owner ХЛАМ; avmd.be ВНЕШ
static const char *SYM_ANKOBM = "АНКОБМ"; // owner ХЛАМ; avmd.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КИТ; avmd.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; avmd.be ВНЕШ
static const char *SYM_SHOCHNMD = "ШОЧНМД"; // owner КИТ; avmd.be ВНЕШ
static const char *SYM_SHOCHL = "ШОЧЛ"; // owner КИТ; avmd.be ВНЕШ
static const char *SYM_SHOCHMD = "ШОЧМД"; // owner КИТ; avmd.be ВНЕШ
static const char *SYM_SIST = "СИСТ"; // owner КИТ; avmd.be ВНЕШ
static const char *SYM_PRR = "ПРР"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_RS = "РС"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_ZNEVYP = "ЗНЕВЫП"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_ZAV = "ЗАВ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_ZANKMD = "ЗАНКМД"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_SOD = "СОД"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_TIPOSH = "ТИПОШ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_TIPKOM = "ТИПКОМ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_ZANMD = "ЗАНМД"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_MDNEIS = "МДНЕИС"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_ZUS = "ЗУС"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_OSU = "ОСУ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_RYAD = "РЯД"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_RYAD1 = "РЯД1"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_RYAD2 = "РЯД2"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_NOMLD = "НОМЛД"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_KVTZ = "КВТЗ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_KVTZ1 = "КВТЗ1"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_E11E9 = "Е11Е9"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_KONZON = "КОНЗОН"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_NOMRMD = "НОМРМД"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_BUDAV = "БУДАВ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_P3700 = "П3700"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_NM = "НМ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_RAZL = "РАЗЛ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_RU = "РУ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_KOPZ = "КОПЗ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_VYK = "ВЫК"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_NEGTB = "НЕГТБ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_PAV = "ПАВ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_O40 = "О40"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_NKOB = "NКОБ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_D3 = "Д3"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_D3A1 = "Д3А1"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_D5G = "Д5Г"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_D5A = "Д5А"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_D7V = "Д7В"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_MDNAP = "МДНАП"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_DV = "ДВ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_DKK = "ДКК"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_NAV = "НАВ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_KS5 = "КС5"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_DISVKH1 = "ДИСВХ1"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_VYBRZK = "ВЫБРЗК"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_SCHRS = "СЧРС"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_SB0 = "СБ0"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_VZVBUF = "ВЗВБУФ"; // owner ДИСКИ; avmd.be ВНЕШ
static const char *SYM_OPRDK7 = "ОПРДК7"; // owner МОТТ; avmd.be ВНЕШ
static const char *SYM_DKO = "ДКО"; // owner МОТТ; avmd.be ВНЕШ
static const char *SYM_ZAN = "ЗАН"; // owner МОТТ; avmd.be ВНЕШ
static const char *SYM_DTPRO = "ДТПРО"; // owner МОТТ; avmd.be ВНЕШ
static const char *SYM_DTAV = "ДТАВ"; // owner МОТТ; avmd.be ВНЕШ
static const char *TEXT_00 = "4 7 ≡ \" А 3";
// N_GEN 0096 avmd.lst:41 OBJECT 0100352527020003 [TESTED]
static const char *TEXT_01 = "2 А 3 ␤ 1 ′^";
// N_GEN 0112 avmd.lst:57 OBJECT 0042000337000737 [PROVED]
static const char *TEXT_02 = "_ 4^ 2 ␤ 1 Л^";
// N_GEN 0114 avmd.lst:59 OBJECT 0010200237000653 [TESTED]
static const char *TEXT_03 = "‘^ _ С ␤ _ 7";
// N_GEN 0116 avmd.lst:61 OBJECT 4640006137000007 [PROVED]
static const char *TEXT_04 = "Т F 8 9 _ _";
// N_GEN 0137 avmd.lst:84 OBJECT 1444001002200000 [PROVED]
static const char *TEXT_05 = "Щ 1^ ¬ Ы^ _ _";
// N_GEN 0175 avmd.lst:123 OBJECT 1630052356400000 [TESTED]
static const char *TEXT_06 = "U _ 7 Р^ ⏨^ ¬";
// N_GEN 0179 avmd.lst:127 OBJECT 2220000754110123 [PROVED]
static const char *TEXT_07 = "I F 8 Щ 1^ ¬";
// N_GEN 0185 avmd.lst:133 OBJECT 2044001016300523 [TESTED]
static const char *TEXT_08 = "+^ 0^ 7 2 А 8";
// N_GEN 0187 avmd.lst:135 OBJECT 4250000700420010 [PROVED]
static const char *TEXT_09 = "⩾ А^ ] + _ 3";
// N_GEN 0200 avmd.lst:151 OBJECT 2372003002400003 [PROVED]
static const char *TEXT_10 = "_ ↑^ W 2 _ 8";
// N_GEN 0215 avmd.lst:167 OBJECT 0011051300400010 [TESTED]
static const char *TEXT_11 = "2 _ 8 2 А .";
// N_GEN 0225 avmd.lst:177 OBJECT 0040001000420016 [PROVED]
static const char *TEXT_12 = "2 _ 1 ( F +";
// N_GEN 0229 avmd.lst:181 OBJECT 0040000104440012 [PROVED]
static const char *TEXT_13 = "2^ ∨ 1 + 4 3";
// N_GEN 0231 avmd.lst:183 OBJECT 4045000102402003 [PROVED]
static const char *TEXT_14 = "( F - _ 4^ Э";
// N_GEN 0253 avmd.lst:205 OBJECT 0444001300102074 [TESTED]
static const char *TEXT_15 = "1 Р _ 2 _ 4";
// N_GEN 0255 avmd.lst:207 OBJECT 0023000000400004 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: avmd.lst КОМАНДА/N ГЕН; avmd.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1024 // ДЛИНА ПРОГ=002000
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; avmd.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; avmd.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; avmd.be ВНЕШ
static const int A_000176_E10P3 = 126;
// 0000176(8) Е10П3 owner ДИСП70; avmd.be ВНЕШ
static const int A_000217_P13 = 143;
// 0000217(8) П13 owner ДИСП70; avmd.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; avmd.be ВНЕШ
static const int A_000224_E12E11 = 148;
// 0000224(8) Е12Е11 owner ДИСП70; avmd.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; avmd.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; avmd.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; avmd.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; avmd.be ВНЕШ
static const int A_000332_RMD = 218;
// 0000332(8) РМД owner ДИСП70; avmd.be ВНЕШ
static const int A_000335_RMD1 = 221;
// 0000335(8) РМД1 owner ДИСП70; avmd.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; avmd.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; avmd.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; avmd.be ВНЕШ
static const int A_000450_P23 = 296;
// 0000450(8) П23 owner ДИСП70; avmd.be ВНЕШ
static const int A_000463_E47P43 = 307;
// 0000463(8) Е47П43 owner ДИСП70; avmd.be ВНЕШ
static const int A_000471_E44E43 = 313;
// 0000471(8) Е44Е43 owner ДИСП70; avmd.be ВНЕШ
static const int A_000475_SHKZAKS = 317;
// 0000475(8) ШКЗАКС owner ДИСП70; avmd.be ВНЕШ
static const int A_000502_ESCH = 322;
// 0000502(8) ЕСЧ owner ДИСП70; avmd.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; avmd.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; avmd.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; avmd.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; avmd.be ВНЕШ
static const int A_000524_KNAPR = 340;
// 0000524(8) КНАПР owner ДИСП70; avmd.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; avmd.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; avmd.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; avmd.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; avmd.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; avmd.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; avmd.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; avmd.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; avmd.be ВНЕШ
static const int A_001326_SHKZZP = 726;
// 0001326(8) ШКЗЗП owner ДИСП70; avmd.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; avmd.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; avmd.be ВНЕШ
static const int A_001454_MSHG = 812;
// 0001454(8) МШГ owner ДИСП70; avmd.be ВНЕШ
static const int A_001571_STMD = 889;
// 0001571(8) СТМД owner ДИСП70; avmd.be ВНЕШ
static const int A_001671_SBMGMD = 953;
// 0001671(8) СБМГМД owner ДИСП70; avmd.be ВНЕШ
static const int A_001774_NMBTR = 1020;
// 0001774(8) НМБТР owner ДИСП70; avmd.be ВНЕШ
static const int A_002002_TABLO = 1026;
// 0002002(8) ТАБЛО owner ДИСП70; avmd.be ВНЕШ
static const int A_002073_SHZRAZM = 1083;
// 0002073(8) ШЗРАЗМ owner ДИСП70; avmd.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; avmd.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; avmd.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; avmd.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; avmd.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; avmd.be ВНЕШ
static const int A_002645_SHZZ = 1445;
// 0002645(8) ШЗЗ owner ДИСП70; avmd.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; avmd.be ВНЕШ
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; avmd.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; avmd.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; avmd.be ВНЕШ
static const int A_003055_E17P1 = 1581;
// 0003055(8) Е17П1 owner ДИСП70; avmd.be ВНЕШ
static const int A_003151_OCHLISD = 1641;
// 0003151(8) ОЧЛИСД owner ДИСП70; avmd.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; avmd.be ВНЕШ
static const int A_003413_SHKOSH = 1803;
// 0003413(8) ШКОШ owner ДИСП70; avmd.be ВНЕШ
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; avmd.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; avmd.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; avmd.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; avmd.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; avmd.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; avmd.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; avmd.be ВНЕШ
static const int A_006406_POK = 3334; // 0006406(8) ПОК owner ВЗУ; avmd.be ВНЕШ
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; avmd.be ВНЕШ
static const int A_007106_DSL = 3654; // 0007106(8) ДСЛ owner ВЗУ; avmd.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; avmd.be ВНЕШ
static const int A_065360_ZN = 27376; // 0065360(8) ЗН owner ДМЛМБ; avmd.be ВНЕШ
static const int A_065432_PRLSCHA = 27418;
// 0065432(8) ПРЛСЧА owner ДМЛМБ; avmd.be ВНЕШ
static const int A_066650_PRU12 = 28072;
// 0066650(8) ПРУ12 owner ХЛАМ; avmd.be ВНЕШ
static const int A_066761_ZSS = 28145;
// 0066761(8) ЗСС owner ХЛАМ; avmd.be ВНЕШ
static const int A_067002_CHR2 = 28162;
// 0067002(8) ЧР2 owner ХЛАМ; avmd.be ВНЕШ
static const int A_067133_OSS = 28251;
// 0067133(8) ОСС owner ХЛАМ; avmd.be ВНЕШ
static const int A_067513_ANKOBM = 28491;
// 0067513(8) АНКОБМ owner ХЛАМ; avmd.be ВНЕШ
static const int A_072106_E32P25 = 29766;
// 0072106(8) Е32П25 owner КИТ; avmd.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; avmd.be ВНЕШ
static const int A_072154_SHOCHNMD = 29804;
// 0072154(8) ШОЧНМД owner КИТ; avmd.be ВНЕШ
static const int A_072156_SHOCHL = 29806;
// 0072156(8) ШОЧЛ owner КИТ; avmd.be ВНЕШ
static const int A_072166_SHOCHMD = 29814;
// 0072166(8) ШОЧМД owner КИТ; avmd.be ВНЕШ
static const int A_072266_SIST = 29878;
// 0072266(8) СИСТ owner КИТ; avmd.be ВНЕШ
static const int A_073356_PRR = 30446;
// 0073356(8) ПРР owner ДИСКИ; avmd.be ВНЕШ
static const int A_073361_RS = 30449; // 0073361(8) РС owner ДИСКИ; avmd.be ВНЕШ
static const int A_073362_ZNEVYP = 30450;
// 0073362(8) ЗНЕВЫП owner ДИСКИ; avmd.be ВНЕШ
static const int A_073370_ZAV = 30456;
// 0073370(8) ЗАВ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073373_ZANKMD = 30459;
// 0073373(8) ЗАНКМД owner ДИСКИ; avmd.be ВНЕШ
static const int A_073377_SOD = 30463;
// 0073377(8) СОД owner ДИСКИ; avmd.be ВНЕШ
static const int A_073401_TIPOSH = 30465;
// 0073401(8) ТИПОШ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073403_TIPKOM = 30467;
// 0073403(8) ТИПКОМ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073410_ZANMD = 30472;
// 0073410(8) ЗАНМД owner ДИСКИ; avmd.be ВНЕШ
static const int A_073412_MDNEIS = 30474;
// 0073412(8) МДНЕИС owner ДИСКИ; avmd.be ВНЕШ
static const int A_073420_ZUS = 30480;
// 0073420(8) ЗУС owner ДИСКИ; avmd.be ВНЕШ
static const int A_073422_OSU = 30482;
// 0073422(8) ОСУ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073424_RYAD = 30484;
// 0073424(8) РЯД owner ДИСКИ; avmd.be ВНЕШ
static const int A_073425_RYAD1 = 30485;
// 0073425(8) РЯД1 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073426_RYAD2 = 30486;
// 0073426(8) РЯД2 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073432_NOMLD = 30490;
// 0073432(8) НОМЛД owner ДИСКИ; avmd.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073441_KVTZ = 30497;
// 0073441(8) КВТЗ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073442_KVTZ1 = 30498;
// 0073442(8) КВТЗ1 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073444_E11E9 = 30500;
// 0073444(8) Е11Е9 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073452_KONZON = 30506;
// 0073452(8) КОНЗОН owner ДИСКИ; avmd.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073462_NOMRMD = 30514;
// 0073462(8) НОМРМД owner ДИСКИ; avmd.be ВНЕШ
static const int A_073464_BUDAV = 30516;
// 0073464(8) БУДАВ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073467_P3700 = 30519;
// 0073467(8) П3700 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073476_NM = 30526; // 0073476(8) НМ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073504_RAZL = 30532;
// 0073504(8) РАЗЛ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073507_RU = 30535; // 0073507(8) РУ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073513_KOPZ = 30539;
// 0073513(8) КОПЗ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073515_VYK = 30541;
// 0073515(8) ВЫК owner ДИСКИ; avmd.be ВНЕШ
static const int A_073517_NEGTB = 30543;
// 0073517(8) НЕГТБ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073525_PAV = 30549;
// 0073525(8) ПАВ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073527_O40 = 30551;
// 0073527(8) О40 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073530_NKOB = 30552;
// 0073530(8) NКОБ owner ДИСКИ; avmd.be ВНЕШ
static const int A_073571_D3 = 30585; // 0073571(8) Д3 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073573_D3A1 = 30587;
// 0073573(8) Д3А1 owner ДИСКИ; avmd.be ВНЕШ
static const int A_073610_D5G = 30600;
// 0073610(8) Д5Г owner ДИСКИ; avmd.be ВНЕШ
static const int A_073625_D5A = 30613;
// 0073625(8) Д5А owner ДИСКИ; avmd.be ВНЕШ
static const int A_073670_D7V = 30648;
// 0073670(8) Д7В owner ДИСКИ; avmd.be ВНЕШ
static const int A_073701_MDNAP = 30657;
// 0073701(8) МДНАП owner ДИСКИ; avmd.be ВНЕШ
static const int A_073724_DV = 30676; // 0073724(8) ДВ owner ДИСКИ; avmd.be ВНЕШ
static const int A_074070_DKK = 30776;
// 0074070(8) ДКК owner ДИСКИ; avmd.be ВНЕШ
static const int A_074264_NAV = 30900;
// 0074264(8) НАВ owner ДИСКИ; avmd.be ВНЕШ
static const int A_074647_KS5 = 31143;
// 0074647(8) КС5 owner ДИСКИ; avmd.be ВНЕШ
static const int A_074702_DISVKH1 = 31170;
// 0074702(8) ДИСВХ1 owner ДИСКИ; avmd.be ВНЕШ
static const int A_074705_VYBRZK = 31173;
// 0074705(8) ВЫБРЗК owner ДИСКИ; avmd.be ВНЕШ
static const int A_075003_SCHRS = 31235;
// 0075003(8) СЧРС owner ДИСКИ; avmd.be ВНЕШ
static const int A_075064_SB0 = 31284;
// 0075064(8) СБ0 owner ДИСКИ; avmd.be ВНЕШ
static const int A_075272_VZVBUF = 31418;
// 0075272(8) ВЗВБУФ owner ДИСКИ; avmd.be ВНЕШ
static const int A_077355_OPRDK7 = 32493;
// 0077355(8) ОПРДК7 owner МОТТ; avmd.be ВНЕШ
static const int A_077440_DKO = 32544;
// 0077440(8) ДКО owner МОТТ; avmd.be ВНЕШ
static const int A_077444_ZAN = 32548;
// 0077444(8) ЗАН owner МОТТ; avmd.be ВНЕШ
static const int A_077466_DTPRO = 32566;
// 0077466(8) ДТПРО owner МОТТ; avmd.be ВНЕШ
static const int A_077474_DTAV = 32572;
// 0077474(8) ДТАВ owner МОТТ; avmd.be ВНЕШ
static const long long W_0000 = 108027260846093;
// N_GEN 0092 avmd.lst:37 OBJECT 3044001640440015 [PROVED]
static const long long W_0001 = 2336579913464;
// N_GEN 0094 avmd.lst:39 OBJECT 0042000701003370 [TESTED] N2 R:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0002 = 4429543383043;
// N_GEN 0096 avmd.lst:41 OBJECT 0100352527020003 [TESTED] N2 L:
// +ДИСКИ/ПАВ=073525 +extra 00000
static const long long W_0003 = 169874537841087;
// N_GEN 0105 avmd.lst:50 OBJECT 4647777737000677 [PROVED]
static const long long W_0004 = 2336520667615;
// N_GEN 0112 avmd.lst:57 OBJECT 0042000337000737 [PROVED]
static const long long W_0005 = 566977364395;
// N_GEN 0114 avmd.lst:59 OBJECT 0010200237000653 [TESTED] N2 L:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0006 = 169325620887559;
// N_GEN 0116 avmd.lst:61 OBJECT 4640006137000007 [PROVED]
static const long long W_0007 = 251269395250925;
// N_GEN 0123 avmd.lst:68 OBJECT 7110346702777355 [TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0008 = 2336704430391;
// N_GEN 0128 avmd.lst:73 OBJECT 0042001634000467 [PROVED]
static const long long W_0009 = 620354469892;
// N_GEN 0135 avmd.lst:82 OBJECT 0011016000400004 [PROVED]
static const long long W_0010 = 55250594103296;
// N_GEN 0137 avmd.lst:84 OBJECT 1444001002200000 [PROVED]
static const long long W_0011 = 2336587042828;
// N_GEN 0139 avmd.lst:87 OBJECT 0042000734150014 [PROVED]
static const long long W_0012 = 13740506349581;
// N_GEN 0141 avmd.lst:89 OBJECT 0307746600000015 [TESTED] N2 L:
// +МОТТ/ДТПРО=077466 +extra 00000
static const long long W_0013 = 549763744077;
// N_GEN 0143 avmd.lst:91 OBJECT 0010000036200515 [PROVED]
static const long long W_0014 = 246290611962176;
// N_GEN 0145 avmd.lst:93 OBJECT 7000000034000500 [PROVED]
static const long long W_0015 = 11012361191639;
// N_GEN 0153 avmd.lst:101 OBJECT 0240200370100327 [TESTED] N2 R:
// +ДИСП70/РМД=000332 -literal 00003 +extra 00000
static const long long W_0016 = 246981471819594;
// N_GEN 0155 avmd.lst:103 OBJECT 7012033271153512 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 20000
static const long long W_0017 = 251337988412486;
// N_GEN 0157 avmd.lst:105 OBJECT 7111345741112106 [TESTED] N2 L:
// +ДИСКИ/НОМРМД=073462 -literal 00003 +extra 10000
static const long long W_0018 = 135243166154967;
// N_GEN 0159 avmd.lst:107 OBJECT 3660030070100327 [TESTED] N2 R:
// +ДИСП70/РМД=000332 -literal 00003 +extra 00000
static const long long W_0019 = 251613319304262;
// N_GEN 0161 avmd.lst:109 OBJECT 7115351241112106 [TESTED] N2 L:
// +ДИСКИ/ВЫК=073515 -literal 00003 +extra 50000
static const long long W_0020 = 247187629932762;
// N_GEN 0163 avmd.lst:111 OBJECT 7015033270000332 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 50000
static const long long W_0021 = 551693886534;
// N_GEN 0165 avmd.lst:113 OBJECT 0010016341122106 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0022 = 251338447652682;
// N_GEN 0167 avmd.lst:115 OBJECT 7111351271003512 [TESTED] N2 L:
// +ДИСКИ/ВЫК=073515 -literal 00003 +extra 10000
static const long long W_0023 = 81913515221313;
// N_GEN 0169 avmd.lst:117 OBJECT 2247777176420501 [PROVED]
static const long long W_0024 = 2336697127024;
// N_GEN 0171 avmd.lst:119 OBJECT 0042001600110160 [PROVED]
static const long long W_0025 = 2062607843329;
// N_GEN 0173 avmd.lst:121 OBJECT 0036007500400001 [PROVED]
static const long long W_0026 = 63227618263040;
// N_GEN 0175 avmd.lst:123 OBJECT 1630052356400000 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0027 = 246843982518063;
// N_GEN 0177 avmd.lst:125 OBJECT 7010032771113457 [TESTED] N2 L:
// +ДИСП70/РМД=000332 -literal 00003 +extra 00000
static const long long W_0028 = 80264477839443;
// N_GEN 0179 avmd.lst:127 OBJECT 2220000754110123 [PROVED]
static const long long W_0029 = 10995174703207;
// N_GEN 0181 avmd.lst:129 OBJECT 0240000336700147 [PROVED]
static const long long W_0030 = 251269402525735;
// N_GEN 0183 avmd.lst:131 OBJECT 7110346736600047 [TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0031 = 72842783326547;
// N_GEN 0185 avmd.lst:133 OBJECT 2044001016300523 [TESTED] N2 R:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0032 = 152282478026760;
// N_GEN 0187 avmd.lst:135 OBJECT 4250000700420010 [PROVED]
static const long long W_0033 = 697714212869;
// N_GEN 0189 avmd.lst:137 OBJECT 0012116300400005 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0034 = 251268141453395;
// N_GEN 0191 avmd.lst:139 OBJECT 7110335424110123 [TESTED] N2 L:
// +ДИСКИ/ПРР=073356 -literal 00002 +extra 00000
static const long long W_0035 = 135240586166272;
// N_GEN 0193 avmd.lst:141 OBJECT 3660004706200000 [PROVED]
static const long long W_0036 = 92927900188711;
// N_GEN 0195 avmd.lst:143 OBJECT 2510216636600047 [TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0037 = 246844026310739;
// N_GEN 0197 avmd.lst:147 OBJECT 7010033240150123 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
static const long long W_0038 = 246294262644736;
// N_GEN 0199 avmd.lst:149 OBJECT 7000033202200000 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
static const long long W_0039 = 87549016670211;
// N_GEN 0200 avmd.lst:151 OBJECT 2372003002400003 [PROVED]
static const long long W_0040 = 123700618723649;
// N_GEN 0202 avmd.lst:153 OBJECT 3410051334000501 [PROVED]
static const long long W_0041 = 123150671609856;
// N_GEN 0204 avmd.lst:155 OBJECT 3400050002200000 [PROVED]
static const long long W_0042 = 251268337623107;
// N_GEN 0213 avmd.lst:165 OBJECT 7110337000360103 [TESTED] N2 L:
// +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
static const long long W_0043 = 624028680200;
// N_GEN 0215 avmd.lst:167 OBJECT 0011051300400010 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0044 = 246843982258394;
// N_GEN 0217 avmd.lst:169 OBJECT 7010032770120332 [TESTED] N2 L:
// +ДИСП70/РМД=000332 -literal 00003 +extra 00000
static const long long W_0045 = 251337988412486;
// N_GEN 0219 avmd.lst:171 OBJECT 7111345741112106 [TESTED] N2 L:
// +ДИСКИ/НОМРМД=073462 -literal 00003 +extra 10000
static const long long W_0046 = 135243151520371;
// N_GEN 0221 avmd.lst:173 OBJECT 3660030000231163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0047 = 2199207846515;
// N_GEN 0223 avmd.lst:175 OBJECT 0040001300121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0048 = 2199157612558;
// N_GEN 0225 avmd.lst:177 OBJECT 0040001000420016 [PROVED]
static const long long W_0049 = 620354461757;
// N_GEN 0227 avmd.lst:179 OBJECT 0011016000360075 [PROVED]
static const long long W_0050 = 2199041228810;
// N_GEN 0229 avmd.lst:181 OBJECT 0040000104440012 [PROVED]
static const long long W_0051 = 143280126428163;
// N_GEN 0231 avmd.lst:183 OBJECT 4045000102402003 [PROVED]
static const long long W_0052 = 194064806879450;
// N_GEN 0233 avmd.lst:185 OBJECT 5410007370120332 [TESTED] N2 R:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 20000
static const long long W_0053 = 246294276768040;
// N_GEN 0235 avmd.lst:187 OBJECT 7000033270100450 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
static const long long W_0054 = 194133519696001;
// N_GEN 0237 avmd.lst:189 OBJECT 5411007336600201 [PROVED]
static const long long W_0055 = 567950377019;
// N_GEN 0239 avmd.lst:191 OBJECT 0010207436600073 [TESTED] N2 L:
// +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
static const long long W_0056 = 2062682914875;
// N_GEN 0241 avmd.lst:193 OBJECT 0036010136700073 [PROVED]
static const long long W_0057 = 246844029444155;
// N_GEN 0243 avmd.lst:195 OBJECT 7010033254120073 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
static const long long W_0058 = 246294270181568;
// N_GEN 0245 avmd.lst:197 OBJECT 7000033237000300 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
static const long long W_0059 = 246845326614624;
// N_GEN 0247 avmd.lst:199 OBJECT 7010045000360140 [TESTED] N2 L:
// +ДИСП70/П23=000450 +extra 00000
static const long long W_0060 = 894635606335;
// N_GEN 0249 avmd.lst:201 OBJECT 0015011434000477 [PROVED]
static const long long W_0061 = 18148845387871;
// N_GEN 0251 avmd.lst:203 OBJECT 0410063336700137 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 -literal 00030 +extra 00000
static const long long W_0062 = 20066271790140;
// N_GEN 0253 avmd.lst:205 OBJECT 0444001300102074 [TESTED] N2 R:
// +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
static const long long W_0063 = 1305670189060;
// N_GEN 0255 avmd.lst:207 OBJECT 0023000000400004 [PROVED]
static const long long W_0064 = 205608271880203;
// N_GEN 0257 avmd.lst:211 OBJECT 5657775000420013 [PROVED]
static const long long W_0065 = 5940733117586;
// N_GEN 0259 avmd.lst:213 OBJECT 0126345722302222 [TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 +extra 60000
static const long long W_0066 = 973111363;
// N_GEN 0261 avmd.lst:215 OBJECT 0000007200100103 [PROVED]
static const long long W_0067 = 895038312767;
// N_GEN 0263 avmd.lst:217 OBJECT 0015014434150477 [PROVED]
static const long long W_0068 = 17599081514044;
// N_GEN 0265 avmd.lst:219 OBJECT 0400063300102074 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 -literal 00030 +extra 00000
static const long long W_0069 = 9895619108850;
// N_GEN 0267 avmd.lst:221 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0070 = 549755814972;
// N_GEN 0269 avmd.lst:223 OBJECT 0010000000002074 [TESTED] N2 R:
// +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
static const long long W_0071 = 141287973519693;
// N_GEN 0271 avmd.lst:225 OBJECT 4010005336200515 [PROVED]
static const long long W_0072 = 247183965749581;
// N_GEN 0273 avmd.lst:227 OBJECT 7015000036200515 [PROVED]
static const long long W_0073 = 246290605211648;
// N_GEN 0275 avmd.lst:229 OBJECT 7000000002200000 [PROVED]
static const long long W_0074 = 10995181586168;
// N_GEN 0276 avmd.lst:231 OBJECT 0240000371103370 [TESTED] N2 R:
// +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
static const long long W_0075 = 2062708412747;
// N_GEN 0278 avmd.lst:233 OBJECT 0036010300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0076 = 2199172186327;
// N_GEN 0280 avmd.lst:235 OBJECT 0040001070100327 [TESTED] N2 R:
// +ДИСП70/РМД=000332 -literal 00003 +extra 00000
static const long long W_0077 = 246981471803183;
// N_GEN 0282 avmd.lst:237 OBJECT 7012033271113457 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 -literal 00003 +extra 20000
static const long long W_0078 = 145772372525098;
// N_GEN 0284 avmd.lst:239 OBJECT 4111210636700052 [TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0079 = 133046508486656;
// N_GEN 0286 avmd.lst:241 OBJECT 3620051570100000 [PROVED]
static const long long W_0080 = 135243151519862;
// N_GEN 0288 avmd.lst:243 OBJECT 3660030000230166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0081 = 2199157612558;
// N_GEN 0290 avmd.lst:245 OBJECT 0040001000420016 [PROVED]
static const long long W_0082 = 620354461757;
// N_GEN 0292 avmd.lst:247 OBJECT 0011016000360075 [PROVED]
static const long long W_0083 = 2199191684099;
// N_GEN 0294 avmd.lst:249 OBJECT 0040001202402003 [PROVED]
static const long long W_0084 = 551584584767;
// N_GEN 0296 avmd.lst:251 OBJECT 0010015500152077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0085 = 18237489155;
// N_GEN 0298 avmd.lst:253 OBJECT 0000207702400003 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0086 = 169463867658248;
// N_GEN 0300 avmd.lst:255 OBJECT 4642014150450010 [PROVED]
static const long long W_0087 = 275020739805619;
// N_GEN 0302 avmd.lst:257 OBJECT 7642050140100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0088 = 248764539375768;
// N_GEN 0304 avmd.lst:259 OBJECT 7044000200110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0089 = 9895619103132;
// N_GEN 0306 avmd.lst:261 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0090 = 124044174163969;
// N_GEN 0308 avmd.lst:263 OBJECT 3415051074000001 [PROVED]
static const long long W_0091 = 37658508271624;
// N_GEN 0310 avmd.lst:265 OBJECT 1044001600420010 [PROVED]
static const long long W_0092 = 2061960810826;
// N_GEN 0312 avmd.lst:267 OBJECT 0036002634210512 [PROVED]
static const long long W_0093 = 124044190941186;
// N_GEN 0314 avmd.lst:269 OBJECT 3415051174000002 [PROVED]
static const long long W_0094 = 171523814522880;
// N_GEN 0316 avmd.lst:271 OBJECT 4700000002200000 [PROVED]
static const long long W_0095 = 29686419832836;
// N_GEN 0323 avmd.lst:281 OBJECT 0657775040440004 [PROVED]
static const long long W_0096 = 82462977556645;
// N_GEN 0325 avmd.lst:283 OBJECT 2257775037000245 [PROVED]
static const long long W_0097 = 551650635778;
// N_GEN 0333 avmd.lst:291 OBJECT 0010016074130002 [PROVED]
static const long long W_0098 = 263882831593794;
// N_GEN 0335 avmd.lst:293 OBJECT 7400000234100502 [PROVED]
static const long long W_0099 = 2062540726343;
// N_GEN 0337 avmd.lst:295 OBJECT 0036007100360107 [PROVED]
static const long long W_0100 = 123150719401992;
// N_GEN 0339 avmd.lst:297 OBJECT 3400050270440010 [PROVED]
static const long long W_0101 = 257291126088393;
// N_GEN 0341 avmd.lst:299 OBJECT 7240050213121311 [TESTED] N2 L:
// +ДИСП70/ЕСЧ=000502 +extra 00000
static const long long W_0102 = 143211632525504;
// N_GEN 0343 avmd.lst:301 OBJECT 4044001637000300 [PROVED]
static const long long W_0103 = 2336532509011;
// N_GEN 0353 avmd.lst:311 OBJECT 0042000414130523 [TESTED] N2 R:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 30000
static const long long W_0104 = 766433600115;
// N_GEN 0355 avmd.lst:313 OBJECT 0013116300121163 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0105 = 2199159111680;
// N_GEN 0357 avmd.lst:315 OBJECT 0040001006200000 [PROVED]
static const long long W_0106 = 141294550319230;
// N_GEN 0359 avmd.lst:317 OBJECT 4010066336600176 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0107 = 5035270013053;
// N_GEN 0361 avmd.lst:319 OBJECT 0111213536600175 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0108 = 20134949323187;
// N_GEN 0363 avmd.lst:321 OBJECT 0445001040100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0109 = 894619877811;
// N_GEN 0365 avmd.lst:323 OBJECT 0015011340000663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0110 = 251257357128822;
// N_GEN 0367 avmd.lst:325 OBJECT 7110215141152166 [TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
static const long long W_0111 = 145841904157801;
// N_GEN 0369 avmd.lst:327 OBJECT 4112216671002151 [TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 20000
static const long long W_0112 = 251268337623107;
// N_GEN 0371 avmd.lst:329 OBJECT 7110337000360103 [TESTED] N2 L:
// +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
static const long long W_0113 = 2199183983726;
// N_GEN 0373 avmd.lst:331 OBJECT 0040001145102156 [TESTED] N2 R:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0114 = 146048056337526;
// N_GEN 0375 avmd.lst:333 OBJECT 4115216641122166 [TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 50000
static const long long W_0115 = 162746753646924;
// N_GEN 0377 avmd.lst:335 OBJECT 4500215634100514 [TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0116 = 123150687831042;
// N_GEN 0379 avmd.lst:337 OBJECT 3400050100102002 [TESTED] N2 R:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0117 = 894997365762;
// N_GEN 0381 avmd.lst:341 OBJECT 0015014200002002 [TESTED] N2 R:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0118 = 1857154514944;
// N_GEN 0383 avmd.lst:343 OBJECT 0033014702200000 [PROVED]
static const long long W_0119 = 9895614914647;
// N_GEN 0384 avmd.lst:345 OBJECT 0220000047120127 [PROVED]
static const long long W_0120 = 123700477210736;
// N_GEN 0386 avmd.lst:347 OBJECT 3410050300130160 [PROVED]
static const long long W_0121 = 123150721941504;
// N_GEN 0388 avmd.lst:349 OBJECT 3400050302200000 [PROVED]
static const long long W_0122 = 248764655337793;
// N_GEN 0389 avmd.lst:351 OBJECT 7044001072400501 [PROVED]
static const long long W_0123 = 9895607575241;
// N_GEN 0391 avmd.lst:353 OBJECT 0220000013121311 [PROVED]
static const long long W_0124 = 143211632525502;
// N_GEN 0393 avmd.lst:355 OBJECT 4044001637000276 [PROVED]
static const long long W_0125 = 551675756733;
// N_GEN 0395 avmd.lst:357 OBJECT 0010016234000275 [PROVED]
static const long long W_0126 = 251269688102995;
// N_GEN 0397 avmd.lst:359 OBJECT 7110351040110123 [TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
static const long long W_0127 = 135790341980160;
// N_GEN 0399 avmd.lst:361 OBJECT 3670004706200000 [PROVED]
static const long long W_0128 = 140744794570791;
// N_GEN 0401 avmd.lst:363 OBJECT 4000066337000047 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0129 = 29686411436033;
// N_GEN 0412 avmd.lst:374 OBJECT 0657775000420001 [PROVED]
static const long long W_0130 = 2061953470620;
// N_GEN 0415 avmd.lst:377 OBJECT 0036002600210234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0131 = 124044249661762;
// N_GEN 0419 avmd.lst:381 OBJECT 3415051534000502 [PROVED]
static const long long W_0132 = 123700467774434;
// N_GEN 0428 avmd.lst:390 OBJECT 3410050234131742 [PROVED]
static const long long W_0133 = 757129544002;
// N_GEN 0430 avmd.lst:392 OBJECT 0013011034000502 [PROVED]
static const long long W_0134 = 246308992483328;
// N_GEN 0432 avmd.lst:394 OBJECT 7000211000100000 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0135 = 250718726027220;
// N_GEN 0434 avmd.lst:396 OBJECT 7100340046473724 [TESTED] N2 L:
// +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
static const long long W_0136 = 246858751211457;
// N_GEN 0436 avmd.lst:398 OBJECT 7010211013173701 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0137 = 246866889445459;
// N_GEN 0440 avmd.lst:402 OBJECT 7010305520110123 [TESTED] N2 L:
// +ДИСП70/Е17П1=003055 +extra 00000
static const long long W_0138 = 98956047251636;
// N_GEN 0442 avmd.lst:406 OBJECT 2640000002674264 [TESTED] N2 R:
// +ДИСКИ/НАВ=074264 +extra 00000
static const long long W_0139 = 98956064094388;
// N_GEN 0444 avmd.lst:408 OBJECT 2640000103074264 [TESTED] N2 R:
// +ДИСКИ/НАВ=074264 +extra 00000
static const long long W_0140 = 549763940494;
// N_GEN 0455 avmd.lst:419 OBJECT 0010000037000216 [PROVED]
static const long long W_0141 = 4978202677400;
// N_GEN 0457 avmd.lst:421 OBJECT 0110342400110230 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0142 = 123150654275584;
// N_GEN 0459 avmd.lst:423 OBJECT 3400047700100000 [PROVED]
static const long long W_0143 = 246309007394560;
// N_GEN 0461 avmd.lst:425 OBJECT 7000211071003400 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0144 = 551689429075;
// N_GEN 0463 avmd.lst:427 OBJECT 0010016320120123 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0145 = 251337290024709;
// N_GEN 0465 avmd.lst:429 OBJECT 7111340571003405 [TESTED] N2 L:
// +ДИСКИ/ЗАНМД=073410 -literal 00003 +extra 10000
static const long long W_0146 = 251269402558870;
// N_GEN 0467 avmd.lst:431 OBJECT 7110346736700626 [TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0147 = 123700418150554;
// N_GEN 0475 avmd.lst:439 OBJECT 3410047736700232 [PROVED]
static const long long W_0148 = 123700460425285;
// N_GEN 0477 avmd.lst:441 OBJECT 3410050200110105 [PROVED]
static const long long W_0149 = 135242144948225;
// N_GEN 0479 avmd.lst:443 OBJECT 3660020400420001 [PROVED]
static const long long W_0150 = 2061960810826;
// N_GEN 0481 avmd.lst:445 OBJECT 0036002634210512 [PROVED]
static const long long W_0151 = 124044175257712;
// N_GEN 0483 avmd.lst:447 OBJECT 3415051100130160 [PROVED]
static const long long W_0152 = 123150711914816;
// N_GEN 0485 avmd.lst:449 OBJECT 3400050234000500 [PROVED]
static const long long W_0153 = 136341489254400;
// N_GEN 0488 avmd.lst:452 OBJECT 3700017202200000 [PROVED]
static const long long W_0154 = 620211404948;
// N_GEN 0498 avmd.lst:463 OBJECT 0011014736600224 [PROVED]
static const long long W_0155 = 123700410093720;
// N_GEN 0500 avmd.lst:465 OBJECT 3410047700110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0156 = 442104512660;
// N_GEN 0502 avmd.lst:467 OBJECT 0006335736700224 [TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 60000
static const long long W_0157 = 18149239984196;
// N_GEN 0504 avmd.lst:471 OBJECT 0410066300110104 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0158 = 248764664270857;
// N_GEN 0506 avmd.lst:473 OBJECT 7044001134450011 [PROVED]
static const long long W_0159 = 135242674372917;
// N_GEN 0508 avmd.lst:475 OBJECT 3660024344100465 [PROVED]
static const long long W_0160 = 70988351635619;
// N_GEN 0510 avmd.lst:477 OBJECT 2011010336700243 [PROVED]
static const long long W_0161 = 70919633555767;
// N_GEN 0512 avmd.lst:479 OBJECT 2010010344150467 [PROVED]
static const long long W_0162 = 158334892703744;
// N_GEN 0514 avmd.lst:481 OBJECT 4400046702200000 [PROVED]
static const long long W_0163 = 18149244289032;
// N_GEN 0522 avmd.lst:490 OBJECT 0410066320440010 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0164 = 152282771161268;
// N_GEN 0524 avmd.lst:492 OBJECT 4250003036600264 [PROVED]
static const long long W_0165 = 18149247328575;
// N_GEN 0533 avmd.lst:501 OBJECT 0410066334120477 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0166 = 621033521324;
// N_GEN 0535 avmd.lst:503 OBJECT 0011023036700254 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0167 = 251268694052947;
// N_GEN 0537 avmd.lst:505 OBJECT 7110341520110123 [TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
static const long long W_0168 = 135792553133892;
// N_GEN 0539 avmd.lst:507 OBJECT 3670025271103504 [TESTED] N2 R:
// +ДИСКИ/РУ=073507 -literal 00003 +extra 00000
static const long long W_0169 = 71263504828228;
// N_GEN 0541 avmd.lst:509 OBJECT 2015012371003504 [TESTED] N2 R:
// +ДИСКИ/РУ=073507 -literal 00003 +extra 00000
static const long long W_0170 = 18149240248151;
// N_GEN 0543 avmd.lst:511 OBJECT 0410066301113527 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0171 = 17599492259911;
// N_GEN 0545 avmd.lst:513 OBJECT 0400066337000107 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0172 = 551015207347;
// N_GEN 0555 avmd.lst:523 OBJECT 0010011304150663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 50000
static const long long W_0173 = 17599491506495;
// N_GEN 0557 avmd.lst:525 OBJECT 0400066334100477 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0174 = 894495686656;
// N_GEN 0559 avmd.lst:527 OBJECT 0015010406200000 [PROVED]
static const long long W_0175 = 123150977237059;
// N_GEN 0561 avmd.lst:529 OBJECT 3400052220100103 [PROVED]
static const long long W_0176 = 159228288303417;
// N_GEN 0564 avmd.lst:532 OBJECT 4415047144000471 [PROVED]
static const long long W_0177 = 158884652175427;
// N_GEN 0566 avmd.lst:536 OBJECT 4410046720150103 [PROVED]
static const long long W_0178 = 71057072455991;
// N_GEN 0568 avmd.lst:538 OBJECT 2012010344000467 [PROVED]
static const long long W_0179 = 20066229551223;
// N_GEN 0570 avmd.lst:540 OBJECT 0444001037000167 [PROVED]
static const long long W_0180 = 123700410095016;
// N_GEN 0577 avmd.lst:547 OBJECT 3410047700112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0181 = 895031046147;
// N_GEN 0579 avmd.lst:549 OBJECT 0015014400370003 [PROVED]
static const long long W_0182 = 17599484170392;
// N_GEN 0581 avmd.lst:551 OBJECT 0400066300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0183 = 4841912631482;
// N_GEN 0583 avmd.lst:553 OBJECT 0106353036700272 [TESTED] N2 L:
// +ДИСКИ/NКОБ=073530 +extra 60000
static const long long W_0184 = 550998430131;
// N_GEN 0585 avmd.lst:555 OBJECT 0010011204150663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 50000
static const long long W_0185 = 17599484723200;
// N_GEN 0587 avmd.lst:557 OBJECT 0400066302200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0186 = 11012346511996;
// N_GEN 0588 avmd.lst:559 OBJECT 0240200300101174 [TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0187 = 757826847356;
// N_GEN 0590 avmd.lst:561 OBJECT 0013016200001174 [TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0188 = 123148481331271;
// N_GEN 0592 avmd.lst:563 OBJECT 3400027537000107 [PROVED]
static const long long W_0189 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 10995173982528;
// N_GEN 0602 avmd.lst:573 OBJECT 0240000334100500 [PROVED]
static const long long W_0191 = 135240592654410;
// N_GEN 0604 avmd.lst:575 OBJECT 3660004737000112 [PROVED]
static const long long W_0192 = 133046508486656;
// N_GEN 0613 avmd.lst:584 OBJECT 3620051570100000 [PROVED]
static const long long W_0193 = 256186216665397;
// N_GEN 0615 avmd.lst:586 OBJECT 7220000034150465 [PROVED]
static const long long W_0194 = 256186216612149;
// N_GEN 0617 avmd.lst:588 OBJECT 7220000034000465 [PROVED]
static const long long W_0195 = 123698237079754;
// N_GEN 0619 avmd.lst:590 OBJECT 3410027536600312 [PROVED]
static const long long W_0196 = 549763154109;
// N_GEN 0621 avmd.lst:592 OBJECT 0010000034000275 [PROVED]
static const long long W_0197 = 248764706209793;
// N_GEN 0623 avmd.lst:594 OBJECT 7044001374440001 [PROVED]
static const long long W_0198 = 11012346512901;
// N_GEN 0625 avmd.lst:596 OBJECT 0240200300103005 [TESTED] N2 R:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0199 = 894846371333;
// N_GEN 0627 avmd.lst:598 OBJECT 0015013100003005 [TESTED] N2 R:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0200 = 575742446029;
// N_GEN 0629 avmd.lst:602 OBJECT 0010301473104715 [TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0201 = 195988183728143;
// N_GEN 0631 avmd.lst:604 OBJECT 5444001604440017 [PROVED]
static const long long W_0202 = 2336704430391;
// N_GEN 0634 avmd.lst:607 OBJECT 0042001634000467 [PROVED]
static const long long W_0203 = 549770757888;
// N_GEN 0636 avmd.lst:609 OBJECT 0010000071003400 [TESTED] N2 R:
// +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
static const long long W_0204 = 13708328239104;
// N_GEN 0638 avmd.lst:611 OBJECT 0307367002200000 [TESTED] N2 L:
// +ДИСКИ/Д7В=073670 +extra 00000
static const long long W_0205 = 4977733009415;
// N_GEN 0645 avmd.lst:619 OBJECT 0110337000400007 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0206 = 583880724571;
// N_GEN 0647 avmd.lst:621 OBJECT 0010376200150133 [TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0207 = 688721496050;
// N_GEN 0649 avmd.lst:623 OBJECT 0012013300003762 [TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0208 = 233676403900192;
// N_GEN 0651 avmd.lst:625 OBJECT 6510340702777440 [TESTED] N2 L:
// +ДИСКИ/МДНЕИС=073412 -literal 00003 +extra 00000
static const long long W_0209 = 4977850636032;
// N_GEN 0653 avmd.lst:627 OBJECT 0110337701153400 [TESTED] N2 L:
// +ДИСКИ/СОД=073377 +extra 00000
static const long long W_0210 = 624482320164;
// N_GEN 0655 avmd.lst:629 OBJECT 0011054602777444 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0211 = 239693542228279;
// N_GEN 0657 avmd.lst:631 OBJECT 6640000034100467 [PROVED]
static const long long W_0212 = 2199258173552;
// N_GEN 0659 avmd.lst:633 OBJECT 0040001600110160 [PROVED]
static const long long W_0213 = 135793308467204;
// N_GEN 0661 avmd.lst:635 OBJECT 3670032772400004 [PROVED]
static const long long W_0214 = 251269261031480;
// N_GEN 0663 avmd.lst:637 OBJECT 7110345702774070 [TESTED] N2 L:
// +ДИСКИ/НОМРМД=073462 -literal 00003 +extra 00000
static const long long W_0215 = 583880724555;
// N_GEN 0666 avmd.lst:640 OBJECT 0010376200150113 [TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0216 = 34132231101;
// N_GEN 0668 avmd.lst:642 OBJECT 0000376234101675 [TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0217 = 135793393828134;
// N_GEN 0670 avmd.lst:644 OBJECT 3670033500100446 [TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0218 = 894846370086;
// N_GEN 0672 avmd.lst:646 OBJECT 0015013100000446 [TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0219 = 553396523315;
// N_GEN 0674 avmd.lst:648 OBJECT 0010033100150463 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0220 = 3647996861;
// N_GEN 0676 avmd.lst:650 OBJECT 0000033134001675 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0221 = 63771689746435;
// N_GEN 0679 avmd.lst:653 OBJECT 1640000072400003 [PROVED]
static const long long W_0222 = 274877918085120;
// N_GEN 0682 avmd.lst:656 OBJECT 7640000052400000 [PROVED]
static const long long W_0223 = 251269402558693;
// N_GEN 0684 avmd.lst:658 OBJECT 7110346736700345 [TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0224 = 251269628597318;
// N_GEN 0686 avmd.lst:660 OBJECT 7110350475112106 [TESTED] N2 L:
// +ДИСКИ/РАЗЛ=073504 +extra 00000
static const long long W_0225 = 135797739683840;
// N_GEN 0688 avmd.lst:662 OBJECT 3670074002200000 [PROVED]
static const long long W_0226 = 2336713908555;
// N_GEN 0689 avmd.lst:666 OBJECT 0042001700120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0227 = 135243788615681;
// N_GEN 0691 avmd.lst:668 OBJECT 3660034576500001 [PROVED]
static const long long W_0228 = 64321455128800;
// N_GEN 0693 avmd.lst:670 OBJECT 1650000137000340 [PROVED]
static const long long W_0229 = 63771741659150;
// N_GEN 0696 avmd.lst:673 OBJECT 1640000400420016 [PROVED]
static const long long W_0230 = 257285788045424;
// N_GEN 0698 avmd.lst:675 OBJECT 7240000400110160 [PROVED]
static const long long W_0231 = 135243658592255;
// N_GEN 0700 avmd.lst:677 OBJECT 3660033616477777 [PROVED]
static const long long W_0232 = 55250701668366;
// N_GEN 0703 avmd.lst:680 OBJECT 1444001634450016 [PROVED]
static const long long W_0233 = 246845612359683;
// N_GEN 0706 avmd.lst:683 OBJECT 7010047102400003 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 00000
static const long long W_0234 = 135244623249408;
// N_GEN 0708 avmd.lst:685 OBJECT 3660042756400000 [PROVED]
static const long long W_0235 = 222101348888694;
// N_GEN 0710 avmd.lst:687 OBJECT 6240000000230166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0236 = 2199164846398;
// N_GEN 0712 avmd.lst:689 OBJECT 0040001034100476 [PROVED]
static const long long W_0237 = 135793945379133;
// N_GEN 0714 avmd.lst:691 OBJECT 3670037570100475 [TESTED] N2 R:
// +ДИСП70/ШКЗАКС=000475 +extra 00000
static const long long W_0238 = 141357095813397;
// N_GEN 0716 avmd.lst:693 OBJECT 4011010336700425 [PROVED]
static const long long W_0239 = 169874532499424;
// N_GEN 0719 avmd.lst:696 OBJECT 4647777712477740 [PROVED]
static const long long W_0240 = 81913098960928;
// N_GEN 0721 avmd.lst:698 OBJECT 2247774112500040 [PROVED]
static const long long W_0241 = 133596009005056;
// N_GEN 0723 avmd.lst:700 OBJECT 3630047652200000 [PROVED]
static const long long W_0242 = 141294544945152;
// N_GEN 0725 avmd.lst:702 OBJECT 4010066312200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0243 = 71063757164696;
// N_GEN 0727 avmd.lst:704 OBJECT 2012072200110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +literal 00037 +extra 20000
static const long long W_0244 = 135793971593550;
// N_GEN 0729 avmd.lst:706 OBJECT 3670037734100516 [PROVED]
static const long long W_0245 = 123780477976577;
// N_GEN 0731 avmd.lst:708 OBJECT 3411174332700001 [PROVED]
static const long long W_0246 = 248764522594418;
// N_GEN 0733 avmd.lst:710 OBJECT 7044000100100162 [PROVED]
static const long long W_0247 = 9895619103054;
// N_GEN 0735 avmd.lst:712 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0248 = 10995166732344;
// N_GEN 0737 avmd.lst:714 OBJECT 0240000300360070 [PROVED]
static const long long W_0249 = 2199124041790;
// N_GEN 0739 avmd.lst:716 OBJECT 0040000600360076 [PROVED]
static const long long W_0250 = 124044259152260;
// N_GEN 0741 avmd.lst:718 OBJECT 3415051600150604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0251 = 123150921403006;
// N_GEN 0743 avmd.lst:720 OBJECT 3400051673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0252 = 10995173687296;
// N_GEN 0745 avmd.lst:722 OBJECT 0240000333000000 [PROVED]
static const long long W_0253 = 185817473515955;
// N_GEN 0748 avmd.lst:725 OBJECT 5220000040100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0254 = 2199215931631;
// N_GEN 0750 avmd.lst:727 OBJECT 0040001337000357 [PROVED]
static const long long W_0255 = 87552667132144;
// N_GEN 0753 avmd.lst:732 OBJECT 2372036147720360 [PROVED]
static const long long W_0256 = 246845653684291;
// N_GEN 0755 avmd.lst:734 OBJECT 7010047340110103 [PROVED]
static const long long W_0257 = 135794094154002;
// N_GEN 0757 avmd.lst:736 OBJECT 3670040657520422 [PROVED]
static const long long W_0258 = 133596009005056;
// N_GEN 0759 avmd.lst:738 OBJECT 3630047652200000 [PROVED]
static const long long W_0259 = 141294542311492;
// N_GEN 0761 avmd.lst:740 OBJECT 4010066300150104 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0260 = 688335671396;
// N_GEN 0763 avmd.lst:742 OBJECT 0012010400150144 [PROVED]
static const long long W_0261 = 185817473483187;
// N_GEN 0765 avmd.lst:744 OBJECT 5220000040000663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0262 = 57755423146261;
// N_GEN 0768 avmd.lst:747 OBJECT 1510347336600425 [TESTED] N2 L:
// +ДИСКИ/НМ=073476 -literal 00003 +extra 00000
static const long long W_0263 = 551064490060;
// N_GEN 0770 avmd.lst:749 OBJECT 0010011600150114 [PROVED]
static const long long W_0264 = 133596009005056;
// N_GEN 0772 avmd.lst:751 OBJECT 3630047652200000 [PROVED]
static const long long W_0265 = 141363261775950;
// N_GEN 0774 avmd.lst:753 OBJECT 4011066300120116 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 10000
static const long long W_0266 = 135244580947729;
// N_GEN 0776 avmd.lst:755 OBJECT 3660042515103421 [TESTED] N2 R:
// +ДИСКИ/ОСУ=073422 -literal 00001 +extra 00000
static const long long W_0267 = 141357364248853;
// N_GEN 0778 avmd.lst:757 OBJECT 4011012336700425 [PROVED]
static const long long W_0268 = 57755641630803;
// N_GEN 0780 avmd.lst:759 OBJECT 1510351040150123 [TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
static const long long W_0269 = 57205885501717;
// N_GEN 0782 avmd.lst:761 OBJECT 1500351037000425 [TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
static const long long W_0270 = 45079981522975;
// N_GEN 0785 avmd.lst:764 OBJECT 1220000022200037 [PROVED]
static const long long W_0271 = 123700739899392;
// N_GEN 0787 avmd.lst:766 OBJECT 3410052252200000 [PROVED]
static const long long W_0272 = 141431981248664;
// N_GEN 0789 avmd.lst:768 OBJECT 4012066300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 20000
static const long long W_0273 = 135794290065419;
// N_GEN 0791 avmd.lst:770 OBJECT 3670042233000013 [PROVED]
static const long long W_0274 = 2336596468339;
// N_GEN 0794 avmd.lst:773 OBJECT 0042001000121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0275 = 2199059988702;
// N_GEN 0796 avmd.lst:775 OBJECT 0040000214100336 [TESTED] N2 R:
// +ДИСП70/РМД1=000335 +literal 00001 +extra 00000
static const long long W_0276 = 36079120941278;
// N_GEN 0798 avmd.lst:777 OBJECT 1015012314000336 [TESTED] N2 R:
// +ДИСП70/РМД1=000335 +literal 00001 +extra 00000
static const long long W_0277 = 246845620133955;
// N_GEN 0801 avmd.lst:780 OBJECT 7010047140120103 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 00000
static const long long W_0278 = 246295864017129;
// N_GEN 0803 avmd.lst:782 OBJECT 7000047137000351 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 00000
static const long long W_0279 = 187467284119869;
// N_GEN 0806 avmd.lst:785 OBJECT 5250004070100475 [TESTED] N2 R:
// +ДИСП70/ШКЗАКС=000475 +extra 00000
static const long long W_0280 = 246295855923200;
// N_GEN 0808 avmd.lst:787 OBJECT 7000047100100000 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 00000
static const long long W_0281 = 246295897374952;
// N_GEN 0810 avmd.lst:789 OBJECT 7000047336200350 [PROVED]
static const long long W_0282 = 69818992197623;
// N_GEN 0812 avmd.lst:791 OBJECT 1770000016477767 [PROVED]
static const long long W_0283 = 123700401373470;
// N_GEN 0815 avmd.lst:796 OBJECT 3410047636700436 [PROVED]
static const long long W_0284 = 258383605276686;
// N_GEN 0817 avmd.lst:798 OBJECT 7257763700420016 [PROVED]
static const long long W_0285 = 123150645592285;
// N_GEN 0819 avmd.lst:800 OBJECT 3400047637000335 [PROVED]
static const long long W_0286 = 257834419781632;
// N_GEN 0822 avmd.lst:803 OBJECT 7247770100100000 [PROVED]
static const long long W_0287 = 62672321118519;
// N_GEN 0824 avmd.lst:805 OBJECT 1620001134000467 [PROVED]
static const long long W_0288 = 133045726183424;
// N_GEN 0826 avmd.lst:807 OBJECT 3620043717700000 [PROVED]
static const long long W_0289 = 256187273576786;
// N_GEN 0828 avmd.lst:809 OBJECT 7220007734000522 [PROVED]
static const long long W_0290 = 133045771272192;
// N_GEN 0830 avmd.lst:811 OBJECT 3620044173700000 [PROVED]
static const long long W_0291 = 123700669092835;
// N_GEN 0832 avmd.lst:813 OBJECT 3410051634111743 [PROVED]
static const long long W_0292 = 135244893948238;
// N_GEN 0834 avmd.lst:815 OBJECT 3660044767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0293 = 123700669109219;
// N_GEN 0836 avmd.lst:817 OBJECT 3410051634151743 [PROVED]
static const long long W_0294 = 123849197748558;
// N_GEN 0838 avmd.lst:819 OBJECT 3412174334000516 [PROVED]
static const long long W_0295 = 240206674133830;
// N_GEN 0840 avmd.lst:821 OBJECT 6647357137001506 [TESTED] N2 L:
// +ДИСКИ/Д3=073571 +extra 00000
static const long long W_0296 = 2336495808843;
// N_GEN 0853 avmd.lst:834 OBJECT 0042000200130513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0297 = 2062631829840;
// N_GEN 0855 avmd.lst:836 OBJECT 0036007634000520 [PROVED]
static const long long W_0298 = 2336529363275;
// N_GEN 0857 avmd.lst:838 OBJECT 0042000400130513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0299 = 124044299993424;
// N_GEN 0859 avmd.lst:840 OBJECT 3415052034000520 [PROVED]
static const long long W_0300 = 205058667511808;
// N_GEN 0861 avmd.lst:842 OBJECT 5647776102200000 [PROVED]
static const long long W_0301 = 151732672331776;
// N_GEN 0862 avmd.lst:844 OBJECT 4240000402200000 [PROVED]
static const long long W_0302 = 168225290616888;
// N_GEN 0863 avmd.lst:846 OBJECT 4620000054100070 [PROVED]
static const long long W_0303 = 142800287998288;
// N_GEN 0865 avmd.lst:848 OBJECT 4036011034120520 [PROVED]
static const long long W_0304 = 623281635636;
// N_GEN 0867 avmd.lst:850 OBJECT 0011043636600464 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0305 = 133046066872320;
// N_GEN 0869 avmd.lst:852 OBJECT 3620046343400000 [PROVED]
static const long long W_0306 = 151732612759854;
// N_GEN 0871 avmd.lst:854 OBJECT 4240000037000456 [PROVED]
static const long long W_0307 = 133045969453056;
// N_GEN 0873 avmd.lst:856 OBJECT 3620045557700000 [PROVED]
static const long long W_0308 = 205059181924363;
// N_GEN 0875 avmd.lst:858 OBJECT 5650001754450013 [PROVED]
static const long long W_0309 = 115452572205056;
// N_GEN 0877 avmd.lst:862 OBJECT 3220034543400000 [TESTED] N2 L: NO TAB for CМЕ
static const long long W_0310 = 205058942435557;
// N_GEN 0879 avmd.lst:864 OBJECT 5650000133000345 [TESTED] N2 R: NO TAB for CМЕ
static const long long W_0311 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0312 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0313 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0314 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0315 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0316 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0317 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0318 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0319 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0320 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0321 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0322 = 16557098926080;
// N_GEN 0893 avmd.lst:878 OBJECT 0360740000000000 [PROVED]
static const long long W_0323 = 16540170715149;
// N_GEN 0894 avmd.lst:879 OBJECT 0360541700000015 [PROVED]
static const long long W_0324 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0325 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0326 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0327 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0328 = 16557098926080;
// N_GEN 0896 avmd.lst:881 OBJECT 0360740000000000 [PROVED]
static const long long W_0329 = 16540170715149;
// N_GEN 0897 avmd.lst:882 OBJECT 0360541700000015 [PROVED]
static const long long W_0330 = 460544;
// N_GEN 0898 avmd.lst:883 OBJECT 0000000001603400 [PROVED]
static const long long W_0331 = 1302181325860;
// N_GEN 0899 avmd.lst:884 OBJECT 0022746003426044 [PROVED]
static const long long W_0332 = 1246247988260;
// N_GEN 0900 avmd.lst:885 OBJECT 0022105212626044 [PROVED]
static const long long W_0333 = 17956880;
// N_GEN 0901 avmd.lst:886 OBJECT 0000000104400020 [PROVED]
static const long long W_0334 = 131163;
// N_GEN 0902 avmd.lst:887 OBJECT 0000000000400133 [PROVED]
static const long long W_0335 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0336 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0337 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0338 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0339 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0340 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0341 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0342 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0343 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0344 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0345 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0346 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0347 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0348 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0349 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0350 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0351 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0352 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0353 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0354 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0355 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0356 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0357 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0358 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0359 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0360 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0361 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0362 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0363 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0364 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0365 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0366 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0367 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0368 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0369 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0370 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0371 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0372 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0373 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0374 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0375 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0376 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0377 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0378 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0379 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0380 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0381 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0382 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0383 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0384 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0385 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0386 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0387 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0388 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0389 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0390 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0391 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0392 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0393 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0394 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0395 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0396 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0397 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0398 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0399 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0400 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0401 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0402 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0403 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0404 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0405 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0406 = 46323907231744;
// N_GEN 0918 avmd.lst:903 OBJECT 1242064002200000 [PROVED]
static const long long W_0407 = 2336479023435;
// N_GEN 0921 avmd.lst:907 OBJECT 0042000100110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0408 = 2199157612545;
// N_GEN 0923 avmd.lst:909 OBJECT 0040001000420001 [PROVED]
static const long long W_0409 = 2062691635314;
// N_GEN 0925 avmd.lst:911 OBJECT 0036010200110162 [PROVED]
static const long long W_0410 = 2199184375824;
// N_GEN 0927 avmd.lst:913 OBJECT 0040001146500020 [PROVED]
static const long long W_0411 = 9895610740209;
// N_GEN 0929 avmd.lst:915 OBJECT 0220000027166761 [TESTED] N2 R:
// +ХЛАМ/ЗСС=066761 +extra 00000
static const long long W_0412 = 560283871038;
// N_GEN 0931 avmd.lst:917 OBJECT 0010116341263476 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0413 = 5046963766244;
// N_GEN 0933 avmd.lst:919 OBJECT 0111342636701744 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 10000
static const long long W_0414 = 195988106019135;
// N_GEN 0935 avmd.lst:921 OBJECT 5444001134100477 [PROVED]
static const long long W_0415 = 621028311040;
// N_GEN 0937 avmd.lst:923 OBJECT 0011023013000000 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0416 = 123150654279758;
// N_GEN 0946 avmd.lst:934 OBJECT 3400047700110116 [PROVED]
static const long long W_0417 = 72431501092680;
// N_GEN 0948 avmd.lst:936 OBJECT 2036010571123510 [TESTED] N2 R:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 20000
static const long long W_0418 = 70988626962248;
// N_GEN 0950 avmd.lst:938 OBJECT 2011012371123510 [TESTED] N2 R:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 20000
static const long long W_0419 = 250719931990163;
// N_GEN 0952 avmd.lst:940 OBJECT 7100351037000223 [TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
static const long long W_0420 = 4428480413841;
// N_GEN 0960 avmd.lst:948 OBJECT 0100342600100221 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0421 = 629003347774;
// N_GEN 0962 avmd.lst:950 OBJECT 0011116341263476 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0422 = 5115683209641;
// N_GEN 0964 avmd.lst:952 OBJECT 0112342636600651 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 20000
static const long long W_0423 = 123700410093720;
// N_GEN 0966 avmd.lst:954 OBJECT 3410047700110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0424 = 894664704000;
// N_GEN 0968 avmd.lst:956 OBJECT 0015011613000000 [PROVED]
static const long long W_0425 = 123700410093720;
// N_GEN 0970 avmd.lst:958 OBJECT 3410047700110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0426 = 894636392872;
// N_GEN 0972 avmd.lst:960 OBJECT 0015011437000650 [PROVED]
static const long long W_0427 = 894947034114;
// N_GEN 0980 avmd.lst:968 OBJECT 0015013700002002 [TESTED] N2 R:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0428 = 1857154514944;
// N_GEN 0982 avmd.lst:970 OBJECT 0033014702200000 [PROVED]
static const long long W_0429 = 2336587043246;
// N_GEN 0988 avmd.lst:977 OBJECT 0042000734150656 [PROVED]
static const long long W_0430 = 13740607013295;
// N_GEN 0990 avmd.lst:979 OBJECT 0307747400000657 [TESTED] N2 L:
// +МОТТ/ДТАВ=077474 +extra 00000
static const long long W_0431 = 246866889445459;
// N_GEN 1006 avmd.lst:997 OBJECT 7010305520110123 [TESTED] N2 L:
// +ДИСП70/Е17П1=003055 +extra 00000
static const long long W_0432 = 63771682472370;
// N_GEN 1008 avmd.lst:999 OBJECT 1640000036600662 [PROVED]
static const long long W_0433 = 63771691778048;
// N_GEN 1010 avmd.lst:1001 OBJECT 1640000102200000 [PROVED]
static const long long W_0434 = 4977615474790;
// N_GEN 1011 avmd.lst:1003 OBJECT 0110336100110146 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0435 = 135799959584776;
// N_GEN 1014 avmd.lst:1006 OBJECT 3670114426400010 [PROVED]
static const long long W_0436 = 251268438200426;
// N_GEN 1016 avmd.lst:1008 OBJECT 7110337600110152 [TESTED] N2 L:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0437 = 135249157986033;
// N_GEN 1018 avmd.lst:1010 OBJECT 3660104601113361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 10000
static const long long W_0438 = 135798156724017;
// N_GEN 1020 avmd.lst:1012 OBJECT 3670077071103461 [TESTED] N2 R:
// +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
static const long long W_0439 = 5047054501681;
// N_GEN 1022 avmd.lst:1014 OBJECT 0111343371003461 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0440 = 4977615474793;
// N_GEN 1024 avmd.lst:1016 OBJECT 0110336100110151 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0441 = 135799953983217;
// N_GEN 1026 avmd.lst:1018 OBJECT 3670114401103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0442 = 135797168807940;
// N_GEN 1028 avmd.lst:1020 OBJECT 3670067600420004 [PROVED]
static const long long W_0443 = 2062708428902;
// N_GEN 1030 avmd.lst:1022 OBJECT 0036010300150146 [PROVED]
static const long long W_0444 = 895114858602;
// N_GEN 1032 avmd.lst:1024 OBJECT 0015015100150152 [PROVED]
static const long long W_0445 = 248146299060224;
// N_GEN 1034 avmd.lst:1026 OBJECT 7033002000400000 [PROVED]
static const long long W_0446 = 551542325860;
// N_GEN 1036 avmd.lst:1028 OBJECT 0010015237001144 [PROVED]
static const long long W_0447 = 46179497951247;
// N_GEN 1046 avmd.lst:1038 OBJECT 1240000044440017 [PROVED]
static const long long W_0448 = 169325602074097;
// N_GEN 1048 avmd.lst:1040 OBJECT 4640006027166761 [TESTED] N2 R:
// +ХЛАМ/ЗСС=066761 +extra 00000
static const long long W_0449 = 4978236458831;
// N_GEN 1050 avmd.lst:1042 OBJECT 0110342601003517 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0450 = 152282320207889;
// N_GEN 1052 avmd.lst:1044 OBJECT 4247777546400021 [PROVED]
static const long long W_0451 = 266425568390641;
// N_GEN 1054 avmd.lst:1046 OBJECT 7445001127166761 [TESTED] N2 R:
// +ХЛАМ/ЗСС=066761 +extra 00000
static const long long W_0452 = 560283871041;
// N_GEN 1056 avmd.lst:1048 OBJECT 0010116341263501 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0453 = 5046963732944;
// N_GEN 1058 avmd.lst:1050 OBJECT 0111342636600720 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 10000
static const long long W_0454 = 143211481944069;
// N_GEN 1060 avmd.lst:1052 OBJECT 4044000540450005 [PROVED]
static const long long W_0455 = 143280198246473;
// N_GEN 1062 avmd.lst:1056 OBJECT 4045000524360111 [PROVED]
static const long long W_0456 = 2199107438415;
// N_GEN 1064 avmd.lst:1058 OBJECT 0040000501103517 [TESTED] N2 R:
// +ДИСКИ/НЕГТБ=073517 +extra 00000
static const long long W_0457 = 88581124850128;
// N_GEN 1066 avmd.lst:1060 OBJECT 2411014636600720 [PROVED]
static const long long W_0458 = 2336512577867;
// N_GEN 1068 avmd.lst:1062 OBJECT 0042000300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0459 = 2199113007444;
// N_GEN 1070 avmd.lst:1064 OBJECT 0040000526300524 [TESTED] N2 R:
// +ДИСП70/КНАПР=000524 +extra 00000
static const long long W_0460 = 35735401191236;
// N_GEN 1072 avmd.lst:1066 OBJECT 1010011371153504 [TESTED] N2 R:
// +ДИСКИ/РАЗЛ=073504 +extra 50000
static const long long W_0461 = 250719856788083;
// N_GEN 1074 avmd.lst:1068 OBJECT 7100350400101163 [TESTED] N2 L:
// +ДИСКИ/РАЗЛ=073504 +extra 00000
static const long long W_0462 = 146678518685811;
// N_GEN 1076 avmd.lst:1070 OBJECT 4126350100120163 [TESTED] N2 L:
// +ДИСКИ/РАЗЛ=073504 -literal 00003 +extra 60000
static const long long W_0463 = 5046955935510;
// N_GEN 1078 avmd.lst:1072 OBJECT 0111342601003426 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 10000
static const long long W_0464 = 46729270370756;
// N_GEN 1080 avmd.lst:1074 OBJECT 1250000143720704 [PROVED]
static const long long W_0465 = 170424274841090;
// N_GEN 1082 avmd.lst:1076 OBJECT 4657777627167002 [TESTED] N2 R:
// +ХЛАМ/ЧР2=067002 +extra 00000
static const long long W_0466 = 281070222327816;
// N_GEN 1084 avmd.lst:1078 OBJECT 7772070260440010 [PROVED]
static const long long W_0467 = 222615537516544;
// N_GEN 1086 avmd.lst:1080 OBJECT 6247367002200000 [TESTED] N2 L:
// +ДИСКИ/Д7В=073670 +extra 00000
static const long long W_0468 = 231172363391104;
// N_GEN 1094 avmd.lst:1089 OBJECT 6444000246410200 [PROVED]
static const long long W_0469 = 2336613860355;
// N_GEN 1096 avmd.lst:1091 OBJECT 0042001102402003 [PROVED]
static const long long W_0470 = 248146299060224;
// N_GEN 1098 avmd.lst:1093 OBJECT 7033002000400000 [PROVED]
static const long long W_0471 = 2336512577867;
// N_GEN 1100 avmd.lst:1095 OBJECT 0042000300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0472 = 2199188963438;
// N_GEN 1102 avmd.lst:1097 OBJECT 0040001170100156 [PROVED]
static const long long W_0473 = 9895619102987;
// N_GEN 1104 avmd.lst:1099 OBJECT 0220000067104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0474 = 246842220382463;
// N_GEN 1106 avmd.lst:1101 OBJECT 7010015667104377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0475 = 123700283933149;
// N_GEN 1108 avmd.lst:1103 OBJECT 3410046736700735 [PROVED]
static const long long W_0476 = 4427977654272;
// N_GEN 1110 avmd.lst:1105 OBJECT 0100337002200000 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0477 = 37658500939791;
// N_GEN 1111 avmd.lst:1107 OBJECT 1044001544440017 [PROVED]
static const long long W_0478 = 224300372656128;
// N_GEN 1113 avmd.lst:1109 OBJECT 6300000002200000 [PROVED]
static const long long W_0479 = 624028680207;
// N_GEN 1120 avmd.lst:1117 OBJECT 0011051300400017 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0480 = 251269627549453;
// N_GEN 1122 avmd.lst:1121 OBJECT 7110350471113415 [TESTED] N2 L:
// +ДИСКИ/РАЗЛ=073504 +extra 00000
static const long long W_0481 = 268917681727300;
// N_GEN 1124 avmd.lst:1123 OBJECT 7511210671123504 [TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0482 = 268917667006229;
// N_GEN 1126 avmd.lst:1125 OBJECT 7511210601003425 [TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0483 = 4428495378244;
// N_GEN 1128 avmd.lst:1127 OBJECT 0100342671153504 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0484 = 5115673315140;
// N_GEN 1130 avmd.lst:1129 OBJECT 0112342571003504 [TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 20000
static const long long W_0485 = 4978244256239;
// N_GEN 1132 avmd.lst:1131 OBJECT 0110342636600757 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0486 = 1307649900549;
// N_GEN 1134 avmd.lst:1133 OBJECT 0023016600400005 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0487 = 100055289831438;
// N_GEN 1136 avmd.lst:1135 OBJECT 2657776000420016 [PROVED]
static const long long W_0488 = 620354461757;
// N_GEN 1138 avmd.lst:1137 OBJECT 0011016000360075 [PROVED]
static const long long W_0489 = 2199179644937;
// N_GEN 1140 avmd.lst:1139 OBJECT 0040001124450011 [PROVED]
static const long long W_0490 = 163296651301993;
// N_GEN 1142 avmd.lst:1141 OBJECT 4510216671152151 [TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0491 = 250707602343030;
// N_GEN 1144 avmd.lst:1143 OBJECT 7100215145102166 [TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
static const long long W_0492 = 58086986613870;
// N_GEN 1146 avmd.lst:1145 OBJECT 1515215615002156 [TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 50000
static const long long W_0493 = 4978241478739;
// N_GEN 1148 avmd.lst:1147 OBJECT 0110342624120123 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0494 = 4428488507877;
// N_GEN 1150 avmd.lst:1149 OBJECT 0100342637000745 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0495 = 251269402525922;
// N_GEN 1152 avmd.lst:1151 OBJECT 7110346736600342 [TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0496 = 251268136490773;
// N_GEN 1154 avmd.lst:1153 OBJECT 7110335401153425 [TESTED] N2 L:
// +ДИСКИ/ПРР=073356 -literal 00002 +extra 00000
static const long long W_0497 = 5115673315052;
// N_GEN 1156 avmd.lst:1155 OBJECT 0112342571003354 [TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 20000
static const long long W_0498 = 169325618851313;
// N_GEN 1158 avmd.lst:1157 OBJECT 4640006127166761 [TESTED] N2 R:
// +ХЛАМ/ЗСС=066761 +extra 00000
static const long long W_0499 = 4978235475014;
// N_GEN 1160 avmd.lst:1159 OBJECT 0110342575202106 [TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0500 = 2063262324502;
// N_GEN 1162 avmd.lst:1161 OBJECT 0036014401113426 [TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 10000
static const long long W_0501 = 5115675412246;
// N_GEN 1164 avmd.lst:1163 OBJECT 0112342601003426 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 20000
static const long long W_0502 = 169325585296898;
// N_GEN 1166 avmd.lst:1165 OBJECT 4640005727167002 [TESTED] N2 R:
// +ХЛАМ/ЧР2=067002 +extra 00000
static const long long W_0503 = 222575330066900;
// N_GEN 1168 avmd.lst:1167 OBJECT 6246713337000724 [TESTED] N2 L:
// +ХЛАМ/ОСС=067133 +extra 00000
static const long long W_0504 = 251268418277475;
// N_GEN 1177 avmd.lst:1176 OBJECT 7110337464110143 [TESTED] N2 L:
// +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
static const long long W_0505 = 135798324496177;
// N_GEN 1179 avmd.lst:1178 OBJECT 3670100271103461 [TESTED] N2 R:
// +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
static const long long W_0506 = 620110742014;
// N_GEN 1181 avmd.lst:1180 OBJECT 0011014136600776 [PROVED]
static const long long W_0507 = 251269294102299;
// N_GEN 1183 avmd.lst:1182 OBJECT 7110346101113433 [TESTED] N2 L:
// +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
static const long long W_0508 = 250719538020439;
// N_GEN 1185 avmd.lst:1186 OBJECT 7100346100100127 [TESTED] N2 L:
// +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
static const long long W_0509 = 98956188844644;
// N_GEN 1187 avmd.lst:1188 OBJECT 2640001037001144 [PROVED]
static const long long W_0510 = 246858748301409;
// N_GEN 1189 avmd.lst:1190 OBJECT 7010211000110141 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0511 = 135799031236337;
// N_GEN 1191 avmd.lst:1192 OBJECT 3670105501103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0512 = 620077187586;
// N_GEN 1193 avmd.lst:1194 OBJECT 0011013736601002 [PROVED]
static const long long W_0513 = 169336979063397;
// N_GEN 1195 avmd.lst:1196 OBJECT 4640132637001145 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 +extra 00000
static const long long W_0514 = 4977621336067;
// N_GEN 1197 avmd.lst:1198 OBJECT 0110336126400003 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0515 = 620127552100;
// N_GEN 1199 avmd.lst:1200 OBJECT 0011014236701144 [PROVED]
static const long long W_0516 = 98956164237041;
// N_GEN 1201 avmd.lst:1202 OBJECT 2640000701103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0517 = 620161106530;
// N_GEN 1203 avmd.lst:1204 OBJECT 0011014436701142 [PROVED]
static const long long W_0518 = 98956181014257;
// N_GEN 1205 avmd.lst:1206 OBJECT 2640001001103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0519 = 620144329240;
// N_GEN 1207 avmd.lst:1208 OBJECT 0011014336701030 [PROVED]
static const long long W_0520 = 4977621336069;
// N_GEN 1209 avmd.lst:1210 OBJECT 0110336126400005 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0521 = 620026888804;
// N_GEN 1211 avmd.lst:1212 OBJECT 0011013436701144 [PROVED]
static const long long W_0522 = 4977615474779;
// N_GEN 1213 avmd.lst:1214 OBJECT 0110336100110133 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0523 = 135799959584776;
// N_GEN 1215 avmd.lst:1216 OBJECT 3670114426400010 [PROVED]
static const long long W_0524 = 4977622815645;
// N_GEN 1217 avmd.lst:1218 OBJECT 0110336134111635 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0525 = 135799959584769;
// N_GEN 1219 avmd.lst:1220 OBJECT 3670114426400001 [PROVED]
static const long long W_0526 = 4977615474792;
// N_GEN 1221 avmd.lst:1222 OBJECT 0110336100110150 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0527 = 135799959584776;
// N_GEN 1223 avmd.lst:1224 OBJECT 3670114426400010 [PROVED]
static const long long W_0528 = 136349710090240;
// N_GEN 1225 avmd.lst:1226 OBJECT 3700114402200000 [PROVED]
static const long long W_0529 = 1890286866539;
// N_GEN 1226 avmd.lst:1228 OBJECT 0033403570110153 [PROVED]
static const long long W_0530 = 135248861593608;
// N_GEN 1228 avmd.lst:1230 OBJECT 3660102426400010 [PROVED]
static const long long W_0531 = 551206781540;
// N_GEN 1230 avmd.lst:1232 OBJECT 0010012637001144 [PROVED]
static const long long W_0532 = 4977621336065;
// N_GEN 1232 avmd.lst:1234 OBJECT 0110336126400001 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0533 = 620228215319;
// N_GEN 1234 avmd.lst:1236 OBJECT 0011015036701027 [PROVED]
static const long long W_0534 = 98956147752960;
// N_GEN 1236 avmd.lst:1238 OBJECT 2640000602200000 [PROVED]
static const long long W_0535 = 551374553700;
// N_GEN 1237 avmd.lst:1240 OBJECT 0010014037001144 [PROVED]
static const long long W_0536 = 246858748301462;
// N_GEN 1239 avmd.lst:1242 OBJECT 7010211000110226 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0537 = 57548971462744;
// N_GEN 1241 avmd.lst:1244 OBJECT 1505345200050130 [TESTED] N2 L:
// +ДИСКИ/КОНЗОН=073452 +extra 50000
static const long long W_0538 = 135250162254920;
// N_GEN 1243 avmd.lst:1246 OBJECT 3660114170102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0539 = 620093964897;
// N_GEN 1245 avmd.lst:1248 OBJECT 0011014036601141 [PROVED]
static const long long W_0540 = 4977615474784;
// N_GEN 1247 avmd.lst:1252 OBJECT 0110336100110140 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0541 = 135249040277504;
// N_GEN 1249 avmd.lst:1254 OBJECT 3660103700100000 [PROVED]
static const long long W_0542 = 68866025750643;
// N_GEN 1251 avmd.lst:1256 OBJECT 1752103700100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0543 = 250719152148582;
// N_GEN 1253 avmd.lst:1258 OBJECT 7100343200110146 [TESTED] N2 L:
// +ДИСКИ/НОМЛД=073432 +extra 00000
static const long long W_0544 = 212027112949352;
// N_GEN 1255 avmd.lst:1260 OBJECT 6015315060003150 [TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 50000
static const long long W_0545 = 18149240248098;
// N_GEN 1257 avmd.lst:1262 OBJECT 0410066301113442 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0546 = 894646092211;
// N_GEN 1259 avmd.lst:1264 OBJECT 0015011504000663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0547 = 551633028862;
// N_GEN 1261 avmd.lst:1266 OBJECT 0010015771003376 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0548 = 560290072320;
// N_GEN 1263 avmd.lst:1268 OBJECT 0010116371003400 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0549 = 99469437436740;
// N_GEN 1265 avmd.lst:1270 OBJECT 2647361037001504 [TESTED] N2 L:
// +ДИСКИ/Д5Г=073610 +extra 00000
static const long long W_0550 = 251268438200397;
// N_GEN 1267 avmd.lst:1272 OBJECT 7110337600110115 [TESTED] N2 L:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0551 = 135799113025278;
// N_GEN 1269 avmd.lst:1274 OBJECT 3670106171103376 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0552 = 620228182570;
// N_GEN 1271 avmd.lst:1276 OBJECT 0011015036601052 [PROVED]
static const long long W_0553 = 98956063866880;
// N_GEN 1273 avmd.lst:1278 OBJECT 2640000102200000 [PROVED]
static const long long W_0554 = 251268438200649;
// N_GEN 1274 avmd.lst:1280 OBJECT 7110337600110511 [TESTED] N2 L:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0555 = 135249264246788;
// N_GEN 1276 avmd.lst:1282 OBJECT 3660105426400004 [PROVED]
static const long long W_0556 = 251268446290532;
// N_GEN 1278 avmd.lst:1284 OBJECT 7110337637001144 [TESTED] N2 L:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0557 = 251268471759475;
// N_GEN 1280 avmd.lst:1286 OBJECT 7110340000121163 [TESTED] N2 L:
// +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
static const long long W_0558 = 135798309816049;
// N_GEN 1282 avmd.lst:1288 OBJECT 3670100201103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0559 = 2063035236872;
// N_GEN 1284 avmd.lst:1290 OBJECT 0036012636701010 [PROVED]
static const long long W_0560 = 551062603518;
// N_GEN 1286 avmd.lst:1292 OBJECT 0010011571003376 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0561 = 246858757308416;
// N_GEN 1288 avmd.lst:1294 OBJECT 7010211042400000 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0562 = 68866378076264;
// N_GEN 1290 avmd.lst:1296 OBJECT 1752106400110150 [PROVED]
static const long long W_0563 = 2062792392712;
// N_GEN 1292 avmd.lst:1298 OBJECT 0036011000400010 [PROVED]
static const long long W_0564 = 275427660808194;
// N_GEN 1294 avmd.lst:1300 OBJECT 7647777770440002 [PROVED]
static const long long W_0565 = 9895610739482;
// N_GEN 1296 avmd.lst:1302 OBJECT 0220000027165432 [TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
static const long long W_0566 = 273778402657197;
// N_GEN 1298 avmd.lst:1304 OBJECT 7620000034001655 [PROVED]
static const long long W_0567 = 549756077845;
// N_GEN 1300 avmd.lst:1306 OBJECT 0010000001003425 [TESTED] N2 R:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0568 = 117097927147584;
// N_GEN 1302 avmd.lst:1308 OBJECT 3247777426400100 [PROVED]
static const long long W_0569 = 123710812194582;
// N_GEN 1304 avmd.lst:1310 OBJECT 3410165301003426 [TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0570 = 273778402689965;
// N_GEN 1306 avmd.lst:1312 OBJECT 7620000034101655 [PROVED]
static const long long W_0571 = 5527997374464;
// N_GEN 1308 avmd.lst:1316 OBJECT 0120342624360000 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0572 = 5321817065237;
// N_GEN 1310 avmd.lst:1318 OBJECT 0115342501003425 [TESTED] N2 L:
// +ДИСКИ/РЯД1=073425 +extra 50000
static const long long W_0573 = 4978236317761;
// N_GEN 1312 avmd.lst:1320 OBJECT 0110342600360101 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0574 = 4428486311945;
// N_GEN 1314 avmd.lst:1322 OBJECT 0100342626500011 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0575 = 122742548760341;
// N_GEN 1316 avmd.lst:1324 OBJECT 3372107201103425 [TESTED] N2 R:
// +ДИСКИ/РЯД1=073425 +extra 00000
static const long long W_0576 = 273778402657197;
// N_GEN 1318 avmd.lst:1326 OBJECT 7620000034001655 [PROVED]
static const long long W_0577 = 152282410754613;
// N_GEN 1320 avmd.lst:1328 OBJECT 4250000277721065 [PROVED]
static const long long W_0578 = 2062766048173;
// N_GEN 1322 avmd.lst:1330 OBJECT 0036010634001655 [PROVED]
static const long long W_0579 = 248764606570591;
// N_GEN 1324 avmd.lst:1332 OBJECT 7044000600360137 [PROVED]
static const long long W_0580 = 624485269504;
// N_GEN 1326 avmd.lst:1334 OBJECT 0011054616200000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0581 = 124190657187904;
// N_GEN 1328 avmd.lst:1336 OBJECT 3417154400310100 [PROVED]
static const long long W_0582 = 4428487754669;
// N_GEN 1330 avmd.lst:1338 OBJECT 0100342634101655 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0583 = 68316974669914;
// N_GEN 1332 avmd.lst:1340 OBJECT 1742111100360132 [PROVED]
static const long long W_0584 = 624070230602;
// N_GEN 1334 avmd.lst:1342 OBJECT 0011051537001112 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0585 = 2063111065886;
// N_GEN 1336 avmd.lst:1344 OBJECT 0036013300110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0586 = 5184398055223;
// N_GEN 1338 avmd.lst:1346 OBJECT 0113342615053467 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 30000
static const long long W_0587 = 624464879654;
// N_GEN 1340 avmd.lst:1348 OBJECT 0011054500360046 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0588 = 4428481462707;
// N_GEN 1342 avmd.lst:1350 OBJECT 0100342604100663 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0589 = 5047141269939;
// N_GEN 1344 avmd.lst:1352 OBJECT 0111344104000663 [TESTED] N2 L:
// +ДИСКИ/КВТЗ=073441 +extra 10000
static const long long W_0590 = 123710828830823;
// N_GEN 1346 avmd.lst:1354 OBJECT 3410165400360147 [PROVED]
static const long long W_0591 = 624028590194;
// N_GEN 1348 avmd.lst:1356 OBJECT 0011051300120162 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0592 = 135250097250417;
// N_GEN 1350 avmd.lst:1358 OBJECT 3660113600120161 [PROVED]
static const long long W_0593 = 135799903387763;
// N_GEN 1352 avmd.lst:1360 OBJECT 3670114100100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0594 = 688493994940;
// N_GEN 1354 avmd.lst:1362 OBJECT 0012011534121674 [PROVED]
static const long long W_0595 = 18217959741206;
// N_GEN 1356 avmd.lst:1364 OBJECT 0411066301153426 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 10000
static const long long W_0596 = 17599496750616;
// N_GEN 1358 avmd.lst:1366 OBJECT 0400066360103030 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0597 = 123779208447512;
// N_GEN 1360 avmd.lst:1368 OBJECT 3411162760003030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0598 = 4978236317762;
// N_GEN 1362 avmd.lst:1370 OBJECT 0110342600360102 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0599 = 250719155554103;
// N_GEN 1364 avmd.lst:1372 OBJECT 7100343215103467 [TESTED] N2 L:
// +ДИСКИ/НОМЛД=073432 +extra 00000
static const long long W_0600 = 2062270379802;
// N_GEN 1366 avmd.lst:1374 OBJECT 0036005071133432 [TESTED] N2 R:
// +ДИСКИ/НОМЛД=073432 +extra 30000
static const long long W_0601 = 68867015696449;
// N_GEN 1368 avmd.lst:1376 OBJECT 1752113200360101 [PROVED]
static const long long W_0602 = 212025770771992;
// N_GEN 1370 avmd.lst:1378 OBJECT 6015303060003030 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 50000
static const long long W_0603 = 549770757914;
// N_GEN 1372 avmd.lst:1382 OBJECT 0010000071003432 [TESTED] N2 R:
// +ДИСКИ/НОМЛД=073432 +extra 00000
static const long long W_0604 = 250718715936878;
// N_GEN 1374 avmd.lst:1384 OBJECT 7100340000100156 [TESTED] N2 L:
// +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
static const long long W_0605 = 250718690476581;
// N_GEN 1376 avmd.lst:1386 OBJECT 7100337637001045 [TESTED] N2 L:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0606 = 18149240000588;
// N_GEN 1378 avmd.lst:1388 OBJECT 0410066300150114 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0607 = 5321834627507;
// N_GEN 1380 avmd.lst:1390 OBJECT 0115342604000663 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 50000
static const long long W_0608 = 549763940956;
// N_GEN 1382 avmd.lst:1392 OBJECT 0010000037001134 [PROVED]
static const long long W_0609 = 551424885348;
// N_GEN 1384 avmd.lst:1394 OBJECT 0010014337001144 [PROVED]
static const long long W_0610 = 4977615474785;
// N_GEN 1386 avmd.lst:1396 OBJECT 0110336100110141 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0611 = 135798561210468;
// N_GEN 1388 avmd.lst:1398 OBJECT 3670102100100144 [PROVED]
static const long long W_0612 = 169337592283136;
// N_GEN 1390 avmd.lst:1400 OBJECT 4640137302200000 [PROVED]
static const long long W_0613 = 125688074209010;
// N_GEN 1391 avmd.lst:1402 OBJECT 3445001101003362 [TESTED] N2 R:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
static const long long W_0614 = 551632875536;
// N_GEN 1393 avmd.lst:1404 OBJECT 0010015770330020 [PROVED]
static const long long W_0615 = 2199023382531;
// N_GEN 1395 avmd.lst:1406 OBJECT 0040000000370003 [PROVED]
static const long long W_0616 = 46729227993088;
// N_GEN 1397 avmd.lst:1408 OBJECT 1247777702200000 [PROVED]
static const long long W_0617 = 211682160840854;
// N_GEN 1398 avmd.lst:1410 OBJECT 6010303000110226 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0618 = 54839605109370;
// N_GEN 1400 avmd.lst:1412 OBJECT 1436012713521172 [PROVED]
static const long long W_0619 = 68317561872447;
// N_GEN 1402 avmd.lst:1414 OBJECT 1742115400360077 [PROVED]
static const long long W_0620 = 345459777601;
// N_GEN 1404 avmd.lst:1416 OBJECT 0005015700360101 [PROVED]
static const long long W_0621 = 2062111806361;
// N_GEN 1406 avmd.lst:1418 OBJECT 0036003734211631 [PROVED]
static const long long W_0622 = 124054232892034;
// N_GEN 1408 avmd.lst:1420 OBJECT 3415164037001202 [PROVED]
static const long long W_0623 = 124259417527143;
// N_GEN 1410 avmd.lst:1422 OBJECT 3420154634211547 [PROVED]
static const long long W_0624 = 123161274517268;
// N_GEN 1412 avmd.lst:1424 OBJECT 3400167001103424 [TESTED] N2 R:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0625 = 619993301620;
// N_GEN 1414 avmd.lst:1426 OBJECT 0011013236601164 [PROVED]
static const long long W_0626 = 123917188509784;
// N_GEN 1416 avmd.lst:1428 OBJECT 3413167000130130 [PROVED]
static const long long W_0627 = 123161274810368;
// N_GEN 1418 avmd.lst:1430 OBJECT 3400167002200000 [PROVED]
static const long long W_0628 = 4978202677346;
// N_GEN 1419 avmd.lst:1432 OBJECT 0110342400110142 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0629 = 135250524025784;
// N_GEN 1421 avmd.lst:1434 OBJECT 3660116734131670 [PROVED]
static const long long W_0630 = 757532197816;
// N_GEN 1423 avmd.lst:1436 OBJECT 0013014034001670 [PROVED]
static const long long W_0631 = 4978202677354;
// N_GEN 1425 avmd.lst:1438 OBJECT 0110342400110152 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0632 = 123917188728596;
// N_GEN 1427 avmd.lst:1440 OBJECT 3413167001003424 [TESTED] N2 R:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0633 = 2062934606461;
// N_GEN 1429 avmd.lst:1442 OBJECT 0036012037001175 [PROVED]
static const long long W_0634 = 9895619103132;
// N_GEN 1431 avmd.lst:1446 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0635 = 4428454756975;
// N_GEN 1433 avmd.lst:1448 OBJECT 0100342436201157 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0636 = 68719476858952;
// N_GEN 1435 avmd.lst:1450 OBJECT 1750000000360110 [PROVED]
static const long long W_0637 = 2062262784929;
// N_GEN 1437 avmd.lst:1452 OBJECT 0036005034151641 [PROVED]
static const long long W_0638 = 123161274517268;
// N_GEN 1439 avmd.lst:1454 OBJECT 3400167001103424 [TESTED] N2 R:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0639 = 5047047488129;
// N_GEN 1441 avmd.lst:1456 OBJECT 0111343336201201 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0640 = 68719476773222;
// N_GEN 1443 avmd.lst:1458 OBJECT 1750000000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0641 = 124054628007936;
// N_GEN 1445 avmd.lst:1460 OBJECT 3415167002200000 [PROVED]
static const long long W_0642 = 45079984079801;
// N_GEN 1446 avmd.lst:1462 OBJECT 1220000034001671 [PROVED]
static const long long W_0643 = 133051261616128;
// N_GEN 1448 avmd.lst:1464 OBJECT 3620115113700000 [PROVED]
static const long long W_0644 = 2336479109142;
// N_GEN 1450 avmd.lst:1466 OBJECT 0042000100360026 [PROVED]
static const long long W_0645 = 124328975848351;
// N_GEN 1452 avmd.lst:1468 OBJECT 3421163034151637 [PROVED]
static const long long W_0646 = 123161257740018;
// N_GEN 1454 avmd.lst:1470 OBJECT 3400166701103362 [TESTED] N2 R:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
static const long long W_0647 = 2062800323212;
// N_GEN 1456 avmd.lst:1472 OBJECT 0036011036601214 [PROVED]
static const long long W_0648 = 151732607385602;
// N_GEN 1458 avmd.lst:1474 OBJECT 4240000012400002 [PROVED]
static const long long W_0649 = 4977640640618;
// N_GEN 1460 avmd.lst:1476 OBJECT 0110336240110152 [TESTED] N2 L:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
static const long long W_0650 = 135800627560450;
// N_GEN 1462 avmd.lst:1478 OBJECT 3670121412500002 [PROVED]
static const long long W_0651 = 152832107610761;
// N_GEN 1464 avmd.lst:1480 OBJECT 4257777737001211 [PROVED]
static const long long W_0652 = 45079984112489;
// N_GEN 1466 avmd.lst:1482 OBJECT 1220000034101551 [PROVED]
static const long long W_0653 = 123161226575872;
// N_GEN 1468 avmd.lst:1484 OBJECT 3400166512200000 [PROVED]
static const long long W_0654 = 123709728752566;
// N_GEN 1470 avmd.lst:1486 OBJECT 3410155234001666 [PROVED]
static const long long W_0655 = 18149239984280;
// N_GEN 1472 avmd.lst:1488 OBJECT 0410066300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0656 = 9895619103132;
// N_GEN 1474 avmd.lst:1490 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0657 = 135800732812194;
// N_GEN 1476 avmd.lst:1492 OBJECT 3670122234101642 [PROVED]
static const long long W_0658 = 2062531220382;
// N_GEN 1478 avmd.lst:1494 OBJECT 0036007034151636 [PROVED]
static const long long W_0659 = 123161207408369;
// N_GEN 1480 avmd.lst:1496 OBJECT 3400166401103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0660 = 2062413796250;
// N_GEN 1482 avmd.lst:1498 OBJECT 0036006134211632 [PROVED]
static const long long W_0661 = 124054315991994;
// N_GEN 1484 avmd.lst:1500 OBJECT 3415164534001672 [PROVED]
static const long long W_0662 = 4977615560735;
// N_GEN 1486 avmd.lst:1502 OBJECT 0110336100360037 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0663 = 124329009402791;
// N_GEN 1488 avmd.lst:1504 OBJECT 3421163234151647 [PROVED]
static const long long W_0664 = 123161324585055;
// N_GEN 1490 avmd.lst:1506 OBJECT 3400167300100137 [PROVED]
static const long long W_0665 = 895131883250;
// N_GEN 1492 avmd.lst:1508 OBJECT 0015015201113362 [TESTED] N2 R:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 10000
static const long long W_0666 = 135801447940985;
// N_GEN 1494 avmd.lst:1512 OBJECT 3670127504101571 [TESTED] N2 R:
// +ДИСП70/СТМД=001571 +extra 00000
static const long long W_0667 = 135251590504530;
// N_GEN 1497 avmd.lst:1515 OBJECT 3660126700360122 [PROVED]
static const long long W_0668 = 620530205354;
// N_GEN 1499 avmd.lst:1517 OBJECT 0011017236701252 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0669 = 2336479039555;
// N_GEN 1501 avmd.lst:1519 OBJECT 0042000100150103 [PROVED]
static const long long W_0670 = 4428447908275;
// N_GEN 1503 avmd.lst:1521 OBJECT 0100342404100663 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0671 = 621033489079;
// N_GEN 1505 avmd.lst:1523 OBJECT 0011023036601267 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0672 = 2062557433925;
// N_GEN 1507 avmd.lst:1525 OBJECT 0036007200150105 [PROVED]
static const long long W_0673 = 5321800288020;
// N_GEN 1509 avmd.lst:1527 OBJECT 0115342401003424 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 50000
static const long long W_0674 = 211682160926816;
// N_GEN 1511 avmd.lst:1529 OBJECT 6010303000360140 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0675 = 623273697326;
// N_GEN 1513 avmd.lst:1531 OBJECT 0011043600360056 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0676 = 5321800288020;
// N_GEN 1515 avmd.lst:1533 OBJECT 0115342401003424 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 50000
static const long long W_0677 = 55250496818758;
// N_GEN 1517 avmd.lst:1535 OBJECT 1444000217107106 [TESTED] N2 R:
// +ВЗУ/ДСЛ=007106 +extra 00000
static const long long W_0678 = 37658331644599;
// N_GEN 1519 avmd.lst:1537 OBJECT 1044000336601267 [PROVED]
static const long long W_0679 = 2199241482286;
// N_GEN 1521 avmd.lst:1539 OBJECT 0040001500360056 [PROVED]
static const long long W_0680 = 18500455236473;
// N_GEN 1523 avmd.lst:1541 OBJECT 0415157104001571 [TESTED] N2 L:
// +ДИСП70/СТМД=001571 +extra 50000
static const long long W_0681 = 569301860352;
// N_GEN 1525 avmd.lst:1543 OBJECT 0010221502200000 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0682 = 10995166740493;
// N_GEN 1526 avmd.lst:1545 OBJECT 0240000300400015 [PROVED]
static const long long W_0683 = 211682160926798;
// N_GEN 1528 avmd.lst:1547 OBJECT 6010303000360116 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0684 = 229401585377362;
// N_GEN 1530 avmd.lst:1549 OBJECT 6412167000360122 [TESTED] N2 L:
// +ДИСП70/СБМГМД=001671 -literal 00001 +extra 20000
static const long long W_0685 = 623281668789;
// N_GEN 1532 avmd.lst:1551 OBJECT 0011043636701265 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0686 = 2336553497507;
// N_GEN 1534 avmd.lst:1553 OBJECT 0042000534171643 [PROVED]
static const long long W_0687 = 1719060791310;
// N_GEN 1536 avmd.lst:1555 OBJECT 0031010000400016 [PROVED]
static const long long W_0688 = 555424538682;
// N_GEN 1538 avmd.lst:1557 OBJECT 0010052170360072 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 00000
static const long long W_0689 = 4428461539394;
// N_GEN 1540 avmd.lst:1559 OBJECT 0100342470100102 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0690 = 229470335140793;
// N_GEN 1542 avmd.lst:1561 OBJECT 6413167164001671 [TESTED] N2 L:
// +ДИСП70/СБМГМД=001671 +extra 30000
static const long long W_0691 = 5046922422036;
// N_GEN 1544 avmd.lst:1563 OBJECT 0111342401123424 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 10000
static const long long W_0692 = 135801346785280;
// N_GEN 1546 avmd.lst:1565 OBJECT 3670126702200000 [PROVED]
static const long long W_0693 = 18156864181096;
// N_GEN 1547 avmd.lst:1567 OBJECT 0410157134111550 [TESTED] N2 L:
// +ДИСП70/СТМД=001571 +extra 00000
static const long long W_0694 = 17607109116573;
// N_GEN 1549 avmd.lst:1569 OBJECT 0400157137001235 [TESTED] N2 L:
// +ДИСП70/СТМД=001571 +extra 00000
static const long long W_0695 = 549758599163;
// N_GEN 1557 avmd.lst:1579 OBJECT 0010000012477773 [PROVED]
static const long long W_0696 = 45079984124857;
// N_GEN 1559 avmd.lst:1581 OBJECT 1220000034131671 [PROVED]
static const long long W_0697 = 52375918479124;
// N_GEN 1561 avmd.lst:1583 OBJECT 1372127001003424 [TESTED] N2 R:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0698 = 115448728298415;
// N_GEN 1563 avmd.lst:1585 OBJECT 3220000034121657 [PROVED]
static const long long W_0699 = 135251691341588;
// N_GEN 1565 avmd.lst:1587 OBJECT 3660127501103424 [TESTED] N2 R:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0700 = 115448728257455;
// N_GEN 1567 avmd.lst:1589 OBJECT 3220000034001657 [PROVED]
static const long long W_0701 = 563379036200;
// N_GEN 1576 avmd.lst:1598 OBJECT 0010145400360050 [TESTED] N2 L:
// +ДИСП70/МШГ=001454 +extra 00000
static const long long W_0702 = 135252061880315;
// N_GEN 1578 avmd.lst:1600 OBJECT 3660132306477773 [PROVED]
static const long long W_0703 = 108027264927256;
// N_GEN 1580 avmd.lst:1602 OBJECT 3044001660103030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0704 = 9895607596993;
// N_GEN 1582 avmd.lst:1604 OBJECT 0220000013173701 [TESTED] N2 R:
// +ДИСКИ/МДНАП=073701 +extra 00000
static const long long W_0705 = 125688172544940;
// N_GEN 1584 avmd.lst:1606 OBJECT 3445001670101654 [PROVED]
static const long long W_0706 = 70988620038853;
// N_GEN 1586 avmd.lst:1608 OBJECT 2011012336601305 [PROVED]
static const long long W_0707 = 123710912619237;
// N_GEN 1588 avmd.lst:1610 OBJECT 3410166100061345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 60000
static const long long W_0708 = 123642150879955;
// N_GEN 1590 avmd.lst:1612 OBJECT 3407165636701323 [PROVED]
static const long long W_0709 = 246856135266387;
// N_GEN 1592 avmd.lst:1614 OBJECT 7010165420150123 [PROVED]
static const long long W_0710 = 246306390541236;
// N_GEN 1594 avmd.lst:1616 OBJECT 7000165472401664 [PROVED]
static const long long W_0711 = 46329057280741;
// N_GEN 1596 avmd.lst:1618 OBJECT 1242132300101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0712 = 123161157369856;
// N_GEN 1598 avmd.lst:1620 OBJECT 3400166102200000 [PROVED]
static const long long W_0713 = 125688157970434;
// N_GEN 1607 avmd.lst:1630 OBJECT 3445001600420002 [PROVED]
static const long long W_0714 = 123161425871875;
// N_GEN 1609 avmd.lst:1632 OBJECT 3400170102402003 [PROVED]
static const long long W_0715 = 46729127329792;
// N_GEN 1611 avmd.lst:1634 OBJECT 1247777102200000 [PROVED]
static const long long W_0716 = 256186211401735;
// N_GEN 1612 avmd.lst:1636 OBJECT 7220000010100007 [PROVED]
static const long long W_0717 = 133606776832969;
// N_GEN 1614 avmd.lst:1638 OBJECT 3630170036201711 [PROVED]
static const long long W_0718 = 35184375210700;
// N_GEN 1616 avmd.lst:1642 OBJECT 1000000013721314 [PROVED]
static const long long W_0719 = 123711164297327;
// N_GEN 1618 avmd.lst:1644 OBJECT 3410170000130157 [PROVED]
static const long long W_0720 = 624220439488;
// N_GEN 1620 avmd.lst:1646 OBJECT 0011052634001700 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 10000
static const long long W_0721 = 10995174572993;
// N_GEN 1622 avmd.lst:1648 OBJECT 0240000336301701 [PROVED]
static const long long W_0722 = 13194140123136;
// N_GEN 1624 avmd.lst:1650 OBJECT 0300000002200000 [PROVED]
static const long long W_0723 = 108027264927256;
// N_GEN 1632 avmd.lst:1659 OBJECT 3044001660103030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0724 = 160803609933761;
// N_GEN 1634 avmd.lst:1661 OBJECT 4444000203073701 [TESTED] N2 R:
// +ДИСКИ/МДНАП=073701 +extra 00000
static const long long W_0725 = 169475105882849;
// N_GEN 1643 avmd.lst:1670 OBJECT 4642137737001341 [PROVED]
static const long long W_0726 = 549806182504;
// N_GEN 1652 avmd.lst:1679 OBJECT 0010000300110150 [PROVED]
static const long long W_0727 = 135801862129256;
// N_GEN 1654 avmd.lst:1681 OBJECT 3670132560103150 [TESTED] N2 R:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0728 = 757352892008;
// N_GEN 1656 avmd.lst:1683 OBJECT 0013012560003150 [TESTED] N2 R:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0729 = 619808752341;
// N_GEN 1658 avmd.lst:1685 OBJECT 0011011736601325 [PROVED]
static const long long W_0730 = 211820954519144;
// N_GEN 1660 avmd.lst:1687 OBJECT 6012315060003150 [TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 20000
static const long long W_0731 = 211682160840802;
// N_GEN 1662 avmd.lst:1689 OBJECT 6010303000110142 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0732 = 135802044581010;
// N_GEN 1664 avmd.lst:1691 OBJECT 3670134050102222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0733 = 619808785164;
// N_GEN 1666 avmd.lst:1693 OBJECT 0011011736701414 [PROVED]
static const long long W_0734 = 574009413698;
// N_GEN 1668 avmd.lst:1695 OBJECT 0010264550110102 [TESTED] N2 L:
// +ДИСП70/ШЗЗ=002645 +extra 00000
static const long long W_0735 = 135802780386005;
// N_GEN 1670 avmd.lst:1697 OBJECT 3670141437001325 [PROVED]
static const long long W_0736 = 169474997682176;
// N_GEN 1673 avmd.lst:1700 OBJECT 4642137102200000 [PROVED]
static const long long W_0737 = 4977639592872;
// N_GEN 1681 avmd.lst:1711 OBJECT 0110336234111650 [TESTED] N2 L:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
static const long long W_0738 = 170424315969643;
// N_GEN 1683 avmd.lst:1713 OBJECT 4660000064100153 [PROVED]
static const long long W_0739 = 5322083250192;
// N_GEN 1685 avmd.lst:1715 OBJECT 0115344470330020 [TESTED] N2 L:
// +ДИСКИ/Е11Е9=073444 +extra 50000
static const long long W_0740 = 2199023288434;
// N_GEN 1687 avmd.lst:1717 OBJECT 0040000000100162 [PROVED]
static const long long W_0741 = 125619295550004;
// N_GEN 1689 avmd.lst:1719 OBJECT 3444000537175064 [TESTED] N2 R:
// +ДИСКИ/СБ0=075064 +extra 00000
static const long long W_0742 = 90434948964361;
// N_GEN 1691 avmd.lst:1721 OBJECT 2444000700420011 [PROVED]
static const long long W_0743 = 133056943882240;
// N_GEN 1693 avmd.lst:1723 OBJECT 3620167370000000 [PROVED]
static const long long W_0744 = 11012361191492;
// N_GEN 1695 avmd.lst:1725 OBJECT 0240200370100104 [PROVED]
static const long long W_0745 = 13707304828928;
// N_GEN 1697 avmd.lst:1727 OBJECT 0307357302200000 [TESTED] N2 L:
// +ДИСКИ/Д3А1=073573 +extra 00000
static const long long W_0746 = 256889436372992;
// N_GEN 1704 avmd.lst:1735 OBJECT 7232167346400000 [PROVED]
static const long long W_0747 = 248764606480384;
// N_GEN 1706 avmd.lst:1737 OBJECT 7044000600100000 [PROVED]
static const long long W_0748 = 133056943882240;
// N_GEN 1708 avmd.lst:1739 OBJECT 3620167370000000 [PROVED]
static const long long W_0749 = 251269294102299;
// N_GEN 1710 avmd.lst:1741 OBJECT 7110346101113433 [TESTED] N2 L:
// +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
static const long long W_0750 = 250719552964407;
// N_GEN 1712 avmd.lst:1743 OBJECT 7100346171103467 [TESTED] N2 L:
// +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
static const long long W_0751 = 170424311544323;
// N_GEN 1714 avmd.lst:1745 OBJECT 4660000043175003 [TESTED] N2 R:
// +ДИСКИ/СЧРС=075003 +extra 00000
static const long long W_0752 = 4977615474794;
// N_GEN 1716 avmd.lst:1747 OBJECT 0110336100110152 [TESTED] N2 L:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0753 = 170424311889922;
// N_GEN 1718 avmd.lst:1749 OBJECT 4660000044440002 [PROVED]
static const long long W_0754 = 169325618851313;
// N_GEN 1720 avmd.lst:1751 OBJECT 4640006127166761 [TESTED] N2 R:
// +ХЛАМ/ЗСС=066761 +extra 00000
static const long long W_0755 = 2336479023731;
// N_GEN 1722 avmd.lst:1753 OBJECT 0042000100111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0756 = 2199107438358;
// N_GEN 1724 avmd.lst:1755 OBJECT 0040000501103426 [TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0757 = 88856016756839;
// N_GEN 1726 avmd.lst:1757 OBJECT 2415014724120147 [PROVED]
static const long long W_0758 = 4428490473519;
// N_GEN 1728 avmd.lst:1759 OBJECT 0100342646400057 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0759 = 9895610740226;
// N_GEN 1730 avmd.lst:1761 OBJECT 0220000027167002 [TESTED] N2 R:
// +ХЛАМ/ЧР2=067002 +extra 00000
static const long long W_0760 = 48378512211968;
// N_GEN 1732 avmd.lst:1763 OBJECT 1300000002200000 [PROVED]
static const long long W_0761 = 18149240248097;
// N_GEN 1734 avmd.lst:1766 OBJECT 0410066301113441 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0762 = 17599492260620;
// N_GEN 1736 avmd.lst:1768 OBJECT 0400066337001414 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0763 = 251268593389651;
// N_GEN 1739 avmd.lst:1773 OBJECT 7110340720110123 [TESTED] N2 L:
// +ДИСКИ/МДНЕИС=073412 -literal 00003 +extra 00000
static const long long W_0764 = 135802739001074;
// N_GEN 1741 avmd.lst:1775 OBJECT 3670141201103362 [TESTED] N2 R:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
static const long long W_0765 = 123779522691798;
// N_GEN 1743 avmd.lst:1777 OBJECT 3411165236601326 [PROVED]
static const long long W_0766 = 9895614915297;
// N_GEN 1745 avmd.lst:1779 OBJECT 0220000047121341 [PROVED]
static const long long W_0767 = 211682160857179;
// N_GEN 1748 avmd.lst:1782 OBJECT 6010303000150133 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0768 = 688734078488;
// N_GEN 1750 avmd.lst:1784 OBJECT 0012013360003030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0769 = 251268418277475;
// N_GEN 1752 avmd.lst:1786 OBJECT 7110337464110143 [TESTED] N2 L:
// +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
static const long long W_0770 = 135803523073560;
// N_GEN 1754 avmd.lst:1788 OBJECT 3670147060103030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0771 = 620312068920;
// N_GEN 1756 avmd.lst:1790 OBJECT 0011015536601470 [PROVED]
static const long long W_0772 = 211682160840801;
// N_GEN 1758 avmd.lst:1792 OBJECT 6010303000110141 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0773 = 135803525433088;
// N_GEN 1760 avmd.lst:1794 OBJECT 3670147071103400 [TESTED] N2 R:
// +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
static const long long W_0774 = 689081877256;
// N_GEN 1762 avmd.lst:1796 OBJECT 0012016036601410 [PROVED]
static const long long W_0775 = 689098687288;
// N_GEN 1764 avmd.lst:1798 OBJECT 0012016136701470 [PROVED]
static const long long W_0776 = 551649806078;
// N_GEN 1767 avmd.lst:1801 OBJECT 0010016071003376 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0777 = 549763941179;
// N_GEN 1769 avmd.lst:1803 OBJECT 0010000037001473 [PROVED]
static const long long W_0778 = 211682160840802;
// N_GEN 1772 avmd.lst:1806 OBJECT 6010303000110142 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0779 = 135802554744832;
// N_GEN 1774 avmd.lst:1808 OBJECT 3670137702200000 [PROVED]
static const long long W_0780 = 211682160840813;
// N_GEN 1776 avmd.lst:1811 OBJECT 6010303000110155 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0781 = 135802935871000;
// N_GEN 1778 avmd.lst:1813 OBJECT 3670142560103030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0782 = 620110742294;
// N_GEN 1780 avmd.lst:1815 OBJECT 0011014136601426 [PROVED]
static const long long W_0783 = 108027255062528;
// N_GEN 1782 avmd.lst:1817 OBJECT 3044001612400000 [PROVED]
static const long long W_0784 = 211683512217000;
// N_GEN 1784 avmd.lst:1819 OBJECT 6010315043166650 [TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
static const long long W_0785 = 248764606480384;
// N_GEN 1786 avmd.lst:1821 OBJECT 7044000600100000 [PROVED]
static const long long W_0786 = 46712081743872;
// N_GEN 1788 avmd.lst:1823 OBJECT 1247600102400000 [PROVED]
static const long long W_0787 = 35218718171923;
// N_GEN 1790 avmd.lst:1825 OBJECT 1000377713721423 [PROVED]
static const long long W_0788 = 10995174736662;
// N_GEN 1792 avmd.lst:1827 OBJECT 0240000337001426 [PROVED]
static const long long W_0789 = 9895613889210;
// N_GEN 1795 avmd.lst:1830 OBJECT 0220000043175272 [TESTED] N2 R:
// +ДИСКИ/ВЗВБУФ=075272 +extra 00000
static const long long W_0790 = 211682160840802;
// N_GEN 1798 avmd.lst:1833 OBJECT 6010303000110142 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0791 = 135253278622802;
// N_GEN 1800 avmd.lst:1837 OBJECT 3660143350102122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0792 = 2199191060480;
// N_GEN 1802 avmd.lst:1839 OBJECT 0040001200100000 [PROVED]
static const long long W_0793 = 175921870545720;
// N_GEN 1804 avmd.lst:1841 OBJECT 5000000046421470 [PROVED]
static const long long W_0794 = 257300811743943;
// N_GEN 1806 avmd.lst:1843 OBJECT 7240160337001307 [PROVED]
static const long long W_0795 = 115448728290220;
// N_GEN 1809 avmd.lst:1846 OBJECT 3220000034101654 [PROVED]
static const long long W_0796 = 71263494119507;
// N_GEN 1811 avmd.lst:1848 OBJECT 2015012320120123 [PROVED]
static const long long W_0797 = 115448728257452;
// N_GEN 1813 avmd.lst:1850 OBJECT 3220000034001654 [PROVED]
static const long long W_0798 = 176491245731850;
// N_GEN 1815 avmd.lst:1852 OBJECT 5010222200400012 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0799 = 211682160926826;
// N_GEN 1817 avmd.lst:1854 OBJECT 6010303000360152 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0800 = 689031578403;
// N_GEN 1819 avmd.lst:1856 OBJECT 0012015536701443 [PROVED]
static const long long W_0801 = 551584583754;
// N_GEN 1821 avmd.lst:1858 OBJECT 0010015500150112 [PROVED]
static const long long W_0802 = 257436901181901;
// N_GEN 1823 avmd.lst:1860 OBJECT 7242146303004715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0803 = 11012359095832;
// N_GEN 1826 avmd.lst:1863 OBJECT 0240200360103030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0804 = 620991995992;
// N_GEN 1828 avmd.lst:1865 OBJECT 0011022600360130 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0805 = 175923215238680;
// N_GEN 1830 avmd.lst:1867 OBJECT 5000012060103030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0806 = 620102803524;
// N_GEN 1832 avmd.lst:1869 OBJECT 0011014100360104 [PROVED]
static const long long W_0807 = 176816555864190;
// N_GEN 1834 avmd.lst:1871 OBJECT 5015012000130176 [TESTED] N2 R:
// +ДИСП70/Е10П3=000176 +extra 30000
static const long long W_0808 = 758397313126;
// N_GEN 1836 avmd.lst:1873 OBJECT 0013022400120146 [TESTED] N2 L:
// +ДИСП70/Е12Е11=000224 +extra 30000
static const long long W_0809 = 175923203703219;
// N_GEN 1838 avmd.lst:1875 OBJECT 5000012004100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0810 = 621039206402;
// N_GEN 1840 avmd.lst:1877 OBJECT 0011023064440002 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0811 = 9895619103132;
// N_GEN 1842 avmd.lst:1879 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0812 = 37658491478060;
// N_GEN 1844 avmd.lst:1881 OBJECT 1044001500360054 [PROVED]
static const long long W_0813 = 176816566304848;
// N_GEN 1846 avmd.lst:1883 OBJECT 5015012050000120 [PROVED]
static const long long W_0814 = 46240725344258;
// N_GEN 1848 avmd.lst:1885 OBJECT 1240710200420002 [TESTED] N2 L:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0815 = 175921913528362;
// N_GEN 1850 avmd.lst:1887 OBJECT 5000000312400052 [PROVED]
static const long long W_0816 = 2336506249224;
// N_GEN 1852 avmd.lst:1889 OBJECT 0042000250000010 [PROVED]
static const long long W_0817 = 176471700181772;
// N_GEN 1854 avmd.lst:1891 OBJECT 5010000500111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0818 = 898111635461;
// N_GEN 1856 avmd.lst:1893 OBJECT 0015043350000005 [TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 50000
static const long long W_0819 = 108027262597573;
// N_GEN 1858 avmd.lst:1895 OBJECT 3044001647174705 [TESTED] N2 R:
// +ДИСКИ/ВЫБРЗК=074705 +extra 00000
static const long long W_0820 = 248764606482187;
// N_GEN 1860 avmd.lst:1897 OBJECT 7044000600103413 [TESTED] N2 R:
// +ДИСП70/ШКОШ=003413 +extra 00000
static const long long W_0821 = 176816320939787;
// N_GEN 1862 avmd.lst:1901 OBJECT 5015010200003413 [TESTED] N2 R:
// +ДИСП70/ШКОШ=003413 +extra 00000
static const long long W_0822 = 551666583294;
// N_GEN 1864 avmd.lst:1903 OBJECT 0010016171003376 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0823 = 136353384300544;
// N_GEN 1866 avmd.lst:1905 OBJECT 3700147702200000 [PROVED]
static const long long W_0824 = 4968048283714;
// N_GEN 1868 avmd.lst:1908 OBJECT 0110226660150102 [TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 00000
static const long long W_0825 = 211794534859958;
// N_GEN 1870 avmd.lst:1910 OBJECT 6012010201002266 [TESTED] N2 R:
// +КИТ/СИСТ=072266 +extra 00000
static const long long W_0826 = 549770757886;
// N_GEN 1872 avmd.lst:1912 OBJECT 0010000071003376 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
static const long long W_0827 = 250719153193395;
// N_GEN 1875 avmd.lst:1915 OBJECT 7100343204100663 [TESTED] N2 L:
// +ДИСКИ/НОМЛД=073432 +extra 00000
static const long long W_0828 = 5047141269939;
// N_GEN 1877 avmd.lst:1917 OBJECT 0111344104000663 [TESTED] N2 L:
// +ДИСКИ/КВТЗ=073441 +extra 10000
static const long long W_0829 = 551689429075;
// N_GEN 1879 avmd.lst:1919 OBJECT 0010016320120123 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0830 = 251337290024709;
// N_GEN 1881 avmd.lst:1921 OBJECT 7111340571003405 [TESTED] N2 L:
// +ДИСКИ/ЗАНМД=073410 -literal 00003 +extra 10000
static const long long W_0831 = 251268418293859;
// N_GEN 1884 avmd.lst:1924 OBJECT 7110337464150143 [TESTED] N2 L:
// +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
static const long long W_0832 = 229387289233148;
// N_GEN 1886 avmd.lst:1926 OBJECT 6412014371003374 [TESTED] N2 R:
// +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
static const long long W_0833 = 18149240248098;
// N_GEN 1888 avmd.lst:1928 OBJECT 0410066301113442 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0834 = 17599484166144;
// N_GEN 1890 avmd.lst:1930 OBJECT 0400066300100000 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0835 = 250718721832853;
// N_GEN 1892 avmd.lst:1932 OBJECT 7100340026473625 [TESTED] N2 L:
// +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
static const long long W_0836 = 55250607292419;
// N_GEN 1895 avmd.lst:1935 OBJECT 1444001064440003 [PROVED]
static const long long W_0837 = 240152828510208;
// N_GEN 1897 avmd.lst:1937 OBJECT 6646536002200000 [TESTED] N2 L:
// +ДМЛМБ/ЗН=065360 +extra 00000
static const long long W_0838 = 123700290224128;
// N_GEN 1899 avmd.lst:1940 OBJECT 3410046766700000 [PROVED]
static const long long W_0839 = 4427991482368;
// N_GEN 1901 avmd.lst:1942 OBJECT 0100337067000000 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0840 = 250718725140299;
// N_GEN 1909 avmd.lst:1950 OBJECT 7100340043167513 [TESTED] N2 L:
// +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
static const long long W_0841 = 275427621502975;
// N_GEN 1911 avmd.lst:1952 OBJECT 7647777542477777 [PROVED]
static const long long W_0842 = 134140433416194;
// N_GEN 1913 avmd.lst:1954 OBJECT 3640000070440002 [PROVED]
static const long long W_0843 = 99107863824113;
// N_GEN 1915 avmd.lst:1956 OBJECT 2642153101103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0844 = 620220883801;
// N_GEN 1917 avmd.lst:1958 OBJECT 0011015002721531 [PROVED]
static const long long W_0845 = 555321429254;
// N_GEN 1919 avmd.lst:1960 OBJECT 0010051357106406 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0846 = 4978202677334;
// N_GEN 1921 avmd.lst:1962 OBJECT 0110342400110126 [TESTED] N2 L:
// +ДИСКИ/РЯД=073424 +extra 00000
static const long long W_0847 = 12796234432529;
// N_GEN 1923 avmd.lst:1966 OBJECT 0272153300400021 [PROVED]
static const long long W_0848 = 117093719244802;
// N_GEN 1925 avmd.lst:1968 OBJECT 3247740142500002 [PROVED]
static const long long W_0849 = 133040913298687;
// N_GEN 1927 avmd.lst:1970 OBJECT 3620000030132377 [PROVED]
static const long long W_0850 = 122747229963267;
// N_GEN 1929 avmd.lst:1972 OBJECT 3372152102402003 [PROVED]
static const long long W_0851 = 4428486470426;
// N_GEN 1931 avmd.lst:1974 OBJECT 0100342627165432 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0852 = 5115675185304;
// N_GEN 1933 avmd.lst:1976 OBJECT 0112342600110230 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 20000
static const long long W_0853 = 12246605037567;
// N_GEN 1935 avmd.lst:1978 OBJECT 0262154242577777 [PROVED]
static const long long W_0854 = 9895610739482;
// N_GEN 1937 avmd.lst:1980 OBJECT 0220000027165432 [TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
static const long long W_0855 = 5115675185304;
// N_GEN 1939 avmd.lst:1982 OBJECT 0112342600110230 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 20000
static const long long W_0856 = 152282377954146;
// N_GEN 1941 avmd.lst:1984 OBJECT 4250000102621542 [PROVED]
static const long long W_0857 = 552167312646;
// N_GEN 1943 avmd.lst:1986 OBJECT 0010021757106406 [TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0858 = 551484684738;
// N_GEN 1945 avmd.lst:1988 OBJECT 0010014703074702 [TESTED] N2 R:
// +ДИСКИ/ДИСВХ1=074702 +extra 00000
static const long long W_0859 = 117080825298944;
// N_GEN 1947 avmd.lst:1990 OBJECT 3247600100100000 [PROVED]
static const long long W_0860 = 2199317512195;
// N_GEN 1949 avmd.lst:1992 OBJECT 0040002142400003 [PROVED]
static const long long W_0861 = 133040913299455;
// N_GEN 1951 avmd.lst:1994 OBJECT 3620000030133777 [PROVED]
static const long long W_0862 = 122747431289859;
// N_GEN 1953 avmd.lst:1996 OBJECT 3372153502402003 [PROVED]
static const long long W_0863 = 4428486470426;
// N_GEN 1955 avmd.lst:1998 OBJECT 0100342627165432 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0864 = 5115675900327;
// N_GEN 1957 avmd.lst:2000 OBJECT 0112342602674647 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 20000
static const long long W_0865 = 13345957150720;
// N_GEN 1959 avmd.lst:2002 OBJECT 0302153102200000 [PROVED]
static const long long W_0866 = 134694486123339;
// N_GEN 1960 avmd.lst:2004 OBJECT 3650040077721513 [PROVED]
static const long long W_0867 = 13716632961024;
// N_GEN 1962 avmd.lst:2006 OBJECT 0307464702200000 [TESTED] N2 L:
// +ДИСКИ/КС5=074647 +extra 00000
static const long long W_0868 = 140737488355338;
// N_GEN 1968 avmd.lst:2013 OBJECT 4000000000000012 [PROVED]
static const long long W_0869 = 140737488355348;
// N_GEN 1971 avmd.lst:2016 OBJECT 4000000000000024 [PROVED]
static const long long W_0870 = 235802127;
// N_GEN 1972 avmd.lst:2017 OBJECT 0000001603407017 [PROVED]
static const long long W_0871 = 30182670351;
// N_GEN 1973 avmd.lst:2018 OBJECT 0000340701600017 [PROVED]
static const long long W_0872 = 281474960195583;
// N_GEN 1975 avmd.lst:2020 OBJECT 7777777700777777 [PROVED]
static const long long W_0873 = 49637191655465;
// N_GEN 1983 avmd.lst:2028 OBJECT 1322241713220051 [PROVED]
static const long long W_0874 = 39742088361772;
// N_GEN avmd.lst:0 OBJECT 1102245503633454 [PROVED]
static const long long W_0875 = 16686571982627;
// N_GEN 1984 avmd.lst:2032 OBJECT 0362644514407443 [PROVED]
static const long long W_0876 = 50793057234190;
// N_GEN avmd.lst:0 OBJECT 1343105610426416 [PROVED]
static const long long W_0877 = 49637191723565;
// N_GEN 1985 avmd.lst:2034 OBJECT 1322241713425055 [PROVED]
static const long long W_0878 = 60534060622882;
// N_GEN avmd.lst:0 OBJECT 1560705713422042 [PROVED]
static const long long W_0879 = 50818290692367;
// N_GEN 1986 avmd.lst:2036 OBJECT 1343401612430417 [PROVED]
static const long long W_0880 = 44148223257636;
// N_GEN avmd.lst:0 OBJECT 1202341712426044 [PROVED]
static const long long W_0881 = 49637776896302;
// N_GEN 1987 avmd.lst:2038 OBJECT 1322246203630456 [PROVED]
static const long long W_0882 = 37585496453391;
// N_GEN avmd.lst:0 OBJECT 1042741612430417 [PROVED]
static const long long W_0883 = 16630684791601;
// N_GEN 1988 avmd.lst:2040 OBJECT 0362004203631461 [PROVED]
static const long long W_0884 = 55181926604815;
// N_GEN avmd.lst:0 OBJECT 1443001310420017 [PROVED]
static const long long W_0885 = 49637191655465;
// N_GEN 1989 avmd.lst:2042 OBJECT 1322241713220051 [PROVED]
static const long long W_0886 = 39742088355884;
// N_GEN avmd.lst:0 OBJECT 1102245503620054 [PROVED]
static const long long W_0887 = 50818290159392;
// N_GEN 1990 avmd.lst:2044 OBJECT 1343401610407440 [PROVED]
static const long long W_0888 = 39788814282288;
// N_GEN avmd.lst:0 OBJECT 1103001611027060 [PROVED]
static const long long W_0889 = 49637776896302;
// N_GEN 1991 avmd.lst:2046 OBJECT 1322246203630456 [PROVED]
static const long long W_0890 = 37585496318990;
// N_GEN avmd.lst:0 OBJECT 1042741612022016 [PROVED]
static const long long W_0891 = 50818290692367;
// N_GEN 1992 avmd.lst:2048 OBJECT 1343401612430417 [PROVED]
static const long long W_0892 = 35339798655264;
// N_GEN avmd.lst:0 OBJECT 1002206011230440 [PROVED]
static const long long W_0893 = 49637191723566;
// N_GEN 1993 avmd.lst:2050 OBJECT 1322241713425056 [PROVED]
static const long long W_0894 = 49714484355372;
// N_GEN avmd.lst:0 OBJECT 1323341613420454 [PROVED]
static const long long W_0895 = 50818290495247;
// N_GEN 1994 avmd.lst:2052 OBJECT 1343401611627417 [PROVED]
static const long long W_0896 = 20002470243603;
// N_GEN avmd.lst:0 OBJECT 0443046010426423 [PROVED]
static const long long W_0897 = 37564509402894;
// N_GEN 1995 avmd.lst:2054 OBJECT 1042505317233416 [PROVED]
static const long long W_0898 = 43083071368228;
// N_GEN avmd.lst:0 OBJECT 1162741712426044 [PROVED]
static const long long W_0899 = 5755511115566;
// N_GEN 1997 avmd.lst:2057 OBJECT 0123601714407456 [PROVED]
static const long long W_0900 = 16558022668049;
// N_GEN avmd.lst:0 OBJECT 0360746703627421 [PROVED]
static const long long W_0901 = 39789434973737;
// N_GEN 1998 avmd.lst:2059 OBJECT 1103006310627051 [PROVED]
static const long long W_0902 = 16695077512498;
// N_GEN avmd.lst:0 OBJECT 0362744012422462 [PROVED]
static const long long W_0903 = 50818290103092;
// N_GEN 1999 avmd.lst:2061 OBJECT 1343401610231464 [PROVED]
static const long long W_0904 = 15604340630304;
// N_GEN avmd.lst:0 OBJECT 0343045313421440 [PROVED]
static const long long W_0905 = 50818291019787;
// N_GEN 2000 avmd.lst:2063 OBJECT 1343401613630013 [PROVED]
static const long long W_0906 = 48516204998188;
// N_GEN avmd.lst:0 OBJECT 1302001712427054 [PROVED]
static const long long W_0907 = 16691185323823;
// N_GEN 2001 avmd.lst:2065 OBJECT 0362707013007457 [PROVED]
static const long long W_0908 = 52948611051279;
// N_GEN avmd.lst:0 OBJECT 1402401711627417 [PROVED]
static const long long W_0909 = 16691185323823;
// N_GEN 2002 avmd.lst:2067 OBJECT 0362707013007457 [PROVED]
static const long long W_0910 = 52948612100623;
// N_GEN avmd.lst:0 OBJECT 1402401715631017 [PROVED]
static const long long W_0911 = 49637776895792;
// N_GEN 2003 avmd.lst:2069 OBJECT 1322246203627460 [PROVED]
static const long long W_0912 = 40888293073954;
// N_GEN avmd.lst:0 OBJECT 1123001413622042 [PROVED]
static const long long W_0913 = 49637776895792;
// N_GEN 2004 avmd.lst:2071 OBJECT 1322246203627460 [PROVED]
static const long long W_0914 = 40888293007660;
// N_GEN avmd.lst:0 OBJECT 1123001413420454 [PROVED]
static const long long W_0915 = 50818792238896;
// N_GEN 2005 avmd.lst:2073 OBJECT 1343405403627460 [PROVED]
static const long long W_0916 = 44045714858541;
// N_GEN avmd.lst:0 OBJECT 1200746114021055 [PROVED]
static const long long W_0917 = 39789434970174;
// N_GEN 2006 avmd.lst:2075 OBJECT 1103006310620076 [PROVED]
static const long long W_0918 = 39780795426346;
// N_GEN avmd.lst:0 OBJECT 1102706013423052 [PROVED]
static const long long W_0919 = 281406274011135;
// N_GEN 2011 avmd.lst:2081 OBJECT 7777000077777777 [PROVED]
static const long long W_0920 = 460544;
// N_GEN 2012 avmd.lst:2082 OBJECT 0000000001603400 [PROVED]
static const long long W_0921 = 30182672135;
// N_GEN 2013 avmd.lst:2083 OBJECT 0000340701603407 [PROVED]
static const long long W_0922 = 7726764066567;
// N_GEN 2014 avmd.lst:2084 OBJECT 0160340701603407 [PROVED]
static const long long W_0923 = 7726764066560;
// N_GEN 2015 avmd.lst:2085 OBJECT 0160340701603400 [PROVED]
static const long long W_0924 = 7726763606016;
// N_GEN 2016 avmd.lst:2086 OBJECT 0160340700000000 [PROVED]
static const long long W_0925 = 139264;
// N_GEN 2017 avmd.lst:2087 OBJECT 0000000000420000 [PROVED]
static const long long W_0926 = 5497558138895;
// N_GEN 2022 avmd.lst:2092 OBJECT 0120000000000017 [PROVED]
static const long long W_0927 = 16682256957455;
// N_GEN 2023 avmd.lst:2093 OBJECT 0362604400000017 [PROVED]
static const long long W_0928 = 16492674416640;
// N_GEN 2024 avmd.lst:2096 OBJECT 0360000000000000 [PROVED]
static const long long W_0929 = 917504;
// N_GEN 2025 avmd.lst:2097 OBJECT 0000000003400000 [PROVED]
static const long long W_0930 = 252645135;
// N_GEN 2026 avmd.lst:2098 OBJECT 0000001703607417 [PROVED]
static const long long W_0931 = 140737488355334;
// N_GEN 2027 avmd.lst:2099 OBJECT 4000000000000006 [PROVED]
static const long long W_0932 = 16557351571215;
// N_GEN 2028 avmd.lst:2100 OBJECT 0360741703607417 [PROVED]
static const long long W_0933 = 52987531624448;
// N_GEN 2029 avmd.lst:2101 OBJECT 1403043700000000 [PROVED]
static const long long W_0934 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 17;
// N_GEN 2031 avmd.lst:2103 OBJECT 0000000000000021 [PROVED]
static const long long W_0936 = 82432;
// N_GEN 2036 avmd.lst:2108 OBJECT 0000000000241000 [PROVED]
static const long long W_0937 = 211106232795136;
// N_GEN 2037 avmd.lst:2109 OBJECT 6000000001000000 [PROVED]
static const long long W_0938 = 2625792;
// N_GEN 2038 avmd.lst:2110 OBJECT 0000000012010400 [PROVED]
static const long long W_0939 = 18159675916816;
// N_GEN 2043 avmd.lst:2115 OBJECT 0410204102041020 [PROVED]
static const long long W_0940 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0941 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0942 = 1500;
// N_GEN 2050 avmd.lst:2122 OBJECT 0000000000002734 [PROVED]
static const long long W_0943 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0945 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0946 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0947 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0948 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0949 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0950 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0951 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0952 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0953 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0954 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0955 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0956 = 17112760320;
// N_GEN 2059 avmd.lst:2131 OBJECT 0000177400000000 [TESTED] N2 L:
// +ДИСП70/НМБТР=001774 +extra 00000
static const long long W_0957 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0958 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0959 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0960 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0961 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0962 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0963 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0964 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0965 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0966 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0967 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0968 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0969 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0970 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0971 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0972 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0973 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0974 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0975 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0976 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0977 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0978 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0979 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0980 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0981 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0982 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0983 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0984 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0985 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0986 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0987 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0988 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0989 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0990 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0991 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0992 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0993 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0994 = 50331648;
// N_GEN 2073 avmd.lst:2145 OBJECT 0000000300000000 [PROVED]
static const long long W_0995 = 130048;
// N_GEN 2074 avmd.lst:2146 OBJECT 0000000000376000 [PROVED]
static const long long W_0996 = 123162222280709;
// N_GEN 2081 avmd.lst:2153 OBJECT 3400176040440005 [PROVED]
static const long long W_0997 = 143280201420805;
// N_GEN 2083 avmd.lst:2155 OBJECT 4045000540450005 [PROVED]
static const long long W_0998 = 90023588397061;
// N_GEN 2085 avmd.lst:2157 OBJECT 2436010000400005 [PROVED]
static const long long W_0999 = 555558744080;
// N_GEN 2087 avmd.lst:2161 OBJECT 0010053170330020 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_1000 = 2199038048256;
// N_GEN 2089 avmd.lst:2163 OBJECT 0040000070334000 [PROVED]
static const long long W_1001 = 2199028535398;
// N_GEN 2091 avmd.lst:2165 OBJECT 0040000024110146 [PROVED]
static const long long W_1002 = 135806542037001;
// N_GEN 2093 avmd.lst:2167 OBJECT 3670175454440011 [PROVED]
static const long long W_1003 = 123711977685412;
// N_GEN 2095 avmd.lst:2169 OBJECT 3410176037000644 [PROVED]
static const long long W_1004 = 4978243589104;
// N_GEN 2097 avmd.lst:2171 OBJECT 0110342634151760 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_1005 = 123849408775958;
// N_GEN 2099 avmd.lst:2173 OBJECT 3412176001003426 [TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_1006 = 170424274657694;
// N_GEN 2101 avmd.lst:2175 OBJECT 4657777626420636 [PROVED]
static const long long W_1007 = 13666620080128;
// N_GEN 2103 avmd.lst:2177 OBJECT 0306700202200000 [TESTED] N2 L:
// +ХЛАМ/ЧР2=067002 +extra 00000
static const long long W_1008 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1010 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1011 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1012 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1013 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1014 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1015 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1016 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1017 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1018 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1019 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1020 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1021 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1022 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1023 = 0;
// N_GEN avmd.lst:0 OBJECT 0000000000000000 [ASSUMED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"")) return 0x5c;
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Л^")) return 0xab;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "≡")) return 0x55;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩾")) return 0x4f;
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
    // === SECTION: SТАRТ ===
    // --- WORD 0000 @ 020000 ---
// GENERATED/FROM-LST avmd.lst:37 N_GEN 0092 КОМАНДА 06 044 0016 SТАRТ УИИ
// М16(М6)
// GENERATED/FROM-LST avmd.lst:38 N_GEN 0093 КОМАНДА 10 044 0015  УИИ   М15(М10)
// COMMENT-SOURCE avmd.be:2 МОДУЛЬ АВМД – АВАРИЙНАЯ ОБРАБОТКА МАГНИТНЫХ ДИСКОВ
// COMMENT-SOURCE avmd.be:3 ВЫЗЫВАЕТСЯ ИЗ ДИСКИ ПРИ ОБНАРУЖЕНИИ ОШИБОК ОБМЕНА.
// COMMENT-SOURCE avmd.be:4 АДРЕС ЗАГРУЗКИ 20000₈.
// COMMENT-SOURCE avmd.be:6 начало модуля АВМД (адрес 20000₈)
// COMMENT-SOURCE avmd.be:7 секция данных (пусто)
// COMMENT-SOURCE avmd.be:8 секция команд
// COMMENT-SOURCE avmd.be:10 глобальные переменные конфигурации
// COMMENT-SOURCE avmd.be:11 комплекс К-71 включён
// COMMENT-SOURCE avmd.be:13 START – ТОЧКА ВХОДА В МОДУЛЬ АВМД.
// COMMENT-SOURCE avmd.be:14 ВЫЗЫВАЕТСЯ ИЗ ДИСКИ ПО ПРЕРЫВАНИЮ ИЛИ ПО
// COMMENT-SOURCE avmd.be:15 УПРАВЛЯЮЩЕМУ СЛОВУ. СОХРАНЯЕТ КОНТЕКСТ И
// COMMENT-SOURCE avmd.be:16 ПЕРЕДАЁТ УПРАВЛЕНИЕ НА ПРОЦЕДУРУ "вд".
// COMMENT-SOURCE avmd.be:17 ВХОД: М5 – АДРЕС ПРОЦЕДУРЫ ОБРАБОТКИ ОШИБКИ,
// COMMENT-SOURCE avmd.be:18 М6 – БАЗА МОДУЛЯ ДИСКИ (ИЛИ АДРЕС ВОЗВРАТА),
// COMMENT-SOURCE avmd.be:19 М7 – БАЗА МОДУЛЯ АВМД (ПОСЛЕ УПОТР),
// COMMENT-SOURCE avmd.be:20 М10 – ПАРАМЕТР (ЧАСТО НОМЕР НАПР.).
// COMMENT-SOURCE avmd.be:22 сохранить М6 (номер напр.) в М16
// PROVENANCE lst-code PROVED  OBJECT 3044001640440015
    emit_word(W_0000, f);
    // --- WORD 0001 @ 020001 ---
// GENERATED/FROM-LST avmd.lst:39 N_GEN 0094 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST avmd.lst:40 N_GEN 0095 КОМАНДА 00 000 0000  ЗП    ЗАВ
// GENERATED/N2 R: +ДИСКИ/ЗАВ=073370 +extra 00000
// COMMENT-SOURCE avmd.be:23 сохранить М10 (адрес возврата) в М15
// COMMENT-SOURCE avmd.be:24 загрузить базу АВМД из М7
// PROVENANCE lst-reloc TESTED  OBJECT 0042000701003370
    emit_word(W_0001, f);
    // --- WORD 0002 @ 020002 ---
// GENERATED/FROM-LST avmd.lst:41 N_GEN 0096 КОМАНДА 00 000 0000  ЗП    ПАВ
// GENERATED/FROM-LST avmd.lst:42 N_GEN 0097 КОМАНДА 05 30 20003  ПБ    ВД(М5)
// GENERATED/N2 L: +ДИСКИ/ПАВ=073525 +extra 00000
// COMMENT-SOURCE avmd.be:25 сохранить в ЗАВ (флаг завершения)
// COMMENT-SOURCE avmd.be:26 сохранить в пав (признак аварии)
// PROVENANCE lst-reloc TESTED  OBJECT 0100352527020003
    // TEXT 4 7 ≡ " А 3
    emit_text_word(TEXT_00, f);
    // === SECTION: ВД ===
    // --- WORD 0003 @ 020003 ---
// GENERATED/FROM-LST avmd.lst:50 N_GEN 0105 КОМАНДА 11 24 77777 ВД УИА -1(М11)
// GENERATED/FROM-LST avmd.lst:51 N_GEN 0106 КОМАНДА 07 30 00677 20677 ПБ ЗАХУС
// COMMENT-SOURCE avmd.be:27 переход на обработчик "вд" (адрес из М5)
// COMMENT-SOURCE avmd.be:29 объявить рабочий регистр модуля – М7
// COMMENT-SOURCE avmd.be:32 вд – ИНИЦИАЛИЗАЦИЯ ПЕРЕБОРА УСТРОЙСТВ ДЛЯ ЗАХВАТА.
// COMMENT-SOURCE avmd.be:33 УСТАНАВЛИВАЕТ М11 = -1 И ПЕРЕХОДИТ К захус.
// COMMENT-SOURCE avmd.be:35 М11 := -1 (счётчик устройств для захвата)
// PROVENANCE lst-code PROVED  OBJECT 4647777737000677
    emit_word(W_0003, f);
    // === SECTION: ЗХВ1 ===
    // --- WORD 0004 @ 020004 ---
// GENERATED/FROM-LST avmd.lst:57 N_GEN 0112 КОМАНДА 00 042 0003 ЗХВ1 СЧИ М3
// GENERATED/FROM-LST avmd.lst:58 N_GEN 0113 КОМАНДА 07 30 00737 20737 ПБ ОСВУСТ
// COMMENT-SOURCE avmd.be:36 переход к процедуре захвата
// COMMENT-SOURCE avmd.be:38 зхв1 – ЗАВЕРШЕНИЕ ЗАХВАТА УСТРОЙСТВ: ПЕРЕХОД К
// COMMENT-SOURCE avmd.be:39 ОСВОБОЖДЕНИЮ УСТРОЙСТВА ИЛИ ВЫВОДУ АВАРИИ.
// COMMENT-SOURCE avmd.be:40 ВХОД: М3 – НОМЕР ЛИНИИ (СОХРАНЁН В ПРОЦЕДУРЕ
// захус).
// COMMENT-SOURCE avmd.be:42 загрузить номер линии (М3)
// PROVENANCE lst-code PROVED  OBJECT 0042000337000737
    // TEXT 2 А 3 ␤ 1 ′^
    emit_text_word(TEXT_01, f);
    // === SECTION: ОСВ1 ===
    // --- WORD 0005 @ 020005 ---
// GENERATED/FROM-LST avmd.lst:59 N_GEN 0114 КОМАНДА 00 010 0000 ОСВ1 СЧ ТАБЛО
// GENERATED/FROM-LST avmd.lst:60 N_GEN 0115 КОМАНДА 07 30 00653 20653 ПБ АВАР
// GENERATED/N2 L: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE avmd.be:43 переход к освобождению устройства
// COMMENT-SOURCE avmd.be:44 для табло: загрузить текущее слово
// PROVENANCE lst-reloc TESTED  OBJECT 0010200237000653
    // TEXT _ 4^ 2 ␤ 1 Л^
    emit_text_word(TEXT_02, f);
    // === SECTION: ЗХВ1А ===
    // --- WORD 0006 @ 020006 ---
// GENERATED/FROM-LST avmd.lst:61 N_GEN 0116 КОМАНДА 11 24 00061 ЗХВ1А УИА
// 49(М11)
// GENERATED/FROM-LST avmd.lst:62 N_GEN 0117 КОМАНДА 07 30 00007 20007 ПБ ОПРД
// COMMENT-SOURCE avmd.be:45 переход к аварийной обработке
// COMMENT-SOURCE avmd.be:46 М11 := 49 (параметр для опроса РС)
// PROVENANCE lst-code PROVED  OBJECT 4640006137000007
    // TEXT ‘^ _ С ␤ _ 7
    emit_text_word(TEXT_03, f);
    // === SECTION: .ДА ===
    // --- WORD 0007 @ 020007 ---
// GENERATED/FROM-LST avmd.lst:68 N_GEN 0123 КОМАНДА 16 010 0000 ОПРД СЧ
// П3700(М16)
// GENERATED/FROM-LST avmd.lst:72 N_GEN 0127 КОМАНДА 00 27 0000 ПЕ ОПРДК7 !В
// МОТТ
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// GENERATED/N2 R: +МОТТ/ОПРДК7=077355 +extra 00000
// COMMENT-SOURCE avmd.be:47 переход к опросу устройства
// COMMENT-SOURCE avmd.be:49 опрд – ОПРОС ГОТОВНОСТИ УСТРОЙСТВА ДИСКА.
// COMMENT-SOURCE avmd.be:50 В ЗАВИСИМОСТИ ОТ К-71 ПЕРЕХОДИТ К РАЗНЫМ БЛОКАМ.
// COMMENT-SOURCE avmd.be:51 ВХОД: М16 – НАПРАВЛЕНИЕ, п3700(М16) – БАЗОВЫЙ
// АДРЕС.
// COMMENT-SOURCE avmd.be:53 загрузить признак 29-МБ диска для напр.
// COMMENT-SOURCE avmd.be:55 если К-71 включён → .ДА
// COMMENT-SOURCE avmd.be:56 иначе → .НЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 7110346702777355
    emit_word(W_0007, f);
    // --- WORD 0008 @ 020010 ---
// GENERATED/FROM-LST avmd.lst:73 N_GEN 0128 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST avmd.lst:81 N_GEN 0134 КОМАНДА 07 000 0467 20467 ЗП С16
// COMMENT-SOURCE avmd.be:58 К-71: переход к обработчику в МОТТ
// COMMENT-SOURCE avmd.be:59 загрузить номер напр.
// COMMENT-SOURCE avmd.be:62 если К-71 → .ДА1 (блок К-71)
// COMMENT-SOURCE avmd.be:110 М11 := 47 (запись состояния?)
// COMMENT-SOURCE avmd.be:111 М5 := 0 (сброс)
// COMMENT-SOURCE avmd.be:112 переход к чр2 (запись/чтение РС)
// COMMENT-SOURCE avmd.be:113 штатный режим: загрузить напр.
// COMMENT-SOURCE avmd.be:114 сохранить в С16 (номер напр.)
// COMMENT-SOURCE avmd.be:115 выделить младший бит
// COMMENT-SOURCE avmd.be:116 М4 := чётность напр.
// COMMENT-SOURCE avmd.be:117 сохранить линию (М3) в М10
// COMMENT-SOURCE avmd.be:118 ****	КОН. БЛОКА ШТАТНОЙ РАБОТЫ *****
// COMMENT-SOURCE avmd.be:121 **** БЛОК РАБОТЫ К-71 *****
// PROVENANCE lst-code PROVED  OBJECT 0042001634000467
    emit_word(W_0008, f);
    // --- WORD 0009 @ 020011 ---
// GENERATED/FROM-LST avmd.lst:82 N_GEN 0135 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST avmd.lst:83 N_GEN 0136 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE avmd.be:122 сохранить напр. в С16
// COMMENT-SOURCE avmd.be:123 выделить младший бит
// PROVENANCE lst-code PROVED  OBJECT 0011016000400004
    emit_word(W_0009, f);
    // --- WORD 0010 @ 020012 ---
// GENERATED/FROM-LST avmd.lst:84 N_GEN 0137 КОМАНДА 03 044 0010  УИИ   М10(М3)
// COMMENT-SOURCE avmd.be:124 М4 := чётность напр.
// COMMENT-SOURCE avmd.be:125 сохранить линию в М10
// PROVENANCE lst-code PROVED  OBJECT 1444001002200000
    // TEXT Т F 8 9 _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0011 @ 020013 ---
// GENERATED/FROM-LST avmd.lst:87 N_GEN 0139 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST avmd.lst:88 N_GEN 0140 КОМАНДА 07 015 0014 20014 ИЛИ ОПРД1
// COMMENT-SOURCE avmd.be:127 загрузить базу АВМД
// PROVENANCE lst-code PROVED  OBJECT 0042000734150014
    emit_word(W_0011, f);
    // === SECTION: ОПРД1 ===
    // --- WORD 0012 @ 020014 ---
// GENERATED/FROM-LST avmd.lst:89 N_GEN 0141 КОМАНДА 00 30 0000 ОПРД1 ПБ ДТПРО
// !В МОТТ
// GENERATED/FROM-LST avmd.lst:90 N_GEN 0142 КОМАНДА 00 000 0015  ЗП    13
// GENERATED/N2 L: +МОТТ/ДТПРО=077466 +extra 00000
// COMMENT-SOURCE avmd.be:128 добавить адрес опрд1
// COMMENT-SOURCE avmd.be:129 переход к трассировке процесса (МОТТ)
// PROVENANCE lst-reloc TESTED  OBJECT 0307746600000015
    emit_word(W_0012, f);
    // === SECTION: ОПРД1А ===
    // --- WORD 0013 @ 020015 ---
// GENERATED/FROM-LST avmd.lst:91 N_GEN 0143 КОМАНДА 00 010 0000  ОПРД1А СЧ
// GENERATED/FROM-LST avmd.lst:92 N_GEN 0144 КОМАНДА 07 22 00515 20515 МОДА
// КФКУС
// COMMENT-SOURCE avmd.be:130 сохранить СМ в 13 (резерв)
// COMMENT-SOURCE avmd.be:131 очистить СМ
// PROVENANCE lst-code PROVED  OBJECT 0010000036200515
    emit_word(W_0013, f);
    // === SECTION: .ДА1А ===
    // --- WORD 0014 @ 020016 ---
// GENERATED/FROM-LST avmd.lst:93 N_GEN 0145 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST avmd.lst:100 N_GEN 0152 КОМАНДА 07 000 0500 20500 ЗП ПРИЗ
// COMMENT-SOURCE avmd.be:132 загрузить адрес кфкус
// COMMENT-SOURCE avmd.be:133 сохранить в кфкус для напр. (М16)
// COMMENT-SOURCE avmd.be:134 **** КОН. БЛОКА К-71 *****
// COMMENT-SOURCE avmd.be:138 если К-71 → пропуск сброса
// COMMENT-SOURCE avmd.be:139 штатный: очистить СМ
// COMMENT-SOURCE avmd.be:140 сохранить в Р (рабочая)
// PROVENANCE lst-code PROVED  OBJECT 7000000034000500
    emit_word(W_0014, f);
    // --- WORD 0015 @ 020017 ---
// GENERATED/FROM-LST avmd.lst:101 N_GEN 0153 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST avmd.lst:102 N_GEN 0154 КОМАНДА 16 010 0000 СЧ РМД-3(М16)
// GENERATED/N2 R: +ДИСП70/РМД=000332 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:143 сохранить СМ в ПРИЗ (признак)
// COMMENT-SOURCE avmd.be:144 блокировка прерываний с защитой
// PROVENANCE lst-reloc TESTED  OBJECT 0240200370100327
    emit_word(W_0015, f);
    // --- WORD 0016 @ 020020 ---
// GENERATED/FROM-LST avmd.lst:103 N_GEN 0155 КОМАНДА 16 012 0000 НТЖ
// РМД1-3(М16)
// GENERATED/FROM-LST avmd.lst:104 N_GEN 0156 КОМАНДА 16 015 0000 ИЛИ ВЫК-3(М16)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 -literal 00003 +extra 20000
// GENERATED/N2 R: +ДИСКИ/ВЫК=073515 -literal 00003 +extra 50000
// COMMENT-SOURCE avmd.be:145 загрузить маску готовности напр.
// COMMENT-SOURCE avmd.be:146 сравнить с предыдущей маской
// PROVENANCE lst-reloc TESTED  OBJECT 7012033271153512
    emit_word(W_0016, f);
    // --- WORD 0017 @ 020021 ---
// GENERATED/FROM-LST avmd.lst:105 N_GEN 0157 КОМАНДА 16 011 0000 И
// НОМРМД-3(М16)
// GENERATED/FROM-LST avmd.lst:106 N_GEN 0158 КОМАНДА 10 011 0000 И Е32П25(М10)
// GENERATED/N2 L: +ДИСКИ/НОМРМД=073462 -literal 00003 +extra 10000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE avmd.be:147 добавить маску выключенных
// COMMENT-SOURCE avmd.be:148 выделить только рабочие устр.
// PROVENANCE lst-reloc TESTED  OBJECT 7111345741112106
    emit_word(W_0017, f);
    // --- WORD 0018 @ 020022 ---
// GENERATED/FROM-LST avmd.lst:107 N_GEN 0159 КОМАНДА 07 26 00300 20300 ПО ППЕ
// GENERATED/FROM-LST avmd.lst:108 N_GEN 0160 КОМАНДА 16 010 0000 СЧ РМД-3(М16)
// GENERATED/N2 R: +ДИСП70/РМД=000332 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:149 и только для данной линии (М10)
// COMMENT-SOURCE avmd.be:150 если нет изменений → ППЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3660030070100327
    emit_word(W_0018, f);
    // --- WORD 0019 @ 020023 ---
// GENERATED/FROM-LST avmd.lst:109 N_GEN 0161 КОМАНДА 16 015 0000 ИЛИ ВЫК-3(М16)
// GENERATED/FROM-LST avmd.lst:110 N_GEN 0162 КОМАНДА 10 011 0000 И Е32П25(М10)
// GENERATED/N2 L: +ДИСКИ/ВЫК=073515 -literal 00003 +extra 50000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE avmd.be:151 иначе: обновить текущую готовность
// COMMENT-SOURCE avmd.be:152 учесть выключенные
// PROVENANCE lst-reloc TESTED  OBJECT 7115351241112106
    emit_word(W_0019, f);
    // --- WORD 0020 @ 020024 ---
// GENERATED/FROM-LST avmd.lst:111 N_GEN 0163 КОМАНДА 16 015 0000 ИЛИ
// РМД1-3(М16)
// GENERATED/FROM-LST avmd.lst:112 N_GEN 0164 КОМАНДА 16 000 0000 ЗП РМД1-3(М16)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 -literal 00003 +extra 50000
// GENERATED/N2 R: +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:153 выделить биты линии
// COMMENT-SOURCE avmd.be:154 добавить к предыдущей маске
// PROVENANCE lst-reloc TESTED  OBJECT 7015033270000332
    emit_word(W_0020, f);
    // --- WORD 0021 @ 020025 ---
// GENERATED/FROM-LST avmd.lst:113 N_GEN 0165 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST avmd.lst:114 N_GEN 0166 КОМАНДА 10 012 0000 НТЖ
// Е32П25(М10)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 20000
// COMMENT-SOURCE avmd.be:155 сохранить обновлённую маску
// COMMENT-SOURCE avmd.be:156 сбросить биты в шкале выключенных
// PROVENANCE lst-reloc TESTED  OBJECT 0010016341122106
    emit_word(W_0021, f);
    // --- WORD 0022 @ 020026 ---
// GENERATED/FROM-LST avmd.lst:115 N_GEN 0167 КОМАНДА 16 011 0000 И ВЫК-3(М16)
// GENERATED/FROM-LST avmd.lst:116 N_GEN 0168 КОМАНДА 16 000 0000 ЗП ВЫК-3(М16)
// GENERATED/N2 L: +ДИСКИ/ВЫК=073515 -literal 00003 +extra 10000
// GENERATED/N2 R: +ДИСКИ/ВЫК=073515 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:157 для данной линии
// PROVENANCE lst-reloc TESTED  OBJECT 7111351271003512
    emit_word(W_0022, f);
    // --- WORD 0023 @ 020027 ---
// GENERATED/FROM-LST avmd.lst:117 N_GEN 0169 КОМАНДА 04 24 77771  УИА   -7(М4)
// GENERATED/FROM-LST avmd.lst:118 N_GEN 0170 КОМАНДА 17 24 20501 УИА ТМЛ-1(М17)
// COMMENT-SOURCE avmd.be:159 обновить шкалу выключенных
// COMMENT-SOURCE avmd.be:160 М4 := -7 (счётчик цикла по 8 устр.)
// PROVENANCE lst-code PROVED  OBJECT 2247777176420501
    emit_word(W_0023, f);
    // === SECTION: ВМЛ ===
    // --- WORD 0024 @ 020030 ---
// GENERATED/FROM-LST avmd.lst:119 N_GEN 0171 КОМАНДА 00 042 0016 ВМЛ СЧИ М16
// GENERATED/FROM-LST avmd.lst:120 N_GEN 0172 КОМАНДА 00 011 0160  И     Е3
// COMMENT-SOURCE avmd.be:161 М17 := адрес ТМЛ-1 (буфер сообщений)
// COMMENT-SOURCE avmd.be:162 цикл по устройствам линии
// PROVENANCE lst-code PROVED  OBJECT 0042001600110160
    emit_word(W_0024, f);
    // --- WORD 0025 @ 020031 ---
// GENERATED/FROM-LST avmd.lst:121 N_GEN 0173 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST avmd.lst:122 N_GEN 0174 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE avmd.be:163 выделить младший бит напр.
// COMMENT-SOURCE avmd.be:164 сдвинуть влево на 3
// PROVENANCE lst-code PROVED  OBJECT 0036007500400001
    emit_word(W_0025, f);
    // --- WORD 0026 @ 020032 ---
// GENERATED/FROM-LST avmd.lst:123 N_GEN 0175 КОМАНДА 03 23 0000 МОД КНАПР-1(М3)
// GENERATED/FROM-LST avmd.lst:124 N_GEN 0176 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/N2 L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:165 М1 := индекс напр.
// COMMENT-SOURCE avmd.be:166 модификация по базе линии
// PROVENANCE lst-reloc TESTED  OBJECT 1630052356400000
    // TEXT Щ 1^ ¬ Ы^ _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0027 @ 020033 ---
// GENERATED/FROM-LST avmd.lst:125 N_GEN 0177 КОМАНДА 16 010 0000 СЧ РМД-3(М16)
// GENERATED/FROM-LST avmd.lst:126 N_GEN 0178 КОМАНДА 16 011 0000 И
// НОМРМД-3(М16)
// GENERATED/N2 L: +ДИСП70/РМД=000332 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НОМРМД=073462 -literal 00003 +extra 10000
// COMMENT-SOURCE avmd.be:167 М13 := 0
// COMMENT-SOURCE avmd.be:168 загрузить готовность напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7010032771113457
    emit_word(W_0027, f);
    // --- WORD 0028 @ 020034 ---
// GENERATED/FROM-LST avmd.lst:127 N_GEN 0179 КОМАНДА 04 22 00007  МОДА  7(М4)
// GENERATED/FROM-LST avmd.lst:128 N_GEN 0180 КОМАНДА 13 011 0123 И Е32(М13)
// COMMENT-SOURCE avmd.be:169 выделить рабочие устр.
// COMMENT-SOURCE avmd.be:170 модификация по счётчику устр.
// PROVENANCE lst-code PROVED  OBJECT 2220000754110123
    // TEXT U _ 7 Р^ ⏨^ ¬
    emit_text_word(TEXT_06, f);
    // --- WORD 0029 @ 020035 ---
// GENERATED/FROM-LST avmd.lst:129 N_GEN 0181 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST avmd.lst:130 N_GEN 0182 КОМАНДА 07 27 00147 20147 ПЕ ВМЛ2
// COMMENT-SOURCE avmd.be:171 выделить бит данного устр. (М13)
// COMMENT-SOURCE avmd.be:172 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240000336700147
    emit_word(W_0029, f);
    // --- WORD 0030 @ 020036 ---
// GENERATED/FROM-LST avmd.lst:131 N_GEN 0183 КОМАНДА 16 010 0000 СЧ П3700(М16)
// GENERATED/FROM-LST avmd.lst:132 N_GEN 0184 КОМАНДА 07 26 00047 20047 ПО ВМЛ1
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// COMMENT-SOURCE avmd.be:173 если устройство готово → ВМЛ2
// COMMENT-SOURCE avmd.be:174 проверить 29-МБ диск
// PROVENANCE lst-reloc TESTED  OBJECT 7110346736600047
    emit_word(W_0030, f);
    // --- WORD 0031 @ 020037 ---
// GENERATED/FROM-LST avmd.lst:133 N_GEN 0185 КОМАНДА 04 044 0010  УИИ   М10(М4)
// GENERATED/FROM-LST avmd.lst:134 N_GEN 0186 КОМАНДА 03 23 0000 МОД КНАПР-1(М3)
// GENERATED/N2 R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:175 если не 29-МБ → ВМЛ1
// COMMENT-SOURCE avmd.be:176 для 29-МБ: сохранить счётчик устр.
// PROVENANCE lst-reloc TESTED  OBJECT 2044001016300523
    // TEXT I F 8 Щ 1^ ¬
    emit_text_word(TEXT_07, f);
    // --- WORD 0032 @ 020040 ---
// GENERATED/FROM-LST avmd.lst:135 N_GEN 0187 КОМАНДА 10 25 00007  СЛИА  7(М10)
// GENERATED/FROM-LST avmd.lst:136 N_GEN 0188 КОМАНДА 00 042 0010  СЧИ   М10
// COMMENT-SOURCE avmd.be:177 модификация по базе линии
// COMMENT-SOURCE avmd.be:178 М10 := М10+7 (адрес устр.)
// PROVENANCE lst-code PROVED  OBJECT 4250000700420010
    // TEXT +^ 0^ 7 2 А 8
    emit_text_word(TEXT_08, f);
    // --- WORD 0033 @ 020041 ---
// GENERATED/FROM-LST avmd.lst:137 N_GEN 0189 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST avmd.lst:138 N_GEN 0190 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE avmd.be:179 загрузить адрес устр.
// COMMENT-SOURCE avmd.be:180 инвертировать младшие биты
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400005
    emit_word(W_0033, f);
    // --- WORD 0034 @ 020042 ---
// GENERATED/FROM-LST avmd.lst:139 N_GEN 0191 КОМАНДА 16 010 0000 СЧ ПРР-2(М16)
// GENERATED/FROM-LST avmd.lst:140 N_GEN 0192 КОМАНДА 05 011 0123  И     Е32(М5)
// GENERATED/N2 L: +ДИСКИ/ПРР=073356 -literal 00002 +extra 00000
// COMMENT-SOURCE avmd.be:181 М5 := сдвиг
// COMMENT-SOURCE avmd.be:182 загрузить шкалу прерываний напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7110335424110123
    emit_word(W_0034, f);
    // --- WORD 0035 @ 020043 ---
// GENERATED/FROM-LST avmd.lst:141 N_GEN 0193 КОМАНДА 07 26 00047 20047 ПО ВМЛ1
// GENERATED/FROM-LST avmd.lst:142 N_GEN 0194 КОМАНДА 01 22 00000  МОДА  (М1)
// COMMENT-SOURCE avmd.be:183 выделить бит устр.
// COMMENT-SOURCE avmd.be:184 если прерываний нет → ВМЛ1
// PROVENANCE lst-code PROVED  OBJECT 3660004706200000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 020044 ---
// GENERATED/FROM-LST avmd.lst:143 N_GEN 0195 КОМАНДА 05 010 0000 СЧ ШОЧМД(М5)
// GENERATED/FROM-LST avmd.lst:146 N_GEN 0196 КОМАНДА 07 26 00047 20047 ПО ВМЛ1
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 00000
// COMMENT-SOURCE avmd.be:185 иначе: загрузить очередь к устр.
// COMMENT-SOURCE avmd.be:186 шкала очереди к устр.
// PROVENANCE lst-reloc TESTED  OBJECT 2510216636600047
    emit_word(W_0036, f);
    // --- WORD 0037 @ 020045 ---
// GENERATED/FROM-LST avmd.lst:147 N_GEN 0197 КОМАНДА 16 010 0000 СЧ РМД1-3(М16)
// GENERATED/FROM-LST avmd.lst:148 N_GEN 0198 КОМАНДА 10 015 0123 ИЛИ Е32(М10)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:187 если пуста → ВМЛ1
// COMMENT-SOURCE avmd.be:188 есть заказы: установить готовность
// PROVENANCE lst-reloc TESTED  OBJECT 7010033240150123
    emit_word(W_0037, f);
    // --- WORD 0038 @ 020046 ---
// GENERATED/FROM-LST avmd.lst:149 N_GEN 0199 КОМАНДА 16 000 0000 ЗП РМД1-3(М16)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:189 бит устр.
// COMMENT-SOURCE avmd.be:190 обновить маску готовности
// PROVENANCE lst-reloc TESTED  OBJECT 7000033202200000
    emit_word(W_0038, f);
    // === SECTION: ВМЛ1 ===
    // --- WORD 0039 @ 020047 ---
// GENERATED/FROM-LST avmd.lst:151 N_GEN 0200 КОМАНДА 04 37 20030 ВМЛ1 ЦИКЛ
// ВМЛ(М4)
// GENERATED/FROM-LST avmd.lst:152 N_GEN 0201 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE avmd.be:191 следующий устр. (М4+1)
// PROVENANCE lst-code PROVED  OBJECT 2372003002400003
    // TEXT ⩾ А^ ] + _ 3
    emit_text_word(TEXT_09, f);
    // --- WORD 0040 @ 020050 ---
// GENERATED/FROM-LST avmd.lst:153 N_GEN 0202 КОМАНДА 07 010 0513 20513 СЧ ТМД
// GENERATED/FROM-LST avmd.lst:154 N_GEN 0203 КОМАНДА 07 000 0501 20501 ЗП ТМЛ-1
// COMMENT-SOURCE avmd.be:192 разрешить прерывания
// COMMENT-SOURCE avmd.be:193 загрузить константу "1ПР.МД"
// PROVENANCE lst-code PROVED  OBJECT 3410051334000501
    emit_word(W_0040, f);
    // --- WORD 0041 @ 020051 ---
// GENERATED/FROM-LST avmd.lst:155 N_GEN 0204 КОМАНДА 07 000 0500 20500 ЗП ПРИЗ
// COMMENT-SOURCE avmd.be:194 сохранить в начало буфера
// COMMENT-SOURCE avmd.be:195 сбросить признак
// COMMENT-SOURCE avmd.be:197 МЛ1А – ОБРАБОТКА ИЗМЕНЕНИЯ ГОТОВНОСТИ УСТРОЙСТВ
// COMMENT-SOURCE avmd.be:198 ЛИНИИ: СБРОС УСТАРЕВШИХ ПРИЗНАКОВ И ЗАПУСК
// COMMENT-SOURCE avmd.be:199 ОПРОСА НОВЫХ УСТРОЙСТВ.
// COMMENT-SOURCE avmd.be:200 ВХОД: М16 – НАПРАВЛЕНИЕ, М10 – НОМЕР ЛИНИИ,
// COMMENT-SOURCE avmd.be:201 М4 – СЧЁТЧИК УСТРОЙСТВ (ПОСЛЕ ПОИСКА),
// COMMENT-SOURCE avmd.be:202 М13 – НОМЕР УСТРОЙСТВА.
// PROVENANCE lst-code PROVED  OBJECT 3400050002200000
    emit_word(W_0041, f);
    // === SECTION: МЛ1А ===
    // --- WORD 0042 @ 020052 ---
// GENERATED/FROM-LST avmd.lst:165 N_GEN 0213 КОМАНДА 16 010 0000 МЛ1А СЧ
// ЗАНКМД-3(М16)
// GENERATED/FROM-LST avmd.lst:166 N_GEN 0214 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/N2 L: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:204 загрузить занятость каналов напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7110337000360103
    emit_word(W_0042, f);
    // --- WORD 0043 @ 020053 ---
// GENERATED/FROM-LST avmd.lst:167 N_GEN 0215 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST avmd.lst:168 N_GEN 0216 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE avmd.be:205 выделить номер линии (37-39рр)
// COMMENT-SOURCE avmd.be:206 оставить 2 бита (0-3)
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400010
    // TEXT _ ↑^ W 2 _ 8
    emit_text_word(TEXT_10, f);
    // --- WORD 0044 @ 020054 ---
// GENERATED/FROM-LST avmd.lst:169 N_GEN 0217 КОМАНДА 16 010 0000 СЧ РМД-3(М16)
// GENERATED/FROM-LST avmd.lst:170 N_GEN 0218 КОМАНДА 16 012 0000 НТЖ
// РМД1-3(М16)
// GENERATED/N2 L: +ДИСП70/РМД=000332 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/РМД1=000335 -literal 00003 +extra 20000
// COMMENT-SOURCE avmd.be:207 М10 := номер линии
// COMMENT-SOURCE avmd.be:208 загрузить текущую готовность напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7010032770120332
    emit_word(W_0044, f);
    // --- WORD 0045 @ 020055 ---
// GENERATED/FROM-LST avmd.lst:171 N_GEN 0219 КОМАНДА 16 011 0000 И
// НОМРМД-3(М16)
// GENERATED/FROM-LST avmd.lst:172 N_GEN 0220 КОМАНДА 10 011 0000 И Е32П25(М10)
// GENERATED/N2 L: +ДИСКИ/НОМРМД=073462 -literal 00003 +extra 10000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE avmd.be:209 сравнить с предыдущей (XOR)
// COMMENT-SOURCE avmd.be:210 выделить только рабочие устройства
// PROVENANCE lst-reloc TESTED  OBJECT 7111345741112106
    emit_word(W_0045, f);
    // --- WORD 0046 @ 020056 ---
// GENERATED/FROM-LST avmd.lst:173 N_GEN 0221 КОМАНДА 07 26 00300 20300 ПО ППЕ
// GENERATED/FROM-LST avmd.lst:174 N_GEN 0222 КОМАНДА 00 023 0000  НЕД   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 30000
// COMMENT-SOURCE avmd.be:211 и только для данной линии (М10)
// COMMENT-SOURCE avmd.be:212 если изменений нет → ППЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3660030000231163
    emit_word(W_0046, f);
    // --- WORD 0047 @ 020057 ---
// GENERATED/FROM-LST avmd.lst:175 N_GEN 0223 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST avmd.lst:176 N_GEN 0224 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE avmd.be:213 найти старший бит (номер устр. 0-7)
// COMMENT-SOURCE avmd.be:214 М13 := номер устр. (инвертированный)
// PROVENANCE lst-reloc TESTED  OBJECT 0040001300121163
    emit_word(W_0047, f);
    // --- WORD 0048 @ 020060 ---
// GENERATED/FROM-LST avmd.lst:177 N_GEN 0225 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST avmd.lst:178 N_GEN 0226 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE avmd.be:215 преобразовать в прямой номер
// COMMENT-SOURCE avmd.be:216 М10 := номер устр. внутри линии
// PROVENANCE lst-code PROVED  OBJECT 0040001000420016
    // TEXT 2 _ 8 2 А .
    emit_text_word(TEXT_11, f);
    // --- WORD 0049 @ 020061 ---
// GENERATED/FROM-LST avmd.lst:179 N_GEN 0227 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST avmd.lst:180 N_GEN 0228 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE avmd.be:217 загрузить номер напр.
// COMMENT-SOURCE avmd.be:218 выделить младший бит (чётность)
// PROVENANCE lst-code PROVED  OBJECT 0011016000360075
    emit_word(W_0049, f);
    // --- WORD 0050 @ 020062 ---
// GENERATED/FROM-LST avmd.lst:181 N_GEN 0229 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST avmd.lst:182 N_GEN 0230 КОМАНДА 01 044 0012  УИИ   М12(М1)
// COMMENT-SOURCE avmd.be:219 сдвинуть влево на 3
// COMMENT-SOURCE avmd.be:220 М1 := индекс напр. (0 или 8)
// PROVENANCE lst-code PROVED  OBJECT 0040000104440012
    // TEXT 2 _ 1 ( F +
    emit_text_word(TEXT_12, f);
    // --- WORD 0051 @ 020063 ---
// GENERATED/FROM-LST avmd.lst:183 N_GEN 0231 КОМАНДА 10 045 0001  СЛИ   М1(М10)
// GENERATED/FROM-LST avmd.lst:184 N_GEN 0232 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE avmd.be:221 М12 := копия индекса напр.
// COMMENT-SOURCE avmd.be:222 М1 := индекс устройства (напр.+линия+устр)
// PROVENANCE lst-code PROVED  OBJECT 4045000102402003
    // TEXT 2^ ∨ 1 + 4 3
    emit_text_word(TEXT_13, f);
    // --- WORD 0052 @ 020064 ---
// GENERATED/FROM-LST avmd.lst:185 N_GEN 0233 КОМАНДА 13 010 0073 СЧ Е48-8(М13)
// GENERATED/FROM-LST avmd.lst:186 N_GEN 0234 КОМАНДА 16 012 0000 НТЖ
// РМД1-3(М16)
// GENERATED/N2 R: +ДИСП70/РМД1=000335 -literal 00003 +extra 20000
// COMMENT-SOURCE avmd.be:223 блокировка прерываний
// COMMENT-SOURCE avmd.be:224 загрузить маску для найденного бита
// PROVENANCE lst-reloc TESTED  OBJECT 5410007370120332
    emit_word(W_0052, f);
    // --- WORD 0053 @ 020065 ---
// GENERATED/FROM-LST avmd.lst:187 N_GEN 0235 КОМАНДА 16 000 0000 ЗП РМД1-3(М16)
// GENERATED/FROM-LST avmd.lst:188 N_GEN 0236 КОМАНДА 16 010 0000 СЧ П23(М16)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/П23=000450 +extra 00000
// COMMENT-SOURCE avmd.be:225 сбросить бит в предыдущей готовности
// COMMENT-SOURCE avmd.be:226 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 7000033270100450
    emit_word(W_0053, f);
    // --- WORD 0054 @ 020066 ---
// GENERATED/FROM-LST avmd.lst:189 N_GEN 0237 КОМАНДА 13 011 0073  И     59(М13)
// GENERATED/FROM-LST avmd.lst:190 N_GEN 0238 КОМАНДА 07 26 00201 20201 ПО МЛ1Е
// COMMENT-SOURCE avmd.be:227 загрузить константу для напр. (П23)
// COMMENT-SOURCE avmd.be:228 проверить флаг разметки для устр. (59+М13)
// PROVENANCE lst-code PROVED  OBJECT 5411007336600201
    emit_word(W_0054, f);
    // --- WORD 0055 @ 020067 ---
// GENERATED/FROM-LST avmd.lst:191 N_GEN 0239 КОМАНДА 00 010 0000 СЧ ШЗРАЗМ+1
// GENERATED/FROM-LST avmd.lst:192 N_GEN 0240 КОМАНДА 07 26 00073 20073 ПО МД
// GENERATED/N2 L: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:229 если 0 → мл1е (не разметка)
// COMMENT-SOURCE avmd.be:230 проверить шкалу разметки
// PROVENANCE lst-reloc TESTED  OBJECT 0010207436600073
    emit_word(W_0055, f);
    // --- WORD 0056 @ 020070 ---
// GENERATED/FROM-LST avmd.lst:193 N_GEN 0241 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST avmd.lst:194 N_GEN 0242 КОМАНДА 07 27 00073 20073 ПЕ МД
// COMMENT-SOURCE avmd.be:231 если 0 → мд
// COMMENT-SOURCE avmd.be:232 сдвинуть вправо (проверка четности)
// PROVENANCE lst-code PROVED  OBJECT 0036010136700073
    emit_word(W_0056, f);
    // --- WORD 0057 @ 020071 ---
// GENERATED/FROM-LST avmd.lst:195 N_GEN 0243 КОМАНДА 16 010 0000 СЧ РМД1-3(М16)
// GENERATED/FROM-LST avmd.lst:196 N_GEN 0244 КОМАНДА 13 012 0073  НТЖ   59(М13)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:233 если не 0 → мд
// COMMENT-SOURCE avmd.be:234 иначе: сбросить бит в готовности
// PROVENANCE lst-reloc TESTED  OBJECT 7010033254120073
    emit_word(W_0057, f);
    // --- WORD 0058 @ 020072 ---
// GENERATED/FROM-LST avmd.lst:197 N_GEN 0245 КОМАНДА 16 000 0000 ЗП РМД1-3(М16)
// GENERATED/FROM-LST avmd.lst:198 N_GEN 0246 КОМАНДА 07 30 00300 20300 ПБ ППЕ
// GENERATED/N2 L: +ДИСП70/РМД1=000335 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:235 (повторно)
// PROVENANCE lst-reloc TESTED  OBJECT 7000033237000300
    emit_word(W_0058, f);
    // === SECTION: МД ===
    // --- WORD 0059 @ 020073 ---
// GENERATED/FROM-LST avmd.lst:199 N_GEN 0247 КОМАНДА 16 010 0000 МД СЧ П23(М16)
// GENERATED/FROM-LST avmd.lst:200 N_GEN 0248 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +ДИСП70/П23=000450 +extra 00000
// COMMENT-SOURCE avmd.be:238 загрузить константу П23 для напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7010045000360140
    emit_word(W_0059, f);
    // --- WORD 0060 @ 020074 ---
// GENERATED/FROM-LST avmd.lst:201 N_GEN 0249 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST avmd.lst:202 N_GEN 0250 КОМАНДА 07 000 0477 20477 ЗП РИ
// COMMENT-SOURCE avmd.be:239 сдвинуть вправо на 32
// COMMENT-SOURCE avmd.be:240 добавить бит E39
// PROVENANCE lst-code PROVED  OBJECT 0015011434000477
    emit_word(W_0060, f);
    // --- WORD 0061 @ 020075 ---
// GENERATED/FROM-LST avmd.lst:203 N_GEN 0251 КОМАНДА 01 010 0000 СЧ
// ТЗНМД-24(М1)
// GENERATED/FROM-LST avmd.lst:204 N_GEN 0252 КОМАНДА 07 27 00137 20137 ПЕ МГЗАН
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 -literal 00030 +extra 00000
// COMMENT-SOURCE avmd.be:241 сохранить в РИ (признак нового диска)
// COMMENT-SOURCE avmd.be:242 загрузить запись о зоне МД (устр. М1)
// PROVENANCE lst-reloc TESTED  OBJECT 0410063336700137
    emit_word(W_0061, f);
    // --- WORD 0062 @ 020076 ---
// GENERATED/FROM-LST avmd.lst:205 N_GEN 0253 КОМАНДА 01 044 0013  УИИ   М13(М1)
// GENERATED/FROM-LST avmd.lst:206 N_GEN 0254 КОМАНДА 00 010 0000 СЧ ШЗРАЗМ+1
// GENERATED/N2 R: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:243 если есть старая запись → МГЗАН
// COMMENT-SOURCE avmd.be:244 М13 := индекс устройства
// PROVENANCE lst-reloc TESTED  OBJECT 0444001300102074
    // TEXT ( F - _ 4^ Э
    emit_text_word(TEXT_14, f);
    // --- WORD 0063 @ 020077 ---
// GENERATED/FROM-LST avmd.lst:207 N_GEN 0255 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST avmd.lst:208 N_GEN 0256 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE avmd.be:245 загрузить шкалу задач разметки
// COMMENT-SOURCE avmd.be:246 найти старший бит (номер задачи)
// PROVENANCE lst-code PROVED  OBJECT 0023000000400004
    // TEXT 1 Р _ 2 _ 4
    emit_text_word(TEXT_15, f);
    // --- WORD 0064 @ 020100 ---
// GENERATED/FROM-LST avmd.lst:211 N_GEN 0257 КОМАНДА 13 25 77750 СЛИА -24(М13)
// GENERATED/FROM-LST avmd.lst:212 N_GEN 0258 КОМАНДА 00 042 0013  СЧИ   М13
// COMMENT-SOURCE avmd.be:247 М4 := номер задачи
// COMMENT-SOURCE avmd.be:248 скорректировать М13
// PROVENANCE lst-code PROVED  OBJECT 5657775000420013
    emit_word(W_0064, f);
    // --- WORD 0065 @ 020101 ---
// GENERATED/FROM-LST avmd.lst:213 N_GEN 0259 КОМАНДА 00 026 0000  СД    КТОМЛ
// GENERATED/FROM-LST avmd.lst:214 N_GEN 0260 КОМАНДА 04 23 0000 МОД НЗАД(М4)
// GENERATED/N2 L: +ДИСКИ/КТОМЛ=073457 +extra 60000
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE avmd.be:249 загрузить скорректированный индекс
// COMMENT-SOURCE avmd.be:250 сдвинуть по КТОМЛ (для таблицы)
// PROVENANCE lst-reloc TESTED  OBJECT 0126345722302222
    emit_word(W_0065, f);
    // --- WORD 0066 @ 020102 ---
// GENERATED/FROM-LST avmd.lst:215 N_GEN 0261 КОМАНДА 00 000 0072  ЗП    58
// GENERATED/FROM-LST avmd.lst:216 N_GEN 0262 КОМАНДА 00 010 0103  СЧ    Е48
// COMMENT-SOURCE avmd.be:251 модификация по задаче
// COMMENT-SOURCE avmd.be:252 записать в 58-е слово ИПЗ (листы)
// PROVENANCE lst-code PROVED  OBJECT 0000007200100103
    emit_word(W_0066, f);
    // --- WORD 0067 @ 020103 ---
// GENERATED/FROM-LST avmd.lst:217 N_GEN 0263 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/FROM-LST avmd.lst:218 N_GEN 0264 КОМАНДА 07 015 0477 20477 ИЛИ РИ
// COMMENT-SOURCE avmd.be:253 загрузить бит 48 (признак)
// COMMENT-SOURCE avmd.be:254 добавить бит 15
// PROVENANCE lst-code PROVED  OBJECT 0015014434150477
    emit_word(W_0067, f);
    // --- WORD 0068 @ 020104 ---
// GENERATED/FROM-LST avmd.lst:219 N_GEN 0265 КОМАНДА 01 000 0000 ЗП
// ТЗНМД-24(М1)
// GENERATED/FROM-LST avmd.lst:220 N_GEN 0266 КОМАНДА 00 010 0000 СЧ ШЗРАЗМ+1
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 -literal 00030 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:255 добавить признак нового диска
// COMMENT-SOURCE avmd.be:256 сохранить в таблицу зон МД
// PROVENANCE lst-reloc TESTED  OBJECT 0400063300102074
    emit_word(W_0068, f);
    // --- WORD 0069 @ 020105 ---
// GENERATED/FROM-LST avmd.lst:221 N_GEN 0267 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:222 N_GEN 0268 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE avmd.be:257 загрузить шкалу разметки
// COMMENT-SOURCE avmd.be:258 сброс модификации
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0069, f);
    // --- WORD 0070 @ 020106 ---
// GENERATED/FROM-LST avmd.lst:223 N_GEN 0269 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avmd.lst:224 N_GEN 0270 КОМАНДА 00 000 0000 ЗП ШЗРАЗМ+1
// GENERATED/N2 R: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:259 вернуть задачу в готовность
// COMMENT-SOURCE avmd.be:260 очистить
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002074
    emit_word(W_0070, f);
    // === SECTION: ВЫВ ===
    // --- WORD 0071 @ 020107 ---
// GENERATED/FROM-LST avmd.lst:225 N_GEN 0271 КОМАНДА 10 010 0053 ВЫВ СЧ 43(М10)
// GENERATED/FROM-LST avmd.lst:226 N_GEN 0272 КОМАНДА 07 22 00515 20515 МОДА
// КФКУС
// COMMENT-SOURCE avmd.be:261 сбросить шкалу разметки
// COMMENT-SOURCE avmd.be:262 загрузить 43-е слово (статистика?)
// PROVENANCE lst-code PROVED  OBJECT 4010005336200515
    emit_word(W_0071, f);
    // --- WORD 0072 @ 020110 ---
// GENERATED/FROM-LST avmd.lst:227 N_GEN 0273 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST avmd.lst:228 N_GEN 0274 КОМАНДА 07 22 00515 20515 МОДА
// КФКУС
// COMMENT-SOURCE avmd.be:263 модификация по кфкус
// COMMENT-SOURCE avmd.be:264 добавить бит для напр.
// PROVENANCE lst-code PROVED  OBJECT 7015000036200515
    emit_word(W_0072, f);
    // --- WORD 0073 @ 020111 ---
// GENERATED/FROM-LST avmd.lst:229 N_GEN 0275 КОМАНДА 16 000 0000  ЗП    (М16)
// COMMENT-SOURCE avmd.be:265 записать обратно
// COMMENT-SOURCE avmd.be:266 обновить кфкус напр.
// PROVENANCE lst-code PROVED  OBJECT 7000000002200000
    emit_word(W_0073, f);
    // === SECTION: МЛ2А ===
    // --- WORD 0074 @ 020112 ---
// GENERATED/FROM-LST avmd.lst:231 N_GEN 0276 КОМАНДА 00 24 00003 МЛ2А УИА ’3’
// GENERATED/FROM-LST avmd.lst:232 N_GEN 0277 КОМАНДА 16 010 0000 СЧ
// ЗАНКМД-3(М16)
// GENERATED/N2 R: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:267 разрешить прерывания
// PROVENANCE lst-reloc TESTED  OBJECT 0240000371103370
    emit_word(W_0074, f);
    // --- WORD 0075 @ 020113 ---
// GENERATED/FROM-LST avmd.lst:233 N_GEN 0278 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST avmd.lst:234 N_GEN 0279 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE avmd.be:268 загрузить занятость каналов
// COMMENT-SOURCE avmd.be:269 выделить линию
// PROVENANCE lst-reloc TESTED  OBJECT 0036010300110513
    emit_word(W_0075, f);
    // --- WORD 0076 @ 020114 ---
// GENERATED/FROM-LST avmd.lst:235 N_GEN 0280 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST avmd.lst:236 N_GEN 0281 КОМАНДА 16 010 0000 СЧ РМД-3(М16)
// GENERATED/N2 R: +ДИСП70/РМД=000332 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:271 М10 := номер линии
// PROVENANCE lst-reloc TESTED  OBJECT 0040001070100327
    emit_word(W_0076, f);
    // --- WORD 0077 @ 020115 ---
// GENERATED/FROM-LST avmd.lst:237 N_GEN 0282 КОМАНДА 16 012 0000 НТЖ
// РМД1-3(М16)
// GENERATED/FROM-LST avmd.lst:238 N_GEN 0283 КОМАНДА 16 011 0000 И
// НОМРМД-3(М16)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 -literal 00003 +extra 20000
// GENERATED/N2 R: +ДИСКИ/НОМРМД=073462 -literal 00003 +extra 10000
// COMMENT-SOURCE avmd.be:272 загрузить готовность напр.
// COMMENT-SOURCE avmd.be:273 сравнить с предыдущей
// PROVENANCE lst-reloc TESTED  OBJECT 7012033271113457
    emit_word(W_0077, f);
    // --- WORD 0078 @ 020116 ---
// GENERATED/FROM-LST avmd.lst:239 N_GEN 0284 КОМАНДА 10 011 0000 И Е32П25(М10)
// GENERATED/FROM-LST avmd.lst:240 N_GEN 0285 КОМАНДА 07 27 00052 20052 ПЕ МЛ1А
// GENERATED/N2 L: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE avmd.be:274 выделить рабочие
// COMMENT-SOURCE avmd.be:275 и для линии
// PROVENANCE lst-reloc TESTED  OBJECT 4111210636700052
    emit_word(W_0078, f);
    // --- WORD 0079 @ 020117 ---
// GENERATED/FROM-LST avmd.lst:241 N_GEN 0286 КОМАНДА 07 22 00515 20515 МОДА
// КФКУС
// GENERATED/FROM-LST avmd.lst:242 N_GEN 0287 КОМАНДА 16 010 0000  СЧ    (М16)
// COMMENT-SOURCE avmd.be:276 если есть изменения → МЛ1А
// COMMENT-SOURCE avmd.be:277 загрузить кфкус напр.
// PROVENANCE lst-code PROVED  OBJECT 3620051570100000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 020120 ---
// GENERATED/FROM-LST avmd.lst:243 N_GEN 0288 КОМАНДА 07 26 00300 20300 ПО ППЕ
// GENERATED/FROM-LST avmd.lst:244 N_GEN 0289 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 30000
// COMMENT-SOURCE avmd.be:279 если 0 → ППЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3660030000230166
    emit_word(W_0080, f);
    // --- WORD 0081 @ 020121 ---
// GENERATED/FROM-LST avmd.lst:245 N_GEN 0290 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST avmd.lst:246 N_GEN 0291 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE avmd.be:280 найти старший бит (номер устр. 0-15)
// COMMENT-SOURCE avmd.be:281 М10 := номер устр. (общий)
// PROVENANCE lst-code PROVED  OBJECT 0040001000420016
    emit_word(W_0081, f);
    // --- WORD 0082 @ 020122 ---
// GENERATED/FROM-LST avmd.lst:247 N_GEN 0292 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST avmd.lst:248 N_GEN 0293 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE avmd.be:282 загрузить напр.
// COMMENT-SOURCE avmd.be:283 чётность
// PROVENANCE lst-code PROVED  OBJECT 0011016000360075
    emit_word(W_0082, f);
    // --- WORD 0083 @ 020123 ---
// GENERATED/FROM-LST avmd.lst:249 N_GEN 0294 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST avmd.lst:250 N_GEN 0295 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE avmd.be:284 сдвинуть
// COMMENT-SOURCE avmd.be:285 М12 := индекс напр.
// PROVENANCE lst-code PROVED  OBJECT 0040001202402003
    emit_word(W_0083, f);
    // --- WORD 0084 @ 020124 ---
// GENERATED/FROM-LST avmd.lst:251 N_GEN 0296 КОМАНДА 00 010 0155  СЧ    Е6
// GENERATED/FROM-LST avmd.lst:252 N_GEN 0297 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// COMMENT-SOURCE avmd.be:286 блокировка прерываний
// COMMENT-SOURCE avmd.be:287 загрузить бит 6 (событие)
// PROVENANCE lst-reloc TESTED  OBJECT 0010015500152077
    emit_word(W_0084, f);
    // --- WORD 0085 @ 020125 ---
// GENERATED/FROM-LST avmd.lst:253 N_GEN 0298 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST avmd.lst:254 N_GEN 0299 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE avmd.be:288 добавить в шкалу инициатив
// COMMENT-SOURCE avmd.be:289 активировать обработку
// PROVENANCE lst-reloc TESTED  OBJECT 0000207702400003
    emit_word(W_0085, f);
    // --- WORD 0086 @ 020126 ---
// GENERATED/FROM-LST avmd.lst:255 N_GEN 0300 КОМАНДА 11 24 20141 УИА МЛ4(М11)
// GENERATED/FROM-LST avmd.lst:256 N_GEN 0301 КОМАНДА 12 045 0010 СЛИ М10(М12)
// COMMENT-SOURCE avmd.be:290 разрешить прерывания
// COMMENT-SOURCE avmd.be:291 адрес возврата = МЛ4
// PROVENANCE lst-code PROVED  OBJECT 4642014150450010
    emit_word(W_0086, f);
    // === SECTION: МЛ3Е ===
    // --- WORD 0087 @ 020127 ---
// GENERATED/FROM-LST avmd.lst:257 N_GEN 0302 КОМАНДА 17 24 20501 МЛ3Е УИА
// ТМЛ-1(М17)
// GENERATED/FROM-LST avmd.lst:258 N_GEN 0303 КОМАНДА 10 010 0000 СЧ ТЗНМД(М10)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:292 скорректировать М10 (общий индекс)
// COMMENT-SOURCE avmd.be:293 М17 := адрес буфера сообщения
// PROVENANCE lst-reloc TESTED  OBJECT 7642050140100663
    emit_word(W_0087, f);
    // --- WORD 0088 @ 020130 ---
// GENERATED/FROM-LST avmd.lst:259 N_GEN 0304 КОМАНДА 16 044 0002  УИИ   М2(М16)
// GENERATED/FROM-LST avmd.lst:260 N_GEN 0305 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:294 загрузить запись о зоне МД (устр. М10)
// COMMENT-SOURCE avmd.be:295 сохранить напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7044000200110230
    emit_word(W_0088, f);
    // --- WORD 0089 @ 020131 ---
// GENERATED/FROM-LST avmd.lst:261 N_GEN 0306 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:262 N_GEN 0307 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE avmd.be:296 выделить номер пакета (12 бит)
// COMMENT-SOURCE avmd.be:297 сброс модификации
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0089, f);
    // --- WORD 0090 @ 020132 ---
// GENERATED/FROM-LST avmd.lst:263 N_GEN 0308 КОМАНДА 07 015 0510 20510 ИЛИ ТМЛ1
// GENERATED/FROM-LST avmd.lst:264 N_GEN 0309 КОМАНДА 17 000 0001  ЗП    1(М17)
// COMMENT-SOURCE avmd.be:298 перевести номер пакета в двоично-дес.
// COMMENT-SOURCE avmd.be:299 добавить шаблон "  0000"
// PROVENANCE lst-code PROVED  OBJECT 3415051074000001
    emit_word(W_0090, f);
    // --- WORD 0091 @ 020133 ---
// GENERATED/FROM-LST avmd.lst:265 N_GEN 0310 КОМАНДА 02 044 0016  УИИ   М16(М2)
// GENERATED/FROM-LST avmd.lst:266 N_GEN 0311 КОМАНДА 00 042 0010  СЧИ   М10
// COMMENT-SOURCE avmd.be:300 записать в буфер (1-е слово)
// COMMENT-SOURCE avmd.be:301 восстановить напр.
// PROVENANCE lst-code PROVED  OBJECT 1044001600420010
    emit_word(W_0091, f);
    // --- WORD 0092 @ 020134 ---
// GENERATED/FROM-LST avmd.lst:267 N_GEN 0312 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST avmd.lst:268 N_GEN 0313 КОМАНДА 07 021 0512 20512 РЗБ МСК2
// COMMENT-SOURCE avmd.be:302 загрузить индекс устр.
// COMMENT-SOURCE avmd.be:303 сдвинуть влево на 42
// PROVENANCE lst-code PROVED  OBJECT 0036002634210512
    emit_word(W_0092, f);
    // --- WORD 0093 @ 020135 ---
// GENERATED/FROM-LST avmd.lst:269 N_GEN 0314 КОМАНДА 07 015 0511 20511 ИЛИ
// ТМЛ1+1
// GENERATED/FROM-LST avmd.lst:270 N_GEN 0315 КОМАНДА 17 000 0002  ЗП    2(М17)
// COMMENT-SOURCE avmd.be:304 разобрать по маске МСК2
// COMMENT-SOURCE avmd.be:305 добавить шаблон " - 00,"
// PROVENANCE lst-code PROVED  OBJECT 3415051174000002
    emit_word(W_0093, f);
    // --- WORD 0094 @ 020136 ---
// GENERATED/FROM-LST avmd.lst:271 N_GEN 0316 КОМАНДА 11 30 00000  ПБ    (М11)
// COMMENT-SOURCE avmd.be:306 записать в буфер (2-е слово)
// COMMENT-SOURCE avmd.be:307 возврат
// COMMENT-SOURCE avmd.be:309 МГЗАН – ОБРАБОТКА СМЕНЫ ЗОНЫ ДИСКА (СТАРАЯ
// COMMENT-SOURCE avmd.be:310 ЗАПИСЬ В ТЗНМД СУЩЕСТВУЕТ). КОРРЕКТИРУЕТ ИНДЕКСЫ
// COMMENT-SOURCE avmd.be:311 И ПЕРЕХОДИТ К МДИ (СРАВНЕНИЕ НОМЕРОВ ПАКЕТОВ).
// COMMENT-SOURCE avmd.be:312 ВХОД: М1 – ИНДЕКС УСТРОЙСТВА (24–31).
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0094, f);
    // === SECTION: МГЗАН ===
    // --- WORD 0095 @ 020137 ---
// GENERATED/FROM-LST avmd.lst:281 N_GEN 0323 КОМАНДА 01 25 77750 МГЗАН СЛИА
// -24(М1)
// GENERATED/FROM-LST avmd.lst:282 N_GEN 0324 КОМАНДА 10 044 0004  УИИ   М4(М10)
// COMMENT-SOURCE avmd.be:314 скорректировать индекс (убрать 24)
// PROVENANCE lst-code PROVED  OBJECT 0657775040440004
    emit_word(W_0095, f);
    // --- WORD 0096 @ 020140 ---
// GENERATED/FROM-LST avmd.lst:283 N_GEN 0325 КОМАНДА 04 25 77750  СЛИА  -24(М4)
// GENERATED/FROM-LST avmd.lst:284 N_GEN 0326 КОМАНДА 07 30 00245 20245 ПБ МДИ
// COMMENT-SOURCE avmd.be:315 сохранить номер линии (М10) в М4
// COMMENT-SOURCE avmd.be:316 скорректировать М4
// PROVENANCE lst-code PROVED  OBJECT 2257775037000245
    emit_word(W_0096, f);
    // === SECTION: МЛ4 ===
    // --- WORD 0097 @ 020141 ---
// GENERATED/FROM-LST avmd.lst:291 N_GEN 0333 КОМАНДА 00 010 0160 МЛ4 СЧ Е3
// GENERATED/FROM-LST avmd.lst:292 N_GEN 0334 КОМАНДА 17 013 0002  СЛЦ   2(М17)
// COMMENT-SOURCE avmd.be:317 переход к сравнению пакетов
// COMMENT-SOURCE avmd.be:320 МЛ4 – ЗАВЕРШЕНИЕ ФОРМИРОВАНИЯ СООБЩЕНИЯ О СМЕНЕ
// COMMENT-SOURCE avmd.be:321 ПАКЕТА: ДОБАВЛЕНИЕ ЗНАЧЕНИЯ В БУФЕР, СДВИГ ТМЛ
// COMMENT-SOURCE avmd.be:322 И ВЫЗОВ ПРОЦЕДУРЫ РАС (ПЕЧАТЬ РАСПЕЧАТКИ).
// COMMENT-SOURCE avmd.be:324 загрузить код 3 (признак конца?)
// PROVENANCE lst-code PROVED  OBJECT 0010016074130002
    emit_word(W_0097, f);
    // --- WORD 0098 @ 020142 ---
// GENERATED/FROM-LST avmd.lst:293 N_GEN 0335 КОМАНДА 17 000 0002  ЗП    2(М17)
// GENERATED/FROM-LST avmd.lst:294 N_GEN 0336 КОМАНДА 07 010 0502 20502 СЧ ТМЛ
// COMMENT-SOURCE avmd.be:325 добавить к 2-му слову буфера
// COMMENT-SOURCE avmd.be:326 обновить 2-е слово
// PROVENANCE lst-code PROVED  OBJECT 7400000234100502
    emit_word(W_0098, f);
    // --- WORD 0099 @ 020143 ---
// GENERATED/FROM-LST avmd.lst:295 N_GEN 0337 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST avmd.lst:296 N_GEN 0338 КОМАНДА 00 036 0107  СДА   64+7
// COMMENT-SOURCE avmd.be:327 загрузить текущее значение ТМЛ
// COMMENT-SOURCE avmd.be:328 сдвинуть влево на 7
// PROVENANCE lst-code PROVED  OBJECT 0036007100360107
    emit_word(W_0099, f);
    // --- WORD 0100 @ 020144 ---
// GENERATED/FROM-LST avmd.lst:297 N_GEN 0339 КОМАНДА 07 000 0502 20502 ЗП ТМЛ
// GENERATED/FROM-LST avmd.lst:298 N_GEN 0340 КОМАНДА 16 044 0010 УИИ М10(М16)
// COMMENT-SOURCE avmd.be:329 сдвинуть вправо на 7 (очистить лишнее)
// COMMENT-SOURCE avmd.be:330 сохранить
// PROVENANCE lst-code PROVED  OBJECT 3400050270440010
    emit_word(W_0100, f);
    // --- WORD 0101 @ 020145 ---
// GENERATED/FROM-LST avmd.lst:299 N_GEN 0341 КОМАНДА 16 24 0000 УИА ЕСЧ(М16)
// GENERATED/FROM-LST avmd.lst:300 N_GEN 0342 КОМАНДА 02 31 21311  ПВ    РАС(М2)
// GENERATED/N2 L: +ДИСП70/ЕСЧ=000502 +extra 00000
// COMMENT-SOURCE avmd.be:331 сохранить напр. (М16) в М10
// COMMENT-SOURCE avmd.be:332 М16 := адрес ЕСЧ (событие)
// PROVENANCE lst-reloc TESTED  OBJECT 7240050213121311
    emit_word(W_0101, f);
    // --- WORD 0102 @ 020146 ---
// GENERATED/FROM-LST avmd.lst:301 N_GEN 0343 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST avmd.lst:302 N_GEN 0344 КОМАНДА 07 30 00300 20300 ПБ ППЕ
// COMMENT-SOURCE avmd.be:333 вызов РАС (печать сообщения)
// COMMENT-SOURCE avmd.be:334 восстановить напр.
// PROVENANCE lst-code PROVED  OBJECT 4044001637000300
    emit_word(W_0102, f);
    // === SECTION: ВМЛ2 ===
    // --- WORD 0103 @ 020147 ---
// GENERATED/FROM-LST avmd.lst:311 N_GEN 0353 КОМАНДА 00 042 0004 ВМЛ2 СЧИ М4
// GENERATED/FROM-LST avmd.lst:312 N_GEN 0354 КОМАНДА 03 013 0000 СЛЦ
// КНАПР-1(М3)
// GENERATED/N2 R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 30000
// COMMENT-SOURCE avmd.be:335 переход к ППЕ (завершение)
// COMMENT-SOURCE avmd.be:338 ВМЛ2 – ОБРАБОТКА ГОТОВНОГО УСТРОЙСТВА.
// COMMENT-SOURCE avmd.be:339 СНИМАЕТ УСТРОЙСТВО С ОЧЕРЕДЕЙ, УСТАНАВЛИВАЕТ
// COMMENT-SOURCE avmd.be:340 ПРИЗНАК ВКЛЮЧЕНИЯ НА ТАБЛО И ВЫЗЫВАЕТ ПЕЧАТЬ.
// COMMENT-SOURCE avmd.be:341 ВХОД: М1 – ИНДЕКС НАПР., М4 – СЧЁТЧИК УСТР.,
// COMMENT-SOURCE avmd.be:342 М3 – ЛИНИЯ, М10 – ИНДЕКС УСТРОЙСТВА.
// COMMENT-SOURCE avmd.be:344 загрузить номер устр. (0-7)
// PROVENANCE lst-reloc TESTED  OBJECT 0042000414130523
    emit_word(W_0103, f);
    // --- WORD 0104 @ 020150 ---
// GENERATED/FROM-LST avmd.lst:313 N_GEN 0355 КОМАНДА 00 013 0000  СЛЦ   П7
// GENERATED/FROM-LST avmd.lst:314 N_GEN 0356 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 30000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE avmd.be:345 добавить базу напр. для линии
// COMMENT-SOURCE avmd.be:346 добавить 7
// PROVENANCE lst-reloc TESTED  OBJECT 0013116300121163
    emit_word(W_0104, f);
    // --- WORD 0105 @ 020151 ---
// GENERATED/FROM-LST avmd.lst:315 N_GEN 0357 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST avmd.lst:316 N_GEN 0358 КОМАНДА 01 22 00000  МОДА  (М1)
// COMMENT-SOURCE avmd.be:347 сбросить младшие биты (выровнять)
// COMMENT-SOURCE avmd.be:348 М10 := индекс устройства
// PROVENANCE lst-code PROVED  OBJECT 0040001006200000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 020152 ---
// GENERATED/FROM-LST avmd.lst:317 N_GEN 0359 КОМАНДА 10 010 0000 СЧ ТЗНМД(М10)
// GENERATED/FROM-LST avmd.lst:318 N_GEN 0360 КОМАНДА 07 26 00176 20176 ПО ВМЛ5
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:349 модификация по напр. (М1)
// COMMENT-SOURCE avmd.be:350 загрузить запись о зоне МД
// PROVENANCE lst-reloc TESTED  OBJECT 4010066336600176
    emit_word(W_0106, f);
    // --- WORD 0107 @ 020153 ---
// GENERATED/FROM-LST avmd.lst:319 N_GEN 0361 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/FROM-LST avmd.lst:320 N_GEN 0362 КОМАНДА 07 26 00175 20175 ПО ДАХ
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE avmd.be:351 если пусто – к ВМЛ5 (не обрабатывать)
// COMMENT-SOURCE avmd.be:352 выделить номер задачи (43-48рр)
// PROVENANCE lst-reloc TESTED  OBJECT 0111213536600175
    emit_word(W_0107, f);
    // --- WORD 0108 @ 020154 ---
// GENERATED/FROM-LST avmd.lst:321 N_GEN 0363 КОМАНДА 01 045 0010  СЛИ   М10(М1)
// GENERATED/FROM-LST avmd.lst:322 N_GEN 0364 КОМАНДА 10 010 0000 СЧ ТЗНМД(М10)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:353 если 0 (служебная) – к ДАХ
// COMMENT-SOURCE avmd.be:354 скорректировать индекс (М10=М10+М1)
// PROVENANCE lst-reloc TESTED  OBJECT 0445001040100663
    emit_word(W_0108, f);
    // --- WORD 0109 @ 020155 ---
// GENERATED/FROM-LST avmd.lst:323 N_GEN 0365 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/FROM-LST avmd.lst:324 N_GEN 0366 КОМАНДА 10 000 0000 ЗП ТЗНМД(М10)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:355 загрузить запись о зоне ещё раз
// COMMENT-SOURCE avmd.be:356 установить бит 40 (запрет смены?)
// PROVENANCE lst-reloc TESTED  OBJECT 0015011340000663
    emit_word(W_0109, f);
    // --- WORD 0110 @ 020156 ---
// GENERATED/FROM-LST avmd.lst:325 N_GEN 0367 КОМАНДА 16 010 0000 СЧ
// ШОЧНМД-3(М16)
// GENERATED/FROM-LST avmd.lst:326 N_GEN 0368 КОМАНДА 10 015 0000 ИЛИ ШОЧМД(М10)
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 50000
// COMMENT-SOURCE avmd.be:357 обновить
// COMMENT-SOURCE avmd.be:358 снять заказы с очереди напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7110215141152166
    emit_word(W_0110, f);
    // --- WORD 0111 @ 020157 ---
// GENERATED/FROM-LST avmd.lst:327 N_GEN 0369 КОМАНДА 10 012 0000 НТЖ ШОЧМД(М10)
// GENERATED/FROM-LST avmd.lst:328 N_GEN 0370 КОМАНДА 16 000 0000 ЗП
// ШОЧНМД-3(М16)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 20000
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4112216671002151
    emit_word(W_0111, f);
    // --- WORD 0112 @ 020160 ---
// GENERATED/FROM-LST avmd.lst:329 N_GEN 0371 КОМАНДА 16 010 0000 СЧ
// ЗАНКМД-3(М16)
// GENERATED/FROM-LST avmd.lst:330 N_GEN 0372 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/N2 L: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:362 загрузить занятость каналов
// PROVENANCE lst-reloc TESTED  OBJECT 7110337000360103
    emit_word(W_0112, f);
    // --- WORD 0113 @ 020161 ---
// GENERATED/FROM-LST avmd.lst:331 N_GEN 0373 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST avmd.lst:332 N_GEN 0374 КОМАНДА 11 010 0000 СЧ ШОЧЛ(М11)
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 00000
// COMMENT-SOURCE avmd.be:363 выделить линию
// COMMENT-SOURCE avmd.be:364 М11 := номер линии
// PROVENANCE lst-reloc TESTED  OBJECT 0040001145102156
    emit_word(W_0113, f);
    // --- WORD 0114 @ 020162 ---
// GENERATED/FROM-LST avmd.lst:333 N_GEN 0375 КОМАНДА 10 015 0000 ИЛИ ШОЧМД(М10)
// GENERATED/FROM-LST avmd.lst:334 N_GEN 0376 КОМАНДА 10 012 0000 НТЖ ШОЧМД(М10)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 20000
// COMMENT-SOURCE avmd.be:365 снять заказы с очереди линии
// PROVENANCE lst-reloc TESTED  OBJECT 4115216641122166
    emit_word(W_0114, f);
    // --- WORD 0115 @ 020163 ---
// GENERATED/FROM-LST avmd.lst:335 N_GEN 0377 КОМАНДА 11 000 0000 ЗП ШОЧЛ(М11)
// GENERATED/FROM-LST avmd.lst:336 N_GEN 0378 КОМАНДА 07 010 0514 20514 СЧ ТМЛА
// GENERATED/N2 L: +КИТ/ШОЧЛ=072156 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4500215634100514
    emit_word(W_0115, f);
    // --- WORD 0116 @ 020164 ---
// GENERATED/FROM-LST avmd.lst:337 N_GEN 0379 КОМАНДА 07 000 0501 20501 ЗП ТМЛ-1
// GENERATED/FROM-LST avmd.lst:338 N_GEN 0380 КОМАНДА 00 010 0000  СЧ    ТАБЛО
// GENERATED/N2 R: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE avmd.be:369 загрузить константу "ВКЛМД"
// COMMENT-SOURCE avmd.be:370 в начало буфера
// PROVENANCE lst-reloc TESTED  OBJECT 3400050100102002
    emit_word(W_0116, f);
    // --- WORD 0117 @ 020165 ---
// GENERATED/FROM-LST avmd.lst:341 N_GEN 0381 КОМАНДА 00 015 0142  ИЛИ   Е17
// GENERATED/FROM-LST avmd.lst:342 N_GEN 0382 КОМАНДА 00 000 0000  ЗП    ТАБЛО
// GENERATED/N2 R: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE avmd.be:371 установить признак на табло
// PROVENANCE lst-reloc TESTED  OBJECT 0015014200002002
    emit_word(W_0117, f);
    // --- WORD 0118 @ 020166 ---
// GENERATED/FROM-LST avmd.lst:343 N_GEN 0383 КОМАНДА 00 033 0147  УВВ   ’147’
// COMMENT-SOURCE avmd.be:374 вывести на табло
// PROVENANCE lst-code PROVED  OBJECT 0033014702200000
    emit_word(W_0118, f);
    // === SECTION: ВТК ===
    // --- WORD 0119 @ 020167 ---
// GENERATED/FROM-LST avmd.lst:345 N_GEN 0384 КОМАНДА 00 22 00000  ВТК    МОДА
// GENERATED/FROM-LST avmd.lst:346 N_GEN 0385 КОМАНДА 11 31 20127 ПВ МЛ3Е(М11)
// COMMENT-SOURCE avmd.be:375 сброс модификации
// PROVENANCE lst-code PROVED  OBJECT 0220000047120127
    emit_word(W_0119, f);
    // --- WORD 0120 @ 020170 ---
// GENERATED/FROM-LST avmd.lst:347 N_GEN 0386 КОМАНДА 07 010 0503 20503 СЧ ТМЛ+1
// GENERATED/FROM-LST avmd.lst:348 N_GEN 0387 КОМАНДА 00 013 0160  СЛЦ   Е3
// COMMENT-SOURCE avmd.be:376 вызов МЛ3Е (формирование сообщения)
// COMMENT-SOURCE avmd.be:377 загрузить 1-е слово сообщения
// PROVENANCE lst-code PROVED  OBJECT 3410050300130160
    emit_word(W_0120, f);
    // --- WORD 0121 @ 020171 ---
// GENERATED/FROM-LST avmd.lst:349 N_GEN 0388 КОМАНДА 07 000 0503 20503 ЗП ТМЛ+1
// COMMENT-SOURCE avmd.be:378 добавить 3
// COMMENT-SOURCE avmd.be:379 обновить
// PROVENANCE lst-code PROVED  OBJECT 3400050302200000
    emit_word(W_0121, f);
    // === SECTION: ВТ ===
    // --- WORD 0122 @ 020172 ---
// GENERATED/FROM-LST avmd.lst:351 N_GEN 0389 КОМАНДА 16 044 0010 ВТ УИИ
// М10(М16)
// GENERATED/FROM-LST avmd.lst:352 N_GEN 0390 КОМАНДА 16 24 00501 УИА
// ВНЕШПР(М16)
// COMMENT-SOURCE avmd.be:380 сохранить напр.
// PROVENANCE lst-code PROVED  OBJECT 7044001072400501
    emit_word(W_0122, f);
    // --- WORD 0123 @ 020173 ---
// GENERATED/FROM-LST avmd.lst:353 N_GEN 0391 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:354 N_GEN 0392 КОМАНДА 02 31 21311  ПВ    РАС(М2)
// COMMENT-SOURCE avmd.be:381 М16 := адрес внешнего прерывания
// COMMENT-SOURCE avmd.be:382 сброс модификации
// PROVENANCE lst-code PROVED  OBJECT 0220000013121311
    emit_word(W_0123, f);
    // --- WORD 0124 @ 020174 ---
// GENERATED/FROM-LST avmd.lst:355 N_GEN 0393 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST avmd.lst:356 N_GEN 0394 КОМАНДА 07 30 00276 20276 ПБ МЛ2АБ
// COMMENT-SOURCE avmd.be:383 вызов РАС (печать)
// COMMENT-SOURCE avmd.be:384 восстановить напр.
// PROVENANCE lst-code PROVED  OBJECT 4044001637000276
    emit_word(W_0124, f);
    // === SECTION: ДАХ ===
    // --- WORD 0125 @ 020175 ---
// GENERATED/FROM-LST avmd.lst:357 N_GEN 0395 КОМАНДА 00 010 0162 ДАХ СЧ Е1
// GENERATED/FROM-LST avmd.lst:358 N_GEN 0396 КОМАНДА 07 000 0275 20275 ЗП ПАР
// COMMENT-SOURCE avmd.be:385 переход к МЛ2АБ
// COMMENT-SOURCE avmd.be:386 загрузить код 1
// PROVENANCE lst-code PROVED  OBJECT 0010016234000275
    emit_word(W_0125, f);
    // === SECTION: ВМЛ5 ===
    // --- WORD 0126 @ 020176 ---
// GENERATED/FROM-LST avmd.lst:359 N_GEN 0397 КОМАНДА 16 010 0000 ВМЛ5 СЧ
// КОПЗ-3(М16)
// GENERATED/FROM-LST avmd.lst:360 N_GEN 0398 КОМАНДА 10 011 0123 И Е32(М10)
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:387 сохранить в ПАР (признак)
// COMMENT-SOURCE avmd.be:388 загрузить шкалу запретов напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7110351040110123
    emit_word(W_0126, f);
    // --- WORD 0127 @ 020177 ---
// GENERATED/FROM-LST avmd.lst:361 N_GEN 0399 КОМАНДА 07 27 00047 20047 ПЕ ВМЛ1
// GENERATED/FROM-LST avmd.lst:362 N_GEN 0400 КОМАНДА 01 22 00000  МОДА  (М1)
// COMMENT-SOURCE avmd.be:389 проверить бит устройства
// COMMENT-SOURCE avmd.be:390 если запрещено – к ВМЛ1 (пропустить)
// PROVENANCE lst-code PROVED  OBJECT 3670004706200000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 020200 ---
// GENERATED/FROM-LST avmd.lst:363 N_GEN 0401 КОМАНДА 10 000 0000 ЗП ТЗНМД(М10)
// GENERATED/FROM-LST avmd.lst:364 N_GEN 0402 КОМАНДА 07 30 00047 20047 ПБ ВМЛ1
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:391 иначе: записать пустую запись
// COMMENT-SOURCE avmd.be:392 в таблицу зон МД
// PROVENANCE lst-reloc TESTED  OBJECT 4000066337000047
    emit_word(W_0128, f);
    // --- WORD 0129 @ 020201 ---
// GENERATED/FROM-LST avmd.lst:374 N_GEN 0412 КОМАНДА 01 25 77750 МЛ1Е СЛИА
// -24(М1)
// GENERATED/FROM-LST avmd.lst:376 N_GEN 0414 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE avmd.be:393 вернуться к циклу
// COMMENT-SOURCE avmd.be:395 мл1е – ПОДГОТОВКА К ОПРОСУ УСТРОЙСТВА ПРИ
// COMMENT-SOURCE avmd.be:396 ОБНАРУЖЕНИИ НЕСООТВЕТСТВИЯ В ЗОНЕ РАЗМЕТКИ.
// COMMENT-SOURCE avmd.be:397 ВХОД: М1  – ИНДЕКС УСТРОЙСТВА (СО СМЕЩЕНИЕМ 24),
// COMMENT-SOURCE avmd.be:398 М16 – НОМЕР НАПРАВЛЕНИЯ,
// COMMENT-SOURCE avmd.be:399 М3  – НОМЕР ЛИНИИ (НЕ ИСП. НАПРЯМУЮ),
// COMMENT-SOURCE avmd.be:400 М13 – НОМЕР УСТРОЙСТВА ВНУТРИ ЛИНИИ.
// COMMENT-SOURCE avmd.be:401 ВЫХОД: СФОРМИРОВАН КУС ОПРОСА В ТМЛ И КУС2-1(М16).
// COMMENT-SOURCE avmd.be:403 УБРАТЬ СМЕЩЕНИЕ 24: М1 := НОМЕР
// COMMENT-SOURCE avmd.be:404 , УСТР-ВА В ДИАПАЗОНЕ 0..31 (ДВА НАПР.)
// PROVENANCE lst-code PROVED  OBJECT 0657775000420001
    emit_word(W_0129, f);
    // --- WORD 0130 @ 020202 ---
// GENERATED/FROM-LST avmd.lst:377 N_GEN 0415 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST avmd.lst:379 N_GEN 0417 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE avmd.be:405 ЗАГРУЗИТЬ ЧИСТЫЙ НОМЕР УСТР-ВА
// COMMENT-SOURCE avmd.be:406 СДВИГ ВЛЕВО НА 42 – ПОМЕСТИТЬ НОМЕР
// COMMENT-SOURCE avmd.be:407 , УСТР-ВА В РАЗРЯДЫ 43–48 БУДУЩЕГО КУСА
// PROVENANCE lst-reloc TESTED  OBJECT 0036002600210234
    emit_word(W_0130, f);
    // --- WORD 0131 @ 020203 ---
// GENERATED/FROM-LST avmd.lst:381 N_GEN 0419 КОМАНДА 07 015 0515 20515 ИЛИ
// КФКУС
// GENERATED/FROM-LST avmd.lst:382 N_GEN 0420 КОМАНДА 07 000 0502 20502 ЗП ТМЛ
// COMMENT-SOURCE avmd.be:408 РАЗОБРАТЬ ПО МАСКЕ НАПРМГ (40–42РР),
// COMMENT-SOURCE avmd.be:409 , ЧТОБЫ НОМЕР НАПРАВЛЕНИЯ ПОПАЛ В СВОЁ ПОЛЕ
// COMMENT-SOURCE avmd.be:410 ДОБАВИТЬ БАЗОВЫЙ КУС ОПРОСА (кфкус)
// PROVENANCE lst-code PROVED  OBJECT 3415051534000502
    emit_word(W_0131, f);
    // === SECTION: ОПРОС ===
    // --- WORD 0132 @ 020204 ---
// GENERATED/FROM-LST avmd.lst:390 N_GEN 0428 КОМАНДА 07 010 0502 20502 ОПРОС СЧ
// ТМЛ
// GENERATED/FROM-LST avmd.lst:391 N_GEN 0429 КОМАНДА 07 013 1742 21742 СЛЦ
// ШКАВМ
// COMMENT-SOURCE avmd.be:411 СОХРАНИТЬ СФОРМИРОВАННЫЙ КУС В ТМЛ
// COMMENT-SOURCE avmd.be:414 опрос – ВЫДАЧА КОМАНДЫ ОПРОСА УСТРОЙСТВА.
// COMMENT-SOURCE avmd.be:415 ВХОД: ТМЛ – КУС ОПРОСА (ПОДГОТОВЛЕН В мл1е),
// COMMENT-SOURCE avmd.be:416 М16 – НАПРАВЛЕНИЕ, М11 – АДРЕС ВОЗВРАТА (ДВ).
// COMMENT-SOURCE avmd.be:417 ВЫХОД: ВЫЗОВ МДНАП, ПЕРЕХОД К "нав" (ДИСКИ).
// COMMENT-SOURCE avmd.be:419 ЗАГРУЗИТЬ КУС ОПРОСА
// PROVENANCE lst-code PROVED  OBJECT 3410050234131742
    emit_word(W_0132, f);
    // --- WORD 0133 @ 020205 ---
// GENERATED/FROM-LST avmd.lst:392 N_GEN 0430 КОМАНДА 00 013 0110  СЛЦ   Е43
// GENERATED/FROM-LST avmd.lst:393 N_GEN 0431 КОМАНДА 07 000 0502 20502 ЗП ТМЛ
// COMMENT-SOURCE avmd.be:420 ДОБАВИТЬ ШКАЛУ ОПРОСА (шкавм)
// COMMENT-SOURCE avmd.be:421 ДОБАВИТЬ БИТ 43 (ПРИЗНАК "ОПРОС ПАКЕТА")
// PROVENANCE lst-code PROVED  OBJECT 0013011034000502
    emit_word(W_0133, f);
    // --- WORD 0134 @ 020206 ---
// GENERATED/FROM-LST avmd.lst:394 N_GEN 0432 КОМАНДА 16 000 0000 ЗП КУС2-1(М16)
// GENERATED/FROM-LST avmd.lst:395 N_GEN 0433 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:422 ОБНОВИТЬ ТМЛ
// COMMENT-SOURCE avmd.be:423 ЗАПИСАТЬ В ТЕКУЩИЙ КУС НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 7000211000100000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 020207 ---
// GENERATED/FROM-LST avmd.lst:396 N_GEN 0434 КОМАНДА 16 000 0000 ЗП
// ТИПКОМ-3(М16)
// GENERATED/FROM-LST avmd.lst:397 N_GEN 0435 КОМАНДА 11 24  0000  УИА   ДВ(М11)
// GENERATED/N2 L: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ДВ=073724 +extra 00000
// COMMENT-SOURCE avmd.be:424 ОЧИСТИТЬ СУММАТОР
// COMMENT-SOURCE avmd.be:425 СБРОСИТЬ ТИП КОМАНДЫ (НЕТ АКТИВНОГО ОБМЕНА)
// PROVENANCE lst-reloc TESTED  OBJECT 7100340046473724
    emit_word(W_0135, f);
    // --- WORD 0136 @ 020210 ---
// GENERATED/FROM-LST avmd.lst:398 N_GEN 0436 КОМАНДА 16 010 0000 СЧ КУС2-1(М16)
// GENERATED/FROM-LST avmd.lst:399 N_GEN 0437 КОМАНДА 02 31 0000 ПВ МДНАП(М2)
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/МДНАП=073701 +extra 00000
// COMMENT-SOURCE avmd.be:426 М11 := АДРЕС ВОЗВРАТА (ДВ)
// COMMENT-SOURCE avmd.be:427 ЗАГРУЗИТЬ КУС НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 7010211013173701
    emit_word(W_0136, f);
    // --- WORD 0137 @ 020211 ---
// GENERATED/FROM-LST avmd.lst:402 N_GEN 0440 КОМАНДА 16 010 0000 СЧ Е17П1(М16)
// GENERATED/FROM-LST avmd.lst:403 N_GEN 0441 КОМАНДА 04 011 0123  И     Е32(М4)
// GENERATED/N2 L: +ДИСП70/Е17П1=003055 +extra 00000
// COMMENT-SOURCE avmd.be:428 ВЫЗОВ МДНАП: СФОРМИРОВАТЬ
// COMMENT-SOURCE avmd.be:429 , М1 (ИНДЕКС УСТР.), М4 (НОМЕР УСТР.),
// COMMENT-SOURCE avmd.be:430 , М15 (ИНВЕРСНЫЙ НОМЕР)
// COMMENT-SOURCE avmd.be:431 ЗАГРУЗИТЬ МАСКУ ПРИОРИТЕТА ДЛЯ НАПР.
// PROVENANCE lst-reloc TESTED  OBJECT 7010305520110123
    emit_word(W_0137, f);
    // --- WORD 0138 @ 020212 ---
// GENERATED/FROM-LST avmd.lst:406 N_GEN 0442 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST avmd.lst:407 N_GEN 0443 КОМАНДА 00 26  0000  ПО    НАВ
// GENERATED/N2 R: +ДИСКИ/НАВ=074264 +extra 00000
// COMMENT-SOURCE avmd.be:432 ВЫДЕЛИТЬ БИТ ДАННОГО УСТРОЙСТВА
// COMMENT-SOURCE avmd.be:433 ПРЕДПОЛОЖИТЬ: УСТР-ВО НЕ ПРИОРИТЕТНОЕ
// PROVENANCE lst-reloc TESTED  OBJECT 2640000002674264
    emit_word(W_0138, f);
    // --- WORD 0139 @ 020213 ---
// GENERATED/FROM-LST avmd.lst:408 N_GEN 0444 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST avmd.lst:409 N_GEN 0445 КОМАНДА 00 30  0000  ПБ    НАВ
// GENERATED/N2 R: +ДИСКИ/НАВ=074264 +extra 00000
// COMMENT-SOURCE avmd.be:434 ЕСЛИ БИТ СБРОШЕН – ПЕРЕХОД К "нав"
// COMMENT-SOURCE avmd.be:435 ИНАЧЕ УСТР-ВО ПРИОРИТЕТНОЕ: М5 := 1
// PROVENANCE lst-reloc TESTED  OBJECT 2640000103074264
    emit_word(W_0139, f);
    // === SECTION: ПОС ===
    // --- WORD 0140 @ 020214 ---
// GENERATED/FROM-LST avmd.lst:419 N_GEN 0455 КОМАНДА 00 010 0000  ПОС    СЧ
// GENERATED/FROM-LST avmd.lst:420 N_GEN 0456 КОМАНДА 07 30 00216 20216 ПБ ОБР2Д
// COMMENT-SOURCE avmd.be:436 ПЕРЕХОД К "нав" (ПРОДОЛЖЕНИЕ В ДИСКИ)
// COMMENT-SOURCE avmd.be:439 пос/оп/обр2д – ЗАВЕРШЕНИЕ ОПРОСА И СОХРАНЕНИЕ
// COMMENT-SOURCE avmd.be:440 ПРОЧИТАННОГО НОМЕРА ПАКЕТА. СБРОС КУСА И
// ЗАНЯТОСТИ.
// COMMENT-SOURCE avmd.be:441 ВХОД: РЯД – ДАННЫЕ ОТ ОПРОСА (ЕСЛИ ВХОД ЧЕРЕЗ оп),
// COMMENT-SOURCE avmd.be:442 ИЛИ СМ ОЧИЩЕН (ЕСЛИ ВХОД ЧЕРЕЗ пос).
// COMMENT-SOURCE avmd.be:443 ВЫХОД: РИ – ПРОЧИТАННЫЙ НОМЕР ПАКЕТА,
// COMMENT-SOURCE avmd.be:444 УСТРОЙСТВО И НАПРАВЛЕНИЕ ОСВОБОЖДЕНЫ.
// COMMENT-SOURCE avmd.be:446 ПУТЬ 1: ОЧИСТИТЬ СУММАТОР
// PROVENANCE lst-code PROVED  OBJECT 0010000037000216
    emit_word(W_0140, f);
    // === SECTION: ОП ===
    // --- WORD 0141 @ 020215 ---
// GENERATED/FROM-LST avmd.lst:421 N_GEN 0457 КОМАНДА 00 010 0000 ОП СЧ РЯД
// GENERATED/FROM-LST avmd.lst:422 N_GEN 0458 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:447 ПЕРЕЙТИ К ОБЩЕМУ КОДУ
// COMMENT-SOURCE avmd.be:448 ПУТЬ 2: ЗАГРУЗИТЬ ДАННЫЕ ИЗ РЯД
// PROVENANCE lst-reloc TESTED  OBJECT 0110342400110230
    emit_word(W_0141, f);
    // === SECTION: ОБР2Д ===
    // --- WORD 0142 @ 020216 ---
// GENERATED/FROM-LST avmd.lst:423 N_GEN 0459 КОМАНДА 07 000 0477 20477 ОБР2Д ЗП
// РИ
// GENERATED/FROM-LST avmd.lst:424 N_GEN 0460 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE avmd.be:449 ВЫДЕЛИТЬ МЛАДШИЕ 12 БИТ (НОМЕР ПАКЕТА)
// COMMENT-SOURCE avmd.be:450 СОХРАНИТЬ ПРОЧИТАННЫЙ НОМЕР ПАКЕТА В РИ
// PROVENANCE lst-code PROVED  OBJECT 3400047700100000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 020217 ---
// GENERATED/FROM-LST avmd.lst:425 N_GEN 0461 КОМАНДА 16 000 0000 ЗП КУС2-1(М16)
// GENERATED/FROM-LST avmd.lst:426 N_GEN 0462 КОМАНДА 16 000 0000 ЗП
// ТИПКОМ-3(М16)
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:451 ОЧИСТИТЬ СУММАТОР
// COMMENT-SOURCE avmd.be:452 ОСВОБОДИТЬ НАПРАВЛЕНИЕ (СБРОС КУСА)
// PROVENANCE lst-reloc TESTED  OBJECT 7000211071003400
    emit_word(W_0143, f);
    // --- WORD 0144 @ 020220 ---
// GENERATED/FROM-LST avmd.lst:427 N_GEN 0463 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST avmd.lst:428 N_GEN 0464 КОМАНДА 04 012 0123  НТЖ   Е32(М4)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE avmd.be:453 СБРОСИТЬ ТИП КОМАНДЫ
// COMMENT-SOURCE avmd.be:454 ЗАГРУЗИТЬ ВСЕ ЕДИНИЦЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0010016320120123
    emit_word(W_0144, f);
    // --- WORD 0145 @ 020221 ---
// GENERATED/FROM-LST avmd.lst:429 N_GEN 0465 КОМАНДА 16 011 0000 И ЗАНМД-3(М16)
// GENERATED/FROM-LST avmd.lst:430 N_GEN 0466 КОМАНДА 16 000 0000 ЗП
// ЗАНМД-3(М16)
// GENERATED/N2 L: +ДИСКИ/ЗАНМД=073410 -literal 00003 +extra 10000
// GENERATED/N2 R: +ДИСКИ/ЗАНМД=073410 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:455 СБРОСИТЬ БИТ УСТРОЙСТВА (М4)
// COMMENT-SOURCE avmd.be:456 СНЯТЬ УСТРОЙСТВО С ЗАНЯТОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 7111340571003405
    emit_word(W_0145, f);
    // --- WORD 0146 @ 020222 ---
// GENERATED/FROM-LST avmd.lst:431 N_GEN 0467 КОМАНДА 16 010 0000 СЧ П3700(М16)
// GENERATED/FROM-LST avmd.lst:432 N_GEN 0468 КОМАНДА 07 27 00626 20626 ПЕ ОПРДИ
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// COMMENT-SOURCE avmd.be:457 ОБНОВИТЬ ШКАЛУ ЗАНЯТОСТИ НАПР.
// COMMENT-SOURCE avmd.be:458 ПРОВЕРИТЬ 29-МБ ДИСК (П3700)
// PROVENANCE lst-reloc TESTED  OBJECT 7110346736700626
    emit_word(W_0146, f);
    // === SECTION: ОБРД ===
    // --- WORD 0147 @ 020223 ---
// GENERATED/FROM-LST avmd.lst:439 N_GEN 0475 КОМАНДА 07 010 0477 20477 ОБРД СЧ
// РИ
// GENERATED/FROM-LST avmd.lst:440 N_GEN 0476 КОМАНДА 07 27 00232 20232 ПЕ МЛ2
// COMMENT-SOURCE avmd.be:459 ЕСЛИ 29-МБ – ПЕРЕХОД К опрди (СПЕЦ.)
// COMMENT-SOURCE avmd.be:462 обрд/ОБЖ – АНАЛИЗ ПРОЧИТАННОГО ПАКЕТА.
// COMMENT-SOURCE avmd.be:463 ЕСЛИ ПАКЕТ НЕ НУЛЕВОЙ – К МЛ2; ИНАЧЕ ПОВТОР ОПРОСА
// COMMENT-SOURCE avmd.be:464 ИЛИ ФОРМИРОВАНИЕ СООБЩЕНИЯ О СМЕНЕ ДЛЯ 29-МБ.
// COMMENT-SOURCE avmd.be:466 ЗАГРУЗИТЬ ПРОЧИТАННЫЙ ПАКЕТ
// PROVENANCE lst-code PROVED  OBJECT 3410047736700232
    emit_word(W_0147, f);
    // === SECTION: ОБЖ ===
    // --- WORD 0148 @ 020224 ---
// GENERATED/FROM-LST avmd.lst:441 N_GEN 0477 КОМАНДА 07 010 0502 20502 ОБЖ СЧ
// ТМЛ
// GENERATED/FROM-LST avmd.lst:442 N_GEN 0478 КОМАНДА 00 011 0105  И     Е46
// COMMENT-SOURCE avmd.be:467 ЕСЛИ НЕ 0 – К МЛ2 (ЕСТЬ НОМЕР ПАКЕТА)
// COMMENT-SOURCE avmd.be:468 ПАКЕТ = 0: ЗАГРУЗИТЬ КУС ОПРОСА
// PROVENANCE lst-code PROVED  OBJECT 3410050200110105
    emit_word(W_0148, f);
    // --- WORD 0149 @ 020225 ---
// GENERATED/FROM-LST avmd.lst:443 N_GEN 0479 КОМАНДА 07 26 00204 20204 ПО ОПРОС
// GENERATED/FROM-LST avmd.lst:444 N_GEN 0480 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE avmd.be:469 ПРОВЕРИТЬ БИТ 46 (ПРИЗНАК 29-МБ)
// COMMENT-SOURCE avmd.be:470 ЕСЛИ НЕ 29-МБ – ПОВТОРИТЬ ОПРОС
// PROVENANCE lst-code PROVED  OBJECT 3660020400420001
    emit_word(W_0149, f);
    // --- WORD 0150 @ 020226 ---
// GENERATED/FROM-LST avmd.lst:445 N_GEN 0481 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST avmd.lst:446 N_GEN 0482 КОМАНДА 07 021 0512 20512 РЗБ МСК2
// COMMENT-SOURCE avmd.be:471 ДЛЯ 29-МБ: СФОРМИРОВАТЬ СООБЩЕНИЕ
// COMMENT-SOURCE avmd.be:472 ВЫДЕЛИТЬ НОМЕР УСТР. В СТАРШИЕ РАЗРЯДЫ
// PROVENANCE lst-code PROVED  OBJECT 0036002634210512
    emit_word(W_0150, f);
    // --- WORD 0151 @ 020227 ---
// GENERATED/FROM-LST avmd.lst:447 N_GEN 0483 КОМАНДА 07 015 0511 20511 ИЛИ
// ТМЛ1+1
// GENERATED/FROM-LST avmd.lst:448 N_GEN 0484 КОМАНДА 00 013 0160  СЛЦ   Е3
// COMMENT-SOURCE avmd.be:473 РАЗОБРАТЬ ПО МАСКЕ МСК2 (НОМЕР УСТР.)
// COMMENT-SOURCE avmd.be:474 ДОБАВИТЬ ШАБЛОН " - 00,"
// PROVENANCE lst-code PROVED  OBJECT 3415051100130160
    emit_word(W_0151, f);
    // --- WORD 0152 @ 020230 ---
// GENERATED/FROM-LST avmd.lst:449 N_GEN 0485 КОМАНДА 07 000 0502 20502 ЗП ТМЛ
// GENERATED/FROM-LST avmd.lst:450 N_GEN 0486 КОМАНДА 07 000 0500 20500 ЗП ПРИЗ
// COMMENT-SOURCE avmd.be:475 УВЕЛИЧИТЬ НА 3 (ФОРМИРОВАНИЕ СТРОКИ)
// COMMENT-SOURCE avmd.be:476 СОХРАНИТЬ В ТМЛ
// PROVENANCE lst-code PROVED  OBJECT 3400050234000500
    emit_word(W_0152, f);
    // --- WORD 0153 @ 020231 ---
// GENERATED/FROM-LST avmd.lst:452 N_GEN 0488 КОМАНДА 07 30 00172 20172 ПБ ВТ
// COMMENT-SOURCE avmd.be:477 УСТАНОВИТЬ ПРИЗНАК ДЛЯ ПОВТОРНОЙ
// COMMENT-SOURCE avmd.be:478 , ОБРАБОТКИ (ПРИЗ=1)
// COMMENT-SOURCE avmd.be:479 ПЕРЕХОД К ПЕЧАТИ СООБЩЕНИЯ
// COMMENT-SOURCE avmd.be:482 МЛ2 – ПРОВЕРКА ДОПУСТИМОСТИ ПАКЕТА И НАЛИЧИЯ
// COMMENT-SOURCE avmd.be:483 ПРЕДЫДУЩЕЙ ЗАПИСИ В ТЗНМД ДЛЯ 29-МБ ДИСКОВ.
// COMMENT-SOURCE avmd.be:484 ВХОД: РИ – ПРОЧИТАННЫЙ ПАКЕТ, М1 – ИНДЕКС УСТР.,
// COMMENT-SOURCE avmd.be:485 М4 – НОМЕР УСТР., М16 – НАПРАВЛЕНИЕ, М7 – БАЗА
// АВМД.
// COMMENT-SOURCE avmd.be:486 ВЫХОД: ЕСЛИ ПАКЕТ КОРРЕКТЕН И ЕСТЬ ЗАПИСЬ,
// ОТМЕЧАЕТ
// COMMENT-SOURCE avmd.be:487 УСТРОЙСТВО В ШКАЛАХ ПР; ПЕРЕХОД К МДПО ИЛИ МДИ.
// PROVENANCE lst-code PROVED  OBJECT 3700017202200000
    emit_word(W_0153, f);
    // === SECTION: МЛ2 ===
    // --- WORD 0154 @ 020232 ---
// GENERATED/FROM-LST avmd.lst:463 N_GEN 0498 КОМАНДА 00 011 0147 МЛ2 И Е12
// GENERATED/FROM-LST avmd.lst:464 N_GEN 0499 КОМАНДА 07 26 00224 20224 ПО ОБЖ
// COMMENT-SOURCE avmd.be:489 ПРОВЕРИТЬ БИТ 12 В РИ (ПРИЗНАК 29-МБ)
// PROVENANCE lst-code PROVED  OBJECT 0011014736600224
    emit_word(W_0154, f);
    // --- WORD 0155 @ 020233 ---
// GENERATED/FROM-LST avmd.lst:465 N_GEN 0500 КОМАНДА 07 010 0477 20477 СЧ РИ
// GENERATED/FROM-LST avmd.lst:466 N_GEN 0501 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:490 ЕСЛИ 0 – ЭТО ОБЫЧНЫЙ ДИСК → ОБЖ
// COMMENT-SOURCE avmd.be:491 ЗАГРУЗИТЬ ПРОЧИТАННЫЙ ПАКЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 3410047700110230
    emit_word(W_0155, f);
    // --- WORD 0156 @ 020234 ---
// GENERATED/FROM-LST avmd.lst:467 N_GEN 0502 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/FROM-LST avmd.lst:468 N_GEN 0503 КОМАНДА 07 27 00224 20224 ПЕ ОБЖ
// GENERATED/N2 L: +ДИСП70/NБЛ=003357 +extra 60000
// COMMENT-SOURCE avmd.be:492 ВЫДЕЛИТЬ НОМЕР ПАКЕТА
// COMMENT-SOURCE avmd.be:493 СРАВНИТЬ С МАКСИМАЛЬНЫМ (NБЛ)
// PROVENANCE lst-reloc TESTED  OBJECT 0006335736700224
    emit_word(W_0156, f);
    // --- WORD 0157 @ 020235 ---
// GENERATED/FROM-LST avmd.lst:471 N_GEN 0504 КОМАНДА 01 010 0000 СЧ ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:472 N_GEN 0505 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:494 ЕСЛИ БОЛЬШЕ ДОПУСТИМОГО → ОБЖ
// COMMENT-SOURCE avmd.be:495 ЗАГРУЗИТЬ ЗАПИСЬ О ЗОНЕ (УСТР. М1)
// PROVENANCE lst-reloc TESTED  OBJECT 0410066300110104
    emit_word(W_0157, f);
    // --- WORD 0158 @ 020236 ---
// GENERATED/FROM-LST avmd.lst:473 N_GEN 0506 КОМАНДА 16 044 0011 УИИ М11(М16)
// GENERATED/FROM-LST avmd.lst:474 N_GEN 0507 КОМАНДА 07 045 0011  СЛИ   М11(М7)
// COMMENT-SOURCE avmd.be:496 ПРОВЕРИТЬ БИТ 47 (ПРИЗНАК НОВОГО ПАКЕТА)
// COMMENT-SOURCE avmd.be:497 СОХРАНИТЬ НАПР. В М11
// PROVENANCE lst-code PROVED  OBJECT 7044001134450011
    emit_word(W_0158, f);
    // --- WORD 0159 @ 020237 ---
// GENERATED/FROM-LST avmd.lst:475 N_GEN 0508 КОМАНДА 07 26 00243 20243 ПО МДПО
// GENERATED/FROM-LST avmd.lst:476 N_GEN 0509 КОМАНДА 11 010 0465 СЧ
// НМД-3-А(М11)
// COMMENT-SOURCE avmd.be:498 ДОБАВИТЬ БАЗУ АВМД (М11 – ИНДЕКС В ШКАЛАХ)
// COMMENT-SOURCE avmd.be:499 ЕСЛИ БИТ 47 СБРОШЕН → МДПО (ПУСТАЯ ЗАПИСЬ)
// PROVENANCE lst-code PROVED  OBJECT 3660024344100465
    emit_word(W_0159, f);
    // --- WORD 0160 @ 020240 ---
// GENERATED/FROM-LST avmd.lst:477 N_GEN 0510 КОМАНДА 04 011 0103  И     Е48(М4)
// GENERATED/FROM-LST avmd.lst:478 N_GEN 0511 КОМАНДА 07 27 00243 20243 ПЕ МДПО
// COMMENT-SOURCE avmd.be:500 ПРОВЕРИТЬ ШКАЛУ НОВЫХ ДИСКОВ (НМД)
// COMMENT-SOURCE avmd.be:501 ДЛЯ ДАННОГО УСТРОЙСТВА (М4)
// PROVENANCE lst-code PROVED  OBJECT 2011010336700243
    emit_word(W_0160, f);
    // --- WORD 0161 @ 020241 ---
// GENERATED/FROM-LST avmd.lst:479 N_GEN 0512 КОМАНДА 04 010 0103  СЧ    Е48(М4)
// GENERATED/FROM-LST avmd.lst:480 N_GEN 0513 КОМАНДА 11 015 0467 ИЛИ
// ПР-3-А(М11)
// COMMENT-SOURCE avmd.be:502 ЕСЛИ УЖЕ ОТМЕЧЕНО → МДПО
// COMMENT-SOURCE avmd.be:503 ИНАЧЕ ОТМЕТИТЬ УСТРОЙСТВО
// PROVENANCE lst-code PROVED  OBJECT 2010010344150467
    emit_word(W_0161, f);
    // --- WORD 0162 @ 020242 ---
// GENERATED/FROM-LST avmd.lst:481 N_GEN 0514 КОМАНДА 11 000 0467 ЗП ПР-3-А(М11)
// COMMENT-SOURCE avmd.be:504 В ШКАЛЕ ПР (ПРЕЖНИЕ ПАКЕТЫ)
// COMMENT-SOURCE avmd.be:505 ОБНОВИТЬ ШКАЛУ ПР
// COMMENT-SOURCE avmd.be:508 МДПО – ЕСЛИ ЗАПИСЬ В ТЗНМД ОТСУТСТВУЕТ ИЛИ НОВАЯ,
// COMMENT-SOURCE avmd.be:509 ПЕРЕХОД К ИНИЦИАЛИЗАЦИИ (МДПМ). ИНАЧЕ – К
// СРАВНЕНИЮ
// COMMENT-SOURCE avmd.be:510 НОМЕРОВ ПАКЕТОВ (МДИ).
// COMMENT-SOURCE avmd.be:511 ВХОД: М1 – ИНДЕКС УСТР., М4 – НОМЕР УСТР.
// PROVENANCE lst-code PROVED  OBJECT 4400046702200000
    emit_word(W_0162, f);
    // === SECTION: МДПО ===
    // --- WORD 0163 @ 020243 ---
// GENERATED/FROM-LST avmd.lst:490 N_GEN 0522 КОМАНДА 01 010 0000 МДПО СЧ
// ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:491 N_GEN 0523 КОМАНДА 04 044 0010  УИИ   М10(М4)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:513 ЗАГРУЗИТЬ ЗАПИСЬ О ЗОНЕ (УСТР. М1)
// PROVENANCE lst-reloc TESTED  OBJECT 0410066320440010
    emit_word(W_0163, f);
    // --- WORD 0164 @ 020244 ---
// GENERATED/FROM-LST avmd.lst:492 N_GEN 0524 КОМАНДА 10 25 00030  СЛИА  24(М10)
// GENERATED/FROM-LST avmd.lst:493 N_GEN 0525 КОМАНДА 07 26 00264 20264 ПО МДПМ
// COMMENT-SOURCE avmd.be:514 СОХРАНИТЬ НОМЕР УСТР. В М10
// COMMENT-SOURCE avmd.be:515 ДОБАВИТЬ 24 (ДЛЯ ИНДЕКСАЦИИ В ДАЛЬНЕЙШЕМ)
// PROVENANCE lst-code PROVED  OBJECT 4250003036600264
    emit_word(W_0164, f);
    // === SECTION: МДИ ===
    // --- WORD 0165 @ 020245 ---
// GENERATED/FROM-LST avmd.lst:501 N_GEN 0533 КОМАНДА 01 010 0000 МДИ СЧ
// ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:502 N_GEN 0534 КОМАНДА 07 012 0477 20477 НТЖ РИ
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:516 ЕСЛИ ЗАПИСЬ ПУСТА – К МДПМ (ИНИЦИАЛИЗАЦИЯ)
// COMMENT-SOURCE avmd.be:519 МДИ – СРАВНЕНИЕ ПРОЧИТАННОГО ПАКЕТА С ОЖИДАЕМЫМ.
// COMMENT-SOURCE avmd.be:520 ВХОД: М1 – ИНДЕКС УСТР., М4 – НОМЕР УСТР., РИ –
// ПРОЧИТАННЫЙ ПАКЕТ.
// COMMENT-SOURCE avmd.be:521 ВЫХОД: СОВПАДЕНИЕ → ОСВОБОЖДЕНИЕ УСТРОЙСТВА И
// ВЫВОД;
// COMMENT-SOURCE avmd.be:522 НЕСОВПАДЕНИЕ → ПЕРЕХОД К мгз (СМЕНА ДИСКА).
// COMMENT-SOURCE avmd.be:524 ЗАГРУЗИТЬ ОЖИДАЕМЫЙ НОМЕР ПАКЕТА
// PROVENANCE lst-reloc TESTED  OBJECT 0410066334120477
    emit_word(W_0165, f);
    // --- WORD 0166 @ 020246 ---
// GENERATED/FROM-LST avmd.lst:503 N_GEN 0535 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST avmd.lst:504 N_GEN 0536 КОМАНДА 07 27 00254 20254 ПЕ МГЗ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:525 СРАВНИТЬ С ПРОЧИТАННЫМ
// COMMENT-SOURCE avmd.be:526 ТОЛЬКО 12 МЛАДШИХ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036700254
    emit_word(W_0166, f);
    // --- WORD 0167 @ 020247 ---
// GENERATED/FROM-LST avmd.lst:505 N_GEN 0537 КОМАНДА 16 010 0000 СЧ ЗУС-3(М16)
// GENERATED/FROM-LST avmd.lst:506 N_GEN 0538 КОМАНДА 04 011 0123  И     Е32(М4)
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:527 НЕ СОВПАДАЕТ → К мгз
// COMMENT-SOURCE avmd.be:528 СОВПАЛО: ПРОВЕРИТЬ ЗАХВАТ УСТР.
// PROVENANCE lst-reloc TESTED  OBJECT 7110341520110123
    emit_word(W_0167, f);
    // --- WORD 0168 @ 020250 ---
// GENERATED/FROM-LST avmd.lst:507 N_GEN 0539 КОМАНДА 07 27 00252 20252 ПЕ НЕЛЬЗ
// GENERATED/FROM-LST avmd.lst:508 N_GEN 0540 КОМАНДА 16 010 0000 СЧ РУ-3(М16)
// GENERATED/N2 R: +ДИСКИ/РУ=073507 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:530 ЕСЛИ ЗАХВАЧЕНО → НЕЛЬЗ
// PROVENANCE lst-reloc TESTED  OBJECT 3670025271103504
    emit_word(W_0168, f);
    // --- WORD 0169 @ 020251 ---
// GENERATED/FROM-LST avmd.lst:509 N_GEN 0541 КОМАНДА 04 015 0123  ИЛИ   Е32(М4)
// GENERATED/FROM-LST avmd.lst:510 N_GEN 0542 КОМАНДА 16 000 0000 ЗП РУ-3(М16)
// GENERATED/N2 R: +ДИСКИ/РУ=073507 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:531 ИНАЧЕ ОСВОБОДИТЬ УСТРОЙСТВО
// PROVENANCE lst-reloc TESTED  OBJECT 2015012371003504
    emit_word(W_0169, f);
    // === SECTION: НЕЛЬЗ ===
    // --- WORD 0170 @ 020252 ---
// GENERATED/FROM-LST avmd.lst:511 N_GEN 0543 КОМАНДА 01 010 0000 НЕЛЬЗ СЧ
// ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:512 N_GEN 0544 КОМАНДА 00 011 0000  И     О40
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +ДИСКИ/О40=073527 +extra 10000
// COMMENT-SOURCE avmd.be:534 СБРОСИТЬ БИТ 40 (УБРАТЬ ПРИЗНАК СМЕНЫ)
// PROVENANCE lst-reloc TESTED  OBJECT 0410066301113527
    emit_word(W_0170, f);
    // --- WORD 0171 @ 020253 ---
// GENERATED/FROM-LST avmd.lst:513 N_GEN 0545 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:514 N_GEN 0546 КОМАНДА 07 30 00107 20107 ПБ ВЫВ
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400066337000107
    emit_word(W_0171, f);
    // === SECTION: МГЗ ===
    // --- WORD 0172 @ 020254 ---
// GENERATED/FROM-LST avmd.lst:523 N_GEN 0555 КОМАНДА 00 010 0113 МГЗ СЧ Е40
// GENERATED/FROM-LST avmd.lst:524 N_GEN 0556 КОМАНДА 01 015 0000 ИЛИ ТЗНМД(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 50000
// COMMENT-SOURCE avmd.be:537 ПЕРЕХОД К ВЫВ (ФИКСАЦИЯ В кфкус)
// COMMENT-SOURCE avmd.be:540 мгз – ОБРАБОТКА СМЕНЫ ПАКЕТА.
// COMMENT-SOURCE avmd.be:541 ВХОД: М1 – ИНДЕКС УСТР., М4 – НОМЕР УСТР., М11 –
// ИНДЕКС БАЗЫ,
// COMMENT-SOURCE avmd.be:542 РИ – ПРОЧИТАННЫЙ НОМЕР ПАКЕТА.
// COMMENT-SOURCE avmd.be:543 ВЫХОД: УСТАНОВЛЕН БИТ СМЕНЫ, НОВЫЙ ПАКЕТ СОХРАНЁН
// В нтзнмд,
// COMMENT-SOURCE avmd.be:544 УСТРОЙСТВО ОТМЕЧЕНО В ДР (ДРУГОЙ ПАКЕТ), СБРОШЕНО
// В ПР.
// COMMENT-SOURCE avmd.be:546 ЗАГРУЗИТЬ БИТ 40 (ПРИЗНАК СМЕНЫ ДИСКА)
// PROVENANCE lst-reloc TESTED  OBJECT 0010011304150663
    emit_word(W_0172, f);
    // --- WORD 0173 @ 020255 ---
// GENERATED/FROM-LST avmd.lst:525 N_GEN 0557 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:526 N_GEN 0558 КОМАНДА 07 010 0477 20477 СЧ РИ
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:547 УСТАНОВИТЬ ЕГО В ЗАПИСИ О ЗОНЕ
// COMMENT-SOURCE avmd.be:548 ОБНОВИТЬ: ДИСК СЧИТАЕТСЯ СМЕНЁННЫМ
// PROVENANCE lst-reloc TESTED  OBJECT 0400066334100477
    emit_word(W_0173, f);
    // --- WORD 0174 @ 020256 ---
// GENERATED/FROM-LST avmd.lst:527 N_GEN 0559 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST avmd.lst:528 N_GEN 0560 КОМАНДА 01 22 00000  МОДА  (М1)
// COMMENT-SOURCE avmd.be:549 ЗАГРУЗИТЬ ПРОЧИТАННЫЙ ПАКЕТ
// COMMENT-SOURCE avmd.be:550 ДОБАВИТЬ БИТ 47 (ПРИЗНАК НОВОГО ПАКЕТА)
// PROVENANCE lst-code PROVED  OBJECT 0015010406200000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 020257 ---
// GENERATED/FROM-LST avmd.lst:529 N_GEN 0561 КОМАНДА 07 000 0522 20522 ЗП
// НТЗНМД
// GENERATED/FROM-LST avmd.lst:531 N_GEN 0563 КОМАНДА 04 010 0103  СЧ    Е48(М4)
// COMMENT-SOURCE avmd.be:551 МОДИФИКАЦИЯ ПО ИНДЕКСУ УСТРОЙСТВА
// COMMENT-SOURCE avmd.be:552 СОХРАНИТЬ НОВЫЙ ПАКЕТ В ТАБЛИЦЕ НОВЫХ
// COMMENT-SOURCE avmd.be:553 , ДИСКОВ (нтзнмд, 64 ЗАПИСИ)
// PROVENANCE lst-code PROVED  OBJECT 3400052220100103
    emit_word(W_0175, f);
    // --- WORD 0176 @ 020260 ---
// GENERATED/FROM-LST avmd.lst:532 N_GEN 0564 КОМАНДА 11 015 0471 ИЛИ
// ДР-3-А(М11)
// GENERATED/FROM-LST avmd.lst:533 N_GEN 0565 КОМАНДА 11 000 0471 ЗП ДР-3-А(М11)
// COMMENT-SOURCE avmd.be:554 ЗАГРУЗИТЬ МАСКУ УСТРОЙСТВА
// COMMENT-SOURCE avmd.be:555 УСТАНОВИТЬ БИТ В ШКАЛЕ "ДРУГОЙ ПАКЕТ"
// PROVENANCE lst-code PROVED  OBJECT 4415047144000471
    emit_word(W_0176, f);
    // --- WORD 0177 @ 020261 ---
// GENERATED/FROM-LST avmd.lst:536 N_GEN 0566 КОМАНДА 11 010 0467 СЧ ПР-3-А(М11)
// GENERATED/FROM-LST avmd.lst:537 N_GEN 0567 КОМАНДА 04 015 0103  ИЛИ   Е48(М4)
// COMMENT-SOURCE avmd.be:556 ОБНОВИТЬ ШКАЛУ ДР
// COMMENT-SOURCE avmd.be:557 СБРОСИТЬ БИТ В ШКАЛЕ "ПРЕЖНИЙ ПАКЕТ"
// PROVENANCE lst-code PROVED  OBJECT 4410046720150103
    emit_word(W_0177, f);
    // --- WORD 0178 @ 020262 ---
// GENERATED/FROM-LST avmd.lst:538 N_GEN 0568 КОМАНДА 04 012 0103  НТЖ   Е48(М4)
// GENERATED/FROM-LST avmd.lst:539 N_GEN 0569 КОМАНДА 11 000 0467 ЗП ПР-3-А(М11)
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2012010344000467
    emit_word(W_0178, f);
    // --- WORD 0179 @ 020263 ---
// GENERATED/FROM-LST avmd.lst:540 N_GEN 0570 КОМАНДА 01 044 0010  УИИ   М10(М1)
// GENERATED/FROM-LST avmd.lst:541 N_GEN 0571 КОМАНДА 07 30 00167 20167 ПБ ВТК
// COMMENT-SOURCE avmd.be:560 ОБНОВИТЬ ШКАЛУ ПР
// COMMENT-SOURCE avmd.be:561 М10 := ИНДЕКС УСТРОЙСТВА (ДЛЯ ВТК)
// PROVENANCE lst-code PROVED  OBJECT 0444001037000167
    emit_word(W_0179, f);
    // === SECTION: МДПМ ===
    // --- WORD 0180 @ 020264 ---
// GENERATED/FROM-LST avmd.lst:547 N_GEN 0577 КОМАНДА 07 010 0477 20477 МДПМ СЧ
// РИ
// GENERATED/FROM-LST avmd.lst:548 N_GEN 0578 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE avmd.be:562 ПЕРЕХОД К ВЫВОДУ СООБЩЕНИЯ О СМЕНЕ
// COMMENT-SOURCE avmd.be:564 МДПМ – ИНИЦИАЛИЗАЦИЯ ЗАПИСИ О ЗОНЕ ДЛЯ НОВОГО
// COMMENT-SOURCE avmd.be:565 ПАКЕТА (29‑МБ ДИСК). ВХОД: М1 – ИНДЕКС УСТР.,
// COMMENT-SOURCE avmd.be:566 РИ – ПРОЧИТАННЫЙ НОМЕР ПАКЕТА, М16 – НАПРАВЛЕНИЕ.
// COMMENT-SOURCE avmd.be:568 загрузить прочитанный номер пакета
// PROVENANCE lst-reloc TESTED  OBJECT 3410047700112650
    emit_word(W_0180, f);
    // --- WORD 0181 @ 020265 ---
// GENERATED/FROM-LST avmd.lst:549 N_GEN 0579 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/FROM-LST avmd.lst:550 N_GEN 0580 КОМАНДА 00 037 0003  РЖА   ’3’
// COMMENT-SOURCE avmd.be:569 выделить младшие 24 бита (поле пакета)
// COMMENT-SOURCE avmd.be:570 добавить бит 15 (признак «пакет задан»)
// PROVENANCE lst-code PROVED  OBJECT 0015014400370003
    emit_word(W_0181, f);
    // --- WORD 0182 @ 020266 ---
// GENERATED/FROM-LST avmd.lst:551 N_GEN 0581 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:552 N_GEN 0582 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:571 сброс РАУ для корректного выполнения
// COMMENT-SOURCE avmd.be:572 сохранить новую запись в таблице зон МД
// PROVENANCE lst-reloc TESTED  OBJECT 0400066300110230
    emit_word(W_0182, f);
    // --- WORD 0183 @ 020267 ---
// GENERATED/FROM-LST avmd.lst:553 N_GEN 0583 КОМАНДА 00 006 0000  ВЧОБ  NКОБ
// GENERATED/FROM-LST avmd.lst:554 N_GEN 0584 КОМАНДА 07 27 00272 20272 ПЕ ПРНОВ
// GENERATED/N2 L: +ДИСКИ/NКОБ=073530 +extra 60000
// COMMENT-SOURCE avmd.be:573 выделить 12 бит номера пакета
// COMMENT-SOURCE avmd.be:574 сравнить с максимально допустимым номером
// PROVENANCE lst-reloc TESTED  OBJECT 0106353036700272
    emit_word(W_0183, f);
    // --- WORD 0184 @ 020270 ---
// GENERATED/FROM-LST avmd.lst:555 N_GEN 0585 КОМАНДА 00 010 0112  СЧ    Е41
// GENERATED/FROM-LST avmd.lst:556 N_GEN 0586 КОМАНДА 01 015 0000 ИЛИ ТЗНМД(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 50000
// COMMENT-SOURCE avmd.be:575 если пакет больше допустимого → ПРНОВ
// COMMENT-SOURCE avmd.be:576 пакет корректен: загрузить бит 41
// PROVENANCE lst-reloc TESTED  OBJECT 0010011204150663
    emit_word(W_0184, f);
    // --- WORD 0185 @ 020271 ---
// GENERATED/FROM-LST avmd.lst:557 N_GEN 0587 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:577 установить признак проверки пакета
// COMMENT-SOURCE avmd.be:578 обновить запись о зоне
// PROVENANCE lst-reloc TESTED  OBJECT 0400066302200000
    emit_word(W_0185, f);
    // === SECTION: ПРНОВ ===
    // --- WORD 0186 @ 020272 ---
// GENERATED/FROM-LST avmd.lst:559 N_GEN 0588 КОМАНДА 00 24 02003 ПРНОВ УИА
// ’2003’
// GENERATED/FROM-LST avmd.lst:560 N_GEN 0589 КОМАНДА 00 010 0000  СЧ    АЗУ
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +extra 00000
// COMMENT-SOURCE avmd.be:579 блокировка прерываний
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300101174
    emit_word(W_0186, f);
    // --- WORD 0187 @ 020273 ---
// GENERATED/FROM-LST avmd.lst:561 N_GEN 0590 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST avmd.lst:562 N_GEN 0591 КОМАНДА 00 000 0000  ЗП    АЗУ
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +extra 00000
// COMMENT-SOURCE avmd.be:580 загрузить счётчик аварийных смен диска
// COMMENT-SOURCE avmd.be:581 увеличить на 1
// PROVENANCE lst-reloc TESTED  OBJECT 0013016200001174
    emit_word(W_0187, f);
    // --- WORD 0188 @ 020274 ---
// GENERATED/FROM-LST avmd.lst:563 N_GEN 0592 КОМАНДА 07 000 0275 20275 ЗП ПАР
// GENERATED/FROM-LST avmd.lst:564 N_GEN 0593 КОМАНДА 07 30 00107 20107 ПБ ВЫВ
// COMMENT-SOURCE avmd.be:582 обновить счётчик
// COMMENT-SOURCE avmd.be:583 сохранить признак для последующей обработки
// PROVENANCE lst-code PROVED  OBJECT 3400027537000107
    emit_word(W_0188, f);
    // === SECTION: ПАР ===
    // --- WORD 0189 @ 020275 ---
// COMMENT-SOURCE avmd.be:584 перейти к фиксации факта смены
// COMMENT-SOURCE avmd.be:586 ячейка признака аварийной смены диска
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // === SECTION: МЛ2АБ ===
    // --- WORD 0190 @ 020276 ---
// GENERATED/FROM-LST avmd.lst:573 N_GEN 0602 КОМАНДА 00 24 00003 МЛ2АБ УИА ’3’
// GENERATED/FROM-LST avmd.lst:574 N_GEN 0603 КОМАНДА 07 010 0500 20500 СЧ ПРИЗ
// COMMENT-SOURCE avmd.be:589 МЛ2АБ – ЗАВЕРШЕНИЕ ЦИКЛА ПРОВЕРКИ УСТРОЙСТВ.
// COMMENT-SOURCE avmd.be:590 ЕСЛИ ФЛАГ ПРИЗ ВЗВЕДЁН, ПОВТОРЯЕТ ПРОХОД (мл2а).
// COMMENT-SOURCE avmd.be:591 ИНАЧЕ ВОЗВРАЩАЕТСЯ К ВМЛ1 (СЛЕДУЮЩЕЕ УСТРОЙСТВО).
// COMMENT-SOURCE avmd.be:593 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240000334100500
    emit_word(W_0190, f);
    // --- WORD 0191 @ 020277 ---
// GENERATED/FROM-LST avmd.lst:575 N_GEN 0604 КОМАНДА 07 26 00047 20047 ПО ВМЛ1
// GENERATED/FROM-LST avmd.lst:576 N_GEN 0605 КОМАНДА 07 30 00112 20112 ПБ МЛ2А
// COMMENT-SOURCE avmd.be:594 загрузить флаг повторной обработки
// COMMENT-SOURCE avmd.be:595 если 0 → ВМЛ1 (следующее устройство)
// PROVENANCE lst-code PROVED  OBJECT 3660004737000112
    emit_word(W_0191, f);
    // === SECTION: ППЕ ===
    // --- WORD 0192 @ 020300 ---
// GENERATED/FROM-LST avmd.lst:584 N_GEN 0613 КОМАНДА 07 22 00515 20515 ППЕ МОДА
// КФКУС
// GENERATED/FROM-LST avmd.lst:585 N_GEN 0614 КОМАНДА 16 010 0000  СЧ    (М16)
// COMMENT-SOURCE avmd.be:596 иначе → мл2а (повторить проход)
// COMMENT-SOURCE avmd.be:599 ППЕ – ФИКСАЦИЯ ЗАВЕРШЕНИЯ ОПРОСА ЛИНИИ.
// COMMENT-SOURCE avmd.be:600 ОБНОВЛЯЕТ КФКУС ДЛЯ НАПР., ПРИ НЕОБХОДИМОСТИ
// COMMENT-SOURCE avmd.be:601 ГЕНЕРИРУЕТ СОБЫТИЕ (ШАРСИС, СОБА40) И ПЕРЕХОДИТ
// COMMENT-SOURCE avmd.be:602 К Д7В (ПРОДОЛЖЕНИЕ ДИСПЕТЧЕРА ДИСКОВ).
// COMMENT-SOURCE avmd.be:604 адрес кфкус (базовая шкала опроса)
// PROVENANCE lst-code PROVED  OBJECT 3620051570100000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 020301 ---
// GENERATED/FROM-LST avmd.lst:586 N_GEN 0615 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST avmd.lst:587 N_GEN 0616 КОМАНДА 07 015 0465 20465 ИЛИ НМД1
// COMMENT-SOURCE avmd.be:605 загрузить текущее слово кфкус напр.
// PROVENANCE lst-code PROVED  OBJECT 7220000034150465
    emit_word(W_0193, f);
    // --- WORD 0194 @ 020302 ---
// GENERATED/FROM-LST avmd.lst:588 N_GEN 0617 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST avmd.lst:589 N_GEN 0618 КОМАНДА 07 000 0465 20465 ЗП НМД1
// COMMENT-SOURCE avmd.be:607 добавить маску новых дисков (нмд1)
// PROVENANCE lst-code PROVED  OBJECT 7220000034000465
    emit_word(W_0194, f);
    // --- WORD 0195 @ 020303 ---
// GENERATED/FROM-LST avmd.lst:590 N_GEN 0619 КОМАНДА 07 010 0275 20275 СЧ ПАР
// GENERATED/FROM-LST avmd.lst:591 N_GEN 0620 КОМАНДА 07 26 00312 20312 ПО НОВД
// COMMENT-SOURCE avmd.be:609 обновить шкалу новых дисков напр.
// COMMENT-SOURCE avmd.be:610 проверить признак аварийной смены
// PROVENANCE lst-code PROVED  OBJECT 3410027536600312
    emit_word(W_0195, f);
    // --- WORD 0196 @ 020304 ---
// GENERATED/FROM-LST avmd.lst:592 N_GEN 0621 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avmd.lst:593 N_GEN 0622 КОМАНДА 07 000 0275 20275 ЗП ПАР
// COMMENT-SOURCE avmd.be:611 если 0 → НОВД (обычное завершение)
// COMMENT-SOURCE avmd.be:612 иначе: очистить
// PROVENANCE lst-code PROVED  OBJECT 0010000034000275
    emit_word(W_0196, f);
    // --- WORD 0197 @ 020305 ---
// GENERATED/FROM-LST avmd.lst:594 N_GEN 0623 КОМАНДА 16 044 0013 УИИ М13(М16)
// GENERATED/FROM-LST avmd.lst:595 N_GEN 0624 КОМАНДА 17 044 0001  УИИ   М1(М17)
// COMMENT-SOURCE avmd.be:613 сбросить признак
// COMMENT-SOURCE avmd.be:614 сохранить напр. (М16) в М13
// PROVENANCE lst-code PROVED  OBJECT 7044001374440001
    emit_word(W_0197, f);
    // --- WORD 0198 @ 020306 ---
// GENERATED/FROM-LST avmd.lst:596 N_GEN 0625 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST avmd.lst:597 N_GEN 0626 КОМАНДА 00 010 0000  СЧ    ШАРСИС
// GENERATED/N2 R: +ДИСП70/ШАРСИС=003005 +extra 00000
// COMMENT-SOURCE avmd.be:615 сохранить М17 в М1
// COMMENT-SOURCE avmd.be:616 блокировка прерываний
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300103005
    emit_word(W_0198, f);
    // --- WORD 0199 @ 020307 ---
// GENERATED/FROM-LST avmd.lst:598 N_GEN 0627 КОМАНДА 00 015 0131  ИЛИ   Е26
// GENERATED/FROM-LST avmd.lst:601 N_GEN 0628 КОМАНДА 00 000 0000  ЗП    ШАРСИС
// GENERATED/N2 R: +ДИСП70/ШАРСИС=003005 +extra 00000
// COMMENT-SOURCE avmd.be:617 загрузить шкалу активных событий
// COMMENT-SOURCE avmd.be:618 установить бит 26 (событие «смена диска»)
// PROVENANCE lst-reloc TESTED  OBJECT 0015013100003005
    emit_word(W_0199, f);
    // --- WORD 0200 @ 020310 ---
// GENERATED/FROM-LST avmd.lst:602 N_GEN 0629 КОМАНДА 00 010 0000  СЧ    СОБА40
// GENERATED/FROM-LST avmd.lst:603 N_GEN 0630 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE avmd.be:619 обновить шкалу
// COMMENT-SOURCE avmd.be:620 загрузить код события архивирования (СОБА40)
// PROVENANCE lst-reloc TESTED  OBJECT 0010301473104715
    emit_word(W_0200, f);
    // --- WORD 0201 @ 020311 ---
// GENERATED/FROM-LST avmd.lst:604 N_GEN 0631 КОМАНДА 13 044 0016 УИИ М16(М13)
// GENERATED/FROM-LST avmd.lst:605 N_GEN 0632 КОМАНДА 01 044 0017  УИИ   М17(М1)
// COMMENT-SOURCE avmd.be:621 установить событие для задачи
// COMMENT-SOURCE avmd.be:622 восстановить напр.
// PROVENANCE lst-code PROVED  OBJECT 5444001604440017
    emit_word(W_0201, f);
    // === SECTION: НОВД ===
    // --- WORD 0202 @ 020312 ---
// GENERATED/FROM-LST avmd.lst:607 N_GEN 0634 КОМАНДА 00 042 0016 НОВД СЧИ М16
// GENERATED/FROM-LST avmd.lst:608 N_GEN 0635 КОМАНДА 07 000 0467 20467 ЗП С16
// COMMENT-SOURCE avmd.be:623 восстановить М17
// COMMENT-SOURCE avmd.be:625 загрузить номер напр.
// PROVENANCE lst-code PROVED  OBJECT 0042001634000467
    emit_word(W_0202, f);
    // --- WORD 0203 @ 020313 ---
// GENERATED/FROM-LST avmd.lst:609 N_GEN 0636 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avmd.lst:610 N_GEN 0637 КОМАНДА 16 000 0000 ЗП
// ТИПКОМ-3(М16)
// GENERATED/N2 R: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:626 сохранить в С16 (для последующих входов)
// COMMENT-SOURCE avmd.be:627 очистить
// PROVENANCE lst-reloc TESTED  OBJECT 0010000071003400
    emit_word(W_0203, f);
    // --- WORD 0204 @ 020314 ---
// GENERATED/FROM-LST avmd.lst:611 N_GEN 0638 КОМАНДА 00 30  0000  ПБ    Д7В
// GENERATED/N2 L: +ДИСКИ/Д7В=073670 +extra 00000
// COMMENT-SOURCE avmd.be:628 сбросить тип команды напр.
// COMMENT-SOURCE avmd.be:629 перейти к Д7В (продолжение диспетчера)
// COMMENT-SOURCE avmd.be:632 НОВ – ВХОД ПО ЗАВЕРШЕНИИ ОБМЕНА С ДИСКОМ.
// COMMENT-SOURCE avmd.be:633 ПРОВЕРЯЕТ НЕИСПРАВНОСТЬ МД, СБРАСЫВАЕТ ФЛАГИ
// COMMENT-SOURCE avmd.be:634 И ЗАПУСКАЕТ ЦИКЛ ОПРОСА ГОТОВНОСТИ.
// PROVENANCE lst-reloc TESTED  OBJECT 0307367002200000
    emit_word(W_0204, f);
    // === SECTION: НОВ ===
    // --- WORD 0205 @ 020315 ---
// GENERATED/FROM-LST avmd.lst:619 N_GEN 0645 КОМАНДА 00 010 0000 НОВ СЧ ЗАВ
// GENERATED/FROM-LST avmd.lst:620 N_GEN 0646 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/N2 L: +ДИСКИ/ЗАВ=073370 +extra 00000
// COMMENT-SOURCE avmd.be:636 загрузить сохранённый адрес (из ЗАВ)
// PROVENANCE lst-reloc TESTED  OBJECT 0110337000400007
    emit_word(W_0205, f);
    // --- WORD 0206 @ 020316 ---
// GENERATED/FROM-LST avmd.lst:621 N_GEN 0647 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// GENERATED/FROM-LST avmd.lst:622 N_GEN 0648 КОМАНДА 00 015 0133  ИЛИ   Е24
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE avmd.be:637 восстановить базу модуля АВМД в М7
// COMMENT-SOURCE avmd.be:638 загрузить шкалу задержки МД
// PROVENANCE lst-reloc TESTED  OBJECT 0010376200150133
    emit_word(W_0206, f);
    // --- WORD 0207 @ 020317 ---
// GENERATED/FROM-LST avmd.lst:623 N_GEN 0649 КОМАНДА 00 012 0133  НТЖ   Е24
// GENERATED/FROM-LST avmd.lst:624 N_GEN 0650 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// GENERATED/N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE avmd.be:639 установить бит 24 (запрос опроса)
// COMMENT-SOURCE avmd.be:640 сбросить его (снять запрос)
// PROVENANCE lst-reloc TESTED  OBJECT 0012013300003762
    emit_word(W_0207, f);
    // --- WORD 0208 @ 020320 ---
// GENERATED/FROM-LST avmd.lst:625 N_GEN 0651 КОМАНДА 15 010 0000 СЧ
// МДНЕИС-3(М15)
// GENERATED/FROM-LST avmd.lst:626 N_GEN 0652 КОМАНДА 00 27  0000  ПЕ    ДКО
// GENERATED/N2 L: +ДИСКИ/МДНЕИС=073412 -literal 00003 +extra 00000
// GENERATED/N2 R: +МОТТ/ДКО=077440 +extra 00000
// COMMENT-SOURCE avmd.be:641 обновить шкалу
// COMMENT-SOURCE avmd.be:642 загрузить неисправность МД (М15 – устр.)
// PROVENANCE lst-reloc TESTED  OBJECT 6510340702777440
    emit_word(W_0208, f);
    // --- WORD 0209 @ 020321 ---
// GENERATED/FROM-LST avmd.lst:627 N_GEN 0653 КОМАНДА 00 010 0000  СЧ    СОД
// GENERATED/FROM-LST avmd.lst:628 N_GEN 0654 КОМАНДА 00 015 0000 ИЛИ ТИПКОМ-3
// GENERATED/N2 L: +ДИСКИ/СОД=073377 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 50000
// COMMENT-SOURCE avmd.be:643 если неисправен → ДКО (обработка в МОТТ)
// COMMENT-SOURCE avmd.be:644 загрузить состояние обмена
// PROVENANCE lst-reloc TESTED  OBJECT 0110337701153400
    emit_word(W_0209, f);
    // --- WORD 0210 @ 020322 ---
// GENERATED/FROM-LST avmd.lst:629 N_GEN 0655 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST avmd.lst:630 N_GEN 0656 КОМАНДА 00 27  0000  ПЕ    ЗАН
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/N2 R: +МОТТ/ЗАН=077444 +extra 00000
// COMMENT-SOURCE avmd.be:645 добавить тип команды
// COMMENT-SOURCE avmd.be:646 выделить поле подвода
// PROVENANCE lst-reloc TESTED  OBJECT 0011054602777444
    emit_word(W_0210, f);
    // --- WORD 0211 @ 020323 ---
// GENERATED/FROM-LST avmd.lst:631 N_GEN 0657 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST avmd.lst:632 N_GEN 0658 КОМАНДА 07 010 0467 20467 СЧ С16
// COMMENT-SOURCE avmd.be:647 если есть подвод → ЗАН (завершение)
// COMMENT-SOURCE avmd.be:648 иначе сбросить М15
// PROVENANCE lst-code PROVED  OBJECT 6640000034100467
    emit_word(W_0211, f);
    // --- WORD 0212 @ 020324 ---
// GENERATED/FROM-LST avmd.lst:633 N_GEN 0659 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST avmd.lst:634 N_GEN 0660 КОМАНДА 00 011 0160  И     Е3
// COMMENT-SOURCE avmd.be:649 загрузить сохранённый напр.
// COMMENT-SOURCE avmd.be:650 восстановить номер напр.
// PROVENANCE lst-code PROVED  OBJECT 0040001600110160
    emit_word(W_0212, f);
    // --- WORD 0213 @ 020325 ---
// GENERATED/FROM-LST avmd.lst:635 N_GEN 0661 КОМАНДА 07 27 00327 20327 ПЕ НОК
// GENERATED/FROM-LST avmd.lst:636 N_GEN 0662 КОМАНДА 16 24 00004  УИА   4(М16)
// COMMENT-SOURCE avmd.be:651 проверить младший бит (чётность)
// COMMENT-SOURCE avmd.be:652 если 1 → НОК (29-МБ или другое напр.)
// PROVENANCE lst-code PROVED  OBJECT 3670032772400004
    emit_word(W_0213, f);
    // --- WORD 0214 @ 020326 ---
// GENERATED/FROM-LST avmd.lst:637 N_GEN 0663 КОМАНДА 16 010 0000 СЧ
// НОМРМД-3(М16)
// GENERATED/FROM-LST avmd.lst:638 N_GEN 0664 КОМАНДА 00 27  0000  ПЕ    ДКК
// GENERATED/N2 L: +ДИСКИ/НОМРМД=073462 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ДКК=074070 +extra 00000
// COMMENT-SOURCE avmd.be:653 для чётного: переключить на напр. 4
// COMMENT-SOURCE avmd.be:654 загрузить рабочие устройства напр. 4
// PROVENANCE lst-reloc TESTED  OBJECT 7110345702774070
    emit_word(W_0214, f);
    // === SECTION: НОК ===
    // --- WORD 0215 @ 020327 ---
// GENERATED/FROM-LST avmd.lst:640 N_GEN 0666 КОМАНДА 00 010 0000 НОК СЧ ШЗПОМД
// GENERATED/FROM-LST avmd.lst:641 N_GEN 0667 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE avmd.be:655 если есть → ДКК (опрос готовности)
// COMMENT-SOURCE avmd.be:657 загрузить шкалу задержки
// PROVENANCE lst-reloc TESTED  OBJECT 0010376200150113
    emit_word(W_0215, f);
    // --- WORD 0216 @ 020330 ---
// GENERATED/FROM-LST avmd.lst:642 N_GEN 0668 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// GENERATED/FROM-LST avmd.lst:643 N_GEN 0669 КОМАНДА 07 010 1675 21675 СЧ ВЫ
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE avmd.be:658 установить бит 40 (признак занятости)
// COMMENT-SOURCE avmd.be:659 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 0000376234101675
    emit_word(W_0216, f);
    // --- WORD 0217 @ 020331 ---
// GENERATED/FROM-LST avmd.lst:644 N_GEN 0670 КОМАНДА 07 27 00335 20335 ПЕ НОВК
// GENERATED/FROM-LST avmd.lst:645 N_GEN 0671 КОМАНДА 00 010 0000  СЧ    ШКСВН
// GENERATED/N2 R: +ДИСП70/ШКСВН=000446 +extra 00000
// COMMENT-SOURCE avmd.be:660 проверить флаг вывода
// COMMENT-SOURCE avmd.be:661 если уже выводили → НОВК
// PROVENANCE lst-reloc TESTED  OBJECT 3670033500100446
    emit_word(W_0217, f);
    // --- WORD 0218 @ 020332 ---
// GENERATED/FROM-LST avmd.lst:646 N_GEN 0672 КОМАНДА 00 015 0131  ИЛИ   Е26
// GENERATED/FROM-LST avmd.lst:647 N_GEN 0673 КОМАНДА 00 000 0000  ЗП    ШКСВН
// GENERATED/N2 R: +ДИСП70/ШКСВН=000446 +extra 00000
// COMMENT-SOURCE avmd.be:662 иначе: загрузить шкалу занятости нерезидентов
// COMMENT-SOURCE avmd.be:663 установить бит 26 (АВМД)
// PROVENANCE lst-reloc TESTED  OBJECT 0015013100000446
    emit_word(W_0218, f);
    // --- WORD 0219 @ 020333 ---
// GENERATED/FROM-LST avmd.lst:648 N_GEN 0674 КОМАНДА 00 010 0000  СЧ    РМЛ
// GENERATED/FROM-LST avmd.lst:649 N_GEN 0675 КОМАНДА 00 015 0000  ИЛИ   Е47П43
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е47П43=000463 +extra 50000
// COMMENT-SOURCE avmd.be:664 отметить модуль как занятый
// COMMENT-SOURCE avmd.be:665 загрузить маску прерываний МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0010033100150463
    emit_word(W_0219, f);
    // --- WORD 0220 @ 020334 ---
// GENERATED/FROM-LST avmd.lst:650 N_GEN 0676 КОМАНДА 00 000 0000  ЗП    РМЛ
// GENERATED/FROM-LST avmd.lst:651 N_GEN 0677 КОМАНДА 07 000 1675 21675 ЗП ВЫ
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE avmd.be:666 установить биты 47-43
// COMMENT-SOURCE avmd.be:667 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 0000033134001675
    emit_word(W_0220, f);
    // === SECTION: НОВК ===
    // --- WORD 0221 @ 020335 ---
// GENERATED/FROM-LST avmd.lst:653 N_GEN 0679 КОМАНДА 03 24 00000 НОВК УИА 0(М3)
// GENERATED/FROM-LST avmd.lst:654 N_GEN 0680 КОМАНДА 16 24 00003  УИА   3(М16)
// COMMENT-SOURCE avmd.be:668 запомнить в ВЫ (флаг вывода)
// COMMENT-SOURCE avmd.be:670 М3 = 0 (счётчик линий)
// PROVENANCE lst-code PROVED  OBJECT 1640000072400003
    emit_word(W_0221, f);
    // === SECTION: НРУ ===
    // --- WORD 0222 @ 020336 ---
// GENERATED/FROM-LST avmd.lst:656 N_GEN 0682 КОМАНДА 17 24 00000 НРУ УИА 0(М17)
// GENERATED/FROM-LST avmd.lst:657 N_GEN 0683 КОМАНДА 12 24 00000  УИА   0(М12)
// COMMENT-SOURCE avmd.be:671 М16 = 3 (первое напр.)
// COMMENT-SOURCE avmd.be:673 М17 = 0 (номер линии)
// PROVENANCE lst-code PROVED  OBJECT 7640000052400000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 020337 ---
// GENERATED/FROM-LST avmd.lst:658 N_GEN 0684 КОМАНДА 16 010 0000 СЧ П3700(М16)
// GENERATED/FROM-LST avmd.lst:659 N_GEN 0685 КОМАНДА 07 27 00345 20345 ПЕ ВКУ1
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// COMMENT-SOURCE avmd.be:674 М12 = 0 (смещение в таблицах)
// COMMENT-SOURCE avmd.be:675 проверить 29-МБ диск напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7110346736700345
    emit_word(W_0223, f);
    // === SECTION: НРУ1 ===
    // --- WORD 0224 @ 020340 ---
// GENERATED/FROM-LST avmd.lst:660 N_GEN 0686 КОМАНДА 16 010 0000 НРУ1 СЧ
// РАЗЛ(М16)
// GENERATED/FROM-LST avmd.lst:661 N_GEN 0687 КОМАНДА 17 011 0000 И Е32П25(М17)
// GENERATED/N2 L: +ДИСКИ/РАЗЛ=073504 +extra 00000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE avmd.be:676 если 29-МБ → вку1
// COMMENT-SOURCE avmd.be:677 загрузить шкалу различий напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7110350475112106
    emit_word(W_0224, f);
    // --- WORD 0225 @ 020341 ---
// GENERATED/FROM-LST avmd.lst:662 N_GEN 0688 КОМАНДА 07 27 00740 20740 ПЕ ОСВУС
// COMMENT-SOURCE avmd.be:678 выделить биты линии М17
// COMMENT-SOURCE avmd.be:679 если есть различия → освободить устройство
// PROVENANCE lst-code PROVED  OBJECT 3670074002200000
    emit_word(W_0225, f);
    // === SECTION: ВКУ ===
    // --- WORD 0226 @ 020342 ---
// GENERATED/FROM-LST avmd.lst:666 N_GEN 0689 КОМАНДА 00 042 0017 ВКУ СЧИ М17
// GENERATED/FROM-LST avmd.lst:667 N_GEN 0690 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 20000
// COMMENT-SOURCE avmd.be:680 загрузить номер линии
// PROVENANCE lst-reloc TESTED  OBJECT 0042001700120513
    emit_word(W_0226, f);
    // --- WORD 0227 @ 020343 ---
// GENERATED/FROM-LST avmd.lst:668 N_GEN 0691 КОМАНДА 07 26 00345 20345 ПО ВКУ1
// GENERATED/FROM-LST avmd.lst:669 N_GEN 0692 КОМАНДА 17 25 00001  СЛИА  1(М17)
// COMMENT-SOURCE avmd.be:681 инвертировать младшие биты
// COMMENT-SOURCE avmd.be:682 если 0 → вку1 (линия обработана)
// PROVENANCE lst-code PROVED  OBJECT 3660034576500001
    emit_word(W_0227, f);
    // --- WORD 0228 @ 020344 ---
// GENERATED/FROM-LST avmd.lst:670 N_GEN 0693 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST avmd.lst:671 N_GEN 0694 КОМАНДА 07 30 00340 20340 ПБ НРУ1
// COMMENT-SOURCE avmd.be:683 иначе: следующая линия
// COMMENT-SOURCE avmd.be:684 увеличить счётчик линий
// PROVENANCE lst-code PROVED  OBJECT 1650000137000340
    emit_word(W_0228, f);
    // === SECTION: ВКУ1 ===
    // --- WORD 0229 @ 020345 ---
// GENERATED/FROM-LST avmd.lst:673 N_GEN 0696 КОМАНДА 03 24 00004 ВКУ1 УИА 4(М3)
// GENERATED/FROM-LST avmd.lst:674 N_GEN 0697 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE avmd.be:685 повторить
// COMMENT-SOURCE avmd.be:687 М3 = 4 (линий в напр.)
// PROVENANCE lst-code PROVED  OBJECT 1640000400420016
    emit_word(W_0229, f);
    // --- WORD 0230 @ 020346 ---
// GENERATED/FROM-LST avmd.lst:675 N_GEN 0698 КОМАНДА 16 24 00004  УИА   4(М16)
// GENERATED/FROM-LST avmd.lst:676 N_GEN 0699 КОМАНДА 00 011 0160  И     Е3
// COMMENT-SOURCE avmd.be:688 загрузить напр.
// COMMENT-SOURCE avmd.be:689 переключить на напр. 4
// PROVENANCE lst-code PROVED  OBJECT 7240000400110160
    emit_word(W_0230, f);
    // --- WORD 0231 @ 020347 ---
// GENERATED/FROM-LST avmd.lst:677 N_GEN 0700 КОМАНДА 07 26 00336 20336 ПО НРУ
// GENERATED/FROM-LST avmd.lst:678 N_GEN 0701 КОМАНДА 03 24 77777  УИА   -1(М3)
// COMMENT-SOURCE avmd.be:690 проверить чётность старого напр.
// COMMENT-SOURCE avmd.be:691 если чётное → нру (следующий напр.)
// PROVENANCE lst-code PROVED  OBJECT 3660033616477777
    emit_word(W_0231, f);
    // === SECTION: НВ1 ===
    // --- WORD 0232 @ 020350 ---
// GENERATED/FROM-LST avmd.lst:680 N_GEN 0703 КОМАНДА 03 044 0016 НВ1 УИИ
// М16(М3)
// GENERATED/FROM-LST avmd.lst:681 N_GEN 0704 КОМАНДА 07 045 0016  СЛИ   М16(М7)
// COMMENT-SOURCE avmd.be:692 иначе: М3 = -1 (для цикла по напр.)
// COMMENT-SOURCE avmd.be:694 М16 = индекс напр. (со сдвигом)
// PROVENANCE lst-code PROVED  OBJECT 1444001634450016
    emit_word(W_0232, f);
    // === SECTION: НВ2 ===
    // --- WORD 0233 @ 020351 ---
// GENERATED/FROM-LST avmd.lst:683 N_GEN 0706 КОМАНДА 16 010 0000 НВ2 СЧ
// Е44Е43(М16)
// GENERATED/FROM-LST avmd.lst:684 N_GEN 0707 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 00000
// COMMENT-SOURCE avmd.be:695 добавить базу модуля АВМД
// COMMENT-SOURCE avmd.be:697 загрузить маску изменений напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7010047102400003
    emit_word(W_0233, f);
    // --- WORD 0234 @ 020352 ---
// GENERATED/FROM-LST avmd.lst:685 N_GEN 0708 КОМАНДА 07 26 00427 20427 ПО НВ3
// GENERATED/FROM-LST avmd.lst:686 N_GEN 0709 КОМАНДА 13 24 00000  УИА   0(М13)
// COMMENT-SOURCE avmd.be:698 разрешить прерывания
// COMMENT-SOURCE avmd.be:699 если пусто → нв3 (завершение)
// PROVENANCE lst-code PROVED  OBJECT 3660042756400000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 020353 ---
// GENERATED/FROM-LST avmd.lst:687 N_GEN 0710 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST avmd.lst:688 N_GEN 0711 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 30000
// COMMENT-SOURCE avmd.be:700 иначе: М13 = 0
// COMMENT-SOURCE avmd.be:701 М14 = 0
// PROVENANCE lst-reloc TESTED  OBJECT 6240000000230166
    emit_word(W_0235, f);
    // --- WORD 0236 @ 020354 ---
// GENERATED/FROM-LST avmd.lst:689 N_GEN 0712 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST avmd.lst:690 N_GEN 0713 КОМАНДА 07 010 0476 20476 СЧ ВТОР
// COMMENT-SOURCE avmd.be:702 найти старший бит (номер устройства)
// COMMENT-SOURCE avmd.be:703 М10 := номер устройства (общий)
// PROVENANCE lst-code PROVED  OBJECT 0040001034100476
    emit_word(W_0236, f);
    // --- WORD 0237 @ 020355 ---
// GENERATED/FROM-LST avmd.lst:691 N_GEN 0714 КОМАНДА 07 27 00375 20375 ПЕ НВ2А
// GENERATED/FROM-LST avmd.lst:692 N_GEN 0715 КОМАНДА 16 010 0000 СЧ ШКЗАКС(М16)
// GENERATED/N2 R: +ДИСП70/ШКЗАКС=000475 +extra 00000
// COMMENT-SOURCE avmd.be:704 загрузить флаг второго прохода
// COMMENT-SOURCE avmd.be:705 если не 0 → нв2а (второй проход)
// PROVENANCE lst-reloc TESTED  OBJECT 3670037570100475
    emit_word(W_0237, f);
    // --- WORD 0238 @ 020356 ---
// GENERATED/FROM-LST avmd.lst:693 N_GEN 0716 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/FROM-LST avmd.lst:694 N_GEN 0717 КОМАНДА 07 27 00425 20425 ПЕ НОВ1
// COMMENT-SOURCE avmd.be:706 загрузить шкалу заказов напр.
// COMMENT-SOURCE avmd.be:707 проверить бит устройства
// PROVENANCE lst-code PROVED  OBJECT 4011010336700425
    emit_word(W_0238, f);
    // === SECTION: НВ20 ===
    // --- WORD 0239 @ 020357 ---
// GENERATED/FROM-LST avmd.lst:696 N_GEN 0719 КОМАНДА 11 24 77777 НВ20 УИА
// -1(М11)
// GENERATED/FROM-LST avmd.lst:697 N_GEN 0720 КОМАНДА 02 24 77740  УИА   -32(М2)
// COMMENT-SOURCE avmd.be:708 если заказано → НОВ1 (уже обрабатывается)
// COMMENT-SOURCE avmd.be:710 М11 = -1 (счётчик для поиска)
// PROVENANCE lst-code PROVED  OBJECT 4647777712477740
    emit_word(W_0239, f);
    // === SECTION: НВ ===
    // --- WORD 0240 @ 020360 ---
// GENERATED/FROM-LST avmd.lst:698 N_GEN 0721 КОМАНДА 04 24 77741 НВ УИА -31(М4)
// GENERATED/FROM-LST avmd.lst:699 N_GEN 0722 КОМАНДА 02 25 00040  СЛИА  32(М2)
// COMMENT-SOURCE avmd.be:711 М2 = -32 (смещение в таблице зон)
// COMMENT-SOURCE avmd.be:712 М4 = -31 (счётчик цикла по 32 зонам)
// PROVENANCE lst-code PROVED  OBJECT 2247774112500040
    emit_word(W_0240, f);
    // === SECTION: НОВ1А ===
    // --- WORD 0241 @ 020361 ---
// GENERATED/FROM-LST avmd.lst:700 N_GEN 0723 КОМАНДА 07 23 00476 20476 НОВ1А
// МОД ВТОР
// GENERATED/FROM-LST avmd.lst:701 N_GEN 0724 КОМАНДА 12 22 00000  МОДА  (М12)
// COMMENT-SOURCE avmd.be:713 сдвинуть М2 на 32
// COMMENT-SOURCE avmd.be:714 модификация по флагу ВТОР
// PROVENANCE lst-code PROVED  OBJECT 3630047652200000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 020362 ---
// GENERATED/FROM-LST avmd.lst:702 N_GEN 0725 КОМАНДА 10 010 0000 СЧ ТЗНМД(М10)
// GENERATED/FROM-LST avmd.lst:703 N_GEN 0726 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:715 адресация по смещению М12
// COMMENT-SOURCE avmd.be:716 загрузить запись о зоне (текущая)
// PROVENANCE lst-reloc TESTED  OBJECT 4010066312200000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 020363 ---
// GENERATED/FROM-LST avmd.lst:704 N_GEN 0727 КОМАНДА 04 012 0000 НТЖ
// ТЗНМД+У(М4)
// GENERATED/FROM-LST avmd.lst:705 N_GEN 0728 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +literal 00037 +extra 20000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:717 адресация по М2
// COMMENT-SOURCE avmd.be:718 сравнить с другой записью (со смещением)
// PROVENANCE lst-reloc TESTED  OBJECT 2012072200110230
    emit_word(W_0243, f);
    // --- WORD 0244 @ 020364 ---
// GENERATED/FROM-LST avmd.lst:706 N_GEN 0729 КОМАНДА 07 27 00377 20377 ПЕ ВКЛ
// GENERATED/FROM-LST avmd.lst:707 N_GEN 0730 КОМАНДА 07 010 0516 20516 СЧ Ч2
// COMMENT-SOURCE avmd.be:719 выделить номер пакета
// COMMENT-SOURCE avmd.be:720 если пакеты не совпадают → ВКЛ (включить)
// PROVENANCE lst-code PROVED  OBJECT 3670037734100516
    emit_word(W_0244, f);
    // --- WORD 0245 @ 020365 ---
// GENERATED/FROM-LST avmd.lst:708 N_GEN 0731 КОМАНДА 07 011 1743 21743 И ЛИСТМ
// GENERATED/FROM-LST avmd.lst:709 N_GEN 0732 КОМАНДА 06 27 00001  ПЕ    1(М6)
// COMMENT-SOURCE avmd.be:721 проверить занятость буфера
// COMMENT-SOURCE avmd.be:722 выделить биты листа
// PROVENANCE lst-code PROVED  OBJECT 3411174332700001
    emit_word(W_0245, f);
    // --- WORD 0246 @ 020366 ---
// GENERATED/FROM-LST avmd.lst:710 N_GEN 0733 КОМАНДА 16 044 0001  УИИ   М1(М16)
// GENERATED/FROM-LST avmd.lst:711 N_GEN 0734 КОМАНДА 00 010 0162  СЧ    Е1
// COMMENT-SOURCE avmd.be:723 если буфер занят → 1(М6)
// COMMENT-SOURCE avmd.be:724 сохранить напр.
// PROVENANCE lst-code PROVED  OBJECT 7044000100100162
    emit_word(W_0246, f);
    // --- WORD 0247 @ 020367 ---
// GENERATED/FROM-LST avmd.lst:712 N_GEN 0735 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:713 N_GEN 0736 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE avmd.be:725 загрузить код 1 (запрос буфера)
// COMMENT-SOURCE avmd.be:726 сброс модификации
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0247, f);
    // --- WORD 0248 @ 020370 ---
// GENERATED/FROM-LST avmd.lst:714 N_GEN 0737 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST avmd.lst:715 N_GEN 0738 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE avmd.be:727 запросить буфер (ТБУФ)
// COMMENT-SOURCE avmd.be:728 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0248, f);
    // --- WORD 0249 @ 020371 ---
// GENERATED/FROM-LST avmd.lst:716 N_GEN 0739 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST avmd.lst:717 N_GEN 0740 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE avmd.be:729 выделить адрес буфера (старшие биты)
// COMMENT-SOURCE avmd.be:730 М6 := адрес буфера
// PROVENANCE lst-code PROVED  OBJECT 0040000600360076
    emit_word(W_0249, f);
    // --- WORD 0250 @ 020372 ---
// GENERATED/FROM-LST avmd.lst:718 N_GEN 0741 КОМАНДА 07 015 0516 20516 ИЛИ Ч2
// GENERATED/FROM-LST avmd.lst:719 N_GEN 0742 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// COMMENT-SOURCE avmd.be:731 сдвинуть для формирования КУСа
// COMMENT-SOURCE avmd.be:732 добавить базовый КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3415051600150604
    emit_word(W_0250, f);
    // --- WORD 0251 @ 020373 ---
// GENERATED/FROM-LST avmd.lst:720 N_GEN 0743 КОМАНДА 07 000 0516 20516 ЗП Ч2
// GENERATED/FROM-LST avmd.lst:721 N_GEN 0744 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE avmd.be:733 добавить номер МБ
// COMMENT-SOURCE avmd.be:734 сохранить КУС в ч2
// PROVENANCE lst-reloc TESTED  OBJECT 3400051673105176
    emit_word(W_0251, f);
    // --- WORD 0252 @ 020374 ---
// GENERATED/FROM-LST avmd.lst:722 N_GEN 0745 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST avmd.lst:723 N_GEN 0746 КОМАНДА 06 30 00000  ПБ    (М6)
// COMMENT-SOURCE avmd.be:735 выполнить физический обмен (загрузка зоны)
// COMMENT-SOURCE avmd.be:736 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240000333000000
    emit_word(W_0252, f);
    // === SECTION: НВ2А ===
    // --- WORD 0253 @ 020375 ---
// GENERATED/FROM-LST avmd.lst:725 N_GEN 0748 КОМАНДА 12 22 00000 НВ2А МОДА
// (М12)
// GENERATED/FROM-LST avmd.lst:726 N_GEN 0749 КОМАНДА 10 010 0000 СЧ ТЗНМД(М10)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:737 перейти по адресу буфера (запуск)
// COMMENT-SOURCE avmd.be:739 второй проход: адресация по М12
// PROVENANCE lst-reloc TESTED  OBJECT 5220000040100663
    emit_word(W_0253, f);
    // --- WORD 0254 @ 020376 ---
// GENERATED/FROM-LST avmd.lst:727 N_GEN 0750 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST avmd.lst:728 N_GEN 0751 КОМАНДА 07 30 00357 20357 ПБ НВ20
// COMMENT-SOURCE avmd.be:740 загрузить запись о зоне
// COMMENT-SOURCE avmd.be:741 сохранить в М13
// PROVENANCE lst-code PROVED  OBJECT 0040001337000357
    emit_word(W_0254, f);
    // === SECTION: ВКЛ ===
    // --- WORD 0255 @ 020377 ---
// GENERATED/FROM-LST avmd.lst:732 N_GEN 0753 КОМАНДА 04 37 20361 ВКЛ ЦИКЛ
// НОВ1А(М4)
// GENERATED/FROM-LST avmd.lst:733 N_GEN 0754 КОМАНДА 11 37 20360  ЦИКЛ  НВ(М11)
// COMMENT-SOURCE avmd.be:742 перейти к поиску
// COMMENT-SOURCE avmd.be:744 цикл по 32 зонам
// PROVENANCE lst-code PROVED  OBJECT 2372036147720360
    emit_word(W_0255, f);
    // --- WORD 0256 @ 020400 ---
// GENERATED/FROM-LST avmd.lst:734 N_GEN 0755 КОМАНДА 16 010 0473 СЧ ПР+1-А(М16)
// GENERATED/FROM-LST avmd.lst:735 N_GEN 0756 КОМАНДА 10 011 0103 И Е48(М10)
// COMMENT-SOURCE avmd.be:745 цикл по количеству попыток
// COMMENT-SOURCE avmd.be:746 загрузить шкалу прежних пакетов
// PROVENANCE lst-code PROVED  OBJECT 7010047340110103
    emit_word(W_0256, f);
    // --- WORD 0257 @ 020401 ---
// GENERATED/FROM-LST avmd.lst:736 N_GEN 0757 КОМАНДА 07 27 00406 20406 ПЕ НОВ10
// GENERATED/FROM-LST avmd.lst:737 N_GEN 0758 КОМАНДА 13 35 20422 ПИНО
// ПРСМД(М13)
// COMMENT-SOURCE avmd.be:747 проверить бит устройства
// COMMENT-SOURCE avmd.be:748 если уже есть → нов10
// PROVENANCE lst-code PROVED  OBJECT 3670040657520422
    emit_word(W_0257, f);
    // --- WORD 0258 @ 020402 ---
// GENERATED/FROM-LST avmd.lst:738 N_GEN 0759 КОМАНДА 07 23 00476 20476 МОД ВТОР
// GENERATED/FROM-LST avmd.lst:739 N_GEN 0760 КОМАНДА 12 22 00000  МОДА  (М12)
// COMMENT-SOURCE avmd.be:749 если М13 ≠ 0 → прсмд
// COMMENT-SOURCE avmd.be:750 модификация по флагу ВТОР
// PROVENANCE lst-code PROVED  OBJECT 3630047652200000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 020403 ---
// GENERATED/FROM-LST avmd.lst:740 N_GEN 0761 КОМАНДА 10 010 0000 СЧ ТЗНМД(М10)
// GENERATED/FROM-LST avmd.lst:741 N_GEN 0762 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:751 адресация по М12
// COMMENT-SOURCE avmd.be:752 загрузить запись о зоне
// PROVENANCE lst-reloc TESTED  OBJECT 4010066300150104
    emit_word(W_0259, f);
    // --- WORD 0260 @ 020404 ---
// GENERATED/FROM-LST avmd.lst:742 N_GEN 0763 КОМАНДА 00 012 0104  НТЖ   Е47
// GENERATED/FROM-LST avmd.lst:743 N_GEN 0764 КОМАНДА 00 015 0144  ИЛИ   Е15
// COMMENT-SOURCE avmd.be:753 установить бит 47 (новый пакет)
// COMMENT-SOURCE avmd.be:754 сбросить его (??)
// PROVENANCE lst-code PROVED  OBJECT 0012010400150144
    emit_word(W_0260, f);
    // --- WORD 0261 @ 020405 ---
// GENERATED/FROM-LST avmd.lst:744 N_GEN 0765 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST avmd.lst:745 N_GEN 0766 КОМАНДА 10 000 0000 ЗП ТЗНМД(М10)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:755 добавить бит 15
// PROVENANCE lst-reloc TESTED  OBJECT 5220000040000663
    emit_word(W_0261, f);
    // === SECTION: НОВ10 ===
    // --- WORD 0262 @ 020406 ---
// GENERATED/FROM-LST avmd.lst:747 N_GEN 0768 КОМАНДА 03 010 0000 НОВ10 СЧ
// НМ-3(М3)
// GENERATED/FROM-LST avmd.lst:748 N_GEN 0769 КОМАНДА 07 26 00425 20425 ПО НОВ1
// GENERATED/N2 L: +ДИСКИ/НМ=073476 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:757 обновить запись
// COMMENT-SOURCE avmd.be:759 загрузить номер машины (нм)
// PROVENANCE lst-reloc TESTED  OBJECT 1510347336600425
    emit_word(W_0262, f);
    // --- WORD 0263 @ 020407 ---
// GENERATED/FROM-LST avmd.lst:749 N_GEN 0770 КОМАНДА 00 010 0116  СЧ    Е37
// GENERATED/FROM-LST avmd.lst:750 N_GEN 0771 КОМАНДА 00 015 0114  ИЛИ   Е39
// COMMENT-SOURCE avmd.be:760 если 0 → НОВ1
// COMMENT-SOURCE avmd.be:761 проверить бит 37
// PROVENANCE lst-code PROVED  OBJECT 0010011600150114
    emit_word(W_0263, f);
    // --- WORD 0264 @ 020410 ---
// GENERATED/FROM-LST avmd.lst:751 N_GEN 0772 КОМАНДА 07 23 00476 20476 МОД ВТОР
// GENERATED/FROM-LST avmd.lst:752 N_GEN 0773 КОМАНДА 12 22 00000  МОДА  (М12)
// COMMENT-SOURCE avmd.be:762 добавить бит 39
// COMMENT-SOURCE avmd.be:763 модификация
// PROVENANCE lst-code PROVED  OBJECT 3630047652200000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 020411 ---
// GENERATED/FROM-LST avmd.lst:753 N_GEN 0774 КОМАНДА 10 011 0000 И ТЗНМД(М10)
// GENERATED/FROM-LST avmd.lst:754 N_GEN 0775 КОМАНДА 00 012 0116  НТЖ   Е37
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 10000
// COMMENT-SOURCE avmd.be:764 адресация
// COMMENT-SOURCE avmd.be:765 выделить признаки
// PROVENANCE lst-reloc TESTED  OBJECT 4011066300120116
    emit_word(W_0265, f);
    // --- WORD 0266 @ 020412 ---
// GENERATED/FROM-LST avmd.lst:755 N_GEN 0776 КОМАНДА 07 26 00425 20425 ПО НОВ1
// GENERATED/FROM-LST avmd.lst:756 N_GEN 0777 КОМАНДА 03 010 0000 СЧ ОСУ-1(М3)
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:766 сбросить бит 37
// COMMENT-SOURCE avmd.be:767 если 0 → НОВ1
// PROVENANCE lst-reloc TESTED  OBJECT 3660042515103421
    emit_word(W_0266, f);
    // --- WORD 0267 @ 020413 ---
// GENERATED/FROM-LST avmd.lst:757 N_GEN 0778 КОМАНДА 10 011 0123 И Е32(М10)
// GENERATED/FROM-LST avmd.lst:758 N_GEN 0779 КОМАНДА 07 27 00425 20425 ПЕ НОВ1
// COMMENT-SOURCE avmd.be:768 загрузить шкалу ожидания освобождения
// COMMENT-SOURCE avmd.be:769 проверить бит устройства
// PROVENANCE lst-code PROVED  OBJECT 4011012336700425
    emit_word(W_0267, f);
    // --- WORD 0268 @ 020414 ---
// GENERATED/FROM-LST avmd.lst:759 N_GEN 0780 КОМАНДА 03 010 0000 СЧ КОПЗ-3(М3)
// GENERATED/FROM-LST avmd.lst:760 N_GEN 0781 КОМАНДА 10 015 0123 ИЛИ Е32(М10)
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:770 если есть → НОВ1
// COMMENT-SOURCE avmd.be:771 загрузить шкалу запретов
// PROVENANCE lst-reloc TESTED  OBJECT 1510351040150123
    emit_word(W_0268, f);
    // --- WORD 0269 @ 020415 ---
// GENERATED/FROM-LST avmd.lst:761 N_GEN 0782 КОМАНДА 03 000 0000 ЗП КОПЗ-3(М3)
// GENERATED/FROM-LST avmd.lst:762 N_GEN 0783 КОМАНДА 07 30 00425 20425 ПБ НОВ1
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:772 установить бит запрета
// COMMENT-SOURCE avmd.be:773 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 1500351037000425
    emit_word(W_0269, f);
    // === SECTION: ПЕРЕСТ ===
    // --- WORD 0270 @ 020416 ---
// GENERATED/FROM-LST avmd.lst:764 N_GEN 0785 КОМАНДА 02 22 00000 ПЕРЕСТ МОДА
// (М2)
// GENERATED/FROM-LST avmd.lst:765 N_GEN 0786 КОМАНДА 04 22 00037  МОДА  31(М4)
// COMMENT-SOURCE avmd.be:774 перейти к НОВ1
// COMMENT-SOURCE avmd.be:776 адресация по М2
// PROVENANCE lst-code PROVED  OBJECT 1220000022200037
    emit_word(W_0270, f);
    // --- WORD 0271 @ 020417 ---
// GENERATED/FROM-LST avmd.lst:766 N_GEN 0787 КОМАНДА 07 010 0522 20522 СЧ
// НТЗНМД
// GENERATED/FROM-LST avmd.lst:767 N_GEN 0788 КОМАНДА 12 22 00000  МОДА  (М12)
// COMMENT-SOURCE avmd.be:777 адресация по М4+31
// COMMENT-SOURCE avmd.be:778 загрузить таблицу новых дисков
// PROVENANCE lst-code PROVED  OBJECT 3410052252200000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 020420 ---
// GENERATED/FROM-LST avmd.lst:768 N_GEN 0789 КОМАНДА 10 012 0000 НТЖ ТЗНМД(М10)
// GENERATED/FROM-LST avmd.lst:769 N_GEN 0790 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 20000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:779 адресация по М12
// COMMENT-SOURCE avmd.be:780 сравнить с записью о зоне
// PROVENANCE lst-reloc TESTED  OBJECT 4012066300110230
    emit_word(W_0272, f);
    // --- WORD 0273 @ 020421 ---
// GENERATED/FROM-LST avmd.lst:770 N_GEN 0791 КОМАНДА 07 27 00422 20422 ПЕ ПРСМД
// GENERATED/FROM-LST avmd.lst:771 N_GEN 0792 КОМАНДА 06 30 00013  ПБ    11(М6)
// COMMENT-SOURCE avmd.be:781 выделить номер пакета
// COMMENT-SOURCE avmd.be:782 если не совпадает → прсмд
// PROVENANCE lst-code PROVED  OBJECT 3670042233000013
    emit_word(W_0273, f);
    // === SECTION: ПРСМД ===
    // --- WORD 0274 @ 020422 ---
// GENERATED/FROM-LST avmd.lst:773 N_GEN 0794 КОМАНДА 00 042 0010 ПРСМД СЧИ М10
// GENERATED/FROM-LST avmd.lst:774 N_GEN 0795 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE avmd.be:783 иначе переход по 11(М6)
// COMMENT-SOURCE avmd.be:785 загрузить номер устройства
// PROVENANCE lst-reloc TESTED  OBJECT 0042001000121163
    emit_word(W_0274, f);
    // --- WORD 0275 @ 020423 ---
// GENERATED/FROM-LST avmd.lst:775 N_GEN 0796 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST avmd.lst:776 N_GEN 0797 КОМАНДА 03 010 0000 СЧ РМД1+1(М3)
// GENERATED/N2 R: +ДИСП70/РМД1=000335 +literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:786 инвертировать младшие биты
// COMMENT-SOURCE avmd.be:787 М2 := индекс
// PROVENANCE lst-reloc TESTED  OBJECT 0040000214100336
    emit_word(W_0275, f);
    // --- WORD 0276 @ 020424 ---
// GENERATED/FROM-LST avmd.lst:777 N_GEN 0798 КОМАНДА 02 015 0123  ИЛИ   Е32(М2)
// GENERATED/FROM-LST avmd.lst:778 N_GEN 0799 КОМАНДА 03 000 0000 ЗП РМД1+1(М3)
// GENERATED/N2 R: +ДИСП70/РМД1=000335 +literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:788 загрузить маску готовности напр.+1
// COMMENT-SOURCE avmd.be:789 установить бит устройства
// PROVENANCE lst-reloc TESTED  OBJECT 1015012314000336
    emit_word(W_0276, f);
    // === SECTION: НОВ1 ===
    // --- WORD 0277 @ 020425 ---
// GENERATED/FROM-LST avmd.lst:780 N_GEN 0801 КОМАНДА 16 010 0000 НОВ1 СЧ
// Е44Е43(М16)
// GENERATED/FROM-LST avmd.lst:781 N_GEN 0802 КОМАНДА 10 012 0103 НТЖ Е48(М10)
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 00000
// COMMENT-SOURCE avmd.be:790 обновить
// COMMENT-SOURCE avmd.be:792 загрузить маску изменений
// PROVENANCE lst-reloc TESTED  OBJECT 7010047140120103
    emit_word(W_0277, f);
    // --- WORD 0278 @ 020426 ---
// GENERATED/FROM-LST avmd.lst:782 N_GEN 0803 КОМАНДА 16 000 0000 ЗП Е44Е43(М16)
// GENERATED/FROM-LST avmd.lst:783 N_GEN 0804 КОМАНДА 07 30 00351 20351 ПБ НВ2
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 00000
// COMMENT-SOURCE avmd.be:793 сбросить бит устройства
// COMMENT-SOURCE avmd.be:794 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 7000047137000351
    emit_word(W_0278, f);
    // === SECTION: НВ3 ===
    // --- WORD 0279 @ 020427 ---
// GENERATED/FROM-LST avmd.lst:785 N_GEN 0806 КОМАНДА 12 25 00040 НВ3 СЛИА
// 32(М12)
// GENERATED/FROM-LST avmd.lst:786 N_GEN 0807 КОМАНДА 16 010 0000 СЧ ШКЗАКС(М16)
// GENERATED/N2 R: +ДИСП70/ШКЗАКС=000475 +extra 00000
// COMMENT-SOURCE avmd.be:795 повторить цикл
// COMMENT-SOURCE avmd.be:797 сдвинуть смещение на 32
// PROVENANCE lst-reloc TESTED  OBJECT 5250004070100475
    emit_word(W_0279, f);
    // --- WORD 0280 @ 020430 ---
// GENERATED/FROM-LST avmd.lst:787 N_GEN 0808 КОМАНДА 16 000 0000 ЗП Е44Е43(М16)
// GENERATED/FROM-LST avmd.lst:788 N_GEN 0809 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 00000
// COMMENT-SOURCE avmd.be:798 загрузить шкалу заказов
// COMMENT-SOURCE avmd.be:799 сохранить как маску изменений
// PROVENANCE lst-reloc TESTED  OBJECT 7000047100100000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 020431 ---
// GENERATED/FROM-LST avmd.lst:789 N_GEN 0810 КОМАНДА 16 000 0473 ЗП ПР+1-А(М16)
// GENERATED/FROM-LST avmd.lst:790 N_GEN 0811 КОМАНДА 07 22 00350 20350 МОДА НВ1
// COMMENT-SOURCE avmd.be:800 очистить
// COMMENT-SOURCE avmd.be:801 сбросить шкалу прежних пакетов
// PROVENANCE lst-code PROVED  OBJECT 7000047336200350
    emit_word(W_0281, f);
    // --- WORD 0282 @ 020432 ---
// GENERATED/FROM-LST avmd.lst:791 N_GEN 0812 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST avmd.lst:793 N_GEN 0814 КОМАНДА 03 24 77767  УИА   -9(М3)
// COMMENT-SOURCE avmd.be:802 цикл по напр.
// PROVENANCE lst-code PROVED  OBJECT 1770000016477767
    emit_word(W_0282, f);
    // --- WORD 0283 @ 020433 ---
// GENERATED/FROM-LST avmd.lst:796 N_GEN 0815 КОМАНДА 07 010 0476 20476 СЧ ВТОР
// GENERATED/FROM-LST avmd.lst:797 N_GEN 0816 КОМАНДА 07 27 00436 20436 ПЕ КПД
// COMMENT-SOURCE avmd.be:805 М3 = -9 (счётчик для очистки)
// COMMENT-SOURCE avmd.be:806 проверить флаг второго прохода
// PROVENANCE lst-code PROVED  OBJECT 3410047636700436
    emit_word(W_0283, f);
    // --- WORD 0284 @ 020434 ---
// GENERATED/FROM-LST avmd.lst:798 N_GEN 0817 КОМАНДА 16 25 77637 СЛИА -97(М16)
// GENERATED/FROM-LST avmd.lst:799 N_GEN 0818 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE avmd.be:807 если был → кпд (очистка)
// COMMENT-SOURCE avmd.be:808 иначе: вычислить адрес
// PROVENANCE lst-code PROVED  OBJECT 7257763700420016
    emit_word(W_0284, f);
    // --- WORD 0285 @ 020435 ---
// GENERATED/FROM-LST avmd.lst:800 N_GEN 0819 КОМАНДА 07 000 0476 20476 ЗП ВТОР
// GENERATED/FROM-LST avmd.lst:801 N_GEN 0820 КОМАНДА 07 30 00335 20335 ПБ НОВК
// COMMENT-SOURCE avmd.be:810 установить флаг второго прохода
// PROVENANCE lst-code PROVED  OBJECT 3400047637000335
    emit_word(W_0285, f);
    // === SECTION: КПД ===
    // --- WORD 0286 @ 020436 ---
// GENERATED/FROM-LST avmd.lst:803 N_GEN 0822 КОМАНДА 16 24 77701 КПД УИА
// -63(М16)
// GENERATED/FROM-LST avmd.lst:804 N_GEN 0823 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE avmd.be:811 перейти к НОВК
// COMMENT-SOURCE avmd.be:813 М16 = -63 (счётчик для очистки)
// PROVENANCE lst-code PROVED  OBJECT 7247770100100000
    emit_word(W_0286, f);
    // === SECTION: КП1 ===
    // --- WORD 0287 @ 020437 ---
// GENERATED/FROM-LST avmd.lst:805 N_GEN 0824 КОМАНДА 03 22 00011 КП1 МОДА 9(М3)
// GENERATED/FROM-LST avmd.lst:806 N_GEN 0825 КОМАНДА 07 000 0467 20467 ЗП С16
// COMMENT-SOURCE avmd.be:814 очистить СМ
// COMMENT-SOURCE avmd.be:815 адресация по М3
// PROVENANCE lst-code PROVED  OBJECT 1620001134000467
    emit_word(W_0287, f);
    // --- WORD 0288 @ 020440 ---
// GENERATED/FROM-LST avmd.lst:807 N_GEN 0826 КОМАНДА 07 22 00437 20437 МОДА КП1
// GENERATED/FROM-LST avmd.lst:808 N_GEN 0827 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// COMMENT-SOURCE avmd.be:816 очистить С16 и соседние
// PROVENANCE lst-code PROVED  OBJECT 3620043717700000
    emit_word(W_0288, f);
    // === SECTION: КП2 ===
    // --- WORD 0289 @ 020441 ---
// GENERATED/FROM-LST avmd.lst:809 N_GEN 0828 КОМАНДА 16 22 00077 КП2 МОДА
// 63(М16)
// GENERATED/FROM-LST avmd.lst:810 N_GEN 0829 КОМАНДА 07 000 0522 20522 ЗП
// НТЗНМД
// COMMENT-SOURCE avmd.be:818 цикл по М3
// COMMENT-SOURCE avmd.be:819 адресация по М16
// PROVENANCE lst-code PROVED  OBJECT 7220007734000522
    emit_word(W_0289, f);
    // --- WORD 0290 @ 020442 ---
// GENERATED/FROM-LST avmd.lst:811 N_GEN 0830 КОМАНДА 07 22 00441 20441 МОДА КП2
// GENERATED/FROM-LST avmd.lst:812 N_GEN 0831 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE avmd.be:820 очистить таблицу новых дисков
// PROVENANCE lst-code PROVED  OBJECT 3620044173700000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 020443 ---
// GENERATED/FROM-LST avmd.lst:813 N_GEN 0832 КОМАНДА 07 010 0516 20516 СЧ Ч2
// GENERATED/FROM-LST avmd.lst:814 N_GEN 0833 КОМАНДА 07 011 1743 21743 И ЛИСТМ
// COMMENT-SOURCE avmd.be:822 цикл по М16
// COMMENT-SOURCE avmd.be:823 загрузить КУС буфера
// PROVENANCE lst-code PROVED  OBJECT 3410051634111743
    emit_word(W_0291, f);
    // --- WORD 0292 @ 020444 ---
// GENERATED/FROM-LST avmd.lst:815 N_GEN 0834 КОМАНДА 07 26 00447 20447 ПО ОТ2
// GENERATED/FROM-LST avmd.lst:816 N_GEN 0835 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE avmd.be:824 выделить биты листа
// COMMENT-SOURCE avmd.be:825 если 0 → от2
// PROVENANCE lst-reloc TESTED  OBJECT 3660044767104516
    emit_word(W_0292, f);
    // --- WORD 0293 @ 020445 ---
// GENERATED/FROM-LST avmd.lst:817 N_GEN 0836 КОМАНДА 07 010 0516 20516 СЧ Ч2
// GENERATED/FROM-LST avmd.lst:818 N_GEN 0837 КОМАНДА 07 015 1743 21743 ИЛИ
// ЛИСТМ
// COMMENT-SOURCE avmd.be:826 иначе вернуть буфер (ТБУФ)
// COMMENT-SOURCE avmd.be:827 загрузить КУС
// PROVENANCE lst-code PROVED  OBJECT 3410051634151743
    emit_word(W_0293, f);
    // --- WORD 0294 @ 020446 ---
// GENERATED/FROM-LST avmd.lst:819 N_GEN 0838 КОМАНДА 07 012 1743 21743 НТЖ
// ЛИСТМ
// GENERATED/FROM-LST avmd.lst:820 N_GEN 0839 КОМАНДА 07 000 0516 20516 ЗП Ч2
// COMMENT-SOURCE avmd.be:828 установить бит листа
// COMMENT-SOURCE avmd.be:829 сбросить его (снять признак)
// PROVENANCE lst-code PROVED  OBJECT 3412174334000516
    emit_word(W_0294, f);
    // === SECTION: ОТ2 ===
    // --- WORD 0295 @ 020447 ---
// GENERATED/FROM-LST avmd.lst:821 N_GEN 0840 КОМАНДА 15 24 0000 ОТ2 УИА Д3(М15)
// GENERATED/FROM-LST avmd.lst:822 N_GEN 0841 КОМАНДА 07 30 01506 21506 ПБ Б77
// GENERATED/N2 L: +ДИСКИ/Д3=073571 +extra 00000
// COMMENT-SOURCE avmd.be:830 обновить КУС
// COMMENT-SOURCE avmd.be:831 адрес возврата = Д3
// PROVENANCE lst-reloc TESTED  OBJECT 6647357137001506
    emit_word(W_0295, f);
    // === SECTION: ЭТОТ ===
    // --- WORD 0296 @ 020450 ---
// GENERATED/FROM-LST avmd.lst:834 N_GEN 0853 КОМАНДА 00 042 0002 ЭТОТ СЧИ М2
// GENERATED/FROM-LST avmd.lst:835 N_GEN 0854 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 30000
// COMMENT-SOURCE avmd.be:832 переход к б77 (освобождение и возврат)
// COMMENT-SOURCE avmd.be:834 ЭТОТ – ПОИСК И СОПОСТАВЛЕНИЕ ЗАПИСЕЙ В ТАБЛИЦЕ
// COMMENT-SOURCE avmd.be:835 НОВЫХ ДИСКОВ (нтзнмд). ИСПОЛЬЗУЕТСЯ ПРИ ВКЛЮЧЕНИИ
// COMMENT-SOURCE avmd.be:836 ДИСКА ИЛИ ОБНАРУЖЕНИИ СМЕНЫ ПАКЕТА.
// COMMENT-SOURCE avmd.be:837 ВХОД: М6 – БАЗА ВЫЗЫВАЮЩЕГО МОДУЛЯ (ДИСКИ),
// COMMENT-SOURCE avmd.be:838 М2 – НОМЕР УСТРОЙСТВА (0–31?),
// COMMENT-SOURCE avmd.be:839 М4 – НОМЕР УСТРОЙСТВА ВНУТРИ ЛИНИИ,
// COMMENT-SOURCE avmd.be:840 М11 – БАЗА ТАБЛИЦЫ (ВЫЧИСЛЕНА ВЫЗЫВАЮЩИМ).
// COMMENT-SOURCE avmd.be:841 ВЫХОД: ЕСЛИ НАЙДЕНА ПАРА – ПЕРЕХОД ПО 1(М6),
// COMMENT-SOURCE avmd.be:842 ИНАЧЕ – ВОЗВРАТ ЧЕРЕЗ ВСМЕ/СМЕ.
// COMMENT-SOURCE avmd.be:844 ЗАГРУЗИТЬ НОМЕР УСТРОЙСТВА (М2)
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200130513
    emit_word(W_0296, f);
    // --- WORD 0297 @ 020451 ---
// GENERATED/FROM-LST avmd.lst:836 N_GEN 0855 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST avmd.lst:837 N_GEN 0856 КОМАНДА 07 000 0520 20520  ЗП    Р
// COMMENT-SOURCE avmd.be:845 ПРИБАВИТЬ 3 (КОРРЕКЦИЯ СМЕЩЕНИЯ)
// COMMENT-SOURCE avmd.be:846 СДВИГ ВЛЕВО НА 2 (ФОРМИРОВАНИЕ ИНДЕКСА)
// PROVENANCE lst-code PROVED  OBJECT 0036007634000520
    emit_word(W_0297, f);
    // --- WORD 0298 @ 020452 ---
// GENERATED/FROM-LST avmd.lst:838 N_GEN 0857 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST avmd.lst:839 N_GEN 0858 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 30000
// COMMENT-SOURCE avmd.be:847 СОХРАНИТЬ В Р
// COMMENT-SOURCE avmd.be:848 ЗАГРУЗИТЬ НОМЕР УСТР. ВНУТРИ ЛИНИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0042000400130513
    emit_word(W_0298, f);
    // --- WORD 0299 @ 020453 ---
// GENERATED/FROM-LST avmd.lst:840 N_GEN 0859 КОМАНДА 07 015 0520 20520  ИЛИ   Р
// GENERATED/FROM-LST avmd.lst:841 N_GEN 0860 КОМАНДА 07 000 0520 20520  ЗП    Р
// COMMENT-SOURCE avmd.be:849 ПРИБАВИТЬ 3
// COMMENT-SOURCE avmd.be:850 ОБЪЕДИНИТЬ С ПРЕДЫДУЩИМ
// PROVENANCE lst-code PROVED  OBJECT 3415052034000520
    emit_word(W_0299, f);
    // --- WORD 0300 @ 020454 ---
// GENERATED/FROM-LST avmd.lst:842 N_GEN 0861 КОМАНДА 13 24 77761 УИА -15(М13)
// COMMENT-SOURCE avmd.be:851 СОХРАНИТЬ В Р (ИНДЕКС ЗАПИСИ)
// COMMENT-SOURCE avmd.be:852 М13 := -15 (СЧЁТЧИК ПО 16 ЗАПИСЯМ)
// PROVENANCE lst-code PROVED  OBJECT 5647776102200000
    emit_word(W_0300, f);
    // === SECTION: ЭТТ ===
    // --- WORD 0301 @ 020455 ---
// GENERATED/FROM-LST avmd.lst:844 N_GEN 0862 КОМАНДА 10 24 00004 ЭТТ УИА 4(М10)
// COMMENT-SOURCE avmd.be:853 М10 := 4 (ЧИСЛО ПОЛЕЙ В ЗАПИСИ)
// PROVENANCE lst-code PROVED  OBJECT 4240000402200000
    emit_word(W_0301, f);
    // === SECTION: ЭТД ===
    // --- WORD 0302 @ 020456 ---
// GENERATED/FROM-LST avmd.lst:846 N_GEN 0863 КОМАНДА 11 22 00000 ЭТД МОДА (М11)
// GENERATED/FROM-LST avmd.lst:847 N_GEN 0864 КОМАНДА 13 010 0070  СЧ    56(М13)
// COMMENT-SOURCE avmd.be:854 АДРЕСАЦИЯ ПО БАЗЕ ТАБЛИЦЫ (М11)
// PROVENANCE lst-code PROVED  OBJECT 4620000054100070
    emit_word(W_0302, f);
    // --- WORD 0303 @ 020457 ---
// GENERATED/FROM-LST avmd.lst:848 N_GEN 0865 КОМАНДА 10 036 0110 СДА 64+8(М10)
// GENERATED/FROM-LST avmd.lst:849 N_GEN 0866 КОМАНДА 07 012 0520 20520  НТЖ   Р
// COMMENT-SOURCE avmd.be:855 ЗАГРУЗИТЬ СЛОВО ИЗ ТАБЛИЦЫ (СМЕЩ. 56+М13)
// COMMENT-SOURCE avmd.be:856 СДВИГ ВПРАВО НА 8*М10 (ВЫБОР ПОЛЯ)
// PROVENANCE lst-code PROVED  OBJECT 4036011034120520
    emit_word(W_0303, f);
    // --- WORD 0304 @ 020460 ---
// GENERATED/FROM-LST avmd.lst:850 N_GEN 0867 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST avmd.lst:851 N_GEN 0868 КОМАНДА 07 26 00464 20464 ПО ЭТДИ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE avmd.be:857 СРАВНИТЬ С ОЖИДАЕМЫМ ИНДЕКСОМ (Р)
// COMMENT-SOURCE avmd.be:858 ОСТАВИТЬ 5 БИТ (НОМЕР УСТРОЙСТВА)
// PROVENANCE lst-reloc TESTED  OBJECT 0011043636600464
    emit_word(W_0304, f);
    // --- WORD 0305 @ 020461 ---
// GENERATED/FROM-LST avmd.lst:852 N_GEN 0869 КОМАНДА 07 22 00463 20463 МОДА
// ЭТД1
// GENERATED/FROM-LST avmd.lst:853 N_GEN 0870 КОМАНДА 10 34 00000  ПИО   (М10)
// COMMENT-SOURCE avmd.be:859 ЕСЛИ СОВПАЛО → этди (НАЙДЕНА ЗАПИСЬ)
// COMMENT-SOURCE avmd.be:860 ПОДГОТОВИТЬ ВОЗВРАТ ДЛЯ СЛЕДУЮЩЕГО ПОЛЯ
// PROVENANCE lst-code PROVED  OBJECT 3620046343400000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 020462 ---
// GENERATED/FROM-LST avmd.lst:854 N_GEN 0871 КОМАНДА 10 24 00000  УИА   0(М10)
// GENERATED/FROM-LST avmd.lst:855 N_GEN 0872 КОМАНДА 07 30 00456 20456 ПБ ЭТД
// COMMENT-SOURCE avmd.be:861 ЕСЛИ М10=0 → этд1 (ВСЕ ПОЛЯ ПРОСМОТРЕНЫ)
// COMMENT-SOURCE avmd.be:862 ИНАЧЕ СБРОСИТЬ М10
// PROVENANCE lst-code PROVED  OBJECT 4240000037000456
    emit_word(W_0306, f);
    // === SECTION: ЭТД1 ===
    // --- WORD 0307 @ 020463 ---
// GENERATED/FROM-LST avmd.lst:856 N_GEN 0873 КОМАНДА 07 22 00455 20455 ЭТД1
// МОДА ЭТТ
// GENERATED/FROM-LST avmd.lst:857 N_GEN 0874 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// COMMENT-SOURCE avmd.be:863 ПРОДОЛЖИТЬ ПОИСК В ТОЙ ЖЕ ЗАПИСИ
// COMMENT-SOURCE avmd.be:864 ПЕРЕЙТИ К СЛЕДУЮЩЕЙ ЗАПИСИ
// PROVENANCE lst-code PROVED  OBJECT 3620045557700000
    emit_word(W_0307, f);
    // === SECTION: ЭТДИ ===
    // --- WORD 0308 @ 020464 ---
// GENERATED/FROM-LST avmd.lst:858 N_GEN 0875 КОМАНДА 13 25 00017 ЭТДИ СЛИА
// 15(М13)
// GENERATED/FROM-LST avmd.lst:861 N_GEN 0876 КОМАНДА 13 045 0013 СЛИ М13(М13)
// COMMENT-SOURCE avmd.be:865 ПОВТОРИТЬ ДЛЯ 16 ЗАПИСЕЙ
// COMMENT-SOURCE avmd.be:866 НАЙДЕНА ЗАПИСЬ: КОРРЕКЦИЯ ИНДЕКСА
// PROVENANCE lst-code PROVED  OBJECT 5650001754450013
    emit_word(W_0308, f);
    // === SECTION: НМД1 ===
    // --- WORD 0309 @ 020465 ---
// GENERATED/FROM-LST avmd.lst:862 N_GEN 0877 КОМАНДА 06 22 0000 НМД1 МОДА
// ВСМЕ-СМЕ(М6)
// GENERATED/FROM-LST avmd.lst:863 N_GEN 0878 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/N2 L: NO TAB for CМЕ
// COMMENT-SOURCE avmd.be:867 М13 := М13*2 (СМЕЩЕНИЕ ДО ПАРЫ СЛОВ)
// COMMENT-SOURCE avmd.be:868 ПЕРЕХОД К ОБРАБОТКЕ В ВЫЗЫВАЮЩЕМ
// PROVENANCE lst-reloc TESTED  OBJECT 3220034543400000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 020466 ---
// GENERATED/FROM-LST avmd.lst:864 N_GEN 0879 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST avmd.lst:865 N_GEN 0880 КОМАНДА 06 30 0000 ПБ ВСМЕ-СМЕ(М6)
// GENERATED/N2 R: NO TAB for CМЕ
// COMMENT-SOURCE avmd.be:869 ЕСЛИ М10=0 → ВОЗВРАТ ПО АДРЕСУ В М10?
// COMMENT-SOURCE avmd.be:870 ИНАЧЕ КОРРЕКЦИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 5650000133000345
    emit_word(W_0310, f);
    // === SECTION: С16 ===
    // --- WORD 0311 @ 020467 ---
// COMMENT-SOURCE avmd.be:871 ПЕРЕХОД К ВЫЗЫВАЮЩЕЙ ПРОЦЕДУРЕ
// COMMENT-SOURCE avmd.be:874 ДАННЫЕ МОДУЛЯ АВМД (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE avmd.be:876 НОМЕР НАПР. ДЛЯ ПОВТОРНОГО ВХОДА (С16)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0311, f);
    // === SECTION: НМД ===
    // --- WORD 0312 @ 020470 ---
// COMMENT-SOURCE avmd.be:877 ШКАЛА НОВЫХ ДИСКОВ (2 СЛОВА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 020471 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0313, f);
    // === SECTION: ПР ===
    // --- WORD 0314 @ 020472 ---
// COMMENT-SOURCE avmd.be:878 ШКАЛА ПРЕЖНИХ ПАКЕТОВ (2 СЛОВА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 020473 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0315, f);
    // === SECTION: ДР ===
    // --- WORD 0316 @ 020474 ---
// COMMENT-SOURCE avmd.be:879 ШКАЛА ДРУГИХ ПАКЕТОВ (2 СЛОВА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 020475 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0317, f);
    // === SECTION: ВТОР ===
    // --- WORD 0318 @ 020476 ---
// COMMENT-SOURCE avmd.be:880 ФЛАГ ВТОРОГО ПРОХОДА (ВТОР)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0318, f);
    // === SECTION: РИ ===
    // --- WORD 0319 @ 020477 ---
// COMMENT-SOURCE avmd.be:881 ПРОЧИТАННЫЙ НОМЕР ПАКЕТА (РИ)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0319, f);
    // === SECTION: ПРИЗ ===
    // --- WORD 0320 @ 020500 ---
// COMMENT-SOURCE avmd.be:882 ПРИЗНАК ПОВТОРНОЙ ОБРАБОТКИ (ПРИЗ)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 020501 ---
// COMMENT-SOURCE avmd.be:883 РЕЗЕРВ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0321, f);
    // === SECTION: ТМЛ ===
    // --- WORD 0322 @ 020502 ---
// GENERATED/FROM-LST avmd.lst:878 N_GEN 0893 КОМАНДА 0360740000 000000 ТМЛ КОНД
// П’ 0000’
// COMMENT-SOURCE avmd.be:884 ШАБЛОН СООБЩЕНИЯ: ПРОБЕЛ+0000
// PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 020503 ---
// GENERATED/FROM-LST avmd.lst:879 N_GEN 0894 КОМАНДА 0360541700 000015 КОНД П’
// - 00,’
// COMMENT-SOURCE avmd.be:885 ПРОДОЛЖЕНИЕ: " - 00,"
// PROVENANCE lst-data PROVED  OBJECT 0360541700000015
    emit_word(W_0323, f);
    // --- WORD 0324 @ 020504 ---
// COMMENT-SOURCE avmd.be:886 БУФЕР СООБЩЕНИЯ (4 СЛОВА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 020505 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 020506 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 020507 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0327, f);
    // === SECTION: ТМЛ1 ===
    // --- WORD 0328 @ 020510 ---
// GENERATED/FROM-LST avmd.lst:881 N_GEN 0896 КОМАНДА 0360740000 000000 ТМЛ1
// КОНД П’ 0000’
// COMMENT-SOURCE avmd.be:887 ШАБЛОН СООБЩЕНИЯ ДЛЯ УСТРОЙСТВА
// PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 020511 ---
// GENERATED/FROM-LST avmd.lst:882 N_GEN 0897 КОМАНДА 0360541700 000015 КОНД П’
// - 00,’
// COMMENT-SOURCE avmd.be:888 ВТОРАЯ ЧАСТЬ
// PROVENANCE lst-data PROVED  OBJECT 0360541700000015
    emit_word(W_0329, f);
    // === SECTION: МСК2 ===
    // --- WORD 0330 @ 020512 ---
// GENERATED/FROM-LST avmd.lst:883 N_GEN 0898 КОМАНДА 0000000001 603400 МСК2
// КОНД П’000770’
// COMMENT-SOURCE avmd.be:889 МАСКА РАЗБОРА НОМЕРА УСТРОЙСТВА
// PROVENANCE lst-data PROVED  OBJECT 0000000001603400
    emit_word(W_0330, f);
    // === SECTION: ТМД ===
    // --- WORD 0331 @ 020513 ---
// GENERATED/FROM-LST avmd.lst:884 N_GEN 0899 КОМАНДА 0022746003 426044 ТМД КОНД
// П’1ПР.МД’
// COMMENT-SOURCE avmd.be:890 СООБЩЕНИЕ "ПР.МД"
// PROVENANCE lst-data PROVED  OBJECT 0022746003426044
    emit_word(W_0331, f);
    // === SECTION: ТМЛА ===
    // --- WORD 0332 @ 020514 ---
// GENERATED/FROM-LST avmd.lst:885 N_GEN 0900 КОМАНДА 0022105212 626044 ТМЛА
// КОНД П’1ВКЛМД’
// COMMENT-SOURCE avmd.be:891 СООБЩЕНИЕ "ВКЛМД"
// PROVENANCE lst-data PROVED  OBJECT 0022105212626044
    emit_word(W_0332, f);
    // === SECTION: КФКУС ===
    // --- WORD 0333 @ 020515 ---
// GENERATED/FROM-LST avmd.lst:886 N_GEN 0901 КОМАНДА 0000000104 400020 КФКУС
// КОНД В’0000000104400020’ , БАЗОВЫЙ КУС ОПРОСА (КФКУС )
// COMMENT-SOURCE avmd.be:892 БАЗОВЫЙ КУС ОПРОСА (кфкус)
// PROVENANCE lst-data PROVED  OBJECT 0000000104400020
    emit_word(W_0333, f);
    // === SECTION: Ч2 ===
    // --- WORD 0334 @ 020516 ---
// GENERATED/FROM-LST avmd.lst:887 N_GEN 0902 КОМАНДА 0000000000 400133 Ч2 КОНД
// В’0000000000400133’ , КУС ЧТЕНИЯ ЗОНЫ С МБ (Ч2)
// COMMENT-SOURCE avmd.be:893 КУС ЧТЕНИЯ ЗОНЫ С МБ (ч2)
// PROVENANCE lst-data PROVED  OBJECT 0000000000400133
    emit_word(W_0334, f);
    // --- WORD 0335 @ 020517 ---
// COMMENT-SOURCE avmd.be:894 РЕЗЕРВ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0335, f);
    // === SECTION: Р ===
    // --- WORD 0336 @ 020520 ---
// COMMENT-SOURCE avmd.be:895 2 СЛОВА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 020521 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0337, f);
    // === SECTION: НТЗНМД ===
    // --- WORD 0338 @ 020522 ---
// COMMENT-SOURCE avmd.be:896 ТАБЛИЦА НОВЫХ ДИСКОВ (64 СЛОВА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 020523 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 020524 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 020525 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 020526 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 020527 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 020530 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 020531 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 020532 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 020533 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 020534 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 020535 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 020536 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 020537 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 020540 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 020541 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 020542 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 020543 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 020544 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 020545 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 020546 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0358, f);
    // --- WORD 0359 @ 020547 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 020550 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 020551 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 020552 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 020553 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 020554 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 020555 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 020556 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 020557 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 020560 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 020561 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 020562 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 020563 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 020564 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 020565 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 020566 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 020567 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 020570 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 020571 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 020572 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 020573 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 020574 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 020575 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 020576 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 020577 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 020600 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 020601 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 020602 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 020603 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 020604 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 020605 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 020606 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 020607 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 020610 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 020611 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 020612 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 020613 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 020614 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 020615 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 020616 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0398, f);
    // --- WORD 0399 @ 020617 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 020620 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 020621 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0401, f);
    // === SECTION: Р22 ===
    // --- WORD 0402 @ 020622 ---
// COMMENT-SOURCE avmd.be:897 РАБОЧАЯ ЯЧЕЙКА Р22
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0402, f);
    // === SECTION: Р33 ===
    // --- WORD 0403 @ 020623 ---
// COMMENT-SOURCE avmd.be:898 РАБОЧАЯ ЯЧЕЙКА Р33
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0403, f);
    // === SECTION: Р44 ===
    // --- WORD 0404 @ 020624 ---
// COMMENT-SOURCE avmd.be:899 РАБОЧАЯ ЯЧЕЙКА Р44
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0404, f);
    // === SECTION: Р55 ===
    // --- WORD 0405 @ 020625 ---
// COMMENT-SOURCE avmd.be:900 РАБОЧАЯ ЯЧЕЙКА Р55
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 020626 ---
// GENERATED/FROM-LST avmd.lst:903 N_GEN 0918 КОМАНДА 02 24 20640 ОПРДИ УИА
// ОС7(М2)
// COMMENT-SOURCE avmd.be:901 !АВМД-100 СТР. 714/733
// COMMENT-SOURCE avmd.be:903 опрди – ДОПОЛНИТЕЛЬНЫЙ ОПРОС УСТРОЙСТВА ПРИ 29‑МБ
// COMMENT-SOURCE avmd.be:904 ДИСКЕ. ИСПОЛЬЗУЕТСЯ ВМЕСТЕ С ШТАТНЫМ опросом.
// COMMENT-SOURCE avmd.be:905 ВХОД: М16 – НАПР., М1 – ИНДЕКС УСТР.,
// COMMENT-SOURCE avmd.be:906 М5 – АДРЕС ВОЗВРАТА (ЧЕРЕЗ зсс),
// COMMENT-SOURCE avmd.be:907 М2 – АДРЕС ПРОДОЛЖЕНИЯ (ос7/ос8/ос9).
// COMMENT-SOURCE avmd.be:909 ПОДГОТОВИТЬ АДРЕС ВОЗВРАТА ос7 (ДЛЯ
// COMMENT-SOURCE avmd.be:910 , ПЕРЕХОДА ПО РЕЗУЛЬТАТУ ОПРОСА)
// PROVENANCE lst-code PROVED  OBJECT 1242064002200000
    emit_word(W_0406, f);
    // === SECTION: ОПДИ ===
    // --- WORD 0407 @ 020627 ---
// GENERATED/FROM-LST avmd.lst:907 N_GEN 0921 КОМАНДА 00 042 0001 ОПДИ СЧИ М1
// GENERATED/FROM-LST avmd.lst:908 N_GEN 0922 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE avmd.be:911 ВЫРАВНИВАНИЕ
// COMMENT-SOURCE avmd.be:912 ЗАГРУЗИТЬ ИНДЕКС УСТРОЙСТВА (М1)
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100110513
    emit_word(W_0407, f);
    // --- WORD 0408 @ 020630 ---
// GENERATED/FROM-LST avmd.lst:909 N_GEN 0923 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST avmd.lst:910 N_GEN 0924 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE avmd.be:913 ВЫДЕЛИТЬ МЛАДШИЕ 2 БИТА (НОМЕР ЛИНИИ?)
// COMMENT-SOURCE avmd.be:914 М10 := НОМЕР ЛИНИИ (0-3)
// PROVENANCE lst-code PROVED  OBJECT 0040001000420001
    emit_word(W_0408, f);
    // --- WORD 0409 @ 020631 ---
// GENERATED/FROM-LST avmd.lst:911 N_GEN 0925 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST avmd.lst:912 N_GEN 0926 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE avmd.be:915 ЗАГРУЗИТЬ ИНДЕКС УСТРОЙСТВА ЕЩЁ РАЗ
// COMMENT-SOURCE avmd.be:916 СДВИГ ВПРАВО НА 2 (УБРАТЬ ЛИНИЮ)
// PROVENANCE lst-code PROVED  OBJECT 0036010200110162
    emit_word(W_0409, f);
    // --- WORD 0410 @ 020632 ---
// GENERATED/FROM-LST avmd.lst:913 N_GEN 0927 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST avmd.lst:914 N_GEN 0928 КОМАНДА 11 25 00020  СЛИА  16(М11)
// COMMENT-SOURCE avmd.be:917 ОСТАВИТЬ МЛАДШИЙ БИТ (ЧЁТНОСТЬ НАПР.?)
// COMMENT-SOURCE avmd.be:918 М11 := ПРИЗНАК НАПРАВЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0040001146500020
    emit_word(W_0410, f);
    // --- WORD 0411 @ 020633 ---
// GENERATED/FROM-LST avmd.lst:915 N_GEN 0929 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:916 N_GEN 0930 КОМАНДА 05 31  0000  ПВ    ЗСС(М5)
// GENERATED/N2 R: +ХЛАМ/ЗСС=066761 +extra 00000
// COMMENT-SOURCE avmd.be:919 ДОБАВИТЬ СМЕЩЕНИЕ 16 (ДЛЯ ВТОРОГО НАПР.)
// COMMENT-SOURCE avmd.be:920 СБРОС МОДИФИКАЦИИ АДРЕСА
// PROVENANCE lst-reloc TESTED  OBJECT 0220000027166761
    emit_word(W_0411, f);
    // --- WORD 0412 @ 020634 ---
// GENERATED/FROM-LST avmd.lst:917 N_GEN 0931 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST avmd.lst:918 N_GEN 0932 КОМАНДА 10 026 0000  СД    НМ(М10)
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НМ=073476 +extra 60000
// COMMENT-SOURCE avmd.be:921 ВЫЗОВ зсс: ЧТЕНИЕ РЕГИСТРА СОСТОЯНИЯ
// COMMENT-SOURCE avmd.be:922 ЗАГРУЗИТЬ МАСКУ 7 (БИТЫ ДЛЯ ОПРОСА)
// PROVENANCE lst-reloc TESTED  OBJECT 0010116341263476
    emit_word(W_0412, f);
    // --- WORD 0413 @ 020635 ---
// GENERATED/FROM-LST avmd.lst:919 N_GEN 0933 КОМАНДА 00 011 0000  И     РЯД2
// GENERATED/FROM-LST avmd.lst:920 N_GEN 0934 КОМАНДА 07 27 01744 21744 ПЕ ОСЕ
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 10000
// COMMENT-SOURCE avmd.be:923 СДВИГ ПО НОМЕРУ ЛИНИИ (нм)
// COMMENT-SOURCE avmd.be:924 ВЫДЕЛИТЬ СОСТОЯНИЕ УСТРОЙСТВА
// PROVENANCE lst-reloc TESTED  OBJECT 0111342636701744
    emit_word(W_0413, f);
    // === SECTION: ОПРДИ1 ===
    // --- WORD 0414 @ 020636 ---
// GENERATED/FROM-LST avmd.lst:921 N_GEN 0935 КОМАНДА 13 044 0011 ОПРДИ1 УИИ
// М11(М13)
// GENERATED/FROM-LST avmd.lst:922 N_GEN 0936 КОМАНДА 07 010 0477 20477 СЧ РИ
// COMMENT-SOURCE avmd.be:925 ЕСЛИ ЕСТЬ ОШИБКА → осе
// COMMENT-SOURCE avmd.be:926 ВОССТАНОВИТЬ М11 ИЗ М13 (ОБРАТНЫЙ АДРЕС)
// PROVENANCE lst-code PROVED  OBJECT 5444001134100477
    emit_word(W_0414, f);
    // --- WORD 0415 @ 020637 ---
// GENERATED/FROM-LST avmd.lst:923 N_GEN 0937 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST avmd.lst:926 N_GEN 0938 КОМАНДА 02 30 00000  ПБ    (М2)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:927 ЗАГРУЗИТЬ ПРОЧИТАННЫЙ НОМЕР ПАКЕТА
// COMMENT-SOURCE avmd.be:928 ВЫДЕЛИТЬ 12 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023013000000
    emit_word(W_0415, f);
    // === SECTION: ОС7 ===
    // --- WORD 0416 @ 020640 ---
// GENERATED/FROM-LST avmd.lst:934 N_GEN 0946 КОМАНДА 07 000 0477 20477 ОС7 ЗП
// РИ
// GENERATED/FROM-LST avmd.lst:935 N_GEN 0947 КОМАНДА 00 011 0116  И     Е37
// COMMENT-SOURCE avmd.be:929 ПЕРЕХОД ПО АДРЕСУ В М2 (ос7)
// COMMENT-SOURCE avmd.be:932 ос7 – ПРОВЕРКА БИТА 37 В ПРОЧИТАННОМ ПАКЕТЕ
// COMMENT-SOURCE avmd.be:933 (ПРИЗНАК ОШИБКИ КОНТРОЛЬНОЙ СУММЫ ДОРОЖКИ).
// COMMENT-SOURCE avmd.be:934 ЕСЛИ БИТ СБРОШЕН – ПЕРЕХОД К обрд, ИНАЧЕ
// COMMENT-SOURCE avmd.be:935 ФИКСИРУЕТСЯ ОШИБКА В КОПЗ И ПЕРЕХОД К обрд.
// COMMENT-SOURCE avmd.be:937 СОХРАНИТЬ ПРОЧИТАННЫЙ ПАКЕТ В РИ
// PROVENANCE lst-code PROVED  OBJECT 3400047700110116
    emit_word(W_0416, f);
    // --- WORD 0417 @ 020641 ---
// GENERATED/FROM-LST avmd.lst:936 N_GEN 0948 КОМАНДА 04 036 0105 СДА 64+5(М4)
// GENERATED/FROM-LST avmd.lst:937 N_GEN 0949 КОМАНДА 16 012 0000 НТЖ
// КОПЗ-3(М16)
// GENERATED/N2 R: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 20000
// COMMENT-SOURCE avmd.be:938 ВЫДЕЛИТЬ БИТ 37 (ОШИБКА КС ДОРОЖКИ?)
// COMMENT-SOURCE avmd.be:939 СДВИНУТЬ С УЧЁТОМ НОМЕРА УСТР. (М4)
// PROVENANCE lst-reloc TESTED  OBJECT 2036010571123510
    emit_word(W_0417, f);
    // --- WORD 0418 @ 020642 ---
// GENERATED/FROM-LST avmd.lst:938 N_GEN 0950 КОМАНДА 04 011 0123  И     Е32(М4)
// GENERATED/FROM-LST avmd.lst:939 N_GEN 0951 КОМАНДА 16 012 0000 НТЖ
// КОПЗ-3(М16)
// GENERATED/N2 R: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 20000
// COMMENT-SOURCE avmd.be:940 СРАВНИТЬ С ЗАПРЕТАМИ НАПРАВЛЕНИЯ
// COMMENT-SOURCE avmd.be:941 ВЫДЕЛИТЬ БИТ ДАННОГО УСТРОЙСТВА
// PROVENANCE lst-reloc TESTED  OBJECT 2011012371123510
    emit_word(W_0418, f);
    // --- WORD 0419 @ 020643 ---
// GENERATED/FROM-LST avmd.lst:940 N_GEN 0952 КОМАНДА 16 000 0000 ЗП КОПЗ-3(М16)
// GENERATED/FROM-LST avmd.lst:941 N_GEN 0953 КОМАНДА 07 30 00223 20223 ПБ ОБРД
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:942 СНЯТЬ ЕГО (ЕСЛИ БЫЛ УСТАНОВЛЕН)
// COMMENT-SOURCE avmd.be:943 ОБНОВИТЬ ШКАЛУ ЗАПРЕТОВ
// PROVENANCE lst-reloc TESTED  OBJECT 7100351037000223
    emit_word(W_0419, f);
    // === SECTION: ОС8 ===
    // --- WORD 0420 @ 020644 ---
// GENERATED/FROM-LST avmd.lst:948 N_GEN 0960 КОМАНДА 00 000 0000 ОС8 ЗП РЯД2
// GENERATED/FROM-LST avmd.lst:949 N_GEN 0961 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE avmd.be:944 ПЕРЕЙТИ К ОБРАБОТКЕ ПАКЕТА (обрд)
// COMMENT-SOURCE avmd.be:947 ос8 – ПРОВЕРКА НОМЕРА ЭВМ, ЗАПИСАВШЕЙ ПАКЕТ.
// COMMENT-SOURCE avmd.be:948 ЕСЛИ НОМЕР СОВПАДАЕТ С ГОД (НАШЕЙ БЭСМ) –
// ОСВОБОЖДАЕМ
// COMMENT-SOURCE avmd.be:949 УСТРОЙСТВО, ИНАЧЕ – ФИКСИРУЕМ ЧУЖОЙ ПАКЕТ.
// COMMENT-SOURCE avmd.be:951 СОХРАНИТЬ ПРОЧИТАННОЕ ЗНАЧЕНИЕ В РЯД2
// PROVENANCE lst-reloc TESTED  OBJECT 0100342600100221
    emit_word(W_0420, f);
    // --- WORD 0421 @ 020645 ---
// GENERATED/FROM-LST avmd.lst:950 N_GEN 0962 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST avmd.lst:951 N_GEN 0963 КОМАНДА 10 026 0000  СД    НМ(М10)
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/N2 R: +ДИСКИ/НМ=073476 +extra 60000
// COMMENT-SOURCE avmd.be:952 ЗАГРУЗИТЬ НОМЕР ЭВМ (ГОД)
// COMMENT-SOURCE avmd.be:953 ВЫДЕЛИТЬ 3 БИТА
// PROVENANCE lst-reloc TESTED  OBJECT 0011116341263476
    emit_word(W_0421, f);
    // --- WORD 0422 @ 020646 ---
// GENERATED/FROM-LST avmd.lst:952 N_GEN 0964 КОМАНДА 00 012 0000  НТЖ   РЯД2
// GENERATED/FROM-LST avmd.lst:953 N_GEN 0965 КОМАНДА 07 26 00651 20651 ПО ОСР
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 20000
// COMMENT-SOURCE avmd.be:954 СДВИГ ПО НОМЕРУ ЛИНИИ (нм)
// COMMENT-SOURCE avmd.be:955 СРАВНИТЬ С ПРОЧИТАННЫМ
// PROVENANCE lst-reloc TESTED  OBJECT 0112342636600651
    emit_word(W_0422, f);
    // --- WORD 0423 @ 020647 ---
// GENERATED/FROM-LST avmd.lst:954 N_GEN 0966 КОМАНДА 07 010 0477 20477 СЧ РИ
// GENERATED/FROM-LST avmd.lst:955 N_GEN 0967 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:956 ЕСЛИ СОВПАДАЕТ → оср (ПАКЕТ НАШ)
// COMMENT-SOURCE avmd.be:957 ИНАЧЕ: ЗАГРУЗИТЬ ПРОЧИТАННЫЙ ПАКЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 3410047700110230
    emit_word(W_0423, f);
    // === SECTION: ЖА ===
    // --- WORD 0424 @ 020650 ---
// GENERATED/FROM-LST avmd.lst:956 N_GEN 0968 КОМАНДА 00 015 0116 ЖА ИЛИ Е37
// GENERATED/FROM-LST avmd.lst:957 N_GEN 0969 КОМАНДА 02 30 00000  ПБ    (М2)
// COMMENT-SOURCE avmd.be:958 ВЫДЕЛИТЬ 12 БИТ
// COMMENT-SOURCE avmd.be:959 ДОБАВИТЬ БИТ 37 (ПРИЗНАК ЧУЖОГО ПАКЕТА)
// PROVENANCE lst-code PROVED  OBJECT 0015011613000000
    emit_word(W_0424, f);
    // === SECTION: ОСР ===
    // --- WORD 0425 @ 020651 ---
// GENERATED/FROM-LST avmd.lst:958 N_GEN 0970 КОМАНДА 07 010 0477 20477 ОСР СЧ
// РИ
// GENERATED/FROM-LST avmd.lst:959 N_GEN 0971 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:960 ПЕРЕХОД ПО АДРЕСУ В М2
// COMMENT-SOURCE avmd.be:961 НАШ ПАКЕТ: ЗАГРУЗИТЬ ПРОЧИТАННЫЙ ПАКЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 3410047700110230
    emit_word(W_0425, f);
    // --- WORD 0426 @ 020652 ---
// GENERATED/FROM-LST avmd.lst:960 N_GEN 0972 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST avmd.lst:961 N_GEN 0973 КОМАНДА 07 30 00650 20650 ПБ ЖА
// COMMENT-SOURCE avmd.be:962 ВЫДЕЛИТЬ 12 БИТ
// COMMENT-SOURCE avmd.be:963 ДОБАВИТЬ БИТ 39 (ПРИЗНАК СВОЕГО ПАКЕТА)
// PROVENANCE lst-code PROVED  OBJECT 0015011437000650
    emit_word(W_0426, f);
    // === SECTION: АВАР ===
    // --- WORD 0427 @ 020653 ---
// GENERATED/FROM-LST avmd.lst:968 N_GEN 0980 КОМАНДА 00 015 0137 АВАР ИЛИ Е20
// GENERATED/FROM-LST avmd.lst:969 N_GEN 0981 КОМАНДА 00 000 0000  ЗП    ТАБЛО
// GENERATED/N2 R: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE avmd.be:964 ПЕРЕХОД К жа (ОБЩИЙ ВЫХОД)
// COMMENT-SOURCE avmd.be:967 авар – ВЫВОД КОМАНДЫ "ЦИКЛИТСЯ МД" НА ТАБЛО.
// COMMENT-SOURCE avmd.be:968 ВХОД: СМ – КОД ДЛЯ ТАБЛО (ДОБАВЛЯЕТСЯ БИТ 20).
// COMMENT-SOURCE avmd.be:969 ВЫХОД: ТАБЛО ОБНОВЛЕНО, КОМАНДА УВВ 147 ВЫДАНА.
// COMMENT-SOURCE avmd.be:971 УСТАНОВИТЬ БИТ 20 (ПРИЗНАК АВАРИИ МД)
// PROVENANCE lst-reloc TESTED  OBJECT 0015013700002002
    emit_word(W_0427, f);
    // === SECTION: .ДА2 ===
    // --- WORD 0428 @ 020654 ---
// GENERATED/FROM-LST avmd.lst:970 N_GEN 0982 КОМАНДА 00 033 0147 УВВ ’147’
// КОМАНДА НА ТАБЛО: ЦИКЛИТСЯ МД , ВЫВЕСТИ Н А
// COMMENT-SOURCE avmd.be:972 СОХРАНИТЬ В ТАБЛО
// COMMENT-SOURCE avmd.be:973 ВЫВЕСТИ НА ТАБЛО
// COMMENT-SOURCE avmd.be:975 БЛОК ДЛЯ К-71: ЗАПУСК АВАРИЙНОГО ТЕСТА "КОНВОЙ"
// COMMENT-SOURCE avmd.be:976 ЕСЛИ К-71 ВКЛЮЧЁН → .ДА2
// PROVENANCE lst-code PROVED  OBJECT 0033014702200000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 020655 ---
// GENERATED/FROM-LST avmd.lst:977 N_GEN 0988 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST avmd.lst:978 N_GEN 0989 КОМАНДА 07 015 0656 20656 ИЛИ
// АВАРК7
// COMMENT-SOURCE avmd.be:979 ВЫРАВНИВАНИЕ
// COMMENT-SOURCE avmd.be:980 ЗАГРУЗИТЬ БАЗУ АВМД
// PROVENANCE lst-code PROVED  OBJECT 0042000734150656
    emit_word(W_0429, f);
    // === SECTION: АВАРК7 ===
    // --- WORD 0430 @ 020656 ---
// GENERATED/FROM-LST avmd.lst:979 N_GEN 0990 КОМАНДА 00 30 0000 АВАРК7 ПБ ДТАВ
// !->МОТТ->КОНФУС.ТАВ , ПЕРЕХОД К ТРАССИРОВ К
// GENERATED/FROM-LST avmd.lst:980 N_GEN 0991 КОМАНДА 00 00 00657  КОНК  В’657’
// GENERATED/N2 L: +МОТТ/ДТАВ=077474 +extra 00000
// COMMENT-SOURCE avmd.be:981 ДОБАВИТЬ АДРЕС АВАРК7
// COMMENT-SOURCE avmd.be:982 ПЕРЕХОД К ТРАССИРОВКЕ АВАРИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0307747400000657
    emit_word(W_0430, f);
    // === SECTION: АВАР1 ===
    // --- WORD 0431 @ 020657 ---
// GENERATED/FROM-LST avmd.lst:997 N_GEN 1006 КОМАНДА 16 010 0000 АВАР1 СЧ
// Е17П1(М16)
// GENERATED/FROM-LST avmd.lst:998 N_GEN 1007 КОМАНДА 04 011 0123  И     Е32(М4)
// GENERATED/N2 L: +ДИСП70/Е17П1=003055 +extra 00000
// COMMENT-SOURCE avmd.be:983 КОНСТАНТА (ДОП. ПАРАМЕТР ДЛЯ КОНВОЙ)
// COMMENT-SOURCE avmd.be:986 В М5 ФИКСИРУЕТСЯ ТИП СБОЯ (ДЛЯ СТАТИСТИКИ):
// COMMENT-SOURCE avmd.be:987 1 - СИГНАЛ ОШИБКИ КОНТР. СУММИРОВАНИЯ ИЗ КМД (1РСК
// = 1)
// COMMENT-SOURCE avmd.be:988 2 - АВАРИЙНАЯ СИТУАЦИЯ УСТРОЙСТВА
// COMMENT-SOURCE avmd.be:989 3 - НЕСОВПАДЕНИЕ КОР. СУММ АДРЕСА ДОРОЖКИ
// COMMENT-SOURCE avmd.be:990 4 - ОШМ ПРИ ЗП., ПРИ ЧТ., ПРИ СРАВН.
// COMMENT-SOURCE avmd.be:991 5 - ОШИБКА В ПРИЕМЕ КОМАНДЫ (24Р), ОШ. БУФ. СЛОГА
// (23Р)
// COMMENT-SOURCE avmd.be:992 6 - ОБНАРУЖЕНА ОШИБКА ЗАПИСИ (КОМАНДОЙ СРАВНЕНИЯ)
// COMMENT-SOURCE avmd.be:993 7 - НЕТ СОВПАДЕНИЯ СЧИТАННОГО АДРЕСА ДОРОЖКИ С
// ЗАДАННЫМ
// COMMENT-SOURCE avmd.be:994 8 - ОСТАЛЬНЫЕ СБОИ
// COMMENT-SOURCE avmd.be:996 ЕСЛИ К-71 → БЕЗ КК 27
// COMMENT-SOURCE avmd.be:997 КК ДЛЯ ШТАТНОГО ТАБЛО
// COMMENT-SOURCE avmd.be:999 ЗАГРУЗИТЬ МАСКУ ПРИОРИТЕТА ДЛЯ НАПР.
// PROVENANCE lst-reloc TESTED  OBJECT 7010305520110123
    emit_word(W_0431, f);
    // --- WORD 0432 @ 020660 ---
// GENERATED/FROM-LST avmd.lst:999 N_GEN 1008 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST avmd.lst:1000 N_GEN 1009 КОМАНДА 07 26 00662 20662 ПО АВД
// COMMENT-SOURCE avmd.be:1000 ВЫДЕЛИТЬ БИТ УСТРОЙСТВА (М4)
// COMMENT-SOURCE avmd.be:1001 ПРЕДПОЛОЖИТЬ ОБЫЧНЫЙ ДИСК (М3=0)
// PROVENANCE lst-code PROVED  OBJECT 1640000036600662
    emit_word(W_0432, f);
    // --- WORD 0433 @ 020661 ---
// GENERATED/FROM-LST avmd.lst:1001 N_GEN 1010 КОМАНДА 03 24 00001  УИА   1(М3)
// COMMENT-SOURCE avmd.be:1002 ЕСЛИ БИТ СБРОШЕН → авд
// COMMENT-SOURCE avmd.be:1003 ИНАЧЕ М3=1 (29-МБ ИЛИ ПРИОРИТЕТНЫЙ)
// PROVENANCE lst-code PROVED  OBJECT 1640000102200000
    emit_word(W_0433, f);
    // === SECTION: АВД ===
    // --- WORD 0434 @ 020662 ---
// GENERATED/FROM-LST avmd.lst:1003 N_GEN 1011 КОМАНДА 00 010 0000 АВД СЧ РС
// GENERATED/FROM-LST avmd.lst:1004 N_GEN 1012 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1004 ЗАГРУЗИТЬ РЕГИСТР СОСТОЯНИЯ (РС)
// PROVENANCE lst-reloc TESTED  OBJECT 0110336100110146
    emit_word(W_0434, f);
    // --- WORD 0435 @ 020663 ---
// GENERATED/FROM-LST avmd.lst:1006 N_GEN 1014 КОМАНДА 07 27 01144 21144 ПЕ АВ11
// GENERATED/FROM-LST avmd.lst:1007 N_GEN 1015 КОМАНДА 05 24 00010  УИА   8(М5)
// COMMENT-SOURCE avmd.be:1005 ПРОВЕРИТЬ БИТ 13 (АВАРИЙНАЯ СИТУАЦИЯ
// COMMENT-SOURCE avmd.be:1006 , УСТРОЙСТВА - АСД)
// COMMENT-SOURCE avmd.be:1007 ЕСЛИ УСТАНОВЛЕН → ав11 (АВАРИЯ)
// PROVENANCE lst-code PROVED  OBJECT 3670114426400010
    emit_word(W_0435, f);
    // --- WORD 0436 @ 020664 ---
// GENERATED/FROM-LST avmd.lst:1008 N_GEN 1016 КОМАНДА 16 010 0000 СЧ
// ТИПОШ-3(М16)
// GENERATED/FROM-LST avmd.lst:1009 N_GEN 1017 КОМАНДА 00 011 0152  И     Е9
// GENERATED/N2 L: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1008 ИНАЧЕ КОД ОШИБКИ 8 (ПО УМОЛЧАНИЮ)
// COMMENT-SOURCE avmd.be:1009 ЗАГРУЗИТЬ ТИП ОШИБКИ НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 7110337600110152
    emit_word(W_0436, f);
    // --- WORD 0437 @ 020665 ---
// GENERATED/FROM-LST avmd.lst:1010 N_GEN 1018 КОМАНДА 07 26 01046 21046 ПО АВ7
// GENERATED/FROM-LST avmd.lst:1011 N_GEN 1019 КОМАНДА 00 011 0000  И     РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 10000
// COMMENT-SOURCE avmd.be:1010 ПРОВЕРИТЬ БИТ 9 (БЫЛА ЛИ АВАРИЯ?)
// COMMENT-SOURCE avmd.be:1011 ЕСЛИ НЕТ → ав7
// PROVENANCE lst-reloc TESTED  OBJECT 3660104601113361
    emit_word(W_0437, f);
    // --- WORD 0438 @ 020666 ---
// GENERATED/FROM-LST avmd.lst:1012 N_GEN 1020 КОМАНДА 07 27 00770 20770 ПЕ АВ1
// GENERATED/FROM-LST avmd.lst:1013 N_GEN 1021 КОМАНДА 16 010 0000 СЧ
// БУДАВ-3(М16)
// GENERATED/N2 R: +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1012 ПРОВЕРИТЬ РС НА ФОНЕ ТИПА ОШИБКИ
// COMMENT-SOURCE avmd.be:1013 ЕСЛИ НЕ 0 → ав1 (ОБРАБОТКА ГД=1)
// PROVENANCE lst-reloc TESTED  OBJECT 3670077071103461
    emit_word(W_0438, f);
    // --- WORD 0439 @ 020667 ---
// GENERATED/FROM-LST avmd.lst:1014 N_GEN 1022 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST avmd.lst:1015 N_GEN 1023 КОМАНДА 16 000 0000 ЗП
// БУДАВ-3(М16)
// GENERATED/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/N2 R: +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1014 ИНАЧЕ: ЗАГРУЗИТЬ ФЛАГ ЗАДЕРЖКИ
// COMMENT-SOURCE avmd.be:1015 ОЧИСТИТЬ ЛИШНЕЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0111343371003461
    emit_word(W_0439, f);
    // --- WORD 0440 @ 020670 ---
// GENERATED/FROM-LST avmd.lst:1016 N_GEN 1024 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/FROM-LST avmd.lst:1017 N_GEN 1025 КОМАНДА 00 011 0151  И     Е10
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1016 СБРОСИТЬ ФЛАГ
// COMMENT-SOURCE avmd.be:1017 ПРОВЕРИТЬ БИТ 10 (ПОДВОД НЕ ОКОНЧЕН)
// PROVENANCE lst-reloc TESTED  OBJECT 0110336100110151
    emit_word(W_0440, f);
    // --- WORD 0441 @ 020671 ---
// GENERATED/FROM-LST avmd.lst:1018 N_GEN 1026 КОМАНДА 07 27 01144 21144 ПЕ АВ11
// GENERATED/FROM-LST avmd.lst:1019 N_GEN 1027 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1019 ЕСЛИ ЕСТЬ → ав11
// PROVENANCE lst-reloc TESTED  OBJECT 3670114401103361
    emit_word(W_0441, f);
    // --- WORD 0442 @ 020672 ---
// GENERATED/FROM-LST avmd.lst:1020 N_GEN 1028 КОМАНДА 07 27 00676 20676 ПЕ АВ
// GENERATED/FROM-LST avmd.lst:1021 N_GEN 1029 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE avmd.be:1020 ПРОВЕРИТЬ ОСТАЛЬНЫЕ БИТЫ РС
// COMMENT-SOURCE avmd.be:1021 ЕСЛИ НЕ 0 → ав (РС <> 0)
// PROVENANCE lst-code PROVED  OBJECT 3670067600420004
    emit_word(W_0442, f);
    // --- WORD 0443 @ 020673 ---
// GENERATED/FROM-LST avmd.lst:1022 N_GEN 1030 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST avmd.lst:1023 N_GEN 1031 КОМАНДА 00 015 0146  ИЛИ   Е13
// COMMENT-SOURCE avmd.be:1022 ЗАГРУЗИТЬ НОМЕР УСТРОЙСТВА
// COMMENT-SOURCE avmd.be:1023 СДВИГ ДЛЯ ФОРМИРОВАНИЯ КОМАНДЫ
// PROVENANCE lst-code PROVED  OBJECT 0036010300150146
    emit_word(W_0443, f);
    // --- WORD 0444 @ 020674 ---
// GENERATED/FROM-LST avmd.lst:1024 N_GEN 1032 КОМАНДА 00 015 0151  ИЛИ   Е10
// GENERATED/FROM-LST avmd.lst:1025 N_GEN 1033 КОМАНДА 00 015 0152  ИЛИ   Е9
// COMMENT-SOURCE avmd.be:1024 ДОБАВИТЬ БИТ 13 (ЗАПРОС ВЫКЛ. СП)
// COMMENT-SOURCE avmd.be:1025 ДОБАВИТЬ БИТ 10
// PROVENANCE lst-code PROVED  OBJECT 0015015100150152
    emit_word(W_0444, f);
    // --- WORD 0445 @ 020675 ---
// GENERATED/FROM-LST avmd.lst:1026 N_GEN 1034 КОМАНДА 16 033 0020 УВВ ’20’(М16)
// GENERATED/FROM-LST avmd.lst:1027 N_GEN 1035 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE avmd.be:1026 ДОБАВИТЬ БИТ 9
// COMMENT-SOURCE avmd.be:1027 ВЫДАТЬ ЗАПРОС ВЫКЛ. СП УУМД В КМД
// PROVENANCE lst-code PROVED  OBJECT 7033002000400000
    emit_word(W_0445, f);
    // === SECTION: АВ ===
    // --- WORD 0446 @ 020676 ---
// GENERATED/FROM-LST avmd.lst:1028 N_GEN 1036 КОМАНДА 00 010 0152 АВ СЧ Е9
// GENERATED/FROM-LST avmd.lst:1029 N_GEN 1037 КОМАНДА 07 30 01144 21144 ПБ АВ11
// COMMENT-SOURCE avmd.be:1028 СБРОС МОДИФИКАТОРА
// COMMENT-SOURCE avmd.be:1029 ЗАГРУЗИТЬ БИТ 9 (НЕТ ГОТОВНОСТИ)
// PROVENANCE lst-code PROVED  OBJECT 0010015237001144
    emit_word(W_0446, f);
    // === SECTION: ЗАХУС ===
    // --- WORD 0447 @ 020677 ---
// GENERATED/FROM-LST avmd.lst:1038 N_GEN 1046 КОМАНДА 02 24 00000 ЗАХУС УИА
// 0(М2)
// GENERATED/FROM-LST avmd.lst:1039 N_GEN 1047 КОМАНДА 11 044 0017 УИИ М17(М11)
// COMMENT-SOURCE avmd.be:1030 ПЕРЕХОД К АВАРИЙНОЙ ОБРАБОТКЕ (ав11)
// COMMENT-SOURCE avmd.be:1033 захус – ПРОЦЕДУРА ЗАХВАТА УСТРОЙСТВ (ОПРОС
// ЗАНЯТОСТИ).
// COMMENT-SOURCE avmd.be:1034 ВХОД: М16 – НАПРАВЛЕНИЕ, М11 – НАЧАЛЬНЫЙ СЧЁТЧИК,
// COMMENT-SOURCE avmd.be:1035 М5 – АДРЕС ВОЗВРАТА (ЧЕРЕЗ зсс),
// COMMENT-SOURCE avmd.be:1036 М14 – АДРЕС ВОЗВРАТА ПО ЗАВЕРШЕНИИ.
// COMMENT-SOURCE avmd.be:1037 ВЫХОД: ПОСЛЕ ОСВОБОЖДЕНИЯ ИЛИ ЗАХВАТА ПЕРЕХОД К
// зр5.
// COMMENT-SOURCE avmd.be:1039 СБРОС М2 (СЧЁТЧИК УСТРОЙСТВ)
// PROVENANCE lst-code PROVED  OBJECT 1240000044440017
    emit_word(W_0447, f);
    // --- WORD 0448 @ 020700 ---
// GENERATED/FROM-LST avmd.lst:1040 N_GEN 1048 КОМАНДА 11 24 00060 УИА 48(М11)
// GENERATED/FROM-LST avmd.lst:1041 N_GEN 1049 КОМАНДА 05 31 0000 ПВ ЗСС(М5)
// GENERATED/N2 R: +ХЛАМ/ЗСС=066761 +extra 00000
// COMMENT-SOURCE avmd.be:1040 СОХРАНИТЬ М11 В М17
// COMMENT-SOURCE avmd.be:1041 М11 := 48 (ПАРАМЕТР ДЛЯ зсс)
// PROVENANCE lst-reloc TESTED  OBJECT 4640006027166761
    emit_word(W_0448, f);
    // --- WORD 0449 @ 020701 ---
// GENERATED/FROM-LST avmd.lst:1042 N_GEN 1050 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/FROM-LST avmd.lst:1043 N_GEN 1051 КОМАНДА 00 000 0000  ЗП    НЕГТБ
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НЕГТБ=073517 +extra 00000
// COMMENT-SOURCE avmd.be:1042 ЧТЕНИЕ СОСТОЯНИЯ ЗАХВАТА
// COMMENT-SOURCE avmd.be:1043 ЗАГРУЗИТЬ ПРОЧИТАННОЕ ЗНАЧЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0110342601003517
    emit_word(W_0449, f);
    // === SECTION: ЗУТ2 ===
    // --- WORD 0450 @ 020702 ---
// GENERATED/FROM-LST avmd.lst:1044 N_GEN 1052 КОМАНДА 10 24 77775 ЗУТ2 УИА
// -3(М10)
// GENERATED/FROM-LST avmd.lst:1045 N_GEN 1053 КОМАНДА 11 24 00021 УИА 17(М11)
// COMMENT-SOURCE avmd.be:1044 СОХРАНИТЬ В негтб
// COMMENT-SOURCE avmd.be:1045 М10 := -3 (СЧЁТЧИК ПО 4 ЛИНИЯМ)
// PROVENANCE lst-code PROVED  OBJECT 4247777546400021
    emit_word(W_0450, f);
    // --- WORD 0451 @ 020703 ---
// GENERATED/FROM-LST avmd.lst:1046 N_GEN 1054 КОМАНДА 17 045 0011 СЛИ М11(М17)
// GENERATED/FROM-LST avmd.lst:1047 N_GEN 1055 КОМАНДА 05 31 0000 ПВ ЗСС(М5)
// GENERATED/N2 R: +ХЛАМ/ЗСС=066761 +extra 00000
// COMMENT-SOURCE avmd.be:1046 М11 := 17 (ДОП. ПАРАМЕТР)
// COMMENT-SOURCE avmd.be:1047 КОРРЕКЦИЯ М11
// PROVENANCE lst-reloc TESTED  OBJECT 7445001127166761
    emit_word(W_0451, f);
    // === SECTION: ЗУТ ===
    // --- WORD 0452 @ 020704 ---
// GENERATED/FROM-LST avmd.lst:1048 N_GEN 1056 КОМАНДА 00 010 0000 ЗУТ СЧ П7
// GENERATED/FROM-LST avmd.lst:1049 N_GEN 1057 КОМАНДА 10 026 0000 СД
// РАЗЛ-3(М10)
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РАЗЛ=073504 -literal 00003 +extra 60000
// COMMENT-SOURCE avmd.be:1048 ПОВТОРНОЕ ЧТЕНИЕ СОСТОЯНИЯ
// COMMENT-SOURCE avmd.be:1049 ЗАГРУЗИТЬ МАСКУ 7
// PROVENANCE lst-reloc TESTED  OBJECT 0010116341263501
    emit_word(W_0452, f);
    // --- WORD 0453 @ 020705 ---
// GENERATED/FROM-LST avmd.lst:1050 N_GEN 1058 КОМАНДА 00 011 0000  И     РЯД2
// GENERATED/FROM-LST avmd.lst:1051 N_GEN 1059 КОМАНДА 07 26 00720 20720 ПО ЗУТ1
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 10000
// COMMENT-SOURCE avmd.be:1050 СДВИГ ПО ТЕКУЩЕЙ ЛИНИИ
// COMMENT-SOURCE avmd.be:1051 ВЫДЕЛИТЬ УСТРОЙСТВА ЛИНИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0111342636600720
    emit_word(W_0453, f);
    // --- WORD 0454 @ 020706 ---
// GENERATED/FROM-LST avmd.lst:1052 N_GEN 1060 КОМАНДА 10 044 0005 УИИ М5(М10)
// GENERATED/FROM-LST avmd.lst:1053 N_GEN 1061 КОМАНДА 10 045 0005 СЛИ М5(М10)
// COMMENT-SOURCE avmd.be:1052 ЕСЛИ НЕТ ЗАНЯТЫХ → зут1
// COMMENT-SOURCE avmd.be:1053 ДЕРЖАЩЕЙ МД
// PROVENANCE lst-code PROVED  OBJECT 4044000540450005
    emit_word(W_0454, f);
    // --- WORD 0455 @ 020707 ---
// GENERATED/FROM-LST avmd.lst:1056 N_GEN 1062 КОМАНДА 10 045 0005 СЛИ М5(М10)
// GENERATED/FROM-LST avmd.lst:1057 N_GEN 1063 КОМАНДА 05 036 0111 СДА 64+9(М5)
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4045000524360111
    emit_word(W_0455, f);
    // --- WORD 0456 @ 020710 ---
// GENERATED/FROM-LST avmd.lst:1058 N_GEN 1064 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST avmd.lst:1059 N_GEN 1065 КОМАНДА 00 010 0000  СЧ    НЕГТБ
// GENERATED/N2 R: +ДИСКИ/НЕГТБ=073517 +extra 00000
// COMMENT-SOURCE avmd.be:1056 СДВИГ ДЛЯ ВЫДЕЛЕНИЯ НОМЕРА ЭВМ
// COMMENT-SOURCE avmd.be:1057 М5 := НОМЕР ЭВМ (0-3)
// PROVENANCE lst-reloc TESTED  OBJECT 0040000501103517
    emit_word(W_0456, f);
    // --- WORD 0457 @ 020711 ---
// GENERATED/FROM-LST avmd.lst:1060 N_GEN 1066 КОМАНДА 05 011 0146 И Е13(М5)
// GENERATED/FROM-LST avmd.lst:1061 N_GEN 1067 КОМАНДА 07 26 00720 20720 ПО ЗУТ1
// COMMENT-SOURCE avmd.be:1058 ЗАГРУЗИТЬ СОСТОЯНИЕ ЗАХВАТА
// COMMENT-SOURCE avmd.be:1059 НЕ СБРОСИЛА ЛИ ЭТА ЭВМ
// PROVENANCE lst-code PROVED  OBJECT 2411014636600720
    emit_word(W_0457, f);
    // --- WORD 0458 @ 020712 ---
// GENERATED/FROM-LST avmd.lst:1062 N_GEN 1068 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST avmd.lst:1063 N_GEN 1069 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE avmd.be:1060 ЕСЛИ НЕ СБРОСИЛА → зут1
// COMMENT-SOURCE avmd.be:1061 ЗАГРУЗИТЬ НОМЕР ЛИНИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300110513
    emit_word(W_0458, f);
    // --- WORD 0459 @ 020713 ---
// GENERATED/FROM-LST avmd.lst:1064 N_GEN 1070 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST avmd.lst:1065 N_GEN 1071 КОМАНДА 05 23 0000 МОД КНАПР(М5)
// GENERATED/N2 R: +ДИСП70/КНАПР=000524 +extra 00000
// COMMENT-SOURCE avmd.be:1062 ВЫДЕЛИТЬ МЛАДШИЕ 2 БИТА
// COMMENT-SOURCE avmd.be:1063 М5 := ЛИНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0040000526300524
    emit_word(W_0459, f);
    // --- WORD 0460 @ 020714 ---
// GENERATED/FROM-LST avmd.lst:1066 N_GEN 1072 КОМАНДА 02 010 0113 СЧ Е40(М2)
// GENERATED/FROM-LST avmd.lst:1067 N_GEN 1073 КОМАНДА 16 015 0000 ИЛИ РАЗЛ(М16)
// GENERATED/N2 R: +ДИСКИ/РАЗЛ=073504 +extra 50000
// COMMENT-SOURCE avmd.be:1064 АДРЕСАЦИЯ ПО ЛИНИИ
// COMMENT-SOURCE avmd.be:1065 ЗАГРУЗИТЬ БИТ ЗАХВАТА (ПО М2)
// PROVENANCE lst-reloc TESTED  OBJECT 1010011371153504
    emit_word(W_0460, f);
    // --- WORD 0461 @ 020715 ---
// GENERATED/FROM-LST avmd.lst:1068 N_GEN 1074 КОМАНДА 16 000 0000 ЗП РАЗЛ(М16)
// GENERATED/FROM-LST avmd.lst:1069 N_GEN 1075 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/N2 L: +ДИСКИ/РАЗЛ=073504 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 00000
// COMMENT-SOURCE avmd.be:1066 УСТАНОВИТЬ В ШКАЛЕ РАЗЛИЧИЙ
// COMMENT-SOURCE avmd.be:1067 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 7100350400101163
    emit_word(W_0461, f);
    // --- WORD 0462 @ 020716 ---
// GENERATED/FROM-LST avmd.lst:1070 N_GEN 1076 КОМАНДА 10 026 0000 СД
// РАЗЛ-3(М10)
// GENERATED/FROM-LST avmd.lst:1071 N_GEN 1077 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСКИ/РАЗЛ=073504 -literal 00003 +extra 60000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE avmd.be:1068 СБРОСИТЬ БИТ В ПРОЧИТАННОМ
// PROVENANCE lst-reloc TESTED  OBJECT 4126350100120163
    emit_word(W_0462, f);
    // --- WORD 0463 @ 020717 ---
// GENERATED/FROM-LST avmd.lst:1072 N_GEN 1078 КОМАНДА 00 011 0000  И     РЯД2
// GENERATED/FROM-LST avmd.lst:1073 N_GEN 1079 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 10000
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111342601003426
    emit_word(W_0463, f);
    // === SECTION: ЗУТ1 ===
    // --- WORD 0464 @ 020720 ---
// GENERATED/FROM-LST avmd.lst:1074 N_GEN 1080 КОМАНДА 02 25 00001 ЗУТ1 СЛИА
// 1(М2)
// GENERATED/FROM-LST avmd.lst:1075 N_GEN 1081 КОМАНДА 10 37 20704 ЦИКЛ ЗУТ(М10)
// COMMENT-SOURCE avmd.be:1073 СЛЕДУЮЩЕЕ УСТРОЙСТВО
// PROVENANCE lst-code PROVED  OBJECT 1250000143720704
    emit_word(W_0464, f);
    // --- WORD 0465 @ 020721 ---
// GENERATED/FROM-LST avmd.lst:1076 N_GEN 1082 КОМАНДА 11 25 77776 СЛИА -2(М11)
// GENERATED/FROM-LST avmd.lst:1077 N_GEN 1083 КОМАНДА 05 31 0000 ПВ ЧР2(М5)
// GENERATED/N2 R: +ХЛАМ/ЧР2=067002 +extra 00000
// COMMENT-SOURCE avmd.be:1074 ЦИКЛ ПО ЛИНИЯМ
// COMMENT-SOURCE avmd.be:1075 КОРРЕКЦИЯ М11
// PROVENANCE lst-reloc TESTED  OBJECT 4657777627167002
    emit_word(W_0465, f);
    // --- WORD 0466 @ 020722 ---
// GENERATED/FROM-LST avmd.lst:1078 N_GEN 1084 КОМАНДА 17 37 20702 ЦИКЛ
// ЗУТ2(М17)
// GENERATED/FROM-LST avmd.lst:1079 N_GEN 1085 КОМАНДА 14 044 0010 УИИ М10(М14)
// COMMENT-SOURCE avmd.be:1076 ЗАПИСЬ ОБНОВЛЁННОГО СОСТОЯНИЯ
// COMMENT-SOURCE avmd.be:1077 ЦИКЛ ПО КОЛИЧЕСТВУ ПОПЫТОК
// PROVENANCE lst-code PROVED  OBJECT 7772070260440010
    emit_word(W_0466, f);
    // --- WORD 0467 @ 020723 ---
// GENERATED/FROM-LST avmd.lst:1080 N_GEN 1086 КОМАНДА 14 24 0000 УИА Д7В(М14)
// GENERATED/N2 L: +ДИСКИ/Д7В=073670 +extra 00000
// COMMENT-SOURCE avmd.be:1078 ВОССТАНОВИТЬ М10
// COMMENT-SOURCE avmd.be:1079 УСТАНОВИТЬ АДРЕС ВОЗВРАТА Д7В
// COMMENT-SOURCE avmd.be:1082 зр5 – ПЕРЕКЛЮЧЕНИЕ НАПРАВЛЕНИЯ И ОБРАБОТКА
// ФЛАГОВ.
// COMMENT-SOURCE avmd.be:1083 ГАСИТ И УСТАНАВЛИВАЕТ ПРЕРЫВАНИЯ, ПРИ
// НЕОБХОДИМОСТИ
// COMMENT-SOURCE avmd.be:1084 ЗАПОМИНАЕТ НОМЕР НАПРАВЛЕНИЯ В ЗАВ.
// COMMENT-SOURCE avmd.be:1085 ВХОД: М16 – НАПРАВЛЕНИЕ, М14 – АДРЕС ВОЗВРАТА.
// PROVENANCE lst-reloc TESTED  OBJECT 6247367002200000
    emit_word(W_0467, f);
    // === SECTION: ЗР5 ===
    // --- WORD 0468 @ 020724 ---
// GENERATED/FROM-LST avmd.lst:1089 N_GEN 1094 КОМАНДА 15 044 0002 ЗР5 УИИ
// М2(М15)
// GENERATED/FROM-LST avmd.lst:1090 N_GEN 1095 КОМАНДА 11 24 10200 УИА
// ’10200’(М11) !ШТАТНО , М11 := КОД "10200" (ОСВ.
// COMMENT-SOURCE avmd.be:1087 СОХРАНИТЬ М15 В М2
// PROVENANCE lst-code PROVED  OBJECT 6444000246410200
    emit_word(W_0468, f);
    // --- WORD 0469 @ 020725 ---
// GENERATED/FROM-LST avmd.lst:1091 N_GEN 1096 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST avmd.lst:1092 N_GEN 1097 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE avmd.be:1088 М11 := КОД "10200" (ОСВ. ПРЕР.)
// PROVENANCE lst-code PROVED  OBJECT 0042001102402003
    emit_word(W_0469, f);
    // --- WORD 0470 @ 020726 ---
// GENERATED/FROM-LST avmd.lst:1093 N_GEN 1098 КОМАНДА 16 033 0020 УВВ ’20’(М16)
// GENERATED/FROM-LST avmd.lst:1094 N_GEN 1099 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE avmd.be:1090 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE avmd.be:1091 ВЫДАТЬ КОМАНДУ В КМД
// PROVENANCE lst-code PROVED  OBJECT 7033002000400000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 020727 ---
// GENERATED/FROM-LST avmd.lst:1095 N_GEN 1100 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST avmd.lst:1096 N_GEN 1101 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE avmd.be:1093 ЗАГРУЗИТЬ НОМЕР ЛИНИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300110513
    emit_word(W_0471, f);
    // --- WORD 0472 @ 020730 ---
// GENERATED/FROM-LST avmd.lst:1097 N_GEN 1102 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST avmd.lst:1098 N_GEN 1103 КОМАНДА 16 010 0156 СЧ Е5(М16)
// COMMENT-SOURCE avmd.be:1094 ВЫДЕЛИТЬ МЛАДШИЕ 2 БИТА
// COMMENT-SOURCE avmd.be:1095 М11 := ЛИНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0040001170100156
    emit_word(W_0472, f);
    // --- WORD 0473 @ 020731 ---
// GENERATED/FROM-LST avmd.lst:1099 N_GEN 1104 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:1100 N_GEN 1105 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// COMMENT-SOURCE avmd.be:1096 ЗАГРУЗИТЬ БИТ 5 ДЛЯ НАПР.
// COMMENT-SOURCE avmd.be:1097 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104413
    emit_word(W_0473, f);
    // --- WORD 0474 @ 020732 ---
// GENERATED/FROM-LST avmd.lst:1101 N_GEN 1106 КОМАНДА 16 010 0156 СЧ Е5(М16)
// GENERATED/FROM-LST avmd.lst:1102 N_GEN 1107 КОМАНДА 15 31 0000 ПВ УСТПРП(М15)
// GENERATED/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// COMMENT-SOURCE avmd.be:1098 ГАШЕНИЕ ПРЕРЫВАНИЯ ДЛЯ ЛИНИИ
// COMMENT-SOURCE avmd.be:1099 ЗАГРУЗИТЬ БИТ 5 ЕЩЁ РАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 7010015667104377
    emit_word(W_0474, f);
    // --- WORD 0475 @ 020733 ---
// GENERATED/FROM-LST avmd.lst:1103 N_GEN 1108 КОМАНДА 07 010 0467 20467 СЧ С16
// GENERATED/FROM-LST avmd.lst:1104 N_GEN 1109 КОМАНДА 07 27 00735 20735 ПЕ ЗР5А
// COMMENT-SOURCE avmd.be:1100 УСТАНОВИТЬ ПРЕРЫВАНИЕ ДЛЯ ЛИНИИ
// COMMENT-SOURCE avmd.be:1101 ПРОВЕРИТЬ СОХРАНЁННЫЙ НАПР. (С16)
// PROVENANCE lst-code PROVED  OBJECT 3410046736700735
    emit_word(W_0475, f);
    // --- WORD 0476 @ 020734 ---
// GENERATED/FROM-LST avmd.lst:1105 N_GEN 1110 КОМАНДА 00 000 0000  ЗП    ЗАВ
// GENERATED/N2 L: +ДИСКИ/ЗАВ=073370 +extra 00000
// COMMENT-SOURCE avmd.be:1102 ЕСЛИ НЕ 0 → зр5а (ПОВТОРНЫЙ ВХОД)
// COMMENT-SOURCE avmd.be:1103 ИНАЧЕ СБРОСИТЬ ФЛАГ ЗАВЕРШЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0100337002200000
    emit_word(W_0476, f);
    // === SECTION: ЗР5А ===
    // --- WORD 0477 @ 020735 ---
// GENERATED/FROM-LST avmd.lst:1107 N_GEN 1111 КОМАНДА 02 044 0015 ЗР5А УИИ
// М15(М2)
// GENERATED/FROM-LST avmd.lst:1108 N_GEN 1112 КОМАНДА 11 044 0017 УИИ М17(М11)
// COMMENT-SOURCE avmd.be:1104 ВОССТАНОВИТЬ М15
// PROVENANCE lst-code PROVED  OBJECT 1044001544440017
    emit_word(W_0477, f);
    // --- WORD 0478 @ 020736 ---
// GENERATED/FROM-LST avmd.lst:1109 N_GEN 1113 КОМАНДА 14 30 00000  ПБ    (М14)
// COMMENT-SOURCE avmd.be:1105 ВОССТАНОВИТЬ М17
// COMMENT-SOURCE avmd.be:1106 ВОЗВРАТ ПО АДРЕСУ В М14
// COMMENT-SOURCE avmd.be:1108 освуст – ОСВОБОЖДЕНИЕ УСТРОЙСТВА ПОСЛЕ ЗАХВАТА.
// COMMENT-SOURCE avmd.be:1109 ВХОД: М16 – НАПР., М3 – НОМЕР ЛИНИИ (ПОСЛЕ СБРОСА
// COMMENT-SOURCE avmd.be:1110 МЛАДШИХ 2 БИТ), М17 – НОМЕР ЛИНИИ (0-3).
// COMMENT-SOURCE avmd.be:1111 ВЫХОД: ИЗ ШКАЛЫ РАЗЛ СНЯТЫ БИТЫ ДАННОЙ ЛИНИИ.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0478, f);
    // === SECTION: ОСВУСТ ===
    // --- WORD 0479 @ 020737 ---
// GENERATED/FROM-LST avmd.lst:1117 N_GEN 1120 КОМАНДА 00 011 0000 ОСВУСТ И П3
// GENERATED/FROM-LST avmd.lst:1118 N_GEN 1121 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE avmd.be:1113 выделить младшие 2 бита (номер линии)
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400017
    emit_word(W_0479, f);
    // === SECTION: ОСВУС ===
    // --- WORD 0480 @ 020740 ---
// GENERATED/FROM-LST avmd.lst:1121 N_GEN 1122 КОМАНДА 16 010 0000 ОСВУС СЧ
// РАЗЛ(М16)
// GENERATED/FROM-LST avmd.lst:1122 N_GEN 1123 КОМАНДА 16 011 0000 И ЗУС-3(М16)
// GENERATED/N2 L: +ДИСКИ/РАЗЛ=073504 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 10000
// COMMENT-SOURCE avmd.be:1114 сохранить в М17
// COMMENT-SOURCE avmd.be:1115 загрузить шкалу различий напр.
// PROVENANCE lst-reloc TESTED  OBJECT 7110350471113415
    emit_word(W_0480, f);
    // --- WORD 0481 @ 020741 ---
// GENERATED/FROM-LST avmd.lst:1123 N_GEN 1124 КОМАНДА 17 011 0000 И Е32П25(М17)
// GENERATED/FROM-LST avmd.lst:1124 N_GEN 1125 КОМАНДА 16 012 0000 НТЖ РАЗЛ(М16)
// GENERATED/N2 L: +КИТ/Е32П25=072106 +extra 10000
// GENERATED/N2 R: +ДИСКИ/РАЗЛ=073504 +extra 20000
// COMMENT-SOURCE avmd.be:1116 учесть только захваченные устройства
// COMMENT-SOURCE avmd.be:1117 выделить биты данной линии (М17)
// PROVENANCE lst-reloc TESTED  OBJECT 7511210671123504
    emit_word(W_0481, f);
    // --- WORD 0482 @ 020742 ---
// GENERATED/FROM-LST avmd.lst:1125 N_GEN 1126 КОМАНДА 17 011 0000 И Е32П25(М17)
// GENERATED/FROM-LST avmd.lst:1126 N_GEN 1127 КОМАНДА 00 000 0000  ЗП    РЯД1
// GENERATED/N2 L: +КИТ/Е32П25=072106 +extra 10000
// GENERATED/N2 R: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE avmd.be:1118 сбросить эти биты в шкале различий
// COMMENT-SOURCE avmd.be:1119 повторно выделить (для очистки)
// PROVENANCE lst-reloc TESTED  OBJECT 7511210601003425
    emit_word(W_0482, f);
    // --- WORD 0483 @ 020743 ---
// GENERATED/FROM-LST avmd.lst:1127 N_GEN 1128 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST avmd.lst:1128 N_GEN 1129 КОМАНДА 16 015 0000 ИЛИ РАЗЛ(М16)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РАЗЛ=073504 +extra 50000
// COMMENT-SOURCE avmd.be:1120 сохранить снятые биты в РЯД1
// COMMENT-SOURCE avmd.be:1121 и в РЯД2 (для последующего цикла)
// PROVENANCE lst-reloc TESTED  OBJECT 0100342671153504
    emit_word(W_0483, f);
    // --- WORD 0484 @ 020744 ---
// GENERATED/FROM-LST avmd.lst:1129 N_GEN 1130 КОМАНДА 00 012 0000  НТЖ   РЯД1
// GENERATED/FROM-LST avmd.lst:1130 N_GEN 1131 КОМАНДА 16 000 0000 ЗП РАЗЛ(М16)
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 20000
// GENERATED/N2 R: +ДИСКИ/РАЗЛ=073504 +extra 00000
// COMMENT-SOURCE avmd.be:1122 добавить к исходной шкале
// COMMENT-SOURCE avmd.be:1123 сбросить уже обработанные биты
// PROVENANCE lst-reloc TESTED  OBJECT 0112342571003504
    emit_word(W_0484, f);
    // === SECTION: СВ ===
    // --- WORD 0485 @ 020745 ---
// GENERATED/FROM-LST avmd.lst:1131 N_GEN 1132 КОМАНДА 00 010 0000 СВ СЧ РЯД2
// GENERATED/FROM-LST avmd.lst:1132 N_GEN 1133 КОМАНДА 07 26 00757 20757 ПО СВ1
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1124 обновить шкалу различий
// COMMENT-SOURCE avmd.be:1125 остались ли ещё биты
// PROVENANCE lst-reloc TESTED  OBJECT 0110342636600757
    emit_word(W_0485, f);
    // --- WORD 0486 @ 020746 ---
// GENERATED/FROM-LST avmd.lst:1133 N_GEN 1134 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/FROM-LST avmd.lst:1134 N_GEN 1135 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 30000
// COMMENT-SOURCE avmd.be:1126 если нет – перейти к св1
// COMMENT-SOURCE avmd.be:1127 найти старший бит (номер устр.)
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400005
    emit_word(W_0486, f);
    // --- WORD 0487 @ 020747 ---
// GENERATED/FROM-LST avmd.lst:1135 N_GEN 1136 КОМАНДА 05 25 77760 СЛИА -16(М5)
// GENERATED/FROM-LST avmd.lst:1136 N_GEN 1137 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE avmd.be:1128 М5 := номер устройства (общий)
// COMMENT-SOURCE avmd.be:1129 скорректировать (убрать смещение напр.)
// PROVENANCE lst-code PROVED  OBJECT 2657776000420016
    emit_word(W_0487, f);
    // --- WORD 0488 @ 020750 ---
// GENERATED/FROM-LST avmd.lst:1137 N_GEN 1138 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST avmd.lst:1138 N_GEN 1139 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE avmd.be:1130 загрузить номер напр.
// COMMENT-SOURCE avmd.be:1131 выделить младший бит (чётность)
// PROVENANCE lst-code PROVED  OBJECT 0011016000360075
    emit_word(W_0488, f);
    // --- WORD 0489 @ 020751 ---
// GENERATED/FROM-LST avmd.lst:1139 N_GEN 1140 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST avmd.lst:1140 N_GEN 1141 КОМАНДА 05 045 0011 СЛИ М11(М5)
// COMMENT-SOURCE avmd.be:1132 сдвинуть влево на 3
// COMMENT-SOURCE avmd.be:1133 М11 := индекс напр. (0 или 8)
// PROVENANCE lst-code PROVED  OBJECT 0040001124450011
    emit_word(W_0489, f);
    // --- WORD 0490 @ 020752 ---
// GENERATED/FROM-LST avmd.lst:1141 N_GEN 1142 КОМАНДА 11 010 0000 СЧ ШОЧМД(М11)
// GENERATED/FROM-LST avmd.lst:1142 N_GEN 1143 КОМАНДА 16 015 0000 ИЛИ
// ШОЧНМД-3(М16)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 50000
// COMMENT-SOURCE avmd.be:1134 М11 := индекс устройства (напр.+устр.)
// COMMENT-SOURCE avmd.be:1135 загрузить очередь заказов к устройству
// PROVENANCE lst-reloc TESTED  OBJECT 4510216671152151
    emit_word(W_0490, f);
    // --- WORD 0491 @ 020753 ---
// GENERATED/FROM-LST avmd.lst:1143 N_GEN 1144 КОМАНДА 16 000 0000 ЗП
// ШОЧНМД-3(М16)
// GENERATED/FROM-LST avmd.lst:1144 N_GEN 1145 КОМАНДА 11 010 0000 СЧ ШОЧМД(М11)
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 -literal 00003 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 00000
// COMMENT-SOURCE avmd.be:1136 добавить к очереди напр.
// COMMENT-SOURCE avmd.be:1137 обновить (разбудить ожидающих)
// PROVENANCE lst-reloc TESTED  OBJECT 7100215145102166
    emit_word(W_0491, f);
    // --- WORD 0492 @ 020754 ---
// GENERATED/FROM-LST avmd.lst:1145 N_GEN 1146 КОМАНДА 03 015 0000 ИЛИ ШОЧЛ(М3)
// GENERATED/FROM-LST avmd.lst:1146 N_GEN 1147 КОМАНДА 03 000 0000 ЗП ШОЧЛ(М3)
// GENERATED/N2 L: +КИТ/ШОЧЛ=072156 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 00000
// COMMENT-SOURCE avmd.be:1138 загрузить очередь устройства ещё раз
// COMMENT-SOURCE avmd.be:1139 добавить к очереди линии (М3 – линия)
// PROVENANCE lst-reloc TESTED  OBJECT 1515215615002156
    emit_word(W_0492, f);
    // --- WORD 0493 @ 020755 ---
// GENERATED/FROM-LST avmd.lst:1147 N_GEN 1148 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/FROM-LST avmd.lst:1148 N_GEN 1149 КОМАНДА 05 012 0123 НТЖ Е32(М5)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1140 обновить очередь линии
// COMMENT-SOURCE avmd.be:1141 сбросить обработанный бит
// PROVENANCE lst-reloc TESTED  OBJECT 0110342624120123
    emit_word(W_0493, f);
    // --- WORD 0494 @ 020756 ---
// GENERATED/FROM-LST avmd.lst:1149 N_GEN 1150 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST avmd.lst:1150 N_GEN 1151 КОМАНДА 07 30 00745 20745 ПБ СВ
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1142 инвертировать бит устройства
// COMMENT-SOURCE avmd.be:1143 сохранить оставшиеся
// PROVENANCE lst-reloc TESTED  OBJECT 0100342637000745
    emit_word(W_0494, f);
    // === SECTION: СВ1 ===
    // --- WORD 0495 @ 020757 ---
// GENERATED/FROM-LST avmd.lst:1151 N_GEN 1152 КОМАНДА 16 010 0000 СВ1 СЧ
// П3700(М16)
// GENERATED/FROM-LST avmd.lst:1152 N_GEN 1153 КОМАНДА 07 26 00342 20342 ПО ВКУ
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// COMMENT-SOURCE avmd.be:1144 повторить цикл по оставшимся
// COMMENT-SOURCE avmd.be:1145 29-МБ диск?
// PROVENANCE lst-reloc TESTED  OBJECT 7110346736600342
    emit_word(W_0495, f);
    // --- WORD 0496 @ 020760 ---
// GENERATED/FROM-LST avmd.lst:1153 N_GEN 1154 КОМАНДА 16 010 0000 СЧ ПРР-2(М16)
// GENERATED/FROM-LST avmd.lst:1154 N_GEN 1155 КОМАНДА 00 015 0000  ИЛИ   РЯД1
// GENERATED/N2 L: +ДИСКИ/ПРР=073356 -literal 00002 +extra 00000
// GENERATED/N2 R: +ДИСКИ/РЯД1=073425 +extra 50000
// COMMENT-SOURCE avmd.be:1146 если обычный – перейти к вку
// COMMENT-SOURCE avmd.be:1147 для 29-МБ: загрузить шкалу прерываний
// PROVENANCE lst-reloc TESTED  OBJECT 7110335401153425
    emit_word(W_0496, f);
    // --- WORD 0497 @ 020761 ---
// GENERATED/FROM-LST avmd.lst:1155 N_GEN 1156 КОМАНДА 00 012 0000  НТЖ   РЯД1
// GENERATED/FROM-LST avmd.lst:1156 N_GEN 1157 КОМАНДА 16 000 0000 ЗП ПРР-2(М16)
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 20000
// GENERATED/N2 R: +ДИСКИ/ПРР=073356 -literal 00002 +extra 00000
// COMMENT-SOURCE avmd.be:1148 добавить снятые биты (для повторной
// COMMENT-SOURCE avmd.be:1149 установки?) и сбросить их
// PROVENANCE lst-reloc TESTED  OBJECT 0112342571003354
    emit_word(W_0497, f);
    // --- WORD 0498 @ 020762 ---
// GENERATED/FROM-LST avmd.lst:1157 N_GEN 1158 КОМАНДА 11 24 00061 УИА 49(М11)
// GENERATED/FROM-LST avmd.lst:1158 N_GEN 1159 КОМАНДА 05 31 0000 ПВ ЗСС(М5)
// GENERATED/N2 R: +ХЛАМ/ЗСС=066761 +extra 00000
// COMMENT-SOURCE avmd.be:1150 обновить шкалу прерываний напр.
// COMMENT-SOURCE avmd.be:1151 М11 := 49 (параметр для чтения РС)
// PROVENANCE lst-reloc TESTED  OBJECT 4640006127166761
    emit_word(W_0498, f);
    // --- WORD 0499 @ 020763 ---
// GENERATED/FROM-LST avmd.lst:1159 N_GEN 1160 КОМАНДА 00 010 0000  СЧ    РЯД1
// GENERATED/FROM-LST avmd.lst:1160 N_GEN 1161 КОМАНДА 17 020 0000 СБР
// Е32П25(М17)
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 00000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 00000
// COMMENT-SOURCE avmd.be:1152 чтение регистра состояния
// COMMENT-SOURCE avmd.be:1153 загрузить снятые биты
// PROVENANCE lst-reloc TESTED  OBJECT 0110342575202106
    emit_word(W_0499, f);
    // --- WORD 0500 @ 020764 ---
// GENERATED/FROM-LST avmd.lst:1161 N_GEN 1162 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST avmd.lst:1162 N_GEN 1163 КОМАНДА 00 011 0000  И     РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 10000
// COMMENT-SOURCE avmd.be:1154 сбросить биты линии
// COMMENT-SOURCE avmd.be:1155 сдвинуть вправо (для формирования кода)
// PROVENANCE lst-reloc TESTED  OBJECT 0036014401113426
    emit_word(W_0500, f);
    // --- WORD 0501 @ 020765 ---
// GENERATED/FROM-LST avmd.lst:1163 N_GEN 1164 КОМАНДА 00 012 0000 НТЖ РЯД2
// ОСВОБ. УСТР. , СБРОСИТЬ ИХ (ОСВОБОДИТЬ УСТ Р
// GENERATED/FROM-LST avmd.lst:1164 N_GEN 1165 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 20000
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1156 выделить оставшиеся биты
// COMMENT-SOURCE avmd.be:1157 сбросить их (освободить устройства)
// PROVENANCE lst-reloc TESTED  OBJECT 0112342601003426
    emit_word(W_0501, f);
    // --- WORD 0502 @ 020766 ---
// GENERATED/FROM-LST avmd.lst:1165 N_GEN 1166 КОМАНДА 11 24 00057 УИА 47(М11)
// GENERATED/FROM-LST avmd.lst:1166 N_GEN 1167 КОМАНДА 05 31 0000 ПВ ЧР2(М5)
// GENERATED/N2 R: +ХЛАМ/ЧР2=067002 +extra 00000
// COMMENT-SOURCE avmd.be:1158 сохранить
// COMMENT-SOURCE avmd.be:1159 М11 := 47 (запись РС)
// PROVENANCE lst-reloc TESTED  OBJECT 4640005727167002
    emit_word(W_0502, f);
    // --- WORD 0503 @ 020767 ---
// GENERATED/FROM-LST avmd.lst:1167 N_GEN 1168 КОМАНДА 14 24 0000 УИА ОСС(М14)
// GENERATED/FROM-LST avmd.lst:1168 N_GEN 1169 КОМАНДА 07 30 00724 20724 ПБ ЗР5
// GENERATED/N2 L: +ХЛАМ/ОСС=067133 +extra 00000
// COMMENT-SOURCE avmd.be:1160 записать обновлённое состояние
// COMMENT-SOURCE avmd.be:1161 адрес возврата = осс
// PROVENANCE lst-reloc TESTED  OBJECT 6246713337000724
    emit_word(W_0503, f);
    // === SECTION: АВ1 ===
    // --- WORD 0504 @ 020770 ---
// GENERATED/FROM-LST avmd.lst:1176 N_GEN 1177 КОМАНДА 16 010 0000 АВ1 СЧ
// СОД-3(М16)
// GENERATED/FROM-LST avmd.lst:1177 N_GEN 1178 КОМАНДА 15 011 0143 И Е16(М15)
// GENERATED/N2 L: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1162 перейти к завершению
// COMMENT-SOURCE avmd.be:1164 ав1 – ПЕРВИЧНЫЙ АНАЛИЗ АВАРИЙНОЙ СИТУАЦИИ МД.
// COMMENT-SOURCE avmd.be:1165 ВХОД: М16 – НАПР., М15 – ИНВЕРС. N УСТР., М4 – N
// УСТР.,
// COMMENT-SOURCE avmd.be:1166 рс – РЕГИСТР СОСТОЯНИЯ (ПРОЧИТАН).
// COMMENT-SOURCE avmd.be:1167 ОПРЕДЕЛЯЕТ, БЫЛ ЛИ ПОДВОД, ЧТЕНИЕ/ЗАПИСЬ, И
// COMMENT-SOURCE avmd.be:1168 УСТАНАВЛИВАЕТ КОД ОШИБКИ В М5.
// COMMENT-SOURCE avmd.be:1170 ЗАГРУЗИТЬ СОСТОЯНИЕ ОБМЕНА НАПР.
// PROVENANCE lst-reloc TESTED  OBJECT 7110337464110143
    emit_word(W_0504, f);
    // --- WORD 0505 @ 020771 ---
// GENERATED/FROM-LST avmd.lst:1178 N_GEN 1179 КОМАНДА 07 27 01002 21002 ПЕ АВ2
// GENERATED/FROM-LST avmd.lst:1179 N_GEN 1180 КОМАНДА 16 010 0000 СЧ
// БУДАВ-3(М16)
// GENERATED/N2 R: +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1171 ПРОВЕРИТЬ БИТ "БЫЛ ПОДВОД" ДЛЯ УСТР.
// COMMENT-SOURCE avmd.be:1172 ЕСЛИ БЫЛ ПОДВОД → К ав2 (АНАЛИЗ РС)
// PROVENANCE lst-reloc TESTED  OBJECT 3670100271103461
    emit_word(W_0505, f);
    // --- WORD 0506 @ 020772 ---
// GENERATED/FROM-LST avmd.lst:1180 N_GEN 1181 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST avmd.lst:1181 N_GEN 1182 КОМАНДА 07 26 00776 20776 ПО НЕБ
// COMMENT-SOURCE avmd.be:1173 ИНАЧЕ: ПРОВЕРИТЬ ФЛАГ ЗАДЕРЖКИ (E18)
// PROVENANCE lst-code PROVED  OBJECT 0011014136600776
    emit_word(W_0506, f);
    // --- WORD 0507 @ 020773 ---
// GENERATED/FROM-LST avmd.lst:1182 N_GEN 1183 КОМАНДА 16 010 0000 СЧ
// БУДАВ-3(М16)
// GENERATED/FROM-LST avmd.lst:1183 N_GEN 1184 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// COMMENT-SOURCE avmd.be:1175 ЕСЛИ 0 → К неб (НЕ БЫЛО ЧТЕНИЯ?)
// COMMENT-SOURCE avmd.be:1176 БЫЛО ЧТЕНИЕ: СБРОСИТЬ ФЛАГ ЗАДЕРЖКИ
// PROVENANCE lst-reloc TESTED  OBJECT 7110346101113433
    emit_word(W_0507, f);
    // --- WORD 0508 @ 020774 ---
// GENERATED/FROM-LST avmd.lst:1186 N_GEN 1185 КОМАНДА 16 000 0000 ЗП
// БУДАВ-3(М16)
// GENERATED/FROM-LST avmd.lst:1187 N_GEN 1186 КОМАНДА 00 010 0127  СЧ    Е28
// GENERATED/N2 L: +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1177 ОЧИСТИТЬ МЛАДШИЕ 16 БИТ
// COMMENT-SOURCE avmd.be:1178 ОБНОВИТЬ БУДАВ
// PROVENANCE lst-reloc TESTED  OBJECT 7100346100100127
    emit_word(W_0508, f);
    // --- WORD 0509 @ 020775 ---
// GENERATED/FROM-LST avmd.lst:1188 N_GEN 1187 КОМАНДА 05 24 00010  УИА   8(М5)
// GENERATED/FROM-LST avmd.lst:1189 N_GEN 1188 КОМАНДА 07 30 01144 21144 ПБ АВ11
// COMMENT-SOURCE avmd.be:1179 ЗАГРУЗИТЬ КОД ОШИБКИ (E28)
// COMMENT-SOURCE avmd.be:1180 М5 := 8 (ОСТАЛЬНЫЕ СБОИ)
// PROVENANCE lst-code PROVED  OBJECT 2640001037001144
    emit_word(W_0509, f);
    // === SECTION: НЕБ ===
    // --- WORD 0510 @ 020776 ---
// GENERATED/FROM-LST avmd.lst:1190 N_GEN 1189 КОМАНДА 16 010 0000 НЕБ СЧ
// КУС2-1(М16)
// GENERATED/FROM-LST avmd.lst:1191 N_GEN 1190 КОМАНДА 00 011 0141  И     Е18
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:1181 ПЕРЕХОД К АВАРИЙНОЙ ОБРАБОТКЕ
// COMMENT-SOURCE avmd.be:1182 БЫЛО ЛИ ЧТЕНИЕ ПО КУС
// PROVENANCE lst-reloc TESTED  OBJECT 7010211000110141
    emit_word(W_0510, f);
    // --- WORD 0511 @ 020777 ---
// GENERATED/FROM-LST avmd.lst:1192 N_GEN 1191 КОМАНДА 07 27 01055 21055 ПЕ АВ1А
// GENERATED/FROM-LST avmd.lst:1193 N_GEN 1192 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1184 ЕСЛИ ДА → К ав1а (ОБРАБОТКА ЧТЕНИЯ)
// PROVENANCE lst-reloc TESTED  OBJECT 3670105501103361
    emit_word(W_0511, f);
    // --- WORD 0512 @ 021000 ---
// GENERATED/FROM-LST avmd.lst:1194 N_GEN 1193 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST avmd.lst:1195 N_GEN 1194 КОМАНДА 07 26 01002 21002 ПО АВ2
// COMMENT-SOURCE avmd.be:1185 ДЛЯ ЗАПИСИ: ПРОВЕРИТЬ БИТ 20 (СБОЙ ЗП?)
// PROVENANCE lst-code PROVED  OBJECT 0011013736601002
    emit_word(W_0512, f);
    // --- WORD 0513 @ 021001 ---
// GENERATED/FROM-LST avmd.lst:1196 N_GEN 1195 КОМАНДА 11 24 0000 УИА ШКЗЗП(М11)
// GENERATED/FROM-LST avmd.lst:1197 N_GEN 1196 КОМАНДА 07 30 01145 21145 ПБ РА
// GENERATED/N2 L: +ДИСП70/ШКЗЗП=001326 +extra 00000
// COMMENT-SOURCE avmd.be:1187 ЕСЛИ 0 → К ав2 (НЕТ ОШИБКИ ЗП)
// COMMENT-SOURCE avmd.be:1188 ИНАЧЕ: АДРЕС ШКАЛЫ ЗАПРЕТА ЗП (ШКЗЗП)
// PROVENANCE lst-reloc TESTED  OBJECT 4640132637001145
    emit_word(W_0513, f);
    // === SECTION: АВ2 ===
    // --- WORD 0514 @ 021002 ---
// GENERATED/FROM-LST avmd.lst:1198 N_GEN 1197 КОМАНДА 00 010 0000 АВ2 СЧ РС
// GENERATED/FROM-LST avmd.lst:1199 N_GEN 1198 КОМАНДА 05 24 00003  УИА   3(М5)
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1189 ПЕРЕХОД К РА (УСТ. ЗАПРЕТА)
// COMMENT-SOURCE avmd.be:1190 АНАЛИЗ РС: ПРОВЕРИТЬ БИТ 17 (КД)
// PROVENANCE lst-reloc TESTED  OBJECT 0110336126400003
    emit_word(W_0514, f);
    // --- WORD 0515 @ 021003 ---
// GENERATED/FROM-LST avmd.lst:1200 N_GEN 1199 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST avmd.lst:1201 N_GEN 1200 КОМАНДА 07 27 01144 21144 ПЕ АВ11
// COMMENT-SOURCE avmd.be:1191 КОД ОШИБКИ 3 (НЕСОВП. КС АДРЕСА ДОР.)
// PROVENANCE lst-code PROVED  OBJECT 0011014236701144
    emit_word(W_0515, f);
    // --- WORD 0516 @ 021004 ---
// GENERATED/FROM-LST avmd.lst:1202 N_GEN 1201 КОМАНДА 05 24 00007  УИА   7(М5)
// GENERATED/FROM-LST avmd.lst:1203 N_GEN 1202 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1193 ЕСЛИ КД=1 → АВАРИЯ
// COMMENT-SOURCE avmd.be:1194 ИНАЧЕ КОД 7 (НЕ СОВП. АДРЕСА ДОР.)
// PROVENANCE lst-reloc TESTED  OBJECT 2640000701103361
    emit_word(W_0516, f);
    // --- WORD 0517 @ 021005 ---
// GENERATED/FROM-LST avmd.lst:1204 N_GEN 1203 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST avmd.lst:1205 N_GEN 1204 КОМАНДА 07 27 01142 21142 ПЕ АВ4
// COMMENT-SOURCE avmd.be:1196 ПРОВЕРИТЬ БИТ 15 (СПА)
// PROVENANCE lst-code PROVED  OBJECT 0011014436701142
    emit_word(W_0517, f);
    // --- WORD 0518 @ 021006 ---
// GENERATED/FROM-LST avmd.lst:1206 N_GEN 1205 КОМАНДА 05 24 00010  УИА   8(М5)
// GENERATED/FROM-LST avmd.lst:1207 N_GEN 1206 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1197 ЕСЛИ СПА=1 → К ав4 (ПРОВЕРКА РОФ)
// COMMENT-SOURCE avmd.be:1198 ИНАЧЕ КОД 8 (ОСТАЛЬНЫЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 2640001001103361
    emit_word(W_0518, f);
    // --- WORD 0519 @ 021007 ---
// GENERATED/FROM-LST avmd.lst:1208 N_GEN 1207 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST avmd.lst:1209 N_GEN 1208 КОМАНДА 07 27 01030 21030 ПЕ АВ6Б
// COMMENT-SOURCE avmd.be:1200 ПРОВЕРИТЬ БИТ 16 (СПИД)
// PROVENANCE lst-code PROVED  OBJECT 0011014336701030
    emit_word(W_0519, f);
    // === SECTION: АВ2А ===
    // --- WORD 0520 @ 021010 ---
// GENERATED/FROM-LST avmd.lst:1210 N_GEN 1209 КОМАНДА 00 010 0000 АВ2А СЧ РС
// GENERATED/FROM-LST avmd.lst:1211 N_GEN 1210 КОМАНДА 05 24 00005  УИА   5(М5)
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1201 ЕСЛИ СПИД=1 → К ав6б (ДЕФ. ДОР.)
// COMMENT-SOURCE avmd.be:1202 ПРОВЕРКА ОШИБОК БУФЕРА/ПЕРЕДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 0110336126400005
    emit_word(W_0520, f);
    // --- WORD 0521 @ 021011 ---
// GENERATED/FROM-LST avmd.lst:1212 N_GEN 1211 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST avmd.lst:1213 N_GEN 1212 КОМАНДА 07 27 01144 21144 ПЕ АВ11
// COMMENT-SOURCE avmd.be:1203 КОД 5 (ОШ. БУФ. СЛОГА ИЛИ ПЕРЕДАЧИ)
// COMMENT-SOURCE avmd.be:1204 БИТ 23 (ОШБ)
// PROVENANCE lst-code PROVED  OBJECT 0011013436701144
    emit_word(W_0521, f);
    // --- WORD 0522 @ 021012 ---
// GENERATED/FROM-LST avmd.lst:1214 N_GEN 1213 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/FROM-LST avmd.lst:1215 N_GEN 1214 КОМАНДА 00 011 0133  И     Е24
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1205 ЕСЛИ ОШБ=1 → АВАРИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0110336100110133
    emit_word(W_0522, f);
    // --- WORD 0523 @ 021013 ---
// GENERATED/FROM-LST avmd.lst:1216 N_GEN 1215 КОМАНДА 07 27 01144 21144 ПЕ АВ11
// GENERATED/FROM-LST avmd.lst:1217 N_GEN 1216 КОМАНДА 05 24 00010  УИА   8(М5)
// COMMENT-SOURCE avmd.be:1207 БИТ 24 (ОШПК)
// COMMENT-SOURCE avmd.be:1208 ЕСЛИ ОШПК=1 → АВАРИЯ
// PROVENANCE lst-code PROVED  OBJECT 3670114426400010
    emit_word(W_0523, f);
    // --- WORD 0524 @ 021014 ---
// GENERATED/FROM-LST avmd.lst:1218 N_GEN 1217 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/FROM-LST avmd.lst:1219 N_GEN 1218 КОМАНДА 07 011 1635 21635 И
// Е18Е14
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1209 ИНАЧЕ КОД 8
// PROVENANCE lst-reloc TESTED  OBJECT 0110336134111635
    emit_word(W_0524, f);
    // --- WORD 0525 @ 021015 ---
// GENERATED/FROM-LST avmd.lst:1220 N_GEN 1219 КОМАНДА 07 27 01144 21144 ПЕ АВ11
// GENERATED/FROM-LST avmd.lst:1221 N_GEN 1220 КОМАНДА 05 24 00001  УИА   1(М5)
// COMMENT-SOURCE avmd.be:1211 БИТЫ 18 И 14 (РОФ/РСЧА)
// COMMENT-SOURCE avmd.be:1212 ЕСЛИ ЕСТЬ → АВАРИЯ
// PROVENANCE lst-code PROVED  OBJECT 3670114426400001
    emit_word(W_0525, f);
    // --- WORD 0526 @ 021016 ---
// GENERATED/FROM-LST avmd.lst:1222 N_GEN 1221 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/FROM-LST avmd.lst:1223 N_GEN 1222 КОМАНДА 00 011 0150  И     Е11
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1213 ИНАЧЕ КОД 1 (ОШ. КС ИЗ КМД)
// PROVENANCE lst-reloc TESTED  OBJECT 0110336100110150
    emit_word(W_0526, f);
    // --- WORD 0527 @ 021017 ---
// GENERATED/FROM-LST avmd.lst:1224 N_GEN 1223 КОМАНДА 07 27 01144 21144 ПЕ АВ11
// GENERATED/FROM-LST avmd.lst:1225 N_GEN 1224 КОМАНДА 05 24 00010  УИА   8(М5)
// COMMENT-SOURCE avmd.be:1215 БИТ 11 (1РСК)
// COMMENT-SOURCE avmd.be:1216 ЕСЛИ 1РСК=1 → АВАРИЯ
// PROVENANCE lst-code PROVED  OBJECT 3670114426400010
    emit_word(W_0527, f);
    // --- WORD 0528 @ 021020 ---
// GENERATED/FROM-LST avmd.lst:1226 N_GEN 1225 КОМАНДА 07 30 01144 21144 ПБ АВ11
// COMMENT-SOURCE avmd.be:1217 ИНАЧЕ КОД 8
// COMMENT-SOURCE avmd.be:1218 ПЕРЕХОД К АВАРИЙНОЙ ОБРАБОТКЕ
// PROVENANCE lst-code PROVED  OBJECT 3700114402200000
    emit_word(W_0528, f);
    // === SECTION: АВ3 ===
    // --- WORD 0529 @ 021021 ---
// GENERATED/FROM-LST avmd.lst:1228 N_GEN 1226 КОМАНДА 00 033 4035 АВ3 УВВ
// ’4035’
// GENERATED/FROM-LST avmd.lst:1229 N_GEN 1227 КОМАНДА 16 011 0153 И Е8(М16)
// COMMENT-SOURCE avmd.be:1219 ОПРОС ТРИГГЕРА ОШИБКИ ОБМЕНА (ОШМ)
// PROVENANCE lst-code PROVED  OBJECT 0033403570110153
    emit_word(W_0529, f);
    // --- WORD 0530 @ 021022 ---
// GENERATED/FROM-LST avmd.lst:1230 N_GEN 1228 КОМАНДА 07 26 01024 21024 ПО АВ3Б
// GENERATED/FROM-LST avmd.lst:1231 N_GEN 1229 КОМАНДА 05 24 00010  УИА   8(М5)
// COMMENT-SOURCE avmd.be:1220 ПРОВЕРИТЬ БИТ ДЛЯ НАПР.
// COMMENT-SOURCE avmd.be:1221 ЕСЛИ НЕТ ОШМ → К ав3б
// PROVENANCE lst-code PROVED  OBJECT 3660102426400010
    emit_word(W_0530, f);
    // --- WORD 0531 @ 021023 ---
// GENERATED/FROM-LST avmd.lst:1232 N_GEN 1230 КОМАНДА 00 010 0126  СЧ    Е29
// GENERATED/FROM-LST avmd.lst:1233 N_GEN 1231 КОМАНДА 07 30 01144 21144 ПБ АВ11
// COMMENT-SOURCE avmd.be:1222 ИНАЧЕ КОД 8 (ОШМ ПРИ СРАВНЕНИИ)
// COMMENT-SOURCE avmd.be:1223 ДОБАВИТЬ ПРИЗНАК ОШМ
// PROVENANCE lst-code PROVED  OBJECT 0010012637001144
    emit_word(W_0531, f);
    // === SECTION: АВ3Б ===
    // --- WORD 0532 @ 021024 ---
// GENERATED/FROM-LST avmd.lst:1234 N_GEN 1232 КОМАНДА 00 010 0000 АВ3Б СЧ РС
// GENERATED/FROM-LST avmd.lst:1235 N_GEN 1233 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1224 ПЕРЕХОД К АВАРИЙНОЙ ОБРАБОТКЕ
// COMMENT-SOURCE avmd.be:1225 ПРОВЕРИТЬ БИТ 11 (1РСК) ПРИ СРАВНЕНИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0110336126400001
    emit_word(W_0532, f);
    // --- WORD 0533 @ 021025 ---
// GENERATED/FROM-LST avmd.lst:1236 N_GEN 1234 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST avmd.lst:1237 N_GEN 1235 КОМАНДА 07 27 01027 21027 ПЕ АВ3А
// COMMENT-SOURCE avmd.be:1226 КОД 1 (ОШ. КС ИЗ КМД)
// PROVENANCE lst-code PROVED  OBJECT 0011015036701027
    emit_word(W_0533, f);
    // --- WORD 0534 @ 021026 ---
// GENERATED/FROM-LST avmd.lst:1238 N_GEN 1236 КОМАНДА 05 24 00006  УИА   6(М5)
// COMMENT-SOURCE avmd.be:1228 ЕСЛИ 1РСК=1 → К ав3а (УСТ. ПРИЗНАК)
// COMMENT-SOURCE avmd.be:1229 ИНАЧЕ КОД 6 (ОШИБКА ЗАПИСИ СРАВНЕНИЕМ)
// PROVENANCE lst-code PROVED  OBJECT 2640000602200000
    emit_word(W_0534, f);
    // === SECTION: АВ3А ===
    // --- WORD 0535 @ 021027 ---
// GENERATED/FROM-LST avmd.lst:1240 N_GEN 1237 КОМАНДА 00 010 0140 АВ3А СЧ Е19
// GENERATED/FROM-LST avmd.lst:1241 N_GEN 1238 КОМАНДА 07 30 01144 21144 ПБ АВ11
// COMMENT-SOURCE avmd.be:1230 ЗАГРУЗИТЬ БИТ 19 (ОШМ ПРИ СРАВН.)
// PROVENANCE lst-code PROVED  OBJECT 0010014037001144
    emit_word(W_0535, f);
    // === SECTION: АВ6Б ===
    // --- WORD 0536 @ 021030 ---
// GENERATED/FROM-LST avmd.lst:1242 N_GEN 1239 КОМАНДА 16 010 0000 АВ6Б СЧ
// КУС2-1(М16)
// GENERATED/FROM-LST avmd.lst:1243 N_GEN 1240 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е36П25=000226 +extra 10000
// COMMENT-SOURCE avmd.be:1231 ПЕРЕХОД К АВАРИЙНОЙ ОБРАБОТКЕ
// COMMENT-SOURCE avmd.be:1232 ОБРАБОТКА СПИД=1: ПРОВЕРИТЬ НОМЕР ЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 7010211000110226
    emit_word(W_0536, f);
    // --- WORD 0537 @ 021031 ---
// GENERATED/FROM-LST avmd.lst:1244 N_GEN 1241 КОМАНДА 03 005 0000 ВЧ КОНЗОН(М3)
// GENERATED/FROM-LST avmd.lst:1245 N_GEN 1242 КОМАНДА 00 005 0130  ВЧ    Е27
// GENERATED/N2 L: +ДИСКИ/КОНЗОН=073452 +extra 50000
// COMMENT-SOURCE avmd.be:1233 ВЫДЕЛИТЬ ПОЛЕ ЗОНЫ (25-36)
// COMMENT-SOURCE avmd.be:1234 СРАВНИТЬ С ГРАНИЦЕЙ (КОНЗОН)
// PROVENANCE lst-reloc TESTED  OBJECT 1505345200050130
    emit_word(W_0537, f);
    // --- WORD 0538 @ 021032 ---
// GENERATED/FROM-LST avmd.lst:1246 N_GEN 1243 КОМАНДА 07 26 01141 21141 ПО АВ10
// GENERATED/FROM-LST avmd.lst:1247 N_GEN 1244 КОМАНДА 16 010 0000 СЧ
// КУС2-1(М16)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:1235 ДОБАВИТЬ ПРОВЕРКУ НА 27-Й БИТ
// COMMENT-SOURCE avmd.be:1236 ЕСЛИ ВЫХОДИТ → К ав10 (НЕТ СОВП. ИД)
// PROVENANCE lst-reloc TESTED  OBJECT 3660114170102110
    emit_word(W_0538, f);
    // --- WORD 0539 @ 021033 ---
// GENERATED/FROM-LST avmd.lst:1248 N_GEN 1245 КОМАНДА 00 011 0140  И     Е19
// GENERATED/FROM-LST avmd.lst:1251 N_GEN 1246 КОМАНДА 07 26 01141 21141 ПО АВ10
// COMMENT-SOURCE avmd.be:1238 ПРОВЕРИТЬ БИТ 19 (РАССЛОЕНИЕ ЗАКАЗА)
// PROVENANCE lst-code PROVED  OBJECT 0011014036601141
    emit_word(W_0539, f);
    // --- WORD 0540 @ 021034 ---
// GENERATED/FROM-LST avmd.lst:1252 N_GEN 1247 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/FROM-LST avmd.lst:1253 N_GEN 1248 КОМАНДА 00 011 0140  И     Е19
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1239 ЕСЛИ 1 → К ав10
// PROVENANCE lst-reloc TESTED  OBJECT 0110336100110140
    emit_word(W_0540, f);
    // --- WORD 0541 @ 021035 ---
// GENERATED/FROM-LST avmd.lst:1254 N_GEN 1249 КОМАНДА 07 26 01037 21037 ПО АВ6В
// GENERATED/FROM-LST avmd.lst:1255 N_GEN 1250 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE avmd.be:1241 ПРОВЕРИТЬ БИТ 19 В РС (ЧЕТНОСТЬ ДЕФ. ДОР.)
// COMMENT-SOURCE avmd.be:1242 ЕСЛИ 0 → К ав6в (ЧЕТНОСТЬ = 0)
// PROVENANCE lst-code PROVED  OBJECT 3660103700100000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 021036 ---
// GENERATED/FROM-LST avmd.lst:1256 N_GEN 1251 КОМАНДА 03 35 21037 ПИНО АВ6В(М3)
// GENERATED/FROM-LST avmd.lst:1257 N_GEN 1252 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE avmd.be:1243 ИНАЧЕ ОЧИСТИТЬ (ДЛЯ УСТ. НЕЧЕТНОСТИ)
// COMMENT-SOURCE avmd.be:1244 ЕСЛИ 29-МБ → СРАЗУ К ав6в
// PROVENANCE lst-reloc TESTED  OBJECT 1752103700100163
    emit_word(W_0542, f);
    // === SECTION: АВ6В ===
    // --- WORD 0543 @ 021037 ---
// GENERATED/FROM-LST avmd.lst:1258 N_GEN 1253 КОМАНДА 16 000 0000 АВ6В ЗП
// НОМЛД(М16)
// GENERATED/FROM-LST avmd.lst:1259 N_GEN 1254 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСКИ/НОМЛД=073432 +extra 00000
// COMMENT-SOURCE avmd.be:1245 ИНАЧЕ ЗАГРУЗИТЬ ВСЕ ЕДИНИЦЫ
// COMMENT-SOURCE avmd.be:1246 УСТ. ПРИЗНАК НЕЧЕТНОСТИ ДЕФ. ДОР.
// PROVENANCE lst-reloc TESTED  OBJECT 7100343200110146
    emit_word(W_0543, f);
    // --- WORD 0544 @ 021040 ---
// GENERATED/FROM-LST avmd.lst:1260 N_GEN 1255 КОМАНДА 14 015 0000 ИЛИ
// ОЧЛИСД-1(М14)
// GENERATED/FROM-LST avmd.lst:1261 N_GEN 1256 КОМАНДА 14 000 0000 ЗП
// ОЧЛИСД-1(М14)
// GENERATED/N2 L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 50000
// GENERATED/N2 R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:1247 ПРОВЕРИТЬ БИТ 13 (ДЕФ. ДОРОЖКА В ЗОНЕ)
// COMMENT-SOURCE avmd.be:1248 ДОБАВИТЬ К АДРЕСНОЙ ИНФОРМАЦИИ ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 6015315060003150
    emit_word(W_0544, f);
    // --- WORD 0545 @ 021041 ---
// GENERATED/FROM-LST avmd.lst:1262 N_GEN 1257 КОМАНДА 01 010 0000 СЧ ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1263 N_GEN 1258 КОМАНДА 00 011 0000  И     КВТЗ1
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КВТЗ1=073442 +extra 10000
// COMMENT-SOURCE avmd.be:1249 ОБНОВИТЬ (УСТ. ПРИЗНАК ДЕФ. ДОР.)
// COMMENT-SOURCE avmd.be:1250 ЗАГРУЗИТЬ ЗАПИСЬ О ЗОНЕ МД
// PROVENANCE lst-reloc TESTED  OBJECT 0410066301113442
    emit_word(W_0545, f);
    // --- WORD 0546 @ 021042 ---
// GENERATED/FROM-LST avmd.lst:1264 N_GEN 1259 КОМАНДА 00 015 0115  ИЛИ   Е38
// GENERATED/FROM-LST avmd.lst:1265 N_GEN 1260 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1251 ОЧИСТИТЬ ПОЛЕ ДОРОЖКИ
// COMMENT-SOURCE avmd.be:1252 УСТ. БИТ 38 (ПРИЗНАК ОБМЕНА С ДЕФ. ДОР.)
// PROVENANCE lst-reloc TESTED  OBJECT 0015011504000663
    emit_word(W_0546, f);
    // --- WORD 0547 @ 021043 ---
// GENERATED/FROM-LST avmd.lst:1266 N_GEN 1261 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST avmd.lst:1267 N_GEN 1262 КОМАНДА 16 000 0000 ЗП
// ТИПОШ-3(М16)
// GENERATED/N2 R: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1253 ОБНОВИТЬ ЗАПИСЬ
// COMMENT-SOURCE avmd.be:1254 ЗАГРУЗИТЬ КОД 4 (БУДЕТ ЧТЕНИЕ ЗГ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010015771003376
    emit_word(W_0547, f);
    // --- WORD 0548 @ 021044 ---
// GENERATED/FROM-LST avmd.lst:1268 N_GEN 1263 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST avmd.lst:1269 N_GEN 1264 КОМАНДА 16 000 0000 ЗП
// ТИПКОМ-3(М16)
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1255 СОХРАНИТЬ ТИП ОШИБКИ
// COMMENT-SOURCE avmd.be:1256 ЗАГРУЗИТЬ КОД 7 (ЧТЕНИЕ ЗАГОЛОВКА)
// PROVENANCE lst-reloc TESTED  OBJECT 0010116371003400
    emit_word(W_0548, f);
    // === SECTION: БК ===
    // --- WORD 0549 @ 021045 ---
// GENERATED/FROM-LST avmd.lst:1270 N_GEN 1265 КОМАНДА 05 24 0000 БК УИА Д5Г(М5)
// GENERATED/FROM-LST avmd.lst:1271 N_GEN 1266 КОМАНДА 07 30 01504 21504 ПБ Б78
// GENERATED/N2 L: +ДИСКИ/Д5Г=073610 +extra 00000
// COMMENT-SOURCE avmd.be:1257 УСТАНОВИТЬ ТИП КОМАНДЫ
// COMMENT-SOURCE avmd.be:1258 АДРЕС ВОЗВРАТА = д5г (ПОВТОРНАЯ ВЫДАЧА)
// PROVENANCE lst-reloc TESTED  OBJECT 2647361037001504
    emit_word(W_0549, f);
    // === SECTION: АВ7 ===
    // --- WORD 0550 @ 021046 ---
// GENERATED/FROM-LST avmd.lst:1272 N_GEN 1267 КОМАНДА 16 010 0000 АВ7 СЧ
// ТИПОШ-3(М16)
// GENERATED/FROM-LST avmd.lst:1273 N_GEN 1268 КОМАНДА 00 011 0115  И     Е38
// GENERATED/N2 L: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1259 ПЕРЕХОД К б78 (ЗАВЕРШЕНИЕ С ВЫЗОВОМ)
// COMMENT-SOURCE avmd.be:1260 ПРОВЕРИТЬ ПРЕДЫДУЩИЙ ТИП ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 7110337600110115
    emit_word(W_0550, f);
    // --- WORD 0551 @ 021047 ---
// GENERATED/FROM-LST avmd.lst:1274 N_GEN 1269 КОМАНДА 07 27 01061 21061 ПЕ АВ9
// GENERATED/FROM-LST avmd.lst:1275 N_GEN 1270 КОМАНДА 16 010 0000 СЧ
// ТИПОШ-3(М16)
// GENERATED/N2 R: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1261 БЫЛО ЛИ ЧТЕНИЕ ЗАГОЛОВКА?
// COMMENT-SOURCE avmd.be:1262 ЕСЛИ ДА → К ав9 (ОБРАБОТКА ЗГ)
// PROVENANCE lst-reloc TESTED  OBJECT 3670106171103376
    emit_word(W_0551, f);
    // --- WORD 0552 @ 021050 ---
// GENERATED/FROM-LST avmd.lst:1276 N_GEN 1271 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST avmd.lst:1277 N_GEN 1272 КОМАНДА 07 26 01052 21052 ПО АВ8
// COMMENT-SOURCE avmd.be:1264 ПРОВЕРИТЬ ПРИЗНАК ОШ. КС ИЗ КМД
// PROVENANCE lst-code PROVED  OBJECT 0011015036601052
    emit_word(W_0552, f);
    // --- WORD 0553 @ 021051 ---
// GENERATED/FROM-LST avmd.lst:1278 N_GEN 1273 КОМАНДА 05 24 00001  УИА   1(М5)
// COMMENT-SOURCE avmd.be:1265 ЕСЛИ НЕ БЫЛО → К ав8
// COMMENT-SOURCE avmd.be:1266 ИНАЧЕ КОД 1 (ОШ. КС ИЗ КМД)
// PROVENANCE lst-code PROVED  OBJECT 2640000102200000
    emit_word(W_0553, f);
    // === SECTION: АВ8 ===
    // --- WORD 0554 @ 021052 ---
// GENERATED/FROM-LST avmd.lst:1280 N_GEN 1274 КОМАНДА 16 010 0000 АВ8 СЧ
// ТИПОШ-3(М16)
// GENERATED/FROM-LST avmd.lst:1281 N_GEN 1275 КОМАНДА 00 011 0000  И     Е26Е25
// GENERATED/N2 L: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е26Е25=000511 +extra 10000
// COMMENT-SOURCE avmd.be:1267 ПРОВЕРИТЬ БИТЫ 26-25 (ПОВТОРНЫЕ ОШИБКИ)
// PROVENANCE lst-reloc TESTED  OBJECT 7110337600110511
    emit_word(W_0554, f);
    // --- WORD 0555 @ 021053 ---
// GENERATED/FROM-LST avmd.lst:1282 N_GEN 1276 КОМАНДА 07 26 01054 21054 ПО
// НЕОШМ
// GENERATED/FROM-LST avmd.lst:1283 N_GEN 1277 КОМАНДА 05 24 00004  УИА   4(М5)
// COMMENT-SOURCE avmd.be:1269 ЕСЛИ 0 → К неошм
// PROVENANCE lst-code PROVED  OBJECT 3660105426400004
    emit_word(W_0555, f);
    // === SECTION: НЕОШМ ===
    // --- WORD 0556 @ 021054 ---
// GENERATED/FROM-LST avmd.lst:1284 N_GEN 1278 КОМАНДА 16 010 0000 НЕОШМ СЧ
// ТИПОШ-3(М16)
// GENERATED/FROM-LST avmd.lst:1285 N_GEN 1279 КОМАНДА 07 30 01144 21144 ПБ АВ11
// GENERATED/N2 L: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1270 ИНАЧЕ КОД 4 (ОШМ ПРИ ЗП/ЧТ/СРАВН)
// COMMENT-SOURCE avmd.be:1271 ЗАГРУЗИТЬ ТИП ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 7110337637001144
    emit_word(W_0556, f);
    // === SECTION: АВ1А ===
    // --- WORD 0557 @ 021055 ---
// GENERATED/FROM-LST avmd.lst:1286 N_GEN 1280 КОМАНДА 16 010 0000 АВ1А СЧ
// ТИПКОМ-3(М16)
// GENERATED/FROM-LST avmd.lst:1287 N_GEN 1281 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 L: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE avmd.be:1272 ПЕРЕХОД К АВАРИЙНОЙ ОБРАБОТКЕ
// COMMENT-SOURCE avmd.be:1273 ОБРАБОТКА ПРИ ЧТЕНИИ: ПРОВЕРИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 7110340000121163
    emit_word(W_0557, f);
    // --- WORD 0558 @ 021056 ---
// GENERATED/FROM-LST avmd.lst:1288 N_GEN 1282 КОМАНДА 07 27 01002 21002 ПЕ АВ2
// GENERATED/FROM-LST avmd.lst:1289 N_GEN 1283 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1274 НЕ БЫЛА ЛИ КОМАНДА ЧТЕНИЕМ ЗГ
// COMMENT-SOURCE avmd.be:1275 ЕСЛИ НЕ 7 → К ав2
// PROVENANCE lst-reloc TESTED  OBJECT 3670100201103361
    emit_word(W_0558, f);
    // --- WORD 0559 @ 021057 ---
// GENERATED/FROM-LST avmd.lst:1290 N_GEN 1284 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST avmd.lst:1291 N_GEN 1285 КОМАНДА 07 27 01010 21010 ПЕ АВ2А
// COMMENT-SOURCE avmd.be:1276 ИНАЧЕ ПРОВЕРИТЬ БИТЫ 23-24 (ОШИБКИ)
// COMMENT-SOURCE avmd.be:1277 СДВИГ ДЛЯ ВЫДЕЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0036012636701010
    emit_word(W_0559, f);
    // --- WORD 0560 @ 021060 ---
// GENERATED/FROM-LST avmd.lst:1292 N_GEN 1286 КОМАНДА 00 010 0115  СЧ    Е38
// GENERATED/FROM-LST avmd.lst:1293 N_GEN 1287 КОМАНДА 16 000 0000 ЗП
// ТИПОШ-3(М16)
// GENERATED/N2 R: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1278 ЕСЛИ ЕСТЬ ОШИБКИ → К ав2а
// COMMENT-SOURCE avmd.be:1279 ЗАГРУЗИТЬ БИТ 38 (ПРИЗНАК ЧТЕНИЯ ЗГ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010011571003376
    emit_word(W_0560, f);
    // === SECTION: АВ9 ===
    // --- WORD 0561 @ 021061 ---
// GENERATED/FROM-LST avmd.lst:1294 N_GEN 1288 КОМАНДА 16 010 0000 АВ9 СЧ
// КУС2-1(М16)
// GENERATED/FROM-LST avmd.lst:1295 N_GEN 1289 КОМАНДА 10 24 00000  УИА   0(М10)
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:1280 СОХРАНИТЬ ТИП ОШИБКИ
// COMMENT-SOURCE avmd.be:1281 ОБРАБОТКА ЗГ: ЗАГРУЗИТЬ КУС НАПР.
// PROVENANCE lst-reloc TESTED  OBJECT 7010211042400000
    emit_word(W_0561, f);
    // --- WORD 0562 @ 021062 ---
// GENERATED/FROM-LST avmd.lst:1296 N_GEN 1290 КОМАНДА 03 35 21064 ПИНО Д29(М3)
// GENERATED/FROM-LST avmd.lst:1297 N_GEN 1291 КОМАНДА 00 011 0150  И     Е11
// COMMENT-SOURCE avmd.be:1282 М10 := 0 (ДЛЯ ОБЫЧНОГО ДИСКА)
// COMMENT-SOURCE avmd.be:1283 ЕСЛИ 29-МБ → ПРОПУСТИТЬ
// PROVENANCE lst-code PROVED  OBJECT 1752106400110150
    emit_word(W_0562, f);
    // --- WORD 0563 @ 021063 ---
// GENERATED/FROM-LST avmd.lst:1298 N_GEN 1292 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST avmd.lst:1299 N_GEN 1293 КОМАНДА 00 040 0010 УИ М10 N ДОР.
// / 4 -> М10 , СОХРАНИТЬ В М10
// COMMENT-SOURCE avmd.be:1284 ПРОВЕРИТЬ БИТ 11 (ДЕФ. ДОРОЖКА?)
// COMMENT-SOURCE avmd.be:1285 ВЫДЕЛИТЬ НОМЕР ДОРОЖКИ (8 БИТ)
// PROVENANCE lst-code PROVED  OBJECT 0036011000400010
    emit_word(W_0563, f);
    // === SECTION: Д29 ===
    // --- WORD 0564 @ 021064 ---
// GENERATED/FROM-LST avmd.lst:1300 N_GEN 1294 КОМАНДА 17 24 77777 Д29 УИА
// -1(М17)
// GENERATED/FROM-LST avmd.lst:1301 N_GEN 1295 КОМАНДА 16 044 0002 УИИ М2(М16)
// COMMENT-SOURCE avmd.be:1286 СОХРАНИТЬ В М10
// COMMENT-SOURCE avmd.be:1287 М17 := -1 (СЧЁТЧИК ЦИКЛА)
// PROVENANCE lst-code PROVED  OBJECT 7647777770440002
    emit_word(W_0564, f);
    // === SECTION: АВ9А ===
    // --- WORD 0565 @ 021065 ---
// GENERATED/FROM-LST avmd.lst:1302 N_GEN 1296 КОМАНДА 00 22 00000  АВ9А   МОДА
// GENERATED/FROM-LST avmd.lst:1303 N_GEN 1297 КОМАНДА 05 31 0000 ПВ ПРЛСЧА(М5)
// ЧТЕНИЕ СС ПО М10 , ЧТЕНИЕ СЛУЖЕБНОГО
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// COMMENT-SOURCE avmd.be:1288 СОХРАНИТЬ НАПР. В М2
// COMMENT-SOURCE avmd.be:1289 СБРОС МОДИФИКАЦИИ АДРЕСА
// PROVENANCE lst-reloc TESTED  OBJECT 0220000027165432
    emit_word(W_0565, f);
    // --- WORD 0566 @ 021066 ---
// GENERATED/FROM-LST avmd.lst:1304 N_GEN 1298 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST avmd.lst:1305 N_GEN 1299 КОМАНДА 07 000 1655 21655 ЗП ЗГ
// COMMENT-SOURCE avmd.be:1290 ЧТЕНИЕ СЛУЖЕБНОГО СЛОВА
// COMMENT-SOURCE avmd.be:1291 МОДИФИКАЦИЯ ПО М17
// PROVENANCE lst-code PROVED  OBJECT 7620000034001655
    emit_word(W_0566, f);
    // --- WORD 0567 @ 021067 ---
// GENERATED/FROM-LST avmd.lst:1306 N_GEN 1300 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avmd.lst:1307 N_GEN 1301 КОМАНДА 00 000 0000  ЗП    РЯД1
// GENERATED/N2 R: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE avmd.be:1292 СОХРАНИТЬ В зг (ЗАГОЛОВОК)
// COMMENT-SOURCE avmd.be:1293 ОЧИСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001003425
    emit_word(W_0567, f);
    // --- WORD 0568 @ 021070 ---
// GENERATED/FROM-LST avmd.lst:1308 N_GEN 1302 КОМАНДА 06 24 77774  УИА   -4(М6)
// GENERATED/FROM-LST avmd.lst:1309 N_GEN 1303 КОМАНДА 05 24 00100 УИА ’100’(М5)
// COMMENT-SOURCE avmd.be:1294 ОБНУЛИТЬ НАКОПИТЕЛЬ ЗАГОЛОВКА
// COMMENT-SOURCE avmd.be:1295 М6 := -4 (4 ПОЛЯ В ЗАГОЛОВКЕ)
// PROVENANCE lst-code PROVED  OBJECT 3247777426400100
    emit_word(W_0568, f);
    // --- WORD 0569 @ 021071 ---
// GENERATED/FROM-LST avmd.lst:1310 N_GEN 1304 КОМАНДА 07 010 1653 21653 СЧ МЗАГ
// GENERATED/FROM-LST avmd.lst:1311 N_GEN 1305 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1296 М5 := 100 (СДВИГ ДЛЯ ПЕРВОГО ПОЛЯ)
// COMMENT-SOURCE avmd.be:1297 ЗАГРУЗИТЬ МАСКУ РАЗБОРКИ ЗАГОЛОВКА
// PROVENANCE lst-reloc TESTED  OBJECT 3410165301003426
    emit_word(W_0569, f);
    // === SECTION: АВ9Б ===
    // --- WORD 0570 @ 021072 ---
// GENERATED/FROM-LST avmd.lst:1312 N_GEN 1306 КОМАНДА 17 22 00000 АВ9Б МОДА
// (М17)
// GENERATED/FROM-LST avmd.lst:1313 N_GEN 1307 КОМАНДА 07 010 1655 21655 СЧ ЗГ
// COMMENT-SOURCE avmd.be:1298 СОХРАНИТЬ В РЯД2
// COMMENT-SOURCE avmd.be:1299 ЦИКЛ СБОРКИ ЗАГОЛОВКА
// PROVENANCE lst-code PROVED  OBJECT 7620000034101655
    emit_word(W_0570, f);
    // --- WORD 0571 @ 021073 ---
// GENERATED/FROM-LST avmd.lst:1316 N_GEN 1308 КОМАНДА 00 020 0000  СБР   РЯД2
// GENERATED/FROM-LST avmd.lst:1317 N_GEN 1309 КОМАНДА 05 036 0000  СДА   (М5)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1300 ЗАГРУЗИТЬ ПЕРВУЮ ЧАСТЬ ЗАГОЛОВКА
// COMMENT-SOURCE avmd.be:1301 ВЫДЕЛИТЬ БИТЫ ПО МАСКЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0120342624360000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 021074 ---
// GENERATED/FROM-LST avmd.lst:1318 N_GEN 1310 КОМАНДА 00 015 0000  ИЛИ   РЯД1
// GENERATED/FROM-LST avmd.lst:1319 N_GEN 1311 КОМАНДА 00 000 0000  ЗП    РЯД1
// GENERATED/N2 L: +ДИСКИ/РЯД1=073425 +extra 50000
// GENERATED/N2 R: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE avmd.be:1302 СДВИНУТЬ НА ТЕКУЩУЮ ПОЗИЦИЮ
// COMMENT-SOURCE avmd.be:1303 ДОБАВИТЬ К НАКОПЛЕННОМУ
// PROVENANCE lst-reloc TESTED  OBJECT 0115342501003425
    emit_word(W_0572, f);
    // --- WORD 0573 @ 021075 ---
// GENERATED/FROM-LST avmd.lst:1320 N_GEN 1312 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/FROM-LST avmd.lst:1321 N_GEN 1313 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1304 39-32 – N ЦИЛИНДРА)
// COMMENT-SOURCE avmd.be:1305 СДВИНУТЬ МАСКУ ДЛЯ СЛЕДУЮЩЕГО ПОЛЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0110342600360101
    emit_word(W_0573, f);
    // --- WORD 0574 @ 021076 ---
// GENERATED/FROM-LST avmd.lst:1322 N_GEN 1314 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST avmd.lst:1323 N_GEN 1315 КОМАНДА 05 25 00011  СЛИА  9(М5)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100342626500011
    emit_word(W_0574, f);
    // --- WORD 0575 @ 021077 ---
// GENERATED/FROM-LST avmd.lst:1324 N_GEN 1316 КОМАНДА 06 37 21072 ЦИКЛ АВ9Б(М6)
// GENERATED/FROM-LST avmd.lst:1325 N_GEN 1317 КОМАНДА 00 010 0000  СЧ    РЯД1
// GENERATED/N2 R: +ДИСКИ/РЯД1=073425 +extra 00000
// COMMENT-SOURCE avmd.be:1308 УВЕЛИЧИТЬ СДВИГ НА 9
// COMMENT-SOURCE avmd.be:1309 ПОВТОРИТЬ ДЛЯ 4 ПОЛЕЙ
// PROVENANCE lst-reloc TESTED  OBJECT 3372107201103425
    emit_word(W_0575, f);
    // --- WORD 0576 @ 021100 ---
// GENERATED/FROM-LST avmd.lst:1326 N_GEN 1318 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST avmd.lst:1327 N_GEN 1319 КОМАНДА 07 000 1655 21655 ЗП ЗГ
// COMMENT-SOURCE avmd.be:1310 ЗАГРУЗИТЬ СОБРАННЫЙ ЗАГОЛОВОК
// COMMENT-SOURCE avmd.be:1311 МОДИФИКАЦИЯ
// PROVENANCE lst-code PROVED  OBJECT 7620000034001655
    emit_word(W_0576, f);
    // --- WORD 0577 @ 021101 ---
// GENERATED/FROM-LST avmd.lst:1328 N_GEN 1320 КОМАНДА 10 25 00002  СЛИА  2(М10)
// GENERATED/FROM-LST avmd.lst:1329 N_GEN 1321 КОМАНДА 17 37 21065 ЦИКЛ
// АВ9А(М17)
// COMMENT-SOURCE avmd.be:1312 СОХРАНИТЬ ОБРАТНО В зг
// COMMENT-SOURCE avmd.be:1313 М10 := М10 + 2 (СЛЕД. СЛУЖЕБНОЕ СЛОВО)
// PROVENANCE lst-code PROVED  OBJECT 4250000277721065
    emit_word(W_0577, f);
    // --- WORD 0578 @ 021102 ---
// GENERATED/FROM-LST avmd.lst:1330 N_GEN 1322 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST avmd.lst:1331 N_GEN 1323 КОМАНДА 07 000 1655 21655 ЗП ЗГ
// COMMENT-SOURCE avmd.be:1314 ПОВТОРИТЬ ДЛЯ ВТОРОГО ПРОХОДА
// COMMENT-SOURCE avmd.be:1315 СДВИГ ДЛЯ ВЫДЕЛЕНИЯ НОМЕРА ДОРОЖКИ
// PROVENANCE lst-code PROVED  OBJECT 0036010634001655
    emit_word(W_0578, f);
    // --- WORD 0579 @ 021103 ---
// GENERATED/FROM-LST avmd.lst:1332 N_GEN 1324 КОМАНДА 16 044 0006 УИИ М6(М16)
// GENERATED/FROM-LST avmd.lst:1333 N_GEN 1325 КОМАНДА 00 036 0137  СДА   64+31
// COMMENT-SOURCE avmd.be:1316 СОХРАНИТЬ
// COMMENT-SOURCE avmd.be:1317 СОХРАНИТЬ НАПР.
// PROVENANCE lst-code PROVED  OBJECT 7044000600360137
    emit_word(W_0579, f);
    // --- WORD 0580 @ 021104 ---
// GENERATED/FROM-LST avmd.lst:1334 N_GEN 1326 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST avmd.lst:1335 N_GEN 1327 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE avmd.be:1318 ВЫДЕЛИТЬ СТАРШУЮ ЧАСТЬ
// COMMENT-SOURCE avmd.be:1319 ОСТАВИТЬ 8 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011054616200000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 021105 ---
// GENERATED/FROM-LST avmd.lst:1336 N_GEN 1328 КОМАНДА 07 017 1544 21544 УМН
// КП12
// GENERATED/FROM-LST avmd.lst:1337 N_GEN 1329 КОМАНДА 00 031 0100  СЧМР  64
// COMMENT-SOURCE avmd.be:1320 МОДИФИКАЦИЯ ПО ТИПУ ДИСКА
// COMMENT-SOURCE avmd.be:1321 УМНОЖИТЬ НА КП12 (ФОРМИР. ВОСЬМ. КОД)
// PROVENANCE lst-code PROVED  OBJECT 3417154400310100
    emit_word(W_0581, f);
    // --- WORD 0582 @ 021106 ---
// GENERATED/FROM-LST avmd.lst:1338 N_GEN 1330 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST avmd.lst:1339 N_GEN 1331 КОМАНДА 07 010 1655 21655 СЧ ЗГ
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1322 ИЗВЛЕЧЬ РЕЗУЛЬТАТ
// COMMENT-SOURCE avmd.be:1323 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0100342634101655
    emit_word(W_0582, f);
    // --- WORD 0583 @ 021107 ---
// GENERATED/FROM-LST avmd.lst:1340 N_GEN 1332 КОМАНДА 03 34 21111 ПИО ДГОЛ(М3)
// GENERATED/FROM-LST avmd.lst:1341 N_GEN 1333 КОМАНДА 00 036 0132  СДА   64+26
// COMMENT-SOURCE avmd.be:1324 ЗАГРУЗИТЬ НОМЕР ДОРОЖКИ
// COMMENT-SOURCE avmd.be:1325 ЕСЛИ 0 → К дгол (МЛАДШАЯ ДОРОЖКА)
// PROVENANCE lst-code PROVED  OBJECT 1742111100360132
    emit_word(W_0583, f);
    // --- WORD 0584 @ 021110 ---
// GENERATED/FROM-LST avmd.lst:1342 N_GEN 1334 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST avmd.lst:1343 N_GEN 1335 КОМАНДА 07 30 01112 21112 ПБ ГОЛ
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE avmd.be:1326 ВЫДЕЛИТЬ СТАРШИЕ БИТЫ
// COMMENT-SOURCE avmd.be:1327 ОСТАВИТЬ 5 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011051537001112
    emit_word(W_0584, f);
    // === SECTION: ДГОЛ ===
    // --- WORD 0585 @ 021111 ---
// GENERATED/FROM-LST avmd.lst:1344 N_GEN 1336 КОМАНДА 00 036 0133 ДГОЛ СДА
// 64+27
// GENERATED/FROM-LST avmd.lst:1345 N_GEN 1337 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE avmd.be:1328 ПЕРЕЙТИ К гол
// COMMENT-SOURCE avmd.be:1329 ДЛЯ МЛАДШЕЙ ЧАСТИ: СДВИГ ДРУГОЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0036013300110436
    emit_word(W_0585, f);
    // === SECTION: ГОЛ ===
    // --- WORD 0586 @ 021112 ---
// GENERATED/FROM-LST avmd.lst:1346 N_GEN 1338 КОМАНДА 00 013 0000 ГОЛ СЛЦ РЯД2
// GENERATED/FROM-LST avmd.lst:1347 N_GEN 1339 КОМАНДА 03 005 0000 ВЧ П3700(М3)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 30000
// GENERATED/N2 R: +ДИСКИ/П3700=073467 +extra 50000
// COMMENT-SOURCE avmd.be:1330 ОСТАВИТЬ 4 БИТА
// COMMENT-SOURCE avmd.be:1331 ОБЪЕДИНИТЬ С ПРЕДЫДУЩИМ
// PROVENANCE lst-reloc TESTED  OBJECT 0113342615053467
    emit_word(W_0586, f);
    // --- WORD 0587 @ 021113 ---
// GENERATED/FROM-LST avmd.lst:1348 N_GEN 1340 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST avmd.lst:1349 N_GEN 1341 КОМАНДА 00 036 0046  СДА   64-26
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE avmd.be:1332 ВЫЧЕСТЬ БАЗОВЫЙ НОМЕР (3700)
// COMMENT-SOURCE avmd.be:1333 ОСТАВИТЬ 8 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011054500360046
    emit_word(W_0587, f);
    // --- WORD 0588 @ 021114 ---
// GENERATED/FROM-LST avmd.lst:1350 N_GEN 1342 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST avmd.lst:1351 N_GEN 1343 КОМАНДА 01 010 0000 СЧ ТЗНМД(М1)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1334 СДВИГ В ПОЛЕ НОМЕРА ДОРОЖКИ
// COMMENT-SOURCE avmd.be:1335 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0100342604100663
    emit_word(W_0588, f);
    // --- WORD 0589 @ 021115 ---
// GENERATED/FROM-LST avmd.lst:1352 N_GEN 1344 КОМАНДА 00 011 0000  И     КВТЗ
// GENERATED/FROM-LST avmd.lst:1353 N_GEN 1345 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/N2 L: +ДИСКИ/КВТЗ=073441 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1336 ЗАГРУЗИТЬ ЗАПИСЬ О ЗОНЕ
// COMMENT-SOURCE avmd.be:1337 СБРОСИТЬ ПОЛЕ ДОРОЖКИ (квтз)
// PROVENANCE lst-reloc TESTED  OBJECT 0111344104000663
    emit_word(W_0589, f);
    // --- WORD 0590 @ 021116 ---
// GENERATED/FROM-LST avmd.lst:1354 N_GEN 1346 КОМАНДА 07 010 1654 21654 СЧ
// ШРАСП
// GENERATED/FROM-LST avmd.lst:1355 N_GEN 1347 КОМАНДА 00 036 0147  СДА   64+39
// COMMENT-SOURCE avmd.be:1338 ОБНОВИТЬ
// COMMENT-SOURCE avmd.be:1339 ЗАГРУЗИТЬ ШКАЛУ РАСПОЗНАВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 3410165400360147
    emit_word(W_0590, f);
    // --- WORD 0591 @ 021117 ---
// GENERATED/FROM-LST avmd.lst:1356 N_GEN 1348 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST avmd.lst:1357 N_GEN 1349 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE avmd.be:1340 ВЫДЕЛИТЬ ИДЕНТИФИКАТОР
// COMMENT-SOURCE avmd.be:1341 ОСТАВИТЬ 2 БИТА
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300120162
    emit_word(W_0591, f);
    // --- WORD 0592 @ 021120 ---
// GENERATED/FROM-LST avmd.lst:1358 N_GEN 1350 КОМАНДА 07 26 01136 21136 ПО АВ9В
// GENERATED/FROM-LST avmd.lst:1359 N_GEN 1351 КОМАНДА 00 012 0161  НТЖ   Е2
// COMMENT-SOURCE avmd.be:1342 СРАВНИТЬ С 1
// COMMENT-SOURCE avmd.be:1343 ЕСЛИ ИД=1 → К ав9в
// PROVENANCE lst-code PROVED  OBJECT 3660113600120161
    emit_word(W_0592, f);
    // --- WORD 0593 @ 021121 ---
// GENERATED/FROM-LST avmd.lst:1360 N_GEN 1352 КОМАНДА 07 27 01141 21141 ПЕ АВ10
// GENERATED/FROM-LST avmd.lst:1361 N_GEN 1353 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE avmd.be:1344 СРАВНИТЬ С 3
// COMMENT-SOURCE avmd.be:1345 ЕСЛИ ИД<>3 → К ав10
// PROVENANCE lst-reloc TESTED  OBJECT 3670114100100163
    emit_word(W_0593, f);
    // --- WORD 0594 @ 021122 ---
// GENERATED/FROM-LST avmd.lst:1362 N_GEN 1354 КОМАНДА 00 012 0115  НТЖ   Е38
// GENERATED/FROM-LST avmd.lst:1363 N_GEN 1355 КОМАНДА 07 012 1674 21674 НТЖ
// Е34П27
// COMMENT-SOURCE avmd.be:1346 ДЛЯ ИД=3: ПОДГОТОВИТЬ МАСКУ
// PROVENANCE lst-code PROVED  OBJECT 0012011534121674
    emit_word(W_0594, f);
    // --- WORD 0595 @ 021123 ---
// GENERATED/FROM-LST avmd.lst:1364 N_GEN 1356 КОМАНДА 01 011 0000 И ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1365 N_GEN 1357 КОМАНДА 00 015 0000  ИЛИ   РЯД2
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 10000
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 50000
// COMMENT-SOURCE avmd.be:1349 ОЧИСТИТЬ СООТВЕТСТВУЮЩИЕ БИТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0411066301153426
    emit_word(W_0595, f);
    // --- WORD 0596 @ 021124 ---
// GENERATED/FROM-LST avmd.lst:1366 N_GEN 1358 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1367 N_GEN 1359 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1350 ДОБАВИТЬ НОМЕР ДОРОЖКИ
// COMMENT-SOURCE avmd.be:1351 ОБНОВИТЬ ЗАПИСЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0400066360103030
    emit_word(W_0596, f);
    // --- WORD 0597 @ 021125 ---
// GENERATED/FROM-LST avmd.lst:1368 N_GEN 1360 КОМАНДА 07 011 1627 21627 И КГЗ
// GENERATED/FROM-LST avmd.lst:1369 N_GEN 1361 КОМАНДА 14 000 0000 ЗП Е41П1(М14)
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1352 ЗАГРУЗИТЬ ИНФОРМАЦИЮ О ЗАКАЗЕ
// COMMENT-SOURCE avmd.be:1353 ОЧИСТИТЬ ПОЛЕ ЗОНЫ (кгз)
// PROVENANCE lst-reloc TESTED  OBJECT 3411162760003030
    emit_word(W_0597, f);
    // --- WORD 0598 @ 021126 ---
// GENERATED/FROM-LST avmd.lst:1370 N_GEN 1362 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/FROM-LST avmd.lst:1371 N_GEN 1363 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1354 ЗАМЕНА ЗОНЫ В ИНФ. СЛОВЕ
// COMMENT-SOURCE avmd.be:1355 ЗАГРУЗИТЬ НОМЕР ДОРОЖКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0110342600360102
    emit_word(W_0598, f);
    // --- WORD 0599 @ 021127 ---
// GENERATED/FROM-LST avmd.lst:1372 N_GEN 1364 КОМАНДА 16 000 0000 ЗП НОМЛД(М16)
// GENERATED/FROM-LST avmd.lst:1373 N_GEN 1365 КОМАНДА 03 010 0000 СЧ П3700(М3)
// GENERATED/N2 L: +ДИСКИ/НОМЛД=073432 +extra 00000
// GENERATED/N2 R: +ДИСКИ/П3700=073467 +extra 00000
// COMMENT-SOURCE avmd.be:1356 СДВИГ
// COMMENT-SOURCE avmd.be:1357 СОХРАНИТЬ В НОМЛД
// PROVENANCE lst-reloc TESTED  OBJECT 7100343215103467
    emit_word(W_0599, f);
    // --- WORD 0600 @ 021130 ---
// GENERATED/FROM-LST avmd.lst:1374 N_GEN 1366 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST avmd.lst:1375 N_GEN 1367 КОМАНДА 16 013 0000 СЛЦ
// НОМЛД(М16)
// GENERATED/N2 R: +ДИСКИ/НОМЛД=073432 +extra 30000
// COMMENT-SOURCE avmd.be:1358 ЗАГРУЗИТЬ БАЗУ 29-МБ
// COMMENT-SOURCE avmd.be:1359 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036005071133432
    emit_word(W_0600, f);
    // --- WORD 0601 @ 021131 ---
// GENERATED/FROM-LST avmd.lst:1376 N_GEN 1368 КОМАНДА 03 35 21132 ПИНО
// А21132(М3)
// GENERATED/FROM-LST avmd.lst:1377 N_GEN 1369 КОМАНДА 00 036 0101  СДА   64+1
// COMMENT-SOURCE avmd.be:1360 ДОБАВИТЬ
// COMMENT-SOURCE avmd.be:1361 ЕСЛИ 29-МБ → ПРОПУСТИТЬ СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 1752113200360101
    emit_word(W_0601, f);
    // === SECTION: А21132 ===
    // --- WORD 0602 @ 021132 ---
// GENERATED/FROM-LST avmd.lst:1378 N_GEN 1370 КОМАНДА 14 015 0000 А21132 ИЛИ
// Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1381 N_GEN 1371 КОМАНДА 14 000 0000 ЗП Е41П1(М14)
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 50000
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1362 ДЛЯ ОБЫЧНОГО – СДВИНУТЬ ВПРАВО
// COMMENT-SOURCE avmd.be:1363 ДОБАВИТЬ К ИНФОРМАЦИИ О ЗАКАЗЕ
// PROVENANCE lst-reloc TESTED  OBJECT 6015303060003030
    emit_word(W_0602, f);
    // --- WORD 0603 @ 021133 ---
// GENERATED/FROM-LST avmd.lst:1382 N_GEN 1372 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avmd.lst:1383 N_GEN 1373 КОМАНДА 16 000 0000 ЗП НОМЛД(М16)
// GENERATED/N2 R: +ДИСКИ/НОМЛД=073432 +extra 00000
// COMMENT-SOURCE avmd.be:1364 ОБНОВИТЬ
// COMMENT-SOURCE avmd.be:1365 ОЧИСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000071003432
    emit_word(W_0603, f);
    // === SECTION: АВ9Г ===
    // --- WORD 0604 @ 021134 ---
// GENERATED/FROM-LST avmd.lst:1384 N_GEN 1374 КОМАНДА 16 000 0000 АВ9Г ЗП
// ТИПКОМ-3(М16)
// GENERATED/FROM-LST avmd.lst:1385 N_GEN 1375 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/N2 L: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1366 СБРОСИТЬ НОМЛД
// COMMENT-SOURCE avmd.be:1367 СБРОСИТЬ ТИП КОМАНДЫ
// PROVENANCE lst-reloc TESTED  OBJECT 7100340000100156
    emit_word(W_0604, f);
    // --- WORD 0605 @ 021135 ---
// GENERATED/FROM-LST avmd.lst:1386 N_GEN 1376 КОМАНДА 16 000 0000 ЗП
// ТИПОШ-3(М16)
// GENERATED/FROM-LST avmd.lst:1387 N_GEN 1377 КОМАНДА 07 30 01045 21045 ПБ БК
// GENERATED/N2 L: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1368 ЗАГРУЗИТЬ БИТ 5 (ПРИЗНАК ОБМЕНА С ЗАМЕНОЙ)
// COMMENT-SOURCE avmd.be:1369 БУДЕТ ОБМЕН С ДОР. ЗАМ.
// PROVENANCE lst-reloc TESTED  OBJECT 7100337637001045
    emit_word(W_0605, f);
    // === SECTION: АВ9В ===
    // --- WORD 0606 @ 021136 ---
// GENERATED/FROM-LST avmd.lst:1388 N_GEN 1378 КОМАНДА 01 010 0000 АВ9В СЧ
// ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1389 N_GEN 1379 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1370 ПЕРЕЙТИ К бк
// COMMENT-SOURCE avmd.be:1371 ДЛЯ ИД=1: ЗАГРУЗИТЬ ЗАПИСЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0410066300150114
    emit_word(W_0606, f);
    // --- WORD 0607 @ 021137 ---
// GENERATED/FROM-LST avmd.lst:1390 N_GEN 1380 КОМАНДА 00 015 0000  ИЛИ   РЯД2
// GENERATED/FROM-LST avmd.lst:1391 N_GEN 1381 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1372 УСТАНОВИТЬ БИТ ДЕФЕКТНОЙ ДОРОЖКИ
// COMMENT-SOURCE avmd.be:1373 ДОБАВИТЬ НОМЕР ДОРОЖКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0115342604000663
    emit_word(W_0607, f);
    // --- WORD 0608 @ 021140 ---
// GENERATED/FROM-LST avmd.lst:1392 N_GEN 1382 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avmd.lst:1393 N_GEN 1383 КОМАНДА 07 30 01134 21134 ПБ АВ9Г
// COMMENT-SOURCE avmd.be:1374 ОБНОВИТЬ
// COMMENT-SOURCE avmd.be:1375 ОЧИСТИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0010000037001134
    emit_word(W_0608, f);
    // === SECTION: АВ10 ===
    // --- WORD 0609 @ 021141 ---
// GENERATED/FROM-LST avmd.lst:1394 N_GEN 1384 КОМАНДА 00 010 0143 АВ10 СЧ Е16
// GENERATED/FROM-LST avmd.lst:1395 N_GEN 1385 КОМАНДА 07 30 01144 21144 ПБ АВ11
// COMMENT-SOURCE avmd.be:1376 ПЕРЕЙТИ К ав9г
// COMMENT-SOURCE avmd.be:1377 ЗАГРУЗИТЬ БИТ 16 (ОШИБКА ИДЕНТИФИКАТОРА)
// PROVENANCE lst-code PROVED  OBJECT 0010014337001144
    emit_word(W_0609, f);
    // === SECTION: АВ4 ===
    // --- WORD 0610 @ 021142 ---
// GENERATED/FROM-LST avmd.lst:1396 N_GEN 1386 КОМАНДА 00 010 0000 АВ4 СЧ РС
// GENERATED/FROM-LST avmd.lst:1397 N_GEN 1387 КОМАНДА 00 011 0141  И     Е18
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1378 ПЕРЕХОД К АВАРИЙНОЙ ОБРАБОТКЕ
// COMMENT-SOURCE avmd.be:1379 ПРОВЕРИТЬ БИТ 18 (РОФ/РСЧА)
// PROVENANCE lst-reloc TESTED  OBJECT 0110336100110141
    emit_word(W_0610, f);
    // --- WORD 0611 @ 021143 ---
// GENERATED/FROM-LST avmd.lst:1398 N_GEN 1388 КОМАНДА 07 27 01021 21021 ПЕ АВ3
// GENERATED/FROM-LST avmd.lst:1399 N_GEN 1389 КОМАНДА 00 010 0144  СЧ    Е15
// COMMENT-SOURCE avmd.be:1381 ЕСЛИ 1 → К ав3 (ОПРОС ОШМ)
// PROVENANCE lst-code PROVED  OBJECT 3670102100100144
    emit_word(W_0611, f);
    // === SECTION: АВ11 ===
    // --- WORD 0612 @ 021144 ---
// GENERATED/FROM-LST avmd.lst:1400 N_GEN 1390 КОМАНДА 11 24 01373 АВ11 УИА
// Б2-А(М11)
// COMMENT-SOURCE avmd.be:1382 ЗАГРУЗИТЬ БИТ 15 (НЕТ СОВП. АДРЕСА)
// COMMENT-SOURCE avmd.be:1383 М11 := АДРЕС б2 (СМЕЩЕНИЕ)
// PROVENANCE lst-code PROVED  OBJECT 4640137302200000
    emit_word(W_0612, f);
    // === SECTION: РА ===
    // --- WORD 0613 @ 021145 ---
// GENERATED/FROM-LST avmd.lst:1402 N_GEN 1391 КОМАНДА 07 045 0011 РА СЛИ
// М11(М7)
// GENERATED/FROM-LST avmd.lst:1403 N_GEN 1392 КОМАНДА 00 000 0000  ЗП    ЗНЕВЫП
// GENERATED/N2 R: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
// COMMENT-SOURCE avmd.be:1384 ПРИБАВИТЬ БАЗУ МОДУЛЯ АВМД
// PROVENANCE lst-reloc TESTED  OBJECT 3445001101003362
    emit_word(W_0613, f);
    // --- WORD 0614 @ 021146 ---
// GENERATED/FROM-LST avmd.lst:1404 N_GEN 1393 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST avmd.lst:1405 N_GEN 1394 КОМАНДА 16 033 0020 УВВ ’20’(М16)
// COMMENT-SOURCE avmd.be:1385 СОХРАНИТЬ ПРИЧИНУ В зневып
// COMMENT-SOURCE avmd.be:1386 ЗАГРУЗИТЬ БИТ 4
// PROVENANCE lst-code PROVED  OBJECT 0010015770330020
    emit_word(W_0614, f);
    // --- WORD 0615 @ 021147 ---
// GENERATED/FROM-LST avmd.lst:1406 N_GEN 1395 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST avmd.lst:1407 N_GEN 1396 КОМАНДА 00 037 0003  РЖА   ’3’
// COMMENT-SOURCE avmd.be:1387 ВЫДАТЬ КОМАНДУ ГАШЕНИЯ РС
// COMMENT-SOURCE avmd.be:1388 СБРОС МОДИФИКАТОРА
// PROVENANCE lst-code PROVED  OBJECT 0040000000370003
    emit_word(W_0615, f);
    // --- WORD 0616 @ 021150 ---
// GENERATED/FROM-LST avmd.lst:1408 N_GEN 1397 КОМАНДА 02 24 77777  УИА   -1(М2)
// COMMENT-SOURCE avmd.be:1389 СБРОС РАУ
// COMMENT-SOURCE avmd.be:1390 М2 := -1 (СЧЁТЧИК ЦИКЛА)
// PROVENANCE lst-code PROVED  OBJECT 1247777702200000
    emit_word(W_0616, f);
    // === SECTION: Р1А ===
    // --- WORD 0617 @ 021151 ---
// GENERATED/FROM-LST avmd.lst:1410 N_GEN 1398 КОМАНДА 14 010 0000 Р1А СЧ
// Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1411 N_GEN 1399 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е36П25=000226 +extra 10000
// COMMENT-SOURCE avmd.be:1391 ЗАГРУЗИТЬ ИНФ. О ЗАКАЗЕ
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000110226
    emit_word(W_0617, f);
    // --- WORD 0618 @ 021152 ---
// GENERATED/FROM-LST avmd.lst:1412 N_GEN 1400 КОМАНДА 03 036 0127 СДА 64+23(М3)
// GENERATED/FROM-LST avmd.lst:1413 N_GEN 1401 КОМАНДА 02 35 21172 ПИНО Р1Б(М2)
// COMMENT-SOURCE avmd.be:1392 ВЫДЕЛИТЬ ПОЛЕ ЗОНЫ (25-36)
// COMMENT-SOURCE avmd.be:1393 СДВИГ С УЧЁТОМ ТИПА ДИСКА
// PROVENANCE lst-code PROVED  OBJECT 1436012713521172
    emit_word(W_0618, f);
    // --- WORD 0619 @ 021153 ---
// GENERATED/FROM-LST avmd.lst:1414 N_GEN 1402 КОМАНДА 03 34 21154  ПИО   СЫ(М3)
// GENERATED/FROM-LST avmd.lst:1415 N_GEN 1403 КОМАНДА 00 036 0077  СДА   64-1
// COMMENT-SOURCE avmd.be:1394 ЕСЛИ НЕ 0 → К р1б
// COMMENT-SOURCE avmd.be:1395 ЕСЛИ 0 И 29-МБ → К сы
// PROVENANCE lst-code PROVED  OBJECT 1742115400360077
    emit_word(W_0619, f);
    // === SECTION: СЫ ===
    // --- WORD 0620 @ 021154 ---
// GENERATED/FROM-LST avmd.lst:1416 N_GEN 1404 КОМАНДА 00 005 0157 СЫ ВЧ Е4
// GENERATED/FROM-LST avmd.lst:1417 N_GEN 1405 КОМАНДА 00 036 0101  СДА   64+1
// COMMENT-SOURCE avmd.be:1396 ДЛЯ ОБЫЧНОГО: СДВИГ ВЛЕВО НА 1
// COMMENT-SOURCE avmd.be:1397 ВЫЧЕСТЬ 4
// PROVENANCE lst-code PROVED  OBJECT 0005015700360101
    emit_word(W_0620, f);
    // --- WORD 0621 @ 021155 ---
// GENERATED/FROM-LST avmd.lst:1418 N_GEN 1406 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST avmd.lst:1419 N_GEN 1407 КОМАНДА 07 021 1631 21631 РЗБ
// КРЗБ4
// COMMENT-SOURCE avmd.be:1398 СДВИГ ВПРАВО (НОМЕР ЗОНЫ -> 5-Е СЛОВО РАСП.)
// COMMENT-SOURCE avmd.be:1399 СДВИГ В ПОЗИЦИЮ ДЛЯ ПЕЧАТИ
// PROVENANCE lst-code PROVED  OBJECT 0036003734211631
    emit_word(W_0621, f);
    // --- WORD 0622 @ 021156 ---
// GENERATED/FROM-LST avmd.lst:1420 N_GEN 1408 КОМАНДА 07 015 1640 21640 ИЛИ К4
// GENERATED/FROM-LST avmd.lst:1421 N_GEN 1409 КОМАНДА 07 30 01202 21202 ПБ Р2А
// COMMENT-SOURCE avmd.be:1400 РАЗОБРАТЬ МАСКОЙ
// COMMENT-SOURCE avmd.be:1401 ДОБАВИТЬ КОД " 00000"
// PROVENANCE lst-code PROVED  OBJECT 3415164037001202
    emit_word(W_0622, f);
    // === SECTION: МД29 ===
    // --- WORD 0623 @ 021157 ---
// GENERATED/FROM-LST avmd.lst:1422 N_GEN 1410 КОМАНДА 07 020 1546 21546 МД29
// СБР КП
// GENERATED/FROM-LST avmd.lst:1423 N_GEN 1411 КОМАНДА 07 021 1547 21547 РЗБ ПК
// COMMENT-SOURCE avmd.be:1402 ПЕРЕЙТИ К ЗАПИСИ
// COMMENT-SOURCE avmd.be:1403 ДЛЯ 29-МБ: СБРОСИТЬ МАСКУ кп
// PROVENANCE lst-code PROVED  OBJECT 3420154634211547
    emit_word(W_0623, f);
    // --- WORD 0624 @ 021160 ---
// GENERATED/FROM-LST avmd.lst:1424 N_GEN 1412 КОМАНДА 07 000 1670 21670 ЗП
// БУФМД+4
// GENERATED/FROM-LST avmd.lst:1425 N_GEN 1413 КОМАНДА 00 010 0000  СЧ    РЯД
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1404 РАЗОБРАТЬ МАСКОЙ пк
// COMMENT-SOURCE avmd.be:1405 СОХРАНИТЬ В БУФЕР (4-Е СЛОВО)
// PROVENANCE lst-reloc TESTED  OBJECT 3400167001103424
    emit_word(W_0624, f);
    // --- WORD 0625 @ 021161 ---
// GENERATED/FROM-LST avmd.lst:1426 N_GEN 1414 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST avmd.lst:1427 N_GEN 1415 КОМАНДА 07 26 01164 21164 ПО СБ
// COMMENT-SOURCE avmd.be:1406 ЗАГРУЗИТЬ РАБОЧУЮ ЯЧЕЙКУ
// COMMENT-SOURCE avmd.be:1407 ПРОВЕРИТЬ БИТ 25
// PROVENANCE lst-code PROVED  OBJECT 0011013236601164
    emit_word(W_0625, f);
    // --- WORD 0626 @ 021162 ---
// GENERATED/FROM-LST avmd.lst:1428 N_GEN 1416 КОМАНДА 07 013 1670 21670 СЛЦ
// БУФМД+4
// GENERATED/FROM-LST avmd.lst:1429 N_GEN 1417 КОМАНДА 00 013 0130  СЛЦ   Е27
// COMMENT-SOURCE avmd.be:1408 ЕСЛИ 0 → К сб
// COMMENT-SOURCE avmd.be:1409 ДОБАВИТЬ К БУФЕРУ
// PROVENANCE lst-code PROVED  OBJECT 3413167000130130
    emit_word(W_0626, f);
    // --- WORD 0627 @ 021163 ---
// GENERATED/FROM-LST avmd.lst:1430 N_GEN 1418 КОМАНДА 07 000 1670 21670 ЗП
// БУФМД+4
// COMMENT-SOURCE avmd.be:1410 ДОБАВИТЬ БИТ 27
// COMMENT-SOURCE avmd.be:1411 ОБНОВИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3400167002200000
    emit_word(W_0627, f);
    // === SECTION: СБ ===
    // --- WORD 0628 @ 021164 ---
// GENERATED/FROM-LST avmd.lst:1432 N_GEN 1419 КОМАНДА 00 010 0000 СБ СЧ РЯД
// GENERATED/FROM-LST avmd.lst:1433 N_GEN 1420 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1412 ЗАГРУЗИТЬ РЯД ЕЩЁ РАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0110342400110142
    emit_word(W_0628, f);
    // --- WORD 0629 @ 021165 ---
// GENERATED/FROM-LST avmd.lst:1434 N_GEN 1421 КОМАНДА 07 26 01167 21167 ПО СБ1
// GENERATED/FROM-LST avmd.lst:1435 N_GEN 1422 КОМАНДА 07 013 1670 21670 СЛЦ
// БУФМД+4
// COMMENT-SOURCE avmd.be:1413 ПРОВЕРИТЬ БИТ 17
// COMMENT-SOURCE avmd.be:1414 ЕСЛИ 0 → К сб1
// PROVENANCE lst-code PROVED  OBJECT 3660116734131670
    emit_word(W_0629, f);
    // --- WORD 0630 @ 021166 ---
// GENERATED/FROM-LST avmd.lst:1436 N_GEN 1423 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/FROM-LST avmd.lst:1437 N_GEN 1424 КОМАНДА 07 000 1670 21670 ЗП
// БУФМД+4
// COMMENT-SOURCE avmd.be:1415 ДОБАВИТЬ
// COMMENT-SOURCE avmd.be:1416 ДОБАВИТЬ БИТ 19
// PROVENANCE lst-code PROVED  OBJECT 0013014034001670
    emit_word(W_0630, f);
    // === SECTION: СБ1 ===
    // --- WORD 0631 @ 021167 ---
// GENERATED/FROM-LST avmd.lst:1438 N_GEN 1425 КОМАНДА 00 010 0000 СБ1 СЧ РЯД
// GENERATED/FROM-LST avmd.lst:1439 N_GEN 1426 КОМАНДА 00 011 0152  И     Е9
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1417 ОБНОВИТЬ
// COMMENT-SOURCE avmd.be:1418 ЗАГРУЗИТЬ РЯД
// PROVENANCE lst-reloc TESTED  OBJECT 0110342400110152
    emit_word(W_0631, f);
    // --- WORD 0632 @ 021170 ---
// GENERATED/FROM-LST avmd.lst:1440 N_GEN 1427 КОМАНДА 07 013 1670 21670 СЛЦ
// БУФМД+4
// GENERATED/FROM-LST avmd.lst:1441 N_GEN 1428 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1419 ПРОВЕРИТЬ БИТ 9
// COMMENT-SOURCE avmd.be:1420 ДОБАВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3413167001003424
    emit_word(W_0632, f);
    // --- WORD 0633 @ 021171 ---
// GENERATED/FROM-LST avmd.lst:1442 N_GEN 1429 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST avmd.lst:1443 N_GEN 1430 КОМАНДА 07 30 01175 21175 ПБ МД4
// COMMENT-SOURCE avmd.be:1421 СОХРАНИТЬ
// COMMENT-SOURCE avmd.be:1422 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036012037001175
    emit_word(W_0633, f);
    // === SECTION: Р1Б ===
    // --- WORD 0634 @ 021172 ---
// GENERATED/FROM-LST avmd.lst:1446 N_GEN 1431 КОМАНДА 00 22 00000  Р1Б    МОДА
// GENERATED/FROM-LST avmd.lst:1447 N_GEN 1432 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE avmd.be:1423 ПЕРЕЙТИ К мд4
// COMMENT-SOURCE avmd.be:1424 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0634, f);
    // --- WORD 0635 @ 021173 ---
// GENERATED/FROM-LST avmd.lst:1448 N_GEN 1433 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/FROM-LST avmd.lst:1449 N_GEN 1434 КОМАНДА 07 22 01157 21157 МОДА
// МД29
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1425 ПЕРЕВЕСТИ НОМЕР ЗОНЫ В ДВ. ДЕС.
// COMMENT-SOURCE avmd.be:1426 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0100342436201157
    emit_word(W_0635, f);
    // --- WORD 0636 @ 021174 ---
// GENERATED/FROM-LST avmd.lst:1450 N_GEN 1435 КОМАНДА 03 35 00000  ПИНО  (М3)
// GENERATED/FROM-LST avmd.lst:1451 N_GEN 1436 КОМАНДА 00 036 0110  СДА   64+8
// COMMENT-SOURCE avmd.be:1427 АДРЕС мд29
// COMMENT-SOURCE avmd.be:1428 ЕСЛИ 29-МБ → К мд29
// PROVENANCE lst-code PROVED  OBJECT 1750000000360110
    emit_word(W_0636, f);
    // === SECTION: МД4 ===
    // --- WORD 0637 @ 021175 ---
// GENERATED/FROM-LST avmd.lst:1452 N_GEN 1437 КОМАНДА 00 036 0050 МД4 СДА 64-24
// GENERATED/FROM-LST avmd.lst:1453 N_GEN 1438 КОМАНДА 07 015 1641 21641 ИЛИ
// D21641
// COMMENT-SOURCE avmd.be:1429 ДЛЯ ОБЫЧНОГО: СДВИГ
// COMMENT-SOURCE avmd.be:1430 СДВИГ В ПОЗИЦИЮ
// PROVENANCE lst-code PROVED  OBJECT 0036005034151641
    emit_word(W_0637, f);
    // --- WORD 0638 @ 021176 ---
// GENERATED/FROM-LST avmd.lst:1454 N_GEN 1439 КОМАНДА 07 000 1670 21670 ЗП
// БУФМД+4
// GENERATED/FROM-LST avmd.lst:1455 N_GEN 1440 КОМАНДА 00 010 0000  СЧ    РЯД
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1431 ДОБАВИТЬ КОД "000.00"
// COMMENT-SOURCE avmd.be:1432 СОХРАНИТЬ В БУФЕР
// PROVENANCE lst-reloc TESTED  OBJECT 3400167001103424
    emit_word(W_0638, f);
    // --- WORD 0639 @ 021177 ---
// GENERATED/FROM-LST avmd.lst:1456 N_GEN 1441 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST avmd.lst:1457 N_GEN 1442 КОМАНДА 07 22 01201 21201 МОДА
// МД2
// GENERATED/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// COMMENT-SOURCE avmd.be:1433 ЗАГРУЗИТЬ
// COMMENT-SOURCE avmd.be:1434 ВЫДЕЛИТЬ МЛАДШИЕ 16 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0111343336201201
    emit_word(W_0639, f);
    // --- WORD 0640 @ 021200 ---
// GENERATED/FROM-LST avmd.lst:1458 N_GEN 1443 КОМАНДА 03 35 00000  ПИНО  (М3)
// GENERATED/FROM-LST avmd.lst:1459 N_GEN 1444 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE avmd.be:1435 АДРЕС мд2
// COMMENT-SOURCE avmd.be:1436 ЕСЛИ 29-МБ → К мд2
// PROVENANCE lst-reloc TESTED  OBJECT 1750000000110546
    emit_word(W_0640, f);
    // === SECTION: МД2 ===
    // --- WORD 0641 @ 021201 ---
// GENERATED/FROM-LST avmd.lst:1460 N_GEN 1445 КОМАНДА 07 015 1670 21670 МД2 ИЛИ
// БУФМД+4
// COMMENT-SOURCE avmd.be:1437 ДЛЯ ОБЫЧНОГО: ОСТАВИТЬ 8 БИТ
// COMMENT-SOURCE avmd.be:1438 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415167002200000
    emit_word(W_0641, f);
    // === SECTION: Р2А ===
    // --- WORD 0642 @ 021202 ---
// GENERATED/FROM-LST avmd.lst:1462 N_GEN 1446 КОМАНДА 02 22 00000 Р2А МОДА (М2)
// GENERATED/FROM-LST avmd.lst:1463 N_GEN 1447 КОМАНДА 07 000 1671 21671 ЗП
// БУФМЛ
// COMMENT-SOURCE avmd.be:1439 МОДИФИКАЦИЯ ПО М2
// PROVENANCE lst-code PROVED  OBJECT 1220000034001671
    emit_word(W_0642, f);
    // --- WORD 0643 @ 021203 ---
// GENERATED/FROM-LST avmd.lst:1464 N_GEN 1448 КОМАНДА 07 22 01151 21151 МОДА
// Р1А
// GENERATED/FROM-LST avmd.lst:1465 N_GEN 1449 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// COMMENT-SOURCE avmd.be:1440 ЗАПИСАТЬ В БУФЕР ПЕЧАТИ
// COMMENT-SOURCE avmd.be:1441 ЦИКЛ
// PROVENANCE lst-code PROVED  OBJECT 3620115113700000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 021204 ---
// GENERATED/FROM-LST avmd.lst:1466 N_GEN 1450 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST avmd.lst:1467 N_GEN 1451 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE avmd.be:1442 ПОВТОРИТЬ ДЛЯ ДВУХ ПОЛЕЙ
// COMMENT-SOURCE avmd.be:1443 ЗАГРУЗИТЬ НОМЕР УСТРОЙСТВА
// PROVENANCE lst-code PROVED  OBJECT 0042000100360026
    emit_word(W_0644, f);
    // --- WORD 0645 @ 021205 ---
// GENERATED/FROM-LST avmd.lst:1468 N_GEN 1452 КОМАНДА 07 021 1630 21630 РЗБ КР2
// GENERATED/FROM-LST avmd.lst:1469 N_GEN 1453 КОМАНДА 07 015 1637 21637 ИЛИ КР3
// COMMENT-SOURCE avmd.be:1444 СДВИГ В СТАРШИЕ РАЗРЯДЫ
// COMMENT-SOURCE avmd.be:1445 РАЗОБРАТЬ МАСКОЙ
// PROVENANCE lst-code PROVED  OBJECT 3421163034151637
    emit_word(W_0645, f);
    // --- WORD 0646 @ 021206 ---
// GENERATED/FROM-LST avmd.lst:1470 N_GEN 1454 КОМАНДА 07 000 1667 21667 ЗП
// БУФМД+3
// GENERATED/FROM-LST avmd.lst:1471 N_GEN 1455 КОМАНДА 00 010 0000  СЧ    ЗНЕВЫП
// GENERATED/N2 R: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
// COMMENT-SOURCE avmd.be:1446 ДОБАВИТЬ КОД " МД00 "
// COMMENT-SOURCE avmd.be:1447 УСТР-ВА)
// PROVENANCE lst-reloc TESTED  OBJECT 3400166701103362
    emit_word(W_0646, f);
    // --- WORD 0647 @ 021207 ---
// GENERATED/FROM-LST avmd.lst:1472 N_GEN 1456 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST avmd.lst:1473 N_GEN 1457 КОМАНДА 07 26 01214 21214 ПО Р4
// COMMENT-SOURCE avmd.be:1448 ЗАГРУЗИТЬ ПРИЧИНУ
// COMMENT-SOURCE avmd.be:1449 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036011036601214
    emit_word(W_0647, f);
    // --- WORD 0648 @ 021210 ---
// GENERATED/FROM-LST avmd.lst:1474 N_GEN 1458 КОМАНДА 10 24 00000  УИА   0(М10)
// GENERATED/FROM-LST avmd.lst:1475 N_GEN 1459 КОМАНДА 02 24 00002  УИА   2(М2)
// COMMENT-SOURCE avmd.be:1450 ЕСЛИ 0 → К р4
// COMMENT-SOURCE avmd.be:1451 М10 := 0 (ДЛЯ ПОИСКА НОМЕРА ПРИЧИНЫ)
// PROVENANCE lst-code PROVED  OBJECT 4240000012400002
    emit_word(W_0648, f);
    // === SECTION: Р3 ===
    // --- WORD 0649 @ 021211 ---
// GENERATED/FROM-LST avmd.lst:1476 N_GEN 1460 КОМАНДА 00 010 0000 Р3 СЧ ЗНЕВЫП
// GENERATED/FROM-LST avmd.lst:1477 N_GEN 1461 КОМАНДА 10 011 0152 И Е9(М10)
// GENERATED/N2 L: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
// COMMENT-SOURCE avmd.be:1452 М2 := 2 (НАЧАЛЬНЫЙ КОД ПРИЧИНЫ)
// COMMENT-SOURCE avmd.be:1453 ЗАГРУЗИТЬ ПРИЧИНУ
// PROVENANCE lst-reloc TESTED  OBJECT 0110336240110152
    emit_word(W_0649, f);
    // --- WORD 0650 @ 021212 ---
// GENERATED/FROM-LST avmd.lst:1478 N_GEN 1462 КОМАНДА 07 27 01214 21214 ПЕ Р4
// GENERATED/FROM-LST avmd.lst:1479 N_GEN 1463 КОМАНДА 02 25 00002  СЛИА  2(М2)
// COMMENT-SOURCE avmd.be:1454 ПРОВЕРИТЬ БИТ (ПО М10)
// COMMENT-SOURCE avmd.be:1455 ЕСЛИ НАЙДЕН → К р4
// PROVENANCE lst-code PROVED  OBJECT 3670121412500002
    emit_word(W_0650, f);
    // --- WORD 0651 @ 021213 ---
// GENERATED/FROM-LST avmd.lst:1480 N_GEN 1464 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST avmd.lst:1481 N_GEN 1465 КОМАНДА 07 30 01211 21211 ПБ Р3
// COMMENT-SOURCE avmd.be:1456 УВЕЛИЧИТЬ КОД ПРИЧИНЫ
// COMMENT-SOURCE avmd.be:1457 СДВИГ МАСКИ
// PROVENANCE lst-code PROVED  OBJECT 4257777737001211
    emit_word(W_0651, f);
    // === SECTION: Р4 ===
    // --- WORD 0652 @ 021214 ---
// GENERATED/FROM-LST avmd.lst:1482 N_GEN 1466 КОМАНДА 02 22 00000 Р4 МОДА (М2)
// GENERATED/FROM-LST avmd.lst:1483 N_GEN 1467 КОМАНДА 07 010 1551 21551 СЧ
// ПРИЧАВ
// COMMENT-SOURCE avmd.be:1458 ПОВТОРИТЬ
// COMMENT-SOURCE avmd.be:1459 МОДИФИКАЦИЯ ПО КОДУ ПРИЧИНЫ
// PROVENANCE lst-code PROVED  OBJECT 1220000034101551
    emit_word(W_0652, f);
    // --- WORD 0653 @ 021215 ---
// GENERATED/FROM-LST avmd.lst:1484 N_GEN 1468 КОМАНДА 07 000 1665 21665 ЗП
// БУФМД+1
// GENERATED/FROM-LST avmd.lst:1485 N_GEN 1469 КОМАНДА 02 22 00000  МОДА  (М2)
// COMMENT-SOURCE avmd.be:1460 ЗАГРУЗИТЬ ТЕКСТ ПРИЧИНЫ
// COMMENT-SOURCE avmd.be:1461 СОХРАНИТЬ В 1-Е СЛОВО
// PROVENANCE lst-code PROVED  OBJECT 3400166512200000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 021216 ---
// GENERATED/FROM-LST avmd.lst:1486 N_GEN 1470 КОМАНДА 07 010 1552 21552 СЧ
// ПРИЧАВ+1
// GENERATED/FROM-LST avmd.lst:1487 N_GEN 1471 КОМАНДА 07 000 1666 21666 ЗП
// БУФМД+2
// COMMENT-SOURCE avmd.be:1463 ЗАГРУЗИТЬ ПРОДОЛЖЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 3410155234001666
    emit_word(W_0654, f);
    // --- WORD 0655 @ 021217 ---
// GENERATED/FROM-LST avmd.lst:1488 N_GEN 1472 КОМАНДА 01 010 0000 СЧ ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1489 N_GEN 1473 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:1464 СОХРАНИТЬ (ТЕКСТ РАСП. -> 1-Е И 2-Е СЛОВА)
// COMMENT-SOURCE avmd.be:1465 ЗАГРУЗИТЬ НОМЕР ПАКЕТА
// PROVENANCE lst-reloc TESTED  OBJECT 0410066300110230
    emit_word(W_0655, f);
    // --- WORD 0656 @ 021220 ---
// GENERATED/FROM-LST avmd.lst:1490 N_GEN 1474 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:1491 N_GEN 1475 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE avmd.be:1466 ВЫДЕЛИТЬ 12 БИТ
// COMMENT-SOURCE avmd.be:1467 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0656, f);
    // --- WORD 0657 @ 021221 ---
// GENERATED/FROM-LST avmd.lst:1492 N_GEN 1476 КОМАНДА 07 27 01222 21222 ПЕ Р4А
// GENERATED/FROM-LST avmd.lst:1493 N_GEN 1477 КОМАНДА 07 010 1642 21642 СЧ К5
// COMMENT-SOURCE avmd.be:1468 ПЕРЕВОД N ПАКЕТА В ДВ. ДЕС. КОД
// COMMENT-SOURCE avmd.be:1469 ЕСЛИ НЕ 0 → К р4а
// PROVENANCE lst-code PROVED  OBJECT 3670122234101642
    emit_word(W_0657, f);
    // === SECTION: Р4А ===
    // --- WORD 0658 @ 021222 ---
// GENERATED/FROM-LST avmd.lst:1494 N_GEN 1478 КОМАНДА 00 036 0070 Р4А СДА 64-8
// GENERATED/FROM-LST avmd.lst:1495 N_GEN 1479 КОМАНДА 07 015 1636 21636 ИЛИ К1
// COMMENT-SOURCE avmd.be:1470 ИНАЧЕ КОД "00    "
// COMMENT-SOURCE avmd.be:1471 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007034151636
    emit_word(W_0658, f);
    // --- WORD 0659 @ 021223 ---
// GENERATED/FROM-LST avmd.lst:1496 N_GEN 1480 КОМАНДА 07 000 1664 21664 ЗП
// БУФМД
// GENERATED/FROM-LST avmd.lst:1497 N_GEN 1481 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1472 ДОБАВИТЬ КОД "50000 "
// COMMENT-SOURCE avmd.be:1473 СОХРАНИТЬ (N ПАКЕТА -> 0-Е СЛОВО РАСП.)
// PROVENANCE lst-reloc TESTED  OBJECT 3400166401103361
    emit_word(W_0659, f);
    // --- WORD 0660 @ 021224 ---
// GENERATED/FROM-LST avmd.lst:1498 N_GEN 1482 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST avmd.lst:1499 N_GEN 1483 КОМАНДА 07 021 1632 21632 РЗБ
// КРЗБ5
// COMMENT-SOURCE avmd.be:1474 ЗАГРУЗИТЬ РЕГИСТР СОСТОЯНИЯ
// COMMENT-SOURCE avmd.be:1475 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036006134211632
    emit_word(W_0660, f);
    // --- WORD 0661 @ 021225 ---
// GENERATED/FROM-LST avmd.lst:1500 N_GEN 1484 КОМАНДА 07 015 1645 21645 ИЛИ К8
// GENERATED/FROM-LST avmd.lst:1501 N_GEN 1485 КОМАНДА 07 000 1672 21672 ЗП
// БУФМД+6
// COMMENT-SOURCE avmd.be:1476 РАЗОБРАТЬ МАСКОЙ
// COMMENT-SOURCE avmd.be:1477 ДОБАВИТЬ КОД
// PROVENANCE lst-code PROVED  OBJECT 3415164534001672
    emit_word(W_0661, f);
    // --- WORD 0662 @ 021226 ---
// GENERATED/FROM-LST avmd.lst:1502 N_GEN 1486 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/FROM-LST avmd.lst:1503 N_GEN 1487 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1478 СОХРАНИТЬ (РС -> 6-Е СЛОВО РАСП.)
// COMMENT-SOURCE avmd.be:1479 ЗАГРУЗИТЬ РС ЕЩЁ РАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0110336100360037
    emit_word(W_0662, f);
    // --- WORD 0663 @ 021227 ---
// GENERATED/FROM-LST avmd.lst:1504 N_GEN 1488 КОМАНДА 07 021 1632 21632 РЗБ
// КРЗБ5
// GENERATED/FROM-LST avmd.lst:1505 N_GEN 1489 КОМАНДА 07 015 1647 21647 ИЛИ К9
// COMMENT-SOURCE avmd.be:1480 СДВИГ ИНАЧЕ
// COMMENT-SOURCE avmd.be:1481 РАЗОБРАТЬ
// PROVENANCE lst-code PROVED  OBJECT 3421163234151647
    emit_word(W_0663, f);
    // --- WORD 0664 @ 021230 ---
// GENERATED/FROM-LST avmd.lst:1506 N_GEN 1490 КОМАНДА 07 000 1673 21673 ЗП
// БУФМД+7
// GENERATED/FROM-LST avmd.lst:1507 N_GEN 1491 КОМАНДА 00 010 0137  СЧ    Е20
// COMMENT-SOURCE avmd.be:1482 ДОБАВИТЬ КОД
// COMMENT-SOURCE avmd.be:1483 СОХРАНИТЬ (РС -> 7-Е СЛОВО РАСП.)
// PROVENANCE lst-code PROVED  OBJECT 3400167300100137
    emit_word(W_0664, f);
    // --- WORD 0665 @ 021231 ---
// GENERATED/FROM-LST avmd.lst:1508 N_GEN 1492 КОМАНДА 00 015 0152  ИЛИ   Е9
// GENERATED/FROM-LST avmd.lst:1511 N_GEN 1493 КОМАНДА 00 011 0000  И     ЗНЕВЫП
// GENERATED/N2 R: +ДИСКИ/ЗНЕВЫП=073362 +extra 10000
// COMMENT-SOURCE avmd.be:1484 ЗАГРУЗИТЬ БИТ 20 (ОТСУТСТВИЕ ГОТОВНОСТИ)
// COMMENT-SOURCE avmd.be:1485 ДОБАВИТЬ БИТ 9 (НЕТ ГОТОВНОСТИ)
// PROVENANCE lst-reloc TESTED  OBJECT 0015015201113362
    emit_word(W_0665, f);
    // --- WORD 0666 @ 021232 ---
// GENERATED/FROM-LST avmd.lst:1512 N_GEN 1494 КОМАНДА 07 27 01275 21275 ПЕ Р5А
// GENERATED/FROM-LST avmd.lst:1514 N_GEN 1496 КОМАНДА 01 010 0000 СЧ СТМД(М1)
// GENERATED/N2 R: +ДИСП70/СТМД=001571 +extra 00000
// COMMENT-SOURCE avmd.be:1486 ПРОВЕРИТЬ ПРИЧИНУ АВАРИИ
// COMMENT-SOURCE avmd.be:1487 ЕСЛИ ЭТО ОТС. ГОТ. ИЛИ ЗАПРЕТ ЗП –
// COMMENT-SOURCE avmd.be:1488 , В СТАТИСТИКУ НЕ ЗАНОСИТЬ (К р5а)
// PROVENANCE lst-reloc TESTED  OBJECT 3670127504101571
    emit_word(W_0666, f);
    // --- WORD 0667 @ 021233 ---
// GENERATED/FROM-LST avmd.lst:1515 N_GEN 1497 КОМАНДА 07 26 01267 21267 ПО ЗПЗ
// GENERATED/FROM-LST avmd.lst:1516 N_GEN 1498 КОМАНДА 00 036 0122  СДА   64+18
// COMMENT-SOURCE avmd.be:1489 ЗАГРУЗИТЬ СТАТИСТИКУ ПО ДАННОМУ МД
// COMMENT-SOURCE avmd.be:1490 ЕСЛИ ПУСТО – ПЕРЕЙТИ К ЗПЗ
// PROVENANCE lst-code PROVED  OBJECT 3660126700360122
    emit_word(W_0667, f);
    // --- WORD 0668 @ 021234 ---
// GENERATED/FROM-LST avmd.lst:1517 N_GEN 1499 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST avmd.lst:1518 N_GEN 1500 КОМАНДА 07 27 01252 21252 ПЕ ЕСН
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE avmd.be:1491 ВЫДЕЛИТЬ НОМЕР ГРУППЫ (18-24РР)
// COMMENT-SOURCE avmd.be:1492 ОСТАВИТЬ 6 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011017236701252
    emit_word(W_0668, f);
    // === SECTION: НРО ===
    // --- WORD 0669 @ 021235 ---
// GENERATED/FROM-LST avmd.lst:1519 N_GEN 1501 КОМАНДА 00 042 0001 НРО СЧИ М1
// GENERATED/FROM-LST avmd.lst:1520 N_GEN 1502 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE avmd.be:1493 ЕСЛИ ГРУППА УЖЕ ЕСТЬ – К ЕСН
// COMMENT-SOURCE avmd.be:1494 ЗАГРУЗИТЬ НОМЕР УСТРОЙСТВА (М1)
// PROVENANCE lst-code PROVED  OBJECT 0042000100150103
    emit_word(W_0669, f);
    // --- WORD 0670 @ 021236 ---
// GENERATED/FROM-LST avmd.lst:1521 N_GEN 1503 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/FROM-LST avmd.lst:1522 N_GEN 1504 КОМАНДА 01 010 0000 СЧ ТЗНМД(М1)
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1495 УСТАНОВИТЬ БИТ 48 (ПРИЗНАК "СВОБОДНО")
// COMMENT-SOURCE avmd.be:1496 СОХРАНИТЬ В РАБОЧЕЙ ЯЧЕЙКЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0100342404100663
    emit_word(W_0670, f);
    // --- WORD 0671 @ 021237 ---
// GENERATED/FROM-LST avmd.lst:1523 N_GEN 1505 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST avmd.lst:1524 N_GEN 1506 КОМАНДА 07 26 01267 21267 ПО ЗПЗ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:1497 ЗАГРУЗИТЬ НОМЕР ПАКЕТА ИЗ ТАБЛИЦЫ ЗОН
// COMMENT-SOURCE avmd.be:1498 ВЫДЕЛИТЬ 12 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036601267
    emit_word(W_0671, f);
    // --- WORD 0672 @ 021240 ---
// GENERATED/FROM-LST avmd.lst:1525 N_GEN 1507 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST avmd.lst:1526 N_GEN 1508 КОМАНДА 00 015 0105  ИЛИ   Е46
// COMMENT-SOURCE avmd.be:1499 ЕСЛИ ПАКЕТ = 0 – К ЗПЗ
// COMMENT-SOURCE avmd.be:1500 СДВИГ ВЛЕВО НА 6 (ПОЛЕ СЧЁТЧИКА ОШИБОК?)
// PROVENANCE lst-code PROVED  OBJECT 0036007200150105
    emit_word(W_0672, f);
    // --- WORD 0673 @ 021241 ---
// GENERATED/FROM-LST avmd.lst:1527 N_GEN 1509 КОМАНДА 00 015 0000  ИЛИ   РЯД
// GENERATED/FROM-LST avmd.lst:1528 N_GEN 1510 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 50000
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1501 ДОБАВИТЬ БИТ 46 (ПРИЗНАК ЗАПИСИ СТАТ.)
// COMMENT-SOURCE avmd.be:1502 ДОБАВИТЬ НОМЕР УСТРОЙСТВА
// PROVENANCE lst-reloc TESTED  OBJECT 0115342401003424
    emit_word(W_0673, f);
    // --- WORD 0674 @ 021242 ---
// GENERATED/FROM-LST avmd.lst:1529 N_GEN 1511 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1530 N_GEN 1512 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1503 СОХРАНИТЬ
// COMMENT-SOURCE avmd.be:1504 ЗАГРУЗИТЬ ИНФ. СЛОВО ЗАКАЗА (ОЧКУСД)
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000360140
    emit_word(W_0674, f);
    // --- WORD 0675 @ 021243 ---
// GENERATED/FROM-LST avmd.lst:1531 N_GEN 1513 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST avmd.lst:1532 N_GEN 1514 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE avmd.be:1505 ВЫДЕЛИТЬ НОМЕР ЗОНЫ (32-38РР)
// COMMENT-SOURCE avmd.be:1506 ОСТАВИТЬ 5 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600360056
    emit_word(W_0675, f);
    // --- WORD 0676 @ 021244 ---
// GENERATED/FROM-LST avmd.lst:1533 N_GEN 1515 КОМАНДА 00 015 0000  ИЛИ   РЯД
// GENERATED/FROM-LST avmd.lst:1534 N_GEN 1516 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 50000
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1507 СДВИГ ВЛЕВО НА 18 (ПОЛЕ ЗОНЫ В СТАТ.)
// COMMENT-SOURCE avmd.be:1508 ДОБАВИТЬ К ПРЕДЫДУЩЕМУ
// PROVENANCE lst-reloc TESTED  OBJECT 0115342401003424
    emit_word(W_0676, f);
    // --- WORD 0677 @ 021245 ---
// GENERATED/FROM-LST avmd.lst:1535 N_GEN 1517 КОМАНДА 03 044 0002  УИИ   М2(М3)
// GENERATED/FROM-LST avmd.lst:1536 N_GEN 1518 КОМАНДА 03 31 0000 ПВ ДСЛ(М3)
// GENERATED/N2 R: +ВЗУ/ДСЛ=007106 +extra 00000
// COMMENT-SOURCE avmd.be:1509 СОХРАНИТЬ ПОЛНОЕ СЛОВО СТАТИСТИКИ
// COMMENT-SOURCE avmd.be:1510 СОХРАНИТЬ М3 (ТИП ДИСКА)
// PROVENANCE lst-reloc TESTED  OBJECT 1444000217107106
    emit_word(W_0677, f);
    // --- WORD 0678 @ 021246 ---
// GENERATED/FROM-LST avmd.lst:1537 N_GEN 1519 КОМАНДА 02 044 0003  УИИ   М3(М2)
// GENERATED/FROM-LST avmd.lst:1538 N_GEN 1520 КОМАНДА 07 26 01267 21267 ПО ЗПЗ
// COMMENT-SOURCE avmd.be:1511 ВЫЗОВ ДСЛ: ЗАПИСЬ В МАССИВ СТАТИСТИКИ
// COMMENT-SOURCE avmd.be:1512 ВОССТАНОВИТЬ М3
// PROVENANCE lst-code PROVED  OBJECT 1044000336601267
    emit_word(W_0678, f);
    // --- WORD 0679 @ 021247 ---
// GENERATED/FROM-LST avmd.lst:1539 N_GEN 1521 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST avmd.lst:1540 N_GEN 1522 КОМАНДА 00 036 0056  СДА   64-18
// COMMENT-SOURCE avmd.be:1513 ЕСЛИ МАССИВ ЗАПОЛНЕН – К ЗПЗ
// COMMENT-SOURCE avmd.be:1514 СОХРАНИТЬ РЕЗУЛЬТАТ ДСЛ В М15
// PROVENANCE lst-code PROVED  OBJECT 0040001500360056
    emit_word(W_0679, f);
    // --- WORD 0680 @ 021250 ---
// GENERATED/FROM-LST avmd.lst:1541 N_GEN 1523 КОМАНДА 01 015 0000 ИЛИ СТМД(М1)
// GENERATED/FROM-LST avmd.lst:1542 N_GEN 1524 КОМАНДА 01 000 0000 ЗП СТМД(М1)
// GENERATED/N2 L: +ДИСП70/СТМД=001571 +extra 50000
// GENERATED/N2 R: +ДИСП70/СТМД=001571 +extra 00000
// COMMENT-SOURCE avmd.be:1515 СДВИГ ВЛЕВО НА 18
// COMMENT-SOURCE avmd.be:1516 ДОБАВИТЬ К ТЕКУЩЕЙ СТАТИСТИКЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0415157104001571
    emit_word(W_0680, f);
    // --- WORD 0681 @ 021251 ---
// GENERATED/FROM-LST avmd.lst:1543 N_GEN 1525 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE avmd.be:1517 ОБНОВИТЬ СТМД
// COMMENT-SOURCE avmd.be:1518 ЗАГРУЗИТЬ ОСТАТОК (ИЗ РМР)
// PROVENANCE lst-reloc TESTED  OBJECT 0010221502200000
    emit_word(W_0681, f);
    // === SECTION: ЕСН ===
    // --- WORD 0682 @ 021252 ---
// GENERATED/FROM-LST avmd.lst:1545 N_GEN 1526 КОМАНДА 00 24 00003 ЕСН УИА ’3’
// GENERATED/FROM-LST avmd.lst:1546 N_GEN 1527 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE avmd.be:1519 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000300400015
    emit_word(W_0682, f);
    // --- WORD 0683 @ 021253 ---
// GENERATED/FROM-LST avmd.lst:1547 N_GEN 1528 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1548 N_GEN 1529 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1520 М15 := ОСТАТОК (ИЛИ ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE avmd.be:1521 ЗАГРУЗИТЬ ИНФ. СЛОВО ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000360116
    emit_word(W_0683, f);
    // --- WORD 0684 @ 021254 ---
// GENERATED/FROM-LST avmd.lst:1549 N_GEN 1530 КОМАНДА 15 012 0000 НТЖ
// СБМГМД-1(М15)
// GENERATED/FROM-LST avmd.lst:1550 N_GEN 1531 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/N2 L: +ДИСП70/СБМГМД=001671 -literal 00001 +extra 20000
// COMMENT-SOURCE avmd.be:1522 ВЫДЕЛИТЬ НОМЕР ЗОНЫ (14-20РР)
// COMMENT-SOURCE avmd.be:1523 СРАВНИТЬ СО СТАТИСТИКОЙ СБОЕВ
// PROVENANCE lst-reloc TESTED  OBJECT 6412167000360122
    emit_word(W_0684, f);
    // --- WORD 0685 @ 021255 ---
// GENERATED/FROM-LST avmd.lst:1551 N_GEN 1532 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST avmd.lst:1552 N_GEN 1533 КОМАНДА 07 27 01265 21265 ПЕ С3
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE avmd.be:1524 СДВИГ ВПРАВО НА 18
// COMMENT-SOURCE avmd.be:1525 ОСТАВИТЬ 5 БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0011043636701265
    emit_word(W_0685, f);
    // --- WORD 0686 @ 021256 ---
// GENERATED/FROM-LST avmd.lst:1553 N_GEN 1534 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST avmd.lst:1554 N_GEN 1535 КОМАНДА 07 017 1643 21643 УМН К6
// COMMENT-SOURCE avmd.be:1526 ЕСЛИ УЖЕ ЕСТЬ ЗАПИСЬ О СБОЕ – К С3
// COMMENT-SOURCE avmd.be:1527 ЗАГРУЗИТЬ КОД ОШИБКИ (М5)
// PROVENANCE lst-code PROVED  OBJECT 0042000534171643
    emit_word(W_0686, f);
    // --- WORD 0687 @ 021257 ---
// GENERATED/FROM-LST avmd.lst:1555 N_GEN 1536 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST avmd.lst:1556 N_GEN 1537 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE avmd.be:1528 УМНОЖИТЬ НА 6 (ПОЛУЧИТЬ СМЕЩЕНИЕ)
// COMMENT-SOURCE avmd.be:1529 ИЗВЛЕЧЬ ПРОИЗВЕДЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0031010000400016
    emit_word(W_0687, f);
    // --- WORD 0688 @ 021260 ---
// GENERATED/FROM-LST avmd.lst:1557 N_GEN 1538 КОМАНДА 00 010 0000  СЧ    Е48П43
// GENERATED/FROM-LST avmd.lst:1558 N_GEN 1539 КОМАНДА 16 036 0072 СДА 64-6(М16)
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 00000
// COMMENT-SOURCE avmd.be:1530 СОХРАНИТЬ В М16
// COMMENT-SOURCE avmd.be:1531 ЗАГРУЗИТЬ МАСКУ ДЛЯ ВСТАВКИ БИТА
// PROVENANCE lst-reloc TESTED  OBJECT 0010052170360072
    emit_word(W_0688, f);
    // --- WORD 0689 @ 021261 ---
// GENERATED/FROM-LST avmd.lst:1559 N_GEN 1540 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/FROM-LST avmd.lst:1560 N_GEN 1541 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1532 СДВИГ НА ПОЗИЦИЮ ОШИБКИ
// COMMENT-SOURCE avmd.be:1533 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0100342470100102
    emit_word(W_0689, f);
    // --- WORD 0690 @ 021262 ---
// GENERATED/FROM-LST avmd.lst:1561 N_GEN 1542 КОМАНДА 15 013 0000 СЛЦ
// СБМГМД(М15)
// GENERATED/FROM-LST avmd.lst:1562 N_GEN 1543 КОМАНДА 15 000 0000 ЗП
// СБМГМД(М15)
// GENERATED/N2 L: +ДИСП70/СБМГМД=001671 +extra 30000
// GENERATED/N2 R: +ДИСП70/СБМГМД=001671 +extra 00000
// COMMENT-SOURCE avmd.be:1534 ЗАГРУЗИТЬ МАСКУ БИТА ОШИБКИ
// COMMENT-SOURCE avmd.be:1535 ДОБАВИТЬ К СТАТИСТИКЕ СБОЕВ
// PROVENANCE lst-reloc TESTED  OBJECT 6413167164001671
    emit_word(W_0690, f);
    // --- WORD 0691 @ 021263 ---
// GENERATED/FROM-LST avmd.lst:1563 N_GEN 1544 КОМАНДА 00 011 0000  И     РЯД
// GENERATED/FROM-LST avmd.lst:1564 N_GEN 1545 КОМАНДА 00 012 0000  НТЖ   РЯД
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 10000
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 20000
// COMMENT-SOURCE avmd.be:1536 ОБНОВИТЬ
// COMMENT-SOURCE avmd.be:1537 НЕ БЫЛА ЛИ ОШИБКА УЖЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0111342401123424
    emit_word(W_0691, f);
    // --- WORD 0692 @ 021264 ---
// GENERATED/FROM-LST avmd.lst:1565 N_GEN 1546 КОМАНДА 07 27 01267 21267 ПЕ ЗПЗ
// COMMENT-SOURCE avmd.be:1539 ЕСЛИ БЫЛА – К ЗПЗ (НЕ ЗАНОСИТЬ ПОВТОРНО)
// PROVENANCE lst-code PROVED  OBJECT 3670126702200000
    emit_word(W_0692, f);
    // === SECTION: С3 ===
    // --- WORD 0693 @ 021265 ---
// GENERATED/FROM-LST avmd.lst:1567 N_GEN 1547 КОМАНДА 01 010 0000 С3 СЧ
// СТМД(М1)
// GENERATED/FROM-LST avmd.lst:1568 N_GEN 1548 КОМАНДА 07 011 1550 21550 И
// Н19П24
// GENERATED/N2 L: +ДИСП70/СТМД=001571 +extra 00000
// COMMENT-SOURCE avmd.be:1540 ЗАГРУЗИТЬ СТАТИСТИКУ МД
// PROVENANCE lst-reloc TESTED  OBJECT 0410157134111550
    emit_word(W_0693, f);
    // --- WORD 0694 @ 021266 ---
// GENERATED/FROM-LST avmd.lst:1569 N_GEN 1549 КОМАНДА 01 000 0000 ЗП СТМД(М1)
// GENERATED/FROM-LST avmd.lst:1570 N_GEN 1550 КОМАНДА 07 30 01235 21235 ПБ НРО
// GENERATED/N2 L: +ДИСП70/СТМД=001571 +extra 00000
// COMMENT-SOURCE avmd.be:1541 ОЧИСТИТЬ БИТЫ 19-24 (МАСКА н19п24)
// COMMENT-SOURCE avmd.be:1542 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0400157137001235
    emit_word(W_0694, f);
    // === SECTION: ЗПЗ ===
    // --- WORD 0695 @ 021267 ---
// GENERATED/FROM-LST avmd.lst:1579 N_GEN 1557 КОМАНДА 00 010 0000  ЗПЗ    СЧ
// GENERATED/FROM-LST avmd.lst:1580 N_GEN 1558 КОМАНДА 02 24 77773  УИА   -5(М2)
// COMMENT-SOURCE avmd.be:1543 ПЕРЕЙТИ К НРО (ПОВТОРИТЬ ЗАПИСЬ)
// COMMENT-SOURCE avmd.be:1546 ЗПЗ – ФОРМИРОВАНИЕ КОНТРОЛЬНОЙ СУММЫ РАСПЕЧАТКИ.
// COMMENT-SOURCE avmd.be:1547 СУММИРУЕТ 6 СЛОВ БУФЕРА буфмл, СРАВНИВАЕТ С
// COMMENT-SOURCE avmd.be:1548 СОХРАНЁННОЙ КС, ПРИ НЕСОВПАДЕНИИ ОБНОВЛЯЕТ.
// COMMENT-SOURCE avmd.be:1550 ОЧИСТИТЬ СУММАТОР
// PROVENANCE lst-code PROVED  OBJECT 0010000012477773
    emit_word(W_0695, f);
    // === SECTION: Р5 ===
    // --- WORD 0696 @ 021270 ---
// GENERATED/FROM-LST avmd.lst:1581 N_GEN 1559 КОМАНДА 02 22 00000 Р5 МОДА (М2)
// GENERATED/FROM-LST avmd.lst:1582 N_GEN 1560 КОМАНДА 07 013 1671 21671 СЛЦ
// БУФМЛ
// COMMENT-SOURCE avmd.be:1551 М2 := -5 (ЦИКЛ ПО 6 СЛОВАМ буфмл)
// COMMENT-SOURCE avmd.be:1552 ЦИКЛ СУММИРОВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 1220000034131671
    emit_word(W_0696, f);
    // --- WORD 0697 @ 021271 ---
// GENERATED/FROM-LST avmd.lst:1583 N_GEN 1561 КОМАНДА 02 37 21270  ЦИКЛ  Р5(М2)
// GENERATED/FROM-LST avmd.lst:1584 N_GEN 1562 КОМАНДА 00 000 0000  ЗП    РЯД
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1553 СЛОЖИТЬ С ТЕКУЩИМ СЛОВОМ БУФЕРА
// COMMENT-SOURCE avmd.be:1554 ПОВТОРИТЬ ДЛЯ ВСЕХ 6 СЛОВ
// PROVENANCE lst-reloc TESTED  OBJECT 1372127001003424
    emit_word(W_0697, f);
    // --- WORD 0698 @ 021272 ---
// GENERATED/FROM-LST avmd.lst:1585 N_GEN 1563 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST avmd.lst:1586 N_GEN 1564 КОМАНДА 07 012 1657 21657 НТЖ
// КСРАСП
// COMMENT-SOURCE avmd.be:1555 СОХРАНИТЬ ВЫЧИСЛЕННУЮ КС
// COMMENT-SOURCE avmd.be:1556 МОДИФИКАЦИЯ ПО НОМЕРУ НАПР. (М6)
// PROVENANCE lst-code PROVED  OBJECT 3220000034121657
    emit_word(W_0698, f);
    // --- WORD 0699 @ 021273 ---
// GENERATED/FROM-LST avmd.lst:1587 N_GEN 1565 КОМАНДА 07 26 01275 21275 ПО Р5А
// GENERATED/FROM-LST avmd.lst:1588 N_GEN 1566 КОМАНДА 00 010 0000  СЧ    РЯД
// GENERATED/N2 R: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1557 СРАВНИТЬ С СОХРАНЁННОЙ КС
// COMMENT-SOURCE avmd.be:1558 ЕСЛИ СОВПАДАЕТ – НЕ ПЕЧАТАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3660127501103424
    emit_word(W_0699, f);
    // --- WORD 0700 @ 021274 ---
// GENERATED/FROM-LST avmd.lst:1589 N_GEN 1567 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST avmd.lst:1590 N_GEN 1568 КОМАНДА 07 000 1657 21657 ЗП
// КСРАСП
// COMMENT-SOURCE avmd.be:1559 ИНАЧЕ: ЗАГРУЗИТЬ НОВУЮ КС
// COMMENT-SOURCE avmd.be:1560 МОДИФИКАЦИЯ
// PROVENANCE lst-code PROVED  OBJECT 3220000034001657
    emit_word(W_0700, f);
    // === SECTION: Р5А ===
    // --- WORD 0701 @ 021275 ---
// GENERATED/FROM-LST avmd.lst:1598 N_GEN 1576 КОМАНДА 00 010 0000 Р5А СЧ МШГ
// GENERATED/FROM-LST avmd.lst:1599 N_GEN 1577 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/МШГ=001454 +extra 00000
// COMMENT-SOURCE avmd.be:1561 СОХРАНИТЬ НОВУЮ КС
// COMMENT-SOURCE avmd.be:1564 р5а – ПРОВЕРКА ВОЗМОЖНОСТИ ОБРАЩЕНИЯ К
// НЕРЕЗИДЕНТУ.
// COMMENT-SOURCE avmd.be:1565 ЕСЛИ НЕРЕЗИДЕНТ ЗАНЯТ ИЛИ НЕ ЗАГРУЖЕН, ПЕЧАТЬ
// COMMENT-SOURCE avmd.be:1566 ПРОПУСКАЕТСЯ. ИНАЧЕ ФОРМИРУЕТСЯ И ВЫДАЁТСЯ
// COMMENT-SOURCE avmd.be:1567 АВАРИЙНАЯ РАСПЕЧАТКА.
// COMMENT-SOURCE avmd.be:1569 ЗАГРУЗИТЬ МАСКУ ГОТОВНОСТИ СИСТЕМЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0010145400360050
    emit_word(W_0701, f);
    // --- WORD 0702 @ 021276 ---
// GENERATED/FROM-LST avmd.lst:1600 N_GEN 1578 КОМАНДА 07 26 01323 21323 ПО Р6
// GENERATED/FROM-LST avmd.lst:1601 N_GEN 1579 КОМАНДА 01 24 77773  УИА   -5(М1)
// COMMENT-SOURCE avmd.be:1570 СДВИГ ДЛЯ ПРОВЕРКИ ФЛАГА
// COMMENT-SOURCE avmd.be:1571 ЕСЛИ НЕРЕЗИДЕНТ НЕДОСТУПЕН – К р6
// PROVENANCE lst-code PROVED  OBJECT 3660132306477773
    emit_word(W_0702, f);
    // --- WORD 0703 @ 021277 ---
// GENERATED/FROM-LST avmd.lst:1602 N_GEN 1580 КОМАНДА 06 044 0016 УИИ М16(М6)
// GENERATED/FROM-LST avmd.lst:1603 N_GEN 1581 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1572 М1 := -5 (СЧЁТЧИК ДЛЯ БУФЕРА)
// COMMENT-SOURCE avmd.be:1573 СОХРАНИТЬ НАПР. (М6) В М16
// PROVENANCE lst-reloc TESTED  OBJECT 3044001660103030
    emit_word(W_0703, f);
    // --- WORD 0704 @ 021300 ---
// GENERATED/FROM-LST avmd.lst:1604 N_GEN 1582 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:1605 N_GEN 1583 КОМАНДА 02 31 0000 ПВ МДНАП(М2)
// GENERATED/N2 R: +ДИСКИ/МДНАП=073701 +extra 00000
// COMMENT-SOURCE avmd.be:1574 ЗАГРУЗИТЬ ИНФ. СЛОВО ЗАКАЗА
// COMMENT-SOURCE avmd.be:1575 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000013173701
    emit_word(W_0704, f);
    // --- WORD 0705 @ 021301 ---
// GENERATED/FROM-LST avmd.lst:1606 N_GEN 1584 КОМАНДА 07 045 0016 СЛИ М16(М7)
// GENERATED/FROM-LST avmd.lst:1607 N_GEN 1585 КОМАНДА 16 010 1654 СЧ
// ШРАСП-А(М16)
// COMMENT-SOURCE avmd.be:1576 ВЫЗОВ МДНАП: ФОРМИРОВАНИЕ М1,М4,М15
// COMMENT-SOURCE avmd.be:1577 ПРИБАВИТЬ БАЗУ АВМД К АДРЕСУ
// PROVENANCE lst-code PROVED  OBJECT 3445001670101654
    emit_word(W_0705, f);
    // --- WORD 0706 @ 021302 ---
// GENERATED/FROM-LST avmd.lst:1608 N_GEN 1586 КОМАНДА 04 011 0123 И Е32(М4)
// GENERATED/FROM-LST avmd.lst:1609 N_GEN 1587 КОМАНДА 07 26 01305 21305 ПО Р5Г
// COMMENT-SOURCE avmd.be:1578 ЗАГРУЗИТЬ ШКАЛУ РАСПЕЧАТОК
// COMMENT-SOURCE avmd.be:1579 ПРОВЕРИТЬ БИТ ДАННОГО УСТРОЙСТВА
// PROVENANCE lst-code PROVED  OBJECT 2011012336601305
    emit_word(W_0706, f);
    // --- WORD 0707 @ 021303 ---
// GENERATED/FROM-LST avmd.lst:1610 N_GEN 1588 КОМАНДА 07 010 1661 21661 СЧ
// ВРЕМЯД
// GENERATED/FROM-LST avmd.lst:1611 N_GEN 1589 КОМАНДА 00 006 0000  ВЧОБ  ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 60000
// COMMENT-SOURCE avmd.be:1580 ЕСЛИ РАСПЕЧАТКИ ЕЩЁ НЕ БЫЛО – К р5г
// COMMENT-SOURCE avmd.be:1581 ЗАГРУЗИТЬ ВРЕМЯ ПОСЛЕДНЕЙ РАСПЕЧАТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 3410166100061345
    emit_word(W_0707, f);
    // --- WORD 0708 @ 021304 ---
// GENERATED/FROM-LST avmd.lst:1612 N_GEN 1590 КОМАНДА 07 007 1656 21656 ВЧАБ
// СЕК15
// GENERATED/FROM-LST avmd.lst:1613 N_GEN 1591 КОМАНДА 07 27 01323 21323 ПЕ Р6
// COMMENT-SOURCE avmd.be:1582 ВЫЧЕСТЬ ТЕКУЩЕЕ ВРЕМЯ
// COMMENT-SOURCE avmd.be:1583 ВЫЧЕСТЬ 15 СЕКУНД (ИНТЕРВАЛ)
// PROVENANCE lst-code PROVED  OBJECT 3407165636701323
    emit_word(W_0708, f);
    // === SECTION: Р5Г ===
    // --- WORD 0709 @ 021305 ---
// GENERATED/FROM-LST avmd.lst:1614 N_GEN 1592 КОМАНДА 16 010 1654 Р5Г СЧ
// ШРАСП-А(М16)
// GENERATED/FROM-LST avmd.lst:1615 N_GEN 1593 КОМАНДА 04 015 0123 ИЛИ Е32(М4)
// COMMENT-SOURCE avmd.be:1584 ЕСЛИ ПРОШЛО МЕНЬШЕ 15 СЕК – К р6
// COMMENT-SOURCE avmd.be:1585 ЗАГРУЗИТЬ ШКАЛУ РАСПЕЧАТОК
// PROVENANCE lst-code PROVED  OBJECT 7010165420150123
    emit_word(W_0709, f);
    // --- WORD 0710 @ 021306 ---
// GENERATED/FROM-LST avmd.lst:1616 N_GEN 1594 КОМАНДА 16 000 1654 ЗП
// ШРАСП-А(М16)
// GENERATED/FROM-LST avmd.lst:1617 N_GEN 1595 КОМАНДА 16 24 01664 УИА
// БУФМД-А(М16)
// COMMENT-SOURCE avmd.be:1586 УСТАНОВИТЬ БИТ УСТРОЙСТВА
// COMMENT-SOURCE avmd.be:1587 ЧТО РАСПЕЧАТКА ВЫДАНА
// PROVENANCE lst-code PROVED  OBJECT 7000165472401664
    emit_word(W_0710, f);
    // === SECTION: РАТ ===
    // --- WORD 0711 @ 021307 ---
// GENERATED/FROM-LST avmd.lst:1618 N_GEN 1596 КОМАНДА 02 24 21323 РАТ УИА
// Р6(М2)
// GENERATED/FROM-LST avmd.lst:1619 N_GEN 1597 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE avmd.be:1588 М16 := АДРЕС буфмд (СМЕЩЕНИЕ)
// COMMENT-SOURCE avmd.be:1589 М2 := АДРЕС ВОЗВРАТА р6
// PROVENANCE lst-reloc TESTED  OBJECT 1242132300101345
    emit_word(W_0711, f);
    // --- WORD 0712 @ 021310 ---
// GENERATED/FROM-LST avmd.lst:1620 N_GEN 1598 КОМАНДА 07 000 1661 21661 ЗП
// ВРЕМЯД
// COMMENT-SOURCE avmd.be:1590 ЗАГРУЗИТЬ ТЕКУЩЕЕ ВРЕМЯ
// COMMENT-SOURCE avmd.be:1591 ЗАПОМНИТЬ ВРЕМЯ РАСПЕЧАТКИ
// COMMENT-SOURCE avmd.be:1594 РАС – ПЕЧАТЬ СФОРМИРОВАННОГО СООБЩЕНИЯ.
// COMMENT-SOURCE avmd.be:1595 КОПИРУЕТ 8 СЛОВ буфмд В СПЕЦИАЛЬНЫЙ БУФЕР (БУР)
// COMMENT-SOURCE avmd.be:1596 И ПЕРЕДАЁТ УПРАВЛЕНИЕ НА НЕРЕЗИДЕНТ.
// COMMENT-SOURCE avmd.be:1597 ВХОД: М16 – АДРЕС буфмд (ОТНОСИТЕЛЬНО АВМД),
// COMMENT-SOURCE avmd.be:1598 М2 – АДРЕС ВОЗВРАТА.
// PROVENANCE lst-code PROVED  OBJECT 3400166102200000
    emit_word(W_0712, f);
    // === SECTION: РАС ===
    // --- WORD 0713 @ 021311 ---
// GENERATED/FROM-LST avmd.lst:1630 N_GEN 1607 КОМАНДА 07 045 0016 РАС СЛИ
// М16(М7)
// GENERATED/FROM-LST avmd.lst:1631 N_GEN 1608 КОМАНДА 00 042 0002  СЧИ   М2
// COMMENT-SOURCE avmd.be:1600 ПРИБАВИТЬ БАЗУ АВМД К АДРЕСУ БУФЕРА
// PROVENANCE lst-code PROVED  OBJECT 3445001600420002
    emit_word(W_0713, f);
    // --- WORD 0714 @ 021312 ---
// GENERATED/FROM-LST avmd.lst:1632 N_GEN 1609 КОМАНДА 07 000 1701 21701 ЗП БУР1
// GENERATED/FROM-LST avmd.lst:1633 N_GEN 1610 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE avmd.be:1601 СОХРАНИТЬ АДРЕС ВОЗВРАТА
// COMMENT-SOURCE avmd.be:1602 В ЯЧЕЙКУ бур1
// PROVENANCE lst-code PROVED  OBJECT 3400170102402003
    emit_word(W_0714, f);
    // --- WORD 0715 @ 021313 ---
// GENERATED/FROM-LST avmd.lst:1634 N_GEN 1611 КОМАНДА 02 24 77771  УИА   -7(М2)
// COMMENT-SOURCE avmd.be:1603 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE avmd.be:1604 М2 := -7 (КОПИРУЕМ 8 СЛОВ)
// PROVENANCE lst-code PROVED  OBJECT 1247777102200000
    emit_word(W_0715, f);
    // === SECTION: ПУП ===
    // --- WORD 0716 @ 021314 ---
// GENERATED/FROM-LST avmd.lst:1636 N_GEN 1612 КОМАНДА 16 22 00000 ПУП МОДА
// (М16)
// GENERATED/FROM-LST avmd.lst:1637 N_GEN 1613 КОМАНДА 02 010 0007  СЧ    7(М2)
// COMMENT-SOURCE avmd.be:1605 АДРЕС ИСТОЧНИКА (буфмд)
// PROVENANCE lst-code PROVED  OBJECT 7220000010100007
    emit_word(W_0716, f);
    // --- WORD 0717 @ 021315 ---
// GENERATED/FROM-LST avmd.lst:1638 N_GEN 1614 КОМАНДА 07 23 01700 21700 МОД БУР
// GENERATED/FROM-LST avmd.lst:1641 N_GEN 1615 КОМАНДА 07 22 01711 21711 МОДА
// БУР9
// COMMENT-SOURCE avmd.be:1606 ЗАГРУЗИТЬ ОЧЕРЕДНОЕ СЛОВО
// COMMENT-SOURCE avmd.be:1607 МОДИФИКАЦИЯ ПО УКАЗАТЕЛЮ БУРА
// PROVENANCE lst-code PROVED  OBJECT 3630170036201711
    emit_word(W_0717, f);
    // --- WORD 0718 @ 021316 ---
// GENERATED/FROM-LST avmd.lst:1642 N_GEN 1616 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST avmd.lst:1643 N_GEN 1617 КОМАНДА 02 37 21314 ЦИКЛ ПУП(М2)
// COMMENT-SOURCE avmd.be:1608 АДРЕС ПРИЁМНИКА (бур9)
// COMMENT-SOURCE avmd.be:1609 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 1000000013721314
    emit_word(W_0718, f);
    // --- WORD 0719 @ 021317 ---
// GENERATED/FROM-LST avmd.lst:1644 N_GEN 1618 КОМАНДА 07 010 1700 21700 СЧ БУР
// GENERATED/FROM-LST avmd.lst:1645 N_GEN 1619 КОМАНДА 00 013 0157  СЛЦ   Е4
// COMMENT-SOURCE avmd.be:1610 ПОВТОРИТЬ ДЛЯ 8 СЛОВ
// COMMENT-SOURCE avmd.be:1611 ОБНОВИТЬ УКАЗАТЕЛЬ В БУРЕ
// PROVENANCE lst-code PROVED  OBJECT 3410170000130157
    emit_word(W_0719, f);
    // --- WORD 0720 @ 021320 ---
// GENERATED/FROM-LST avmd.lst:1646 N_GEN 1620 КОМАНДА 00 011 0000  И     П30
// GENERATED/FROM-LST avmd.lst:1647 N_GEN 1621 КОМАНДА 07 000 1700 21700 ЗП БУР
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 10000
// COMMENT-SOURCE avmd.be:1612 ДОБАВИТЬ 4
// COMMENT-SOURCE avmd.be:1613 ОГРАНИЧИТЬ 30₈ (ЦИКЛИЧЕСКИЙ БУФЕР)
// PROVENANCE lst-reloc TESTED  OBJECT 0011052634001700
    emit_word(W_0720, f);
    // --- WORD 0721 @ 021321 ---
// GENERATED/FROM-LST avmd.lst:1648 N_GEN 1622 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST avmd.lst:1649 N_GEN 1623 КОМАНДА 07 23 01701 21701 МОД
// БУР1
// COMMENT-SOURCE avmd.be:1614 СОХРАНИТЬ НОВЫЙ УКАЗАТЕЛЬ
// COMMENT-SOURCE avmd.be:1615 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000336301701
    emit_word(W_0721, f);
    // --- WORD 0722 @ 021322 ---
// GENERATED/FROM-LST avmd.lst:1650 N_GEN 1624 КОМАНДА 00 30 00000  ПБ
// COMMENT-SOURCE avmd.be:1616 ПЕРЕХОД ПО СОХРАНЁННОМУ АДРЕСУ
// COMMENT-SOURCE avmd.be:1620 р6 – ЗАВЕРШЕНИЕ АВАРИЙНОЙ ОБРАБОТКИ.
// COMMENT-SOURCE avmd.be:1621 ВОССТАНАВЛИВАЕТ НАПРАВЛЕНИЕ, ЗАГРУЖАЕТ ИНФ. СЛОВО
// COMMENT-SOURCE avmd.be:1622 И ПЕРЕДАЁТ УПРАВЛЕНИЕ В МДНАП ДЛЯ ПОВТОРНОЙ
// COMMENT-SOURCE avmd.be:1623 ПОПЫТКИ ИЛИ ВЫБРОСА ЗАКАЗА.
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0722, f);
    // === SECTION: Р6 ===
    // --- WORD 0723 @ 021323 ---
// GENERATED/FROM-LST avmd.lst:1659 N_GEN 1632 КОМАНДА 06 044 0016 Р6 УИИ
// М16(М6)
// GENERATED/FROM-LST avmd.lst:1660 N_GEN 1633 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1625 ВОССТАНОВИТЬ НОМЕР НАПРАВЛЕНИЯ (М6)
// PROVENANCE lst-reloc TESTED  OBJECT 3044001660103030
    emit_word(W_0723, f);
    // --- WORD 0724 @ 021324 ---
// GENERATED/FROM-LST avmd.lst:1661 N_GEN 1634 КОМАНДА 11 044 0002 УИИ М2(М11)
// GENERATED/FROM-LST avmd.lst:1662 N_GEN 1635 КОМАНДА 00 30  0000  ПБ    МДНАП
// GENERATED/N2 R: +ДИСКИ/МДНАП=073701 +extra 00000
// COMMENT-SOURCE avmd.be:1626 ЗАГРУЗИТЬ ИНФ. СЛОВО ЗАКАЗА
// COMMENT-SOURCE avmd.be:1627 СОХРАНИТЬ М11 (АДРЕС ВОЗВРАТА)
// PROVENANCE lst-reloc TESTED  OBJECT 4444000203073701
    emit_word(W_0724, f);
    // === SECTION: Б ===
    // --- WORD 0725 @ 021325 ---
// GENERATED/FROM-LST avmd.lst:1670 N_GEN 1643 КОМАНДА 11 24 21377 Б УИА Б3(М11)
// GENERATED/FROM-LST avmd.lst:1671 N_GEN 1644 КОМАНДА 07 30 01341 21341 ПБ
// УСТБУД
// COMMENT-SOURCE avmd.be:1628 ПЕРЕХОД К МДНАП (ПОДГОТОВКА К ВЫДАЧЕ)
// COMMENT-SOURCE avmd.be:1630 б – НАЧАЛО ПОВТОРНОЙ ВЫДАЧИ ЗАКАЗА ПРИ ОШИБКЕ.
// COMMENT-SOURCE avmd.be:1631 УСТАНАВЛИВАЕТ АДРЕС ВОЗВРАТА б3 И ПЕРЕХОДИТ
// COMMENT-SOURCE avmd.be:1632 К УСТБУД (УСТАНОВКА БУДИЛЬНИКА ПОВТОРА).
// COMMENT-SOURCE avmd.be:1633 ВХОД: М16 – НАПР., М15 – ИНВЕРС. N УСТР.,
// COMMENT-SOURCE avmd.be:1634 М4 – N УСТР., М14 – НОМЕР ЗАКАЗА.
// COMMENT-SOURCE avmd.be:1636 М11 := АДРЕС ВОЗВРАТА б3
// PROVENANCE lst-code PROVED  OBJECT 4642137737001341
    emit_word(W_0725, f);
    // === SECTION: ПОВТ3 ===
    // --- WORD 0726 @ 021326 ---
// GENERATED/FROM-LST avmd.lst:1679 N_GEN 1652 КОМАНДА 00 010 0003 ПОВТ3 СЧ 3
// GENERATED/FROM-LST avmd.lst:1680 N_GEN 1653 КОМАНДА 00 011 0150  И     Е11
// COMMENT-SOURCE avmd.be:1637 ПЕРЕХОД К УСТБУД
// COMMENT-SOURCE avmd.be:1640 повт3 – ПРОВЕРКА ВОЗМОЖНОСТИ ПОВТОРНОГО ЗАПУСКА.
// COMMENT-SOURCE avmd.be:1641 ПРИ УСЛОВИИ (3-Е СЛОВО, БИТ 11) ИДЁТ К б;
// COMMENT-SOURCE avmd.be:1642 ИНАЧЕ СБРАСЫВАЕТ ПРИЗНАК ПОВТОРА И АНАЛИЗИРУЕТ
// COMMENT-SOURCE avmd.be:1643 ПРИЧИНЫ ДЛЯ СНЯТИЯ ЗАДАЧИ.
// COMMENT-SOURCE avmd.be:1645 ЗАГРУЗИТЬ 3-Е СЛОВО (ПРИЗНАК РЕЖИМА)
// PROVENANCE lst-code PROVED  OBJECT 0010000300110150
    emit_word(W_0726, f);
    // --- WORD 0727 @ 021327 ---
// GENERATED/FROM-LST avmd.lst:1681 N_GEN 1654 КОМАНДА 07 27 01325 21325 ПЕ Б
// GENERATED/FROM-LST avmd.lst:1682 N_GEN 1655 КОМАНДА 14 010 0000 СЧ
// ОЧЛИСД-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:1646 ПРОВЕРИТЬ БИТ 11 (РАЗРЕШЕНИЕ ПОВТОРА)
// COMMENT-SOURCE avmd.be:1647 ЕСЛИ УСТАНОВЛЕН – К б
// PROVENANCE lst-reloc TESTED  OBJECT 3670132560103150
    emit_word(W_0727, f);
    // --- WORD 0728 @ 021330 ---
// GENERATED/FROM-LST avmd.lst:1683 N_GEN 1656 КОМАНДА 00 013 0125  СЛЦ   Е30
// GENERATED/FROM-LST avmd.lst:1684 N_GEN 1657 КОМАНДА 14 000 0000 ЗП
// ОЧЛИСД-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:1648 ИНАЧЕ: ЗАГРУЗИТЬ АДРЕСНУЮ ИНФ.
// COMMENT-SOURCE avmd.be:1649 УВЕЛИЧИТЬ СЧЁТЧИК ПОВТОРОВ (БИТ 30)
// PROVENANCE lst-reloc TESTED  OBJECT 0013012560003150
    emit_word(W_0728, f);
    // --- WORD 0729 @ 021331 ---
// GENERATED/FROM-LST avmd.lst:1685 N_GEN 1658 КОМАНДА 00 011 0117  И     Е36
// GENERATED/FROM-LST avmd.lst:1686 N_GEN 1659 КОМАНДА 07 26 01325 21325 ПО Б
// COMMENT-SOURCE avmd.be:1650 ОБНОВИТЬ
// COMMENT-SOURCE avmd.be:1651 ПРОВЕРИТЬ ПЕРЕПОЛНЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0011011736601325
    emit_word(W_0729, f);
    // --- WORD 0730 @ 021332 ---
// GENERATED/FROM-LST avmd.lst:1687 N_GEN 1660 КОМАНДА 14 012 0000 НТЖ
// ОЧЛИСД-1(М14)
// GENERATED/FROM-LST avmd.lst:1688 N_GEN 1661 КОМАНДА 14 000 0000 ЗП
// ОЧЛИСД-1(М14)
// GENERATED/N2 L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:1652 ЕСЛИ НЕ ДОСТИГЛО МАКС. – К б
// COMMENT-SOURCE avmd.be:1653 ИНАЧЕ СБРОСИТЬ СЧЁТЧИК
// PROVENANCE lst-reloc TESTED  OBJECT 6012315060003150
    emit_word(W_0730, f);
    // --- WORD 0731 @ 021333 ---
// GENERATED/FROM-LST avmd.lst:1689 N_GEN 1662 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1690 N_GEN 1663 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1655 ЗАГРУЗИТЬ ИНФ. СЛОВО ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000110142
    emit_word(W_0731, f);
    // --- WORD 0732 @ 021334 ---
// GENERATED/FROM-LST avmd.lst:1691 N_GEN 1664 КОМАНДА 07 27 01340 21340 ПЕ Б1А
// GENERATED/FROM-LST avmd.lst:1692 N_GEN 1665 КОМАНДА 12 010 0000 СЧ НЗАД(М12)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE avmd.be:1656 ПРОВЕРИТЬ БИТ 17 (ФИЗИЧЕСКИЙ ОБМЕН?)
// COMMENT-SOURCE avmd.be:1657 ЕСЛИ ФИЗОБМЕН – К б1а
// PROVENANCE lst-reloc TESTED  OBJECT 3670134050102222
    emit_word(W_0732, f);
    // --- WORD 0733 @ 021335 ---
// GENERATED/FROM-LST avmd.lst:1693 N_GEN 1666 КОМАНДА 00 011 0117  И     Е36
// GENERATED/FROM-LST avmd.lst:1694 N_GEN 1667 КОМАНДА 07 27 01414 21414 ПЕ Б2А
// COMMENT-SOURCE avmd.be:1658 ПРОВЕРИТЬ ЗАДАЧУ (НЗАД)
// COMMENT-SOURCE avmd.be:1659 БИТ 36 (ЗАДАЧА ЖДЁТ СТРАНИЦУ?)
// PROVENANCE lst-code PROVED  OBJECT 0011011736701414
    emit_word(W_0733, f);
    // --- WORD 0734 @ 021336 ---
// GENERATED/FROM-LST avmd.lst:1695 N_GEN 1668 КОМАНДА 00 010 0000  СЧ    ШЗЗ
// GENERATED/FROM-LST avmd.lst:1696 N_GEN 1669 КОМАНДА 12 011 0102 И Е48-1(М12)
// GENERATED/N2 L: +ДИСП70/ШЗЗ=002645 +extra 00000
// COMMENT-SOURCE avmd.be:1660 ЕСЛИ ДА – К б2а (ОЧИСТИТЬ ЛИСТ)
// COMMENT-SOURCE avmd.be:1661 ПРОВЕРИТЬ ШКАЛУ ОЖИДАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0010264550110102
    emit_word(W_0734, f);
    // --- WORD 0735 @ 021337 ---
// GENERATED/FROM-LST avmd.lst:1697 N_GEN 1670 КОМАНДА 07 27 01414 21414 ПЕ Б2А
// GENERATED/FROM-LST avmd.lst:1698 N_GEN 1671 КОМАНДА 07 30 01325 21325 ПБ Б
// COMMENT-SOURCE avmd.be:1662 БИТ ДЛЯ ДАННОЙ ЗАДАЧИ
// COMMENT-SOURCE avmd.be:1663 ЕСЛИ ЗАДАЧА ОЖИДАЕТ – К б2а
// PROVENANCE lst-code PROVED  OBJECT 3670141437001325
    emit_word(W_0735, f);
    // --- WORD 0736 @ 021340 ---
// GENERATED/FROM-LST avmd.lst:1700 N_GEN 1673 КОМАНДА 11 24 21371 Б1А УИА
// Б1(М11)
// COMMENT-SOURCE avmd.be:1664 ИНАЧЕ ПОВТОРИТЬ ПОПЫТКУ
// COMMENT-SOURCE avmd.be:1666 М11 := АДРЕС б1 (ДЛЯ ФИЗОБМЕНА)
// COMMENT-SOURCE avmd.be:1669 устбуд – УСТАНОВКА БУДИЛЬНИКА ПОВТОРНОЙ ВЫДАЧИ.
// COMMENT-SOURCE avmd.be:1670 ЕСЛИ ОШИБКА ПОДВОДА (ксбр) – ВЫХОД БЕЗ УСТАНОВКИ.
// COMMENT-SOURCE avmd.be:1671 ИНАЧЕ ВЫБИРАЕТ УСТРОЙСТВО, УСТАНАВЛИВАЕТ ТАЙМЕР
// COMMENT-SOURCE avmd.be:1672 И ПЕРЕХОДИТ К Д3А1.
// PROVENANCE lst-code PROVED  OBJECT 4642137102200000
    emit_word(W_0736, f);
    // === SECTION: УСТБУД ===
    // --- WORD 0737 @ 021341 ---
// GENERATED/FROM-LST avmd.lst:1711 N_GEN 1681 КОМАНДА 00 010 0000 УСТБУД СЧ
// ЗНЕВЫП
// GENERATED/FROM-LST avmd.lst:1712 N_GEN 1682 КОМАНДА 07 011 1650 21650 И КСБР
// GENERATED/N2 L: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
// COMMENT-SOURCE avmd.be:1674 ЗАГРУЗИТЬ ПРИЧИНУ АВАРИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0110336234111650
    emit_word(W_0737, f);
    // --- WORD 0738 @ 021342 ---
// GENERATED/FROM-LST avmd.lst:1713 N_GEN 1683 КОМАНДА 11 26 00000  ПО    (М11)
// GENERATED/FROM-LST avmd.lst:1714 N_GEN 1684 КОМАНДА 15 010 0153 СЧ Е8(М15)
// COMMENT-SOURCE avmd.be:1675 ПРОВЕРИТЬ НА ОШИБКУ ПОДВОДА
// COMMENT-SOURCE avmd.be:1676 ЕСЛИ ОШ. ПОДВ. – ВОЗВРАТ БЕЗ БУДИЛЬНИКА
// PROVENANCE lst-code PROVED  OBJECT 4660000064100153
    emit_word(W_0738, f);
    // --- WORD 0739 @ 021343 ---
// GENERATED/FROM-LST avmd.lst:1715 N_GEN 1685 КОМАНДА 00 015 0000  ИЛИ   Е11Е9
// GENERATED/FROM-LST avmd.lst:1716 N_GEN 1686 КОМАНДА 16 033 0020 УВВ ’20’(М16)
// GENERATED/N2 L: +ДИСКИ/Е11Е9=073444 +extra 50000
// COMMENT-SOURCE avmd.be:1677 ИНАЧЕ: ВЫБРАТЬ УСТРОЙСТВО В КМД
// PROVENANCE lst-reloc TESTED  OBJECT 0115344470330020
    emit_word(W_0739, f);
    // --- WORD 0740 @ 021344 ---
// GENERATED/FROM-LST avmd.lst:1717 N_GEN 1687 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST avmd.lst:1718 N_GEN 1688 КОМАНДА 00 010 0162  СЧ    Е1
// COMMENT-SOURCE avmd.be:1679 ВЫДАТЬ КОМАНДУ ВЫБОРА УСТР-ВА
// PROVENANCE lst-code PROVED  OBJECT 0040000000100162
    emit_word(W_0740, f);
    // --- WORD 0741 @ 021345 ---
// GENERATED/FROM-LST avmd.lst:1719 N_GEN 1689 КОМАНДА 07 044 0005  УИИ   М5(М7)
// GENERATED/FROM-LST avmd.lst:1720 N_GEN 1690 КОМАНДА 07 31 0000 ПВ СБ0(М7)
// GENERATED/N2 R: +ДИСКИ/СБ0=075064 +extra 00000
// COMMENT-SOURCE avmd.be:1681 УСТАНОВИТЬ ПРИЗНАК БУДИЛЬНИКА
// COMMENT-SOURCE avmd.be:1682 СОХРАНИТЬ БАЗУ АВМД
// PROVENANCE lst-reloc TESTED  OBJECT 3444000537175064
    emit_word(W_0741, f);
    // --- WORD 0742 @ 021346 ---
// GENERATED/FROM-LST avmd.lst:1721 N_GEN 1691 КОМАНДА 05 044 0007  УИИ   М7(М5)
// GENERATED/FROM-LST avmd.lst:1722 N_GEN 1692 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE avmd.be:1683 ВЫЗОВ СБ0 (СБРОС БУДИЛЬНИКА)
// COMMENT-SOURCE avmd.be:1684 ВОССТАНОВИТЬ БАЗУ
// PROVENANCE lst-code PROVED  OBJECT 2444000700420011
    emit_word(W_0742, f);
    // --- WORD 0743 @ 021347 ---
// GENERATED/FROM-LST avmd.lst:1723 N_GEN 1693 КОМАНДА 07 22 01673 21673 МОДА
// БУФМД+7
// GENERATED/FROM-LST avmd.lst:1724 N_GEN 1694 КОМАНДА 16 000 0000  ЗП    (М16)
// COMMENT-SOURCE avmd.be:1685 ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА
// COMMENT-SOURCE avmd.be:1686 ПО АДРЕСУ БУФМД+7
// PROVENANCE lst-code PROVED  OBJECT 3620167370000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 021350 ---
// GENERATED/FROM-LST avmd.lst:1725 N_GEN 1695 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST avmd.lst:1726 N_GEN 1696 КОМАНДА 16 010 0104 СЧ Е47(М16)
// COMMENT-SOURCE avmd.be:1687 СОХРАНИТЬ
// COMMENT-SOURCE avmd.be:1688 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code PROVED  OBJECT 0240200370100104
    emit_word(W_0744, f);
    // --- WORD 0745 @ 021351 ---
// GENERATED/FROM-LST avmd.lst:1727 N_GEN 1697 КОМАНДА 00 30  0000  ПБ    Д3А1
// GENERATED/N2 L: +ДИСКИ/Д3А1=073573 +extra 00000
// COMMENT-SOURCE avmd.be:1689 ЗАГРУЗИТЬ БИТ 47 (ПРЕРЫВАНИЕ)
// COMMENT-SOURCE avmd.be:1690 ПЕРЕХОД К Д3А1 (В ДИСКИ)
// COMMENT-SOURCE avmd.be:1693 после – ОБРАБОТКА ПОСЛЕ ПОВТОРНОЙ ВЫДАЧИ.
// COMMENT-SOURCE avmd.be:1694 СБРАСЫВАЕТ БУДИЛЬНИК, ПРОВЕРЯЕТ ГОТОВНОСТЬ,
// COMMENT-SOURCE avmd.be:1695 ПРИ НЕОБХОДИМОСТИ ЗАПУСКАЕТ ПОВТОРНЫЙ ОБМЕН.
// PROVENANCE lst-reloc TESTED  OBJECT 0307357302200000
    emit_word(W_0745, f);
    // === SECTION: ПОСЛЕ ===
    // --- WORD 0746 @ 021352 ---
// GENERATED/FROM-LST avmd.lst:1735 N_GEN 1704 КОМАНДА 16 23 21673 ПОСЛЕ МОД
// БУФМД+7(М16)
// GENERATED/FROM-LST avmd.lst:1736 N_GEN 1705 КОМАНДА 11 24 00000  УИА   0(М11)
// COMMENT-SOURCE avmd.be:1697 ЗАГРУЗИТЬ СОХРАНЁННЫЙ АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 7232167346400000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 021353 ---
// GENERATED/FROM-LST avmd.lst:1737 N_GEN 1706 КОМАНДА 16 044 0006 УИИ М6(М16)
// GENERATED/FROM-LST avmd.lst:1738 N_GEN 1707 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE avmd.be:1698 М11 := 0
// COMMENT-SOURCE avmd.be:1699 СОХРАНИТЬ НАПР.
// PROVENANCE lst-code PROVED  OBJECT 7044000600100000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 021354 ---
// GENERATED/FROM-LST avmd.lst:1739 N_GEN 1708 КОМАНДА 07 22 01673 21673 МОДА
// БУФМД+7
// GENERATED/FROM-LST avmd.lst:1740 N_GEN 1709 КОМАНДА 16 000 0000  ЗП    (М16)
// COMMENT-SOURCE avmd.be:1700 ОЧИСТИТЬ
// COMMENT-SOURCE avmd.be:1701 СБРОСИТЬ ЯЧЕЙКУ БУДИЛЬНИКА
// PROVENANCE lst-code PROVED  OBJECT 3620167370000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 021355 ---
// GENERATED/FROM-LST avmd.lst:1741 N_GEN 1710 КОМАНДА 16 010 0000 СЧ
// БУДАВ-3(М16)
// GENERATED/FROM-LST avmd.lst:1742 N_GEN 1711 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// COMMENT-SOURCE avmd.be:1703 СБРОСИТЬ ФЛАГ ЗАДЕРЖКИ
// PROVENANCE lst-reloc TESTED  OBJECT 7110346101113433
    emit_word(W_0749, f);
    // --- WORD 0750 @ 021356 ---
// GENERATED/FROM-LST avmd.lst:1743 N_GEN 1712 КОМАНДА 16 000 0000 ЗП
// БУДАВ-3(М16)
// GENERATED/FROM-LST avmd.lst:1744 N_GEN 1713 КОМАНДА 16 010 0000 СЧ П3700(М16)
// GENERATED/N2 L: +ДИСКИ/БУДАВ=073464 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/П3700=073467 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7100346171103467
    emit_word(W_0750, f);
    // --- WORD 0751 @ 021357 ---
// GENERATED/FROM-LST avmd.lst:1745 N_GEN 1714 КОМАНДА 11 26 00000  ПО    (М11)
// GENERATED/FROM-LST avmd.lst:1746 N_GEN 1715 КОМАНДА 10 31 0000 ПВ СЧРС(М10)
// GENERATED/N2 R: +ДИСКИ/СЧРС=075003 +extra 00000
// COMMENT-SOURCE avmd.be:1706 ПРОВЕРИТЬ 29-МБ ДИСК
// COMMENT-SOURCE avmd.be:1707 ЕСЛИ ОБЫЧНЫЙ – ВЫХОД
// PROVENANCE lst-reloc TESTED  OBJECT 4660000043175003
    emit_word(W_0751, f);
    // --- WORD 0752 @ 021360 ---
// GENERATED/FROM-LST avmd.lst:1747 N_GEN 1716 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/FROM-LST avmd.lst:1748 N_GEN 1717 КОМАНДА 00 011 0152  И     Е9
// GENERATED/N2 L: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1708 ЧТЕНИЕ РЕГИСТРА СОСТОЯНИЯ
// COMMENT-SOURCE avmd.be:1709 ЗАГРУЗИТЬ РС
// PROVENANCE lst-reloc TESTED  OBJECT 0110336100110152
    emit_word(W_0752, f);
    // --- WORD 0753 @ 021361 ---
// GENERATED/FROM-LST avmd.lst:1749 N_GEN 1718 КОМАНДА 11 26 00000  ПО    (М11)
// GENERATED/FROM-LST avmd.lst:1750 N_GEN 1719 КОМАНДА 11 044 0002 УИИ М2(М11)
// COMMENT-SOURCE avmd.be:1710 ПРОВЕРИТЬ ГОТОВНОСТЬ (БИТ 9)
// COMMENT-SOURCE avmd.be:1711 ЕСЛИ НЕ ГОТОВ – ВЫХОД
// PROVENANCE lst-code PROVED  OBJECT 4660000044440002
    emit_word(W_0753, f);
    // --- WORD 0754 @ 021362 ---
// GENERATED/FROM-LST avmd.lst:1751 N_GEN 1720 КОМАНДА 11 24 00061 УИА 49(М11)
// GENERATED/FROM-LST avmd.lst:1752 N_GEN 1721 КОМАНДА 05 31 0000 ПВ ЗСС(М5)
// GENERATED/N2 R: +ХЛАМ/ЗСС=066761 +extra 00000
// COMMENT-SOURCE avmd.be:1712 СОХРАНИТЬ АДРЕС ВОЗВРАТА
// COMMENT-SOURCE avmd.be:1713 ПАРАМЕТР ДЛЯ ЧТЕНИЯ РС
// PROVENANCE lst-reloc TESTED  OBJECT 4640006127166761
    emit_word(W_0754, f);
    // --- WORD 0755 @ 021363 ---
// GENERATED/FROM-LST avmd.lst:1753 N_GEN 1722 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST avmd.lst:1754 N_GEN 1723 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE avmd.be:1714 ЧТЕНИЕ СОСТОЯНИЯ ЗАХВАТА
// COMMENT-SOURCE avmd.be:1715 ЗАГРУЗИТЬ НОМЕР УСТРОЙСТВА
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100111163
    emit_word(W_0755, f);
    // --- WORD 0756 @ 021364 ---
// GENERATED/FROM-LST avmd.lst:1755 N_GEN 1724 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST avmd.lst:1756 N_GEN 1725 КОМАНДА 00 010 0000  СЧ    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1716 ВЫДЕЛИТЬ 3 БИТА
// COMMENT-SOURCE avmd.be:1717 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0040000501103426
    emit_word(W_0756, f);
    // --- WORD 0757 @ 021365 ---
// GENERATED/FROM-LST avmd.lst:1757 N_GEN 1726 КОМАНДА 05 015 0147 ИЛИ Е12(М5)
// GENERATED/FROM-LST avmd.lst:1758 N_GEN 1727 КОМАНДА 05 012 0147 НТЖ Е12(М5)
// COMMENT-SOURCE avmd.be:1718 ЗАГРУЗИТЬ ПРОЧИТАННОЕ
// COMMENT-SOURCE avmd.be:1719 УСТАНОВИТЬ БИТ ДЛЯ УСТР.
// PROVENANCE lst-code PROVED  OBJECT 2415014724120147
    emit_word(W_0757, f);
    // --- WORD 0758 @ 021366 ---
// GENERATED/FROM-LST avmd.lst:1759 N_GEN 1728 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST avmd.lst:1760 N_GEN 1729 КОМАНДА 11 24 00057 УИА 47(М11)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:1720 СБРОСИТЬ ЕГО (ОЧИСТИТЬ)
// COMMENT-SOURCE avmd.be:1721 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0100342646400057
    emit_word(W_0758, f);
    // --- WORD 0759 @ 021367 ---
// GENERATED/FROM-LST avmd.lst:1761 N_GEN 1730 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:1762 N_GEN 1731 КОМАНДА 05 31 0000 ПВ ЧР2(М5)
// GENERATED/N2 R: +ХЛАМ/ЧР2=067002 +extra 00000
// COMMENT-SOURCE avmd.be:1722 ПАРАМЕТР ДЛЯ ЗАПИСИ РС
// COMMENT-SOURCE avmd.be:1723 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000027167002
    emit_word(W_0759, f);
    // --- WORD 0760 @ 021370 ---
// GENERATED/FROM-LST avmd.lst:1763 N_GEN 1732 КОМАНДА 02 30 00000  ПБ    (М2)
// COMMENT-SOURCE avmd.be:1724 ЗАПИСЬ ОБНОВЛЁННОГО СОСТОЯНИЯ
// COMMENT-SOURCE avmd.be:1725 ВОЗВРАТ
// PROVENANCE lst-code PROVED  OBJECT 1300000002200000
    emit_word(W_0760, f);
    // === SECTION: Б1 ===
    // --- WORD 0761 @ 021371 ---
// GENERATED/FROM-LST avmd.lst:1766 N_GEN 1734 КОМАНДА 01 010 0000 Б1 СЧ
// ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1767 N_GEN 1735 КОМАНДА 00 011 0000  И     КВТЗ
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КВТЗ=073441 +extra 10000
// COMMENT-SOURCE avmd.be:1727 ДЛЯ ФИЗОБМЕНА: ГАШ. NN ДОР.
// PROVENANCE lst-reloc TESTED  OBJECT 0410066301113441
    emit_word(W_0761, f);
    // --- WORD 0762 @ 021372 ---
// GENERATED/FROM-LST avmd.lst:1768 N_GEN 1736 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1771 N_GEN 1737 КОМАНДА 07 30 01414 21414 ПБ Б2А
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1728 ОЧИСТИТЬ ПОЛЕ ДОРОЖКИ
// COMMENT-SOURCE avmd.be:1729 ОБНОВИТЬ ЗАПИСЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0400066337001414
    emit_word(W_0762, f);
    // === SECTION: Б2 ===
    // --- WORD 0763 @ 021373 ---
// GENERATED/FROM-LST avmd.lst:1773 N_GEN 1739 КОМАНДА 16 010 0000 Б2 СЧ
// МДНЕИС-3(М16)
// GENERATED/FROM-LST avmd.lst:1774 N_GEN 1740 КОМАНДА 04 011 0123 И Е32(М4)
// GENERATED/N2 L: +ДИСКИ/МДНЕИС=073412 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1730 ПЕРЕХОД К б2а
// COMMENT-SOURCE avmd.be:1732 ПРОВЕРИТЬ ДИРЕКТИВУ СНЯТИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 7110340720110123
    emit_word(W_0763, f);
    // --- WORD 0764 @ 021374 ---
// GENERATED/FROM-LST avmd.lst:1775 N_GEN 1741 КОМАНДА 07 27 01412 21412 ПЕ
// ЗАПРОБ
// GENERATED/FROM-LST avmd.lst:1776 N_GEN 1742 КОМАНДА 00 010 0000  СЧ    ЗНЕВЫП
// GENERATED/N2 R: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
// COMMENT-SOURCE avmd.be:1733 УСТР. ПО ОШИБКЕ МД
// COMMENT-SOURCE avmd.be:1734 ЕСЛИ ЕСТЬ – К запроб
// PROVENANCE lst-reloc TESTED  OBJECT 3670141201103362
    emit_word(W_0764, f);
    // --- WORD 0765 @ 021375 ---
// GENERATED/FROM-LST avmd.lst:1777 N_GEN 1743 КОМАНДА 07 011 1652 21652 И
// КПОВТН
// GENERATED/FROM-LST avmd.lst:1778 N_GEN 1744 КОМАНДА 07 26 01326 21326 ПО
// ПОВТ3
// COMMENT-SOURCE avmd.be:1735 ПРОВЕРИТЬ ПРИЧИНУ
// COMMENT-SOURCE avmd.be:1736 ВЫДЕЛИТЬ ПОВТОРЯЕМЫЕ ОШИБКИ
// PROVENANCE lst-code PROVED  OBJECT 3411165236601326
    emit_word(W_0765, f);
    // --- WORD 0766 @ 021376 ---
// GENERATED/FROM-LST avmd.lst:1779 N_GEN 1745 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:1780 N_GEN 1746 КОМАНДА 11 31 21341 ПВ
// УСТБУД(М11)
// COMMENT-SOURCE avmd.be:1737 ЕСЛИ ПОВТОР – К повт3
// COMMENT-SOURCE avmd.be:1738 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-code PROVED  OBJECT 0220000047121341
    emit_word(W_0766, f);
    // === SECTION: Б3 ===
    // --- WORD 0767 @ 021377 ---
// GENERATED/FROM-LST avmd.lst:1782 N_GEN 1748 КОМАНДА 14 010 0000 Б3 СЧ
// Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1783 N_GEN 1749 КОМАНДА 00 015 0133  ИЛИ   Е24
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1739 ИНАЧЕ УСТАНОВИТЬ БУДИЛЬНИК ПОВТОРА
// COMMENT-SOURCE avmd.be:1741 ГАШ 24 Р В ОЧКУСД/ЗК
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000150133
    emit_word(W_0767, f);
    // --- WORD 0768 @ 021400 ---
// GENERATED/FROM-LST avmd.lst:1784 N_GEN 1750 КОМАНДА 00 012 0133  НТЖ   Е24
// GENERATED/FROM-LST avmd.lst:1785 N_GEN 1751 КОМАНДА 14 000 0000 ЗП Е41П1(М14)
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012013360003030
    emit_word(W_0768, f);
    // --- WORD 0769 @ 021401 ---
// GENERATED/FROM-LST avmd.lst:1786 N_GEN 1752 КОМАНДА 16 010 0000 СЧ СОД-3(М16)
// GENERATED/FROM-LST avmd.lst:1787 N_GEN 1753 КОМАНДА 15 011 0143 И Е16(М15)
// GENERATED/N2 L: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1745 БЫЛ ЛИ ПОДВОД
// PROVENANCE lst-reloc TESTED  OBJECT 7110337464110143
    emit_word(W_0769, f);
    // --- WORD 0770 @ 021402 ---
// GENERATED/FROM-LST avmd.lst:1788 N_GEN 1754 КОМАНДА 07 27 01470 21470 ПЕ Б6
// GENERATED/FROM-LST avmd.lst:1789 N_GEN 1755 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1747 ЕСЛИ БЫЛ – К б6
// PROVENANCE lst-reloc TESTED  OBJECT 3670147060103030
    emit_word(W_0770, f);
    // --- WORD 0771 @ 021403 ---
// GENERATED/FROM-LST avmd.lst:1790 N_GEN 1756 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST avmd.lst:1791 N_GEN 1757 КОМАНДА 07 26 01470 21470 ПО Б6
// COMMENT-SOURCE avmd.be:1748 ПРОВЕРИТЬ БИТ 6 (СЕКТОРНЫЙ)
// PROVENANCE lst-code PROVED  OBJECT 0011015536601470
    emit_word(W_0771, f);
    // --- WORD 0772 @ 021404 ---
// GENERATED/FROM-LST avmd.lst:1792 N_GEN 1758 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1793 N_GEN 1759 КОМАНДА 00 011 0141  И     Е18
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1750 ЕСЛИ СЕКТОРНЫЙ – К б6
// COMMENT-SOURCE avmd.be:1751 ПРОВЕРИТЬ БИТ 18 (ЧТЕНИЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000110141
    emit_word(W_0772, f);
    // --- WORD 0773 @ 021405 ---
// GENERATED/FROM-LST avmd.lst:1794 N_GEN 1760 КОМАНДА 07 27 01470 21470 ПЕ Б6
// GENERATED/FROM-LST avmd.lst:1795 N_GEN 1761 КОМАНДА 16 010 0000 СЧ
// ТИПКОМ-3(М16)
// GENERATED/N2 R: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1753 ЗАКАЗ НА ЧТЕНИЕ – К б6
// PROVENANCE lst-reloc TESTED  OBJECT 3670147071103400
    emit_word(W_0773, f);
    // --- WORD 0774 @ 021406 ---
// GENERATED/FROM-LST avmd.lst:1796 N_GEN 1762 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST avmd.lst:1797 N_GEN 1763 КОМАНДА 07 26 01410 21410 ПО Б3Б
// COMMENT-SOURCE avmd.be:1754 ПРОВЕРИТЬ ТИП КОМАНДЫ
// COMMENT-SOURCE avmd.be:1755 СРАВНИТЬ С 3 (ЗП)
// PROVENANCE lst-code PROVED  OBJECT 0012016036601410
    emit_word(W_0774, f);
    // --- WORD 0775 @ 021407 ---
// GENERATED/FROM-LST avmd.lst:1798 N_GEN 1764 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST avmd.lst:1799 N_GEN 1765 КОМАНДА 07 27 01470 21470 ПЕ Б6
// COMMENT-SOURCE avmd.be:1756 ЕСЛИ ЗП – К б3б
// COMMENT-SOURCE avmd.be:1757 СРАВНИТЬ С 2 (СРАВН.)
// PROVENANCE lst-code PROVED  OBJECT 0012016136701470
    emit_word(W_0775, f);
    // === SECTION: Б3Б ===
    // --- WORD 0776 @ 021410 ---
// GENERATED/FROM-LST avmd.lst:1801 N_GEN 1767 КОМАНДА 00 010 0160 Б3Б СЧ Е3
// GENERATED/FROM-LST avmd.lst:1802 N_GEN 1768 КОМАНДА 16 000 0000 ЗП
// ТИПОШ-3(М16)
// GENERATED/N2 R: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1758 ЕСЛИ НЕ СРАВН. – К б6
// COMMENT-SOURCE avmd.be:1760 ЗАПИСЬ/СРАВН.: УСТ. ТИП ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010016071003376
    emit_word(W_0776, f);
    // --- WORD 0777 @ 021411 ---
// GENERATED/FROM-LST avmd.lst:1803 N_GEN 1769 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avmd.lst:1804 N_GEN 1770 КОМАНДА 07 30 01473 21473 ПБ Б6АБ
// COMMENT-SOURCE avmd.be:1762 ОЧИСТИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0010000037001473
    emit_word(W_0777, f);
    // === SECTION: ЗАПРОБ ===
    // --- WORD 0778 @ 021412 ---
// GENERATED/FROM-LST avmd.lst:1806 N_GEN 1772 КОМАНДА 14 010 0000 ЗАПРОБ СЧ
// Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1807 N_GEN 1773 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1763 ПЕРЕХОД К б6аб
// COMMENT-SOURCE avmd.be:1765 ПРОВЕРКА ФИЗ. ОБМЕНА
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000110142
    emit_word(W_0778, f);
    // --- WORD 0779 @ 021413 ---
// GENERATED/FROM-LST avmd.lst:1808 N_GEN 1774 КОМАНДА 07 27 01377 21377 ПЕ Б3
// COMMENT-SOURCE avmd.be:1767 ЕСЛИ ФИЗОБМЕН – К б3
// PROVENANCE lst-code PROVED  OBJECT 3670137702200000
    emit_word(W_0779, f);
    // === SECTION: Б2А ===
    // --- WORD 0780 @ 021414 ---
// GENERATED/FROM-LST avmd.lst:1811 N_GEN 1776 КОМАНДА 14 010 0000 Б2А СЧ
// Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1812 N_GEN 1777 КОМАНДА 00 011 0155  И     Е6
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1769 ПРОВЕРИТЬ СЕКТОРНЫЙ ОБМЕН
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000110155
    emit_word(W_0780, f);
    // --- WORD 0781 @ 021415 ---
// GENERATED/FROM-LST avmd.lst:1813 N_GEN 1778 КОМАНДА 07 27 01425 21425 ПЕ Б5А
// GENERATED/FROM-LST avmd.lst:1814 N_GEN 1779 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1771 ЕСЛИ СЕКТОРНЫЙ – К б5а
// PROVENANCE lst-reloc TESTED  OBJECT 3670142560103030
    emit_word(W_0781, f);
    // --- WORD 0782 @ 021416 ---
// GENERATED/FROM-LST avmd.lst:1815 N_GEN 1780 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST avmd.lst:1816 N_GEN 1781 КОМАНДА 07 26 01426 21426 ПО Б5В
// COMMENT-SOURCE avmd.be:1772 ПРОВЕРИТЬ ЧТЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0011014136601426
    emit_word(W_0782, f);
    // --- WORD 0783 @ 021417 ---
// GENERATED/FROM-LST avmd.lst:1817 N_GEN 1782 КОМАНДА 06 044 0016 УИИ М16(М6)
// GENERATED/FROM-LST avmd.lst:1818 N_GEN 1783 КОМАНДА 02 24 00000  УИА   0(М2)
// COMMENT-SOURCE avmd.be:1774 ЕСЛИ НЕ ЧТЕНИЕ – К б5в
// COMMENT-SOURCE avmd.be:1775 СОХРАНИТЬ НАПР.
// PROVENANCE lst-code PROVED  OBJECT 3044001612400000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 021420 ---
// GENERATED/FROM-LST avmd.lst:1819 N_GEN 1784 КОМАНДА 14 010 0000 СЧ
// ОЧЛИСД-1(М14)
// GENERATED/FROM-LST avmd.lst:1820 N_GEN 1785 КОМАНДА 10 31 0000 ПВ ПРУ12(М10)
// GENERATED/N2 L: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// GENERATED/N2 R: +ХЛАМ/ПРУ12=066650 +extra 00000
// COMMENT-SOURCE avmd.be:1776 М2 := 0
// COMMENT-SOURCE avmd.be:1777 ЗАГРУЗИТЬ АДРЕСНУЮ ИНФ.
// PROVENANCE lst-reloc TESTED  OBJECT 6010315043166650
    emit_word(W_0784, f);
    // --- WORD 0785 @ 021421 ---
// GENERATED/FROM-LST avmd.lst:1821 N_GEN 1786 КОМАНДА 16 044 0006 УИИ М6(М16)
// GENERATED/FROM-LST avmd.lst:1822 N_GEN 1787 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE avmd.be:1778 ПРОВЕРКА СТРАНИЦЫ
// COMMENT-SOURCE avmd.be:1779 ВОССТАНОВИТЬ НАПР.
// PROVENANCE lst-code PROVED  OBJECT 7044000600100000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 021422 ---
// GENERATED/FROM-LST avmd.lst:1823 N_GEN 1788 КОМАНДА 02 24 76001 УИА -1023(М2)
// GENERATED/FROM-LST avmd.lst:1824 N_GEN 1789 КОМАНДА 00 24 00000  УИА
// COMMENT-SOURCE avmd.be:1780 ОЧИСТИТЬ
// COMMENT-SOURCE avmd.be:1781 СЧЁТЧИК ДЛЯ ОЧИСТКИ СТРАНИЦЫ
// PROVENANCE lst-code PROVED  OBJECT 1247600102400000
    emit_word(W_0786, f);
    // === SECTION: РОСЛИС ===
    // --- WORD 0787 @ 021423 ---
// GENERATED/FROM-LST avmd.lst:1825 N_GEN 1790 КОМАНДА 02 000 3777 РОСЛИС ЗП
// ’3777’(М2)
// GENERATED/FROM-LST avmd.lst:1826 N_GEN 1791 КОМАНДА 02 37 21423 ЦИКЛ
// РОСЛИС(М2)
// COMMENT-SOURCE avmd.be:1783 ОЧИСТИТЬ СТРАНИЦУ ОБМЕНА (2048 СЛОВ)
// PROVENANCE lst-code PROVED  OBJECT 1000377713721423
    emit_word(W_0787, f);
    // --- WORD 0788 @ 021424 ---
// GENERATED/FROM-LST avmd.lst:1827 N_GEN 1792 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST avmd.lst:1828 N_GEN 1793 КОМАНДА 07 30 01426 21426 ПБ Б5В
// COMMENT-SOURCE avmd.be:1785 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000337001426
    emit_word(W_0788, f);
    // === SECTION: Б5А ===
    // --- WORD 0789 @ 021425 ---
// GENERATED/FROM-LST avmd.lst:1830 N_GEN 1795 КОМАНДА 00 22 00000  Б5А    МОДА
// GENERATED/FROM-LST avmd.lst:1831 N_GEN 1796 КОМАНДА 10 31 0000 ПВ ВЗВБУФ(М10)
// GENERATED/N2 R: +ДИСКИ/ВЗВБУФ=075272 +extra 00000
// COMMENT-SOURCE avmd.be:1786 ПЕРЕХОД К б5в
// COMMENT-SOURCE avmd.be:1788 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043175272
    emit_word(W_0789, f);
    // === SECTION: Б5В ===
    // --- WORD 0790 @ 021426 ---
// GENERATED/FROM-LST avmd.lst:1833 N_GEN 1798 КОМАНДА 14 010 0000 Б5В СЧ
// Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1836 N_GEN 1799 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1789 ВЫЗОВ ВЗВБУФ (ОСВОБОЖДЕНИЕ БУФЕРА)
// COMMENT-SOURCE avmd.be:1791 ПРОВЕРИТЬ ФИЗ. ОБМЕН
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000110142
    emit_word(W_0790, f);
    // --- WORD 0791 @ 021427 ---
// GENERATED/FROM-LST avmd.lst:1837 N_GEN 1800 КОМАНДА 07 26 01433 21433 ПО Б5Г
// GENERATED/FROM-LST avmd.lst:1838 N_GEN 1801 КОМАНДА 12 010 0000 СЧ ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE avmd.be:1793 ЕСЛИ НЕ ФИЗОБМЕН – К б5г
// PROVENANCE lst-reloc TESTED  OBJECT 3660143350102122
    emit_word(W_0791, f);
    // --- WORD 0792 @ 021430 ---
// GENERATED/FROM-LST avmd.lst:1839 N_GEN 1802 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST avmd.lst:1840 N_GEN 1803 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE avmd.be:1794 ЗАГРУЗИТЬ АДРЕС ТУС ЗАДАЧИ
// COMMENT-SOURCE avmd.be:1795 М12 := АДРЕС ИПЗ ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0040001200100000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 021431 ---
// GENERATED/FROM-LST avmd.lst:1841 N_GEN 1804 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST avmd.lst:1842 N_GEN 1805 КОМАНДА 11 24 21470 УИА Б6(М11)
// COMMENT-SOURCE avmd.be:1796 ОЧИСТИТЬ
// COMMENT-SOURCE avmd.be:1797 ОТВЕТ ЗАДАЧЕ: 0 (СБОЙ)
// PROVENANCE lst-code PROVED  OBJECT 5000000046421470
    emit_word(W_0793, f);
    // --- WORD 0794 @ 021432 ---
// GENERATED/FROM-LST avmd.lst:1843 N_GEN 1806 КОМАНДА 16 24 01603 УИА ЧП-А(М16)
// GENERATED/FROM-LST avmd.lst:1844 N_GEN 1807 КОМАНДА 07 30 01307 21307 ПБ РАТ
// COMMENT-SOURCE avmd.be:1798 АДРЕС ВОЗВРАТА б6
// COMMENT-SOURCE avmd.be:1799 АДРЕС СООБЩЕНИЯ "ЭТО ЧП"
// PROVENANCE lst-code PROVED  OBJECT 7240160337001307
    emit_word(W_0794, f);
    // === SECTION: Б5Г ===
    // --- WORD 0795 @ 021433 ---
// GENERATED/FROM-LST avmd.lst:1846 N_GEN 1809 КОМАНДА 06 22 00000 Б5Г МОДА (М6)
// GENERATED/FROM-LST avmd.lst:1847 N_GEN 1810 КОМАНДА 07 010 1654 21654 СЧ
// ШРАСП
// COMMENT-SOURCE avmd.be:1800 ПЕРЕХОД К ПЕЧАТИ
// COMMENT-SOURCE avmd.be:1802 СБРОСИТЬ ПРИЗНАК РАСПЕЧАТКИ
// PROVENANCE lst-code PROVED  OBJECT 3220000034101654
    emit_word(W_0795, f);
    // --- WORD 0796 @ 021434 ---
// GENERATED/FROM-LST avmd.lst:1848 N_GEN 1811 КОМАНДА 04 015 0123 ИЛИ Е32(М4)
// GENERATED/FROM-LST avmd.lst:1849 N_GEN 1812 КОМАНДА 04 012 0123 НТЖ Е32(М4)
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2015012320120123
    emit_word(W_0796, f);
    // --- WORD 0797 @ 021435 ---
// GENERATED/FROM-LST avmd.lst:1850 N_GEN 1813 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST avmd.lst:1851 N_GEN 1814 КОМАНДА 07 000 1654 21654 ЗП
// ШРАСП
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220000034001654
    emit_word(W_0797, f);
    // --- WORD 0798 @ 021436 ---
// GENERATED/FROM-LST avmd.lst:1852 N_GEN 1815 КОМАНДА 12 010 0000 СЧ НЗАД(М12)
// GENERATED/FROM-LST avmd.lst:1853 N_GEN 1816 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE avmd.be:1808 ЗАГРУЗИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 5010222200400012
    emit_word(W_0798, f);
    // --- WORD 0799 @ 021437 ---
// GENERATED/FROM-LST avmd.lst:1854 N_GEN 1817 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/FROM-LST avmd.lst:1855 N_GEN 1818 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1809 СОХРАНИТЬ
// COMMENT-SOURCE avmd.be:1810 ПРОВЕРИТЬ БИТ 6 (СЕКТОРНЫЙ?)
// PROVENANCE lst-reloc TESTED  OBJECT 6010303000360152
    emit_word(W_0799, f);
    // --- WORD 0800 @ 021440 ---
// GENERATED/FROM-LST avmd.lst:1856 N_GEN 1819 КОМАНДА 00 012 0155  НТЖ   Е6
// GENERATED/FROM-LST avmd.lst:1857 N_GEN 1820 КОМАНДА 07 27 01443 21443 ПЕ Б5Г1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015536701443
    emit_word(W_0800, f);
    // --- WORD 0801 @ 021441 ---
// GENERATED/FROM-LST avmd.lst:1858 N_GEN 1821 КОМАНДА 00 010 0155  СЧ    Е6
// GENERATED/FROM-LST avmd.lst:1859 N_GEN 1822 КОМАНДА 00 015 0112  ИЛИ   Е41
// COMMENT-SOURCE avmd.be:1813 ЕСЛИ НЕ СЕКТОРНЫЙ – К б5г1
// COMMENT-SOURCE avmd.be:1814 ИНАЧЕ УСТАНОВИТЬ СОБЫТИЕ
// PROVENANCE lst-code PROVED  OBJECT 0010015500150112
    emit_word(W_0801, f);
    // --- WORD 0802 @ 021442 ---
// GENERATED/FROM-LST avmd.lst:1860 N_GEN 1823 КОМАНДА 16 24 21463 УИА
// Б5Г1+16(М16)
// GENERATED/FROM-LST avmd.lst:1861 N_GEN 1824 КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE avmd.be:1816 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 7242146303004715
    emit_word(W_0802, f);
    // === SECTION: Б5Г1 ===
    // --- WORD 0803 @ 021443 ---
// GENERATED/FROM-LST avmd.lst:1863 N_GEN 1826 КОМАНДА 00 24 02003 Б5Г1 УИА
// ’2003’
// GENERATED/FROM-LST avmd.lst:1864 N_GEN 1827 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1817 УСТАНОВИТЬ СОБЫТИЕ ДЛЯ ЗАДАЧИ
// COMMENT-SOURCE avmd.be:1819 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0240200360103030
    emit_word(W_0803, f);
    // --- WORD 0804 @ 021444 ---
// GENERATED/FROM-LST avmd.lst:1865 N_GEN 1828 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/FROM-LST avmd.lst:1866 N_GEN 1829 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ДИСП70/Е36П25=000226 +extra 10000
// COMMENT-SOURCE avmd.be:1820 ФОРМИРОВАНИЕ ОТВЕТА ПОЛЬЗОВАТЕЛЮ
// COMMENT-SOURCE avmd.be:1821 ВЫДЕЛИТЬ НОМЕР ЗОНЫ (25-36)
// PROVENANCE lst-reloc TESTED  OBJECT 0011022600360130
    emit_word(W_0804, f);
    // --- WORD 0805 @ 021445 ---
// GENERATED/FROM-LST avmd.lst:1867 N_GEN 1830 КОМАНДА 12 000 0120 ЗП Е35(М12)
// GENERATED/FROM-LST avmd.lst:1868 N_GEN 1831 КОМАНДА 14 010 0000 СЧ Е41П1(М14)
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE avmd.be:1822 СДВИГ
// COMMENT-SOURCE avmd.be:1823 СОХРАНИТЬ В ИПЗ ЗАДАЧИ (E35)
// PROVENANCE lst-reloc TESTED  OBJECT 5000012060103030
    emit_word(W_0805, f);
    // --- WORD 0806 @ 021446 ---
// GENERATED/FROM-LST avmd.lst:1869 N_GEN 1832 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST avmd.lst:1870 N_GEN 1833 КОМАНДА 00 036 0104  СДА   64+4
// COMMENT-SOURCE avmd.be:1824 ВЫДЕЛИТЬ БИТ ЧТЕНИЯ (18)
// PROVENANCE lst-code PROVED  OBJECT 0011014100360104
    emit_word(W_0806, f);
    // --- WORD 0807 @ 021447 ---
// GENERATED/FROM-LST avmd.lst:1871 N_GEN 1834 КОМАНДА 12 015 0120 ИЛИ Е35(М12)
// GENERATED/FROM-LST avmd.lst:1872 N_GEN 1835 КОМАНДА 00 013 0000  СЛЦ   Е10П3
// GENERATED/N2 R: +ДИСП70/Е10П3=000176 +extra 30000
// COMMENT-SOURCE avmd.be:1826 СДВИГ В ПОЛЕ СТРАНИЦЫ
// COMMENT-SOURCE avmd.be:1827 ДОБАВИТЬ К ОТВЕТУ
// PROVENANCE lst-reloc TESTED  OBJECT 5015012000130176
    emit_word(W_0807, f);
    // --- WORD 0808 @ 021450 ---
// GENERATED/FROM-LST avmd.lst:1873 N_GEN 1836 КОМАНДА 00 013 0000  СЛЦ   Е12Е11
// GENERATED/FROM-LST avmd.lst:1874 N_GEN 1837 КОМАНДА 00 012 0146  НТЖ   Е13
// GENERATED/N2 L: +ДИСП70/Е12Е11=000224 +extra 30000
// COMMENT-SOURCE avmd.be:1828 ДОБАВИТЬ КОНСТАНТУ
// COMMENT-SOURCE avmd.be:1829 И ЕЩЁ
// PROVENANCE lst-reloc TESTED  OBJECT 0013022400120146
    emit_word(W_0808, f);
    // --- WORD 0809 @ 021451 ---
// GENERATED/FROM-LST avmd.lst:1875 N_GEN 1838 КОМАНДА 12 000 0120 ЗП Е35(М12)
// GENERATED/FROM-LST avmd.lst:1876 N_GEN 1839 КОМАНДА 01 010 0000 СЧ ТЗНМД(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1830 СБРОСИТЬ БИТ 13
// COMMENT-SOURCE avmd.be:1831 СОХРАНИТЬ ОТВЕТ В ИПЗ
// PROVENANCE lst-reloc TESTED  OBJECT 5000012004100663
    emit_word(W_0809, f);
    // --- WORD 0810 @ 021452 ---
// GENERATED/FROM-LST avmd.lst:1877 N_GEN 1840 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST avmd.lst:1878 N_GEN 1841 КОМАНДА 15 044 0002 УИИ М2(М15)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:1832 ЗАГРУЗИТЬ НОМЕР ПАКЕТА
// COMMENT-SOURCE avmd.be:1833 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023064440002
    emit_word(W_0810, f);
    // --- WORD 0811 @ 021453 ---
// GENERATED/FROM-LST avmd.lst:1879 N_GEN 1842 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:1880 N_GEN 1843 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE avmd.be:1834 СОХРАНИТЬ М15
// COMMENT-SOURCE avmd.be:1835 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0811, f);
    // --- WORD 0812 @ 021454 ---
// GENERATED/FROM-LST avmd.lst:1881 N_GEN 1844 КОМАНДА 02 044 0015 УИИ М15(М2)
// GENERATED/FROM-LST avmd.lst:1882 N_GEN 1845 КОМАНДА 00 036 0054  СДА   64-20
// COMMENT-SOURCE avmd.be:1836 ПЕРЕВЕСТИ В ДВОИЧНО-ДЕС.
// COMMENT-SOURCE avmd.be:1837 ВОССТАНОВИТЬ М15
// PROVENANCE lst-code PROVED  OBJECT 1044001500360054
    emit_word(W_0812, f);
    // --- WORD 0813 @ 021455 ---
// GENERATED/FROM-LST avmd.lst:1883 N_GEN 1846 КОМАНДА 12 015 0120 ИЛИ Е35(М12)
// GENERATED/FROM-LST avmd.lst:1884 N_GEN 1847 КОМАНДА 12 000 0120 ЗП Е35(М12)
// COMMENT-SOURCE avmd.be:1838 СДВИГ В ПОЛЕ ОТВЕТА
// COMMENT-SOURCE avmd.be:1839 ДОБАВИТЬ К ОТВЕТУ
// PROVENANCE lst-code PROVED  OBJECT 5015012050000120
    emit_word(W_0813, f);
    // --- WORD 0814 @ 021456 ---
// GENERATED/FROM-LST avmd.lst:1885 N_GEN 1848 КОМАНДА 02 24 0000 УИА ЗАПЭКС(М2)
// GENERATED/FROM-LST avmd.lst:1886 N_GEN 1849 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// COMMENT-SOURCE avmd.be:1840 СОХРАНИТЬ
// COMMENT-SOURCE avmd.be:1841 АДРЕС ОБРАБОТЧИКА ОШИБОК
// PROVENANCE lst-reloc TESTED  OBJECT 1240710200420002
    emit_word(W_0814, f);
    // --- WORD 0815 @ 021457 ---
// GENERATED/FROM-LST avmd.lst:1887 N_GEN 1850 КОМАНДА 12 000 0003  ЗП    3(М12)
// GENERATED/FROM-LST avmd.lst:1888 N_GEN 1851 КОМАНДА 02 24 00052  УИА   42(М2)
// COMMENT-SOURCE avmd.be:1843 В ПОЛЕ М33 ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 5000000312400052
    emit_word(W_0815, f);
    // --- WORD 0816 @ 021460 ---
// GENERATED/FROM-LST avmd.lst:1889 N_GEN 1852 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST avmd.lst:1890 N_GEN 1853 КОМАНДА 12 000 0010  ЗП    8(М12)
// COMMENT-SOURCE avmd.be:1844 КОД ОШИБКИ 42
// PROVENANCE lst-code PROVED  OBJECT 0042000250000010
    emit_word(W_0816, f);
    // --- WORD 0817 @ 021461 ---
// GENERATED/FROM-LST avmd.lst:1891 N_GEN 1854 КОМАНДА 12 010 0005  СЧ    5(М12)
// GENERATED/FROM-LST avmd.lst:1892 N_GEN 1855 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE avmd.be:1846 В 8-Е СЛОВО ИПЗ (ПРИЧИНА)
// COMMENT-SOURCE avmd.be:1847 КОРРЕКЦИЯ М27
// PROVENANCE lst-reloc TESTED  OBJECT 5010000500111414
    emit_word(W_0817, f);
    // --- WORD 0818 @ 021462 ---
// GENERATED/FROM-LST avmd.lst:1893 N_GEN 1856 КОМАНДА 00 015 0000  ИЛИ   П2007
// GENERATED/FROM-LST avmd.lst:1894 N_GEN 1857 КОМАНДА 12 000 0005  ЗП    5(М12)
// GENERATED/N2 L: +ДИСП70/П2007=000433 +extra 50000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015043350000005
    emit_word(W_0818, f);
    // --- WORD 0819 @ 021463 ---
// GENERATED/FROM-LST avmd.lst:1895 N_GEN 1858 КОМАНДА 06 044 0016 УИИ М16(М6)
// GENERATED/FROM-LST avmd.lst:1896 N_GEN 1859 КОМАНДА 11 31 0000 ПВ ВЫБРЗК(М11)
// GENERATED/N2 R: +ДИСКИ/ВЫБРЗК=074705 +extra 00000
// COMMENT-SOURCE avmd.be:1851 ВОССТАНОВИТЬ НАПР.
// PROVENANCE lst-reloc TESTED  OBJECT 3044001647174705
    emit_word(W_0819, f);
    // --- WORD 0820 @ 021464 ---
// GENERATED/FROM-LST avmd.lst:1897 N_GEN 1860 КОМАНДА 16 044 0006 УИИ М6(М16)
// GENERATED/FROM-LST avmd.lst:1898 N_GEN 1861 КОМАНДА 00 010 0000  СЧ    ШКОШ
// GENERATED/N2 R: +ДИСП70/ШКОШ=003413 +extra 00000
// COMMENT-SOURCE avmd.be:1852 ВЫБРОС ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 7044000600103413
    emit_word(W_0820, f);
    // --- WORD 0821 @ 021465 ---
// GENERATED/FROM-LST avmd.lst:1901 N_GEN 1862 КОМАНДА 12 015 0102 ИЛИ
// Е48-1(М12)
// GENERATED/FROM-LST avmd.lst:1902 N_GEN 1863 КОМАНДА 00 000 0000  ЗП    ШКОШ
// GENERATED/N2 R: +ДИСП70/ШКОШ=003413 +extra 00000
// COMMENT-SOURCE avmd.be:1854 УСТАНОВИТЬ ПРИЗНАК СНЯТИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 5015010200003413
    emit_word(W_0821, f);
    // --- WORD 0822 @ 021466 ---
// GENERATED/FROM-LST avmd.lst:1903 N_GEN 1864 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST avmd.lst:1904 N_GEN 1865 КОМАНДА 16 000 0000 ЗП
// ТИПОШ-3(М16)
// GENERATED/N2 R: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1857 УСТ. ПРИЗНАК: БЫЛ СБРОС ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 0010016171003376
    emit_word(W_0822, f);
    // --- WORD 0823 @ 021467 ---
// GENERATED/FROM-LST avmd.lst:1905 N_GEN 1866 КОМАНДА 07 30 01477 21477 ПБ Б6Б
// COMMENT-SOURCE avmd.be:1859 ПЕРЕХОД К б6б
// PROVENANCE lst-code PROVED  OBJECT 3700147702200000
    emit_word(W_0823, f);
    // === SECTION: Б6 ===
    // --- WORD 0824 @ 021470 ---
// GENERATED/FROM-LST avmd.lst:1908 N_GEN 1868 КОМАНДА 00 010 0000 Б6 СЧ СИСТ
// GENERATED/FROM-LST avmd.lst:1909 N_GEN 1869 КОМАНДА 14 015 0102 ИЛИ
// Е48-1(М14)
// GENERATED/N2 L: +КИТ/СИСТ=072266 +extra 00000
// COMMENT-SOURCE avmd.be:1861 СНЯТЬ ПРИЗНАК СИСТЕМНОГО ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 0110226660150102
    emit_word(W_0824, f);
    // --- WORD 0825 @ 021471 ---
// GENERATED/FROM-LST avmd.lst:1910 N_GEN 1870 КОМАНДА 14 012 0102 НТЖ
// Е48-1(М14)
// GENERATED/FROM-LST avmd.lst:1911 N_GEN 1871 КОМАНДА 00 000 0000  ЗП    СИСТ
// GENERATED/N2 R: +КИТ/СИСТ=072266 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6012010201002266
    emit_word(W_0825, f);
    // --- WORD 0826 @ 021472 ---
// GENERATED/FROM-LST avmd.lst:1912 N_GEN 1872 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avmd.lst:1913 N_GEN 1873 КОМАНДА 16 000 0000 ЗП
// ТИПОШ-3(М16)
// GENERATED/N2 R: +ДИСКИ/ТИПОШ=073401 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1865 ОЧИСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000071003376
    emit_word(W_0826, f);
    // === SECTION: Б6АБ ===
    // --- WORD 0827 @ 021473 ---
// GENERATED/FROM-LST avmd.lst:1915 N_GEN 1875 КОМАНДА 16 000 0000 Б6АБ ЗП
// НОМЛД(М16)
// GENERATED/FROM-LST avmd.lst:1916 N_GEN 1876 КОМАНДА 01 010 0000 СЧ ТЗНМД(М1)
// GENERATED/N2 L: +ДИСКИ/НОМЛД=073432 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1866 СБРОСИТЬ ТИП ОШИБКИ
// COMMENT-SOURCE avmd.be:1868 СБРОСИТЬ НОМЕР ЛОГИЧЕСКОГО ДИСКА
// PROVENANCE lst-reloc TESTED  OBJECT 7100343204100663
    emit_word(W_0827, f);
    // --- WORD 0828 @ 021474 ---
// GENERATED/FROM-LST avmd.lst:1917 N_GEN 1877 КОМАНДА 00 011 0000  И     КВТЗ
// GENERATED/FROM-LST avmd.lst:1918 N_GEN 1878 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/N2 L: +ДИСКИ/КВТЗ=073441 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE avmd.be:1869 ОЧИСТИТЬ ПОЛЕ ДОРОЖКИ (квтз)
// PROVENANCE lst-reloc TESTED  OBJECT 0111344104000663
    emit_word(W_0828, f);
    // --- WORD 0829 @ 021475 ---
// GENERATED/FROM-LST avmd.lst:1919 N_GEN 1879 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST avmd.lst:1920 N_GEN 1880 КОМАНДА 04 012 0123 НТЖ Е32(М4)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE avmd.be:1872 СНЯТЬ ЗАНЯТОСТЬ УСТРОЙСТВА
// PROVENANCE lst-reloc TESTED  OBJECT 0010016320120123
    emit_word(W_0829, f);
    // --- WORD 0830 @ 021476 ---
// GENERATED/FROM-LST avmd.lst:1921 N_GEN 1881 КОМАНДА 16 011 0000 И
// ЗАНМД-3(М16)
// GENERATED/FROM-LST avmd.lst:1922 N_GEN 1882 КОМАНДА 16 000 0000 ЗП
// ЗАНМД-3(М16)
// GENERATED/N2 L: +ДИСКИ/ЗАНМД=073410 -literal 00003 +extra 10000
// GENERATED/N2 R: +ДИСКИ/ЗАНМД=073410 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7111340571003405
    emit_word(W_0830, f);
    // === SECTION: Б6Б ===
    // --- WORD 0831 @ 021477 ---
// GENERATED/FROM-LST avmd.lst:1924 N_GEN 1884 КОМАНДА 16 010 0000 Б6Б СЧ
// СОД-3(М16)
// GENERATED/FROM-LST avmd.lst:1925 N_GEN 1885 КОМАНДА 15 015 0143 ИЛИ Е16(М15)
// GENERATED/N2 L: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
// COMMENT-SOURCE avmd.be:1877 ГАШ. В СОД/Н ПРИЗН. ПОДВ.
// PROVENANCE lst-reloc TESTED  OBJECT 7110337464150143
    emit_word(W_0831, f);
    // --- WORD 0832 @ 021500 ---
// GENERATED/FROM-LST avmd.lst:1926 N_GEN 1886 КОМАНДА 15 012 0143 НТЖ Е16(М15)
// GENERATED/FROM-LST avmd.lst:1927 N_GEN 1887 КОМАНДА 16 000 0000 ЗП СОД-3(М16)
// GENERATED/N2 R: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412014371003374
    emit_word(W_0832, f);
    // --- WORD 0833 @ 021501 ---
// GENERATED/FROM-LST avmd.lst:1928 N_GEN 1888 КОМАНДА 01 010 0000 СЧ ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1929 N_GEN 1889 КОМАНДА 00 011 0000  И     КВТЗ1
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КВТЗ1=073442 +extra 10000
// COMMENT-SOURCE avmd.be:1881 ОЧИСТИТЬ ПОЛЕ ДОРОЖКИ (квтз1)
// PROVENANCE lst-reloc TESTED  OBJECT 0410066301113442
    emit_word(W_0833, f);
    // --- WORD 0834 @ 021502 ---
// GENERATED/FROM-LST avmd.lst:1930 N_GEN 1890 КОМАНДА 01 000 0000 ЗП ТЗНМД(М1)
// GENERATED/FROM-LST avmd.lst:1931 N_GEN 1891 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400066300100000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 021503 ---
// GENERATED/FROM-LST avmd.lst:1932 N_GEN 1892 КОМАНДА 16 000 0000 ЗП
// ТИПКОМ-3(М16)
// GENERATED/FROM-LST avmd.lst:1933 N_GEN 1893 КОМАНДА 05 24 0000 УИА Д5А(М5)
// GENERATED/N2 L: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Д5А=073625 +extra 00000
// COMMENT-SOURCE avmd.be:1884 СБРОСИТЬ ТИП КОМАНДЫ
// PROVENANCE lst-reloc TESTED  OBJECT 7100340026473625
    emit_word(W_0835, f);
    // === SECTION: Б78 ===
    // --- WORD 0836 @ 021504 ---
// GENERATED/FROM-LST avmd.lst:1935 N_GEN 1895 КОМАНДА 03 044 0010 Б78 УИИ
// М10(М3)
// GENERATED/FROM-LST avmd.lst:1936 N_GEN 1896 КОМАНДА 15 044 0003 УИИ М3(М15)
// COMMENT-SOURCE avmd.be:1886 АДРЕС Д5А (В ДИСКИ)
// COMMENT-SOURCE avmd.be:1888 СОХРАНИТЬ М3 (ТИП ДИСКА)
// PROVENANCE lst-code PROVED  OBJECT 1444001064440003
    emit_word(W_0836, f);
    // --- WORD 0837 @ 021505 ---
// GENERATED/FROM-LST avmd.lst:1937 N_GEN 1897 КОМАНДА 15 24 0000 УИА ЗН(М15)
// GENERATED/N2 L: +ДМЛМБ/ЗН=065360 +extra 00000
// COMMENT-SOURCE avmd.be:1889 СОХРАНИТЬ М15 (ИНВЕРС. N УСТР.)
// COMMENT-SOURCE avmd.be:1890 АДРЕС ЗН (В ДМЛМБ)
// PROVENANCE lst-reloc TESTED  OBJECT 6646536002200000
    emit_word(W_0837, f);
    // === SECTION: Б77 ===
    // --- WORD 0838 @ 021506 ---
// GENERATED/FROM-LST avmd.lst:1940 N_GEN 1899 КОМАНДА 07 010 0467 20467 Б77 СЧ
// С16
// GENERATED/FROM-LST avmd.lst:1941 N_GEN 1900 КОМАНДА 15 27 00000  ПЕ    (М15)
// COMMENT-SOURCE avmd.be:1892 ПРОВЕРИТЬ СОХРАНЁННЫЙ НАПР.
// PROVENANCE lst-code PROVED  OBJECT 3410046766700000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 021507 ---
// GENERATED/FROM-LST avmd.lst:1942 N_GEN 1901 КОМАНДА 00 000 0000  ЗП    ЗАВ
// GENERATED/FROM-LST avmd.lst:1943 N_GEN 1902 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/N2 L: +ДИСКИ/ЗАВ=073370 +extra 00000
// COMMENT-SOURCE avmd.be:1893 ЕСЛИ НЕ 0 – ПЕРЕХОД ПО М15
// COMMENT-SOURCE avmd.be:1894 ИНАЧЕ СБРОСИТЬ ФЛАГ ЗАВЕРШЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0100337067000000
    emit_word(W_0839, f);
    // === SECTION: БИ ===
    // --- WORD 0840 @ 021510 ---
// GENERATED/FROM-LST avmd.lst:1950 N_GEN 1909 КОМАНДА 16 000 0000 БИ ЗП
// ТИПКОМ-3(М16)
// GENERATED/FROM-LST avmd.lst:1951 N_GEN 1910 КОМАНДА 10 31 0000 ПВ АНКОБМ(М10)
// GENERATED/N2 L: +ДИСКИ/ТИПКОМ=073403 -literal 00003 +extra 00000
// GENERATED/N2 R: +ХЛАМ/АНКОБМ=067513 +extra 00000
// COMMENT-SOURCE avmd.be:1895 ПЕРЕХОД ПО М15
// COMMENT-SOURCE avmd.be:1898 би – ПРОВЕРКА КОНТРОЛЬНОЙ СУММЫ ДОРОЖКИ.
// COMMENT-SOURCE avmd.be:1899 ВЫПОЛНЯЕТСЯ ПРИ СПЕЦИАЛЬНЫХ ОШИБКАХ (СРАВНЕНИЕ).
// COMMENT-SOURCE avmd.be:1900 ЧИТАЕТ СЛУЖЕБНЫЕ СЛОВА И СРАВНИВАЕТ КС.
// COMMENT-SOURCE avmd.be:1902 СБРОСИТЬ ТИП КОМАНДЫ
// PROVENANCE lst-reloc TESTED  OBJECT 7100340043167513
    emit_word(W_0840, f);
    // --- WORD 0841 @ 021511 ---
// GENERATED/FROM-LST avmd.lst:1952 N_GEN 1911 КОМАНДА 17 24 77775 УИА -3(М17)
// GENERATED/FROM-LST avmd.lst:1953 N_GEN 1912 КОМАНДА 10 24 77777 УИА -1(М10)
// COMMENT-SOURCE avmd.be:1903 ВЫЗОВ АНКОБМ (АНАЛИЗ ОБМЕНА)
// COMMENT-SOURCE avmd.be:1904 М17 := -3 (СЧЁТЧИК ПОВТОРОВ)
// PROVENANCE lst-code PROVED  OBJECT 7647777542477777
    emit_word(W_0841, f);
    // --- WORD 0842 @ 021512 ---
// GENERATED/FROM-LST avmd.lst:1954 N_GEN 1913 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST avmd.lst:1955 N_GEN 1914 КОМАНДА 16 044 0002 УИИ М2(М16)
// COMMENT-SOURCE avmd.be:1905 М10 := -1 (СМЕЩЕНИЕ)
// COMMENT-SOURCE avmd.be:1906 М7 := 0 (ДЛЯ НАКОПЛЕНИЯ)
// PROVENANCE lst-code PROVED  OBJECT 3640000070440002
    emit_word(W_0842, f);
    // === SECTION: А21513 ===
    // --- WORD 0843 @ 021513 ---
// GENERATED/FROM-LST avmd.lst:1956 N_GEN 1915 КОМАНДА 05 24 21531 А21513 УИА
// А21531(М5)
// GENERATED/FROM-LST avmd.lst:1957 N_GEN 1916 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// COMMENT-SOURCE avmd.be:1907 СОХРАНИТЬ НАПР.
// COMMENT-SOURCE avmd.be:1908 АДРЕС ОБРАБОТЧИКА ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 2642153101103361
    emit_word(W_0843, f);
    // --- WORD 0844 @ 021514 ---
// GENERATED/FROM-LST avmd.lst:1958 N_GEN 1917 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST avmd.lst:1959 N_GEN 1918 КОМАНДА 00 27 21531 ДК
// ’27’,А21531
// COMMENT-SOURCE avmd.be:1909 ЗАГРУЗИТЬ РЕГИСТР СОСТОЯНИЯ
// COMMENT-SOURCE avmd.be:1910 ПРОВЕРИТЬ БИТ 11 (ОШ. КС)
// PROVENANCE lst-code PROVED  OBJECT 0011015002721531
    emit_word(W_0844, f);
    // --- WORD 0845 @ 021515 ---
// GENERATED/FROM-LST avmd.lst:1960 N_GEN 1919 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST avmd.lst:1961 N_GEN 1920 КОМАНДА 13 31 0000 ПВ ПОК(М13)
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// COMMENT-SOURCE avmd.be:1911 ЕСЛИ НЕТ – ПЕРЕХОД К A21531
// COMMENT-SOURCE avmd.be:1912 ЗАГРУЗИТЬ 3
// PROVENANCE lst-reloc TESTED  OBJECT 0010051357106406
    emit_word(W_0845, f);
    // --- WORD 0846 @ 021516 ---
// GENERATED/FROM-LST avmd.lst:1962 N_GEN 1921 КОМАНДА 00 010 0000  СЧ    РЯД
// GENERATED/FROM-LST avmd.lst:1963 N_GEN 1922 КОМАНДА 00 011 0126  И     Е29
// GENERATED/N2 L: +ДИСКИ/РЯД=073424 +extra 00000
// COMMENT-SOURCE avmd.be:1913 УСТАНОВИТЬ РЕЖИМ ПРЕРЫВАНИЙ
// COMMENT-SOURCE avmd.be:1914 ЗАГРУЗИТЬ ПРИЧИНУ
// PROVENANCE lst-reloc TESTED  OBJECT 0110342400110126
    emit_word(W_0846, f);
    // --- WORD 0847 @ 021517 ---
// GENERATED/FROM-LST avmd.lst:1966 N_GEN 1923 КОМАНДА 00 27 21533 ДК
// ’27’,А21533
// GENERATED/FROM-LST avmd.lst:1967 N_GEN 1924 КОМАНДА 00 040 0021  УИ    М21
// COMMENT-SOURCE avmd.be:1915 ПРОВЕРИТЬ БИТ 29
// COMMENT-SOURCE avmd.be:1916 ЕСЛИ УСТАНОВЛЕН – К A21533
// PROVENANCE lst-code PROVED  OBJECT 0272153300400021
    emit_word(W_0847, f);
    // --- WORD 0848 @ 021520 ---
// GENERATED/FROM-LST avmd.lst:1968 N_GEN 1925 КОМАНДА 06 24 77401 УИА -255(М6)
// GENERATED/FROM-LST avmd.lst:1969 N_GEN 1926 КОМАНДА 10 25 00002  СЛИА  2(М10)
// COMMENT-SOURCE avmd.be:1917 СБРОС ПРИЗНАК
// COMMENT-SOURCE avmd.be:1918 СЧЁТЧИК ДЛЯ ЧТЕНИЯ СЛОВА
// PROVENANCE lst-code PROVED  OBJECT 3247740142500002
    emit_word(W_0848, f);
    // === SECTION: А21521 ===
    // --- WORD 0849 @ 021521 ---
// GENERATED/FROM-LST avmd.lst:1970 N_GEN 1927 КОМАНДА 07 22 00000 20000 А21521
// МОДА SТАRТ
// GENERATED/FROM-LST avmd.lst:1971 N_GEN 1928 КОМАНДА 06 013 2377 СЛЦ
// ’2377’(М6)
// COMMENT-SOURCE avmd.be:1919 СМЕЩЕНИЕ +2
// COMMENT-SOURCE avmd.be:1920 АДРЕС НАЧАЛА ДАННЫХ
// PROVENANCE lst-code PROVED  OBJECT 3620000030132377
    emit_word(W_0849, f);
    // --- WORD 0850 @ 021522 ---
// GENERATED/FROM-LST avmd.lst:1972 N_GEN 1929 КОМАНДА 06 37 21521 ЦИКЛ
// А21521(М6)
// GENERATED/FROM-LST avmd.lst:1973 N_GEN 1930 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE avmd.be:1921 СУММИРОВАНИЕ СЛОВА
// COMMENT-SOURCE avmd.be:1922 ЦИКЛ ПО 256 СЛОВАМ
// PROVENANCE lst-code PROVED  OBJECT 3372152102402003
    emit_word(W_0850, f);
    // --- WORD 0851 @ 021523 ---
// GENERATED/FROM-LST avmd.lst:1974 N_GEN 1931 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST avmd.lst:1975 N_GEN 1932 КОМАНДА 05 31 0000 ПВ ПРЛСЧА(М5)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// COMMENT-SOURCE avmd.be:1923 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE avmd.be:1924 СОХРАНИТЬ СУММУ
// PROVENANCE lst-reloc TESTED  OBJECT 0100342627165432
    emit_word(W_0851, f);
    // --- WORD 0852 @ 021524 ---
// GENERATED/FROM-LST avmd.lst:1976 N_GEN 1933 КОМАНДА 00 012 0000  НТЖ   РЯД2
// GENERATED/FROM-LST avmd.lst:1977 N_GEN 1934 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 20000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:1925 ЧТЕНИЕ СЛУЖЕБНОГО СЛОВА
// COMMENT-SOURCE avmd.be:1926 СРАВНИТЬ С СУММОЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0112342600110230
    emit_word(W_0852, f);
    // --- WORD 0853 @ 021525 ---
// GENERATED/FROM-LST avmd.lst:1978 N_GEN 1935 КОМАНДА 00 26 21542 ДК
// ’26’,А21542
// GENERATED/FROM-LST avmd.lst:1979 N_GEN 1936 КОМАНДА 10 25 77777 СЛИА -1(М10)
// COMMENT-SOURCE avmd.be:1927 ВЫДЕЛИТЬ 12 БИТ
// COMMENT-SOURCE avmd.be:1928 ЕСЛИ НЕ СОВПАДАЕТ – К A21542
// PROVENANCE lst-code PROVED  OBJECT 0262154242577777
    emit_word(W_0853, f);
    // --- WORD 0854 @ 021526 ---
// GENERATED/FROM-LST avmd.lst:1980 N_GEN 1937 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST avmd.lst:1981 N_GEN 1938 КОМАНДА 05 31 0000 ПВ ПРЛСЧА(М5)
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// COMMENT-SOURCE avmd.be:1929 СЛЕДУЮЩЕЕ СМЕЩЕНИЕ
// COMMENT-SOURCE avmd.be:1930 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000027165432
    emit_word(W_0854, f);
    // --- WORD 0855 @ 021527 ---
// GENERATED/FROM-LST avmd.lst:1982 N_GEN 1939 КОМАНДА 00 012 0000  НТЖ   РЯД2
// GENERATED/FROM-LST avmd.lst:1983 N_GEN 1940 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 20000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avmd.be:1931 ЧТЕНИЕ ЕЩЁ ОДНОГО СЛУЖЕБНОГО СЛОВА
// COMMENT-SOURCE avmd.be:1932 СРАВНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0112342600110230
    emit_word(W_0855, f);
    // --- WORD 0856 @ 021530 ---
// GENERATED/FROM-LST avmd.lst:1984 N_GEN 1941 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST avmd.lst:1985 N_GEN 1942 КОМАНДА 00 26 21542 ДК
// ’26’,А21542
// COMMENT-SOURCE avmd.be:1934 ВОССТАНОВИТЬ СМЕЩЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 4250000102621542
    emit_word(W_0856, f);
    // === SECTION: А21531 ===
    // --- WORD 0857 @ 021531 ---
// GENERATED/FROM-LST avmd.lst:1986 N_GEN 1943 КОМАНДА 00 010 0000 А21531 СЧ П13
// GENERATED/FROM-LST avmd.lst:1987 N_GEN 1944 КОМАНДА 13 31 0000 ПВ ПОК(М13)
// GENERATED/N2 L: +ДИСП70/П13=000217 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// COMMENT-SOURCE avmd.be:1935 ЕСЛИ НЕ СОВПАДАЕТ – К A21542
// COMMENT-SOURCE avmd.be:1936 ЗАГРУЗИТЬ КОНСТАНТУ 13
// PROVENANCE lst-reloc TESTED  OBJECT 0010021757106406
    emit_word(W_0857, f);
    // --- WORD 0858 @ 021532 ---
// GENERATED/FROM-LST avmd.lst:1988 N_GEN 1945 КОМАНДА 00 010 0147  СЧ    Е12
// GENERATED/FROM-LST avmd.lst:1989 N_GEN 1946 КОМАНДА 00 30  0000  ПБ    ДИСВХ1
// GENERATED/N2 R: +ДИСКИ/ДИСВХ1=074702 +extra 00000
// COMMENT-SOURCE avmd.be:1937 УСТАНОВИТЬ РЕЖИМ
// COMMENT-SOURCE avmd.be:1938 ЗАГРУЗИТЬ БИТ 12
// PROVENANCE lst-reloc TESTED  OBJECT 0010014703074702
    emit_word(W_0858, f);
    // === SECTION: А21533 ===
    // --- WORD 0859 @ 021533 ---
// GENERATED/FROM-LST avmd.lst:1990 N_GEN 1947 КОМАНДА 06 24 76001 А21533 УИА
// -1023(М6)
// GENERATED/FROM-LST avmd.lst:1991 N_GEN 1948 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE avmd.be:1939 ПЕРЕХОД К ЗАВЕРШЕНИЮ (ОШИБКА)
// COMMENT-SOURCE avmd.be:1940 СЧЁТЧИК ДЛЯ ЧТЕНИЯ ЛИСТА
// PROVENANCE lst-code PROVED  OBJECT 3247600100100000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 021534 ---
// GENERATED/FROM-LST avmd.lst:1992 N_GEN 1949 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/FROM-LST avmd.lst:1993 N_GEN 1950 КОМАНДА 10 24 00003  УИА   3(М10)
// COMMENT-SOURCE avmd.be:1941 ОЧИСТИТЬ
// COMMENT-SOURCE avmd.be:1942 УСТАНОВИТЬ РЕЖИМ
// PROVENANCE lst-code PROVED  OBJECT 0040002142400003
    emit_word(W_0860, f);
    // === SECTION: А21535 ===
    // --- WORD 0861 @ 021535 ---
// GENERATED/FROM-LST avmd.lst:1994 N_GEN 1951 КОМАНДА 07 22 00000 А21535 МОДА
// (М7)
// GENERATED/FROM-LST avmd.lst:1995 N_GEN 1952 КОМАНДА 06 013 3777 СЛЦ 2047(М6)
// COMMENT-SOURCE avmd.be:1943 СМЕЩЕНИЕ 3
// COMMENT-SOURCE avmd.be:1944 АДРЕС ОБЛАСТИ
// PROVENANCE lst-code PROVED  OBJECT 3620000030133777
    emit_word(W_0861, f);
    // --- WORD 0862 @ 021536 ---
// GENERATED/FROM-LST avmd.lst:1996 N_GEN 1953 КОМАНДА 06 37 21535 ЦИКЛ
// А21535(М6)
// GENERATED/FROM-LST avmd.lst:1997 N_GEN 1954 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE avmd.be:1945 СУММИРОВАНИЕ ЛИСТА
// PROVENANCE lst-code PROVED  OBJECT 3372153502402003
    emit_word(W_0862, f);
    // --- WORD 0863 @ 021537 ---
// GENERATED/FROM-LST avmd.lst:1998 N_GEN 1955 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/FROM-LST avmd.lst:1999 N_GEN 1956 КОМАНДА 05 31 0000 ПВ ПРЛСЧА(М5)
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// COMMENT-SOURCE avmd.be:1947 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE avmd.be:1948 СОХРАНИТЬ СУММУ
// PROVENANCE lst-reloc TESTED  OBJECT 0100342627165432
    emit_word(W_0863, f);
    // --- WORD 0864 @ 021540 ---
// GENERATED/FROM-LST avmd.lst:2000 N_GEN 1957 КОМАНДА 00 012 0000  НТЖ   РЯД2
// GENERATED/FROM-LST avmd.lst:2001 N_GEN 1958 КОМАНДА 00 26  0000  ПО    КС5
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 20000
// GENERATED/N2 R: +ДИСКИ/КС5=074647 +extra 00000
// COMMENT-SOURCE avmd.be:1949 ЧТЕНИЕ СЛУЖЕБНОГО СЛОВА
// COMMENT-SOURCE avmd.be:1950 СРАВНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0112342602674647
    emit_word(W_0864, f);
    // --- WORD 0865 @ 021541 ---
// GENERATED/FROM-LST avmd.lst:2002 N_GEN 1959 КОМАНДА 00 30 21531 ДК
// ’30’,А21531
// COMMENT-SOURCE avmd.be:1951 ЕСЛИ СОВПАДАЕТ – К кс5
// COMMENT-SOURCE avmd.be:1952 ИНАЧЕ К A21531 (ОШИБКА)
// PROVENANCE lst-code PROVED  OBJECT 0302153102200000
    emit_word(W_0865, f);
    // === SECTION: А21542 ===
    // --- WORD 0866 @ 021542 ---
// GENERATED/FROM-LST avmd.lst:2004 N_GEN 1960 КОМАНДА 07 25 00400 А21542 СЛИА
// ’400’(М7)
// GENERATED/FROM-LST avmd.lst:2005 N_GEN 1961 КОМАНДА 17 37 21513 ЦИКЛ
// А21513(М17)
// COMMENT-SOURCE avmd.be:1953 СЛЕДУЮЩАЯ ОБЛАСТЬ
// PROVENANCE lst-code PROVED  OBJECT 3650040077721513
    emit_word(W_0866, f);
    // --- WORD 0867 @ 021543 ---
// GENERATED/FROM-LST avmd.lst:2006 N_GEN 1962 КОМАНДА 00 30  0000  ПБ    КС5
// GENERATED/N2 L: +ДИСКИ/КС5=074647 +extra 00000
// COMMENT-SOURCE avmd.be:1954 ПОВТОРИТЬ ЦИКЛ
// COMMENT-SOURCE avmd.be:1955 ПЕРЕХОД К кс5 (В ДИСКИ)
// COMMENT-SOURCE avmd.be:1957 КОНСТАНТЫ И ДАННЫЕ МОДУЛЯ АВМД (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE avmd.be:1958 ИСПОЛЬЗУЮТСЯ ДЛЯ РАЗБОРА ЗАГОЛОВКОВ, ФОРМИРОВАНИЯ
// COMMENT-SOURCE avmd.be:1959 РАСПЕЧАТКИ АВАРИЙНЫХ СООБЩЕНИЙ И СТАТИСТИКИ.
// PROVENANCE lst-reloc TESTED  OBJECT 0307464702200000
    emit_word(W_0867, f);
    // === SECTION: КП12 ===
    // --- WORD 0868 @ 021544 ---
// GENERATED/FROM-LST avmd.lst:2013 N_GEN 1968 КОМАНДА 4000000000 000012 КП12
// КОНД В’4000000000000012’ , МНОЖИТЕЛЬ ДЛЯ ФОРМИР. ВОС Ь
// COMMENT-SOURCE avmd.be:1961 МНОЖИТЕЛЬ ДЛЯ ФОРМИР. ВОСЬМ. КОДА
// PROVENANCE lst-data PROVED  OBJECT 4000000000000012
    emit_word(W_0868, f);
    // === SECTION: КП24 ===
    // --- WORD 0869 @ 021545 ---
// GENERATED/FROM-LST avmd.lst:2016 N_GEN 1971 КОМАНДА 4000000000 000024 КП24
// КОНД В’4000000000000024’ !НЕ ИСПОЛЬЗ. , КОНСТАНТА 24
// COMMENT-SOURCE avmd.be:1962 , НОМЕРА ДОРОЖКИ (12₈ В МЛАДШИХ
// COMMENT-SOURCE avmd.be:1963 , РАЗРЯДАХ, 400000... В СТАРШИХ)
// COMMENT-SOURCE avmd.be:1964 КОНСТАНТА 24₈ (РЕЗЕРВ)
// PROVENANCE lst-data PROVED  OBJECT 4000000000000024
    emit_word(W_0869, f);
    // === SECTION: КП ===
    // --- WORD 0870 @ 021546 ---
// GENERATED/FROM-LST avmd.lst:2017 N_GEN 1972 КОМАНДА 0000001603 407017 КП КОНД
// П’00... ’
// COMMENT-SOURCE avmd.be:1965 МАСКА-ШАБЛОН ДЛЯ НОМЕРА ЗОНЫ
// PROVENANCE lst-data PROVED  OBJECT 0000001603407017
    emit_word(W_0870, f);
    // === SECTION: ПК ===
    // --- WORD 0871 @ 021547 ---
// GENERATED/FROM-LST avmd.lst:2018 N_GEN 1973 КОМАНДА 0000340701 600017 ПК КОНД
// П’07770 ’
// COMMENT-SOURCE avmd.be:1966 МАСКА ДЛЯ НОМЕРА ДОРОЖКИ (СИМВ.
// PROVENANCE lst-data PROVED  OBJECT 0000340701600017
    emit_word(W_0871, f);
    // === SECTION: Н19П24 ===
    // --- WORD 0872 @ 021550 ---
// GENERATED/FROM-LST avmd.lst:2020 N_GEN 1975 КОМАНДА 7777777700 777777 Н19П24
// КОНД В’7777777700777777’ , МАСКА ОЧИСТКИ БИТОВ 19-24
// COMMENT-SOURCE avmd.be:1967 , ВОСЬМЕРИЧНЫЕ ЦИФРЫ)
// COMMENT-SOURCE avmd.be:1968 МАСКА ОЧИСТКИ БИТОВ 19-24
// PROVENANCE lst-data PROVED  OBJECT 7777777700777777
    emit_word(W_0872, f);
    // === SECTION: ПРИЧАВ ===
    // --- WORD 0873 @ 021551 ---
// GENERATED/FROM-LST avmd.lst:2028 N_GEN 1983 КОМАНДА 1322241713 220051 ПРИЧАВ
// ТЕКСТ П’НЕ НАЙДЕН ЧМ’ 12Р РС = 1, 24-13РР РС = 0
// COMMENT-SOURCE avmd.be:1969 , В СТАТИСТИЧЕСКОМ СЛОВЕ МД
// COMMENT-SOURCE avmd.be:1972 ПРИЧАВ – ТЕКСТЫ ПРИЧИН АВАРИЙ ДЛЯ РАСПЕЧАТКИ.
// COMMENT-SOURCE avmd.be:1973 КАЖДОЕ СООБЩЕНИЕ ЗАНИМАЕТ 2 СЛОВА (16 ТИПОВ).
// COMMENT-SOURCE avmd.be:1974 КОД ПРИЧИНЫ БЕРЁТСЯ ИЗ ЗНЕВЫП (СМ. АВ11).
// COMMENT-SOURCE avmd.be:1976 24-13РР РС = 0
// PROVENANCE lst-data PROVED  OBJECT 1322241713220051
    emit_word(W_0873, f);
    // --- WORD 0874 @ 021552 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102245503633454
    emit_word(W_0874, f);
    // --- WORD 0875 @ 021553 ---
// GENERATED/FROM-LST avmd.lst:2032 N_GEN 1984 КОМАНДА 0362644514 407443 ТЕКСТ
// П’ НЕТ ГОТОВН.’ 9 - 0, 10 -0
// COMMENT-SOURCE avmd.be:1977 10 -0
// PROVENANCE lst-data PROVED  OBJECT 0362644514407443
    emit_word(W_0875, f);
    // --- WORD 0876 @ 021554 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343105610426416
    emit_word(W_0876, f);
    // --- WORD 0877 @ 021555 ---
// GENERATED/FROM-LST avmd.lst:2034 N_GEN 1985 КОМАНДА 1322241713 425055 ТЕКСТ
// П’НЕ ОКНЧ.ПОДВ’ 10Р РС = 1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241713425055
    emit_word(W_0877, f);
    // --- WORD 0878 @ 021556 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1560705713422042
    emit_word(W_0878, f);
    // --- WORD 0879 @ 021557 ---
// GENERATED/FROM-LST avmd.lst:2036 N_GEN 1986 КОМАНДА 1343401612 430417 ТЕКСТ
// П’ОШ.КС ИЗ КМД’ 11Р РС = 1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401612430417
    emit_word(W_0879, f);
    // --- WORD 0880 @ 021560 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202341712426044
    emit_word(W_0880, f);
    // --- WORD 0881 @ 021561 ---
// GENERATED/FROM-LST avmd.lst:2038 N_GEN 1987 КОМАНДА 1322246203 630456 ТЕКСТ
// П’НЕТ СОВП.КС ’ НЕТ СОВПАДЕНИЯ КОНТР. СУММЫ ПРИ
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203630456
    emit_word(W_0881, f);
    // --- WORD 0882 @ 021562 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042741612430417
    emit_word(W_0882, f);
    // --- WORD 0883 @ 021563 ---
// GENERATED/FROM-LST avmd.lst:2040 N_GEN 1988 КОМАНДА 0362004203 631461 ТЕКСТ
// П’ АВ УСТР-ВА ’ 13Р РС = 1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362004203631461
    emit_word(W_0883, f);
    // --- WORD 0884 @ 021564 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443001310420017
    emit_word(W_0884, f);
    // --- WORD 0885 @ 021565 ---
// GENERATED/FROM-LST avmd.lst:2042 N_GEN 1989 КОМАНДА 1322241713 220051 ТЕКСТ
// П’НЕ НАЙДЕН АМ’ 14Р РС = 1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241713220051
    emit_word(W_0885, f);
    // --- WORD 0886 @ 021566 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102245503620054
    emit_word(W_0886, f);
    // --- WORD 0887 @ 021567 ---
// GENERATED/FROM-LST avmd.lst:2044 N_GEN 1990 КОМАНДА 1343401610 407440 ТЕКСТ
// П’ОШ.В АДР.ДОР’ 15 - 1, 18 - 0
// COMMENT-SOURCE avmd.be:1983 18 - 0
// PROVENANCE lst-data PROVED  OBJECT 1343401610407440
    emit_word(W_0887, f);
    // --- WORD 0888 @ 021570 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1103001611027060
    emit_word(W_0888, f);
    // --- WORD 0889 @ 021571 ---
// GENERATED/FROM-LST avmd.lst:2046 N_GEN 1991 КОМАНДА 1322246203 630456 ТЕКСТ
// П’НЕТ СОВП.ИД.’ 16Р РС = 1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203630456
    emit_word(W_0889, f);
    // --- WORD 0890 @ 021572 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042741612022016
    emit_word(W_0890, f);
    // --- WORD 0891 @ 021573 ---
// GENERATED/FROM-LST avmd.lst:2048 N_GEN 1992 КОМАНДА 1343401612 430417 ТЕКСТ
// П’ОШ.КС АДРЕСА’ 17Р РС = 1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401612430417
    emit_word(W_0891, f);
    // --- WORD 0892 @ 021574 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002206011230440
    emit_word(W_0892, f);
    // --- WORD 0893 @ 021575 ---
// GENERATED/FROM-LST avmd.lst:2050 N_GEN 1993 КОМАНДА 1322241713 425056 ТЕКСТ
// П’НЕ ОКОНЧ.ОБМ’ 18-1, 15-0
// COMMENT-SOURCE avmd.be:1986 15-0
// PROVENANCE lst-data PROVED  OBJECT 1322241713425056
    emit_word(W_0893, f);
    // --- WORD 0894 @ 021576 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323341613420454
    emit_word(W_0894, f);
    // --- WORD 0895 @ 021577 ---
// GENERATED/FROM-LST avmd.lst:2052 N_GEN 1994 КОМАНДА 1343401611 627417 ТЕКСТ
// П’ОШ.ЗП (СРВН)’ 18Р РС = 0, 15Р РС = 1
// COMMENT-SOURCE avmd.be:1987 15Р РС = 1
// PROVENANCE lst-data PROVED  OBJECT 1343401611627417
    emit_word(W_0895, f);
    // --- WORD 0896 @ 021600 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0443046010426423
    emit_word(W_0896, f);
    // --- WORD 0897 @ 021601 ---
// GENERATED/FROM-LST avmd.lst:2054 N_GEN 1995 КОМАНДА 1042505317 233416 ТЕКСТ
// П’ВКЛЮЧ.ЗП КМД’
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042505317233416
    emit_word(W_0897, f);
    // --- WORD 0898 @ 021602 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162741712426044
    emit_word(W_0898, f);
    // === SECTION: ЧП ===
    // --- WORD 0899 @ 021603 ---
// GENERATED/FROM-LST avmd.lst:2057 N_GEN 1997 КОМАНДА 0123601714 407456 ЧП
// ТЕКСТ П’5Э Т О Ч П↑’
// COMMENT-SOURCE avmd.be:1989 Далее следуют тексты для сообщения "ЧП":
// COMMENT-SOURCE avmd.be:1990 СООБЩЕНИЕ "ЭТО ЧП"
// PROVENANCE lst-data PROVED  OBJECT 0123601714407456
    emit_word(W_0899, f);
    // --- WORD 0900 @ 021604 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360746703627421
    emit_word(W_0900, f);
    // --- WORD 0901 @ 021605 ---
// GENERATED/FROM-LST avmd.lst:2059 N_GEN 1998 КОМАНДА 1103006310 627051 ТЕКСТ
// П’ДРУГОЙ ПАКЕТ’ НОМЕР ДИСКА НЕ СОВП. С ТРЕБУЕМЫ М
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1103006310627051
    emit_word(W_0901, f);
    // --- WORD 0902 @ 021606 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362744012422462
    emit_word(W_0902, f);
    // --- WORD 0903 @ 021607 ---
// GENERATED/FROM-LST avmd.lst:2061 N_GEN 1999 КОМАНДА 1343401610 231464 ТЕКСТ
// П’ОШ.БУФ.СЛОГА’ 23Р РС = 1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401610231464
    emit_word(W_0903, f);
    // --- WORD 0904 @ 021610 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0343045313421440
    emit_word(W_0904, f);
    // --- WORD 0905 @ 021611 ---
// GENERATED/FROM-LST avmd.lst:2063 N_GEN 2000 КОМАНДА 1343401613 630013 ТЕКСТ
// П’ОШ.ПР-МА КОМ’ 24Р РС = 1
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401613630013
    emit_word(W_0905, f);
    // --- WORD 0906 @ 021612 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302001712427054
    emit_word(W_0906, f);
    // --- WORD 0907 @ 021613 ---
// GENERATED/FROM-LST avmd.lst:2065 N_GEN 2001 КОМАНДА 0362707013 007457 ТЕКСТ
// П’ ОШМ ПРИ ЗП ’ ОШМ ПРИ ЗАПИСИ
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707013007457
    emit_word(W_0907, f);
    // --- WORD 0908 @ 021614 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402401711627417
    emit_word(W_0908, f);
    // --- WORD 0909 @ 021615 ---
// GENERATED/FROM-LST avmd.lst:2067 N_GEN 2002 КОМАНДА 0362707013 007457 ТЕКСТ
// П’ ОШМ ПРИ ЧТ ’ ОШМ ПРИ ЧТЕНИИ
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707013007457
    emit_word(W_0909, f);
    // --- WORD 0910 @ 021616 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402401715631017
    emit_word(W_0910, f);
    // --- WORD 0911 @ 021617 ---
// GENERATED/FROM-LST avmd.lst:2069 N_GEN 2003 КОМАНДА 1322246203 627460 ТЕКСТ
// П’НЕТ ПРЕР/ПДВ’ НЕТ ПР. ПОДВ.
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203627460
    emit_word(W_0911, f);
    // --- WORD 0912 @ 021620 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123001413622042
    emit_word(W_0912, f);
    // --- WORD 0913 @ 021621 ---
// GENERATED/FROM-LST avmd.lst:2071 N_GEN 2004 КОМАНДА 1322246203 627460 ТЕКСТ
// П’НЕТ ПРЕР/ОБМ’ НЕТ ПР. ОБМ.
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203627460
    emit_word(W_0913, f);
    // --- WORD 0914 @ 021622 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123001413420454
    emit_word(W_0914, f);
    // --- WORD 0915 @ 021623 ---
// GENERATED/FROM-LST avmd.lst:2073 N_GEN 2005 КОМАНДА 1343405403 627460 ТЕКСТ
// П’ОШМ ПРИ СРВН’
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405403627460
    emit_word(W_0915, f);
    // --- WORD 0916 @ 021624 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200746114021055
    emit_word(W_0916, f);
    // --- WORD 0917 @ 021625 ---
// GENERATED/FROM-LST avmd.lst:2075 N_GEN 2006 КОМАНДА 1103006310 620076 ТЕКСТ
// П’ДРУГАЯДОРОЖК’
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1103006310620076
    emit_word(W_0917, f);
    // --- WORD 0918 @ 021626 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102706013423052
    emit_word(W_0918, f);
    // === SECTION: КГЗ ===
    // --- WORD 0919 @ 021627 ---
// GENERATED/FROM-LST avmd.lst:2081 N_GEN 2011 КОМАНДА 7777000077 777777 КГЗ
// КОНД В’7777000077777777’ , МАСКА ОЧИСТКИ ПОЛЯ ЗОНЫ В
// COMMENT-SOURCE avmd.be:2002 МАСКИ РАЗБОРА ПОЛЕЙ ДЛЯ ФОРМИРОВАНИЯ РАСПЕЧАТКИ
// COMMENT-SOURCE avmd.be:2004 МАСКА ОЧИСТКИ ПОЛЯ ЗОНЫ В ИНФ.СЛОВЕ
// PROVENANCE lst-data PROVED  OBJECT 7777000077777777
    emit_word(W_0919, f);
    // === SECTION: КР2 ===
    // --- WORD 0920 @ 021630 ---
// GENERATED/FROM-LST avmd.lst:2082 N_GEN 2012 КОМАНДА 0000000001 603400 КР2
// КОНД П’000770’
// COMMENT-SOURCE avmd.be:2005 МАСКА РАЗБОРА НОМЕРА НАПР./ЛИНИИ/УСТР.
// PROVENANCE lst-data PROVED  OBJECT 0000000001603400
    emit_word(W_0920, f);
    // === SECTION: КРЗБ4 ===
    // --- WORD 0921 @ 021631 ---
// GENERATED/FROM-LST avmd.lst:2083 N_GEN 2013 КОМАНДА 0000340701 603407 КРЗБ4
// КОНД П’077777’
// COMMENT-SOURCE avmd.be:2006 МАСКА ДЛЯ НОМЕРА ЗОНЫ (5 ЦИФР)
// PROVENANCE lst-data PROVED  OBJECT 0000340701603407
    emit_word(W_0921, f);
    // === SECTION: КРЗБ5 ===
    // --- WORD 0922 @ 021632 ---
// GENERATED/FROM-LST avmd.lst:2084 N_GEN 2014 КОМАНДА 0160340701 603407 КРЗБ5
// КОНД П’777777’
// COMMENT-SOURCE avmd.be:2007 МАСКА ДЛЯ РЕГИСТРА СОСТОЯНИЯ (6 ЦИФР)
// PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_0922, f);
    // --- WORD 0923 @ 021633 ---
// GENERATED/FROM-LST avmd.lst:2085 N_GEN 2015 КОМАНДА 0160340701 603400 КОНД
// П’777770’
// COMMENT-SOURCE avmd.be:2008 ТО ЖЕ ДЛЯ РС (ВАРИАНТ)
// PROVENANCE lst-data PROVED  OBJECT 0160340701603400
    emit_word(W_0923, f);
    // --- WORD 0924 @ 021634 ---
// GENERATED/FROM-LST avmd.lst:2086 N_GEN 2016 КОМАНДА 0160340700 000000 КОНД
// П’777000’
// COMMENT-SOURCE avmd.be:2009 ТО ЖЕ ДЛЯ РС (ВАРИАНТ)
// PROVENANCE lst-data PROVED  OBJECT 0160340700000000
    emit_word(W_0924, f);
    // === SECTION: Е18Е14 ===
    // --- WORD 0925 @ 021635 ---
// GENERATED/FROM-LST avmd.lst:2087 N_GEN 2017 КОМАНДА 0000000000 420000 Е18Е14
// КОНД П’0002А0’
// COMMENT-SOURCE avmd.be:2010 МАСКА БИТОВ 18 И 14 (РОФ/РСЧА)
// PROVENANCE lst-data PROVED  OBJECT 0000000000420000
    emit_word(W_0925, f);
    // === SECTION: К1 ===
    // --- WORD 0926 @ 021636 ---
// GENERATED/FROM-LST avmd.lst:2092 N_GEN 2022 КОМАНДА 0120000000 000017 К1 КОНД
// П’50000 ’
// COMMENT-SOURCE avmd.be:2013 СИМВОЛЬНЫЕ КОДЫ ДЛЯ РАСПЕЧАТКИ
// COMMENT-SOURCE avmd.be:2015 ПРЕФИКС НОМЕРА ПАКЕТА ("50000")
// PROVENANCE lst-data PROVED  OBJECT 0120000000000017
    emit_word(W_0926, f);
    // === SECTION: КР3 ===
    // --- WORD 0927 @ 021637 ---
// GENERATED/FROM-LST avmd.lst:2093 N_GEN 2023 КОМАНДА 0362604400 000017 КР3
// КОНД П’ МД00 ’
// COMMENT-SOURCE avmd.be:2016 СУФФИКС НОМЕРА УСТРОЙСТВА (" МД00")
// PROVENANCE lst-data PROVED  OBJECT 0362604400000017
    emit_word(W_0927, f);
    // === SECTION: К4 ===
    // --- WORD 0928 @ 021640 ---
// GENERATED/FROM-LST avmd.lst:2096 N_GEN 2024 КОМАНДА 0360000000 000000 К4 КОНД
// П’ 00000’
// COMMENT-SOURCE avmd.be:2017 ШАБЛОН НОМЕРА ЗОНЫ (" 00000")
// PROVENANCE lst-data PROVED  OBJECT 0360000000000000
    emit_word(W_0928, f);
    // === SECTION: D21641 ===
    // --- WORD 0929 @ 021641 ---
// GENERATED/FROM-LST avmd.lst:2097 N_GEN 2025 КОМАНДА 0000000003 400000 D21641
// КОНД П’000.00’
// COMMENT-SOURCE avmd.be:2018 ШАБЛОН НОМЕРА ДОРОЖКИ ("000.00")
// PROVENANCE lst-data PROVED  OBJECT 0000000003400000
    emit_word(W_0929, f);
    // === SECTION: К5 ===
    // --- WORD 0930 @ 021642 ---
// GENERATED/FROM-LST avmd.lst:2098 N_GEN 2026 КОМАНДА 0000001703 607417 К5 КОНД
// П’00 ’
// COMMENT-SOURCE avmd.be:2019 ЗАПОЛНИТЕЛЬ ПРИ ПУСТОМ ПАКЕТЕ
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0930, f);
    // === SECTION: К6 ===
    // --- WORD 0931 @ 021643 ---
// GENERATED/FROM-LST avmd.lst:2099 N_GEN 2027 КОМАНДА 4000000000 000006 К6 КОНД
// В’4000000000000006’ , МНОЖИТЕЛЬ 6 ДЛЯ СМЕЩЕНИЯ О
// COMMENT-SOURCE avmd.be:2020 МНОЖИТЕЛЬ 6 ДЛЯ СМЕЩЕНИЯ ОШИБКИ
// PROVENANCE lst-data PROVED  OBJECT 4000000000000006
    emit_word(W_0931, f);
    // --- WORD 0932 @ 021644 ---
// GENERATED/FROM-LST avmd.lst:2100 N_GEN 2028 КОМАНДА 0360741703 607417 КОНД П’
// ’
// COMMENT-SOURCE avmd.be:2021 ЗАПОЛНИТЕЛЬ
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0932, f);
    // === SECTION: К8 ===
    // --- WORD 0933 @ 021645 ---
// GENERATED/FROM-LST avmd.lst:2101 N_GEN 2029 КОМАНДА 1403043700 000000 К8 КОНД
// В’1403043700000000’ , КОД ДЛЯ РАСПЕЧАТКИ РС (СТ А
// COMMENT-SOURCE avmd.be:2022 КОД ДЛЯ РАСПЕЧАТКИ РС (СТАРШАЯ ЧАСТЬ)
// PROVENANCE lst-data PROVED  OBJECT 1403043700000000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 021646 ---
// COMMENT-SOURCE avmd.be:2023 РЕЗЕРВ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0934, f);
    // === SECTION: К9 ===
    // --- WORD 0935 @ 021647 ---
// GENERATED/FROM-LST avmd.lst:2103 N_GEN 2031 КОМАНДА 0000000000 000021 К9 КОНД
// В’0000000000000021’ , КОД ДЛЯ РАСПЕЧАТКИ РС (МЛ А
// COMMENT-SOURCE avmd.be:2024 КОД ДЛЯ РАСПЕЧАТКИ РС (МЛАДШАЯ ЧАСТЬ)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000021
    emit_word(W_0935, f);
    // === SECTION: КСБР ===
    // --- WORD 0936 @ 021650 ---
// GENERATED/FROM-LST avmd.lst:2108 N_GEN 2036 КОМАНДА 0000000000 241000 КСБР
// КОНД П’0001I0’
// COMMENT-SOURCE avmd.be:2027 МАСКИ ОШИБОК ПОДВОДА И ПОВТОРА
// COMMENT-SOURCE avmd.be:2029 МАСКА ОШИБКИ ПОДВОДА (СБРОС)
// PROVENANCE lst-data PROVED  OBJECT 0000000000241000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 021651 ---
// GENERATED/FROM-LST avmd.lst:2109 N_GEN 2037 КОМАНДА 6000000001 000000 КОНД
// В’6000000001000000’ , ДОП. МАСКА ОШИБОК ПОДВОДА
// COMMENT-SOURCE avmd.be:2030 ДОП. МАСКА ОШИБОК ПОДВОДА
// PROVENANCE lst-data PROVED  OBJECT 6000000001000000
    emit_word(W_0937, f);
    // === SECTION: КПОВТН ===
    // --- WORD 0938 @ 021652 ---
// GENERATED/FROM-LST avmd.lst:2110 N_GEN 2038 КОМАНДА 0000000012 010400 КПОВТН
// КОНД В’0000000012010400’ , МАСКА ПОВТОРЯЕМЫХ ОШИБОК
// COMMENT-SOURCE avmd.be:2031 МАСКА ПОВТОРЯЕМЫХ ОШИБОК
// PROVENANCE lst-data PROVED  OBJECT 0000000012010400
    emit_word(W_0938, f);
    // === SECTION: МЗАГ ===
    // --- WORD 0939 @ 021653 ---
// GENERATED/FROM-LST avmd.lst:2115 N_GEN 2043 КОМАНДА 0410204102 041020 МЗАГ
// КОНД В’0410204102041020’ , МАСКА ДЛЯ ВЫДЕЛЕНИЯ ПОЛЕЙ
// COMMENT-SOURCE avmd.be:2034 РАЗБОР ЗАГОЛОВКА ДОРОЖКИ
// COMMENT-SOURCE avmd.be:2036 МАСКА ДЛЯ ВЫДЕЛЕНИЯ ПОЛЕЙ ЗАГОЛОВКА
// PROVENANCE lst-data PROVED  OBJECT 0410204102041020
    emit_word(W_0939, f);
    // === SECTION: ШРАСП ===
    // --- WORD 0940 @ 021654 ---
// COMMENT-SOURCE avmd.be:2039 РАБОЧИЕ ЯЧЕЙКИ ДЛЯ РАСПЕЧАТКИ
// COMMENT-SOURCE avmd.be:2041 ШКАЛА ВЫДАННЫХ РАСПЕЧАТОК
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0940, f);
    // === SECTION: ЗГ ===
    // --- WORD 0941 @ 021655 ---
// COMMENT-SOURCE avmd.be:2042 ХРАНЕНИЕ ЗАГОЛОВКА ДОРОЖКИ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0941, f);
    // === SECTION: СЕК15 ===
    // --- WORD 0942 @ 021656 ---
// GENERATED/FROM-LST avmd.lst:2122 N_GEN 2050 КОМАНДА 0000000000 002734 СЕК15
// КОНД В’0000000000002734’ , ИНТЕРВАЛ 15 СЕКУНД (ВОСЬМ .
// COMMENT-SOURCE avmd.be:2043 ИНТЕРВАЛ 15 СЕКУНД (ВОСЬМ. 2734)
// PROVENANCE lst-data PROVED  OBJECT 0000000000002734
    emit_word(W_0942, f);
    // === SECTION: КСРАСП ===
    // --- WORD 0943 @ 021657 ---
// COMMENT-SOURCE avmd.be:2044 КОНТРОЛЬНЫЕ СУММЫ РАСПЕЧАТОК
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 021660 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0944, f);
    // === SECTION: ВРЕМЯД ===
    // --- WORD 0945 @ 021661 ---
// COMMENT-SOURCE avmd.be:2045 ВРЕМЯ ПОСЛЕДНЕЙ РАСПЕЧАТКИ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 021662 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 021663 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0947, f);
    // === SECTION: БУФМД ===
    // --- WORD 0948 @ 021664 ---
// COMMENT-SOURCE avmd.be:2046 БУФЕР СООБЩЕНИЯ ДЛЯ МД (5 СЛОВ)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 021665 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 021666 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0950, f);
    // --- WORD 0951 @ 021667 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 021670 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0952, f);
    // === SECTION: БУФМЛ ===
    // --- WORD 0953 @ 021671 ---
// COMMENT-SOURCE avmd.be:2047 БУФЕР СООБЩЕНИЯ ДЛЯ МЛ (3 СЛОВА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 021672 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 021673 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0955, f);
    // === SECTION: Е34П27 ===
    // --- WORD 0956 @ 021674 ---
// GENERATED/FROM-LST avmd.lst:2131 N_GEN 2059 КОМАНДА 00 00 0000 Е34П27 КОНК
// А(НМБТР)
// GENERATED/FROM-LST avmd.lst:2132 N_GEN 2060 КОМАНДА 00 00 00000 КОНК
// В’00000000’
// GENERATED/N2 L: +ДИСП70/НМБТР=001774 +extra 00000
// COMMENT-SOURCE avmd.be:2050 КОНСТАНТА СО ССЫЛКОЙ НА НМБТР
// COMMENT-SOURCE avmd.be:2052 АДРЕС ТАБЛИЦЫ НМБТР
// PROVENANCE lst-reloc TESTED  OBJECT 0000177400000000
    emit_word(W_0956, f);
    // === SECTION: ВЫ ===
    // --- WORD 0957 @ 021675 ---
// COMMENT-SOURCE avmd.be:2053 НУЛЕВОЕ ПРОДОЛЖЕНИЕ
// COMMENT-SOURCE avmd.be:2056 БУФЕРЫ И УКАЗАТЕЛИ ДЛЯ ЦИКЛИЧЕСКОГО ВЫВОДА
// COMMENT-SOURCE avmd.be:2058 ОЧЕРЕДЬ ВЫВОДА? (3 СЛОВА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 021676 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 021677 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0959, f);
    // === SECTION: БУР ===
    // --- WORD 0960 @ 021700 ---
// COMMENT-SOURCE avmd.be:2059 УКАЗАТЕЛЬ ЦИКЛИЧЕСКОГО БУФЕРА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0960, f);
    // === SECTION: БУР1 ===
    // --- WORD 0961 @ 021701 ---
// COMMENT-SOURCE avmd.be:2060 БУФЕР ДЛЯ СОХРАНЕНИЯ АДРЕСА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0961, f);
    // --- WORD 0962 @ 021702 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0962, f);
    // --- WORD 0963 @ 021703 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0963, f);
    // --- WORD 0964 @ 021704 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0964, f);
    // --- WORD 0965 @ 021705 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0965, f);
    // --- WORD 0966 @ 021706 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 021707 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 021710 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0968, f);
    // === SECTION: БУР9 ===
    // --- WORD 0969 @ 021711 ---
// COMMENT-SOURCE avmd.be:2061 ЦИКЛИЧЕСКИЙ БУФЕР РАСПЕЧАТОК
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0969, f);
    // --- WORD 0970 @ 021712 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 021713 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0971, f);
    // --- WORD 0972 @ 021714 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0972, f);
    // --- WORD 0973 @ 021715 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0973, f);
    // --- WORD 0974 @ 021716 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0974, f);
    // --- WORD 0975 @ 021717 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 021720 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0976, f);
    // --- WORD 0977 @ 021721 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0977, f);
    // --- WORD 0978 @ 021722 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 021723 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0979, f);
    // --- WORD 0980 @ 021724 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0980, f);
    // --- WORD 0981 @ 021725 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0981, f);
    // --- WORD 0982 @ 021726 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0982, f);
    // --- WORD 0983 @ 021727 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 021730 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0984, f);
    // --- WORD 0985 @ 021731 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 021732 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0986, f);
    // --- WORD 0987 @ 021733 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 021734 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 021735 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0989, f);
    // --- WORD 0990 @ 021736 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0990, f);
    // --- WORD 0991 @ 021737 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 021740 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 021741 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0993, f);
    // === SECTION: ШКАВМ ===
    // --- WORD 0994 @ 021742 ---
// GENERATED/FROM-LST avmd.lst:2145 N_GEN 2073 КОМАНДА 0000000300 000000 ШКАВМ
// КОНД П’003000’
// COMMENT-SOURCE avmd.be:2064 МАСКИ ДЛЯ ОПРОСА И ЛИСТОВ
// COMMENT-SOURCE avmd.be:2066 МАСКА ОПРОСА (ДЛЯ КУСА)
// PROVENANCE lst-data PROVED  OBJECT 0000000300000000
    emit_word(W_0994, f);
    // === SECTION: ЛИСТМ ===
    // --- WORD 0995 @ 021743 ---
// GENERATED/FROM-LST avmd.lst:2146 N_GEN 2074 КОМАНДА 0000000000 376000 ЛИСТМ
// КОНД В’0000000000376000’ , МАСКА БИТА ЛИСТА В БУФЕРЕ
// COMMENT-SOURCE avmd.be:2067 МАСКА БИТА ЛИСТА В БУФЕРЕ
// PROVENANCE lst-data PROVED  OBJECT 0000000000376000
    emit_word(W_0995, f);
    // === SECTION: ОСЕ ===
    // --- WORD 0996 @ 021744 ---
// GENERATED/FROM-LST avmd.lst:2153 N_GEN 2081 КОМАНДА 07 000 1760 21760 ОСЕ ЗП
// ШКАВМ1
// GENERATED/FROM-LST avmd.lst:2154 N_GEN 2082 КОМАНДА 10 044 0005 УИИ М5(М10)
// COMMENT-SOURCE avmd.be:2070 ПРОЦЕДУРА ОСЕ – ОБРАБОТКА ОШИБКИ ОПРОСА
// COMMENT-SOURCE avmd.be:2071 ПРОВЕРЯЕТ НОМЕР ЭВМ, ЗАПИСАВШЕЙ ПАКЕТ.
// COMMENT-SOURCE avmd.be:2072 ЕСЛИ ЧУЖАЯ ЭВМ – ФИКСИРУЕТСЯ ПРИЗНАК.
// COMMENT-SOURCE avmd.be:2074 СОХРАНИТЬ СМ В ШКАВМ1
// PROVENANCE lst-code PROVED  OBJECT 3400176040440005
    emit_word(W_0996, f);
    // --- WORD 0997 @ 021745 ---
// GENERATED/FROM-LST avmd.lst:2155 N_GEN 2083 КОМАНДА 10 045 0005 СЛИ М5(М10)
// GENERATED/FROM-LST avmd.lst:2156 N_GEN 2084 КОМАНДА 10 045 0005 СЛИ М5(М10)
// COMMENT-SOURCE avmd.be:2075 М5 := НОМЕР ЛИНИИ (ИЗ М10)
// COMMENT-SOURCE avmd.be:2076 М5 := М5 + М10
// PROVENANCE lst-code PROVED  OBJECT 4045000540450005
    emit_word(W_0997, f);
    // --- WORD 0998 @ 021746 ---
// GENERATED/FROM-LST avmd.lst:2157 N_GEN 2085 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/FROM-LST avmd.lst:2158 N_GEN 2086 КОМАНДА 00 040 0005  УИ    М5
// COMMENT-SOURCE avmd.be:2077 М5 := 3 * М10 (СМЕЩЕНИЕ ДЛЯ НОМ. ЭВМ)
// COMMENT-SOURCE avmd.be:2078 ВЫДЕЛИТЬ НОМЕР ЭВМ ИЗ РЯД2
// PROVENANCE lst-code PROVED  OBJECT 2436010000400005
    emit_word(W_0998, f);
    // --- WORD 0999 @ 021747 ---
// GENERATED/FROM-LST avmd.lst:2161 N_GEN 2087 КОМАНДА 00 010 0000  СЧ    П60
// GENERATED/FROM-LST avmd.lst:2162 N_GEN 2088 КОМАНДА 16 033 0020 УВВ ’20’(М16)
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 00000
// COMMENT-SOURCE avmd.be:2079 М5 := НОМЕР ЭВМ
// COMMENT-SOURCE avmd.be:2080 ЗАГРУЗИТЬ 60₈ (КОД КОМАНДЫ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010053170330020
    emit_word(W_0999, f);
    // --- WORD 1000 @ 021750 ---
// GENERATED/FROM-LST avmd.lst:2163 N_GEN 2089 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST avmd.lst:2164 N_GEN 2090 КОМАНДА 16 033 4000 УВВ
// ’4000’(М16)
// COMMENT-SOURCE avmd.be:2081 ВЫДАТЬ КОМАНДУ В КМД
// COMMENT-SOURCE avmd.be:2082 СБРОС МОДИФИКАТОРА
// PROVENANCE lst-code PROVED  OBJECT 0040000070334000
    emit_word(W_1000, f);
    // --- WORD 1001 @ 021751 ---
// GENERATED/FROM-LST avmd.lst:2165 N_GEN 2091 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST avmd.lst:2166 N_GEN 2092 КОМАНДА 05 011 0146 И Е13(М5)
// COMMENT-SOURCE avmd.be:2083 ЧТЕНИЕ РЕГИСТРА СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0040000024110146
    emit_word(W_1001, f);
    // --- WORD 1002 @ 021752 ---
// GENERATED/FROM-LST avmd.lst:2167 N_GEN 2093 КОМАНДА 07 27 01754 21754 ПЕ ОСЕ1
// GENERATED/FROM-LST avmd.lst:2168 N_GEN 2094 КОМАНДА 13 044 0011 УИИ М11(М13)
// COMMENT-SOURCE avmd.be:2085 СБРОСИЛА ЛИ ЭТА ЭВМ
// COMMENT-SOURCE avmd.be:2086 ЕСЛИ НЕ СБРОСИЛА – К ОСЕ1
// PROVENANCE lst-code PROVED  OBJECT 3670175454440011
    emit_word(W_1002, f);
    // --- WORD 1003 @ 021753 ---
// GENERATED/FROM-LST avmd.lst:2169 N_GEN 2095 КОМАНДА 07 010 1760 21760 СЧ
// ШКАВМ1
// GENERATED/FROM-LST avmd.lst:2170 N_GEN 2096 КОМАНДА 07 30 00644 20644 ПБ ОС8
// COMMENT-SOURCE avmd.be:2087 ВОССТАНОВИТЬ М11 (АДРЕС ВОЗВРАТА)
// COMMENT-SOURCE avmd.be:2088 ЗАГРУЗИТЬ СОХРАНЁННОЕ ЗНАЧЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 3410176037000644
    emit_word(W_1003, f);
    // === SECTION: ОСЕ1 ===
    // --- WORD 1004 @ 021754 ---
// GENERATED/FROM-LST avmd.lst:2171 N_GEN 2097 КОМАНДА 00 010 0000 ОСЕ1 СЧ РЯД2
// GENERATED/FROM-LST avmd.lst:2172 N_GEN 2098 КОМАНДА 07 015 1760 21760 ИЛИ
// ШКАВМ1
// GENERATED/N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:2089 ПЕРЕЙТИ К ПРОВЕРКЕ НОМЕРА ЭВМ
// COMMENT-SOURCE avmd.be:2090 ЗАГРУЗИТЬ ПРОЧИТАННОЕ СОСТОЯНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0110342634151760
    emit_word(W_1004, f);
    // --- WORD 1005 @ 021755 ---
// GENERATED/FROM-LST avmd.lst:2173 N_GEN 2099 КОМАНДА 07 012 1760 21760 НТЖ
// ШКАВМ1
// GENERATED/FROM-LST avmd.lst:2174 N_GEN 2100 КОМАНДА 00 000 0000  ЗП    РЯД2
// GENERATED/N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
// COMMENT-SOURCE avmd.be:2091 ДОБАВИТЬ СОХРАНЁННОЕ
// COMMENT-SOURCE avmd.be:2092 СБРОСИТЬ ЕГО (ВЫДЕЛИТЬ НОВОЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 3412176001003426
    emit_word(W_1005, f);
    // --- WORD 1006 @ 021756 ---
// GENERATED/FROM-LST avmd.lst:2175 N_GEN 2101 КОМАНДА 11 25 77776 СЛИА -2(М11)
// GENERATED/FROM-LST avmd.lst:2176 N_GEN 2102 КОМАНДА 05 24 20636 УИА
// ОПРДИ1(М5)
// COMMENT-SOURCE avmd.be:2093 ОБНОВИТЬ
// COMMENT-SOURCE avmd.be:2094 М11 := М11 - 2 (КОРРЕКЦИЯ ПАРАМЕТРА)
// PROVENANCE lst-code PROVED  OBJECT 4657777626420636
    emit_word(W_1006, f);
    // --- WORD 1007 @ 021757 ---
// GENERATED/FROM-LST avmd.lst:2177 N_GEN 2103 КОМАНДА 00 30  0000  ПБ    ЧР2
// GENERATED/N2 L: +ХЛАМ/ЧР2=067002 +extra 00000
// COMMENT-SOURCE avmd.be:2095 АДРЕС ВОЗВРАТА ОПРДИ1
// COMMENT-SOURCE avmd.be:2096 ПЕРЕХОД К ЧР2 (ЗАПИСЬ СОСТОЯНИЯ)
// PROVENANCE lst-reloc TESTED  OBJECT 0306700202200000
    emit_word(W_1007, f);
    // === SECTION: ШКАВМ1 ===
    // --- WORD 1008 @ 021760 ---
// COMMENT-SOURCE avmd.be:2098 МАССИВ ДЛЯ СОХРАНЕНИЯ СОСТОЯНИЙ ОПРОСА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1008, f);
    // --- WORD 1009 @ 021761 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1009, f);
    // --- WORD 1010 @ 021762 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 021763 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 021764 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 021765 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1013, f);
    // --- WORD 1014 @ 021766 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1014, f);
    // --- WORD 1015 @ 021767 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1015, f);
    // --- WORD 1016 @ 021770 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1016, f);
    // --- WORD 1017 @ 021771 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1017, f);
    // --- WORD 1018 @ 021772 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1018, f);
    // --- WORD 1019 @ 021773 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1019, f);
    // --- WORD 1020 @ 021774 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1020, f);
    // --- WORD 1021 @ 021775 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1021, f);
    // --- WORD 1022 @ 021776 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1022, f);
    // --- WORD 1023 @ 021777 ---
// GENERATED/FROM-LST: no avmd.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1023, f);
    fclose(f);
    return 0;
}
