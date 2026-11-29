// esml_readable.c - editable C source for ЕСМЛ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/esml.lst
// SHA256 LST : 8810ac91bfb6bcc16465fa7e0a26bd61b4c560aa44b4f12ece6bf1647a16b8a7
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/esml.be
// SHA256 BE  : 812d349c48579a38e1f6afb01cb63fe1b7613a3a3c632eb1274414de2f60f82a
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/esml.be.tab
// SHA256 TAB : 38ab9f8fe413699ed1b7fd10d7f9040873a11aca069805fd74da90defc8ac352
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/esml.from_nano.bin
// SHA256 REF : 41a2c7a466a7af119a5a976f31f7fdcfbd8e35451a515482af7c93921d68a241
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/esml.etalon.bin
// SHA256 ETALON:
// 41a2c7a466a7af119a5a976f31f7fdcfbd8e35451a515482af7c93921d68a241
// ЗОНА зонгп 430671 (0671, cache G0671-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real esml.be lines are tagged
// COMMENT-SOURCE esml.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01603 (899 words, 5394 bytes), base 062000(8), src 'esml'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: esml.lst / esml.be; owner/address from esml.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/esml.readable.c.bin";
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E15P2 = "Е15П2"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E12E11 = "Е12Е11"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SCHPR2 = "СЧПР2"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_MGNEIS = "МГНЕИС"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E7E21 = "Е7Е21"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E6P4 = "Е6П4"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHIFRPL = "ШИФРПЛ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_INFSLE = "ИНФСЛЭ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_RYAO = "РЯО"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_FKUS = "ФКУС"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_TZONML = "ТЗОНМЛ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_USM = "УСМ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHOCHNAP = "ШОЧНАП"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_ZOCH2 = "ЗОЧ2"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHKZZP = "ШКЗЗП"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SKLAD = "СКЛАД"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHKNACH = "ШКНАЧ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_RYAO3 = "РЯО3"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_OKDVIZH = "ОКДВИЖ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E43E42 = "Е43Е42"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E35P31 = "Е35П31"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_RYAO1 = "РЯО1"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_ZONATR = "ЗОНАТР"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_ZONAML = "ЗОНАМЛ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SOL = "СОЛ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_STMG = "СТМГ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_STMD = "СТМД"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SBMGMD = "СБМГМД"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E35P24 = "Е35П24"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHRES = "ШРЕС"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_RE1 = "РЭ1"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_DLYANB = "ДЛЯНБ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHR = "ШР"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_FKUSAD = "ФКУСАД"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_LIS2 = "ЛИС2"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_P14037 = "П14037"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_PRSVL = "ПРСВЛ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHKAP = "ШКАП"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_MLES = "МЛЕС"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_SHZZOBM = "ШЗЗОБМ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_VVODP1 = "ВВОДП1"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_EKVYKH = "ЭКВЫХ"; // owner ДИСП70; esml.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_VKHE70A = "ВХЭ70А"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_VKHL = "ВХЛ"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_BIB = "БИБ"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_BI = "БИ"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_VOZMI = "ВОЗЬМИ"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_KRAKHML = "КРАХМЛ"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_UZSCH8V = "УЗЩ8В"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_UZSCH8 = "УЗЩ8"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_FZO1B = "ФЗО1Б"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_KOP = "КОП"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_PR = "ПР"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_FZO3V = "ФЗО3В"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_FZO4 = "ФЗО4"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_FZO5 = "ФЗО5"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_PRIP1S = "ПРИП1С"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_ANVO9B = "АНВО9Б"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_PODOBM = "ПОДОБМ"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_PODV91 = "ПОДВ91"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_DVIZHML = "ДВИЖМЛ"; // owner ВЗУ; esml.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner ПРИКАЗ; esml.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner ПРИКАЗ; esml.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; esml.be ВНЕШ
static const char *SYM_B = "Б"; // owner СМЕНА1; esml.be ВНЕШ
static const char *SYM_ML2V1A = "МЛ2В1А"; // owner СМЕНА1; esml.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; esml.be ВНЕШ
static const char *SYM_IZSHGP = "ИЗШГП"; // owner ВИСП; esml.be ВНЕШ
static const char *SYM_DISP1 = "ДИСП1"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PUL = "ПУЛ"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRL2K = "ПРЛ2К"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRLEN = "ПРЛЕН"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRL2A = "ПРЛ2А"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_DISP4 = "ДИСП4"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_VYKH1 = "ВЫХ1"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_VYKLMG = "ВЫКЛМГ"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRZP7 = "ПРЗП7"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_VYKH3 = "ВЫХ3"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRL = "ПРЛ"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRLB1 = "ПРЛБ1"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_ZKML = "ЗКМЛ"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_VYKH0 = "ВЫХ0"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_ZKML1 = "ЗКМЛ1"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_ZKML4I = "ЗКМЛ4И"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_ZKML4M = "ЗКМЛ4М"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_ZKML4P = "ЗКМЛ4П"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_V1241 = "В1241"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_VYKLZP = "ВЫКЛЗП"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_B61 = "Б61"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_VYKMG = "ВЫКМГ"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRL3B = "ПРЛ3Б"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_NORMA = "НОРМА"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_NORMA2 = "НОРМА2"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_OBKHOD = "ОБХОД"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_V1404 = "В1404"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_AV = "АВ"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_OKH5017 = "ОХ5017"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRL17A = "ПРЛ17А"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRLSCH7 = "ПРЛСЧ7"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_NABOB3 = "НАБОБ3"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PRLSCHM = "ПРЛСЧМ"; // owner ДМЛМБ; esml.be.tab:185
static const char *SYM_DLYADIS = "ДЛЯДИС"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_GASHSOL = "ГАШСОЛ"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_ZONTAB = "ЗОНТАБ"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_TABZON = "ТАБЗОН"; // owner ДМЛМБ; esml.be ВНЕШ
static const char *SYM_PODV80 = "ПОДВ80"; // owner ХЛАМ; esml.be ВНЕШ
static const char *SYM_PRLCHP = "ПРЛЧП"; // owner ХЛАМ; esml.be ВНЕШ
static const char *SYM_SNZKML = "СНЗКМЛ"; // owner ХЛАМ; esml.be ВНЕШ
static const char *SYM_RZMGES = "РЗМГЕС"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_PLOTN = "ПЛОТН"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_DOP = "ДОП"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_DOPVR = "ДОПВР"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_ZAKAZ = "ЗАКАЗ"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_KUS5 = "КУС5"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_KUSDV = "КУСДВ"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_MGZ = "МГЗ"; // owner КИТ; esml.be ВНЕШ
static const char *SYM_P11 = "П11"; // owner ДИСКИ; esml.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; esml.be ВНЕШ
static const char *TEXT_00 = "2 _ . _ 0^ _";
// N_GEN 0131 esml.lst:76 OBJECT 0040001600100000 [PROVED]
static const char *TEXT_01 = "2 _ _ _ 0^ !";
// N_GEN 0147 esml.lst:94 OBJECT 0040000000100133 [PROVED]
static const char *TEXT_02 = "_ 4^ 4^ ∨^ А^ ¬";
// N_GEN 0150 esml.lst:98 OBJECT 0010220464120123 [TESTED]
static const char *TEXT_03 = "4 4 ≡^ 4 ×^ Q";
// N_GEN 0165 esml.lst:114 OBJECT 0100232501112106 [TESTED]
static const char *TEXT_04 = "_ _ _ _ 0^ _";
// N_GEN 0193 esml.lst:142 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_05 = "2 _ _ 2 _ _";
// N_GEN 0197 esml.lst:148 OBJECT 0040000000400000 [PROVED]
static const char *TEXT_06 = "1 Ш^ ‾ 2 _ _";
// N_GEN 0199 esml.lst:150 OBJECT 0033411500400000 [PROVED]
static const char *TEXT_07 = "4 4^ ∨^ _ ∨^ J";
// N_GEN 0203 esml.lst:154 OBJECT 0110232000150103 [TESTED]
static const char *TEXT_08 = "4 4 ∨^ 9 _ _";
// N_GEN 0205 esml.lst:156 OBJECT 0100232002200000 [TESTED]
static const char *TEXT_09 = "_ _ _ 4 4 ∧^";
// N_GEN 0220 esml.lst:172 OBJECT 0000000001002321 [TESTED]
static const char *TEXT_10 = "_ 1^ 2 / 8 ‾";
// N_GEN 0239 esml.lst:192 OBJECT 0010040203004115 [TESTED]
static const char *TEXT_11 = "4 4^ ≡^ 4 ×^ Q";
// N_GEN 0249 esml.lst:202 OBJECT 0110232501112106 [TESTED]
static const char *TEXT_12 = "- /^ Ф^ _ 1^ ⏨^";
// N_GEN 0293 esml.lst:249 OBJECT 0270626400100620 [TESTED]
static const char *TEXT_13 = "4 4 ⊃^ 4 4^ ¬^";
// N_GEN 0295 esml.lst:251 OBJECT 0100232201102323 [TESTED]
static const char *TEXT_14 = "- -^ ]^ +^ - ]^";
// N_GEN 0297 esml.lst:253 OBJECT 0270563042405630 [TESTED]
static const char *TEXT_15 = "+ 4 3 2 А /";
// N_GEN 0307 esml.lst:263 OBJECT 0240200300420014 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: esml.lst КОМАНДА/N ГЕН; esml.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 899 // ДЛИНА ПРОГ=01603
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; esml.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; esml.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; esml.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; esml.be ВНЕШ
static const int A_000170_E15P2 = 120;
// 0000170(8) Е15П2 owner ДИСП70; esml.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; esml.be ВНЕШ
static const int A_000224_E12E11 = 148;
// 0000224(8) Е12Е11 owner ДИСП70; esml.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; esml.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; esml.be ВНЕШ
static const int A_000373_P6 = 251; // 0000373(8) П6 owner ДИСП70; esml.be ВНЕШ
static const int A_000402_SCHPR2 = 258;
// 0000402(8) СЧПР2 owner ДИСП70; esml.be ВНЕШ
static const int A_000467_MGNEIS = 311;
// 0000467(8) МГНЕИС owner ДИСП70; esml.be ВНЕШ
static const int A_000472_E7E21 = 314;
// 0000472(8) Е7Е21 owner ДИСП70; esml.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; esml.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; esml.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; esml.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; esml.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; esml.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; esml.be ВНЕШ
static const int A_000532_E6P4 = 346;
// 0000532(8) Е6П4 owner ДИСП70; esml.be ВНЕШ
static const int A_000543_SHIFRPL = 355;
// 0000543(8) ШИФРПЛ owner ДИСП70; esml.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; esml.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; esml.be ВНЕШ
static const int A_000612_INFSLE = 394;
// 0000612(8) ИНФСЛЭ owner ДИСП70; esml.be ВНЕШ
static const int A_000614_RYAO = 396;
// 0000614(8) РЯО owner ДИСП70; esml.be ВНЕШ
static const int A_000620_FKUS = 400;
// 0000620(8) ФКУС owner ДИСП70; esml.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; esml.be ВНЕШ
static const int A_000763_TZONML = 499;
// 0000763(8) ТЗОНМЛ owner ДИСП70; esml.be ВНЕШ
static const int A_001023_USM = 531;
// 0001023(8) УСМ owner ДИСП70; esml.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; esml.be ВНЕШ
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; esml.be ВНЕШ
static const int A_001260_SHOCHNAP = 688;
// 0001260(8) ШОЧНАП owner ДИСП70; esml.be ВНЕШ
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; esml.be ВНЕШ
static const int A_001324_ZOCH2 = 724;
// 0001324(8) ЗОЧ2 owner ДИСП70; esml.be ВНЕШ
static const int A_001326_SHKZZP = 726;
// 0001326(8) ШКЗЗП owner ДИСП70; esml.be ВНЕШ
static const int A_001330_SKLAD = 728;
// 0001330(8) СКЛАД owner ДИСП70; esml.be ВНЕШ
static const int A_001331_SHKNACH = 729;
// 0001331(8) ШКНАЧ owner ДИСП70; esml.be ВНЕШ
static const int A_001346_RYAO3 = 742;
// 0001346(8) РЯО3 owner ДИСП70; esml.be ВНЕШ
static const int A_001350_OKDVIZH = 744;
// 0001350(8) ОКДВИЖ owner ДИСП70; esml.be ВНЕШ
static const int A_001412_E43E42 = 778;
// 0001412(8) Е43Е42 owner ДИСП70; esml.be ВНЕШ
static const int A_001422_E35P31 = 786;
// 0001422(8) Е35П31 owner ДИСП70; esml.be ВНЕШ
static const int A_001440_RYAO1 = 800;
// 0001440(8) РЯО1 owner ДИСП70; esml.be ВНЕШ
static const int A_001443_ZONATR = 803;
// 0001443(8) ЗОНАТР owner ДИСП70; esml.be ВНЕШ
static const int A_001444_ZONAML = 804;
// 0001444(8) ЗОНАМЛ owner ДИСП70; esml.be ВНЕШ
static const int A_001445_SOL = 805;
// 0001445(8) СОЛ owner ДИСП70; esml.be ВНЕШ
static const int A_001531_STMG = 857;
// 0001531(8) СТМГ owner ДИСП70; esml.be ВНЕШ
static const int A_001571_STMD = 889;
// 0001571(8) СТМД owner ДИСП70; esml.be ВНЕШ
static const int A_001671_SBMGMD = 953;
// 0001671(8) СБМГМД owner ДИСП70; esml.be ВНЕШ
static const int A_002071_E35P24 = 1081;
// 0002071(8) Е35П24 owner ДИСП70; esml.be ВНЕШ
static const int A_002072_SHRES = 1082;
// 0002072(8) ШРЕС owner ДИСП70; esml.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; esml.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; esml.be ВНЕШ
static const int A_002204_RE1 = 1156;
// 0002204(8) РЭ1 owner ДИСП70; esml.be ВНЕШ
static const int A_002213_SM = 1163; // 0002213(8) СМ owner ДИСП70; esml.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; esml.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; esml.be ВНЕШ
static const int A_003052_DLYANB = 1578;
// 0003052(8) ДЛЯНБ owner ДИСП70; esml.be ВНЕШ
static const int A_003054_SHR = 1580;
// 0003054(8) ШР owner ДИСП70; esml.be ВНЕШ
static const int A_003130_FKUSAD = 1624;
// 0003130(8) ФКУСАД owner ДИСП70; esml.be ВНЕШ
static const int A_003172_LIS2 = 1658;
// 0003172(8) ЛИС2 owner ДИСП70; esml.be ВНЕШ
static const int A_003227_P14037 = 1687;
// 0003227(8) П14037 owner ДИСП70; esml.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; esml.be ВНЕШ
static const int A_003360_PRSVL = 1776;
// 0003360(8) ПРСВЛ owner ДИСП70; esml.be ВНЕШ
static const int A_003372_SHKAP = 1786;
// 0003372(8) ШКАП owner ДИСП70; esml.be ВНЕШ
static const int A_003373_MLES = 1787;
// 0003373(8) МЛЕС owner ДИСП70; esml.be ВНЕШ
static const int A_003764_SHZZOBM = 2036;
// 0003764(8) ШЗЗОБМ owner ДИСП70; esml.be ВНЕШ
static const int A_004115_VVODP1 = 2125;
// 0004115(8) ВВОДП1 owner ДИСП70; esml.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; esml.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; esml.be ВНЕШ
static const int A_005000_EKVYKH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; esml.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; esml.be ВНЕШ
static const int A_005415_VKHE70A = 2829;
// 0005415(8) ВХЭ70А owner ВЗУ; esml.be ВНЕШ
static const int A_005630_VKHL = 2968; // 0005630(8) ВХЛ owner ВЗУ; esml.be ВНЕШ
static const int A_005755_BIB = 3053; // 0005755(8) БИБ owner ВЗУ; esml.be ВНЕШ
static const int A_005757_BI = 3055; // 0005757(8) БИ owner ВЗУ; esml.be ВНЕШ
static const int A_005764_VOZMI = 3060;
// 0005764(8) ВОЗЬМИ owner ВЗУ; esml.be ВНЕШ
static const int A_005774_KRAKHML = 3068;
// 0005774(8) КРАХМЛ owner ВЗУ; esml.be ВНЕШ
static const int A_006002_UZSCH8V = 3074;
// 0006002(8) УЗЩ8В owner ВЗУ; esml.be ВНЕШ
static const int A_006014_UZSCH8 = 3084;
// 0006014(8) УЗЩ8 owner ВЗУ; esml.be ВНЕШ
static const int A_006061_FZO1B = 3121;
// 0006061(8) ФЗО1Б owner ВЗУ; esml.be ВНЕШ
static const int A_006103_KOP = 3139; // 0006103(8) КОП owner ВЗУ; esml.be ВНЕШ
static const int A_006110_PR = 3144; // 0006110(8) ПР owner ВЗУ; esml.be ВНЕШ
static const int A_006255_FZO3V = 3245;
// 0006255(8) ФЗО3В owner ВЗУ; esml.be ВНЕШ
static const int A_006263_FZO4 = 3251;
// 0006263(8) ФЗО4 owner ВЗУ; esml.be ВНЕШ
static const int A_006264_FZO5 = 3252;
// 0006264(8) ФЗО5 owner ВЗУ; esml.be ВНЕШ
static const int A_006347_PRIP1S = 3303;
// 0006347(8) ПРИП1С owner ВЗУ; esml.be ВНЕШ
static const int A_006433_ANVO9B = 3355;
// 0006433(8) АНВО9Б owner ВЗУ; esml.be ВНЕШ
static const int A_007127_PODOBM = 3671;
// 0007127(8) ПОДОБМ owner ВЗУ; esml.be ВНЕШ
static const int A_007220_PODV91 = 3728;
// 0007220(8) ПОДВ91 owner ВЗУ; esml.be ВНЕШ
static const int A_007222_DVIZHML = 3730;
// 0007222(8) ДВИЖМЛ owner ВЗУ; esml.be ВНЕШ
static const int A_010046_RYA1 = 4134;
// 0010046(8) РЯ1 owner ПРИКАЗ; esml.be ВНЕШ
static const int A_010047_RYA2 = 4135;
// 0010047(8) РЯ2 owner ПРИКАЗ; esml.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; esml.be ВНЕШ
static const int A_011510_B = 4936; // 0011510(8) Б owner СМЕНА1; esml.be ВНЕШ
static const int A_011732_ML2V1A = 5082;
// 0011732(8) МЛ2В1А owner СМЕНА1; esml.be ВНЕШ
static const int A_017760_VSHG = 8176;
// 0017760(8) ВШГ owner ВИСП; esml.be ВНЕШ
static const int A_017773_IZSHGP = 8187;
// 0017773(8) ИЗШГП owner ВИСП; esml.be ВНЕШ
static const int A_064516_DISP1 = 26958;
// 0064516(8) ДИСП1 owner ДМЛМБ; esml.be ВНЕШ
static const int A_064633_PUL = 27035;
// 0064633(8) ПУЛ owner ДМЛМБ; esml.be ВНЕШ
static const int A_064642_PRL2K = 27042;
// 0064642(8) ПРЛ2К owner ДМЛМБ; esml.be ВНЕШ
static const int A_064666_PRLEN = 27062;
// 0064666(8) ПРЛЕН owner ДМЛМБ; esml.be ВНЕШ
static const int A_064667_PRL2A = 27063;
// 0064667(8) ПРЛ2А owner ДМЛМБ; esml.be ВНЕШ
static const int A_064676_DISP4 = 27070;
// 0064676(8) ДИСП4 owner ДМЛМБ; esml.be ВНЕШ
static const int A_064742_VYKH1 = 27106;
// 0064742(8) ВЫХ1 owner ДМЛМБ; esml.be ВНЕШ
static const int A_064743_VYKLMG = 27107;
// 0064743(8) ВЫКЛМГ owner ДМЛМБ; esml.be ВНЕШ
static const int A_064744_PRZP7 = 27108;
// 0064744(8) ПРЗП7 owner ДМЛМБ; esml.be ВНЕШ
static const int A_064745_VYKH3 = 27109;
// 0064745(8) ВЫХ3 owner ДМЛМБ; esml.be ВНЕШ
static const int A_064770_PRL = 27128;
// 0064770(8) ПРЛ owner ДМЛМБ; esml.be ВНЕШ
static const int A_065020_PRLB1 = 27152;
// 0065020(8) ПРЛБ1 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065032_ZKML = 27162;
// 0065032(8) ЗКМЛ owner ДМЛМБ; esml.be ВНЕШ
static const int A_065063_VYKH0 = 27187;
// 0065063(8) ВЫХ0 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065116_ZKML1 = 27214;
// 0065116(8) ЗКМЛ1 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065207_ZKML4I = 27271;
// 0065207(8) ЗКМЛ4И owner ДМЛМБ; esml.be ВНЕШ
static const int A_065211_ZKML4M = 27273;
// 0065211(8) ЗКМЛ4М owner ДМЛМБ; esml.be ВНЕШ
static const int A_065214_ZKML4P = 27276;
// 0065214(8) ЗКМЛ4П owner ДМЛМБ; esml.be ВНЕШ
static const int A_065241_V1241 = 27297;
// 0065241(8) В1241 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065244_VYKLZP = 27300;
// 0065244(8) ВЫКЛЗП owner ДМЛМБ; esml.be ВНЕШ
static const int A_065261_B61 = 27313;
// 0065261(8) Б61 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065302_VYKMG = 27330;
// 0065302(8) ВЫКМГ owner ДМЛМБ; esml.be ВНЕШ
static const int A_065315_PRL3B = 27341;
// 0065315(8) ПРЛ3Б owner ДМЛМБ; esml.be ВНЕШ
static const int A_065324_NORMA = 27348;
// 0065324(8) НОРМА owner ДМЛМБ; esml.be ВНЕШ
static const int A_065326_NORMA2 = 27350;
// 0065326(8) НОРМА2 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065357_OBKHOD = 27375;
// 0065357(8) ОБХОД owner ДМЛМБ; esml.be ВНЕШ
static const int A_065363_V1404 = 27379;
// 0065363(8) В1404 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065404_AV = 27396; // 0065404(8) АВ owner ДМЛМБ; esml.be ВНЕШ
static const int A_065420_OKH5017 = 27408;
// 0065420(8) ОХ5017 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065422_PRL17A = 27410;
// 0065422(8) ПРЛ17А owner ДМЛМБ; esml.be ВНЕШ
static const int A_065431_PRLSCH7 = 27417;
// 0065431(8) ПРЛСЧ7 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065451_NABOB3 = 27433;
// 0065451(8) НАБОБ3 owner ДМЛМБ; esml.be ВНЕШ
static const int A_065562_PRLSCHM = 27506;
// 0065562(8) ПРЛСЧМ owner ДМЛМБ; esml.be.tab:185
static const int A_065573_DLYADIS = 27515;
// 0065573(8) ДЛЯДИС owner ДМЛМБ; esml.be ВНЕШ
static const int A_065605_GASHSOL = 27525;
// 0065605(8) ГАШСОЛ owner ДМЛМБ; esml.be ВНЕШ
static const int A_065611_ZONTAB = 27529;
// 0065611(8) ЗОНТАБ owner ДМЛМБ; esml.be ВНЕШ
static const int A_065614_TABZON = 27532;
// 0065614(8) ТАБЗОН owner ДМЛМБ; esml.be ВНЕШ
static const int A_066443_PODV80 = 27939;
// 0066443(8) ПОДВ80 owner ХЛАМ; esml.be ВНЕШ
static const int A_066527_PRLCHP = 27991;
// 0066527(8) ПРЛЧП owner ХЛАМ; esml.be ВНЕШ
static const int A_067221_SNZKML = 28305;
// 0067221(8) СНЗКМЛ owner ХЛАМ; esml.be ВНЕШ
static const int A_072105_RZMGES = 29765;
// 0072105(8) РЗМГЕС owner КИТ; esml.be ВНЕШ
static const int A_072106_E32P25 = 29766;
// 0072106(8) Е32П25 owner КИТ; esml.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; esml.be ВНЕШ
static const int A_072317_PLOTN = 29903;
// 0072317(8) ПЛОТН owner КИТ; esml.be ВНЕШ
static const int A_072320_DOP = 29904; // 0072320(8) ДОП owner КИТ; esml.be ВНЕШ
static const int A_072321_DOPVR = 29905;
// 0072321(8) ДОПВР owner КИТ; esml.be ВНЕШ
static const int A_072322_ZAKAZ = 29906;
// 0072322(8) ЗАКАЗ owner КИТ; esml.be ВНЕШ
static const int A_072323_KUS5 = 29907;
// 0072323(8) КУС5 owner КИТ; esml.be ВНЕШ
static const int A_072324_KUSDV = 29908;
// 0072324(8) КУСДВ owner КИТ; esml.be ВНЕШ
static const int A_072325_MGZ = 29909; // 0072325(8) МГЗ owner КИТ; esml.be ВНЕШ
static const int A_073445_P11 = 30501;
// 0073445(8) П11 owner ДИСКИ; esml.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; esml.be ВНЕШ
static const long long W_0000 = 579737445403;
// N_GEN 0102 esml.lst:47 OBJECT 0010337302662033 [TESTED] N2 L:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0001 = 757826848507;
// N_GEN 0104 esml.lst:49 OBJECT 0013016200003373 [TESTED] N2 R:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0002 = 688838972973;
// N_GEN 0106 esml.lst:51 OBJECT 0012014200113055 [TESTED] N2 R:
// +ДИСП70/ШР=003054 +literal 00001 +extra 10000
static const long long W_0003 = 12524963792080;
// N_GEN 0108 esml.lst:53 OBJECT 0266206201102320 [TESTED] N2 R: +КИТ/ДОП=072320
// +extra 00000
static const long long W_0004 = 13074333468660;
// N_GEN 0110 esml.lst:55 OBJECT 0276203300103764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0005 = 13074333730005;
// N_GEN 0112 esml.lst:57 OBJECT 0276203301102325 [TESTED] N2 R: +КИТ/МГЗ=072325
// +extra 00000
static const long long W_0006 = 5034876822550;
// N_GEN 0114 esml.lst:59 OBJECT 0111210602662026 [TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0007 = 19395208214;
// N_GEN 0125 esml.lst:70 OBJECT 0000220402662026 [TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0008 = 1307649806963;
// N_GEN 0127 esml.lst:72 OBJECT 0023016600111163 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0009 = 2199241400947;
// N_GEN 0129 esml.lst:74 OBJECT 0040001500121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0010 = 2199258169344;
// N_GEN 0131 esml.lst:76 OBJECT 0040001600100000 [PROVED]
static const long long W_0011 = 248147238584320;
// N_GEN 0133 esml.lst:78 OBJECT 7033011000400000 [PROVED]
static const long long W_0012 = 1891077492845;
// N_GEN 0135 esml.lst:82 OBJECT 0033411500110155 [PROVED]
static const long long W_0013 = 12524460292173;
// N_GEN 0137 esml.lst:84 OBJECT 0266202400334115 [PROVED]
static const long long W_0014 = 2062775525490;
// N_GEN 0139 esml.lst:86 OBJECT 0036010700120162 [PROVED]
static const long long W_0015 = 13074216027898;
// N_GEN 0141 esml.lst:88 OBJECT 0276202400103372 [TESTED] N2 R:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0016 = 229593164285690;
// N_GEN 0143 esml.lst:90 OBJECT 6415012300003372 [TESTED] N2 R:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0017 = 551481880648;
// N_GEN 0145 esml.lst:92 OBJECT 0010014670330110 [PROVED]
static const long long W_0018 = 2199023288411;
// N_GEN 0147 esml.lst:94 OBJECT 0040000000100133 [PROVED]
static const long long W_0019 = 248147239043072;
// N_GEN 0149 esml.lst:96 OBJECT 7033011002200000 [PROVED]
static const long long W_0020 = 569163948115;
// N_GEN 0150 esml.lst:98 OBJECT 0010220464120123 [TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0021 = 13623754293248;
// N_GEN 0152 esml.lst:100 OBJECT 0306200702200000 [PROVED]
static const long long W_0022 = 579719960107;
// N_GEN 0161 esml.lst:110 OBJECT 0010337200113053 [TESTED] N2 L:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0023 = 12524577924309;
// N_GEN 0163 esml.lst:112 OBJECT 0266203301122325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 20000
static const long long W_0024 = 4418800227398;
// N_GEN 0165 esml.lst:114 OBJECT 0100232501112106 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0025 = 257285788789240;
// N_GEN 0167 esml.lst:116 OBJECT 7240000402764770 [TESTED] N2 R:
// +ДМЛМБ/ПРЛ=064770 +extra 00000
static const long long W_0026 = 29981698552;
// N_GEN 0169 esml.lst:118 OBJECT 0000337303064770 [TESTED] N2 L:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0027 = 4968472601649;
// N_GEN 0181 esml.lst:130 OBJECT 0110232002662061 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0028 = 5105927622774;
// N_GEN 0183 esml.lst:132 OBJECT 0112232100110166 [TESTED] N2 L:
// +КИТ/ДОПВР=072321 +extra 20000
static const long long W_0029 = 12524947014864;
// N_GEN 0185 esml.lst:134 OBJECT 0266206101102320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0030 = 757827110096;
// N_GEN 0187 esml.lst:136 OBJECT 0013016201002320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0031 = 5105928365105;
// N_GEN 0189 esml.lst:138 OBJECT 0112232102762061 [TESTED] N2 L:
// +КИТ/ДОПВР=072321 +extra 20000
static const long long W_0032 = 551669032829;
// N_GEN 0191 esml.lst:140 OBJECT 0010016202263575 [PROVED]
static const long long W_0033 = 32768;
// N_GEN 0193 esml.lst:142 OBJECT 0000000000100000 [PROVED]
static const long long W_0034 = 10947116773448;
// N_GEN 0195 esml.lst:146 OBJECT 0237232300330110 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0035 = 2199023386624;
// N_GEN 0197 esml.lst:148 OBJECT 0040000000400000 [PROVED]
static const long long W_0036 = 1891077586944;
// N_GEN 0199 esml.lst:150 OBJECT 0033411500400000 [PROVED]
static const long long W_0037 = 620388672557;
// N_GEN 0201 esml.lst:152 OBJECT 0011016202762055 [PROVED]
static const long long W_0038 = 4968471908419;
// N_GEN 0203 esml.lst:154 OBJECT 0110232000150103 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0039 = 4418716631040;
// N_GEN 0205 esml.lst:156 OBJECT 0100232002200000 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0040 = 257285788822008;
// N_GEN 0206 esml.lst:158 OBJECT 7240000403064770 [TESTED] N2 R:
// +ДМЛМБ/ПРЛ=064770 +extra 00000
static const long long W_0041 = 10340083466240;
// N_GEN 0216 esml.lst:168 OBJECT 0226357500100000 [PROVED]
static const long long W_0042 = 13074552153306;
// N_GEN 0218 esml.lst:170 OBJECT 0276205002262332 [PROVED]
static const long long W_0043 = 263377;
// N_GEN 0220 esml.lst:172 OBJECT 0000000001002321 [TESTED] N2 R:
// +КИТ/ДОПВР=072321 +extra 00000
static const long long W_0044 = 13624307941376;
// N_GEN 0222 esml.lst:174 OBJECT 0306205002200000 [PROVED]
static const long long W_0045 = 4968522802394;
// N_GEN 0231 esml.lst:184 OBJECT 0110232302262332 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0046 = 32870;
// N_GEN 0233 esml.lst:186 OBJECT 0000000000100146 [PROVED]
static const long long W_0047 = 10947116773448;
// N_GEN 0235 esml.lst:188 OBJECT 0237232300330110 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0048 = 551668679888;
// N_GEN 0237 esml.lst:190 OBJECT 0010016201002320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0049 = 554085124173;
// N_GEN 0239 esml.lst:192 OBJECT 0010040203004115 [TESTED] N2 L:
// +ДИСП70/СЧПР2=000402 +extra 00000
static const long long W_0050 = 4968556041286;
// N_GEN 0249 esml.lst:202 OBJECT 0110232501112106 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0051 = 13074769643259;
// N_GEN 0251 esml.lst:204 OBJECT 0276206500003373 [TESTED] N2 R:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0052 = 13624005951488;
// N_GEN 0253 esml.lst:206 OBJECT 0306202602200000 [PROVED]
static const long long W_0053 = 29981189333;
// N_GEN 0254 esml.lst:208 OBJECT 0000337301122325 [TESTED] N2 L:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0054 = 4418799961851;
// N_GEN 0256 esml.lst:212 OBJECT 0100232500103373 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0055 = 923317358659;
// N_GEN 0258 esml.lst:214 OBJECT 0015337200150103 [TESTED] N2 L:
// +ДИСП70/ШКАП=003372 +extra 50000
static const long long W_0056 = 29964140544;
// N_GEN 0260 esml.lst:216 OBJECT 0000337200100000 [TESTED] N2 L:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0057 = 29981181136;
// N_GEN 0262 esml.lst:218 OBJECT 0000337301102320 [TESTED] N2 L:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0058 = 13074333468660;
// N_GEN 0264 esml.lst:220 OBJECT 0276203300103764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0059 = 13074333466624;
// N_GEN 0266 esml.lst:222 OBJECT 0276203300100000 [PROVED]
static const long long W_0060 = 257285788820506;
// N_GEN 0268 esml.lst:224 OBJECT 7240000403062032 [PROVED]
static const long long W_0061 = 151732873881311;
// N_GEN 0278 esml.lst:234 OBJECT 4240002003063337 [PROVED]
static const long long W_0062 = 555225227362;
// N_GEN 0289 esml.lst:245 OBJECT 0010050600120142 [TESTED] N2 L:
// +ДИСП70/Е18П1=000506 +extra 00000
static const long long W_0063 = 625186218094;
// N_GEN 0291 esml.lst:247 OBJECT 0011062000120156 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 10000
static const long long W_0064 = 12698943259024;
// N_GEN 0293 esml.lst:249 OBJECT 0270626400100620 [TESTED] N2 L:
// +ВЗУ/ФЗО5=006264 +extra 00000
static const long long W_0065 = 4418749891795;
// N_GEN 0295 esml.lst:251 OBJECT 0100232201102323 [TESTED] N2 L:
// +КИТ/ЗАКАЗ=072322 +extra 00000
static const long long W_0066 = 12694187543448;
// N_GEN 0297 esml.lst:253 OBJECT 0270563042405630 [TESTED] N2 L:
// +ВЗУ/ВХЛ=005630 +extra 00000
static const long long W_0067 = 11012346617868;
// N_GEN 0307 esml.lst:263 OBJECT 0240200300420014 [PROVED]
static const long long W_0068 = 10328792367104;
// N_GEN 0309 esml.lst:265 OBJECT 0226233400000000 [PROVED]
static const long long W_0069 = 257835372511239;
// N_GEN 0311 esml.lst:267 OBJECT 7247777162400007 [PROVED]
static const long long W_0070 = 549756429531;
// N_GEN 0313 esml.lst:269 OBJECT 0010000002262333 [PROVED]
static const long long W_0071 = 589824;
// N_GEN 0315 esml.lst:271 OBJECT 0000000002200000 [PROVED]
static const long long W_0072 = 248147356024832;
// N_GEN 0316 esml.lst:273 OBJECT 7033011700400000 [PROVED]
static const long long W_0073 = 2199023368269;
// N_GEN 0318 esml.lst:277 OBJECT 0040000000334115 [PROVED]
static const long long W_0074 = 10328809181184;
// N_GEN 0320 esml.lst:279 OBJECT 0226233500110000 [PROVED]
static const long long W_0075 = 688990676048;
// N_GEN 0322 esml.lst:281 OBJECT 0012015302662120 [PROVED]
static const long long W_0076 = 688973898832;
// N_GEN 0324 esml.lst:283 OBJECT 0012015202662120 [PROVED]
static const long long W_0077 = 211657784124635;
// N_GEN 0326 esml.lst:285 OBJECT 6010015302262333 [PROVED]
static const long long W_0078 = 893353813211;
// N_GEN 0328 esml.lst:287 OBJECT 0015000002262333 [PROVED]
static const long long W_0079 = 32768;
// N_GEN 0330 esml.lst:289 OBJECT 0000000000100000 [PROVED]
static const long long W_0080 = 223200859382856;
// N_GEN 0332 esml.lst:291 OBJECT 6257777773762110 [PROVED]
static const long long W_0081 = 10995166905554;
// N_GEN 0334 esml.lst:293 OBJECT 0240000301102322 [TESTED] N2 R:
// +КИТ/ЗАКАЗ=072322 +extra 00000
static const long long W_0082 = 2063362818060;
// N_GEN 0336 esml.lst:295 OBJECT 0036015200400014 [PROVED]
static const long long W_0083 = 10328775622656;
// N_GEN 0338 esml.lst:297 OBJECT 0226233300100000 [PROVED]
static const long long W_0084 = 2062402815058;
// N_GEN 0340 esml.lst:299 OBJECT 0036006062302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0085 = 12615746;
// N_GEN 0342 esml.lst:301 OBJECT 0000000060100102 [PROVED]
static const long long W_0086 = 9895619108848;
// N_GEN 0344 esml.lst:303 OBJECT 0220000067117760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0087 = 10947048112128;
// N_GEN 0346 esml.lst:305 OBJECT 0237231672400000 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0088 = 10878561419264;
// N_GEN 0348 esml.lst:307 OBJECT 0236233462400000 [PROVED]
static const long long W_0089 = 549756077266;
// N_GEN 0350 esml.lst:309 OBJECT 0010000001002322 [TESTED] N2 R:
// +КИТ/ЗАКАЗ=072322 +extra 00000
static const long long W_0090 = 153931628478464;
// N_GEN 0352 esml.lst:311 OBJECT 4300000002200000 [PROVED]
static const long long W_0091 = 556399628410;
// N_GEN 0362 esml.lst:322 OBJECT 0010061400110172 [TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0092 = 2199224623731;
// N_GEN 0364 esml.lst:324 OBJECT 0040001400121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0093 = 628994736135;
// N_GEN 0366 esml.lst:326 OBJECT 0011116300400007 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0094 = 556366159935;
// N_GEN 0368 esml.lst:328 OBJECT 0010061200360077 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0095 = 631528711270;
// N_GEN 0370 esml.lst:330 OBJECT 0011141202662146 [TESTED] N2 L:
// +ДИСП70/Е43Е42=001412 +extra 10000
static const long long W_0096 = 2336663658563;
// N_GEN 0372 esml.lst:332 OBJECT 0042001400360103 [PROVED]
static const long long W_0097 = 5105878033508;
// N_GEN 0374 esml.lst:334 OBJECT 0112231602762144 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0098 = 211662346948710;
// N_GEN 0376 esml.lst:336 OBJECT 6010057300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0099 = 13075625869312;
// N_GEN 0378 esml.lst:338 OBJECT 0276215002200000 [PROVED]
static const long long W_0100 = 257286290934780;
// N_GEN 0379 esml.lst:342 OBJECT 7240004176405774 [TESTED] N2 R:
// +ВЗУ/КРАХМЛ=005774 +extra 00000
static const long long W_0101 = 13245478404096;
// N_GEN 0381 esml.lst:344 OBJECT 0300576402200000 [TESTED] N2 L:
// +ВЗУ/ВОЗЬМИ=005764 +extra 00000
static const long long W_0102 = 211662346948710;
// N_GEN 0382 esml.lst:346 OBJECT 6010057300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0103 = 12146369429504;
// N_GEN 0384 esml.lst:348 OBJECT 0260601402200000 [TESTED] N2 L:
// +ВЗУ/УЗЩ8=006014 +extra 00000
static const long long W_0104 = 558664638569;
// N_GEN 0385 esml.lst:350 OBJECT 0010102300360151 [TESTED] N2 L:
// +ДИСП70/УСМ=001023 +extra 00000
static const long long W_0105 = 620522242056;
// N_GEN 0387 esml.lst:352 OBJECT 0011017200400010 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0106 = 556366159935;
// N_GEN 0389 esml.lst:354 OBJECT 0010061200360077 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0107 = 631528744056;
// N_GEN 0391 esml.lst:356 OBJECT 0011141202762170 [TESTED] N2 L:
// +ДИСП70/Е43Е42=001412 +extra 10000
static const long long W_0108 = 4968563118179;
// N_GEN 0393 esml.lst:358 OBJECT 0110232534110143 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0109 = 169376532391032;
// N_GEN 0395 esml.lst:360 OBJECT 4640601402762170 [TESTED] N2 L:
// +ВЗУ/УЗЩ8=006014 +extra 00000
static const long long W_0110 = 141288365244427;
// N_GEN 0406 esml.lst:371 OBJECT 4010010264440013 [PROVED]
static const long long W_0111 = 9895619108859;
// N_GEN 0408 esml.lst:373 OBJECT 0220000067117773 [TESTED] N2 R:
// +ВИСП/ИЗШГП=017773 +extra 00000
static const long long W_0112 = 195988165788042;
// N_GEN 0410 esml.lst:375 OBJECT 5444001500100612 [TESTED] N2 R:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0113 = 619918877812;
// N_GEN 0412 esml.lst:377 OBJECT 0011012602662164 [PROVED]
static const long long W_0114 = 556366075435;
// N_GEN 0414 esml.lst:379 OBJECT 0010061200113053 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0115 = 6610812928;
// N_GEN 0416 esml.lst:381 OBJECT 0000061202200000 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0116 = 556366074642;
// N_GEN 0417 esml.lst:383 OBJECT 0010061200111422 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0117 = 2062775537743;
// N_GEN 0419 esml.lst:385 OBJECT 0036010700150117 [PROVED]
static const long long W_0118 = 141650479285394;
// N_GEN 0421 esml.lst:387 OBJECT 4015222240002222 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 50000
static const long long W_0119 = 10995176833024;
// N_GEN 0423 esml.lst:389 OBJECT 0240000347000000 [PROVED]
static const long long W_0120 = 556366159966;
// N_GEN 0433 esml.lst:399 OBJECT 0010061200360136 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0121 = 624062144845;
// N_GEN 0435 esml.lst:401 OBJECT 0011051500120515 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0122 = 2199208461315;
// N_GEN 0437 esml.lst:403 OBJECT 0040001302402003 [PROVED]
static const long long W_0123 = 229248722849859;
// N_GEN 0439 esml.lst:407 OBJECT 6410004054150103 [PROVED]
static const long long W_0124 = 194202378960928;
// N_GEN 0441 esml.lst:409 OBJECT 5412010364000040 [PROVED]
static const long long W_0125 = 556366159935;
// N_GEN 0443 esml.lst:411 OBJECT 0010061200360077 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0126 = 631528744064;
// N_GEN 0445 esml.lst:413 OBJECT 0011141202762200 [TESTED] N2 L:
// +ДИСП70/Е43Е42=001412 +extra 10000
static const long long W_0127 = 169324825044120;
// N_GEN 0447 esml.lst:415 OBJECT 4640000203062230 [PROVED]
static const long long W_0128 = 556366159975;
// N_GEN 0457 esml.lst:425 OBJECT 0010061200360147 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0129 = 628994605856;
// N_GEN 0459 esml.lst:427 OBJECT 0011116300001440 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0130 = 697714861190;
// N_GEN 0461 esml.lst:429 OBJECT 0012116302762206 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0131 = 186916976755082;
// N_GEN 0463 esml.lst:431 OBJECT 5240000000100612 [TESTED] N2 R:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0132 = 619952465034;
// N_GEN 0465 esml.lst:433 OBJECT 0011013002762212 [PROVED]
static const long long W_0133 = 186916994311306;
// N_GEN 0467 esml.lst:435 OBJECT 5240000103062212 [PROVED]
static const long long W_0134 = 2199191150657;
// N_GEN 0469 esml.lst:437 OBJECT 0040001200360101 [PROVED]
static const long long W_0135 = 13076206878719;
// N_GEN 0471 esml.lst:439 OBJECT 0276221252477777 [PROVED]
static const long long W_0136 = 556366073944;
// N_GEN 0473 esml.lst:441 OBJECT 0010061200110130 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0137 = 12526451064830;
// N_GEN 0475 esml.lst:443 OBJECT 0266221252477776 [PROVED]
static const long long W_0138 = 556366073947;
// N_GEN 0477 esml.lst:445 OBJECT 0010061200110133 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0139 = 6710927451;
// N_GEN 0479 esml.lst:447 OBJECT 0000062000120133 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0140 = 2062641320336;
// N_GEN 0481 esml.lst:449 OBJECT 0036007700150620 [TESTED] N2 R:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0141 = 2062607712656;
// N_GEN 0483 esml.lst:451 OBJECT 0036007500000620 [TESTED] N2 R:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0142 = 176473412075523;
// N_GEN 0485 esml.lst:453 OBJECT 5010015302400003 [PROVED]
static const long long W_0143 = 2062456770668;
// N_GEN 0487 esml.lst:455 OBJECT 0036006400150154 [PROVED]
static const long long W_0144 = 900064084368;
// N_GEN 0489 esml.lst:457 OBJECT 0015062000000620 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0145 = 123696726462555;
// N_GEN 0491 esml.lst:459 OBJECT 3410014334150133 [PROVED]
static const long long W_0146 = 5037285336221;
// N_GEN 0493 esml.lst:461 OBJECT 0111232546462235 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 10000
static const long long W_0147 = 12525970162464;
// N_GEN 0495 esml.lst:463 OBJECT 0266215600101440 [TESTED] N2 R:
// +ДИСП70/РЯО1=001440 +extra 00000
static const long long W_0148 = 1236950622321;
// N_GEN 0497 esml.lst:465 OBJECT 0022000000120161 [PROVED]
static const long long W_0149 = 13076464436437;
// N_GEN 0499 esml.lst:467 OBJECT 0276223201102325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0150 = 123765305074798;
// N_GEN 0501 esml.lst:471 OBJECT 3411013302662156 [PROVED]
static const long long W_0151 = 169324808044544;
// N_GEN 0503 esml.lst:473 OBJECT 4640000102200000 [PROVED]
static const long long W_0152 = 2336622216338;
// N_GEN 0504 esml.lst:475 OBJECT 0042001142302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0153 = 135007128;
// N_GEN 0506 esml.lst:477 OBJECT 0000001003005630 [TESTED] N2 R:
// +ВЗУ/ВХЛ=005630 +extra 00000
static const long long W_0154 = 4968563118179;
// N_GEN 0508 esml.lst:479 OBJECT 0110232534110143 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0155 = 12525980221442;
// N_GEN 0510 esml.lst:481 OBJECT 0266215646400002 [PROVED]
static const long long W_0156 = 13626186989568;
// N_GEN 0512 esml.lst:483 OBJECT 0306223002200000 [PROVED]
static const long long W_0157 = 556399628634;
// N_GEN 0521 esml.lst:493 OBJECT 0010061400110532 [TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0158 = 2062054117776;
// N_GEN 0523 esml.lst:495 OBJECT 0036003400150620 [TESTED] N2 R:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0159 = 6710919282;
// N_GEN 0525 esml.lst:497 OBJECT 0000062000100162 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0160 = 229455655075918;
// N_GEN 0527 esml.lst:499 OBJECT 6413011664000116 [PROVED]
static const long long W_0161 = 551648538695;
// N_GEN 0529 esml.lst:501 OBJECT 0010016064130107 [PROVED]
static const long long W_0162 = 228699610415107;
// N_GEN 0531 esml.lst:503 OBJECT 6400010702400003 [PROVED]
static const long long W_0163 = 558664638527;
// N_GEN 0533 esml.lst:505 OBJECT 0010102300360077 [TESTED] N2 L:
// +ДИСП70/УСМ=001023 +extra 00000
static const long long W_0164 = 624129266064;
// N_GEN 0535 esml.lst:507 OBJECT 0011052100150620 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0165 = 6710919564;
// N_GEN 0537 esml.lst:509 OBJECT 0000062000100614 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0166 = 628994727993;
// N_GEN 0539 esml.lst:511 OBJECT 0011116300360071 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0167 = 900064084368;
// N_GEN 0541 esml.lst:513 OBJECT 0015062000000620 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0168 = 46179488399754;
// N_GEN 0543 esml.lst:515 OBJECT 1240000000100612 [TESTED] N2 R:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0169 = 619935632564;
// N_GEN 0545 esml.lst:517 OBJECT 0011012702606264 [TESTED] N2 R:
// +ВЗУ/ФЗО5=006264 +extra 00000
static const long long W_0170 = 556466753621;
// N_GEN 0547 esml.lst:519 OBJECT 0010062000150125 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0171 = 6711676084;
// N_GEN 0549 esml.lst:521 OBJECT 0000062003006264 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0172 = 556366073943;
// N_GEN 0559 esml.lst:531 OBJECT 0010061200110127 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0173 = 12146989629834;
// N_GEN 0561 esml.lst:533 OBJECT 0260606100100612 [TESTED] N2 L:
// +ВЗУ/ФЗО1Б=006061 +extra 00000
static const long long W_0174 = 620421448480;
// N_GEN 0563 esml.lst:537 OBJECT 0011016400001440 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0175 = 2062674944051;
// N_GEN 0565 esml.lst:539 OBJECT 0036010100360063 [PROVED]
static const long long W_0176 = 906774971168;
// N_GEN 0567 esml.lst:541 OBJECT 0015144000001440 [TESTED] N2 L:
// +ДИСП70/РЯО1=001440 +extra 50000
static const long long W_0177 = 211663957562791;
// N_GEN 0569 esml.lst:543 OBJECT 6010073300112647 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0178 = 906787553755;
// N_GEN 0571 esml.lst:545 OBJECT 0015144060000733 [TESTED] N2 L:
// +ДИСП70/РЯО1=001440 +extra 50000
static const long long W_0179 = 549756603441;
// N_GEN 0573 esml.lst:547 OBJECT 0010000003006061 [TESTED] N2 R:
// +ВЗУ/ФЗО1Б=006061 +extra 00000
static const long long W_0180 = 246846719037542;
// N_GEN 0583 esml.lst:557 OBJECT 7010057300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0181 = 12147291619722;
// N_GEN 0585 esml.lst:559 OBJECT 0260610300100612 [TESTED] N2 L:
// +ВЗУ/КОП=006103 +extra 00000
static const long long W_0182 = 2063312392819;
// N_GEN 0587 esml.lst:561 OBJECT 0036014700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0183 = 345477211324;
// N_GEN 0589 esml.lst:563 OBJECT 0005016002762274 [PROVED]
static const long long W_0184 = 692748772540;
// N_GEN 0591 esml.lst:565 OBJECT 0012051302662274 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0185 = 555494211584;
// N_GEN 0593 esml.lst:567 OBJECT 0010052602200000 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 00000
static const long long W_0186 = 13488914432;
// N_GEN 0594 esml.lst:569 OBJECT 0000144400100000 [TESTED] N2 L:
// +ДИСП70/ЗОНАМЛ=001444 +extra 00000
static const long long W_0187 = 13246887690240;
// N_GEN 0596 esml.lst:571 OBJECT 0300611002200000 [TESTED] N2 L: +ВЗУ/ПР=006110
// +extra 00000
static const long long W_0188 = 551669228730;
// N_GEN 0597 esml.lst:573 OBJECT 0010016203062272 [PROVED]
static const long long W_0189 = 2336697212995;
// N_GEN 0607 esml.lst:583 OBJECT 0042001600360103 [PROVED]
static const long long W_0190 = 5105878011053;
// N_GEN 0609 esml.lst:585 OBJECT 0112231602706255 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0191 = 246846719037542;
// N_GEN 0611 esml.lst:587 OBJECT 7010057300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0192 = 12149070004618;
// N_GEN 0613 esml.lst:589 OBJECT 0260625500100612 [TESTED] N2 L:
// +ВЗУ/ФЗО3В=006255 +extra 00000
static const long long W_0193 = 619599405123;
// N_GEN 0615 esml.lst:591 OBJECT 0011010300120103 [PROVED]
static const long long W_0194 = 2063144636816;
// N_GEN 0617 esml.lst:593 OBJECT 0036013500150620 [TESTED] N2 R:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0195 = 10328742072320;
// N_GEN 0619 esml.lst:595 OBJECT 0226233100110000 [PROVED]
static const long long W_0196 = 6710919562;
// N_GEN 0621 esml.lst:597 OBJECT 0000062000100612 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0197 = 619935655115;
// N_GEN 0623 esml.lst:601 OBJECT 0011012702662313 [PROVED]
static const long long W_0198 = 551181930896;
// N_GEN 0625 esml.lst:603 OBJECT 0010012500150620 [TESTED] N2 R:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0199 = 6710919562;
// N_GEN 0627 esml.lst:605 OBJECT 0000062000100612 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0200 = 619734305971;
// N_GEN 0629 esml.lst:607 OBJECT 0011011302606263 [TESTED] N2 R:
// +ВЗУ/ФЗО4=006263 +extra 00000
static const long long W_0201 = 556466753633;
// N_GEN 0631 esml.lst:609 OBJECT 0010062000150141 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0202 = 6711676084;
// N_GEN 0633 esml.lst:611 OBJECT 0000062003006264 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0203 = 556466737248;
// N_GEN 0635 esml.lst:613 OBJECT 0010062000110140 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0204 = 13077353365898;
// N_GEN 0637 esml.lst:615 OBJECT 0276231700100612 [TESTED] N2 R:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0205 = 623995048336;
// N_GEN 0639 esml.lst:617 OBJECT 0011051100150620 [TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 10000
static const long long W_0206 = 6711476224;
// N_GEN 0641 esml.lst:619 OBJECT 0000062002200000 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0207 = 556366073947;
// N_GEN 0642 esml.lst:621 OBJECT 0010061200110133 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0208 = 6643818587;
// N_GEN 0644 esml.lst:623 OBJECT 0000061400120133 [TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0209 = 2062641320332;
// N_GEN 0646 esml.lst:625 OBJECT 0036007700150614 [TESTED] N2 R:
// +ДИСП70/РЯО=000614 +extra 50000
static const long long W_0210 = 2062607765904;
// N_GEN 0648 esml.lst:627 OBJECT 0036007500150620 [TESTED] N2 R:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0211 = 6710919562;
// N_GEN 0650 esml.lst:629 OBJECT 0000062000100612 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0212 = 619733704790;
// N_GEN 0652 esml.lst:631 OBJECT 0011011300360126 [PROVED]
static const long long W_0213 = 900064084368;
// N_GEN 0654 esml.lst:633 OBJECT 0015062000000620 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0214 = 556366073942;
// N_GEN 0656 esml.lst:635 OBJECT 0010061200110126 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0215 = 900064084368;
// N_GEN 0658 esml.lst:637 OBJECT 0015062000000620 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 50000
static const long long W_0216 = 13248699629568;
// N_GEN 0660 esml.lst:639 OBJECT 0300626402200000 [TESTED] N2 L:
// +ВЗУ/ФЗО5=006264 +extra 00000
static const long long W_0217 = 281457813618687;
// N_GEN 0663 esml.lst:643 OBJECT 7777600077777777 [PROVED]
static const long long W_0218 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 384;
// N_GEN 0675 esml.lst:655 OBJECT 0000000000000600 [PROVED]
static const long long W_0222 = 201326592;
// N_GEN 0678 esml.lst:658 OBJECT 0000001400000000 [PROVED]
static const long long W_0223 = 52914654291249;
// N_GEN 0681 esml.lst:661 OBJECT 1402004713022461 [PROVED]
static const long long W_0224 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 9895613885307;
// N_GEN 0694 esml.lst:676 OBJECT 0220000043165573 [TESTED] N2 R:
// +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
static const long long W_0226 = 11012347560315;
// N_GEN 0696 esml.lst:678 OBJECT 0240200304100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0227 = 620187346154;
// N_GEN 0698 esml.lst:680 OBJECT 0011014602762352 [PROVED]
static const long long W_0228 = 35745621075176;
// N_GEN 0700 esml.lst:682 OBJECT 1010125502762350 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0229 = 212000695124653;
// N_GEN 0702 esml.lst:684 OBJECT 6015010210001255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0230 = 10995176728910;
// N_GEN 0704 esml.lst:686 OBJECT 0240000346464516 [TESTED] N2 R:
// +ДМЛМБ/ДИСП1=064516 +extra 00000
static const long long W_0231 = 35745621085783;
// N_GEN 0706 esml.lst:688 OBJECT 1010125503007127 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0232 = 561999040578;
// N_GEN 0708 esml.lst:690 OBJECT 0010133160150102 [TESTED] N2 L:
// +ДИСП70/ШКНАЧ=001331 +extra 00000
static const long long W_0233 = 12231379864;
// N_GEN 0710 esml.lst:692 OBJECT 0000133103005630 [TESTED] N2 L:
// +ДИСП70/ШКНАЧ=001331 +extra 00000
static const long long W_0234 = 211666692247662;
// N_GEN 0721 esml.lst:703 OBJECT 6010117600110156 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0235 = 12528415441534;
// N_GEN 0723 esml.lst:705 OBJECT 0266237760101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0236 = 2063362818058;
// N_GEN 0725 esml.lst:707 OBJECT 0036015200400012 [PROVED]
static const long long W_0237 = 229249714802787;
// N_GEN 0727 esml.lst:709 OBJECT 6410013364150143 [PROVED]
static const long long W_0238 = 689124447445;
// N_GEN 0729 esml.lst:711 OBJECT 0012016301112325 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0239 = 229592896111829;
// N_GEN 0731 esml.lst:713 OBJECT 6415010301002325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0240 = 551612417106;
// N_GEN 0733 esml.lst:715 OBJECT 0010015652302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0241 = 135921664;
// N_GEN 0735 esml.lst:717 OBJECT 0000001006400000 [PROVED]
static const long long W_0242 = 9895614934673;
// N_GEN 0737 esml.lst:719 OBJECT 0220000047167221 [TESTED] N2 R:
// +ХЛАМ/СНЗКМЛ=067221 +extra 00000
static const long long W_0243 = 18153149762456;
// N_GEN 0739 esml.lst:721 OBJECT 0410123402605630 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0244 = 1305670189068;
// N_GEN 0741 esml.lst:723 OBJECT 0023000000400014 [PROVED]
static const long long W_0245 = 211666692333674;
// N_GEN 0743 esml.lst:725 OBJECT 6010117600360152 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0246 = 2199199023110;
// N_GEN 0745 esml.lst:727 OBJECT 0040001236400006 [PROVED]
static const long long W_0247 = 211666692827010;
// N_GEN 0747 esml.lst:731 OBJECT 6010117602263602 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0248 = 618475331682;
// N_GEN 0749 esml.lst:733 OBJECT 0011000000120142 [PROVED]
static const long long W_0249 = 12528330113088;
// N_GEN 0751 esml.lst:735 OBJECT 0266237252500100 [PROVED]
static const long long W_0250 = 2336590758994;
// N_GEN 0753 esml.lst:737 OBJECT 0042000752302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0251 = 135921664;
// N_GEN 0755 esml.lst:739 OBJECT 0000001006400000 [PROVED]
static const long long W_0252 = 211666692247660;
// N_GEN 0757 esml.lst:741 OBJECT 6010117600110154 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0253 = 13078143565833;
// N_GEN 0759 esml.lst:743 OBJECT 0276237606400011 [PROVED]
static const long long W_0254 = 169758365085329;
// N_GEN 0761 esml.lst:745 OBJECT 4646236303067221 [TESTED] N2 R:
// +ХЛАМ/СНЗКМЛ=067221 +extra 00000
static const long long W_0255 = 4968569409603;
// N_GEN 0763 esml.lst:747 OBJECT 0110232564110103 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0256 = 12528487327617;
// N_GEN 0765 esml.lst:749 OBJECT 0266240402263601 [PROVED]
static const long long W_0257 = 549769568320;
// N_GEN 0767 esml.lst:751 OBJECT 0010000064360100 [PROVED]
static const long long W_0258 = 689124447445;
// N_GEN 0769 esml.lst:753 OBJECT 0012016301112325 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0259 = 4418800739571;
// N_GEN 0771 esml.lst:755 OBJECT 0100232503062363 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0260 = 211666692247866;
// N_GEN 0773 esml.lst:757 OBJECT 6010117600110472 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0261 = 692463592725;
// N_GEN 0775 esml.lst:759 OBJECT 0012047202762425 [TESTED] N2 L:
// +ДИСП70/Е7Е21=000472 +extra 20000
static const long long W_0262 = 4968522933513;
// N_GEN 0777 esml.lst:761 OBJECT 0110232302662411 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0263 = 35746337574978;
// N_GEN 0779 esml.lst:763 OBJECT 1010132760150102 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0264 = 35196569914264;
// N_GEN 0781 esml.lst:765 OBJECT 1000132703005630 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0265 = 35746320797762;
// N_GEN 0783 esml.lst:767 OBJECT 1010132660150102 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 +extra 00000
static const long long W_0266 = 35196552380727;
// N_GEN 0785 esml.lst:769 OBJECT 1000132600100467 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 +extra 00000
static const long long W_0267 = 18211651971823;
// N_GEN 0787 esml.lst:771 OBJECT 0411007302765357 [TESTED] N2 R:
// +ДМЛМБ/ОБХОД=065357 +extra 00000
static const long long W_0268 = 19448283136000;
// N_GEN 0789 esml.lst:773 OBJECT 0433005000400000 [PROVED]
static const long long W_0269 = 169777083482750;
// N_GEN 0791 esml.lst:775 OBJECT 4646451660101176 [TESTED] N2 L:
// +ДМЛМБ/ДИСП1=064516 +extra 00000
static const long long W_0270 = 10328825958400;
// N_GEN 0793 esml.lst:777 OBJECT 0226233600110000 [PROVED]
static const long long W_0271 = 2062926742735;
// N_GEN 0795 esml.lst:779 OBJECT 0036012001002317 [TESTED] N2 R:
// +КИТ/ПЛОТН=072317 +extra 00000
static const long long W_0272 = 4968569426003;
// N_GEN 0797 esml.lst:781 OBJECT 0110232564150123 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0273 = 4418812543614;
// N_GEN 0799 esml.lst:783 OBJECT 0100232560101176 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0274 = 10339982807040;
// N_GEN 0801 esml.lst:785 OBJECT 0226356700110000 [PROVED]
static const long long W_0275 = 2062859423858;
// N_GEN 0803 esml.lst:787 OBJECT 0036011400150162 [PROVED]
static const long long W_0276 = 5312053251730;
// N_GEN 0805 esml.lst:789 OBJECT 0115231703007222 [TESTED] N2 L:
// +КИТ/ПЛОТН=072317 +extra 50000
static const long long W_0277 = 35745632931906;
// N_GEN 0807 esml.lst:791 OBJECT 1010125560150102 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0278 = 35195877105730;
// N_GEN 0809 esml.lst:793 OBJECT 1000125560120102 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0279 = 12694179151875;
// N_GEN 0811 esml.lst:797 OBJECT 0270563002400003 [TESTED] N2 L:
// +ВЗУ/ВХЛ=005630 +extra 00000
static const long long W_0280 = 169777071456256;
// N_GEN 0813 esml.lst:799 OBJECT 4646451602200000 [TESTED] N2 L:
// +ДМЛМБ/ДИСП1=064516 +extra 00000
static const long long W_0281 = 554974613563;
// N_GEN 0823 esml.lst:810 OBJECT 0010046704110073 [TESTED] N2 L:
// +ДИСП70/МГНЕИС=000467 +extra 00000
static const long long W_0282 = 13103672623170;
// N_GEN 0825 esml.lst:812 OBJECT 0276535760100102 [TESTED] N2 L:
// +ДМЛМБ/ОБХОД=065357 +extra 00000
static const long long W_0283 = 35196447523454;
// N_GEN 0827 esml.lst:814 OBJECT 1000131760101176 [TESTED] N2 L:
// +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
static const long long W_0284 = 35202772534872;
// N_GEN 0829 esml.lst:816 OBJECT 1000211060103130 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0285 = 35212174065771;
// N_GEN 0831 esml.lst:818 OBJECT 1000317110100153 [TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0286 = 1855847433288;
// N_GEN 0833 esml.lst:820 OBJECT 0033003110102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0287 = 10328825958400;
// N_GEN 0835 esml.lst:822 OBJECT 0226233600110000 [PROVED]
static const long long W_0288 = 2062926742735;
// N_GEN 0837 esml.lst:824 OBJECT 0036012001002317 [TESTED] N2 R:
// +КИТ/ПЛОТН=072317 +extra 00000
static const long long W_0289 = 35752515768428;
// N_GEN 0839 esml.lst:826 OBJECT 1010211000110154 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0290 = 13079282319360;
// N_GEN 0841 esml.lst:828 OBJECT 0276250176400000 [PROVED]
static const long long W_0291 = 35761936960743;
// N_GEN 0843 esml.lst:830 OBJECT 1010317143106347 [TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0292 = 35752515768405;
// N_GEN 0845 esml.lst:832 OBJECT 1010211000110125 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0293 = 13100959465472;
// N_GEN 0847 esml.lst:834 OBJECT 0276511602200000 [TESTED] N2 L:
// +ДМЛМБ/ЗКМЛ1=065116 +extra 00000
static const long long W_0294 = 35761927820951;
// N_GEN 0848 esml.lst:836 OBJECT 1010317100213227 [TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0295 = 12448727155;
// N_GEN 0850 esml.lst:838 OBJECT 0000134600100163 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 00000
static const long long W_0296 = 688939639113;
// N_GEN 0852 esml.lst:840 OBJECT 0012015000120511 [TESTED] N2 R:
// +ДИСП70/Е26Е25=000511 +extra 20000
static const long long W_0297 = 35821235824512;
// N_GEN 0854 esml.lst:842 OBJECT 1011211002263600 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
static const long long W_0298 = 2131016;
// N_GEN 0856 esml.lst:844 OBJECT 0000000010102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0299 = 623995117656;
// N_GEN 0858 esml.lst:846 OBJECT 0011051100360130 [TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 10000
static const long long W_0300 = 895215522534;
// N_GEN 0860 esml.lst:848 OBJECT 0015015700151346 [TESTED] N2 R:
// +ДИСП70/РЯО3=001346 +extra 50000
static const long long W_0301 = 12450825288;
// N_GEN 0862 esml.lst:850 OBJECT 0000134610102110 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 00000
static const long long W_0302 = 619902100796;
// N_GEN 0864 esml.lst:852 OBJECT 0011012502662474 [PROVED]
static const long long W_0303 = 9895613883936;
// N_GEN 0866 esml.lst:854 OBJECT 0220000043163040 [PROVED]
static const long long W_0304 = 10328809181184;
// N_GEN 0868 esml.lst:856 OBJECT 0226233500110000 [PROVED]
static const long long W_0305 = 688990676275;
// N_GEN 0870 esml.lst:858 OBJECT 0012015302662463 [PROVED]
static const long long W_0306 = 134140419401014;
// N_GEN 0872 esml.lst:862 OBJECT 3640000003062466 [PROVED]
static const long long W_0307 = 10328859508736;
// N_GEN 0874 esml.lst:864 OBJECT 0226234000100000 [PROVED]
static const long long W_0308 = 620321563962;
// N_GEN 0876 esml.lst:866 OBJECT 0011015602762472 [PROVED]
static const long long W_0309 = 134140435955712;
// N_GEN 0878 esml.lst:868 OBJECT 3640000102200000 [PROVED]
static const long long W_0310 = 35752515854442;
// N_GEN 0879 esml.lst:870 OBJECT 1010211000360152 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0311 = 2199198400579;
// N_GEN 0881 esml.lst:872 OBJECT 0040001234100103 [PROVED]
static const long long W_0312 = 186386850250752;
// N_GEN 0883 esml.lst:874 OBJECT 5230222200000000 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0313 = 13655614226432;
// N_GEN 0885 esml.lst:876 OBJECT 0306556202200000 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0314 = 562204549231;
// N_GEN 0886 esml.lst:878 OBJECT 0010134600120157 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 00000
static const long long W_0315 = 12449506623;
// N_GEN 0888 esml.lst:880 OBJECT 0000134603062477 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 00000
static const long long W_0316 = 35752515768417;
// N_GEN 0890 esml.lst:882 OBJECT 1010211000110141 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0317 = 13079241614880;
// N_GEN 0892 esml.lst:884 OBJECT 0276247743163040 [PROVED]
static const long long W_0318 = 620321532580;
// N_GEN 0894 esml.lst:886 OBJECT 0011015602665244 [TESTED] N2 R:
// +ДМЛМБ/ВЫКЛЗП=065244 +extra 00000
static const long long W_0319 = 10340133797888;
// N_GEN 0896 esml.lst:888 OBJECT 0226360000100000 [PROVED]
static const long long W_0320 = 13651755466752;
// N_GEN 0898 esml.lst:890 OBJECT 0306521402200000 [TESTED] N2 L:
// +ДМЛМБ/ЗКМЛ4П=065214 +extra 00000
static const long long W_0321 = 35752515768405;
// N_GEN 0908 esml.lst:901 OBJECT 1010211000110125 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0322 = 12529586464288;
// N_GEN 0910 esml.lst:903 OBJECT 0266250543163040 [PROVED]
static const long long W_0323 = 620321563973;
// N_GEN 0912 esml.lst:905 OBJECT 0011015602762505 [PROVED]
static const long long W_0324 = 134140436178230;
// N_GEN 0914 esml.lst:907 OBJECT 3640000103062466 [PROVED]
static const long long W_0325 = 35752515768414;
// N_GEN 0916 esml.lst:909 OBJECT 1010211000110136 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0326 = 12529661149285;
// N_GEN 0918 esml.lst:911 OBJECT 0266251200100145 [PROVED]
static const long long W_0327 = 4418733114581;
// N_GEN 0920 esml.lst:913 OBJECT 0100232101102325 [TESTED] N2 L:
// +КИТ/ДОПВР=072321 +extra 00000
static const long long W_0328 = 229593164547285;
// N_GEN 0922 esml.lst:915 OBJECT 6415012301002325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0329 = 13629190111232;
// N_GEN 0924 esml.lst:917 OBJECT 0306251302200000 [PROVED]
static const long long W_0330 = 551534462161;
// N_GEN 0925 esml.lst:919 OBJECT 0010015201002321 [TESTED] N2 R:
// +КИТ/ДОПВР=072321 +extra 00000
static const long long W_0331 = 35752516347767;
// N_GEN 0927 esml.lst:921 OBJECT 1010211002263567 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0332 = 618475413580;
// N_GEN 0929 esml.lst:923 OBJECT 0011000000360114 [PROVED]
static const long long W_0333 = 895266063572;
// N_GEN 0931 esml.lst:927 OBJECT 0015016201002324 [TESTED] N2 R:
// +КИТ/КУСДВ=072324 +extra 00000
static const long long W_0334 = 5312053251730;
// N_GEN 0933 esml.lst:929 OBJECT 0115231703007222 [TESTED] N2 L:
// +КИТ/ПЛОТН=072317 +extra 50000
static const long long W_0335 = 568227565905;
// N_GEN 0943 esml.lst:939 OBJECT 0010211500110521 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 +literal 00004 +extra 00000
static const long long W_0336 = 897564279139;
// N_GEN 0945 esml.lst:941 OBJECT 0015037300000543 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 50000
static const long long W_0337 = 13631035604992;
// N_GEN 0947 esml.lst:943 OBJECT 0306267102200000 [PROVED]
static const long long W_0338 = 11012355713915;
// N_GEN 0957 esml.lst:954 OBJECT 0240200343165573 [TESTED] N2 R:
// +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
static const long long W_0339 = 204938659530490;
// N_GEN 0959 esml.lst:956 OBJECT 5646200000103372 [TESTED] N2 R:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0340 = 193529046066561;
// N_GEN 0961 esml.lst:958 OBJECT 5400157602662601 [TESTED] N2 L:
// +ДИСП70/СТМД=001571 +literal 00005 +extra 00000
static const long long W_0341 = 2063060734310;
// N_GEN 0963 esml.lst:960 OBJECT 0036013000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0342 = 12482281472;
// N_GEN 0965 esml.lst:962 OBJECT 0000135000100000 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0343 = 29964763139;
// N_GEN 0967 esml.lst:964 OBJECT 0000337202400003 [TESTED] N2 L:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0344 = 562238652416;
// N_GEN 0969 esml.lst:966 OBJECT 0010135002200000 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0345 = 1307649806963;
// N_GEN 0970 esml.lst:968 OBJECT 0023016600111163 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0346 = 2199241400947;
// N_GEN 0972 esml.lst:970 OBJECT 0040001500121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0347 = 2199275209934;
// N_GEN 0974 esml.lst:972 OBJECT 0040001701102316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0348 = 2062607843329;
// N_GEN 0976 esml.lst:974 OBJECT 0036007500400001 [PROVED]
static const long long W_0349 = 266425429164700;
// N_GEN 0978 esml.lst:976 OBJECT 7445000104101234 [TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0350 = 1305670189068;
// N_GEN 0980 esml.lst:978 OBJECT 0023000000400014 [PROVED]
static const long long W_0351 = 562251735147;
// N_GEN 0982 esml.lst:980 OBJECT 0010135064120153 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0352 = 12495913067;
// N_GEN 0984 esml.lst:982 OBJECT 0000135064100153 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0353 = 229593307736965;
// N_GEN 0986 esml.lst:984 OBJECT 6415013343165605 [TESTED] N2 R:
// +ДМЛМБ/ГАШСОЛ=065605 +extra 00000
static const long long W_0354 = 229249835376755;
// N_GEN 0988 esml.lst:986 OBJECT 6410014300120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0355 = 11012346778837;
// N_GEN 0990 esml.lst:988 OBJECT 0240200301112325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 10000
static const long long W_0356 = 229593298765013;
// N_GEN 0992 esml.lst:992 OBJECT 6415013301002325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0357 = 211666692333674;
// N_GEN 0994 esml.lst:994 OBJECT 6010117600360152 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0358 = 2199203644030;
// N_GEN 0996 esml.lst:996 OBJECT 0040001260101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0359 = 10340167356416;
// N_GEN 0998 esml.lst:998 OBJECT 0226360200110000 [PROVED]
static const long long W_0360 = 688839681387;
// N_GEN 1000 esml.lst:1000 OBJECT 0012014202662553 [PROVED]
static const long long W_0361 = 187467806310400;
// N_GEN 1002 esml.lst:1002 OBJECT 5250010000100000 [PROVED]
static const long long W_0362 = 186385776508928;
// N_GEN 1004 esml.lst:1004 OBJECT 5230212200000000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0363 = 2336680354419;
// N_GEN 1006 esml.lst:1006 OBJECT 0042001500121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0364 = 2199174283264;
// N_GEN 1008 esml.lst:1008 OBJECT 0040001100100000 [PROVED]
static const long long W_0365 = 160186308362240;
// N_GEN 1010 esml.lst:1010 OBJECT 4433011000400000 [PROVED]
static const long long W_0366 = 1891077492845;
// N_GEN 1012 esml.lst:1012 OBJECT 0033411500110155 [PROVED]
static const long long W_0367 = 10995166732357;
// N_GEN 1014 esml.lst:1014 OBJECT 0240000300360105 [PROVED]
static const long long W_0368 = 2199174997362;
// N_GEN 1016 esml.lst:1016 OBJECT 0040001102662562 [PROVED]
static const long long W_0369 = 549755814243;
// N_GEN 1018 esml.lst:1018 OBJECT 0010000000000543 [TESTED] N2 R:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0370 = 555712472437;
// N_GEN 1020 esml.lst:1020 OBJECT 0010054302662565 [TESTED] N2 L:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0371 = 211666692247889;
// N_GEN 1022 esml.lst:1022 OBJECT 6010117600110521 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0372 = 899309109603;
// N_GEN 1024 esml.lst:1024 OBJECT 0015054300000543 [TESTED] N2 L:
// +ДИСП70/ШИФРПЛ=000543 +extra 50000
static const long long W_0373 = 18149911652154;
// N_GEN 1026 esml.lst:1026 OBJECT 0410073302263472 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0374 = 618476339675;
// N_GEN 1028 esml.lst:1028 OBJECT 0011000004000733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0375 = 2336613983609;
// N_GEN 1030 esml.lst:1030 OBJECT 0042001102762571 [PROVED]
static const long long W_0376 = 169324891930624;
// N_GEN 1032 esml.lst:1032 OBJECT 4640000602200000 [PROVED]
static const long long W_0377 = 2336624313426;
// N_GEN 1033 esml.lst:1034 OBJECT 0042001152302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0378 = 134250575;
// N_GEN 1035 esml.lst:1036 OBJECT 0000001000100117 [PROVED]
static const long long W_0379 = 911489409139;
// N_GEN 1037 esml.lst:1038 OBJECT 0015207100120163 [TESTED] N2 L:
// +ДИСП70/Е35П24=002071 +extra 50000
static const long long W_0380 = 176558901822546;
// N_GEN 1039 esml.lst:1040 OBJECT 5011212250002122 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 10000
static const long long W_0381 = 28587312606865;
// N_GEN 1041 esml.lst:1042 OBJECT 0640000047167221 [TESTED] N2 R:
// +ХЛАМ/СНЗКМЛ=067221 +extra 00000
static const long long W_0382 = 10995175844731;
// N_GEN 1043 esml.lst:1044 OBJECT 0240000343165573 [TESTED] N2 R:
// +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
static const long long W_0383 = 562238842201;
// N_GEN 1045 esml.lst:1046 OBJECT 0010135002762531 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0384 = 11012347290962;
// N_GEN 1047 esml.lst:1048 OBJECT 0240200303062522 [PROVED]
static const long long W_0385 = 4968556041286;
// N_GEN 1057 esml.lst:1060 OBJECT 0110232501112106 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0386 = 12530836111360;
// N_GEN 1059 esml.lst:1062 OBJECT 0266262002200000 [PROVED]
static const long long W_0387 = 19512649135;
// N_GEN 1060 esml.lst:1064 OBJECT 0000221302662657 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0388 = 1307649806963;
// N_GEN 1062 esml.lst:1066 OBJECT 0023016600111163 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0389 = 2199241400947;
// N_GEN 1064 esml.lst:1068 OBJECT 0040001500121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0390 = 2199174283264;
// N_GEN 1066 esml.lst:1070 OBJECT 0040001100100000 [PROVED]
static const long long W_0391 = 160186308362240;
// N_GEN 1068 esml.lst:1072 OBJECT 4433011000400000 [PROVED]
static const long long W_0392 = 1891077492845;
// N_GEN 1070 esml.lst:1074 OBJECT 0033411500110155 [PROVED]
static const long long W_0393 = 12530802001658;
// N_GEN 1072 esml.lst:1076 OBJECT 0266261600103372 [TESTED] N2 R:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0394 = 229593164285690;
// N_GEN 1074 esml.lst:1078 OBJECT 6415012300003372 [TESTED] N2 R:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0395 = 551476637768;
// N_GEN 1076 esml.lst:1080 OBJECT 0010014644330110 [PROVED]
static const long long W_0396 = 2199023288411;
// N_GEN 1078 esml.lst:1082 OBJECT 0040000000100133 [PROVED]
static const long long W_0397 = 160186308820992;
// N_GEN 1080 esml.lst:1084 OBJECT 4433011002200000 [PROVED]
static const long long W_0398 = 569281388627;
// N_GEN 1081 esml.lst:1086 OBJECT 0010221364120123 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0399 = 13630129635328;
// N_GEN 1083 esml.lst:1088 OBJECT 0306260302200000 [PROVED]
static const long long W_0400 = 29981474816;
// N_GEN 1084 esml.lst:1090 OBJECT 0000337302200000 [TESTED] N2 L:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0401 = 4968472602005;
// N_GEN 1085 esml.lst:1092 OBJECT 0110232002662625 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0402 = 194078785104318;
// N_GEN 1087 esml.lst:1094 OBJECT 5410157502664676 [TESTED] N2 L:
// +ДИСП70/СТМД=001571 +literal 00004 +extra 00000
static const long long W_0403 = 549767349117;
// N_GEN 1089 esml.lst:1096 OBJECT 0010000054001575 [TESTED] N2 R:
// +ДИСП70/СТМД=001571 +literal 00004 +extra 00000
static const long long W_0404 = 13098543546368;
// N_GEN 1091 esml.lst:1098 OBJECT 0276467602200000 [TESTED] N2 L:
// +ДМЛМБ/ДИСП4=064676 +extra 00000
static const long long W_0405 = 35746325685682;
// N_GEN 1092 esml.lst:1100 OBJECT 1010132702662662 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0406 = 1305670189068;
// N_GEN 1094 esml.lst:1102 OBJECT 0023000000400014 [PROVED]
static const long long W_0407 = 35746337562690;
// N_GEN 1096 esml.lst:1104 OBJECT 1010132760120102 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0408 = 35196571255510;
// N_GEN 1098 esml.lst:1106 OBJECT 1000132710101326 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0409 = 212000695124694;
// N_GEN 1100 esml.lst:1108 OBJECT 6015010210001326 [TESTED] N2 R:
// +ДИСП70/ШКЗЗП=001326 +extra 00000
static const long long W_0410 = 211666692333639;
// N_GEN 1102 esml.lst:1110 OBJECT 6010117600360107 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0411 = 628994736143;
// N_GEN 1104 esml.lst:1112 OBJECT 0011116300400017 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0412 = 697714212877;
// N_GEN 1106 esml.lst:1114 OBJECT 0012116300400015 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0413 = 211666692826334;
// N_GEN 1108 esml.lst:1116 OBJECT 6010117602262336 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0414 = 618475413584;
// N_GEN 1110 esml.lst:1118 OBJECT 0011000000360120 [PROVED]
static const long long W_0415 = 4418699920387;
// N_GEN 1112 esml.lst:1122 OBJECT 0100231702402003 [TESTED] N2 L:
// +КИТ/ПЛОТН=072317 +extra 00000
static const long long W_0416 = 4968569426003;
// N_GEN 1114 esml.lst:1124 OBJECT 0110232564150123 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0417 = 4418812543614;
// N_GEN 1116 esml.lst:1126 OBJECT 0100232560101176 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0418 = 10339982807040;
// N_GEN 1118 esml.lst:1128 OBJECT 0226356700110000 [PROVED]
static const long long W_0419 = 2062859423858;
// N_GEN 1120 esml.lst:1130 OBJECT 0036011400150162 [PROVED]
static const long long W_0420 = 5312052462731;
// N_GEN 1122 esml.lst:1132 OBJECT 0115231700002213 [TESTED] N2 L:
// +КИТ/ПЛОТН=072317 +extra 50000
static const long long W_0421 = 256741654265856;
// N_GEN 1124 esml.lst:1134 OBJECT 7230052306400000 [PROVED]
static const long long W_0422 = 266425428115456;
// N_GEN 1126 esml.lst:1136 OBJECT 7445000100100000 [PROVED]
static const long long W_0423 = 19448283136000;
// N_GEN 1128 esml.lst:1138 OBJECT 0433005000400000 [PROVED]
static const long long W_0424 = 2199023289483;
// N_GEN 1130 esml.lst:1140 OBJECT 0040000000102213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0425 = 10995167768616;
// N_GEN 1132 esml.lst:1142 OBJECT 0240000304330050 [PROVED]
static const long long W_0426 = 2199036526585;
// N_GEN 1134 esml.lst:1144 OBJECT 0040000062477771 [PROVED]
static const long long W_0427 = 2199036880299;
// N_GEN 1136 esml.lst:1146 OBJECT 0040000063762653 [PROVED]
static const long long W_0428 = 246853829447787;
// N_GEN 1138 esml.lst:1148 OBJECT 7010144264150153 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0429 = 246304059981938;
// N_GEN 1140 esml.lst:1150 OBJECT 7000144200100162 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0430 = 29981697429;
// N_GEN 1142 esml.lst:1152 OBJECT 0000337303062625 [TESTED] N2 L:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0431 = 579719960107;
// N_GEN 1144 esml.lst:1154 OBJECT 0010337200113053 [TESTED] N2 L:
// +ДИСП70/ШКАП=003372 +extra 00000
static const long long W_0432 = 12530852603093;
// N_GEN 1146 esml.lst:1156 OBJECT 0266262101122325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 20000
static const long long W_0433 = 4418800739666;
// N_GEN 1148 esml.lst:1158 OBJECT 0100232503062522 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0434 = 4968522934718;
// N_GEN 1150 esml.lst:1160 OBJECT 0110232302664676 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0435 = 697714212877;
// N_GEN 1152 esml.lst:1162 OBJECT 0012116300400015 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0436 = 4968569409619;
// N_GEN 1154 esml.lst:1164 OBJECT 0110232564110123 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0437 = 12531557594323;
// N_GEN 1156 esml.lst:1166 OBJECT 0266267302372323 [TESTED] N2 R:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0438 = 1856633962496;
// N_GEN 1158 esml.lst:1168 OBJECT 0033011000400000 [PROVED]
static const long long W_0439 = 2199023368269;
// N_GEN 1160 esml.lst:1170 OBJECT 0040000000334115 [PROVED]
static const long long W_0440 = 620304753999;
// N_GEN 1162 esml.lst:1172 OBJECT 0011015502662517 [PROVED]
static const long long W_0441 = 229249567204565;
// N_GEN 1164 esml.lst:1174 OBJECT 6410012301122325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 20000
static const long long W_0442 = 4418800517120;
// N_GEN 1166 esml.lst:1176 OBJECT 0100232502200000 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0443 = 229249969554152;
// N_GEN 1167 esml.lst:1178 OBJECT 6410015300001350 [TESTED] N2 R:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0444 = 2336680354419;
// N_GEN 1169 esml.lst:1180 OBJECT 0042001500121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0445 = 2199290216787;
// N_GEN 1171 esml.lst:1182 OBJECT 0040001772300523 [PROVED]
static const long long W_0446 = 28587318202369;
// N_GEN 1173 esml.lst:1186 OBJECT 0640000074450001 [PROVED]
static const long long W_0447 = 549756466387;
// N_GEN 1175 esml.lst:1188 OBJECT 0010000002372323 [TESTED] N2 R:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0448 = 1856633864294;
// N_GEN 1177 esml.lst:1190 OBJECT 0033011000100146 [PROVED]
static const long long W_0449 = 10947116773448;
// N_GEN 1179 esml.lst:1192 OBJECT 0237232300330110 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0450 = 2199023288411;
// N_GEN 1181 esml.lst:1194 OBJECT 0040000000100133 [PROVED]
static const long long W_0451 = 10947116773448;
// N_GEN 1183 esml.lst:1196 OBJECT 0237232300330110 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0452 = 10328758845440;
// N_GEN 1185 esml.lst:1198 OBJECT 0226233200100000 [PROVED]
static const long long W_0453 = 12548200236240;
// N_GEN 1187 esml.lst:1200 OBJECT 0266463301102320 [TESTED] N2 L:
// +ДМЛМБ/ПУЛ=064633 +extra 00000
static const long long W_0454 = 13082219538843;
// N_GEN 1189 esml.lst:1202 OBJECT 0276276103064633 [TESTED] N2 R:
// +ДМЛМБ/ПУЛ=064633 +extra 00000
static const long long W_0455 = 551517684944;
// N_GEN 1199 esml.lst:1212 OBJECT 0010015101002320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0456 = 13648299360256;
// N_GEN 1201 esml.lst:1214 OBJECT 0306467602200000 [TESTED] N2 L:
// +ДМЛМБ/ДИСП4=064676 +extra 00000
static const long long W_0457 = 2336697394382;
// N_GEN 1210 esml.lst:1224 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0458 = 13099918723060;
// N_GEN 1212 esml.lst:1226 OBJECT 0276502000103764 [TESTED] N2 L:
// +ДМЛМБ/ПРЛБ1=065020 +extra 00000
static const long long W_0459 = 246910221510094;
// N_GEN 1214 esml.lst:1228 OBJECT 7011010402662716 [PROVED]
static const long long W_0460 = 549756429530;
// N_GEN 1216 esml.lst:1230 OBJECT 0010000002262332 [PROVED]
static const long long W_0461 = 589824;
// N_GEN 1218 esml.lst:1232 OBJECT 0000000002200000 [PROVED]
static const long long W_0462 = 4968472155345;
// N_GEN 1219 esml.lst:1234 OBJECT 0110232001112321 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0463 = 13099919303898;
// N_GEN 1221 esml.lst:1236 OBJECT 0276502002262332 [TESTED] N2 L:
// +ДМЛМБ/ПРЛБ1=065020 +extra 00000
static const long long W_0464 = 549756077264;
// N_GEN 1223 esml.lst:1238 OBJECT 0010000001002320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0465 = 549756429530;
// N_GEN 1225 esml.lst:1240 OBJECT 0010000002262332 [PROVED]
static const long long W_0466 = 813584;
// N_GEN 1227 esml.lst:1242 OBJECT 0000000003065020 [TESTED] N2 R:
// +ДМЛМБ/ПРЛБ1=065020 +extra 00000
static const long long W_0467 = 2336697394382;
// N_GEN 1238 esml.lst:1255 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0468 = 13113123013635;
// N_GEN 1240 esml.lst:1257 OBJECT 0276644302402003 [TESTED] N2 L:
// +ХЛАМ/ПОДВ80=066443 +extra 00000
static const long long W_0469 = 4418766669010;
// N_GEN 1242 esml.lst:1259 OBJECT 0100232301102322 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0470 = 12532035937347;
// N_GEN 1244 esml.lst:1261 OBJECT 0266272743162103 [PROVED]
static const long long W_0471 = 211666692247656;
// N_GEN 1246 esml.lst:1263 OBJECT 6010117600110150 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0472 = 13082050986712;
// N_GEN 1248 esml.lst:1265 OBJECT 0276274700101330 [TESTED] N2 R:
// +ДИСП70/СКЛАД=001330 +extra 00000
static const long long W_0473 = 212000693027544;
// N_GEN 1250 esml.lst:1267 OBJECT 6015010200001330 [TESTED] N2 R:
// +ДИСП70/СКЛАД=001330 +extra 00000
static const long long W_0474 = 211657097794221;
// N_GEN 1252 esml.lst:1269 OBJECT 6010010210151255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 50000
static const long long W_0475 = 211794536694445;
// N_GEN 1254 esml.lst:1271 OBJECT 6012010210001255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0476 = 13082050986713;
// N_GEN 1256 esml.lst:1273 OBJECT 0276274700101331 [TESTED] N2 R:
// +ДИСП70/ШКНАЧ=001331 +extra 00000
static const long long W_0477 = 12532261662720;
// N_GEN 1258 esml.lst:1275 OBJECT 0266274500230000 [PROVED]
static const long long W_0478 = 2199237197890;
// N_GEN 1260 esml.lst:1277 OBJECT 0040001460100102 [PROVED]
static const long long W_0479 = 35195864523481;
// N_GEN 1262 esml.lst:1279 OBJECT 1000125500121331 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0480 = 12240710071;
// N_GEN 1264 esml.lst:1281 OBJECT 0000133146464667 [TESTED] N2 L:
// +ДИСП70/ШКНАЧ=001331 +extra 00000
static const long long W_0481 = 211666695154450;
// N_GEN 1266 esml.lst:1283 OBJECT 6010117613165422 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0482 = 9895613885307;
// N_GEN 1268 esml.lst:1286 OBJECT 0220000043165573 [TESTED] N2 R:
// +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
static const long long W_0483 = 211657096298499;
// N_GEN 1269 esml.lst:1287 OBJECT 6010010202400003 [PROVED]
static const long long W_0484 = 13255729283072;
// N_GEN 1271 esml.lst:1289 OBJECT 0300712702200000 [TESTED] N2 L:
// +ВЗУ/ПОДОБМ=007127 +extra 00000
static const long long W_0485 = 561971724973;
// N_GEN 1272 esml.lst:1291 OBJECT 0010133010001255 [TESTED] N2 L:
// +ДИСП70/СКЛАД=001330 +extra 00000
static const long long W_0486 = 549755814616;
// N_GEN 1274 esml.lst:1293 OBJECT 0010000000001330 [TESTED] N2 R:
// +ДИСП70/СКЛАД=001330 +extra 00000
static const long long W_0487 = 10995168740013;
// N_GEN 1276 esml.lst:1295 OBJECT 0240000310101255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0488 = 12549441531904;
// N_GEN 1278 esml.lst:1297 OBJECT 0266474500230000 [TESTED] N2 L:
// +ДМЛМБ/ВЫХ3=064745 +extra 00000
static const long long W_0489 = 2199237198462;
// N_GEN 1280 esml.lst:1299 OBJECT 0040001460101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0490 = 9895607593746;
// N_GEN 1282 esml.lst:1302 OBJECT 0220000013165422 [TESTED] N2 R:
// +ДМЛМБ/ПРЛ17А=065422 +extra 00000
static const long long W_0491 = 18148300460134;
// N_GEN 1283 esml.lst:1303 OBJECT 0410057300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0492 = 12532421815163;
// N_GEN 1285 esml.lst:1305 OBJECT 0266275643165573 [TESTED] N2 R:
// +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
static const long long W_0493 = 169778833286425;
// N_GEN 1287 esml.lst:1307 OBJECT 4646466703062431 [TESTED] N2 L:
// +ДМЛМБ/ПРЛ2А=064667 +extra 00000
static const long long W_0494 = 9895613885324;
// N_GEN 1289 esml.lst:1310 OBJECT 0220000043165614 [TESTED] N2 R:
// +ДМЛМБ/ТАБЗОН=065614 +extra 00000
static const long long W_0495 = 9895613885307;
// N_GEN 1290 esml.lst:1312 OBJECT 0220000043165573 [TESTED] N2 R:
// +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
static const long long W_0496 = 13662878760960;
// N_GEN 1291 esml.lst:1313 OBJECT 0306644302200000 [TESTED] N2 L:
// +ХЛАМ/ПОДВ80=066443 +extra 00000
static const long long W_0497 = 11012346774738;
// N_GEN 1301 esml.lst:1326 OBJECT 0240200301102322 [TESTED] N2 R:
// +КИТ/ЗАКАЗ=072322 +extra 00000
static const long long W_0498 = 12532505699395;
// N_GEN 1303 esml.lst:1328 OBJECT 0266276343162103 [PROVED]
static const long long W_0499 = 18153149818357;
// N_GEN 1305 esml.lst:1330 OBJECT 0410123402762765 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0500 = 35745621108216;
// N_GEN 1307 esml.lst:1332 OBJECT 1010125503062770 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0501 = 1305670189068;
// N_GEN 1309 esml.lst:1334 OBJECT 0023000000400014 [PROVED]
static const long long W_0502 = 211657095697113;
// N_GEN 1311 esml.lst:1336 OBJECT 6010010200151331 [TESTED] N2 R:
// +ДИСП70/ШКНАЧ=001331 +extra 50000
static const long long W_0503 = 12232721069;
// N_GEN 1313 esml.lst:1338 OBJECT 0000133110101255 [TESTED] N2 L:
// +ДИСП70/ШКНАЧ=001331 +extra 00000
static const long long W_0504 = 169778833253863;
// N_GEN 1315 esml.lst:1340 OBJECT 4646466702762747 [TESTED] N2 L:
// +ДМЛМБ/ПРЛ2А=064667 +extra 00000
static const long long W_0505 = 561987151355;
// N_GEN 1317 esml.lst:1342 OBJECT 0010133102662773 [TESTED] N2 L:
// +ДИСП70/ШКНАЧ=001331 +extra 00000
static const long long W_0506 = 1305670870494;
// N_GEN 1319 esml.lst:1344 OBJECT 0023000003062736 [PROVED]
static const long long W_0507 = 561970374141;
// N_GEN 1321 esml.lst:1346 OBJECT 0010133002662775 [TESTED] N2 L:
// +ДИСП70/СКЛАД=001330 +extra 00000
static const long long W_0508 = 35195865294310;
// N_GEN 1323 esml.lst:1348 OBJECT 1000125503062746 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0509 = 4418767186366;
// N_GEN 1325 esml.lst:1350 OBJECT 0100232303064676 [TESTED] N2 L:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0510 = 11012346774741;
// N_GEN 1336 esml.lst:1361 OBJECT 0240200301102325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0511 = 229593567200469;
// N_GEN 1338 esml.lst:1363 OBJECT 6415015301002325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0512 = 4968506156546;
// N_GEN 1340 esml.lst:1365 OBJECT 0110232202663002 [TESTED] N2 L:
// +КИТ/ЗАКАЗ=072322 +extra 00000
static const long long W_0513 = 9895613883459;
// N_GEN 1342 esml.lst:1368 OBJECT 0220000043162103 [PROVED]
static const long long W_0514 = 35745621108216;
// N_GEN 1343 esml.lst:1369 OBJECT 1010125503062770 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0515 = 2336697394382;
// N_GEN 1354 esml.lst:1382 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0516 = 13103736350240;
// N_GEN 1356 esml.lst:1384 OBJECT 0276536343163040 [TESTED] N2 L:
// +ДМЛМБ/В1404=065363 +extra 00000
static const long long W_0517 = 152191998951424;
// N_GEN 1358 esml.lst:1386 OBJECT 4246536602200000 [TESTED] N2 L:
// +ДМЛМБ/В1404=065363 +literal 00003 +extra 00000
static const long long W_0518 = 10328859508736;
// N_GEN 1359 esml.lst:1388 OBJECT 0226234000100000 [PROVED]
static const long long W_0519 = 620271200739;
// N_GEN 1361 esml.lst:1390 OBJECT 0011015302664743 [TESTED] N2 R:
// +ДМЛМБ/ВЫКЛМГ=064743 +extra 00000
static const long long W_0520 = 10328859508736;
// N_GEN 1363 esml.lst:1392 OBJECT 0226234000100000 [PROVED]
static const long long W_0521 = 620321532580;
// N_GEN 1365 esml.lst:1394 OBJECT 0011015602665244 [TESTED] N2 R:
// +ДМЛМБ/ВЫКЛЗП=065244 +extra 00000
static const long long W_0522 = 153931628478464;
// N_GEN 1367 esml.lst:1396 OBJECT 4300000002200000 [PROVED]
static const long long W_0523 = 2336697394382;
// N_GEN 1376 esml.lst:1406 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0524 = 13101949321216;
// N_GEN 1378 esml.lst:1408 OBJECT 0276521102200000 [TESTED] N2 L:
// +ДМЛМБ/ЗКМЛ4М=065211 +extra 00000
static const long long W_0525 = 12448990421;
// N_GEN 1380 esml.lst:1411 OBJECT 0000134601102325 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 00000
static const long long W_0526 = 229318689778313;
// N_GEN 1382 esml.lst:1413 OBJECT 6411015302665211 [TESTED] N2 R:
// +ДМЛМБ/ЗКМЛ4М=065211 +extra 00000
static const long long W_0527 = 551584793809;
// N_GEN 1384 esml.lst:1415 OBJECT 0010015501002321 [TESTED] N2 R:
// +КИТ/ДОПВР=072321 +extra 00000
static const long long W_0528 = 551601897472;
// N_GEN 1386 esml.lst:1417 OBJECT 0010015602200000 [PROVED]
static const long long W_0529 = 4418783940242;
// N_GEN 1388 esml.lst:1420 OBJECT 0100232403007222 [TESTED] N2 L:
// +КИТ/КУСДВ=072324 +extra 00000
static const long long W_0530 = 2336697394382;
// N_GEN 1399 esml.lst:1431 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0531 = 13102360618528;
// N_GEN 1401 esml.lst:1433 OBJECT 0276524143163040 [TESTED] N2 L:
// +ДМЛМБ/В1241=065241 +extra 00000
static const long long W_0532 = 152190136903174;
// N_GEN 1403 esml.lst:1435 OBJECT 4246520703063006 [TESTED] N2 L:
// +ДМЛМБ/ЗКМЛ4И=065207 +extra 00000
static const long long W_0533 = 18148300460134;
// N_GEN 1413 esml.lst:1447 OBJECT 0410057300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0534 = 13103098653389;
// N_GEN 1415 esml.lst:1449 OBJECT 0276531542465315 [TESTED] N2 L:
// +ДМЛМБ/ПРЛ3Б=065315 +extra 00000
static const long long W_0535 = 246853829431395;
// N_GEN 1417 esml.lst:1451 OBJECT 7010144264110143 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0536 = 13082923664597;
// N_GEN 1419 esml.lst:1453 OBJECT 0276303301102325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0537 = 229318689778572;
// N_GEN 1421 esml.lst:1455 OBJECT 6411015302665614 [TESTED] N2 R:
// +ДМЛМБ/ТАБЗОН=065614 +extra 00000
static const long long W_0538 = 13652661436416;
// N_GEN 1423 esml.lst:1457 OBJECT 0306530202200000 [TESTED] N2 L:
// +ДМЛМБ/ВЫКМГ=065302 +extra 00000
static const long long W_0539 = 10334211440640;
// N_GEN 1424 esml.lst:1459 OBJECT 0226303700100000 [PROVED]
static const long long W_0540 = 12553149251584;
// N_GEN 1426 esml.lst:1461 OBJECT 0266530200100000 [TESTED] N2 L:
// +ДМЛМБ/ВЫКМГ=065302 +extra 00000
static const long long W_0541 = 10334211407872;
// N_GEN 1428 esml.lst:1463 OBJECT 0226303700000000 [PROVED]
static const long long W_0542 = 13656050434048;
// N_GEN 1430 esml.lst:1465 OBJECT 0306561402200000 [TESTED] N2 L:
// +ДМЛМБ/ТАБЗОН=065614 +extra 00000
static const long long W_0543 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0544 = 549756973096;
// N_GEN 1442 esml.lst:1478 OBJECT 0010000004330050 [PROVED]
static const long long W_0545 = 2199023368269;
// N_GEN 1444 esml.lst:1480 OBJECT 0040000000334115 [PROVED]
static const long long W_0546 = 10328859475968;
// N_GEN 1446 esml.lst:1482 OBJECT 0226234000000000 [PROVED]
static const long long W_0547 = 153931628478464;
// N_GEN 1448 esml.lst:1484 OBJECT 4300000002200000 [PROVED]
static const long long W_0548 = 35752515768430;
// N_GEN 1458 esml.lst:1495 OBJECT 1010211000110156 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0549 = 13083243217275;
// N_GEN 1460 esml.lst:1497 OBJECT 0276305604100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0550 = 620187313822;
// N_GEN 1462 esml.lst:1499 OBJECT 0011014602663236 [PROVED]
static const long long W_0551 = 1891078071517;
// N_GEN 1464 esml.lst:1501 OBJECT 0033411502262335 [PROVED]
static const long long W_0552 = 618475331691;
// N_GEN 1466 esml.lst:1503 OBJECT 0011000000120153 [PROVED]
static const long long W_0553 = 12533486354432;
// N_GEN 1468 esml.lst:1505 OBJECT 0266305600100000 [PROVED]
static const long long W_0554 = 4418724036608;
// N_GEN 1470 esml.lst:1507 OBJECT 0100232036400000 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0555 = 35752515768405;
// N_GEN 1472 esml.lst:1511 OBJECT 1010211000110125 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0556 = 13079095050339;
// N_GEN 1474 esml.lst:1513 OBJECT 0276246664100143 [PROVED]
static const long long W_0557 = 13647829598208;
// N_GEN 1476 esml.lst:1515 OBJECT 0306464202200000 [TESTED] N2 L:
// +ДМЛМБ/ПРЛ2К=064642 +extra 00000
static const long long W_0558 = 35752515854442;
// N_GEN 1477 esml.lst:1517 OBJECT 1010211000360152 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0559 = 2199193158728;
// N_GEN 1479 esml.lst:1519 OBJECT 0040001210102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0560 = 10340167356416;
// N_GEN 1481 esml.lst:1521 OBJECT 0226360200110000 [PROVED]
static const long long W_0561 = 688839681588;
// N_GEN 1483 esml.lst:1523 OBJECT 0012014202663064 [PROVED]
static const long long W_0562 = 549766987840;
// N_GEN 1485 esml.lst:1525 OBJECT 0010000052500100 [PROVED]
static const long long W_0563 = 186385776508928;
// N_GEN 1487 esml.lst:1527 OBJECT 5230212200000000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0564 = 4968471892035;
// N_GEN 1489 esml.lst:1529 OBJECT 0110232000110103 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0565 = 13083510867152;
// N_GEN 1491 esml.lst:1531 OBJECT 0276307601102320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0566 = 12533906341888;
// N_GEN 1493 esml.lst:1533 OBJECT 0266310702200000 [PROVED]
static const long long W_0567 = 551645971538;
// N_GEN 1495 esml.lst:1536 OBJECT 0010016052302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0568 = 134250496;
// N_GEN 1497 esml.lst:1538 OBJECT 0000001000100000 [PROVED]
static const long long W_0569 = 4418717745152;
// N_GEN 1499 esml.lst:1540 OBJECT 0100232006400000 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0570 = 35752515768430;
// N_GEN 1501 esml.lst:1542 OBJECT 1010211000110156 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0571 = 13099149067336;
// N_GEN 1503 esml.lst:1544 OBJECT 0276474210102110 [TESTED] N2 L:
// +ДМЛМБ/ВЫХ1=064742 +extra 00000
static const long long W_0572 = 620288010722;
// N_GEN 1505 esml.lst:1546 OBJECT 0011015402764742 [TESTED] N2 R:
// +ДМЛМБ/ВЫХ1=064742 +extra 00000
static const long long W_0573 = 28587454130658;
// N_GEN 1507 esml.lst:1548 OBJECT 0640001103064742 [TESTED] N2 R:
// +ДМЛМБ/ВЫХ1=064742 +extra 00000
static const long long W_0574 = 35752515768405;
// N_GEN 1509 esml.lst:1550 OBJECT 1010211000110125 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0575 = 12533838676035;
// N_GEN 1511 esml.lst:1552 OBJECT 0266310300100103 [PROVED]
static const long long W_0576 = 186385776508928;
// N_GEN 1513 esml.lst:1554 OBJECT 5230212200000000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0577 = 549756077264;
// N_GEN 1515 esml.lst:1556 OBJECT 0010000001002320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0578 = 13655614226432;
// N_GEN 1517 esml.lst:1558 OBJECT 0306556202200000 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0579 = 98956231081984;
// N_GEN 1518 esml.lst:1560 OBJECT 2640001300100000 [PROVED]
static const long long W_0580 = 4418718172232;
// N_GEN 1520 esml.lst:1562 OBJECT 0100232010102110 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0581 = 620321532676;
// N_GEN 1522 esml.lst:1564 OBJECT 0011015602665404 [TESTED] N2 R:
// +ДМЛМБ/АВ=065404 +extra 00000
static const long long W_0582 = 98956131199748;
// N_GEN 1524 esml.lst:1566 OBJECT 2640000503065404 [TESTED] N2 R:
// +ДМЛМБ/АВ=065404 +extra 00000
static const long long W_0583 = 35752515768430;
// N_GEN 1526 esml.lst:1568 OBJECT 1010211000110156 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0584 = 12533972893696;
// N_GEN 1528 esml.lst:1570 OBJECT 0266311300100000 [PROVED]
static const long long W_0585 = 186385776508936;
// N_GEN 1530 esml.lst:1572 OBJECT 5230212200000010 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0586 = 13634877587456;
// N_GEN 1532 esml.lst:1576 OBJECT 0306323602200000 [PROVED]
static const long long W_0587 = 229249714802787;
// N_GEN 1533 esml.lst:1578 OBJECT 6410013364150143 [PROVED]
static const long long W_0588 = 5037275965023;
// N_GEN 1535 esml.lst:1580 OBJECT 0111232502663137 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 10000
static const long long W_0589 = 134140449034339;
// N_GEN 1537 esml.lst:1582 OBJECT 3640000164110143 [PROVED]
static const long long W_0590 = 12534047965186;
// N_GEN 1539 esml.lst:1584 OBJECT 0266311736400002 [PROVED]
static const long long W_0591 = 2336590758994;
// N_GEN 1541 esml.lst:1586 OBJECT 0042000752302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0592 = 136348744;
// N_GEN 1543 esml.lst:1588 OBJECT 0000001010102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0593 = 620287977047;
// N_GEN 1545 esml.lst:1590 OBJECT 0011015402663127 [PROVED]
static const long long W_0594 = 176490171913273;
// N_GEN 1547 esml.lst:1592 OBJECT 5010212200152071 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0595 = 705330978895;
// N_GEN 1549 esml.lst:1594 OBJECT 0012207100120117 [TESTED] N2 L:
// +ДИСП70/Е35П24=002071 +extra 20000
static const long long W_0596 = 175940417126875;
// N_GEN 1551 esml.lst:1596 OBJECT 5000212204100733 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0597 = 10338959396864;
// N_GEN 1553 esml.lst:1598 OBJECT 0226347200110000 [PROVED]
static const long long W_0598 = 17600156035954;
// N_GEN 1555 esml.lst:1600 OBJECT 0400073303065562 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0599 = 35752515768405;
// N_GEN 1565 esml.lst:1610 OBJECT 1010211000110125 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0600 = 13105859953736;
// N_GEN 1567 esml.lst:1612 OBJECT 0276556210102110 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0601 = 620103428978;
// N_GEN 1569 esml.lst:1614 OBJECT 0011014102665562 [TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0602 = 35752515768406;
// N_GEN 1571 esml.lst:1616 OBJECT 1010211000110126 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0603 = 12556102121599;
// N_GEN 1573 esml.lst:1618 OBJECT 0266556200334177 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0604 = 12556113118290;
// N_GEN 1575 esml.lst:1620 OBJECT 0266556252302122 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0605 = 893364307026;
// N_GEN 1577 esml.lst:1622 OBJECT 0015000052302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0606 = 813938;
// N_GEN 1579 esml.lst:1624 OBJECT 0000000003065562 [TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0607 = 35752515768428;
// N_GEN 1590 esml.lst:1635 OBJECT 1010211000110154 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0608 = 12534495085640;
// N_GEN 1592 esml.lst:1637 OBJECT 0266315210102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0609 = 619902101092;
// N_GEN 1594 esml.lst:1641 OBJECT 0011012502663144 [PROVED]
static const long long W_0610 = 1891122119762;
// N_GEN 1596 esml.lst:1643 OBJECT 0033411752302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0611 = 589824;
// N_GEN 1598 esml.lst:1645 OBJECT 0000000002200000 [PROVED]
static const long long W_0612 = 4968539580280;
// N_GEN 1599 esml.lst:1647 OBJECT 0110232402263570 [TESTED] N2 L:
// +КИТ/КУСДВ=072324 +extra 00000
static const long long W_0613 = 618476070505;
// N_GEN 1601 esml.lst:1649 OBJECT 0011000002763151 [PROVED]
static const long long W_0614 = 1891111047272;
// N_GEN 1603 esml.lst:1651 OBJECT 0033411700110150 [PROVED]
static const long long W_0615 = 12534484172803;
// N_GEN 1605 esml.lst:1653 OBJECT 0266315136400003 [PROVED]
static const long long W_0616 = 13633552187392;
// N_GEN 1607 esml.lst:1655 OBJECT 0306311702200000 [PROVED]
static const long long W_0617 = 134140419401295;
// N_GEN 1608 esml.lst:1657 OBJECT 3640000003063117 [PROVED]
static const long long W_0618 = 18148300460133;
// N_GEN 1610 esml.lst:1659 OBJECT 0410057300110145 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0619 = 12534544376187;
// N_GEN 1612 esml.lst:1661 OBJECT 0266315504120573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 20000
static const long long W_0620 = 17598545421779;
// N_GEN 1614 esml.lst:1663 OBJECT 0400057303062723 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0621 = 35752515768405;
// N_GEN 1616 esml.lst:1665 OBJECT 1010211000110125 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0622 = 12534677616719;
// N_GEN 1618 esml.lst:1667 OBJECT 0266316500334117 [PROVED]
static const long long W_0623 = 186385776508928;
// N_GEN 1620 esml.lst:1669 OBJECT 5230212200000000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0624 = 1890274283627;
// N_GEN 1622 esml.lst:1671 OBJECT 0033403510110153 [PROVED]
static const long long W_0625 = 2062702707794;
// N_GEN 1624 esml.lst:1673 OBJECT 0036010252302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0626 = 893364307026;
// N_GEN 1626 esml.lst:1675 OBJECT 0015000052302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0627 = 5898304;
// N_GEN 1628 esml.lst:1677 OBJECT 0000000026400100 [PROVED]
static const long long W_0628 = 13653768732672;
// N_GEN 1630 esml.lst:1679 OBJECT 0306540402200000 [TESTED] N2 L:
// +ДМЛМБ/АВ=065404 +extra 00000
static const long long W_0629 = 1891111600128;
// N_GEN 1631 esml.lst:1681 OBJECT 0033411702200000 [PROVED]
static const long long W_0630 = 12535264743572;
// N_GEN 1633 esml.lst:1684 OBJECT 0266323000110224 [TESTED] N2 R:
// +ДИСП70/Е12Е11=000224 +extra 10000
static const long long W_0631 = 12534769385475;
// N_GEN 1635 esml.lst:1686 OBJECT 0266317236400003 [PROVED]
static const long long W_0632 = 620204090959;
// N_GEN 1637 esml.lst:1688 OBJECT 0011014702663117 [PROVED]
static const long long W_0633 = 134140503287375;
// N_GEN 1639 esml.lst:1690 OBJECT 3640000503063117 [PROVED]
static const long long W_0634 = 1891111051366;
// N_GEN 1641 esml.lst:1692 OBJECT 0033411700120146 [PROVED]
static const long long W_0635 = 13084586443848;
// N_GEN 1643 esml.lst:1694 OBJECT 0276317610102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0636 = 620103427736;
// N_GEN 1645 esml.lst:1696 OBJECT 0011014102663230 [PROVED]
static const long long W_0637 = 1891111822976;
// N_GEN 1647 esml.lst:1698 OBJECT 0033411703063200 [PROVED]
static const long long W_0638 = 1891111063654;
// N_GEN 1649 esml.lst:1700 OBJECT 0033411700150146 [PROVED]
static const long long W_0639 = 688906633216;
// N_GEN 1651 esml.lst:1702 OBJECT 0012014602200000 [PROVED]
static const long long W_0640 = 10338976202752;
// N_GEN 1652 esml.lst:1706 OBJECT 0226347300200000 [PROVED]
static const long long W_0641 = 10338992992256;
// N_GEN 1654 esml.lst:1708 OBJECT 0226347400230000 [PROVED]
static const long long W_0642 = 2199107955460;
// N_GEN 1656 esml.lst:1710 OBJECT 0040000503065404 [TESTED] N2 R:
// +ДМЛМБ/АВ=065404 +extra 00000
static const long long W_0643 = 549806182506;
// N_GEN 1667 esml.lst:1721 OBJECT 0010000300110152 [PROVED]
static const long long W_0644 = 13084736389595;
// N_GEN 1669 esml.lst:1723 OBJECT 0276320704100733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0645 = 757425242587;
// N_GEN 1671 esml.lst:1725 OBJECT 0013013204000733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0646 = 619935655572;
// N_GEN 1673 esml.lst:1727 OBJECT 0011012702663224 [PROVED]
static const long long W_0647 = 18149911652154;
// N_GEN 1675 esml.lst:1729 OBJECT 0410073302263472 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0648 = 618476339675;
// N_GEN 1677 esml.lst:1731 OBJECT 0011000004000733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0649 = 1889953972224;
// N_GEN 1679 esml.lst:1733 OBJECT 0033401202200000 [PROVED]
static const long long W_0650 = 2062574211699;
// N_GEN 1681 esml.lst:1736 OBJECT 0036007300151163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 50000
static const long long W_0651 = 2199140808783;
// N_GEN 1683 esml.lst:1738 OBJECT 0040000700334117 [PROVED]
static const long long W_0652 = 11012346479755;
// N_GEN 1685 esml.lst:1740 OBJECT 0240200300002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0653 = 35752515768406;
// N_GEN 1687 esml.lst:1742 OBJECT 1010211000110126 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0654 = 12535180854411;
// N_GEN 1689 esml.lst:1744 OBJECT 0266322300102213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0655 = 2062088208384;
// N_GEN 1691 esml.lst:1746 OBJECT 0036003602200000 [PROVED]
static const long long W_0656 = 186385776562176;
// N_GEN 1692 esml.lst:1748 OBJECT 5230212200150000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0657 = 186385776508928;
// N_GEN 1694 esml.lst:1750 OBJECT 5230212200000000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0658 = 13633552187392;
// N_GEN 1696 esml.lst:1752 OBJECT 0306311702200000 [PROVED]
static const long long W_0659 = 569268528784;
// N_GEN 1697 esml.lst:1754 OBJECT 0010221303063220 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0660 = 18148300476517;
// N_GEN 1699 esml.lst:1756 OBJECT 0410057300150145 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0661 = 17598544906021;
// N_GEN 1701 esml.lst:1758 OBJECT 0400057301103445 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0662 = 4418793269687;
// N_GEN 1703 esml.lst:1760 OBJECT 0100232446464667 [TESTED] N2 L:
// +КИТ/КУСДВ=072324 +extra 00000
static const long long W_0663 = 13256719138816;
// N_GEN 1705 esml.lst:1762 OBJECT 0300722202200000 [TESTED] N2 L:
// +ВЗУ/ДВИЖМЛ=007222 +extra 00000
static const long long W_0664 = 1889953505339;
// N_GEN 1714 esml.lst:1774 OBJECT 0033401200360073 [PROVED]
static const long long W_0665 = 2199142827080;
// N_GEN 1716 esml.lst:1776 OBJECT 0040000710102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0666 = 2063362818058;
// N_GEN 1718 esml.lst:1778 OBJECT 0036015200400012 [PROVED]
static const long long W_0667 = 35752515768418;
// N_GEN 1720 esml.lst:1780 OBJECT 1010211000110142 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0668 = 13083806957632;
// N_GEN 1722 esml.lst:1782 OBJECT 0276311752500100 [PROVED]
static const long long W_0669 = 13633552187392;
// N_GEN 1724 esml.lst:1784 OBJECT 0306311702200000 [PROVED]
static const long long W_0670 = 4968569409643;
// N_GEN 1734 esml.lst:1795 OBJECT 0110232564110153 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0671 = 13085238920400;
// N_GEN 1736 esml.lst:1797 OBJECT 0276324501102320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0672 = 12535449552085;
// N_GEN 1738 esml.lst:1799 OBJECT 0266324301102325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0673 = 229593567200469;
// N_GEN 1740 esml.lst:1801 OBJECT 6415015301002325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0674 = 13648936894464;
// N_GEN 1742 esml.lst:1803 OBJECT 0306474402200000 [TESTED] N2 L:
// +ДМЛМБ/ПРЗП7=064744 +extra 00000
static const long long W_0675 = 117097879988871;
// N_GEN 1743 esml.lst:1805 OBJECT 3247777142465207 [TESTED] N2 R:
// +ДМЛМБ/ЗКМЛ4И=065207 +extra 00000
static const long long W_0676 = 13650262294528;
// N_GEN 1745 esml.lst:1807 OBJECT 0306506302200000 [TESTED] N2 L:
// +ДМЛМБ/ВЫХ0=065063 +extra 00000
static const long long W_0677 = 4968472603350;
// N_GEN 1746 esml.lst:1809 OBJECT 0110232002665326 [TESTED] N2 L:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0678 = 35752515768417;
// N_GEN 1748 esml.lst:1811 OBJECT 1010211000110141 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0679 = 13103241390564;
// N_GEN 1750 esml.lst:1813 OBJECT 0276532603064744 [TESTED] N2 L:
// +ДМЛМБ/НОРМА2=065326 +extra 00000
static const long long W_0680 = 9895613883936;
// N_GEN 1761 esml.lst:1824 OBJECT 0220000043163040 [PROVED]
static const long long W_0681 = 10328809181184;
// N_GEN 1763 esml.lst:1826 OBJECT 0226233500110000 [PROVED]
static const long long W_0682 = 688990709440;
// N_GEN 1765 esml.lst:1828 OBJECT 0012015302763300 [PROVED]
static const long long W_0683 = 10328859508736;
// N_GEN 1767 esml.lst:1830 OBJECT 0226234000100000 [PROVED]
static const long long W_0684 = 624448726726;
// N_GEN 1769 esml.lst:1832 OBJECT 0011054402663306 [TESTED] N2 L:
// +ДИСП70/П140=000544 +extra 10000
static const long long W_0685 = 620287352899;
// N_GEN 1771 esml.lst:1836 OBJECT 0011015400360103 [PROVED]
static const long long W_0686 = 2199157514351;
// N_GEN 1773 esml.lst:1838 OBJECT 0040001000120157 [PROVED]
static const long long W_0687 = 2199140992213;
// N_GEN 1775 esml.lst:1840 OBJECT 0040000701102325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0688 = 150633106690139;
// N_GEN 1777 esml.lst:1842 OBJECT 4220000064150133 [PROVED]
static const long long W_0689 = 133040920645723;
// N_GEN 1779 esml.lst:1844 OBJECT 3620000064150133 [PROVED]
static const long long W_0690 = 133040920633435;
// N_GEN 1781 esml.lst:1846 OBJECT 3620000064120133 [PROVED]
static const long long W_0691 = 4418801009019;
// N_GEN 1783 esml.lst:1848 OBJECT 0100232504100573 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0692 = 620187347668;
// N_GEN 1785 esml.lst:1850 OBJECT 0011014602765324 [TESTED] N2 R:
// +ДМЛМБ/НОРМА=065324 +extra 00000
static const long long W_0693 = 246853829431395;
// N_GEN 1787 esml.lst:1852 OBJECT 7010144264110143 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0694 = 13085593076808;
// N_GEN 1789 esml.lst:1854 OBJECT 0276327210102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0695 = 620321531578;
// N_GEN 1791 esml.lst:1856 OBJECT 0011015602663272 [PROVED]
static const long long W_0696 = 4968569426027;
// N_GEN 1793 esml.lst:1858 OBJECT 0110232564150153 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0697 = 4418800741076;
// N_GEN 1795 esml.lst:1860 OBJECT 0100232503065324 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0698 = 10328859508736;
// N_GEN 1797 esml.lst:1862 OBJECT 0226234000100000 [PROVED]
static const long long W_0699 = 620287977150;
// N_GEN 1799 esml.lst:1864 OBJECT 0011015402663276 [PROVED]
static const long long W_0700 = 563227963505;
// N_GEN 1801 esml.lst:1866 OBJECT 0010144300130161 [TESTED] N2 L:
// +ДИСП70/ЗОНАТР=001443 +extra 00000
static const long long W_0701 = 620422037504;
// N_GEN 1803 esml.lst:1868 OBJECT 0011016402200000 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0702 = 13497953571;
// N_GEN 1804 esml.lst:1870 OBJECT 0000144442466443 [TESTED] N2 L:
// +ДИСП70/ЗОНАМЛ=001444 +extra 00000
static const long long W_0703 = 13656000102400;
// N_GEN 1806 esml.lst:1872 OBJECT 0306561102200000 [TESTED] N2 L:
// +ДМЛМБ/ЗОНТАБ=065611 +extra 00000
static const long long W_0704 = 246853829431395;
// N_GEN 1807 esml.lst:1874 OBJECT 7010144264110143 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0705 = 13085794403400;
// N_GEN 1809 esml.lst:1876 OBJECT 0276330610102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0706 = 620321531590;
// N_GEN 1811 esml.lst:1878 OBJECT 0011015602663306 [PROVED]
static const long long W_0707 = 98956130682069;
// N_GEN 1813 esml.lst:1880 OBJECT 2640000501102325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0708 = 229593567200469;
// N_GEN 1815 esml.lst:1882 OBJECT 6415015301002325 [TESTED] N2 R:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0709 = 13653768732672;
// N_GEN 1817 esml.lst:1884 OBJECT 0306540402200000 [TESTED] N2 L:
// +ДМЛМБ/АВ=065404 +extra 00000
static const long long W_0710 = 229249714802787;
// N_GEN 1818 esml.lst:1886 OBJECT 6410013364150143 [PROVED]
static const long long W_0711 = 689124447445;
// N_GEN 1820 esml.lst:1888 OBJECT 0012016301112325 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0712 = 4418800741076;
// N_GEN 1822 esml.lst:1890 OBJECT 0100232503065324 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0713 = 2336697394382;
// N_GEN 1832 esml.lst:1902 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0714 = 13104364763215;
// N_GEN 1834 esml.lst:1904 OBJECT 0276543100334117 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧ7=065431 +extra 00000
static const long long W_0715 = 620220869401;
// N_GEN 1836 esml.lst:1906 OBJECT 0011015002665431 [TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧ7=065431 +extra 00000
static const long long W_0716 = 169778833287706;
// N_GEN 1838 esml.lst:1908 OBJECT 4646466703065032 [TESTED] N2 L:
// +ДМЛМБ/ПРЛ2А=064667 +extra 00000
static const long long W_0717 = 2336697394382;
// N_GEN 1848 esml.lst:1918 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0718 = 13113122390819;
// N_GEN 1850 esml.lst:1920 OBJECT 0276644300101443 [TESTED] N2 L:
// +ХЛАМ/ПОДВ80=066443 +extra 00000
static const long long W_0719 = 357087012564;
// N_GEN 1852 esml.lst:1922 OBJECT 0005144402663324 [TESTED] N2 L:
// +ДИСП70/ЗОНАМЛ=001444 +extra 50000
static const long long W_0720 = 4968569409643;
// N_GEN 1854 esml.lst:1924 OBJECT 0110232564110153 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0721 = 13113122390131;
// N_GEN 1856 esml.lst:1926 OBJECT 0276644300100163 [TESTED] N2 L:
// +ХЛАМ/ПОДВ80=066443 +extra 00000
static const long long W_0722 = 10334211407872;
// N_GEN 1858 esml.lst:1928 OBJECT 0226303700000000 [PROVED]
static const long long W_0723 = 13662878760960;
// N_GEN 1860 esml.lst:1930 OBJECT 0306644302200000 [TESTED] N2 L:
// +ХЛАМ/ПОДВ80=066443 +extra 00000
static const long long W_0724 = 4968569409643;
// N_GEN 1861 esml.lst:1932 OBJECT 0110232564110153 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0725 = 12563367159327;
// N_GEN 1863 esml.lst:1934 OBJECT 0266644302263037 [TESTED] N2 L:
// +ХЛАМ/ПОДВ80=066443 +extra 00000
static const long long W_0726 = 814371;
// N_GEN 1865 esml.lst:1936 OBJECT 0000000003066443 [TESTED] N2 R:
// +ХЛАМ/ПОДВ80=066443 +extra 00000
static const long long W_0727 = 4418699560149;
// N_GEN 1875 esml.lst:1946 OBJECT 0100231701102325 [TESTED] N2 L:
// +КИТ/ПЛОТН=072317 +extra 00000
static const long long W_0728 = 229318287124187;
// N_GEN 1877 esml.lst:1948 OBJECT 6411012302663333 [PROVED]
static const long long W_0729 = 551668418299;
// N_GEN 1879 esml.lst:1950 OBJECT 0010016200003373 [TESTED] N2 R:
// +ДИСП70/МЛЕС=003373 +extra 00000
static const long long W_0730 = 13648953671680;
// N_GEN 1881 esml.lst:1952 OBJECT 0306474502200000 [TESTED] N2 L:
// +ДМЛМБ/ВЫХ3=064745 +extra 00000
static const long long W_0731 = 2336479023731;
// N_GEN 1882 esml.lst:1954 OBJECT 0042000100111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0732 = 894980850899;
// N_GEN 1884 esml.lst:1956 OBJECT 0015014101002323 [TESTED] N2 R:
// +КИТ/КУС5=072323 +extra 00000
static const long long W_0733 = 551668679888;
// N_GEN 1886 esml.lst:1958 OBJECT 0010016201002320 [TESTED] N2 R:
// +КИТ/ДОП=072320 +extra 00000
static const long long W_0734 = 13648953671680;
// N_GEN 1888 esml.lst:1960 OBJECT 0306474502200000 [TESTED] N2 L:
// +ДМЛМБ/ВЫХ3=064745 +extra 00000
static const long long W_0735 = 551551239377;
// N_GEN 1897 esml.lst:1972 OBJECT 0010015301002321 [TESTED] N2 R:
// +КИТ/ДОПВР=072321 +extra 00000
static const long long W_0736 = 2336596690132;
// N_GEN 1899 esml.lst:1974 OBJECT 0042001001002324 [TESTED] N2 R:
// +КИТ/КУСДВ=072324 +extra 00000
static const long long W_0737 = 13256685584384;
// N_GEN 1901 esml.lst:1976 OBJECT 0300722002200000 [TESTED] N2 L:
// +ВЗУ/ПОДВ91=007220 +extra 00000
static const long long W_0738 = 2336697394382;
// N_GEN 1910 esml.lst:1986 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0739 = 13102620409856;
// N_GEN 1912 esml.lst:1988 OBJECT 0276526102200000 [TESTED] N2 L:
// +ДМЛМБ/Б61=065261 +extra 00000
static const long long W_0740 = 152190858592635;
// N_GEN 1914 esml.lst:1991 OBJECT 4246526204100573 [TESTED] N2 L:
// +ДМЛМБ/Б61=065261 +literal 00001 +extra 00000
static const long long W_0741 = 620187346667;
// N_GEN 1916 esml.lst:1993 OBJECT 0011014602763353 [PROVED]
static const long long W_0742 = 4968569426027;
// N_GEN 1918 esml.lst:1995 OBJECT 0110232564150153 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0743 = 4418800223444;
// N_GEN 1920 esml.lst:1997 OBJECT 0100232501102324 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0744 = 624213845739;
// N_GEN 1922 esml.lst:1999 OBJECT 0011052602663353 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 10000
static const long long W_0745 = 4968569413739;
// N_GEN 1924 esml.lst:2001 OBJECT 0110232564120153 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0746 = 4418799960064;
// N_GEN 1926 esml.lst:2003 OBJECT 0100232500100000 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 00000
static const long long W_0747 = 19448283136000;
// N_GEN 1928 esml.lst:2005 OBJECT 0433005000400000 [PROVED]
static const long long W_0748 = 1891077492843;
// N_GEN 1930 esml.lst:2007 OBJECT 0033411500110153 [PROVED]
static const long long W_0749 = 688999104512;
// N_GEN 1932 esml.lst:2009 OBJECT 0012015343000000 [PROVED]
static const long long W_0750 = 2336697394382;
// N_GEN 1942 esml.lst:2019 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0751 = 13104634245160;
// N_GEN 1944 esml.lst:2021 OBJECT 0276545104330050 [TESTED] N2 L:
// +ДМЛМБ/НАБОБ3=065451 +extra 00000
static const long long W_0752 = 2199023368269;
// N_GEN 1946 esml.lst:2023 OBJECT 0040000000334115 [PROVED]
static const long long W_0753 = 620271201028;
// N_GEN 1948 esml.lst:2025 OBJECT 0011015302665404 [TESTED] N2 R:
// +ДМЛМБ/АВ=065404 +extra 00000
static const long long W_0754 = 13663751176192;
// N_GEN 1950 esml.lst:2027 OBJECT 0306652702200000 [TESTED] N2 L:
// +ХЛАМ/ПРЛЧП=066527 +extra 00000
static const long long W_0755 = 10995166748686;
// N_GEN 1960 esml.lst:2040 OBJECT 0240000300420016 [PROVED]
static const long long W_0756 = 5105878034184;
// N_GEN 1962 esml.lst:2042 OBJECT 0112231602763410 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0757 = 551551239377;
// N_GEN 1964 esml.lst:2044 OBJECT 0010015301002321 [TESTED] N2 R:
// +КИТ/ДОПВР=072321 +extra 00000
static const long long W_0758 = 562204545135;
// N_GEN 1966 esml.lst:2046 OBJECT 0010134600110157 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 00000
static const long long W_0759 = 12537112331336;
// N_GEN 1968 esml.lst:2048 OBJECT 0266340610102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0760 = 620103460613;
// N_GEN 1970 esml.lst:2050 OBJECT 0011014102763405 [PROVED]
static const long long W_0761 = 35752515768406;
// N_GEN 1972 esml.lst:2052 OBJECT 1010211000110126 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0762 = 12537095554120;
// N_GEN 1974 esml.lst:2054 OBJECT 0266340510102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0763 = 2063362818058;
// N_GEN 1976 esml.lst:2056 OBJECT 0036015200400012 [PROVED]
static const long long W_0764 = 35752515768418;
// N_GEN 1978 esml.lst:2058 OBJECT 1010211000110142 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0765 = 13086742970432;
// N_GEN 1980 esml.lst:2060 OBJECT 0276337652500100 [PROVED]
static const long long W_0766 = 186385776541706;
// N_GEN 1982 esml.lst:2062 OBJECT 5230212200100012 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0767 = 757893992566;
// N_GEN 1984 esml.lst:2064 OBJECT 0013016600110166 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0768 = 11012346479755;
// N_GEN 1986 esml.lst:2066 OBJECT 0240200300002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0769 = 1857556691071;
// N_GEN 1988 esml.lst:2068 OBJECT 0033017700334177 [PROVED]
static const long long W_0770 = 706707449605;
// N_GEN 1990 esml.lst:2070 OBJECT 0012221302763405 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 20000
static const long long W_0771 = 569267761270;
// N_GEN 1992 esml.lst:2072 OBJECT 0010221300130166 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0772 = 620455112831;
// N_GEN 1994 esml.lst:2074 OBJECT 0011016600330177 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0773 = 551669071875;
// N_GEN 1996 esml.lst:2076 OBJECT 0010016202400003 [PROVED]
static const long long W_0774 = 895232509140;
// N_GEN 1998 esml.lst:2078 OBJECT 0015016001002324 [TESTED] N2 R:
// +КИТ/КУСДВ=072324 +extra 00000
static const long long W_0775 = 5312053251730;
// N_GEN 2000 esml.lst:2080 OBJECT 0115231703007222 [TESTED] N2 L:
// +КИТ/ПЛОТН=072317 +extra 50000
static const long long W_0776 = 551669206674;
// N_GEN 2002 esml.lst:2082 OBJECT 0010016203007222 [TESTED] N2 R:
// +ВЗУ/ДВИЖМЛ=007222 +extra 00000
static const long long W_0777 = 152192435381995;
// N_GEN 2012 esml.lst:2092 OBJECT 4246542003063353 [TESTED] N2 L:
// +ДМЛМБ/ОХ5017=065420 +extra 00000
static const long long W_0778 = 553397086073;
// N_GEN 2023 esml.lst:2105 OBJECT 0010033102263571 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0779 = 618475906938;
// N_GEN 2025 esml.lst:2107 OBJECT 0011000002263572 [PROVED]
static const long long W_0780 = 893353813887;
// N_GEN 2027 esml.lst:2109 OBJECT 0015000002263577 [PROVED]
static const long long W_0781 = 296142;
// N_GEN 2029 esml.lst:2111 OBJECT 0000000001102316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0782 = 2062003785838;
// N_GEN 2031 esml.lst:2113 OBJECT 0036003100150156 [PROVED]
static const long long W_0783 = 9895620151934;
// N_GEN 2033 esml.lst:2115 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0784 = 10340066709504;
// N_GEN 2035 esml.lst:2117 OBJECT 0226357400150000 [PROVED]
static const long long W_0785 = 10340033101824;
// N_GEN 2037 esml.lst:2119 OBJECT 0226357200000000 [PROVED]
static const long long W_0786 = 10340117020672;
// N_GEN 2039 esml.lst:2121 OBJECT 0226357700100000 [PROVED]
static const long long W_0787 = 10340016361472;
// N_GEN 2041 esml.lst:2123 OBJECT 0226357100110000 [PROVED]
static const long long W_0788 = 10340033155072;
// N_GEN 2043 esml.lst:2125 OBJECT 0226357200150000 [PROVED]
static const long long W_0789 = 3648783176;
// N_GEN 2045 esml.lst:2127 OBJECT 0000033137001510 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0790 = 133057464893440;
// N_GEN 2056 esml.lst:2138 OBJECT 3620173273400000 [TESTED] N2 L:
// +СМЕНА1/МЛ2В1А=011732 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0791 = 2336697131118;
// N_GEN 2058 esml.lst:2140 OBJECT 0042001600120156 [PROVED]
static const long long W_0792 = 135241745334651;
// N_GEN 2060 esml.lst:2142 OBJECT 3660015414100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0793 = 648279720922;
// N_GEN 2062 esml.lst:2144 OBJECT 0011336036701732 [TESTED] N2 L:
// +ДИСП70/ПРСВЛ=003360 +extra 10000
static const long long W_0794 = 551470289275;
// N_GEN 2064 esml.lst:2146 OBJECT 0010014614150573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
static const long long W_0795 = 52782916837379;
// N_GEN 2066 esml.lst:2148 OBJECT 1400057300420003 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0796 = 628994646643;
// N_GEN 2068 esml.lst:2150 OBJECT 0011116300121163 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0797 = 2199041114219;
// N_GEN 2070 esml.lst:2152 OBJECT 0040000104100153 [PROVED]
static const long long W_0798 = 5312153388245;
// N_GEN 2072 esml.lst:2154 OBJECT 0115232501002325 [TESTED] N2 L:
// +КИТ/МГЗ=072325 +extra 50000
static const long long W_0799 = 28587419901956;
// N_GEN 2074 esml.lst:2156 OBJECT 0640000700420004 [PROVED]
static const long long W_0800 = 2061954017085;
// N_GEN 2076 esml.lst:2158 OBJECT 0036002602263475 [PROVED]
static const long long W_0801 = 1168246466367;
// N_GEN 2078 esml.lst:2162 OBJECT 0021000072463477 [PROVED]
static const long long W_0802 = 251650721710080;
// N_GEN 2080 esml.lst:2164 OBJECT 7115777770000000 [PROVED]
static const long long W_0803 = 133040921247852;
// N_GEN 2082 esml.lst:2166 OBJECT 3620000066400154 [PROVED]
static const long long W_0804 = 231172755980380;
// N_GEN 2084 esml.lst:2168 OBJECT 6444003200100134 [PROVED]
static const long long W_0805 = 13233365254144;
// N_GEN 2086 esml.lst:2170 OBJECT 0300444202200000 [TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0806 = 556466737483;
// N_GEN 2095 esml.lst:2180 OBJECT 0010062000110513 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0807 = 2199208427916;
// N_GEN 2097 esml.lst:2182 OBJECT 0040001302300614 [TESTED] N2 R:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0808 = 229249142581035;
// N_GEN 2099 esml.lst:2184 OBJECT 6410007155263453 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0809 = 2062708413043;
// N_GEN 2101 esml.lst:2186 OBJECT 0036010300111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0810 = 5105878010861;
// N_GEN 2103 esml.lst:2188 OBJECT 0112231602705755 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0811 = 556366159975;
// N_GEN 2105 esml.lst:2190 OBJECT 0010061200360147 [TESTED] N2 L:
// +ДИСП70/ИНФСЛЭ=000612 +extra 00000
static const long long W_0812 = 628995329005;
// N_GEN 2107 esml.lst:2192 OBJECT 0011116302605755 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0813 = 204509179585139;
// N_GEN 2109 esml.lst:2194 OBJECT 5640000100121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0814 = 12145883089922;
// N_GEN 2111 esml.lst:2196 OBJECT 0260575703006002 [TESTED] N2 L:
// +ВЗУ/БИ=005757 +extra 00000
static const long long W_0815 = 1891078071517;
// N_GEN 2121 esml.lst:2206 OBJECT 0033411502262335 [PROVED]
static const long long W_0816 = 618475331691;
// N_GEN 2123 esml.lst:2208 OBJECT 0011000000120153 [PROVED]
static const long long W_0817 = 12548666589283;
// N_GEN 2125 esml.lst:2210 OBJECT 0266466664100143 [TESTED] N2 L:
// +ДМЛМБ/ПРЛЕН=064666 +extra 00000
static const long long W_0818 = 13647829598208;
// N_GEN 2127 esml.lst:2212 OBJECT 0306464202200000 [TESTED] N2 L:
// +ДМЛМБ/ПРЛ2К=064642 +extra 00000
static const long long W_0819 = 2199241975681;
// N_GEN 2136 esml.lst:2222 OBJECT 0040001502263601 [PROVED]
static const long long W_0820 = 549755867243;
// N_GEN 2138 esml.lst:2226 OBJECT 0010000000150153 [PROVED]
static const long long W_0821 = 230761077277699;
// N_GEN 2140 esml.lst:2228 OBJECT 6436010002402003 [PROVED]
static const long long W_0822 = 19512198357;
// N_GEN 2142 esml.lst:2230 OBJECT 0000221301102325 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0823 = 1119023652961;
// N_GEN 2144 esml.lst:2232 OBJECT 0020221300360141 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0824 = 53670048694280;
// N_GEN 2146 esml.lst:2234 OBJECT 1415001014000010 [PROVED]
static const long long W_0825 = 30788037443584;
// N_GEN 2148 esml.lst:2236 OBJECT 0700014602200000 [PROVED]
static const long long W_0826 = 281474456616959;
// N_GEN 2151 esml.lst:2240 OBJECT 7777774077777777 [PROVED]
static const long long W_0827 = 13056;
// N_GEN 2154 esml.lst:2243 OBJECT 0000000000031400 [PROVED]
static const long long W_0828 = 13;
// N_GEN 2157 esml.lst:2246 OBJECT 0000000000000015 [PROVED]
static const long long W_0829 = 1799;
// N_GEN 2160 esml.lst:2249 OBJECT 0000000000003407 [PROVED]
static const long long W_0830 = 1289078112256;
// N_GEN 2163 esml.lst:2252 OBJECT 0022604302600000 [PROVED]
static const long long W_0831 = 1289078112256;
// N_GEN 2166 esml.lst:2255 OBJECT 0022604302600000 [PROVED]
static const long long W_0832 = 16677981729312;
// N_GEN esml.lst:0 OBJECT 0362544513231040 [PROVED]
static const long long W_0833 = 16652411216928;
// N_GEN esml.lst:0 OBJECT 0362246103422040 [PROVED]
static const long long W_0834 = 45145159248933;
// N_GEN esml.lst:0 OBJECT 1220745513426045 [PROVED]
static const long long W_0835 = 52849572577280;
// N_GEN esml.lst:0 OBJECT 1401040000000000 [PROVED]
static const long long W_0836 = 211666692247660;
// N_GEN 2175 esml.lst:2268 OBJECT 6010117600110154 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0837 = 12538191937536;
// N_GEN 2177 esml.lst:2270 OBJECT 0266350636400000 [PROVED]
static const long long W_0838 = 125619221064162;
// N_GEN 2179 esml.lst:2272 OBJECT 3444000103064742 [TESTED] N2 R:
// +ДМЛМБ/ВЫХ1=064742 +extra 00000
static const long long W_0839 = 4966151393339;
// N_GEN 2189 esml.lst:2282 OBJECT 0110210554110073 [TESTED] N2 L:
// +КИТ/РЗМГЕС=072105 +extra 00000
static const long long W_0840 = 135241726034947;
// N_GEN 2191 esml.lst:2284 OBJECT 3660015302402003 [PROVED]
static const long long W_0841 = 4966139945056;
// N_GEN 2193 esml.lst:2286 OBJECT 0110210500360140 [TESTED] N2 L:
// +КИТ/РЗМГЕС=072105 +extra 00000
static const long long W_0842 = 895071813658;
// N_GEN 2195 esml.lst:2288 OBJECT 0015014634000032 [PROVED]
static const long long W_0843 = 621025453807;
// N_GEN 2197 esml.lst:2292 OBJECT 0011023000063357 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0844 = 12538325532698;
// N_GEN 2199 esml.lst:2294 OBJECT 0266351634100032 [PROVED]
static const long long W_0845 = 894551719962;
// N_GEN 2201 esml.lst:2296 OBJECT 0015010734000032 [PROVED]
static const long long W_0846 = 53332680605798;
// N_GEN 2203 esml.lst:2298 OBJECT 1410057336700146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0847 = 567908839424;
// N_GEN 2205 esml.lst:2300 OBJECT 0010207200230000 [TESTED] N2 L:
// +ДИСП70/ШРЕС=002072 +extra 00000
static const long long W_0848 = 2199040172035;
// N_GEN 2207 esml.lst:2302 OBJECT 0040000100420003 [PROVED]
static const long long W_0849 = 10328775589888;
// N_GEN 2209 esml.lst:2304 OBJECT 0226233300000000 [PROVED]
static const long long W_0850 = 123695494369432;
// N_GEN 2211 esml.lst:2306 OBJECT 3410003200110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0851 = 2062557996251;
// N_GEN 2213 esml.lst:2308 OBJECT 0036007202262333 [PROVED]
static const long long W_0852 = 893354869906;
// N_GEN 2215 esml.lst:2310 OBJECT 0015000006302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0853 = 3293195;
// N_GEN 2217 esml.lst:2312 OBJECT 0000000014440013 [PROVED]
static const long long W_0854 = 257835451286374;
// N_GEN 2219 esml.lst:2314 OBJECT 7247777637001546 [TESTED] N2 R:
// +ДИСП70/СТМГ=001531 +literal 00015 +extra 00000
static const long long W_0855 = 262677481948218;
// N_GEN 2230 esml.lst:2325 OBJECT 7356353600102072 [TESTED] N2 R:
// +ДИСП70/ШРЕС=002072 +extra 00000
static const long long W_0856 = 12538519519299;
// N_GEN 2232 esml.lst:2327 OBJECT 0266353200100103 [PROVED]
static const long long W_0857 = 19512691200;
// N_GEN 2234 esml.lst:2329 OBJECT 0000221303005000 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0858 = 10465005142016;
// N_GEN 2236 esml.lst:2331 OBJECT 0230222272400000 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0859 = 246841467733050;
// N_GEN 2238 esml.lst:2333 OBJECT 7010010200002072 [TESTED] N2 R:
// +ДИСП70/ШРЕС=002072 +extra 00000
static const long long W_0860 = 2336898547739;
// N_GEN 2240 esml.lst:2335 OBJECT 0042003200400033 [PROVED]
static const long long W_0861 = 13250427682816;
// N_GEN 2242 esml.lst:2337 OBJECT 0300643302200000 [TESTED] N2 L:
// +ВЗУ/АНВО9Б=006433 +extra 00000
static const long long W_0862 = 258385231374176;
// N_GEN 2251 esml.lst:2347 OBJECT 7257777773463540 [PROVED]
static const long long W_0863 = 257835494279949;
// N_GEN 2253 esml.lst:2349 OBJECT 7250000103005415 [TESTED] N2 R:
// +ВЗУ/ВХЭ70А=005415 +extra 00000
static const long long W_0864 = 4966139945000;
// N_GEN 2255 esml.lst:2351 OBJECT 0110210500360050 [TESTED] N2 L:
// +КИТ/РЗМГЕС=072105 +extra 00000
static const long long W_0865 = 1316189409907;
// N_GEN 2257 esml.lst:2353 OBJECT 0023116300111163 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0866 = 697714212878;
// N_GEN 2259 esml.lst:2357 OBJECT 0012116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0867 = 257836013617267;
// N_GEN 2261 esml.lst:2359 OBJECT 7250004000100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0868 = 688906086128;
// N_GEN 2263 esml.lst:2361 OBJECT 0012014600123360 [TESTED] N2 R:
// +ДИСП70/ПРСВЛ=003360 +extra 20000
static const long long W_0869 = 246915453157755;
// N_GEN 2265 esml.lst:2363 OBJECT 7011057370000573 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 10000
static const long long W_0870 = 549755814970;
// N_GEN 2267 esml.lst:2365 OBJECT 0010000000002072 [TESTED] N2 R:
// +ДИСП70/ШРЕС=002072 +extra 00000
static const long long W_0871 = 4416384797184;
// N_GEN 2269 esml.lst:2367 OBJECT 0100210503005000 [TESTED] N2 L:
// +КИТ/РЗМГЕС=072105 +extra 00000
static const long long W_0872 = 10340033134592;
// N_GEN 2280 esml.lst:2378 OBJECT 0226357200100000 [PROVED]
static const long long W_0873 = 229318435931053;
// N_GEN 2282 esml.lst:2380 OBJECT 6411013372401655 [TESTED] N2 R:
// +ДИСП70/СБМГМД=001671 -literal 00014 +extra 00000
static const long long W_0874 = 29688708334477;
// N_GEN 2284 esml.lst:2382 OBJECT 0660016072401615 [TESTED] N2 R:
// +ДИСП70/СБМГМД=001671 -literal 00054 +extra 00000
static const long long W_0875 = 567910531184;
// N_GEN 2286 esml.lst:2384 OBJECT 0010207206600160 [TESTED] N2 L:
// +ДИСП70/ШРЕС=002072 +extra 00000
static const long long W_0876 = 257301122679877;
// N_GEN 2288 esml.lst:2386 OBJECT 7240162601102105 [TESTED] N2 L:
// +ДИСП70/СБМГМД=001671 -literal 00043 +extra 00000
static const long long W_0877 = 30238456185559;
// N_GEN 2290 esml.lst:2388 OBJECT 0670016034101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0878 = 2062121295968;
// N_GEN 2292 esml.lst:2390 OBJECT 0036004000360140 [PROVED]
static const long long W_0879 = 123145941614704;
// N_GEN 2294 esml.lst:2392 OBJECT 3400004606600160 [TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0880 = 9895619103140;
// N_GEN 2296 esml.lst:2394 OBJECT 0220000067104644 [TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0881 = 2062061404199;
// N_GEN 2298 esml.lst:2396 OBJECT 0036003434000047 [TESTED] N2 R:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0882 = 123695712559172;
// N_GEN 2300 esml.lst:2398 OBJECT 3410004700360104 [TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0883 = 53670901449797;
// N_GEN 2302 esml.lst:2400 OBJECT 1415007301002105 [TESTED] N2 R:
// +КИТ/РЗМГЕС=072105 +extra 00000
static const long long W_0884 = 81913600148483;
// N_GEN 2304 esml.lst:2402 OBJECT 2247777702402003 [PROVED]
static const long long W_0885 = 30788339433472;
// N_GEN 2306 esml.lst:2404 OBJECT 0700017002200000 [TESTED] N2 L:
// +ДИСП70/Е15П2=000170 +extra 00000
static const long long W_0886 = 32766;
// N_GEN 2309 esml.lst:2408 OBJECT 0000000000077776 [PROVED]
static const long long W_0887 = 281474775384063;
// N_GEN 2310 esml.lst:2409 OBJECT 7777776377777777 [PROVED]
static const long long W_0888 = 112;
// N_GEN 2311 esml.lst:2410 OBJECT 0000000000000160 [PROVED]
static const long long W_0889 = 4278255615;
// N_GEN 2312 esml.lst:2411 OBJECT 0000037700177777 [PROVED]
static const long long W_0890 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 4398046511103;
// N_GEN 2314 esml.lst:2413 OBJECT 0077777777777777 [PROVED]
static const long long W_0892 = 4278190080;
// N_GEN 2315 esml.lst:2414 OBJECT 0000037700000000 [PROVED]
static const long long W_0893 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN esml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 141289400074240;
// N_GEN 2320 esml.lst:2421 OBJECT 4010020040100000 [PROVED]
static const long long W_0898 = 65600;
// N_GEN 2321 esml.lst:2422 OBJECT 0000000000200100 [PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "Q")) return 0x46;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "¬^")) return 0xd3;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Ф^")) return 0xb4;
    if (!strcmp(tok, "Ш^")) return 0xb8;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≡^")) return 0xd5;
    if (!strcmp(tok, "⊃^")) return 0xd2;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // === SECTION: SТАRТ ===
    // --- WORD 0000 @ 062000 ---
// GENERATED/FROM-LST esml.lst:47 N_GEN 0102 КОМАНДА 00 010 0000 SТАRТ СЧ МЛЕС
// GENERATED/FROM-LST esml.lst:48 N_GEN 0103 КОМАНДА 00 26 62033  ПО    ВРМЛ
// GENERATED/N2 L: +ДИСП70/МЛЕС=003373 +extra 00000
// COMMENT-SOURCE esml.be:10 НАЗНАЧЕНИЕ: УПРАВЛЕНИЕ ОБМЕНОМ С МАГНИТНЫМИ     *
// COMMENT-SOURCE esml.be:11 ЛЕНТАМИ ЕС-5017, ПОДКЛЮЧЁННЫМИ К БЭСМ-6 ЧЕРЕЗ   *
// COMMENT-SOURCE esml.be:12 АППАРАТУРУ СОПРЯЖЕНИЯ. РЕАЛИЗУЕТ ПОДВОД, ЗАПИСЬ,*
// COMMENT-SOURCE esml.be:13 ЧТЕНИЕ, РАЗМЕТКУ, ОБРАБОТКУ ОШИБОК И ПРЕРЫВАНИЙ.*
// COMMENT-SOURCE esml.be:15 ВЗАИМОДЕЙСТВУЕТ С МОДУЛЯМИ ДМЛМБ, ВЗУ, ДИСП70,  *
// COMMENT-SOURCE esml.be:16 КИТ, НОМБОБ, ПРИКАЗ, ХЛАМ.                       *
// COMMENT-SOURCE esml.be:23 START – ТОЧКА ВХОДА ПО ПРЕРЫВАНИЮ ОТ ЕС-5017    *
// COMMENT-SOURCE esml.be:24 ВЫЗЫВАЕТСЯ ПРИ ПОЯВЛЕНИИ ПРИЗНАКА В МЛЕС.        *
// COMMENT-SOURCE esml.be:25 ОБРАБАТЫВАЕТ ОЧЕРЕДЬ ЗАПРОСОВ И ЗАПУСКАЕТ ОБМЕН.*
// COMMENT-SOURCE esml.be:26 ВХОД:       МЛЕС – ШКАЛА АКТИВНЫХ ЗАПРОСОВ       *
// COMMENT-SOURCE esml.be:27 ВЫХОД:      ПЕРЕХОД К ОБРАБОТЧИКУ ПРЕРЫВАНИЯ     *
// COMMENT-SOURCE esml.be:28 ИЛИ К ВРМЛ/ПОДГ                       *
// COMMENT-SOURCE esml.be:29 ИСПОЛЬЗУЕТ: М15, М16, РЭ1                        *
// COMMENT-SOURCE esml.be:30 ВЫЗЫВАЕТ:   ВРМЛ, G62062, G62026, ПРЛ            *
// COMMENT-SOURCE esml.be:32 ЗАГРУЗИТЬ ШКАЛУ ЗАПРОСОВ
// PROVENANCE lst-reloc TESTED  OBJECT 0010337302662033
    emit_word(W_0000, f);
    // --- WORD 0001 @ 062001 ---
// GENERATED/FROM-LST esml.lst:49 N_GEN 0104 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST esml.lst:50 N_GEN 0105 КОМАНДА 00 000 0000  ЗП    МЛЕС
// GENERATED/N2 R: +ДИСП70/МЛЕС=003373 +extra 00000
// COMMENT-SOURCE esml.be:33 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE esml.be:34 +1 К СЧЁТЧИКУ ВХОЖДЕНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0013016200003373
    emit_word(W_0001, f);
    // --- WORD 0002 @ 062002 ---
// GENERATED/FROM-LST esml.lst:51 N_GEN 0106 КОМАНДА 00 012 0142  НТЖ   Е17
// GENERATED/FROM-LST esml.lst:52 N_GEN 0107 КОМАНДА 00 011 0000  И     ШР+1
// GENERATED/N2 R: +ДИСП70/ШР=003054 +literal 00001 +extra 10000
// COMMENT-SOURCE esml.be:35 СОХРАНИТЬ
// COMMENT-SOURCE esml.be:36 ПРОВЕРИТЬ 17-Й РАЗРЯД
// PROVENANCE lst-reloc TESTED  OBJECT 0012014200113055
    emit_word(W_0002, f);
    // --- WORD 0003 @ 062003 ---
// GENERATED/FROM-LST esml.lst:53 N_GEN 0108 КОМАНДА 00 26 62062  ПО    G62062
// GENERATED/FROM-LST esml.lst:54 N_GEN 0109 КОМАНДА 00 010 0000  СЧ    ДОП
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:37 СВЕРКА С ШР+1
// COMMENT-SOURCE esml.be:38 ЕСЛИ РАВНО – ОБРАБОТКА
// PROVENANCE lst-reloc TESTED  OBJECT 0266206201102320
    emit_word(W_0003, f);
    // --- WORD 0004 @ 062004 ---
// GENERATED/FROM-LST esml.lst:55 N_GEN 0110 КОМАНДА 00 27 62033  ПЕ    ВРМЛ
// GENERATED/FROM-LST esml.lst:56 N_GEN 0111 КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
// GENERATED/N2 R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// COMMENT-SOURCE esml.be:39 ПРОВЕРИТЬ ТАЙМЕР ДВИЖЕНИЯ
// COMMENT-SOURCE esml.be:40 ЕСЛИ НЕ 0 – ВЫХОД
// PROVENANCE lst-reloc TESTED  OBJECT 0276203300103764
    emit_word(W_0004, f);
    // --- WORD 0005 @ 062005 ---
// GENERATED/FROM-LST esml.lst:57 N_GEN 0112 КОМАНДА 00 27 62033  ПЕ    ВРМЛ
// GENERATED/FROM-LST esml.lst:58 N_GEN 0113 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:41 ШКАЛА ОЖИДАНИЯ ОБМЕНА
// COMMENT-SOURCE esml.be:42 ЕСТЬ ОЖИДАЮЩИЕ – ВЫХОД
// PROVENANCE lst-reloc TESTED  OBJECT 0276203301102325
    emit_word(W_0005, f);
    // --- WORD 0006 @ 062006 ---
// GENERATED/FROM-LST esml.lst:59 N_GEN 0114 КОМАНДА 00 011 0000  И     Е32П25
// GENERATED/FROM-LST esml.lst:60 N_GEN 0115 КОМАНДА 00 26 62026  ПО    G62026
// GENERATED/N2 L: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE esml.be:43 ЗАГРУЗИТЬ ШКАЛУ МГ ЗАНЯТЫХ
// COMMENT-SOURCE esml.be:44 ВЫДЕЛИТЬ БИТЫ 32-25
// PROVENANCE lst-reloc TESTED  OBJECT 0111210602662026
    emit_word(W_0006, f);
    // === SECTION: G62007 ===
    // --- WORD 0007 @ 062007 ---
// GENERATED/FROM-LST esml.lst:70 N_GEN 0125 КОМАНДА 00 000 0000 G62007 ЗП РЭ1
// GENERATED/FROM-LST esml.lst:71 N_GEN 0126 КОМАНДА 00 26 62026  ПО    G62026
// GENERATED/N2 L: +ДИСП70/РЭ1=002204 +extra 00000
// COMMENT-SOURCE esml.be:45 ЕСЛИ НЕТ ЗАНЯТЫХ – ОБРАБОТКА
// COMMENT-SOURCE esml.be:48 G62007 – ЦИКЛ ОПРОСА ГОТОВНОСТИ НАПРАВЛЕНИЙ       *
// COMMENT-SOURCE esml.be:49 ПРОВЕРЯЕТ КАЖДОЕ НАПРАВЛЕНИЕ ЕС-5017 И ПРИ       *
// COMMENT-SOURCE esml.be:50 ГОТОВНОСТИ ЗАПУСКАЕТ ОБРАБОТКУ ЗАКАЗА.            *
// COMMENT-SOURCE esml.be:51 ВХОД:       РЭ1 – ШКАЛА НАПРАВЛЕНИЙ ДЛЯ ОПРОСА   *
// COMMENT-SOURCE esml.be:52 ВЫХОД:      ПЕРЕХОД К G62024 ИЛИ G62026           *
// COMMENT-SOURCE esml.be:53 ИСПОЛЬЗУЕТ: М15, М16                              *
// COMMENT-SOURCE esml.be:55 СОХРАНИТЬ ШКАЛУ
// PROVENANCE lst-reloc TESTED  OBJECT 0000220402662026
    emit_word(W_0007, f);
    // --- WORD 0008 @ 062010 ---
// GENERATED/FROM-LST esml.lst:72 N_GEN 0127 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/FROM-LST esml.lst:73 N_GEN 0128 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 30000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE esml.be:56 ЕСЛИ 0 – ЗАВЕРШИТЬ
// COMMENT-SOURCE esml.be:57 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600111163
    emit_word(W_0008, f);
    // --- WORD 0009 @ 062011 ---
// GENERATED/FROM-LST esml.lst:74 N_GEN 0129 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST esml.lst:75 N_GEN 0130 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:58 НОМЕР НАПРАВЛЕНИЯ
// COMMENT-SOURCE esml.be:59 СОХРАНИТЬ В М15
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500121163
    emit_word(W_0009, f);
    // --- WORD 0010 @ 062012 ---
// GENERATED/FROM-LST esml.lst:76 N_GEN 0131 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST esml.lst:77 N_GEN 0132 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:60 ИНВЕРТИРОВАТЬ ДЛЯ М16
// COMMENT-SOURCE esml.be:61 М16 = НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0040001600100000
    // TEXT 2 _ . _ 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0011 @ 062013 ---
// GENERATED/FROM-LST esml.lst:78 N_GEN 0133 КОМАНДА 16 033 0110 УВВ ’110’(М16)
// GENERATED/FROM-LST esml.lst:81 N_GEN 0134 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:62 ОЧИСТИТЬ СМ
// COMMENT-SOURCE esml.be:63 ВЫБОР НАПРАВЛЕНИЯ ЕС
// PROVENANCE lst-code PROVED  OBJECT 7033011000400000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 062014 ---
// GENERATED/FROM-LST esml.lst:82 N_GEN 0135 КОМАНДА 00 033 4115  УВВ   ’4115’
// GENERATED/FROM-LST esml.lst:83 N_GEN 0136 КОМАНДА 00 011 0155  И     Е6
// COMMENT-SOURCE esml.be:64 СБРОС ИНДЕКСА
// COMMENT-SOURCE esml.be:65 ЧТЕНИЕ РЕГИСТРА СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0033411500110155
    emit_word(W_0012, f);
    // --- WORD 0013 @ 062015 ---
// GENERATED/FROM-LST esml.lst:84 N_GEN 0137 КОМАНДА 00 26 62024  ПО    G62024
// GENERATED/FROM-LST esml.lst:85 N_GEN 0138 КОМАНДА 00 033 4115  УВВ   ’4115’
// COMMENT-SOURCE esml.be:66 ПРОВЕРИТЬ БИТ ГОТОВНОСТИ
// COMMENT-SOURCE esml.be:67 НЕ ГОТОВ – ПРОПУСТИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0266202400334115
    emit_word(W_0013, f);
    // --- WORD 0014 @ 062016 ---
// GENERATED/FROM-LST esml.lst:86 N_GEN 0139 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST esml.lst:87 N_GEN 0140 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE esml.be:68 ЧТЕНИЕ ЕЩЁ РАЗ
// COMMENT-SOURCE esml.be:69 СДВИГ ВПРАВО НА 7
// PROVENANCE lst-code PROVED  OBJECT 0036010700120162
    emit_word(W_0014, f);
    // --- WORD 0015 @ 062017 ---
// GENERATED/FROM-LST esml.lst:88 N_GEN 0141 КОМАНДА 00 27 62024  ПЕ    G62024
// GENERATED/FROM-LST esml.lst:89 N_GEN 0142 КОМАНДА 00 010 0000  СЧ    ШКАП
// GENERATED/N2 R: +ДИСП70/ШКАП=003372 +extra 00000
// COMMENT-SOURCE esml.be:70 ПРОВЕРИТЬ БИТ 1
// COMMENT-SOURCE esml.be:71 НЕ ТОТ СИГНАЛ – ПРОПУСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0276202400103372
    emit_word(W_0015, f);
    // --- WORD 0016 @ 062020 ---
// GENERATED/FROM-LST esml.lst:90 N_GEN 0143 КОМАНДА 15 015 0123  ИЛИ   Е32(М15)
// GENERATED/FROM-LST esml.lst:91 N_GEN 0144 КОМАНДА 00 000 0000  ЗП    ШКАП
// GENERATED/N2 R: +ДИСП70/ШКАП=003372 +extra 00000
// COMMENT-SOURCE esml.be:72 УСТАНОВИТЬ ПРИЗНАК ГОТОВНОСТИ
// COMMENT-SOURCE esml.be:73 В ШКАЛЕ ШКАП
// PROVENANCE lst-reloc TESTED  OBJECT 6415012300003372
    emit_word(W_0016, f);
    // --- WORD 0017 @ 062021 ---
// GENERATED/FROM-LST esml.lst:92 N_GEN 0145 КОМАНДА 00 010 0146  СЧ    Е13
// GENERATED/FROM-LST esml.lst:93 N_GEN 0146 КОМАНДА 16 033 0110 УВВ ’110’(М16)
// COMMENT-SOURCE esml.be:75 СБРОСИТЬ ПРЕРЫВАНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0010014670330110
    emit_word(W_0017, f);
    // --- WORD 0018 @ 062022 ---
// GENERATED/FROM-LST esml.lst:94 N_GEN 0147 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:95 N_GEN 0148 КОМАНДА 00 010 0133  СЧ    Е24
// COMMENT-SOURCE esml.be:76 КОМАНДА СБРОСА
// PROVENANCE lst-code PROVED  OBJECT 0040000000100133
    // TEXT 2 _ _ _ 0^ !
    emit_text_word(TEXT_01, f);
    // --- WORD 0019 @ 062023 ---
// GENERATED/FROM-LST esml.lst:96 N_GEN 0149 КОМАНДА 16 033 0110 УВВ ’110’(М16)
// COMMENT-SOURCE esml.be:78 ПОДТВЕРЖДЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 7033011002200000
    emit_word(W_0019, f);
    // === SECTION: G62024 ===
    // --- WORD 0020 @ 062024 ---
// GENERATED/FROM-LST esml.lst:98 N_GEN 0150 КОМАНДА 00 010 0000 G62024 СЧ РЭ1
// GENERATED/FROM-LST esml.lst:99 N_GEN 0151 КОМАНДА 15 012 0123  НТЖ   Е32(М15)
// GENERATED/N2 L: +ДИСП70/РЭ1=002204 +extra 00000
// COMMENT-SOURCE esml.be:80 СБРОСИТЬ ОБРАБОТАННЫЙ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0010220464120123
    // TEXT _ 4^ 4^ ∨^ А^ ¬
    emit_text_word(TEXT_02, f);
    // --- WORD 0021 @ 062025 ---
// GENERATED/FROM-LST esml.lst:100 N_GEN 0152 КОМАНДА 00 30 62007  ПБ    G62007
// COMMENT-SOURCE esml.be:82 ПОВТОРИТЬ ЦИКЛ
// COMMENT-SOURCE esml.be:85 G62026 – ПРОВЕРКА НАЛИЧИЯ ГОТОВЫХ НАПРАВЛЕНИЙ    *
// COMMENT-SOURCE esml.be:86 ЕСЛИ ЕСТЬ ГОТОВОЕ НАПРАВЛЕНИЕ – ПЕРЕХОД К ПРЛ.    *
// COMMENT-SOURCE esml.be:87 ВХОД: НЕТ *
// COMMENT-SOURCE esml.be:88 ВЫХОД:      ПЕРЕХОД К ВРМЛ, ПРЛ ИЛИ G62032        *
// COMMENT-SOURCE esml.be:89 ИСПОЛЬЗУЕТ: М16                                   *
// PROVENANCE lst-code PROVED  OBJECT 0306200702200000
    emit_word(W_0021, f);
    // === SECTION: G62026 ===
    // --- WORD 0022 @ 062026 ---
// GENERATED/FROM-LST esml.lst:110 N_GEN 0161 КОМАНДА 00 010 0000 G62026 СЧ ШКАП
// GENERATED/FROM-LST esml.lst:111 N_GEN 0162 КОМАНДА 00 011 0000  И     ДЛЯНБ+1
// GENERATED/N2 L: +ДИСП70/ШКАП=003372 +extra 00000
// GENERATED/N2 R: +ДИСП70/ДЛЯНБ=003052 +literal 00001 +extra 10000
// COMMENT-SOURCE esml.be:91 ШКАЛА ГОТОВНОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010337200113053
    emit_word(W_0022, f);
    // --- WORD 0023 @ 062027 ---
// GENERATED/FROM-LST esml.lst:112 N_GEN 0163 КОМАНДА 00 26 62033  ПО    ВРМЛ
// GENERATED/FROM-LST esml.lst:113 N_GEN 0164 КОМАНДА 00 012 0000  НТЖ   МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 20000
// COMMENT-SOURCE esml.be:92 ПРОВЕРИТЬ АКТИВНЫЕ НАПР.
// COMMENT-SOURCE esml.be:93 НЕТ ГОТОВЫХ – ВЫХОД
// PROVENANCE lst-reloc TESTED  OBJECT 0266203301122325
    emit_word(W_0023, f);
    // --- WORD 0024 @ 062030 ---
// GENERATED/FROM-LST esml.lst:114 N_GEN 0165 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:115 N_GEN 0166 КОМАНДА 00 011 0000  И     Е32П25
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE esml.be:94 СРАВНИТЬ С ЗАНЯТЫМИ МГ
// COMMENT-SOURCE esml.be:95 ОБНОВИТЬ ШКАЛУ ЗАНЯТОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0100232501112106
    // TEXT 4 4 ≡^ 4 ×^ Q
    emit_text_word(TEXT_03, f);
    // --- WORD 0025 @ 062031 ---
// GENERATED/FROM-LST esml.lst:116 N_GEN 0167 КОМАНДА 16 24 00004  УИА   4(М16)
// GENERATED/FROM-LST esml.lst:117 N_GEN 0168 КОМАНДА 00 27  0000  ПЕ    ПРЛ
// GENERATED/N2 R: +ДМЛМБ/ПРЛ=064770 +extra 00000
// COMMENT-SOURCE esml.be:96 ПРОВЕРИТЬ НАЛИЧИЕ ЗАНЯТЫХ
// COMMENT-SOURCE esml.be:97 КОД ЗАВЕРШЕНИЯ ОБМЕНА
// PROVENANCE lst-reloc TESTED  OBJECT 7240000402764770
    emit_word(W_0025, f);
    // === SECTION: G62032 ===
    // --- WORD 0026 @ 062032 ---
// GENERATED/FROM-LST esml.lst:118 N_GEN 0169 КОМАНДА 00 000 0000 G62032 ЗП МЛЕС
// GENERATED/FROM-LST esml.lst:119 N_GEN 0170 КОМАНДА 00 30  0000  ПБ    ПРЛ
// GENERATED/N2 L: +ДИСП70/МЛЕС=003373 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЛ=064770 +extra 00000
// COMMENT-SOURCE esml.be:98 ЕСЛИ ЕСТЬ – ОБРАБОТКА
// COMMENT-SOURCE esml.be:99 СБРОСИТЬ СЧЁТЧИК ВХОЖДЕНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0000337303064770
    emit_word(W_0026, f);
    // === SECTION: ВРМЛ ===
    // --- WORD 0027 @ 062033 ---
// GENERATED/FROM-LST esml.lst:130 N_GEN 0181 КОМАНДА 00 010 0000 ВРМЛ СЧ ДОП
// !ЕСМЛ-100 СТР. 12/12 , ТАЙМЕР ДВИЖЕНИЯ
// GENERATED/FROM-LST esml.lst:131 N_GEN 0182 КОМАНДА 00 26 62061  ПО    ПОДГ
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:100 ПЕРЕХОД К ЗАВЕРШЕНИЮ ОБМЕНА
// COMMENT-SOURCE esml.be:103 ВРМЛ – ОБРАБОТКА МЕДЛЕННОГО КАНАЛА ЕС-5017       *
// COMMENT-SOURCE esml.be:104 УПРАВЛЯЕТ ТАЙМЕРОМ ДВИЖЕНИЯ И ПРОВЕРЯЕТ          *
// COMMENT-SOURCE esml.be:105 ЗАВЕРШЕНИЕ ОПЕРАЦИЙ ПОДВОДА. *
// COMMENT-SOURCE esml.be:106 ВХОД: НЕТ *
// COMMENT-SOURCE esml.be:107 ВЫХОД: ПЕРЕХОД К ПОДГ ИЛИ ПРЛ *
// COMMENT-SOURCE esml.be:108 ИСПОЛЬЗУЕТ: М16, ДОП, ДОПВР, КУС5 *
// COMMENT-SOURCE esml.be:109 ВЫЗЫВАЕТ: Е1352, УСТ, ПРЛ, ВВОДП1 *
// COMMENT-SOURCE esml.be:111 ТАЙМЕР ДВИЖЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232002662061
    emit_word(W_0027, f);
    // --- WORD 0028 @ 062034 ---
// GENERATED/FROM-LST esml.lst:132 N_GEN 0183 КОМАНДА 00 012 0000  НТЖ   ДОПВР
// GENERATED/FROM-LST esml.lst:133 N_GEN 0184 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +КИТ/ДОПВР=072321 +extra 20000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// COMMENT-SOURCE esml.be:112 ЕСЛИ 0 – НЕТ АКТИВНОЙ ОПЕРАЦИИ
// COMMENT-SOURCE esml.be:113 СРАВНИТЬ С ПРЕДЕЛОМ
// PROVENANCE lst-reloc TESTED  OBJECT 0112232100110166
    emit_word(W_0028, f);
    // --- WORD 0029 @ 062035 ---
// GENERATED/FROM-LST esml.lst:134 N_GEN 0185 КОМАНДА 00 26 62061  ПО    ПОДГ
// GENERATED/FROM-LST esml.lst:135 N_GEN 0186 КОМАНДА 00 010 0000  СЧ    ДОП
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:114 ПРОВЕРИТЬ БИТ 15
// COMMENT-SOURCE esml.be:115 ЕСЛИ НЕ ИСТЕК – ПОДГ
// PROVENANCE lst-reloc TESTED  OBJECT 0266206101102320
    emit_word(W_0029, f);
    // --- WORD 0030 @ 062036 ---
// GENERATED/FROM-LST esml.lst:136 N_GEN 0187 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST esml.lst:137 N_GEN 0188 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:116 ИНКРЕМЕНТ ТАЙМЕРА
// PROVENANCE lst-reloc TESTED  OBJECT 0013016201002320
    emit_word(W_0030, f);
    // --- WORD 0031 @ 062037 ---
// GENERATED/FROM-LST esml.lst:138 N_GEN 0189 КОМАНДА 00 012 0000  НТЖ   ДОПВР
// GENERATED/FROM-LST esml.lst:139 N_GEN 0190 КОМАНДА 00 27 62061 ПЕ ПОДГ ВРЕМЯ
// ДВИЖЕНИЯ НЕ ИСТЕКЛО , НЕ ИСТЕКЛО
// GENERATED/N2 L: +КИТ/ДОПВР=072321 +extra 20000
// COMMENT-SOURCE esml.be:119 СРАВНИТЬ С ПРЕДЕЛОМ
// PROVENANCE lst-reloc TESTED  OBJECT 0112232102762061
    emit_word(W_0031, f);
    // --- WORD 0032 @ 062040 ---
// GENERATED/FROM-LST esml.lst:140 N_GEN 0191 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST esml.lst:141 N_GEN 0192 КОМАНДА 00 22 63575  МОДА  Е1352К
// COMMENT-SOURCE esml.be:120 НЕ ИСТЕКЛО
// COMMENT-SOURCE esml.be:121 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 0010016202263575
    emit_word(W_0032, f);
    // --- WORD 0033 @ 062041 ---
// GENERATED/FROM-LST esml.lst:142 N_GEN 0193 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:143 N_GEN 0194 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:122 ДЛЯ ФИКСАЦИИ ОШИБКИ
// PROVENANCE lst-code PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0034 @ 062042 ---
// GENERATED/FROM-LST esml.lst:146 N_GEN 0195 КОМАНДА 00 23  0000  МОД   КУС5
// GENERATED/FROM-LST esml.lst:147 N_GEN 0196 КОМАНДА 00 033 0110  УВВ   ’110’
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:124 ОЧИСТИТЬ СМ
// COMMENT-SOURCE esml.be:125 ВЫБРАТЬ НАПРАВЛЕНИЕ ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0237232300330110
    emit_word(W_0034, f);
    // --- WORD 0035 @ 062043 ---
// GENERATED/FROM-LST esml.lst:148 N_GEN 0197 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:149 N_GEN 0198 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000400000
    // TEXT 2 _ _ 2 _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0036 @ 062044 ---
// GENERATED/FROM-LST esml.lst:150 N_GEN 0199 КОМАНДА 00 033 4115  УВВ   ’4115’
// GENERATED/FROM-LST esml.lst:151 N_GEN 0200 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:129 ЧТЕНИЕ СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0033411500400000
    // TEXT 1 Ш^ ‾ 2 _ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0037 @ 062045 ---
// GENERATED/FROM-LST esml.lst:152 N_GEN 0201 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST esml.lst:153 N_GEN 0202 КОМАНДА 00 27 62055 ПЕ УСТ ДВИЖ.
// БЫЛО
// COMMENT-SOURCE esml.be:131 ПРОВЕРИТЬ БИТ ДВИЖЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0011016202762055
    emit_word(W_0037, f);
    // --- WORD 0038 @ 062046 ---
// GENERATED/FROM-LST esml.lst:154 N_GEN 0203 КОМАНДА 00 010 0000  СЧ    ДОП
// GENERATED/FROM-LST esml.lst:155 N_GEN 0204 КОМАНДА 00 015 0103 ИЛИ Е48
// УСТАНОВКА ПРИЗНАКА "БЕЗ ДВИЖЕНИЯ" , ОШИБКА
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:132 ЕСЛИ БЫЛО
// COMMENT-SOURCE esml.be:133 ИНАЧЕ: ФИКСИРУЕМ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232000150103
    // TEXT 4 4^ ∨^ _ ∨^ J
    emit_text_word(TEXT_07, f);
    // --- WORD 0039 @ 062047 ---
// GENERATED/FROM-LST esml.lst:156 N_GEN 0205 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:134 ОШИБКА
// PROVENANCE lst-reloc TESTED  OBJECT 0100232002200000
    // TEXT 4 4 ∨^ 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: G62050 ===
    // --- WORD 0040 @ 062050 ---
// GENERATED/FROM-LST esml.lst:158 N_GEN 0206 КОМАНДА 16 24 00004 G62050 УИА
// 4(М16)
// GENERATED/FROM-LST esml.lst:159 N_GEN 0207 КОМАНДА 00 30  0000  ПБ    ПРЛ
// GENERATED/N2 R: +ДМЛМБ/ПРЛ=064770 +extra 00000
// COMMENT-SOURCE esml.be:136 КОД ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 7240000403064770
    emit_word(W_0040, f);
    // === SECTION: Е1352 ===
    // --- WORD 0041 @ 062051 ---
// GENERATED/FROM-LST esml.lst:168 N_GEN 0216 КОМАНДА 00 22 63575 Е1352 МОДА
// Е1352К
// GENERATED/FROM-LST esml.lst:169 N_GEN 0217 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:137 ПЕРЕХОД К ОБРАБОТКЕ ОШИБКИ
// COMMENT-SOURCE esml.be:140 Е1352 – ОБРАБОТКА ПРЕРЫВАНИЯ ПО ОШИБКЕ ДВИЖЕНИЯ *
// COMMENT-SOURCE esml.be:141 ВЫЗЫВАЕТСЯ ПРИ ФИКСАЦИИ ОШИБКИ В ТАЙМЕРЕ. *
// COMMENT-SOURCE esml.be:142 ВХОД: НЕТ *
// COMMENT-SOURCE esml.be:143 ВЫХОД: ПЕРЕХОД К ПРЛ *
// COMMENT-SOURCE esml.be:144 ИСПОЛЬЗУЕТ: М16, ДОПВР, ПРСТОП *
// COMMENT-SOURCE esml.be:146 ПРОВЕРИТЬ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 0226357500100000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 062052 ---
// GENERATED/FROM-LST esml.lst:170 N_GEN 0218 КОМАНДА 00 27 62050  ПЕ    G62050
// GENERATED/FROM-LST esml.lst:171 N_GEN 0219 КОМАНДА 00 22 62332  МОДА  ПРСТОП
// COMMENT-SOURCE esml.be:148 ЕСЛИ УЖЕ БЫЛА ОШИБКА
// PROVENANCE lst-code PROVED  OBJECT 0276205002262332
    emit_word(W_0042, f);
    // --- WORD 0043 @ 062053 ---
// GENERATED/FROM-LST esml.lst:172 N_GEN 0220 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:173 N_GEN 0221 КОМАНДА 00 000 0000  ЗП    ДОПВР
// GENERATED/N2 R: +КИТ/ДОПВР=072321 +extra 00000
// COMMENT-SOURCE esml.be:149 УСТАНОВИТЬ ПРИЗНАК ОСТАНОВА
// PROVENANCE lst-reloc TESTED  OBJECT 0000000001002321
    // TEXT _ _ _ 4 4 ∧^
    emit_text_word(TEXT_09, f);
    // --- WORD 0044 @ 062054 ---
// GENERATED/FROM-LST esml.lst:174 N_GEN 0222 КОМАНДА 00 30 62050  ПБ    G62050
// COMMENT-SOURCE esml.be:151 СБРОСИТЬ ПРЕДЕЛ
// COMMENT-SOURCE esml.be:152 ПЕРЕХОД К ОБРАБОТКЕ
// COMMENT-SOURCE esml.be:155 УСТ – ОСТАНОВ ЛЕНТЫ ЕС-5017 ПО ТАЙМЕРУ *
// COMMENT-SOURCE esml.be:156 ВЫПОЛНЯЕТ ОСТАНОВ ДВИЖЕНИЯ И ЗАПУСКАЕТ ПРОВЕРКУ. *
// COMMENT-SOURCE esml.be:157 ВХОД: НЕТ *
// COMMENT-SOURCE esml.be:158 ВЫХОД: ПЕРЕХОД К ПОДГ ИЛИ ПРЛ *
// COMMENT-SOURCE esml.be:159 ИСПОЛЬЗУЕТ: КУС5, М16, ДОП *
// PROVENANCE lst-code PROVED  OBJECT 0306205002200000
    emit_word(W_0044, f);
    // === SECTION: УСТ ===
    // --- WORD 0045 @ 062055 ---
// GENERATED/FROM-LST esml.lst:184 N_GEN 0231 КОМАНДА 00 010 0000 УСТ СЧ КУС5
// !ЕСМЛ-100 СТР. 46/46 , НАПРАВЛЕНИЕ ЕС
// GENERATED/FROM-LST esml.lst:185 N_GEN 0232 КОМАНДА 00 22 62332  МОДА  ПРСТОП
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:161 НАПРАВЛЕНИЕ ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0110232302262332
    emit_word(W_0045, f);
    // --- WORD 0046 @ 062056 ---
// GENERATED/FROM-LST esml.lst:186 N_GEN 0233 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:187 N_GEN 0234 КОМАНДА 00 010 0146  СЧ    Е13
// COMMENT-SOURCE esml.be:162 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 0000000000100146
    emit_word(W_0046, f);
    // --- WORD 0047 @ 062057 ---
// GENERATED/FROM-LST esml.lst:188 N_GEN 0235 КОМАНДА 00 23  0000  МОД   КУС5
// GENERATED/FROM-LST esml.lst:189 N_GEN 0236 КОМАНДА 00 033 0110 УВВ ’110’
// ОСТАНОВ ЛЕНТЫ ЕС-5017
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:164 КОМАНДА ОСТАНОВА
// COMMENT-SOURCE esml.be:165 ДЛЯ ВЫБРАННОГО НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0237232300330110
    emit_word(W_0047, f);
    // --- WORD 0048 @ 062060 ---
// GENERATED/FROM-LST esml.lst:190 N_GEN 0237 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST esml.lst:191 N_GEN 0238 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:167 УСТАНОВИТЬ ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0010016201002320
    emit_word(W_0048, f);
    // === SECTION: ПОДГ ===
    // --- WORD 0049 @ 062061 ---
// GENERATED/FROM-LST esml.lst:192 N_GEN 0239 КОМАНДА 00 010 0000 ПОДГ СЧ СЧПР2
// GENERATED/FROM-LST esml.lst:193 N_GEN 0240 КОМАНДА 00 30  0000  ПБ    ВВОДП1
// GENERATED/N2 L: +ДИСП70/СЧПР2=000402 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВВОДП1=004115 +extra 00000
// COMMENT-SOURCE esml.be:169 ПЕРЕЙТИ К ПЕРИОДИЧЕСКОЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0010040203004115
    // TEXT _ 1^ 2 / 8 ‾
    emit_text_word(TEXT_10, f);
    // === SECTION: G62062 ===
    // --- WORD 0050 @ 062062 ---
// GENERATED/FROM-LST esml.lst:202 N_GEN 0249 КОМАНДА 00 010 0000 G62062 СЧ МГЗ
// GENERATED/FROM-LST esml.lst:203 N_GEN 0250 КОМАНДА 00 011 0000  И     Е32П25
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE esml.be:170 ОБРАБОТКЕ
// COMMENT-SOURCE esml.be:173 G62062 – ОБРАБОТКА СОВПАДЕНИЯ ШКАЛЫ ШР+1 *
// COMMENT-SOURCE esml.be:174 ПРОВЕРЯЕТ НАЛИЧИЕ ЗАНЯТЫХ МГ И ОСВОБОЖДАЕТ ИХ. *
// COMMENT-SOURCE esml.be:175 ВХОД: НЕТ *
// COMMENT-SOURCE esml.be:176 ВЫХОД: ПЕРЕХОД К G62065, G62026 ИЛИ ВРМЛ *
// COMMENT-SOURCE esml.be:177 ИСПОЛЬЗУЕТ: М16, МГЗ, ШКАП, ДОП, ШЗЗОБМ *
// COMMENT-SOURCE esml.be:179 ШКАЛА ЗАНЯТЫХ МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232501112106
    // TEXT 4 4^ ≡^ 4 ×^ Q
    emit_text_word(TEXT_11, f);
    // --- WORD 0051 @ 062063 ---
// GENERATED/FROM-LST esml.lst:204 N_GEN 0251 КОМАНДА 00 27 62065  ПЕ    G62065
// GENERATED/FROM-LST esml.lst:205 N_GEN 0252 КОМАНДА 00 000 0000  ЗП    МЛЕС
// GENERATED/N2 R: +ДИСП70/МЛЕС=003373 +extra 00000
// COMMENT-SOURCE esml.be:180 ВЫДЕЛИТЬ АКТИВНЫЕ
// COMMENT-SOURCE esml.be:181 ЕСЛИ ЕСТЬ – ОБРАБОТКА
// PROVENANCE lst-reloc TESTED  OBJECT 0276206500003373
    emit_word(W_0051, f);
    // --- WORD 0052 @ 062064 ---
// GENERATED/FROM-LST esml.lst:206 N_GEN 0253 КОМАНДА 00 30 62026  ПБ    G62026
// COMMENT-SOURCE esml.be:182 СБРОСИТЬ СЧЁТЧИК
// COMMENT-SOURCE esml.be:183 ПРОДОЛЖИТЬ ОБРАБОТКУ
// PROVENANCE lst-code PROVED  OBJECT 0306202602200000
    emit_word(W_0052, f);
    // === SECTION: G62065 ===
    // --- WORD 0053 @ 062065 ---
// GENERATED/FROM-LST esml.lst:208 N_GEN 0254 КОМАНДА 00 000 0000 G62065 ЗП МЛЕС
// GENERATED/FROM-LST esml.lst:211 N_GEN 0255 КОМАНДА 00 012 0000  НТЖ   МГЗ
// GENERATED/N2 L: +ДИСП70/МЛЕС=003373 +extra 00000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 20000
// COMMENT-SOURCE esml.be:184 СБРОСИТЬ СЧЁТЧИК
// PROVENANCE lst-reloc TESTED  OBJECT 0000337301122325
    emit_word(W_0053, f);
    // --- WORD 0054 @ 062066 ---
// GENERATED/FROM-LST esml.lst:212 N_GEN 0256 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:213 N_GEN 0257 КОМАНДА 00 010 0000  СЧ    МЛЕС
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +ДИСП70/МЛЕС=003373 +extra 00000
// COMMENT-SOURCE esml.be:185 СБРОСИТЬ ФЛАГИ ЗАНЯТОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0100232500103373
    emit_word(W_0054, f);
    // --- WORD 0055 @ 062067 ---
// GENERATED/FROM-LST esml.lst:214 N_GEN 0258 КОМАНДА 00 015 0000  ИЛИ   ШКАП
// GENERATED/FROM-LST esml.lst:215 N_GEN 0259 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/N2 L: +ДИСП70/ШКАП=003372 +extra 50000
// COMMENT-SOURCE esml.be:187 УСТАНОВИТЬ ШКАПУ ГОТОВНОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0015337200150103
    emit_word(W_0055, f);
    // --- WORD 0056 @ 062070 ---
// GENERATED/FROM-LST esml.lst:216 N_GEN 0260 КОМАНДА 00 000 0000  ЗП    ШКАП
// GENERATED/FROM-LST esml.lst:217 N_GEN 0261 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ШКАП=003372 +extra 00000
// COMMENT-SOURCE esml.be:189 ВКЛЮЧИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0000337200100000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 062071 ---
// GENERATED/FROM-LST esml.lst:218 N_GEN 0262 КОМАНДА 00 000 0000  ЗП    МЛЕС
// GENERATED/FROM-LST esml.lst:219 N_GEN 0263 КОМАНДА 00 010 0000  СЧ    ДОП
// GENERATED/N2 L: +ДИСП70/МЛЕС=003373 +extra 00000
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:191 ОЧИСТИТЬ МЛЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0000337301102320
    emit_word(W_0057, f);
    // --- WORD 0058 @ 062072 ---
// GENERATED/FROM-LST esml.lst:220 N_GEN 0264 КОМАНДА 00 27 62033  ПЕ    ВРМЛ
// GENERATED/FROM-LST esml.lst:221 N_GEN 0265 КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
// GENERATED/N2 R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// COMMENT-SOURCE esml.be:193 ПРОВЕРИТЬ ТАЙМЕР
// COMMENT-SOURCE esml.be:194 ЕСЛИ АКТИВЕН – ВЫХОД
// PROVENANCE lst-reloc TESTED  OBJECT 0276203300103764
    emit_word(W_0058, f);
    // --- WORD 0059 @ 062073 ---
// GENERATED/FROM-LST esml.lst:222 N_GEN 0266 КОМАНДА 00 27 62033  ПЕ    ВРМЛ
// GENERATED/FROM-LST esml.lst:223 N_GEN 0267 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:195 ПРОВЕРИТЬ ОЖИДАНИЕ ОБМЕНА
// COMMENT-SOURCE esml.be:196 ЕСЛИ ЕСТЬ – ВЫХОД
// PROVENANCE lst-code PROVED  OBJECT 0276203300100000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 062074 ---
// GENERATED/FROM-LST esml.lst:224 N_GEN 0268 КОМАНДА 16 24 00004  УИА   4(М16)
// GENERATED/FROM-LST esml.lst:225 N_GEN 0269 КОМАНДА 00 30 62032  ПБ    G62032
// COMMENT-SOURCE esml.be:197 ОЧИСТИТЬ СМ
// COMMENT-SOURCE esml.be:198 КОД ЗАВЕРШЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 7240000403062032
    emit_word(W_0060, f);
    // === SECTION: ЗД ===
    // --- WORD 0061 @ 062075 ---
// GENERATED/FROM-LST esml.lst:234 N_GEN 0278 КОМАНДА 10 24 00020 ЗД УИА 16(М10)
// GENERATED/FROM-LST esml.lst:235 N_GEN 0279 КОМАНДА 00 30 63337  ПБ    ЗАПДВ
// COMMENT-SOURCE esml.be:199 ПЕРЕХОД К ЗАВЕРШЕНИЮ
// COMMENT-SOURCE esml.be:202 ЗД – ПОДВОД ЛЕНТЫ ЕС-5017 (ЗОНА ДВИЖЕНИЯ)        *
// COMMENT-SOURCE esml.be:203 ВЫЗЫВАЕТ ОБЩУЮ ПРОЦЕДУРУ ЗАПДВ.                  *
// COMMENT-SOURCE esml.be:204 ВХОД: М10 – КОД ОПЕРАЦИИ *
// COMMENT-SOURCE esml.be:205 ВЫХОД: ПЕРЕХОД К ЗАПДВ *
// COMMENT-SOURCE esml.be:206 ИСПОЛЬЗУЕТ: М10 *
// COMMENT-SOURCE esml.be:208 КОД ОПЕРАЦИИ ПОДВОДА
// PROVENANCE lst-code PROVED  OBJECT 4240002003063337
    emit_word(W_0061, f);
    // === SECTION: МВ1 ===
    // --- WORD 0062 @ 062076 ---
// GENERATED/FROM-LST esml.lst:245 N_GEN 0289 КОМАНДА 00 010 0000 МВ1 СЧ Е18П1
// GENERATED/FROM-LST esml.lst:246 N_GEN 0290 КОМАНДА 00 012 0142  НТЖ   Е17
// GENERATED/N2 L: +ДИСП70/Е18П1=000506 +extra 00000
// COMMENT-SOURCE esml.be:209 ПЕРЕХОД К ОБЩЕЙ ПРОЦЕДУРЕ
// COMMENT-SOURCE esml.be:212 МВ1 – ПРОВЕРКА КУС ДЛЯ ЕС-5017                   *
// COMMENT-SOURCE esml.be:213 ОПРЕДЕЛЯЕТ, ОТНОСИТСЯ ЛИ ЗАКАЗ К ЕС-5017. *
// COMMENT-SOURCE esml.be:214 ВХОД: ФКУС – КУС ЗАКАЗА *
// COMMENT-SOURCE esml.be:215 ВЫХОД:      ПЕРЕХОД К ФЗО5 ИЛИ ВХЛ               *
// COMMENT-SOURCE esml.be:216 ИСПОЛЬЗУЕТ: М10, М14, М16 *
// COMMENT-SOURCE esml.be:217 ВЫЗЫВАЕТ: ЧТРС, ВШГ *
// COMMENT-SOURCE esml.be:219 МАСКА ПРОВЕРКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010050600120142
    emit_word(W_0062, f);
    // --- WORD 0063 @ 062077 ---
// GENERATED/FROM-LST esml.lst:247 N_GEN 0291 КОМАНДА 00 011 0000  И     ФКУС
// GENERATED/FROM-LST esml.lst:248 N_GEN 0292 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 10000
// COMMENT-SOURCE esml.be:220 СБРОСИТЬ БИТ 17
// COMMENT-SOURCE esml.be:221 ПРИМЕНИТЬ К КУС
// PROVENANCE lst-reloc TESTED  OBJECT 0011062000120156
    emit_word(W_0063, f);
    // --- WORD 0064 @ 062100 ---
// GENERATED/FROM-LST esml.lst:249 N_GEN 0293 КОМАНДА 00 27  0000  ПЕ    ФЗО5
// GENERATED/FROM-LST esml.lst:250 N_GEN 0294 КОМАНДА 00 010 0000  СЧ    ФКУС
// GENERATED/N2 L: +ВЗУ/ФЗО5=006264 +extra 00000
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:222 СРАВНИТЬ С ПРИЗНАКОМ ЕС
// COMMENT-SOURCE esml.be:223 НЕ ЕС – ОБЫЧНЫЙ ОБМЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0270626400100620
    // TEXT - /^ Ф^ _ 1^ ⏨^
    emit_text_word(TEXT_12, f);
    // --- WORD 0065 @ 062101 ---
// GENERATED/FROM-LST esml.lst:251 N_GEN 0295 КОМАНДА 00 000 0000  ЗП    ЗАКАЗ
// GENERATED/FROM-LST esml.lst:252 N_GEN 0296 КОМАНДА 00 010 0000  СЧ    КУС5
// GENERATED/N2 L: +КИТ/ЗАКАЗ=072322 +extra 00000
// GENERATED/N2 R: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:224 СОХРАНИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0100232201102323
    // TEXT 4 4 ⊃^ 4 4^ ¬^
    emit_text_word(TEXT_13, f);
    // --- WORD 0066 @ 062102 ---
// GENERATED/FROM-LST esml.lst:253 N_GEN 0297 КОМАНДА 00 27 0000 ПЕ ВХЛ
// НАПРАВЛЕНИЕ ЕС ЗАНЯТО , ЗАНЯТО ОТЛОЖИТЬ
// GENERATED/FROM-LST esml.lst:254 N_GEN 0298 КОМАНДА 10 24 0000 УИА ВХЛ(М10)
// GENERATED/N2 L: +ВЗУ/ВХЛ=005630 +extra 00000
// GENERATED/N2 R: +ВЗУ/ВХЛ=005630 +extra 00000
// COMMENT-SOURCE esml.be:226 ПРОВЕРИТЬ ЗАНЯТОСТЬ ЕС
// COMMENT-SOURCE esml.be:227 ЗАНЯТО – ОТЛОЖИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0270563042405630
    // TEXT - -^ ]^ +^ - ]^
    emit_text_word(TEXT_14, f);
    // === SECTION: ЧТРС ===
    // --- WORD 0067 @ 062103 ---
// GENERATED/FROM-LST esml.lst:263 N_GEN 0307 КОМАНДА 00 24 02003 ЧТРС УИА
// ’2003’ !СТР. 69/81 , БЛОКИРОВКА ПРЕРЫВАНИЙ
// GENERATED/FROM-LST esml.lst:264 N_GEN 0308 КОМАНДА 00 042 0014  СЧИ   М14
// COMMENT-SOURCE esml.be:228 АДРЕС ВОЗВРАТА ПРИ ОТКАЗЕ
// COMMENT-SOURCE esml.be:231 ЧТРС – ЧТЕНИЕ ГОТОВНОСТИ НАПРАВЛЕНИЙ ЕС-5017 *
// COMMENT-SOURCE esml.be:232 ОПРАШИВАЕТ ВСЕ 8 НАПРАВЛЕНИЙ И ФИКСИРУЕТ
// ГОТОВНОСТЬ.*
// COMMENT-SOURCE esml.be:233 ВХОД: М10 – АДРЕС ВОЗВРАТА *
// COMMENT-SOURCE esml.be:234 ВЫХОД: ГОТОВЫЕ МГ ОТМЕЧЕНЫ В ПРОМ *
// COMMENT-SOURCE esml.be:235 ИСПОЛЬЗУЕТ: М14, М16, ИМ14, ПРОМ *
// COMMENT-SOURCE esml.be:237 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code PROVED  OBJECT 0240200300420014
    // TEXT + 4 3 2 А /
    emit_text_word(TEXT_15, f);
    // --- WORD 0068 @ 062104 ---
// GENERATED/FROM-LST esml.lst:265 N_GEN 0309 КОМАНДА 00 22 62334  МОДА  ИМ14
// GENERATED/FROM-LST esml.lst:266 N_GEN 0310 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE esml.be:238 СОХРАНИТЬ М14
// COMMENT-SOURCE esml.be:239 В ЯЧЕЙКУ ИМ14
// PROVENANCE lst-code PROVED  OBJECT 0226233400000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 062105 ---
// GENERATED/FROM-LST esml.lst:267 N_GEN 0311 КОМАНДА 16 24 77771  УИА   -7(М16)
// GENERATED/FROM-LST esml.lst:268 N_GEN 0312 КОМАНДА 14 24 00007  УИА   7(М14)
// COMMENT-SOURCE esml.be:241 СЧЁТЧИК ЦИКЛА ПО НАПРАВЛЕНИЯМ
// PROVENANCE lst-code PROVED  OBJECT 7247777162400007
    emit_word(W_0069, f);
    // --- WORD 0070 @ 062106 ---
// GENERATED/FROM-LST esml.lst:269 N_GEN 0313 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:270 N_GEN 0314 КОМАНДА 00 22 62333  МОДА  ПРОМ
// COMMENT-SOURCE esml.be:242 НАЧАЛЬНОЕ ЗНАЧЕНИЕ М14
// PROVENANCE lst-code PROVED  OBJECT 0010000002262333
    emit_word(W_0070, f);
    // --- WORD 0071 @ 062107 ---
// GENERATED/FROM-LST esml.lst:271 N_GEN 0315 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE esml.be:244 ОЧИСТИТЬ ПРОМ
// PROVENANCE lst-code PROVED  OBJECT 0000000002200000
    emit_word(W_0071, f);
    // === SECTION: ОПР ===
    // --- WORD 0072 @ 062110 ---
// GENERATED/FROM-LST esml.lst:273 N_GEN 0316 КОМАНДА 16 033 0117 ОПР УВВ
// ’117’(М16) ВЫБОР НМЛ ЕС-5017 , ВЫБОР НАПРАВЛЕНИЯ
// GENERATED/FROM-LST esml.lst:276 N_GEN 0317 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:246 ВЫБОР НАПРАВЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 7033011700400000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 062111 ---
// GENERATED/FROM-LST esml.lst:277 N_GEN 0318 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:278 N_GEN 0319 КОМАНДА 00 033 4115 УВВ ’4115’
// ЧТЕНИЕ РС ЕС-5017 , ЧТЕНИЕ СОСТОЯНИЯ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000334115
    emit_word(W_0073, f);
    // --- WORD 0074 @ 062112 ---
// GENERATED/FROM-LST esml.lst:279 N_GEN 0320 КОМАНДА 00 22 62335  МОДА  Е9Е8
// GENERATED/FROM-LST esml.lst:280 N_GEN 0321 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:249 ЧТЕНИЕ СОСТОЯНИЯ
// COMMENT-SOURCE esml.be:250 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226233500110000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 062113 ---
// GENERATED/FROM-LST esml.lst:281 N_GEN 0322 КОМАНДА 00 012 0153  НТЖ   Е8
// GENERATED/FROM-LST esml.lst:282 N_GEN 0323 КОМАНДА 00 26 62120 ПО КЦОПР ЕСТЬ
// ГОТ. МГ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015302662120
    emit_word(W_0075, f);
    // --- WORD 0076 @ 062114 ---
// GENERATED/FROM-LST esml.lst:283 N_GEN 0324 КОМАНДА 00 012 0152  НТЖ   Е9
// GENERATED/FROM-LST esml.lst:284 N_GEN 0325 КОМАНДА 00 26 62120 ПО КЦОПР ИДЕТ
// ПРМ
// COMMENT-SOURCE esml.be:253 ЕСЛИ ГОТОВО
// PROVENANCE lst-code PROVED  OBJECT 0012015202662120
    emit_word(W_0076, f);
    // --- WORD 0077 @ 062115 ---
// GENERATED/FROM-LST esml.lst:285 N_GEN 0326 КОМАНДА 14 010 0153  СЧ    Е8(М14)
// GENERATED/FROM-LST esml.lst:286 N_GEN 0327 КОМАНДА 00 22 62333  МОДА  ПРОМ
// COMMENT-SOURCE esml.be:255 ИДЁТ ПРИЁМ
// COMMENT-SOURCE esml.be:256 ОТМЕТИТЬ В ПРОМ
// PROVENANCE lst-code PROVED  OBJECT 6010015302262333
    emit_word(W_0077, f);
    // --- WORD 0078 @ 062116 ---
// GENERATED/FROM-LST esml.lst:287 N_GEN 0328 КОМАНДА 00 015 0000  ИЛИ
// GENERATED/FROM-LST esml.lst:288 N_GEN 0329 КОМАНДА 00 22 62333  МОДА  ПРОМ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015000002262333
    emit_word(W_0078, f);
    // --- WORD 0079 @ 062117 ---
// GENERATED/FROM-LST esml.lst:289 N_GEN 0330 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:290 N_GEN 0331 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000100000
    emit_word(W_0079, f);
    // === SECTION: КЦОПР ===
    // --- WORD 0080 @ 062120 ---
// GENERATED/FROM-LST esml.lst:291 N_GEN 0332 КОМАНДА 14 25 77777 КЦОПР СЛИА
// -1(М14)
// GENERATED/FROM-LST esml.lst:292 N_GEN 0333 КОМАНДА 16 37 62110 ЦИКЛ ОПР(М16)
// COMMENT-SOURCE esml.be:262 СЛЕДУЮЩИЙ БИТ
// PROVENANCE lst-code PROVED  OBJECT 6257777773762110
    emit_word(W_0080, f);
    // --- WORD 0081 @ 062121 ---
// GENERATED/FROM-LST esml.lst:293 N_GEN 0334 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST esml.lst:294 N_GEN 0335 КОМАНДА 00 010 0000  СЧ    ЗАКАЗ
// GENERATED/N2 R: +КИТ/ЗАКАЗ=072322 +extra 00000
// COMMENT-SOURCE esml.be:263 ПОВТОРИТЬ
// COMMENT-SOURCE esml.be:264 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0240000301102322
    emit_word(W_0081, f);
    // --- WORD 0082 @ 062122 ---
// GENERATED/FROM-LST esml.lst:295 N_GEN 0336 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST esml.lst:296 N_GEN 0337 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE esml.be:265 ВЗЯТЬ ЗАКАЗ
// COMMENT-SOURCE esml.be:266 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0036015200400014
    emit_word(W_0082, f);
    // --- WORD 0083 @ 062123 ---
// GENERATED/FROM-LST esml.lst:297 N_GEN 0338 КОМАНДА 00 22 62333  МОДА  ПРОМ
// GENERATED/FROM-LST esml.lst:298 N_GEN 0339 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:268 ВЗЯТЬ РЕЗУЛЬТАТ
// PROVENANCE lst-code PROVED  OBJECT 0226233300100000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 062124 ---
// GENERATED/FROM-LST esml.lst:299 N_GEN 0340 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST esml.lst:300 N_GEN 0341 КОМАНДА 14 23 0000 МОД ТУС-1(М14)
// ГОТ. МГ -> В ИПЗ НОМБОБ , ЗАПИСАТЬ В ИП
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:270 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036006062302122
    emit_word(W_0084, f);
    // --- WORD 0085 @ 062125 ---
// GENERATED/FROM-LST esml.lst:301 N_GEN 0342 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:302 N_GEN 0343 КОМАНДА 14 010 0102 СЧ Е48-1(М14)
// COMMENT-SOURCE esml.be:271 ЗАПИСАТЬ В ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 0000000060100102
    emit_word(W_0085, f);
    // --- WORD 0086 @ 062126 ---
// GENERATED/FROM-LST esml.lst:303 N_GEN 0344 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST esml.lst:304 N_GEN 0345 КОМАНДА 15 31 0000 ПВ ВШГ(М15)
// GENERATED/N2 R: +ВИСП/ВШГ=017760 +extra 00000
// COMMENT-SOURCE esml.be:273 АКТИВИРОВАТЬ НОМБОБ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067117760
    emit_word(W_0086, f);
    // --- WORD 0087 @ 062127 ---
// GENERATED/FROM-LST esml.lst:305 N_GEN 0346 КОМАНДА 00 23  0000  МОД   ЕС5017
// GENERATED/FROM-LST esml.lst:306 N_GEN 0347 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// COMMENT-SOURCE esml.be:275 ЧЕРЕЗ ШГ
// COMMENT-SOURCE esml.be:276 СБРОС ПРИЗНАКА ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0237231672400000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 062130 ---
// GENERATED/FROM-LST esml.lst:307 N_GEN 0348 КОМАНДА 00 23 62334  МОД   ИМ14
// GENERATED/FROM-LST esml.lst:308 N_GEN 0349 КОМАНДА 14 24 00000  УИА   0(М14)
// COMMENT-SOURCE esml.be:278 ВОССТАНОВИТЬ М14
// PROVENANCE lst-code PROVED  OBJECT 0236233462400000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 062131 ---
// GENERATED/FROM-LST esml.lst:309 N_GEN 0350 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:310 N_GEN 0351 КОМАНДА 00 000 0000  ЗП    ЗАКАЗ
// GENERATED/N2 R: +КИТ/ЗАКАЗ=072322 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001002322
    emit_word(W_0089, f);
    // --- WORD 0090 @ 062132 ---
// GENERATED/FROM-LST esml.lst:311 N_GEN 0352 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE esml.be:281 ОЧИСТИТЬ ЗАКАЗ
// COMMENT-SOURCE esml.be:282 ВОЗВРАТ
// COMMENT-SOURCE esml.be:285 УЗ8Е – ОБРАБОТКА ЗАКАЗА НА ОБМЕН С ЕС-5017 *
// COMMENT-SOURCE esml.be:286 ОПРЕДЕЛЯЕТ ТИП ОПЕРАЦИИ И НАПРАВЛЯЕТ ЗАКАЗ. *
// COMMENT-SOURCE esml.be:287 ВХОД: РЯО, ИНФСЛЭ, УСМ *
// COMMENT-SOURCE esml.be:288 ВЫХОД: ПЕРЕХОД К УЗ1, УЗ2, ПВЫХ *
// COMMENT-SOURCE esml.be:289 ИСПОЛЬЗУЕТ: М7, М10, М13, М14, М15 *
// COMMENT-SOURCE esml.be:290 ВЫЗЫВАЕТ: ИЗШГП, УЗЩ8 *
// PROVENANCE lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0090, f);
    // === SECTION: УЗ8Е ===
    // --- WORD 0091 @ 062133 ---
// GENERATED/FROM-LST esml.lst:322 N_GEN 0362 КОМАНДА 00 010 0000 УЗ8Е СЧ РЯО
// GENERATED/FROM-LST esml.lst:323 N_GEN 0363 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ДИСП70/РЯО=000614 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE esml.be:292 ВЗЯТЬ РАБОЧУЮ ЯЧЕЙКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0010061400110172
    emit_word(W_0091, f);
    // --- WORD 0092 @ 062134 ---
// GENERATED/FROM-LST esml.lst:324 N_GEN 0364 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST esml.lst:325 N_GEN 0365 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:293 ВЫДЕЛИТЬ НОМЕР МГ
// COMMENT-SOURCE esml.be:294 СОХРАНИТЬ В М14
// PROVENANCE lst-reloc TESTED  OBJECT 0040001400121163
    emit_word(W_0092, f);
    // --- WORD 0093 @ 062135 ---
// GENERATED/FROM-LST esml.lst:326 N_GEN 0366 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST esml.lst:327 N_GEN 0367 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE esml.be:295 ИНВЕРТИРОВАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400007
    emit_word(W_0093, f);
    // --- WORD 0094 @ 062136 ---
// GENERATED/FROM-LST esml.lst:328 N_GEN 0368 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:329 N_GEN 0369 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:297 М7 = НОМЕР НАПРАВЛЕНИЯ
// COMMENT-SOURCE esml.be:298 ИНФОРМАЦИОННОЕ СЛОВО
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200360077
    emit_word(W_0094, f);
    // --- WORD 0095 @ 062137 ---
// GENERATED/FROM-LST esml.lst:330 N_GEN 0370 КОМАНДА 00 011 0000  И     Е43Е42
// GENERATED/FROM-LST esml.lst:331 N_GEN 0371 КОМАНДА 00 26 62146  ПО    УЗ1
// GENERATED/N2 L: +ДИСП70/Е43Е42=001412 +extra 10000
// COMMENT-SOURCE esml.be:299 СДВИГ ВЛЕВО
// COMMENT-SOURCE esml.be:300 ВЫДЕЛИТЬ БИТЫ 43-42
// PROVENANCE lst-reloc TESTED  OBJECT 0011141202662146
    emit_word(W_0095, f);
    // --- WORD 0096 @ 062140 ---
// GENERATED/FROM-LST esml.lst:332 N_GEN 0372 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST esml.lst:333 N_GEN 0373 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE esml.be:301 ЕСЛИ 0 – ПРОДОЛЖИТЬ
// COMMENT-SOURCE esml.be:302 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-code PROVED  OBJECT 0042001400360103
    emit_word(W_0096, f);
    // --- WORD 0097 @ 062141 ---
// GENERATED/FROM-LST esml.lst:334 N_GEN 0374 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/FROM-LST esml.lst:335 N_GEN 0375 КОМАНДА 00 27 62144 ПЕ ПВЫХ НМЛ
// БЭСМ-6
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112231602762144
    emit_word(W_0097, f);
    // --- WORD 0098 @ 062142 ---
// GENERATED/FROM-LST esml.lst:336 N_GEN 0376 КОМАНДА 14 010 0000 СЧ
// ТЗНМЛ-24(М14)
// GENERATED/FROM-LST esml.lst:337 N_GEN 0377 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:305 НЕ ЕС – ОШИБКА
// COMMENT-SOURCE esml.be:306 ПРОВЕРИТЬ ПРИЗНАК ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 6010057300110146
    emit_word(W_0098, f);
    // --- WORD 0099 @ 062143 ---
// GENERATED/FROM-LST esml.lst:338 N_GEN 0378 КОМАНДА 00 27 62150  ПЕ    УЗ2
// COMMENT-SOURCE esml.be:308 ЕСЛИ ЕС – ПРОДОЛЖИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0276215002200000
    emit_word(W_0099, f);
    // === SECTION: ПВЫХ ===
    // --- WORD 0100 @ 062144 ---
// GENERATED/FROM-LST esml.lst:342 N_GEN 0379 КОМАНДА 16 24 00041 ПВЫХ УИА
// ’41’(М16) ЗАКАЗ ТИПА ЕС , КОД ОШИБКИ
// GENERATED/FROM-LST esml.lst:343 N_GEN 0380 КОМАНДА 17 24 0000 УИА КРАХМЛ(М17)
// НА ЛЕНТУ БЭСМ-6 , АДРЕС ОБРАБОТЧИКА
// GENERATED/N2 R: +ВЗУ/КРАХМЛ=005774 +extra 00000
// COMMENT-SOURCE esml.be:309 КОД ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 7240004176405774
    emit_word(W_0100, f);
    // --- WORD 0101 @ 062145 ---
// GENERATED/FROM-LST esml.lst:344 N_GEN 0381 КОМАНДА 00 30  0000  ПБ    ВОЗЬМИ
// GENERATED/N2 L: +ВЗУ/ВОЗЬМИ=005764 +extra 00000
// COMMENT-SOURCE esml.be:310 АДРЕС ОБРАБОТЧИКА
// COMMENT-SOURCE esml.be:311 ПЕРЕХОД К ВОЗЬМИ
// PROVENANCE lst-reloc TESTED  OBJECT 0300576402200000
    emit_word(W_0101, f);
    // === SECTION: УЗ1 ===
    // --- WORD 0102 @ 062146 ---
// GENERATED/FROM-LST esml.lst:346 N_GEN 0382 КОМАНДА 14 010 0000 УЗ1 СЧ
// ТЗНМЛ-24(М14)
// GENERATED/FROM-LST esml.lst:347 N_GEN 0383 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:312 ПРОВЕРИТЬ РЕЖИМ ЛЕНТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 6010057300110146
    emit_word(W_0102, f);
    // --- WORD 0103 @ 062147 ---
// GENERATED/FROM-LST esml.lst:348 N_GEN 0384 КОМАНДА 00 26  0000  ПО    УЗЩ8
// GENERATED/N2 L: +ВЗУ/УЗЩ8=006014 +extra 00000
// COMMENT-SOURCE esml.be:314 ЕСЛИ БЭСМ-6 – ОБЫЧНАЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0260601402200000
    emit_word(W_0103, f);
    // === SECTION: УЗ2 ===
    // --- WORD 0104 @ 062150 ---
// GENERATED/FROM-LST esml.lst:350 N_GEN 0385 КОМАНДА 00 010 0000 УЗ2 СЧ УСМ
// ЗАКАЗ НА ЛЕНТУ ЕС , ВЗЯТЬ УСМ
// GENERATED/FROM-LST esml.lst:351 N_GEN 0386 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/N2 L: +ДИСП70/УСМ=001023 +extra 00000
// COMMENT-SOURCE esml.be:315 ВЗЯТЬ УСМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010102300360151
    emit_word(W_0104, f);
    // --- WORD 0105 @ 062151 ---
// GENERATED/FROM-LST esml.lst:352 N_GEN 0387 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST esml.lst:353 N_GEN 0388 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE esml.be:316 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200400010
    emit_word(W_0105, f);
    // --- WORD 0106 @ 062152 ---
// GENERATED/FROM-LST esml.lst:354 N_GEN 0389 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:355 N_GEN 0390 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:318 СОХРАНИТЬ В М10
// COMMENT-SOURCE esml.be:319 СНОВА ИНФСЛЭ
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200360077
    emit_word(W_0106, f);
    // --- WORD 0107 @ 062153 ---
// GENERATED/FROM-LST esml.lst:356 N_GEN 0391 КОМАНДА 00 011 0000  И     Е43Е42
// GENERATED/FROM-LST esml.lst:357 N_GEN 0392 КОМАНДА 00 27 62170 ПЕ СНЛ ЗАКАЗ
// НА ДВИЖЕНИЕ , ЕСЛИ ДВИЖЕНИЕ
// GENERATED/N2 L: +ДИСП70/Е43Е42=001412 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011141202762170
    emit_word(W_0107, f);
    // --- WORD 0108 @ 062154 ---
// GENERATED/FROM-LST esml.lst:358 N_GEN 0393 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/FROM-LST esml.lst:359 N_GEN 0394 КОМАНДА 07 011 0143  И     Е16(М7)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:322 ЕСЛИ ДВИЖЕНИЕ
// COMMENT-SOURCE esml.be:323 ПРОВЕРИТЬ ЗАНЯТОСТЬ МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232534110143
    emit_word(W_0108, f);
    // --- WORD 0109 @ 062155 ---
// GENERATED/FROM-LST esml.lst:360 N_GEN 0395 КОМАНДА 11 24 0000 УИА УЗЩ8(М11)
// GENERATED/FROM-LST esml.lst:361 N_GEN 0396 КОМАНДА 00 27 62170  ПЕ    СНЛ
// GENERATED/N2 L: +ВЗУ/УЗЩ8=006014 +extra 00000
// COMMENT-SOURCE esml.be:325 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4640601402762170
    emit_word(W_0109, f);
    // === SECTION: ЗАКРМ ===
    // --- WORD 0110 @ 062156 ---
// GENERATED/FROM-LST esml.lst:371 N_GEN 0406 КОМАНДА 10 010 0102 ЗАКРМ СЧ
// Е48-1(М10) ЗАКРЫТИЕ МАТЕМАТИКА В ШГ , МАСКА ЗАДАЧИ
// GENERATED/FROM-LST esml.lst:372 N_GEN 0407 КОМАНДА 15 044 0013 УИИ М13(М15)
// COMMENT-SOURCE esml.be:326 ЕСЛИ ЗАНЯТА – СНЛ
// COMMENT-SOURCE esml.be:329 ЗАКРМ – ЗАКРЫТИЕ МАТЕМАТИКА В ШГ *
// COMMENT-SOURCE esml.be:330 СНИМАЕТ ЗАДАЧУ С ГОТОВНОСТИ И ФИКСИРУЕТ ОБМЕН. *
// COMMENT-SOURCE esml.be:331 ВХОД: М10 – НОМЕР ЗАДАЧИ *
// COMMENT-SOURCE esml.be:332 ВЫХОД: ПЕРЕХОД К (М11) *
// COMMENT-SOURCE esml.be:333 ИСПОЛЬЗУЕТ: М10, М13, М15 *
// COMMENT-SOURCE esml.be:334 ВЫЗЫВАЕТ: ИЗШГП *
// COMMENT-SOURCE esml.be:336 МАСКА ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 4010010264440013
    emit_word(W_0110, f);
    // --- WORD 0111 @ 062157 ---
// GENERATED/FROM-LST esml.lst:373 N_GEN 0408 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST esml.lst:374 N_GEN 0409 КОМАНДА 15 31 0000 ПВ ИЗШГП(М15)
// GENERATED/N2 R: +ВИСП/ИЗШГП=017773 +extra 00000
// COMMENT-SOURCE esml.be:337 СОХРАНИТЬ М15
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067117773
    emit_word(W_0111, f);
    // --- WORD 0112 @ 062160 ---
// GENERATED/FROM-LST esml.lst:375 N_GEN 0410 КОМАНДА 13 044 0015 УИИ М15(М13)
// GENERATED/FROM-LST esml.lst:376 N_GEN 0411 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:339 УБРАТЬ ИЗ ШГП
// COMMENT-SOURCE esml.be:340 ВОССТАНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 5444001500100612
    emit_word(W_0112, f);
    // --- WORD 0113 @ 062161 ---
// GENERATED/FROM-LST esml.lst:377 N_GEN 0412 КОМАНДА 00 011 0126  И     Е29
// GENERATED/FROM-LST esml.lst:378 N_GEN 0413 КОМАНДА 00 26 62164  ПО    НЕ29
// COMMENT-SOURCE esml.be:341 ПРОВЕРИТЬ БИТ 29
// PROVENANCE lst-code PROVED  OBJECT 0011012602662164
    emit_word(W_0113, f);
    // --- WORD 0114 @ 062162 ---
// GENERATED/FROM-LST esml.lst:379 N_GEN 0414 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:380 N_GEN 0415 КОМАНДА 00 011 0000  И     ДЛЯНБ+1
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// GENERATED/N2 R: +ДИСП70/ДЛЯНБ=003052 +literal 00001 +extra 10000
// COMMENT-SOURCE esml.be:343 ЕСЛИ 0 – НЕ29
// COMMENT-SOURCE esml.be:344 ОЧИСТИТЬ БИТ 29
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200113053
    emit_word(W_0114, f);
    // --- WORD 0115 @ 062163 ---
// GENERATED/FROM-LST esml.lst:381 N_GEN 0416 КОМАНДА 00 000 0000  ЗП    ИНФСЛЭ
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061202200000
    emit_word(W_0115, f);
    // === SECTION: НЕ29 ===
    // --- WORD 0116 @ 062164 ---
// GENERATED/FROM-LST esml.lst:383 N_GEN 0417 КОМАНДА 00 010 0000 НЕ29 СЧ ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:384 N_GEN 0418 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е35П31=001422 +extra 10000
// COMMENT-SOURCE esml.be:347 ФОРМИРОВАНИЕ ПРИЗНАКА
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200111422
    emit_word(W_0116, f);
    // --- WORD 0117 @ 062165 ---
// GENERATED/FROM-LST esml.lst:385 N_GEN 0419 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST esml.lst:386 N_GEN 0420 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010700150117
    emit_word(W_0117, f);
    // --- WORD 0118 @ 062166 ---
// GENERATED/FROM-LST esml.lst:387 N_GEN 0421 КОМАНДА 10 015 0000 ИЛИ НЗАД(М10)
// УСТАНОВКА ПРИЗНАКА , В НЗАД
// GENERATED/FROM-LST esml.lst:388 N_GEN 0422 КОМАНДА 10 000 0000 ЗП НЗАД(М10)
// ЗАДАЧА ЗАКРЫТА ПО ОБМЕНУ
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 50000
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE esml.be:350 ПРИЗНАК ОБМЕНА
// COMMENT-SOURCE esml.be:351 В НЗАД
// PROVENANCE lst-reloc TESTED  OBJECT 4015222240002222
    emit_word(W_0118, f);
    // --- WORD 0119 @ 062167 ---
// GENERATED/FROM-LST esml.lst:389 N_GEN 0423 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST esml.lst:390 N_GEN 0424 КОМАНДА 11 30 00000  ПБ    (М11)
// COMMENT-SOURCE esml.be:353 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000347000000
    emit_word(W_0119, f);
    // === SECTION: СНЛ ===
    // --- WORD 0120 @ 062170 ---
// GENERATED/FROM-LST esml.lst:399 N_GEN 0433 КОМАНДА 00 010 0000 СНЛ СЧ ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:400 N_GEN 0434 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:354 ВОЗВРАТ
// COMMENT-SOURCE esml.be:357 СНЛ – СНЯТИЕ ЗАЩИТЫ ЛИСТА ОБМЕНА                 *
// COMMENT-SOURCE esml.be:358 ОБРАБАТЫВАЕТ ЗАКАЗ НА ДВИЖЕНИЕ/ОБМЕН. *
// COMMENT-SOURCE esml.be:359 ВХОД: М10, М11, М13, М15 *
// COMMENT-SOURCE esml.be:360 ВЫХОД: ПЕРЕХОД К ФЗК, ПРИМ16 *
// COMMENT-SOURCE esml.be:361 ИСПОЛЬЗУЕТ: М11, М13, М15 *
// COMMENT-SOURCE esml.be:363 ИНФОРМАЦИОННОЕ СЛОВО
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200360136
    emit_word(W_0120, f);
    // --- WORD 0121 @ 062171 ---
// GENERATED/FROM-LST esml.lst:401 N_GEN 0435 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST esml.lst:402 N_GEN 0436 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE esml.be:364 ВЫДЕЛИТЬ НОМЕР ЛИСТА
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500120515
    emit_word(W_0121, f);
    // --- WORD 0122 @ 062172 ---
// GENERATED/FROM-LST esml.lst:403 N_GEN 0437 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST esml.lst:406 N_GEN 0438 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE esml.be:366 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE esml.be:367 СОХРАНИТЬ В М13
// PROVENANCE lst-code PROVED  OBJECT 0040001302402003
    emit_word(W_0122, f);
    // --- WORD 0123 @ 062173 ---
// GENERATED/FROM-LST esml.lst:407 N_GEN 0439 КОМАНДА 15 010 0040 СЧ ’40’(М15)
// GENERATED/FROM-LST esml.lst:408 N_GEN 0440 КОМАНДА 13 015 0103 ИЛИ Е48(М13)
// COMMENT-SOURCE esml.be:368 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE esml.be:369 СНЯТЬ ЗАЩИТУ ЛИСТА
// PROVENANCE lst-code PROVED  OBJECT 6410004054150103
    emit_word(W_0123, f);
    // --- WORD 0124 @ 062174 ---
// GENERATED/FROM-LST esml.lst:409 N_GEN 0441 КОМАНДА 13 012 0103 НТЖ Е48(М13)
// GENERATED/FROM-LST esml.lst:410 N_GEN 0442 КОМАНДА 15 000 0040 ЗП ’40’(М15)
// ГАШЕНИЕ ЗАЩИТЫ ЛИСТА ОБМЕНА
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412010364000040
    emit_word(W_0124, f);
    // --- WORD 0125 @ 062175 ---
// GENERATED/FROM-LST esml.lst:411 N_GEN 0443 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:412 N_GEN 0444 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:373 ПРОВЕРИТЬ ТИП ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200360077
    emit_word(W_0125, f);
    // --- WORD 0126 @ 062176 ---
// GENERATED/FROM-LST esml.lst:413 N_GEN 0445 КОМАНДА 00 011 0000  И     Е43Е42
// GENERATED/FROM-LST esml.lst:414 N_GEN 0446 КОМАНДА 00 27 62200  ПЕ    ФЗК
// GENERATED/N2 L: +ДИСП70/Е43Е42=001412 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011141202762200
    emit_word(W_0126, f);
    // --- WORD 0127 @ 062177 ---
// GENERATED/FROM-LST esml.lst:415 N_GEN 0447 КОМАНДА 11 24 00002  УИА   2(М11)
// GENERATED/FROM-LST esml.lst:416 N_GEN 0448 КОМАНДА 00 30 62230  ПБ    ПРИМ16
// COMMENT-SOURCE esml.be:376 ЕСЛИ ЗАПИСЬ – ФЗК
// COMMENT-SOURCE esml.be:377 КОД ЧТЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 4640000203062230
    emit_word(W_0127, f);
    // === SECTION: ФЗК ===
    // --- WORD 0128 @ 062200 ---
// GENERATED/FROM-LST esml.lst:425 N_GEN 0457 КОМАНДА 00 010 0000 ФЗК СЧ ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:426 N_GEN 0458 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:378 ПЕРЕХОД К ПРИМ16
// COMMENT-SOURCE esml.be:381 ФЗК – ФОРМИРОВАНИЕ КУС ДЛЯ ЗАКАЗА НА ДВИЖЕНИЕ    *
// COMMENT-SOURCE esml.be:382 ОБРАБАТЫВАЕТ РАЗМЕТКУ, ПЕРЕМОТКУ, ЗАПИСЬ МГЗ. *
// COMMENT-SOURCE esml.be:383 ВХОД: М7 – НОМЕР НАПРАВЛЕНИЯ *
// COMMENT-SOURCE esml.be:384 ВЫХОД: ПЕРЕХОД К ЗАПКУС, НЕЗМГЗ *
// COMMENT-SOURCE esml.be:385 ИСПОЛЬЗУЕТ: М11, М12, М13, РЯО1 *
// COMMENT-SOURCE esml.be:387 ИНФОРМАЦИОННОЕ СЛОВО
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200360147
    emit_word(W_0128, f);
    // --- WORD 0129 @ 062201 ---
// GENERATED/FROM-LST esml.lst:427 N_GEN 0459 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST esml.lst:428 N_GEN 0460 КОМАНДА 00 000 0000  ЗП    РЯО1
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/N2 R: +ДИСП70/РЯО1=001440 +extra 00000
// COMMENT-SOURCE esml.be:388 ВЫДЕЛИТЬ НОМЕР МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300001440
    emit_word(W_0129, f);
    // --- WORD 0130 @ 062202 ---
// GENERATED/FROM-LST esml.lst:429 N_GEN 0461 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST esml.lst:430 N_GEN 0462 КОМАНДА 00 27 62206  ПЕ    НЕЗМГЗ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:390 СОХРАНИТЬ В РЯО1
// COMMENT-SOURCE esml.be:391 ПРОВЕРИТЬ НА МГЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0012116302762206
    emit_word(W_0130, f);
    // --- WORD 0131 @ 062203 ---
// GENERATED/FROM-LST esml.lst:431 N_GEN 0463 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/FROM-LST esml.lst:432 N_GEN 0464 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:392 НЕ МГЗ – ПРОДОЛЖИТЬ
// COMMENT-SOURCE esml.be:393 КОД МГЗ
// PROVENANCE lst-reloc TESTED  OBJECT 5240000000100612
    emit_word(W_0131, f);
    // --- WORD 0132 @ 062204 ---
// GENERATED/FROM-LST esml.lst:433 N_GEN 0465 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST esml.lst:434 N_GEN 0466 КОМАНДА 00 27 62212 ПЕ ЗАПКУС
// СТИРАНИЕ
// COMMENT-SOURCE esml.be:394 ПРОВЕРИТЬ БИТ 27
// PROVENANCE lst-code PROVED  OBJECT 0011013002762212
    emit_word(W_0132, f);
    // --- WORD 0133 @ 062205 ---
// GENERATED/FROM-LST esml.lst:435 N_GEN 0467 КОМАНДА 12 24 00001 УИА 1(М12)
// ЗАКАЗ НА ЗАПИСЬ МГЗ , КОД ЗАПИСИ МГЗ
// GENERATED/FROM-LST esml.lst:436 N_GEN 0468 КОМАНДА 00 30 62212  ПБ    ЗАПКУС
// COMMENT-SOURCE esml.be:396 ЕСЛИ СТИРАНИЕ
// COMMENT-SOURCE esml.be:397 КОД ЗАПИСИ МГЗ
// PROVENANCE lst-code PROVED  OBJECT 5240000103062212
    emit_word(W_0133, f);
    // === SECTION: НЕЗМГЗ ===
    // --- WORD 0134 @ 062206 ---
// GENERATED/FROM-LST esml.lst:437 N_GEN 0469 КОМАНДА 00 040 0012 НЕЗМГЗ УИ М12
// GENERATED/FROM-LST esml.lst:438 N_GEN 0470 КОМАНДА 00 036 0101  СДА   64+1
// COMMENT-SOURCE esml.be:399 НОМЕР МГ В М12
// PROVENANCE lst-code PROVED  OBJECT 0040001200360101
    emit_word(W_0134, f);
    // --- WORD 0135 @ 062207 ---
// GENERATED/FROM-LST esml.lst:439 N_GEN 0471 КОМАНДА 00 27 62212 ПЕ ЗАПКУС
// ЗАКАЗ НА ПЕРЕМОТКУ , ПЕРЕМОТКА
// GENERATED/FROM-LST esml.lst:440 N_GEN 0472 КОМАНДА 12 24 77777  УИА   -1(М12)
// COMMENT-SOURCE esml.be:400 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// COMMENT-SOURCE esml.be:401 ПЕРЕМОТКА
// PROVENANCE lst-code PROVED  OBJECT 0276221252477777
    emit_word(W_0135, f);
    // --- WORD 0136 @ 062210 ---
// GENERATED/FROM-LST esml.lst:441 N_GEN 0473 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:442 N_GEN 0474 КОМАНДА 00 011 0130  И     Е27
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:402 КОД ПЕРЕМОТКИ ВПЕРЁД
// COMMENT-SOURCE esml.be:403 ПРОВЕРИТЬ БИТ 27
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200110130
    emit_word(W_0136, f);
    // --- WORD 0137 @ 062211 ---
// GENERATED/FROM-LST esml.lst:443 N_GEN 0475 КОМАНДА 00 26 62212  ПО    ЗАПКУС
// GENERATED/FROM-LST esml.lst:444 N_GEN 0476 КОМАНДА 12 24 77776  УИА   -2(М12)
// COMMENT-SOURCE esml.be:405 ЕСЛИ 0 – ЗАПКУС
// PROVENANCE lst-code PROVED  OBJECT 0266221252477776
    emit_word(W_0137, f);
    // === SECTION: ЗАПКУС ===
    // --- WORD 0138 @ 062212 ---
// GENERATED/FROM-LST esml.lst:445 N_GEN 0477 КОМАНДА 00 010 0000 ЗАПКУС СЧ
// ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:446 N_GEN 0478 КОМАНДА 00 011 0133  И     Е24
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:406 КОД ПЕРЕМОТКИ НАЗАД
// COMMENT-SOURCE esml.be:407 ФОРМИРОВАНИЕ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200110133
    emit_word(W_0138, f);
    // --- WORD 0139 @ 062213 ---
// GENERATED/FROM-LST esml.lst:447 N_GEN 0479 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/FROM-LST esml.lst:448 N_GEN 0480 КОМАНДА 00 012 0133  НТЖ   Е24
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:408 ВЫДЕЛИТЬ БИТ ПЛОТНОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0000062000120133
    emit_word(W_0139, f);
    // --- WORD 0140 @ 062214 ---
// GENERATED/FROM-LST esml.lst:449 N_GEN 0481 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST esml.lst:450 N_GEN 0482 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 50000
// COMMENT-SOURCE esml.be:410 СБРОСИТЬ
// COMMENT-SOURCE esml.be:411 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036007700150620
    emit_word(W_0140, f);
    // --- WORD 0141 @ 062215 ---
// GENERATED/FROM-LST esml.lst:451 N_GEN 0483 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST esml.lst:452 N_GEN 0484 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:412 ОБЪЕДИНИТЬ
// COMMENT-SOURCE esml.be:413 СДВИГ ДЛЯ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 0036007500000620
    emit_word(W_0141, f);
    // --- WORD 0142 @ 062216 ---
// GENERATED/FROM-LST esml.lst:453 N_GEN 0485 КОМАНДА 12 010 0153  СЧ    Е8(М12)
// GENERATED/FROM-LST esml.lst:454 N_GEN 0486 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE esml.be:415 ДОБАВИТЬ КОД ОПЕРАЦИИ
// PROVENANCE lst-code PROVED  OBJECT 5010015302400003
    emit_word(W_0142, f);
    // --- WORD 0143 @ 062217 ---
// GENERATED/FROM-LST esml.lst:455 N_GEN 0487 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST esml.lst:456 N_GEN 0488 КОМАНДА 00 015 0154 ИЛИ Е7 ПРИЗНАК
// ДВИЖЕНИЯ , ПРИЗНАК
// COMMENT-SOURCE esml.be:416 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE esml.be:417 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036006400150154
    emit_word(W_0143, f);
    // --- WORD 0144 @ 062220 ---
// GENERATED/FROM-LST esml.lst:457 N_GEN 0489 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/FROM-LST esml.lst:458 N_GEN 0490 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 50000
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:418 ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0015062000000620
    emit_word(W_0144, f);
    // --- WORD 0145 @ 062221 ---
// GENERATED/FROM-LST esml.lst:459 N_GEN 0491 КОМАНДА 07 010 0143  СЧ    Е16(М7)
// GENERATED/FROM-LST esml.lst:460 N_GEN 0492 КОМАНДА 07 015 0133  ИЛИ   Е24(М7)
// COMMENT-SOURCE esml.be:421 ПРОВЕРИТЬ ЗАНЯТОСТЬ НАПР.
// PROVENANCE lst-code PROVED  OBJECT 3410014334150133
    emit_word(W_0145, f);
    // --- WORD 0146 @ 062222 ---
// GENERATED/FROM-LST esml.lst:461 N_GEN 0493 КОМАНДА 00 011 0000  И     МГЗ
// GENERATED/FROM-LST esml.lst:462 N_GEN 0494 КОМАНДА 11 24 62235 УИА ФНАП(М11)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111232546462235
    emit_word(W_0146, f);
    // --- WORD 0147 @ 062223 ---
// GENERATED/FROM-LST esml.lst:463 N_GEN 0495 КОМАНДА 00 26 62156 ПО ЗАКРМ ЛЕНТА
// НЕ В НЛ-КЛ , ЕСЛИ НЕ ЗАНЯТА
// GENERATED/FROM-LST esml.lst:464 N_GEN 0496 КОМАНДА 00 010 0000  СЧ    РЯО1
// GENERATED/N2 R: +ДИСП70/РЯО1=001440 +extra 00000
// COMMENT-SOURCE esml.be:424 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE esml.be:425 ЕСЛИ НЕ ЗАНЯТА
// PROVENANCE lst-reloc TESTED  OBJECT 0266215600101440
    emit_word(W_0147, f);
    // --- WORD 0148 @ 062224 ---
// GENERATED/FROM-LST esml.lst:465 N_GEN 0497 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST esml.lst:466 N_GEN 0498 КОМАНДА 00 012 0161  НТЖ   Е2
// COMMENT-SOURCE esml.be:426 ПРОВЕРИТЬ СЧЁТЧИК
// PROVENANCE lst-code PROVED  OBJECT 0022000000120161
    emit_word(W_0148, f);
    // --- WORD 0149 @ 062225 ---
// GENERATED/FROM-LST esml.lst:467 N_GEN 0499 КОМАНДА 00 27 62232 ПЕ НАЧЛ
// ДВИЖЕНИЕ ВПЕРЕД , ВПЕР Д
// GENERATED/FROM-LST esml.lst:468 N_GEN 0500 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:429 ВПЕРЁД
// PROVENANCE lst-reloc TESTED  OBJECT 0276223201102325
    emit_word(W_0149, f);
    // --- WORD 0150 @ 062226 ---
// GENERATED/FROM-LST esml.lst:471 N_GEN 0501 КОМАНДА 07 011 0133  И     Е24(М7)
// GENERATED/FROM-LST esml.lst:472 N_GEN 0502 КОМАНДА 00 26 62156  ПО    ЗАКРМ
// COMMENT-SOURCE esml.be:430 ПРОВЕРИТЬ НЛ
// PROVENANCE lst-code PROVED  OBJECT 3411013302662156
    emit_word(W_0150, f);
    // --- WORD 0151 @ 062227 ---
// GENERATED/FROM-LST esml.lst:473 N_GEN 0503 КОМАНДА 11 24 00001  УИА   1(М11)
// COMMENT-SOURCE esml.be:432 ЕСЛИ НЛ
// COMMENT-SOURCE esml.be:433 КОД НЛ
// PROVENANCE lst-code PROVED  OBJECT 4640000102200000
    emit_word(W_0151, f);
    // === SECTION: ПРИМ16 ===
    // --- WORD 0152 @ 062230 ---
// GENERATED/FROM-LST esml.lst:475 N_GEN 0504 КОМАНДА 00 042 0011 ПРИМ16 СЧИ М11
// GENERATED/FROM-LST esml.lst:476 N_GEN 0505 КОМАНДА 10 23 0000 МОД НЗАД(М10)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE esml.be:434 СЧИТАТЬ КОД
// PROVENANCE lst-reloc TESTED  OBJECT 0042001142302222
    emit_word(W_0152, f);
    // --- WORD 0153 @ 062231 ---
// GENERATED/FROM-LST esml.lst:477 N_GEN 0506 КОМАНДА 00 000 0010 ЗП 8
// ФОРМИРОВАНИЕ НЛ-КЛ В М16 МАТЕМАТИКА
// GENERATED/FROM-LST esml.lst:478 N_GEN 0507 КОМАНДА 00 30  0000  ПБ    ВХЛ
// GENERATED/N2 R: +ВЗУ/ВХЛ=005630 +extra 00000
// COMMENT-SOURCE esml.be:435 ЗАПИСАТЬ В ИПЗ ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 0000001003005630
    emit_word(W_0153, f);
    // === SECTION: НАЧЛ ===
    // --- WORD 0154 @ 062232 ---
// GENERATED/FROM-LST esml.lst:479 N_GEN 0508 КОМАНДА 00 010 0000 НАЧЛ СЧ МГЗ
// GENERATED/FROM-LST esml.lst:480 N_GEN 0509 КОМАНДА 07 011 0143  И     Е16(М7)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:437 ПЕРЕХОД К ВХЛ
// COMMENT-SOURCE esml.be:438 ПРОВЕРИТЬ КЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232534110143
    emit_word(W_0154, f);
    // --- WORD 0155 @ 062233 ---
// GENERATED/FROM-LST esml.lst:481 N_GEN 0510 КОМАНДА 00 26 62156  ПО    ЗАКРМ
// GENERATED/FROM-LST esml.lst:482 N_GEN 0511 КОМАНДА 11 24 00002  УИА   2(М11)
// COMMENT-SOURCE esml.be:440 ЕСЛИ КЛ
// PROVENANCE lst-code PROVED  OBJECT 0266215646400002
    emit_word(W_0155, f);
    // --- WORD 0156 @ 062234 ---
// GENERATED/FROM-LST esml.lst:483 N_GEN 0512 КОМАНДА 00 30 62230  ПБ    ПРИМ16
// COMMENT-SOURCE esml.be:441 КОД КЛ
// COMMENT-SOURCE esml.be:442 ПЕРЕХОД К ПРИМ16
// COMMENT-SOURCE esml.be:445 ФНАП – ФОРМИРОВАНИЕ НАПРАВЛЕНИЯ И ЗАПУСК ОБМЕНА  *
// COMMENT-SOURCE esml.be:446 ФОРМИРУЕТ ПОЛНЫЙ КУС И ВЫЗЫВАЕТ ФЗО5. *
// COMMENT-SOURCE esml.be:447 ВХОД: М7, М10, М11, М12 *
// COMMENT-SOURCE esml.be:448 ВЫХОД: ПЕРЕХОД К ФЗО5 *
// COMMENT-SOURCE esml.be:449 ИСПОЛЬЗУЕТ: М2, М7, М10, М11, М12, М15 *
// PROVENANCE lst-code PROVED  OBJECT 0306223002200000
    emit_word(W_0156, f);
    // === SECTION: ФНАП ===
    // --- WORD 0157 @ 062235 ---
// GENERATED/FROM-LST esml.lst:493 N_GEN 0521 КОМАНДА 00 010 0000 ФНАП СЧ РЯО
// GENERATED/FROM-LST esml.lst:494 N_GEN 0522 КОМАНДА 00 011 0000  И     Е6П4
// GENERATED/N2 L: +ДИСП70/РЯО=000614 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е6П4=000532 +extra 10000
// COMMENT-SOURCE esml.be:451 ВЗЯТЬ РЯО
// PROVENANCE lst-reloc TESTED  OBJECT 0010061400110532
    emit_word(W_0157, f);
    // --- WORD 0158 @ 062236 ---
// GENERATED/FROM-LST esml.lst:495 N_GEN 0523 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST esml.lst:496 N_GEN 0524 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 50000
// COMMENT-SOURCE esml.be:452 ВЫДЕЛИТЬ НОМЕР МГ
// COMMENT-SOURCE esml.be:453 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036003400150620
    emit_word(W_0158, f);
    // --- WORD 0159 @ 062237 ---
// GENERATED/FROM-LST esml.lst:497 N_GEN 0525 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/FROM-LST esml.lst:498 N_GEN 0526 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:454 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0000062000100162
    emit_word(W_0159, f);
    // --- WORD 0160 @ 062240 ---
// GENERATED/FROM-LST esml.lst:499 N_GEN 0527 КОМАНДА 15 013 0116 СЛЦ Е37(М15)
// GENERATED/FROM-LST esml.lst:500 N_GEN 0528 КОМАНДА 15 000 0116 ЗП Е37(М15)
// ЧИСЛО ПЕРЕМОТОК ЗОН
// COMMENT-SOURCE esml.be:456 ИНКРЕМЕНТ СЧЁТЧИКА
// COMMENT-SOURCE esml.be:457 ПЕРЕМОТОК
// PROVENANCE lst-code PROVED  OBJECT 6413011664000116
    emit_word(W_0160, f);
    // --- WORD 0161 @ 062241 ---
// GENERATED/FROM-LST esml.lst:501 N_GEN 0529 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST esml.lst:502 N_GEN 0530 КОМАНДА 15 013 0107 СЛЦ Е44(М15)
// COMMENT-SOURCE esml.be:459 ИНКРЕМЕНТ ПРОСТОЯ
// PROVENANCE lst-code PROVED  OBJECT 0010016064130107
    emit_word(W_0161, f);
    // --- WORD 0162 @ 062242 ---
// GENERATED/FROM-LST esml.lst:503 N_GEN 0531 КОМАНДА 15 000 0107 ЗП Е44(М15)
// ПРОСТОЙ
// GENERATED/FROM-LST esml.lst:504 N_GEN 0532 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400010702400003
    emit_word(W_0162, f);
    // --- WORD 0163 @ 062243 ---
// GENERATED/FROM-LST esml.lst:505 N_GEN 0533 КОМАНДА 00 010 0000  СЧ    УСМ
// GENERATED/FROM-LST esml.lst:506 N_GEN 0534 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/N2 L: +ДИСП70/УСМ=001023 +extra 00000
// COMMENT-SOURCE esml.be:462 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE esml.be:463 ВЗЯТЬ УСМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010102300360077
    emit_word(W_0163, f);
    // --- WORD 0164 @ 062244 ---
// GENERATED/FROM-LST esml.lst:507 N_GEN 0535 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/FROM-LST esml.lst:508 N_GEN 0536 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 50000
// COMMENT-SOURCE esml.be:464 СДВИГ
// COMMENT-SOURCE esml.be:465 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 0011052100150620
    emit_word(W_0164, f);
    // --- WORD 0165 @ 062245 ---
// GENERATED/FROM-LST esml.lst:509 N_GEN 0537 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/FROM-LST esml.lst:510 N_GEN 0538 КОМАНДА 00 010 0000 СЧ РЯО
// ФОРМИРОВАНИЕ N МГ , НОМЕР МГ
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЯО=000614 +extra 00000
// COMMENT-SOURCE esml.be:466 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0000062000100614
    emit_word(W_0165, f);
    // --- WORD 0166 @ 062246 ---
// GENERATED/FROM-LST esml.lst:511 N_GEN 0539 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST esml.lst:512 N_GEN 0540 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE esml.be:468 НОМЕР МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300360071
    emit_word(W_0166, f);
    // --- WORD 0167 @ 062247 ---
// GENERATED/FROM-LST esml.lst:513 N_GEN 0541 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/FROM-LST esml.lst:514 N_GEN 0542 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 50000
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:471 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0015062000000620
    emit_word(W_0167, f);
    // --- WORD 0168 @ 062250 ---
// GENERATED/FROM-LST esml.lst:515 N_GEN 0543 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST esml.lst:516 N_GEN 0544 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:473 СБРОС М2
// PROVENANCE lst-reloc TESTED  OBJECT 1240000000100612
    emit_word(W_0168, f);
    // --- WORD 0169 @ 062251 ---
// GENERATED/FROM-LST esml.lst:517 N_GEN 0545 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST esml.lst:518 N_GEN 0546 КОМАНДА 00 26 0000 ПО ФЗО5 НЕ
// РАЗМЕТКА
// GENERATED/N2 R: +ВЗУ/ФЗО5=006264 +extra 00000
// COMMENT-SOURCE esml.be:474 ПРОВЕРИТЬ БИТ 28
// PROVENANCE lst-reloc TESTED  OBJECT 0011012702606264
    emit_word(W_0169, f);
    // --- WORD 0170 @ 062252 ---
// GENERATED/FROM-LST esml.lst:519 N_GEN 0547 КОМАНДА 00 010 0000  СЧ    ФКУС
// GENERATED/FROM-LST esml.lst:520 N_GEN 0548 КОМАНДА 00 015 0125  ИЛИ   Е30
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:476 ЕСЛИ НЕ РАЗМЕТКА
// COMMENT-SOURCE esml.be:477 ДОБАВИТЬ ПРИЗНАК РАЗМЕТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010062000150125
    emit_word(W_0170, f);
    // --- WORD 0171 @ 062253 ---
// GENERATED/FROM-LST esml.lst:521 N_GEN 0549 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/FROM-LST esml.lst:522 N_GEN 0550 КОМАНДА 00 30  0000  ПБ    ФЗО5
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФЗО5=006264 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000062003006264
    emit_word(W_0171, f);
    // === SECTION: ЕЛЕС ===
    // --- WORD 0172 @ 062254 ---
// GENERATED/FROM-LST esml.lst:531 N_GEN 0559 КОМАНДА 00 010 0000 ЕЛЕС СЧ ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:532 N_GEN 0560 КОМАНДА 00 011 0127  И     Е28
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:480 ПЕРЕХОД К ФЗО5
// COMMENT-SOURCE esml.be:483 ЕЛЕС – ОБРАБОТКА ЗАВЕРШЕНИЯ РАЗМЕТКИ ЕС *
// COMMENT-SOURCE esml.be:484 ФОРМИРУЕТ ЗАПИСЬ В ТАБЛИЦУ ЗОН МЛ. *
// COMMENT-SOURCE esml.be:485 ВХОД: ИНФСЛЭ, М14 *
// COMMENT-SOURCE esml.be:486 ВЫХОД: ПЕРЕХОД К ФЗО1Б *
// COMMENT-SOURCE esml.be:487 ИСПОЛЬЗУЕТ: М14, РЯО1 *
// COMMENT-SOURCE esml.be:489 ИНФОРМАЦИОННОЕ СЛОВО
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200110127
    emit_word(W_0172, f);
    // --- WORD 0173 @ 062255 ---
// GENERATED/FROM-LST esml.lst:533 N_GEN 0561 КОМАНДА 00 26  0000  ПО    ФЗО1Б
// GENERATED/FROM-LST esml.lst:536 N_GEN 0562 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 L: +ВЗУ/ФЗО1Б=006061 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:490 ПРОВЕРИТЬ РАЗМЕТКУ
// COMMENT-SOURCE esml.be:491 НЕ РАЗМЕТКА – ВЫХОД
// PROVENANCE lst-reloc TESTED  OBJECT 0260606100100612
    emit_word(W_0173, f);
    // --- WORD 0174 @ 062256 ---
// GENERATED/FROM-LST esml.lst:537 N_GEN 0563 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST esml.lst:538 N_GEN 0564 КОМАНДА 00 000 0000  ЗП    РЯО1
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/N2 R: +ДИСП70/РЯО1=001440 +extra 00000
// COMMENT-SOURCE esml.be:492 ФОРМИРОВАНИЕ НОМЕРА ЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400001440
    emit_word(W_0174, f);
    // --- WORD 0175 @ 062257 ---
// GENERATED/FROM-LST esml.lst:539 N_GEN 0565 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST esml.lst:540 N_GEN 0566 КОМАНДА 00 036 0063  СДА   64-13
// COMMENT-SOURCE esml.be:495 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036010100360063
    emit_word(W_0175, f);
    // --- WORD 0176 @ 062260 ---
// GENERATED/FROM-LST esml.lst:541 N_GEN 0567 КОМАНДА 00 015 0000  ИЛИ   РЯО1
// GENERATED/FROM-LST esml.lst:542 N_GEN 0568 КОМАНДА 00 000 0000  ЗП    РЯО1
// GENERATED/N2 L: +ДИСП70/РЯО1=001440 +extra 50000
// GENERATED/N2 R: +ДИСП70/РЯО1=001440 +extra 00000
// COMMENT-SOURCE esml.be:496 ОБРАТНЫЙ СДВИГ
// COMMENT-SOURCE esml.be:497 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0015144000001440
    emit_word(W_0176, f);
    // --- WORD 0177 @ 062261 ---
// GENERATED/FROM-LST esml.lst:543 N_GEN 0569 КОМАНДА 14 010 0000 СЧ
// ТЗОНМЛ-24(М14)
// GENERATED/FROM-LST esml.lst:544 N_GEN 0570 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// COMMENT-SOURCE esml.be:499 ОБНОВИТЬ ТАБЛИЦУ ЗОН
// PROVENANCE lst-reloc TESTED  OBJECT 6010073300112647
    emit_word(W_0177, f);
    // --- WORD 0178 @ 062262 ---
// GENERATED/FROM-LST esml.lst:545 N_GEN 0571 КОМАНДА 00 015 0000  ИЛИ   РЯО1
// GENERATED/FROM-LST esml.lst:546 N_GEN 0572 КОМАНДА 14 000 0000 ЗП
// ТЗОНМЛ-24(М14)
// GENERATED/N2 L: +ДИСП70/РЯО1=001440 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015144060000733
    emit_word(W_0178, f);
    // --- WORD 0179 @ 062263 ---
// GENERATED/FROM-LST esml.lst:547 N_GEN 0573 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:548 N_GEN 0574 КОМАНДА 00 30  0000  ПБ    ФЗО1Б
// GENERATED/N2 R: +ВЗУ/ФЗО1Б=006061 +extra 00000
// COMMENT-SOURCE esml.be:503 ОЧИСТИТЬ СМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000003006061
    emit_word(W_0179, f);
    // === SECTION: ЕПЕК ===
    // --- WORD 0180 @ 062264 ---
// GENERATED/FROM-LST esml.lst:557 N_GEN 0583 КОМАНДА 16 010 0000 ЕПЕК СЧ
// ТЗНМЛ-24(М16)
// GENERATED/FROM-LST esml.lst:558 N_GEN 0584 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:504 ПЕРЕХОД К ФЗО1Б
// COMMENT-SOURCE esml.be:507 ЕПЕК – ПРОВЕРКА КОНЦА ЗОНЫ ПРИ ДВИЖЕНИИ *
// COMMENT-SOURCE esml.be:508 ОПРЕДЕЛЯЕТ ЗОНУ ОСТАНОВА ПРИ ПОДВОДЕ. *
// COMMENT-SOURCE esml.be:509 ВХОД: М16 – НОМЕР МГ *
// COMMENT-SOURCE esml.be:510 ВЫХОД: ПЕРЕХОД К КОП, ПЕП, ПР *
// COMMENT-SOURCE esml.be:511 ИСПОЛЬЗУЕТ: М16, ЗОНАМЛ *
// COMMENT-SOURCE esml.be:513 ПРОВЕРИТЬ ТИП ЛЕНТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 7010057300110146
    emit_word(W_0180, f);
    // --- WORD 0181 @ 062265 ---
// GENERATED/FROM-LST esml.lst:559 N_GEN 0585 КОМАНДА 00 26  0000  ПО    КОП
// GENERATED/FROM-LST esml.lst:560 N_GEN 0586 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 L: +ВЗУ/КОП=006103 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:515 БЭСМ-6 – КОП
// PROVENANCE lst-reloc TESTED  OBJECT 0260610300100612
    emit_word(W_0181, f);
    // --- WORD 0182 @ 062266 ---
// GENERATED/FROM-LST esml.lst:561 N_GEN 0587 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST esml.lst:562 N_GEN 0588 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE esml.be:516 ИНФОРМАЦИОННОЕ СЛОВО
// COMMENT-SOURCE esml.be:517 ВЫДЕЛИТЬ НОМЕР МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036014700111163
    emit_word(W_0182, f);
    // --- WORD 0183 @ 062267 ---
// GENERATED/FROM-LST esml.lst:563 N_GEN 0589 КОМАНДА 00 005 0160  ВЧ    Е3
// GENERATED/FROM-LST esml.lst:564 N_GEN 0590 КОМАНДА 00 27 62274  ПЕ    ПЕП
// COMMENT-SOURCE esml.be:519 СРАВНИТЬ С 3
// PROVENANCE lst-code PROVED  OBJECT 0005016002762274
    emit_word(W_0183, f);
    // --- WORD 0184 @ 062270 ---
// GENERATED/FROM-LST esml.lst:565 N_GEN 0591 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST esml.lst:566 N_GEN 0592 КОМАНДА 00 26 62274  ПО    ПЕП
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 20000
// COMMENT-SOURCE esml.be:520 НЕ МГЗ – ПЕП
// COMMENT-SOURCE esml.be:521 ПРОВЕРИТЬ ТОЧНО 3
// PROVENANCE lst-reloc TESTED  OBJECT 0012051302662274
    emit_word(W_0184, f);
    // --- WORD 0185 @ 062271 ---
// GENERATED/FROM-LST esml.lst:567 N_GEN 0593 КОМАНДА 00 010 0000  СЧ    П30
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 00000
// COMMENT-SOURCE esml.be:522 МГЗ – ПЕП
// COMMENT-SOURCE esml.be:523 КОД ОСТАНОВА НА МГЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0010052602200000
    emit_word(W_0185, f);
    // === SECTION: ЗИС ===
    // --- WORD 0186 @ 062272 ---
// GENERATED/FROM-LST esml.lst:569 N_GEN 0594 КОМАНДА 00 000 0000 ЗИС ЗП ЗОНАМЛ
// GENERATED/FROM-LST esml.lst:570 N_GEN 0595 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
// COMMENT-SOURCE esml.be:524 ЗАПИСАТЬ ЗОНУ
// PROVENANCE lst-reloc TESTED  OBJECT 0000144400100000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 062273 ---
// GENERATED/FROM-LST esml.lst:571 N_GEN 0596 КОМАНДА 00 30  0000  ПБ    ПР
// GENERATED/N2 L: +ВЗУ/ПР=006110 +extra 00000
// COMMENT-SOURCE esml.be:526 ПЕРЕХОД К ПР
// PROVENANCE lst-reloc TESTED  OBJECT 0300611002200000
    emit_word(W_0187, f);
    // === SECTION: ПЕП ===
    // --- WORD 0188 @ 062274 ---
// GENERATED/FROM-LST esml.lst:573 N_GEN 0597 КОМАНДА 00 010 0162 ПЕП СЧ Е1
// GENERATED/FROM-LST esml.lst:574 N_GEN 0598 КОМАНДА 00 30 62272  ПБ    ЗИС
// COMMENT-SOURCE esml.be:527 КОД ОСТАНОВА НА ЗОНЕ
// PROVENANCE lst-code PROVED  OBJECT 0010016203062272
    emit_word(W_0188, f);
    // === SECTION: ФЗО3Е ===
    // --- WORD 0189 @ 062275 ---
// GENERATED/FROM-LST esml.lst:583 N_GEN 0607 КОМАНДА 00 042 0016 ФЗО3Е СЧИ М16
// GENERATED/FROM-LST esml.lst:584 N_GEN 0608 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE esml.be:528 ПЕРЕХОД К ЗИС
// COMMENT-SOURCE esml.be:531 ФЗО3Е – ФОРМИРОВАНИЕ КУС ЗАКАЗА НА ОБМЕН С ЕС *
// COMMENT-SOURCE esml.be:532 ОБРАБАТЫВАЕТ ЗАКАЗ НА ЧТЕНИЕ/ЗАПИСЬ ЗОНЫ. *
// COMMENT-SOURCE esml.be:533 ВХОД: М16 – НОМЕР МГ *
// COMMENT-SOURCE esml.be:534 ВЫХОД: ПЕРЕХОД К ФАБ, ФЗО4, ФЗО5 *
// COMMENT-SOURCE esml.be:535 ИСПОЛЬЗУЕТ: М16, РЯО *
// COMMENT-SOURCE esml.be:537 ПРОВЕРИТЬ ТИП УСТРОЙСТВА
// PROVENANCE lst-code PROVED  OBJECT 0042001600360103
    emit_word(W_0189, f);
    // --- WORD 0190 @ 062276 ---
// GENERATED/FROM-LST esml.lst:585 N_GEN 0609 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/FROM-LST esml.lst:586 N_GEN 0610 КОМАНДА 00 27  0000  ПЕ    ФЗО3В
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/N2 R: +ВЗУ/ФЗО3В=006255 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112231602706255
    emit_word(W_0190, f);
    // --- WORD 0191 @ 062277 ---
// GENERATED/FROM-LST esml.lst:587 N_GEN 0611 КОМАНДА 16 010 0000 СЧ
// ТЗНМЛ-24(М16)
// GENERATED/FROM-LST esml.lst:588 N_GEN 0612 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:540 НЕ ЕС-5017 – ОБЫЧНАЯ
// COMMENT-SOURCE esml.be:541 ПРОВЕРИТЬ ПРИЗНАК ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 7010057300110146
    emit_word(W_0191, f);
    // --- WORD 0192 @ 062300 ---
// GENERATED/FROM-LST esml.lst:589 N_GEN 0613 КОМАНДА 00 26  0000  ПО    ФЗО3В
// GENERATED/FROM-LST esml.lst:590 N_GEN 0614 КОМАНДА 00 010 0000 СЧ ИНФСЛЭ
// ЛЕНТА ЕС
// GENERATED/N2 L: +ВЗУ/ФЗО3В=006255 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:543 НЕ ЕС – ОБЫЧНАЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0260625500100612
    emit_word(W_0192, f);
    // --- WORD 0193 @ 062301 ---
// GENERATED/FROM-LST esml.lst:591 N_GEN 0615 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST esml.lst:592 N_GEN 0616 КОМАНДА 00 012 0103  НТЖ   Е48
// COMMENT-SOURCE esml.be:544 ИНФОРМАЦИОННОЕ СЛОВО
// COMMENT-SOURCE esml.be:545 ВЫДЕЛИТЬ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 0011010300120103
    emit_word(W_0193, f);
    // --- WORD 0194 @ 062302 ---
// GENERATED/FROM-LST esml.lst:593 N_GEN 0617 КОМАНДА 00 036 0135 СДА 64+29
// ДЛИНА ЗОНЫ
// GENERATED/FROM-LST esml.lst:594 N_GEN 0618 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 50000
// COMMENT-SOURCE esml.be:546 СБРОСИТЬ
// COMMENT-SOURCE esml.be:547 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036013500150620
    emit_word(W_0194, f);
    // --- WORD 0195 @ 062303 ---
// GENERATED/FROM-LST esml.lst:595 N_GEN 0619 КОМАНДА 00 22 62331  МОДА  Н2534
// GENERATED/FROM-LST esml.lst:596 N_GEN 0620 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:548 ОБЪЕДИНИТЬ С КУС
// COMMENT-SOURCE esml.be:549 ПРИМЕНИТЬ МАСКУ
// PROVENANCE lst-code PROVED  OBJECT 0226233100110000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 062304 ---
// GENERATED/FROM-LST esml.lst:597 N_GEN 0621 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/FROM-LST esml.lst:598 N_GEN 0622 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:551 СОХРАНИТЬ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 0000062000100612
    emit_word(W_0196, f);
    // --- WORD 0197 @ 062305 ---
// GENERATED/FROM-LST esml.lst:601 N_GEN 0623 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST esml.lst:602 N_GEN 0624 КОМАНДА 00 26 62313  ПО    ФАБ
// COMMENT-SOURCE esml.be:552 ПРОВЕРИТЬ БИТ 28
// PROVENANCE lst-code PROVED  OBJECT 0011012702662313
    emit_word(W_0197, f);
    // --- WORD 0198 @ 062306 ---
// GENERATED/FROM-LST esml.lst:603 N_GEN 0625 КОМАНДА 00 010 0125 СЧ Е30 ПРИЗНАК
// РАЗМЕТКИ ЕС , ДОБАВИТЬ ПРИЗНАК
// GENERATED/FROM-LST esml.lst:604 N_GEN 0626 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 50000
// COMMENT-SOURCE esml.be:554 НЕ РАЗМЕТКА – ФАБ
// COMMENT-SOURCE esml.be:555 ДОБАВИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0010012500150620
    emit_word(W_0198, f);
    // --- WORD 0199 @ 062307 ---
// GENERATED/FROM-LST esml.lst:605 N_GEN 0627 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/FROM-LST esml.lst:606 N_GEN 0628 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000062000100612
    emit_word(W_0199, f);
    // --- WORD 0200 @ 062310 ---
// GENERATED/FROM-LST esml.lst:607 N_GEN 0629 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST esml.lst:608 N_GEN 0630 КОМАНДА 00 26  0000  ПО    ФЗО4
// GENERATED/N2 R: +ВЗУ/ФЗО4=006263 +extra 00000
// COMMENT-SOURCE esml.be:558 ПРОВЕРИТЬ БИТ 40
// PROVENANCE lst-reloc TESTED  OBJECT 0011011302606263
    emit_word(W_0200, f);
    // --- WORD 0201 @ 062311 ---
// GENERATED/FROM-LST esml.lst:609 N_GEN 0631 КОМАНДА 00 010 0000  СЧ    ФКУС
// GENERATED/FROM-LST esml.lst:610 N_GEN 0632 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:560 ЕСЛИ 0 – ФЗО4
// COMMENT-SOURCE esml.be:561 ДОБАВИТЬ ПРИЗНАК ЧТЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0010062000150141
    emit_word(W_0201, f);
    // --- WORD 0202 @ 062312 ---
// GENERATED/FROM-LST esml.lst:611 N_GEN 0633 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/FROM-LST esml.lst:612 N_GEN 0634 КОМАНДА 00 30  0000  ПБ    ФЗО5
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФЗО5=006264 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000062003006264
    emit_word(W_0202, f);
    // === SECTION: ФАБ ===
    // --- WORD 0203 @ 062313 ---
// GENERATED/FROM-LST esml.lst:613 N_GEN 0635 КОМАНДА 00 010 0000 ФАБ СЧ ФКУС
// GENERATED/FROM-LST esml.lst:614 N_GEN 0636 КОМАНДА 00 011 0140  И     Е19
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// COMMENT-SOURCE esml.be:564 ПЕРЕХОД К ФЗО5
// COMMENT-SOURCE esml.be:565 ПРОВЕРИТЬ ЛИСТОВОЙ ОБМЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0010062000110140
    emit_word(W_0203, f);
    // --- WORD 0204 @ 062314 ---
// GENERATED/FROM-LST esml.lst:615 N_GEN 0637 КОМАНДА 00 27 62317 ПЕ ЗАПСЧ ОБМЕН
// ЛИСТОМ
// GENERATED/FROM-LST esml.lst:616 N_GEN 0638 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:567 ЕСЛИ ЛИСТОМ
// PROVENANCE lst-reloc TESTED  OBJECT 0276231700100612
    emit_word(W_0204, f);
    // --- WORD 0205 @ 062315 ---
// GENERATED/FROM-LST esml.lst:617 N_GEN 0639 КОМАНДА 00 011 0000  И     Е26Е25
// GENERATED/FROM-LST esml.lst:618 N_GEN 0640 КОМАНДА 00 015 0000 ИЛИ ФКУС N
// АБЗАЦА
// GENERATED/N2 L: +ДИСП70/Е26Е25=000511 +extra 10000
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 50000
// COMMENT-SOURCE esml.be:568 ФОРМИРОВАНИЕ НОМЕРА АБЗАЦА
// PROVENANCE lst-reloc TESTED  OBJECT 0011051100150620
    emit_word(W_0205, f);
    // --- WORD 0206 @ 062316 ---
// GENERATED/FROM-LST esml.lst:619 N_GEN 0641 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000062002200000
    emit_word(W_0206, f);
    // === SECTION: ЗАПСЧ ===
    // --- WORD 0207 @ 062317 ---
// GENERATED/FROM-LST esml.lst:621 N_GEN 0642 КОМАНДА 00 010 0000 ЗАПСЧ СЧ
// ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:622 N_GEN 0643 КОМАНДА 00 011 0133  И     Е24
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:572 ФОРМИРОВАНИЕ ПЛОТНОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200110133
    emit_word(W_0207, f);
    // --- WORD 0208 @ 062320 ---
// GENERATED/FROM-LST esml.lst:623 N_GEN 0644 КОМАНДА 00 000 0000  ЗП    РЯО
// GENERATED/FROM-LST esml.lst:624 N_GEN 0645 КОМАНДА 00 012 0133  НТЖ   Е24
// GENERATED/N2 L: +ДИСП70/РЯО=000614 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061400120133
    emit_word(W_0208, f);
    // --- WORD 0209 @ 062321 ---
// GENERATED/FROM-LST esml.lst:625 N_GEN 0646 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST esml.lst:626 N_GEN 0647 КОМАНДА 00 015 0000  ИЛИ   РЯО
// GENERATED/N2 R: +ДИСП70/РЯО=000614 +extra 50000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007700150614
    emit_word(W_0209, f);
    // --- WORD 0210 @ 062322 ---
// GENERATED/FROM-LST esml.lst:627 N_GEN 0648 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST esml.lst:628 N_GEN 0649 КОМАНДА 00 015 0000 ИЛИ ФКУС
// ПЛОТНОСТЬ В ЗАКАЗ , В ЗАКАЗ
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 50000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007500150620
    emit_word(W_0210, f);
    // --- WORD 0211 @ 062323 ---
// GENERATED/FROM-LST esml.lst:629 N_GEN 0650 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/FROM-LST esml.lst:630 N_GEN 0651 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:579 В ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0000062000100612
    emit_word(W_0211, f);
    // --- WORD 0212 @ 062324 ---
// GENERATED/FROM-LST esml.lst:631 N_GEN 0652 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST esml.lst:632 N_GEN 0653 КОМАНДА 00 036 0126  СДА   64+22
// COMMENT-SOURCE esml.be:581 ФОРМИРОВАНИЕ НАПРАВЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0011011300360126
    emit_word(W_0212, f);
    // --- WORD 0213 @ 062325 ---
// GENERATED/FROM-LST esml.lst:633 N_GEN 0654 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/FROM-LST esml.lst:634 N_GEN 0655 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 50000
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015062000000620
    emit_word(W_0213, f);
    // --- WORD 0214 @ 062326 ---
// GENERATED/FROM-LST esml.lst:635 N_GEN 0656 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:636 N_GEN 0657 КОМАНДА 00 011 0126  И     Е29
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:586 ДОБАВИТЬ ПРИЗНАК ЧТЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200110126
    emit_word(W_0214, f);
    // --- WORD 0215 @ 062327 ---
// GENERATED/FROM-LST esml.lst:637 N_GEN 0658 КОМАНДА 00 015 0000  ИЛИ   ФКУС
// GENERATED/FROM-LST esml.lst:638 N_GEN 0659 КОМАНДА 00 000 0000  ЗП    ФКУС
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 50000
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015062000000620
    emit_word(W_0215, f);
    // --- WORD 0216 @ 062330 ---
// GENERATED/FROM-LST esml.lst:639 N_GEN 0660 КОМАНДА 00 30  0000  ПБ    ФЗО5
// GENERATED/N2 L: +ВЗУ/ФЗО5=006264 +extra 00000
// COMMENT-SOURCE esml.be:590 ПЕРЕХОД К ФЗО5
// COMMENT-SOURCE esml.be:592 Н2534 – МАСКА ДЛЯ ФОРМИРОВАНИЯ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 0300626402200000
    emit_word(W_0216, f);
    // === SECTION: Н2534 ===
    // --- WORD 0217 @ 062331 ---
// GENERATED/FROM-LST esml.lst:643 N_GEN 0663 КОМАНДА 7777600077 777777 Н2534
// КОНД В’7777600077777777’ , МАСКА ОЧИСТКИ РАЗРЯДОВ
// COMMENT-SOURCE esml.be:593 МАСКА ОЧИСТКИ РАЗРЯДОВ
// PROVENANCE lst-data PROVED  OBJECT 7777600077777777
    emit_word(W_0217, f);
    // === SECTION: ПРСТОП ===
    // --- WORD 0218 @ 062332 ---
// COMMENT-SOURCE esml.be:595 ПРСТОП – РАБОЧАЯ ЯЧЕЙКА ПРИЗНАКА ОСТАНОВА
// COMMENT-SOURCE esml.be:596 ПРИЗНАК ПРИНУДИТЕЛЬНОГО ОСТАНОВА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // === SECTION: ПРОМ ===
    // --- WORD 0219 @ 062333 ---
// COMMENT-SOURCE esml.be:598 ПРОМ – РАБОЧАЯ ЯЧЕЙКА ДЛЯ ОПРОСА ГОТОВНОСТИ
// COMMENT-SOURCE esml.be:599 ПРОМЕЖУТОЧНАЯ ШКАЛА ГОТОВНОСТИ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // === SECTION: ИМ14 ===
    // --- WORD 0220 @ 062334 ---
// COMMENT-SOURCE esml.be:601 ИМ14 – ЯЧЕЙКА СОХРАНЕНИЯ М14
// COMMENT-SOURCE esml.be:602 ХРАНЕНИЕ РЕГИСТРА М14
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // === SECTION: Е9Е8 ===
    // --- WORD 0221 @ 062335 ---
// GENERATED/FROM-LST esml.lst:655 N_GEN 0675 КОМАНДА 0000000000 000600 Е9Е8
// КОНД В’600’
// COMMENT-SOURCE esml.be:604 Е9Е8 – МАСКА БИТОВ 9-8
// COMMENT-SOURCE esml.be:605 БИТЫ 9 И 8
// PROVENANCE lst-data PROVED  OBJECT 0000000000000600
    emit_word(W_0221, f);
    // === SECTION: Е27Е28 ===
    // --- WORD 0222 @ 062336 ---
// GENERATED/FROM-LST esml.lst:658 N_GEN 0678 КОМАНДА 0000001400 000000 Е27Е28
// КОНД М26В’3’
// COMMENT-SOURCE esml.be:607 Е27Е28 – МАСКА БИТОВ 27-28
// COMMENT-SOURCE esml.be:608 БИТЫ 27-28
// PROVENANCE lst-data PROVED  OBJECT 0000001400000000
    emit_word(W_0222, f);
    // === SECTION: КОНРЗ ===
    // --- WORD 0223 @ 062337 ---
// GENERATED/FROM-LST esml.lst:661 N_GEN 0681 КОМАНДА 1402004713 022461 КОНРЗ
// КОНД П’РАЗМЕС’
// COMMENT-SOURCE esml.be:610 КОНРЗ – КОНСТАНТА ДЛЯ ПРОВЕРКИ РАЗМЕТКИ
// COMMENT-SOURCE esml.be:611 КЛЮЧЕВОЕ СЛОВО "РАЗМЕС"
// PROVENANCE lst-data PROVED  OBJECT 1402004713022461
    emit_word(W_0223, f);
    // === SECTION: СОСТ ===
    // --- WORD 0224 @ 062340 ---
// COMMENT-SOURCE esml.be:613 СОСТ – ЯЧЕЙКА СОСТОЯНИЯ ЕС-5017
// COMMENT-SOURCE esml.be:614 РЕГИСТР СОСТОЯНИЯ ЕС-5017
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // === SECTION: Н533 ===
    // --- WORD 0225 @ 062341 ---
// GENERATED/FROM-LST esml.lst:676 N_GEN 0694 КОМАНДА 00 22 00000  Н533   МОДА
// GENERATED/FROM-LST esml.lst:677 N_GEN 0695 КОМАНДА 10 31 0000 ПВ ДЛЯДИС(М10)
// GENERATED/N2 R: +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
// COMMENT-SOURCE esml.be:617 Н533 – ОБРАБОТКА ЗАКАЗА К НАПРАВЛЕНИЮ *
// COMMENT-SOURCE esml.be:618 ОПРЕДЕЛЯЕТ, КАКОЙ ЗАКАЗ ЗАПУСКАТЬ НА ЕС-5017. *
// COMMENT-SOURCE esml.be:619 ВХОД: М1, М2, М14 *
// COMMENT-SOURCE esml.be:620 ВЫХОД: ПЕРЕХОД К МГЕС, ЗАПНАЧ, ДИСП1 *
// COMMENT-SOURCE esml.be:621 ИСПОЛЬЗУЕТ: М1, М2, М11, М14 *
// COMMENT-SOURCE esml.be:622 ВЫЗЫВАЕТ: ДЛЯДИС, ПОДОБМ, ВХЛ *
// COMMENT-SOURCE esml.be:624 ВЫЗОВ ПОДГОТОВКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043165573
    emit_word(W_0225, f);
    // --- WORD 0226 @ 062342 ---
// GENERATED/FROM-LST esml.lst:678 N_GEN 0696 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST esml.lst:679 N_GEN 0697 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:625 ДЛЯ РАБОТЫ С ДИСКАМИ
// COMMENT-SOURCE esml.be:626 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0240200304100573
    emit_word(W_0226, f);
    // --- WORD 0227 @ 062343 ---
// GENERATED/FROM-LST esml.lst:680 N_GEN 0698 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST esml.lst:681 N_GEN 0699 КОМАНДА 00 27 62352 ПЕ МГЕС ЛЕНТА
// ЕС
// COMMENT-SOURCE esml.be:627 ПРОВЕРИТЬ ТИП ЛЕНТЫ
// PROVENANCE lst-code PROVED  OBJECT 0011014602762352
    emit_word(W_0227, f);
    // --- WORD 0228 @ 062344 ---
// GENERATED/FROM-LST esml.lst:682 N_GEN 0700 КОМАНДА 02 010 0000 СЧ
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST esml.lst:683 N_GEN 0701 КОМАНДА 00 27 62350 ПЕ ЗАПНАЧ
// ЗАКАЗ К НАПРАВЛЕНИЮ НЕ ПЕРВЫЙ
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:629 ЕСЛИ ЕС
// COMMENT-SOURCE esml.be:630 ПРОВЕРИТЬ ОЧЕРЕДЬ
// PROVENANCE lst-reloc TESTED  OBJECT 1010125502762350
    emit_word(W_0228, f);
    // --- WORD 0229 @ 062345 ---
// GENERATED/FROM-LST esml.lst:684 N_GEN 0702 КОМАНДА 14 015 0102 ИЛИ Е48-1(М14)
// GENERATED/FROM-LST esml.lst:685 N_GEN 0703 КОМАНДА 02 000 0000 ЗП
// ШОЧНАП-3(М2) ЕС-ЗАКАЗ В ОЧЕРЕДЬ К НАПРАВЛЕНИЮ
// GENERATED/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:632 ОТМЕТИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 6015010210001255
    emit_word(W_0229, f);
    // --- WORD 0230 @ 062346 ---
// GENERATED/FROM-LST esml.lst:686 N_GEN 0704 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST esml.lst:687 N_GEN 0705 КОМАНДА 11 24 0000 УИА ДИСП1(М11)
// GENERATED/N2 R: +ДМЛМБ/ДИСП1=064516 +extra 00000
// COMMENT-SOURCE esml.be:634 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0240000346464516
    emit_word(W_0230, f);
    // --- WORD 0231 @ 062347 ---
// GENERATED/FROM-LST esml.lst:688 N_GEN 0706 КОМАНДА 02 010 0000 СЧ
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST esml.lst:689 N_GEN 0707 КОМАНДА 00 30  0000  ПБ    ПОДОБМ
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОДОБМ=007127 +extra 00000
// COMMENT-SOURCE esml.be:635 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE esml.be:636 ВЗЯТЬ ОЧЕРЕДЬ
// PROVENANCE lst-reloc TESTED  OBJECT 1010125503007127
    emit_word(W_0231, f);
    // === SECTION: ЗАПНАЧ ===
    // --- WORD 0232 @ 062350 ---
// GENERATED/FROM-LST esml.lst:690 N_GEN 0708 КОМАНДА 00 010 0000 ЗАПНАЧ СЧ
// ШКНАЧ ЗАКАЗ НАЧИНАТЬ НЕЛЬЗЯ , ПРОВЕРИТЬ ШКНАЧ
// GENERATED/FROM-LST esml.lst:691 N_GEN 0709 КОМАНДА 14 015 0102 ИЛИ Е48-1(М14)
// ДОЖДИСЬ ОСВОБОЖДЕНИЯ ШОЧНАП
// GENERATED/N2 L: +ДИСП70/ШКНАЧ=001331 +extra 00000
// COMMENT-SOURCE esml.be:637 ПЕРЕХОД К ПОДОБМ
// COMMENT-SOURCE esml.be:638 ПРОВЕРИТЬ ШКНАЧ
// PROVENANCE lst-reloc TESTED  OBJECT 0010133160150102
    emit_word(W_0232, f);
    // --- WORD 0233 @ 062351 ---
// GENERATED/FROM-LST esml.lst:692 N_GEN 0710 КОМАНДА 00 000 0000  ЗП    ШКНАЧ
// GENERATED/FROM-LST esml.lst:693 N_GEN 0711 КОМАНДА 00 30  0000  ПБ    ВХЛ
// GENERATED/N2 L: +ДИСП70/ШКНАЧ=001331 +extra 00000
// GENERATED/N2 R: +ВЗУ/ВХЛ=005630 +extra 00000
// COMMENT-SOURCE esml.be:640 ОТМЕТИТЬ ОЖИДАНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0000133103005630
    emit_word(W_0233, f);
    // === SECTION: МГЕС ===
    // --- WORD 0234 @ 062352 ---
// GENERATED/FROM-LST esml.lst:703 N_GEN 0721 КОМАНДА 14 010 0000 МГЕС СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:704 N_GEN 0722 КОМАНДА 00 011 0156  И     Е5
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:641 ПЕРЕХОД К ВХЛ
// COMMENT-SOURCE esml.be:644 МГЕС – ОБРАБОТКА ЗАКАЗА К ЕС-МГ *
// COMMENT-SOURCE esml.be:645 ЗАПУСКАЕТ ОБМЕН С ЕС-5017 ЧЕРЕЗ ОЧЕРЕДЬ ЗАКАЗОВ. *
// COMMENT-SOURCE esml.be:646 ВХОД: М1, М2, М14, М15 *
// COMMENT-SOURCE esml.be:647 ВЫХОД: ПЕРЕХОД К МГИ, СНМГ1, ДВИЖМЛ *
// COMMENT-SOURCE esml.be:648 ИСПОЛЬЗУЕТ: М1, М2, М7, М12, М14, М15 *
// COMMENT-SOURCE esml.be:649 ВЫЗЫВАЕТ: СНЗКМЛ, ВШГ, ПРИП1С, ДВИЖМЛ *
// COMMENT-SOURCE esml.be:651 ПРОВЕРИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110156
    emit_word(W_0234, f);
    // --- WORD 0235 @ 062353 ---
// GENERATED/FROM-LST esml.lst:705 N_GEN 0723 КОМАНДА 00 26 62377  ПО    МГИ
// GENERATED/FROM-LST esml.lst:706 N_GEN 0724 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:653 НЕ ОТ НОМБОБА – МГИ
// PROVENANCE lst-reloc TESTED  OBJECT 0266237760101176
    emit_word(W_0235, f);
    // --- WORD 0236 @ 062354 ---
// GENERATED/FROM-LST esml.lst:707 N_GEN 0725 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST esml.lst:708 N_GEN 0726 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE esml.be:654 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0036015200400012
    emit_word(W_0236, f);
    // --- WORD 0237 @ 062355 ---
// GENERATED/FROM-LST esml.lst:709 N_GEN 0727 КОМАНДА 15 010 0133 СЧ Е24(М15)
// GENERATED/FROM-LST esml.lst:710 N_GEN 0728 КОМАНДА 15 015 0143 ИЛИ Е16(М15)
// COMMENT-SOURCE esml.be:657 СБРОСИТЬ ПРИЗНАКИ НЛ-КЛ
// PROVENANCE lst-code PROVED  OBJECT 6410013364150143
    emit_word(W_0237, f);
    // --- WORD 0238 @ 062356 ---
// GENERATED/FROM-LST esml.lst:711 N_GEN 0729 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST esml.lst:712 N_GEN 0730 КОМАНДА 00 011 0000  И     МГЗ
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016301112325
    emit_word(W_0238, f);
    // --- WORD 0239 @ 062357 ---
// GENERATED/FROM-LST esml.lst:713 N_GEN 0731 КОМАНДА 15 015 0103 ИЛИ Е48(М15)
// GENERATED/FROM-LST esml.lst:714 N_GEN 0732 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:661 УСТАНОВИТЬ ПРИЗНАК ОБРАБОТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 6415010301002325
    emit_word(W_0239, f);
    // --- WORD 0240 @ 062360 ---
// GENERATED/FROM-LST esml.lst:715 N_GEN 0733 КОМАНДА 00 010 0156 СЧ Е5
// ФИКТИВНАЯ РАБОТА НОМБОБА , ФИКТИВНАЯ РАБОТА
// GENERATED/FROM-LST esml.lst:716 N_GEN 0734 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:663 ФИКТИВНАЯ РАБОТА
// PROVENANCE lst-reloc TESTED  OBJECT 0010015652302122
    emit_word(W_0240, f);
    // --- WORD 0241 @ 062361 ---
// GENERATED/FROM-LST esml.lst:717 N_GEN 0735 КОМАНДА 00 000 0010  ЗП    8
// GENERATED/FROM-LST esml.lst:718 N_GEN 0736 КОМАНДА 01 24 00000  УИА   0(М1)
// COMMENT-SOURCE esml.be:664 СБРОСИТЬ В ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 0000001006400000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 062362 ---
// GENERATED/FROM-LST esml.lst:719 N_GEN 0737 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST esml.lst:720 N_GEN 0738 КОМАНДА 11 31 0000 ПВ СНЗКМЛ(М11)
// GENERATED/N2 R: +ХЛАМ/СНЗКМЛ=067221 +extra 00000
// COMMENT-SOURCE esml.be:666 СБРОС М1
// PROVENANCE lst-reloc TESTED  OBJECT 0220000047167221
    emit_word(W_0242, f);
    // === SECTION: СНМГ1 ===
    // --- WORD 0243 @ 062363 ---
// GENERATED/FROM-LST esml.lst:721 N_GEN 0739 КОМАНДА 01 010 0000 СНМГ1 СЧ
// ШОЧМГ-24(М1)
// GENERATED/FROM-LST esml.lst:722 N_GEN 0740 КОМАНДА 00 26  0000  ПО    ВХЛ
// GENERATED/N2 L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// GENERATED/N2 R: +ВЗУ/ВХЛ=005630 +extra 00000
// COMMENT-SOURCE esml.be:668 СНЯТИЕ ЗАКАЗА С МЛ
// COMMENT-SOURCE esml.be:669 ПРОВЕРИТЬ ОЧЕРЕДЬ МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0410123402605630
    emit_word(W_0243, f);
    // --- WORD 0244 @ 062364 ---
// GENERATED/FROM-LST esml.lst:723 N_GEN 0741 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST esml.lst:724 N_GEN 0742 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE esml.be:670 ПУСТО – ВХЛ
// COMMENT-SOURCE esml.be:671 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0023000000400014
    emit_word(W_0244, f);
    // --- WORD 0245 @ 062365 ---
// GENERATED/FROM-LST esml.lst:725 N_GEN 0743 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:726 N_GEN 0744 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:672 НОМЕР ЗАКАЗА
// COMMENT-SOURCE esml.be:673 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600360152
    emit_word(W_0245, f);
    // --- WORD 0246 @ 062366 ---
// GENERATED/FROM-LST esml.lst:727 N_GEN 0745 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST esml.lst:728 N_GEN 0746 КОМАНДА 07 24 00006  УИА   6(М7)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001236400006
    emit_word(W_0246, f);
    // --- WORD 0247 @ 062367 ---
// GENERATED/FROM-LST esml.lst:731 N_GEN 0747 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:732 N_GEN 0748 КОМАНДА 00 22 63602  МОДА  ПРФ
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:676 КОД ОШИБКИ
// COMMENT-SOURCE esml.be:677 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 6010117602263602
    emit_word(W_0247, f);
    // --- WORD 0248 @ 062370 ---
// GENERATED/FROM-LST esml.lst:733 N_GEN 0749 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:734 N_GEN 0750 КОМАНДА 00 012 0142  НТЖ   Е17
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011000000120142
    emit_word(W_0248, f);
    // --- WORD 0249 @ 062371 ---
// GENERATED/FROM-LST esml.lst:735 N_GEN 0751 КОМАНДА 00 26 62372  ПО    СН
// GENERATED/FROM-LST esml.lst:736 N_GEN 0752 КОМАНДА 12 25 00100  СЛИА  64(М12)
// COMMENT-SOURCE esml.be:681 ЕСЛИ СОВПАЛО
// PROVENANCE lst-code PROVED  OBJECT 0266237252500100
    emit_word(W_0249, f);
    // === SECTION: СН ===
    // --- WORD 0250 @ 062372 ---
// GENERATED/FROM-LST esml.lst:737 N_GEN 0753 КОМАНДА 00 042 0007 СН СЧИ М7
// GENERATED/FROM-LST esml.lst:738 N_GEN 0754 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:682 +64
// COMMENT-SOURCE esml.be:683 ЗАПИСАТЬ В ИПЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0042000752302122
    emit_word(W_0250, f);
    // --- WORD 0251 @ 062373 ---
// GENERATED/FROM-LST esml.lst:739 N_GEN 0755 КОМАНДА 00 000 0010 ЗП 8 ВЫКЛ. МГ
// ЕС -> В ИПЗ ЗАДАЧИ
// GENERATED/FROM-LST esml.lst:740 N_GEN 0756 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001006400000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 062374 ---
// GENERATED/FROM-LST esml.lst:741 N_GEN 0757 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:742 N_GEN 0758 КОМАНДА 00 011 0154  И     Е7
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:686 СБРОС М1
// COMMENT-SOURCE esml.be:687 ПРОВЕРИТЬ БИТ 7
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110154
    emit_word(W_0252, f);
    // --- WORD 0253 @ 062375 ---
// GENERATED/FROM-LST esml.lst:743 N_GEN 0759 КОМАНДА 00 27 62376  ПЕ    СНМГ
// GENERATED/FROM-LST esml.lst:744 N_GEN 0760 КОМАНДА 01 24 00011  УИА   9(М1)
// COMMENT-SOURCE esml.be:689 ЕСЛИ УСТАНОВЛЕН
// PROVENANCE lst-code PROVED  OBJECT 0276237606400011
    emit_word(W_0253, f);
    // === SECTION: СНМГ ===
    // --- WORD 0254 @ 062376 ---
// GENERATED/FROM-LST esml.lst:745 N_GEN 0761 КОМАНДА 11 24 62363 СНМГ УИА
// СНМГ1(М11)
// GENERATED/FROM-LST esml.lst:746 N_GEN 0762 КОМАНДА 00 30  0000  ПБ    СНЗКМЛ
// GENERATED/N2 R: +ХЛАМ/СНЗКМЛ=067221 +extra 00000
// COMMENT-SOURCE esml.be:690 КОД ЗАВЕРШЕНИЯ
// COMMENT-SOURCE esml.be:691 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4646236303067221
    emit_word(W_0254, f);
    // === SECTION: МГИ ===
    // --- WORD 0255 @ 062377 ---
// GENERATED/FROM-LST esml.lst:747 N_GEN 0763 КОМАНДА 00 010 0000 МГИ СЧ МГЗ
// GENERATED/FROM-LST esml.lst:748 N_GEN 0764 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:692 ПЕРЕХОД К СНЗКМЛ
// COMMENT-SOURCE esml.be:693 ПРОВЕРИТЬ ЗАНЯТОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564110103
    emit_word(W_0255, f);
    // --- WORD 0256 @ 062400 ---
// GENERATED/FROM-LST esml.lst:749 N_GEN 0765 КОМАНДА 00 26 62404  ПО    G62404
// GENERATED/FROM-LST esml.lst:750 N_GEN 0766 КОМАНДА 00 22 63601  МОДА  D63601
// COMMENT-SOURCE esml.be:695 НЕ ЗАНЯТА – ПРОДОЛЖИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0266240402263601
    emit_word(W_0256, f);
    // --- WORD 0257 @ 062401 ---
// GENERATED/FROM-LST esml.lst:751 N_GEN 0767 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:752 N_GEN 0768 КОМАНДА 15 036 0100  СДА   64(М15)
// COMMENT-SOURCE esml.be:696 СБРОСИТЬ ЗАНЯТОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0010000064360100
    emit_word(W_0257, f);
    // --- WORD 0258 @ 062402 ---
// GENERATED/FROM-LST esml.lst:753 N_GEN 0769 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST esml.lst:754 N_GEN 0770 КОМАНДА 00 011 0000  И     МГЗ
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016301112325
    emit_word(W_0258, f);
    // --- WORD 0259 @ 062403 ---
// GENERATED/FROM-LST esml.lst:755 N_GEN 0771 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:756 N_GEN 0772 КОМАНДА 00 30 62363  ПБ    СНМГ1
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232503062363
    emit_word(W_0259, f);
    // === SECTION: G62404 ===
    // --- WORD 0260 @ 062404 ---
// GENERATED/FROM-LST esml.lst:757 N_GEN 0773 КОМАНДА 14 010 0000 G62404 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:758 N_GEN 0774 КОМАНДА 00 011 0000  И     Е7Е21
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е7Е21=000472 +extra 10000
// COMMENT-SOURCE esml.be:702 ПЕРЕХОД К СНМГ1
// COMMENT-SOURCE esml.be:703 ПРОВЕРИТЬ ФЛАГИ ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110472
    emit_word(W_0260, f);
    // --- WORD 0261 @ 062405 ---
// GENERATED/FROM-LST esml.lst:759 N_GEN 0775 КОМАНДА 00 012 0000  НТЖ   Е7Е21
// GENERATED/FROM-LST esml.lst:760 N_GEN 0776 КОМАНДА 00 27 62425  ПЕ    МГЕС1
// GENERATED/N2 L: +ДИСП70/Е7Е21=000472 +extra 20000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012047202762425
    emit_word(W_0261, f);
    // --- WORD 0262 @ 062406 ---
// GENERATED/FROM-LST esml.lst:761 N_GEN 0777 КОМАНДА 00 010 0000  СЧ    КУС5
// GENERATED/FROM-LST esml.lst:762 N_GEN 0778 КОМАНДА 00 26 62411  ПО    G62411
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:706 ЕСЛИ НЕ СОВПАЛО
// COMMENT-SOURCE esml.be:707 ПРОВЕРИТЬ ЗАНЯТОСТЬ ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0110232302662411
    emit_word(W_0262, f);
    // --- WORD 0263 @ 062407 ---
// GENERATED/FROM-LST esml.lst:763 N_GEN 0779 КОМАНДА 02 010 0000 СЧ
// ТР5-ПРИКАЗ(М2)
// GENERATED/FROM-LST esml.lst:764 N_GEN 0780 КОМАНДА 14 015 0102 ИЛИ Е48-1(М14)
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE esml.be:708 СВОБОДНО
// COMMENT-SOURCE esml.be:709 ОТЛОЖИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 1010132760150102
    emit_word(W_0263, f);
    // --- WORD 0264 @ 062410 ---
// GENERATED/FROM-LST esml.lst:765 N_GEN 0781 КОМАНДА 02 000 0000 ЗП
// ТР5-ПРИКАЗ(М2)
// GENERATED/FROM-LST esml.lst:766 N_GEN 0782 КОМАНДА 00 30  0000  ПБ    ВХЛ
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ВХЛ=005630 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000132703005630
    emit_word(W_0264, f);
    // === SECTION: G62411 ===
    // --- WORD 0265 @ 062411 ---
// GENERATED/FROM-LST esml.lst:767 N_GEN 0783 КОМАНДА 02 010 0000 G62411 СЧ
// ШКЗЗП(М2)
// GENERATED/FROM-LST esml.lst:768 N_GEN 0784 КОМАНДА 14 015 0102 ИЛИ Е48-1(М14)
// GENERATED/N2 L: +ДИСП70/ШКЗЗП=001326 +extra 00000
// COMMENT-SOURCE esml.be:712 ПЕРЕХОД К ВХЛ
// COMMENT-SOURCE esml.be:713 ОТМЕТИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 1010132660150102
    emit_word(W_0265, f);
    // --- WORD 0266 @ 062412 ---
// GENERATED/FROM-LST esml.lst:769 N_GEN 0785 КОМАНДА 02 000 0000 ЗП ШКЗЗП(М2)
// GENERATED/FROM-LST esml.lst:770 N_GEN 0786 КОМАНДА 00 010 0000  СЧ    МГНЕИС
// GENERATED/N2 L: +ДИСП70/ШКЗЗП=001326 +extra 00000
// GENERATED/N2 R: +ДИСП70/МГНЕИС=000467 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000132600100467
    emit_word(W_0266, f);
    // --- WORD 0267 @ 062413 ---
// GENERATED/FROM-LST esml.lst:771 N_GEN 0787 КОМАНДА 01 011 0073 И Е32-24(М1)
// GENERATED/FROM-LST esml.lst:772 N_GEN 0788 КОМАНДА 00 27  0000  ПЕ    ОБХОД
// GENERATED/N2 R: +ДМЛМБ/ОБХОД=065357 +extra 00000
// COMMENT-SOURCE esml.be:716 ПРОВЕРИТЬ НЕИСПРАВНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0411007302765357
    emit_word(W_0267, f);
    // --- WORD 0268 @ 062414 ---
// GENERATED/FROM-LST esml.lst:773 N_GEN 0789 КОМАНДА 01 033 0050 УВВ ’50’(М1)
// GENERATED/FROM-LST esml.lst:774 N_GEN 0790 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:718 ЕСЛИ НЕИСПРАВЕН
// COMMENT-SOURCE esml.be:719 ВЫБОР МГ
// PROVENANCE lst-code PROVED  OBJECT 0433005000400000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 062415 ---
// GENERATED/FROM-LST esml.lst:775 N_GEN 0791 КОМАНДА 11 24 0000 УИА ДИСП1(М11)
// GENERATED/FROM-LST esml.lst:776 N_GEN 0792 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 L: +ДМЛМБ/ДИСП1=064516 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:721 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4646451660101176
    emit_word(W_0269, f);
    // --- WORD 0270 @ 062416 ---
// GENERATED/FROM-LST esml.lst:777 N_GEN 0793 КОМАНДА 00 22 62336  МОДА  Е27Е28
// GENERATED/FROM-LST esml.lst:778 N_GEN 0794 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:722 ФОРМИРОВАНИЕ ПЛОТНОСТИ
// PROVENANCE lst-code PROVED  OBJECT 0226233600110000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 062417 ---
// GENERATED/FROM-LST esml.lst:779 N_GEN 0795 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST esml.lst:780 N_GEN 0796 КОМАНДА 00 000 0000  ЗП    ПЛОТН
// GENERATED/N2 R: +КИТ/ПЛОТН=072317 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012001002317
    emit_word(W_0271, f);
    // --- WORD 0272 @ 062420 ---
// GENERATED/FROM-LST esml.lst:781 N_GEN 0797 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/FROM-LST esml.lst:782 N_GEN 0798 КОМАНДА 15 015 0123 ИЛИ Е32(М15)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:727 ОТМЕТИТЬ ЗАНЯТОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564150123
    emit_word(W_0272, f);
    // --- WORD 0273 @ 062421 ---
// GENERATED/FROM-LST esml.lst:783 N_GEN 0799 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:784 N_GEN 0800 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232560101176
    emit_word(W_0273, f);
    // --- WORD 0274 @ 062422 ---
// GENERATED/FROM-LST esml.lst:785 N_GEN 0801 КОМАНДА 00 22 63567  МОДА  Н2728
// GENERATED/FROM-LST esml.lst:786 N_GEN 0802 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:730 ФОРМИРОВАНИЕ КУС
// PROVENANCE lst-code PROVED  OBJECT 0226356700110000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 062423 ---
// GENERATED/FROM-LST esml.lst:787 N_GEN 0803 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST esml.lst:788 N_GEN 0804 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011400150162
    emit_word(W_0275, f);
    // --- WORD 0276 @ 062424 ---
// GENERATED/FROM-LST esml.lst:789 N_GEN 0805 КОМАНДА 00 015 0000  ИЛИ   ПЛОТН
// GENERATED/FROM-LST esml.lst:790 N_GEN 0806 КОМАНДА 00 30  0000  ПБ    ДВИЖМЛ
// GENERATED/N2 L: +КИТ/ПЛОТН=072317 +extra 50000
// GENERATED/N2 R: +ВЗУ/ДВИЖМЛ=007222 +extra 00000
// COMMENT-SOURCE esml.be:734 ПРИЗНАК ДВИЖЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0115231703007222
    emit_word(W_0276, f);
    // === SECTION: МГЕС1 ===
    // --- WORD 0277 @ 062425 ---
// GENERATED/FROM-LST esml.lst:791 N_GEN 0807 КОМАНДА 02 010 0000 МГЕС1 СЧ
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST esml.lst:792 N_GEN 0808 КОМАНДА 14 015 0102 ИЛИ Е48-1(М14)
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:736 ПЕРЕХОД К ДВИЖМЛ
// COMMENT-SOURCE esml.be:737 ОТЛОЖИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 1010125560150102
    emit_word(W_0277, f);
    // --- WORD 0278 @ 062426 ---
// GENERATED/FROM-LST esml.lst:793 N_GEN 0809 КОМАНДА 02 000 0000 ЗП
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST esml.lst:796 N_GEN 0810 КОМАНДА 14 012 0102 НТЖ Е48-1(М14)
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000125560120102
    emit_word(W_0278, f);
    // --- WORD 0279 @ 062427 ---
// GENERATED/FROM-LST esml.lst:797 N_GEN 0811 КОМАНДА 00 27  0000  ПЕ    ВХЛ
// GENERATED/FROM-LST esml.lst:798 N_GEN 0812 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ВЗУ/ВХЛ=005630 +extra 00000
// COMMENT-SOURCE esml.be:741 ЕСЛИ НЕ ПУСТО
// PROVENANCE lst-reloc TESTED  OBJECT 0270563002400003
    emit_word(W_0279, f);
    // --- WORD 0280 @ 062430 ---
// GENERATED/FROM-LST esml.lst:799 N_GEN 0813 КОМАНДА 11 24 0000 УИА ДИСП1(М11)
// GENERATED/N2 L: +ДМЛМБ/ДИСП1=064516 +extra 00000
// COMMENT-SOURCE esml.be:742 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE esml.be:743 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE esml.be:746 МГНАЧ – ЗАПУСК ОБМЕНА С ЕС-5017                  *
// COMMENT-SOURCE esml.be:747 ФОРМИРУЕТ ЗАКАЗ И ЗАПУСКАЕТ ОБМЕН ЧЕРЕЗ УВВ. *
// COMMENT-SOURCE esml.be:748 ВХОД: М1, М2, М14, М15 *
// COMMENT-SOURCE esml.be:749 ВЫХОД: ПЕРЕХОД К ОБХОД, ДВИЖЕС, МГНОР *
// COMMENT-SOURCE esml.be:750 ИСПОЛЬЗУЕТ: М1, М2, М7, М12, М14, М15, М17 *
// COMMENT-SOURCE esml.be:751 ВЫЗЫВАЕТ: ПРИП1С, ОПРОС, ПРЛСЧД, ЗКМЛ4П *
// PROVENANCE lst-reloc TESTED  OBJECT 4646451602200000
    emit_word(W_0280, f);
    // === SECTION: МГНАЧ ===
    // --- WORD 0281 @ 062431 ---
// GENERATED/FROM-LST esml.lst:810 N_GEN 0823 КОМАНДА 00 010 0000 МГНАЧ СЧ
// МГНЕИС
// GENERATED/FROM-LST esml.lst:811 N_GEN 0824 КОМАНДА 01 011 0073 И Е32-24(М1)
// GENERATED/N2 L: +ДИСП70/МГНЕИС=000467 +extra 00000
// COMMENT-SOURCE esml.be:753 ПРОВЕРИТЬ НЕИСПРАВНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010046704110073
    emit_word(W_0281, f);
    // --- WORD 0282 @ 062432 ---
// GENERATED/FROM-LST esml.lst:812 N_GEN 0825 КОМАНДА 00 27 0000 ПЕ ОБХОД МГ
// НЕИСПРАВЕН , ЕСЛИ НЕИСПРАВЕН
// GENERATED/FROM-LST esml.lst:813 N_GEN 0826 КОМАНДА 14 010 0102 СЧ Е48-1(М14)
// GENERATED/N2 L: +ДМЛМБ/ОБХОД=065357 +extra 00000
// COMMENT-SOURCE esml.be:755 ЕСЛИ НЕИСПРАВЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0276535760100102
    emit_word(W_0282, f);
    // --- WORD 0283 @ 062433 ---
// GENERATED/FROM-LST esml.lst:814 N_GEN 0827 КОМАНДА 02 000 0000 ЗП ЗОЧ2-5(М2)
// МЕСТО ЗАКАЗА В ОЧЕРЕДИ К НАПР.
// GENERATED/FROM-LST esml.lst:815 N_GEN 0828 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 L: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:756 ОТМЕТИТЬ МЕСТО В ОЧЕРЕДИ
// PROVENANCE lst-reloc TESTED  OBJECT 1000131760101176
    emit_word(W_0283, f);
    // --- WORD 0284 @ 062434 ---
// GENERATED/FROM-LST esml.lst:816 N_GEN 0829 КОМАНДА 02 000 0000 ЗП КУС2-1(М2)
// КУС ЗАКАЗА - ЗАНЯТЬ НАПРАВЛЕНИЕ
// GENERATED/FROM-LST esml.lst:817 N_GEN 0830 КОМАНДА 14 010 0000 СЧ ФКУСАД(М14)
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ФКУСАД=003130 +extra 00000
// COMMENT-SOURCE esml.be:758 СОХРАНИТЬ КУС ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 1000211060103130
    emit_word(W_0284, f);
    // --- WORD 0285 @ 062435 ---
// GENERATED/FROM-LST esml.lst:818 N_GEN 0831 КОМАНДА 02 000 0000 ЗП ЛИС2-1(М2)
// GENERATED/FROM-LST esml.lst:819 N_GEN 0832 КОМАНДА 02 010 0153  СЧ    Е8(М2)
// GENERATED/N2 L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:760 СОХРАНИТЬ ЛИСТ
// PROVENANCE lst-reloc TESTED  OBJECT 1000317110100153
    emit_word(W_0285, f);
    // --- WORD 0286 @ 062436 ---
// GENERATED/FROM-LST esml.lst:820 N_GEN 0833 КОМАНДА 00 033 0031 УВВ ’31’
// ИМИТАЦИЯ КОНЦА ОБМЕНА
// GENERATED/FROM-LST esml.lst:821 N_GEN 0834 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:762 ИМИТАЦИЯ КОНЦА ОБМЕНА
// PROVENANCE lst-reloc TESTED  OBJECT 0033003110102110
    emit_word(W_0286, f);
    // --- WORD 0287 @ 062437 ---
// GENERATED/FROM-LST esml.lst:822 N_GEN 0835 КОМАНДА 00 22 62336  МОДА  Е27Е28
// GENERATED/FROM-LST esml.lst:823 N_GEN 0836 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:764 ФОРМИРОВАНИЕ ПЛОТНОСТИ
// PROVENANCE lst-code PROVED  OBJECT 0226233600110000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 062440 ---
// GENERATED/FROM-LST esml.lst:824 N_GEN 0837 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST esml.lst:825 N_GEN 0838 КОМАНДА 00 000 0000  ЗП    ПЛОТН
// GENERATED/N2 R: +КИТ/ПЛОТН=072317 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012001002317
    emit_word(W_0288, f);
    // --- WORD 0289 @ 062441 ---
// GENERATED/FROM-LST esml.lst:826 N_GEN 0839 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:827 N_GEN 0840 КОМАНДА 00 011 0154  И     Е7
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:769 ПРОВЕРИТЬ БИТ 7
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110154
    emit_word(W_0289, f);
    // --- WORD 0290 @ 062442 ---
// GENERATED/FROM-LST esml.lst:828 N_GEN 0841 КОМАНДА 00 27 62501 ПЕ ДВИЖЕС
// ЗАКАЗ НА ДВИЖЕНИЕ , ДВИЖЕНИЕ
// GENERATED/FROM-LST esml.lst:829 N_GEN 0842 КОМАНДА 17 24 00000  УИА   0(М17)
// COMMENT-SOURCE esml.be:771 ДВИЖЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0276250176400000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 062443 ---
// GENERATED/FROM-LST esml.lst:830 N_GEN 0843 КОМАНДА 02 010 0000 СЧ ЛИС2-1(М2)
// GENERATED/FROM-LST esml.lst:831 N_GEN 0844 КОМАНДА 10 31 0000 ПВ ПРИП1С(М10)
// GENERATED/N2 L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПРИП1С=006347 +extra 00000
// COMMENT-SOURCE esml.be:772 СБРОС М17
// COMMENT-SOURCE esml.be:773 ВЫЗОВ ПРИП1С
// PROVENANCE lst-reloc TESTED  OBJECT 1010317143106347
    emit_word(W_0291, f);
    // --- WORD 0292 @ 062444 ---
// GENERATED/FROM-LST esml.lst:832 N_GEN 0845 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:833 N_GEN 0846 КОМАНДА 00 011 0125  И     Е30
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:774 ДЛЯ ЛИСТА
// COMMENT-SOURCE esml.be:775 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110125
    emit_word(W_0292, f);
    // --- WORD 0293 @ 062445 ---
// GENERATED/FROM-LST esml.lst:834 N_GEN 0847 КОМАНДА 00 27  0000  ПЕ    ЗКМЛ1
// GENERATED/N2 L: +ДМЛМБ/ЗКМЛ1=065116 +extra 00000
// COMMENT-SOURCE esml.be:777 ЕСЛИ РАЗМЕТКА
// PROVENANCE lst-reloc TESTED  OBJECT 0276511602200000
    emit_word(W_0293, f);
    // === SECTION: МГНОР ===
    // --- WORD 0294 @ 062446 ---
// GENERATED/FROM-LST esml.lst:836 N_GEN 0848 КОМАНДА 02 010 0000 МГНОР СЧ
// ЛИС2-1(М2)
// GENERATED/FROM-LST esml.lst:837 N_GEN 0849 КОМАНДА 00 021 0000  РЗБ   П14037
// GENERATED/N2 L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/П14037=003227 +extra 10000
// COMMENT-SOURCE esml.be:778 ФОРМИРОВАНИЕ КУС ОБМЕНА
// PROVENANCE lst-reloc TESTED  OBJECT 1010317100213227
    emit_word(W_0294, f);
    // --- WORD 0295 @ 062447 ---
// GENERATED/FROM-LST esml.lst:838 N_GEN 0850 КОМАНДА 00 000 0000  ЗП    РЯО3
// GENERATED/FROM-LST esml.lst:839 N_GEN 0851 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +ДИСП70/РЯО3=001346 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE esml.be:779 РАЗБОРКА
// PROVENANCE lst-reloc TESTED  OBJECT 0000134600100163
    emit_word(W_0295, f);
    // --- WORD 0296 @ 062450 ---
// GENERATED/FROM-LST esml.lst:840 N_GEN 0852 КОМАНДА 00 012 0150  НТЖ   Е11
// GENERATED/FROM-LST esml.lst:841 N_GEN 0853 КОМАНДА 00 012 0000  НТЖ   Е26Е25
// GENERATED/N2 R: +ДИСП70/Е26Е25=000511 +extra 20000
// COMMENT-SOURCE esml.be:781 СБРОСИТЬ ЛИШНИЕ БИТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0012015000120511
    emit_word(W_0296, f);
    // --- WORD 0297 @ 062451 ---
// GENERATED/FROM-LST esml.lst:842 N_GEN 0854 КОМАНДА 02 011 0000 И КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:843 N_GEN 0855 КОМАНДА 00 22 63600  МОДА  Р
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1011211002263600
    emit_word(W_0297, f);
    // --- WORD 0298 @ 062452 ---
// GENERATED/FROM-LST esml.lst:844 N_GEN 0856 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:845 N_GEN 0857 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000010102110
    emit_word(W_0298, f);
    // --- WORD 0299 @ 062453 ---
// GENERATED/FROM-LST esml.lst:846 N_GEN 0858 КОМАНДА 00 011 0000  И     Е26Е25
// GENERATED/FROM-LST esml.lst:847 N_GEN 0859 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ДИСП70/Е26Е25=000511 +extra 10000
// COMMENT-SOURCE esml.be:787 ФОРМИРОВАНИЕ ПРИЗНАКОВ
// PROVENANCE lst-reloc TESTED  OBJECT 0011051100360130
    emit_word(W_0299, f);
    // --- WORD 0300 @ 062454 ---
// GENERATED/FROM-LST esml.lst:848 N_GEN 0860 КОМАНДА 00 015 0157 ИЛИ Е4 РЕЖИМ
// ЕС
// GENERATED/FROM-LST esml.lst:849 N_GEN 0861 КОМАНДА 00 015 0000  ИЛИ   РЯО3
// GENERATED/N2 R: +ДИСП70/РЯО3=001346 +extra 50000
// COMMENT-SOURCE esml.be:790 ПРИЗНАК ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0015015700151346
    emit_word(W_0300, f);
    // --- WORD 0301 @ 062455 ---
// GENERATED/FROM-LST esml.lst:850 N_GEN 0862 КОМАНДА 00 000 0000  ЗП    РЯО3
// GENERATED/FROM-LST esml.lst:851 N_GEN 0863 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 L: +ДИСП70/РЯО3=001346 +extra 00000
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000134610102110
    emit_word(W_0301, f);
    // --- WORD 0302 @ 062456 ---
// GENERATED/FROM-LST esml.lst:852 N_GEN 0864 КОМАНДА 00 011 0125  И     Е30
// GENERATED/FROM-LST esml.lst:853 N_GEN 0865 КОМАНДА 00 26 62474  ПО    ОБ1
// COMMENT-SOURCE esml.be:793 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-code PROVED  OBJECT 0011012502662474
    emit_word(W_0302, f);
    // --- WORD 0303 @ 062457 ---
// GENERATED/FROM-LST esml.lst:854 N_GEN 0866 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST esml.lst:855 N_GEN 0867 КОМАНДА 10 31 63040 ПВ ОПРОС(М10)
// COMMENT-SOURCE esml.be:795 НЕ РАЗМЕТКА – ОБ1
// COMMENT-SOURCE esml.be:796 ОПРОС ГОТОВНОСТИ
// PROVENANCE lst-code PROVED  OBJECT 0220000043163040
    emit_word(W_0303, f);
    // === SECTION: G62460 ===
    // --- WORD 0304 @ 062460 ---
// GENERATED/FROM-LST esml.lst:856 N_GEN 0868 КОМАНДА 00 22 62335 G62460 МОДА
// Е9Е8
// GENERATED/FROM-LST esml.lst:857 N_GEN 0869 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:798 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226233500110000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 062461 ---
// GENERATED/FROM-LST esml.lst:858 N_GEN 0870 КОМАНДА 00 012 0153  НТЖ   Е8
// GENERATED/FROM-LST esml.lst:861 N_GEN 0871 КОМАНДА 00 26 62463 ПО ПРЗАП МГ
// РАЗМЕТКИ ВЫКЛ. , НЕ ГОТОВ ПРЗАП
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015302662463
    emit_word(W_0305, f);
    // --- WORD 0306 @ 062462 ---
// GENERATED/FROM-LST esml.lst:862 N_GEN 0872 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST esml.lst:863 N_GEN 0873 КОМАНДА 00 30 62466  ПБ    ФСУМ
// COMMENT-SOURCE esml.be:801 НЕ ГОТОВ – ПРЗАП
// COMMENT-SOURCE esml.be:802 КОД НЕТ ЗАПИСИ
// PROVENANCE lst-code PROVED  OBJECT 3640000003062466
    emit_word(W_0306, f);
    // === SECTION: ПРЗАП ===
    // --- WORD 0307 @ 062463 ---
// GENERATED/FROM-LST esml.lst:864 N_GEN 0874 КОМАНДА 00 22 62340 ПРЗАП МОДА
// СОСТ
// GENERATED/FROM-LST esml.lst:865 N_GEN 0875 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:803 ПЕРЕХОД К ФСУМ
// COMMENT-SOURCE esml.be:804 ПРОВЕРИТЬ СОСТОЯНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0226234000100000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 062464 ---
// GENERATED/FROM-LST esml.lst:866 N_GEN 0876 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST esml.lst:867 N_GEN 0877 КОМАНДА 00 27 62472  ПЕ    ВД
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015602762472
    emit_word(W_0308, f);
    // --- WORD 0309 @ 062465 ---
// GENERATED/FROM-LST esml.lst:868 N_GEN 0878 КОМАНДА 07 24 00001 УИА 1(М7) НЕТ
// ЗАПИСИ
// COMMENT-SOURCE esml.be:807 ЕСЛИ ЗАПИСЬ
// COMMENT-SOURCE esml.be:808 КОД НЕТ ЗАПИСИ
// PROVENANCE lst-code PROVED  OBJECT 3640000102200000
    emit_word(W_0309, f);
    // === SECTION: ФСУМ ===
    // --- WORD 0310 @ 062466 ---
// GENERATED/FROM-LST esml.lst:870 N_GEN 0879 КОМАНДА 02 010 0000 ФСУМ СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:871 N_GEN 0880 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:809 ФОРМИРОВАНИЕ ОТВЕТА
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000360152
    emit_word(W_0310, f);
    // --- WORD 0311 @ 062467 ---
// GENERATED/FROM-LST esml.lst:872 N_GEN 0881 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST esml.lst:873 N_GEN 0882 КОМАНДА 07 010 0103  СЧ    Е48(М7)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001234100103
    emit_word(W_0311, f);
    // --- WORD 0312 @ 062470 ---
// GENERATED/FROM-LST esml.lst:874 N_GEN 0883 КОМАНДА 12 23 0000 МОД НЗАД(М12)
// GENERATED/FROM-LST esml.lst:875 N_GEN 0884 КОМАНДА 00 000 0000 ЗП 0 ОТВЕТ -
// НА СУММ. РАЗМЕТКИ
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE esml.be:812 ЗАПИСАТЬ ОТВЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 5230222200000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 062471 ---
// GENERATED/FROM-LST esml.lst:876 N_GEN 0885 КОМАНДА 00 30  0000  ПБ    ПРЛСЧД
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// COMMENT-SOURCE esml.be:815 ПЕРЕХОД К ПРЛСЧД
// PROVENANCE lst-reloc TESTED  OBJECT 0306556202200000
    emit_word(W_0313, f);
    // === SECTION: ВД ===
    // --- WORD 0314 @ 062472 ---
// GENERATED/FROM-LST esml.lst:878 N_GEN 0886 КОМАНДА 00 010 0000 ВД СЧ РЯО3
// GENERATED/FROM-LST esml.lst:879 N_GEN 0887 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/N2 L: +ДИСП70/РЯО3=001346 +extra 00000
// COMMENT-SOURCE esml.be:816 ПЕРЕКЛЮЧИТЬ РЕЖИМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010134600120157
    emit_word(W_0314, f);
    // --- WORD 0315 @ 062473 ---
// GENERATED/FROM-LST esml.lst:880 N_GEN 0888 КОМАНДА 00 000 0000  ЗП    РЯО3
// GENERATED/FROM-LST esml.lst:881 N_GEN 0889 КОМАНДА 00 30 62477  ПБ    ОБ
// GENERATED/N2 L: +ДИСП70/РЯО3=001346 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000134603062477
    emit_word(W_0315, f);
    // === SECTION: ОБ1 ===
    // --- WORD 0316 @ 062474 ---
// GENERATED/FROM-LST esml.lst:882 N_GEN 0890 КОМАНДА 02 010 0000 ОБ1 СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:883 N_GEN 0891 КОМАНДА 00 011 0141  И     Е18
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:819 ПЕРЕХОД К ОБ
// COMMENT-SOURCE esml.be:820 ПРОВЕРИТЬ ЧТЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110141
    emit_word(W_0316, f);
    // --- WORD 0317 @ 062475 ---
// GENERATED/FROM-LST esml.lst:884 N_GEN 0892 КОМАНДА 00 27 62477  ПЕ    ОБ
// GENERATED/FROM-LST esml.lst:885 N_GEN 0893 КОМАНДА 10 31 63040 ПВ ОПРОС(М10)
// COMMENT-SOURCE esml.be:822 ЧТЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0276247743163040
    emit_word(W_0317, f);
    // --- WORD 0318 @ 062476 ---
// GENERATED/FROM-LST esml.lst:886 N_GEN 0894 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST esml.lst:887 N_GEN 0895 КОМАНДА 00 26  0000  ПО    ВЫКЛЗП
// GENERATED/N2 R: +ДМЛМБ/ВЫКЛЗП=065244 +extra 00000
// COMMENT-SOURCE esml.be:823 ОПРОС
// COMMENT-SOURCE esml.be:824 ПРОВЕРИТЬ ЗАПИСЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011015602665244
    emit_word(W_0318, f);
    // === SECTION: ОБ ===
    // --- WORD 0319 @ 062477 ---
// GENERATED/FROM-LST esml.lst:888 N_GEN 0896 КОМАНДА 00 22 63600 ОБ МОДА Р
// GENERATED/FROM-LST esml.lst:889 N_GEN 0897 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:825 НЕТ ЗАПИСИ – ВЫКЛЗП
// COMMENT-SOURCE esml.be:826 ЗАПУСК ОБМЕНА
// PROVENANCE lst-code PROVED  OBJECT 0226360000100000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 062500 ---
// GENERATED/FROM-LST esml.lst:890 N_GEN 0898 КОМАНДА 00 30  0000  ПБ    ЗКМЛ4П
// GENERATED/N2 L: +ДМЛМБ/ЗКМЛ4П=065214 +extra 00000
// COMMENT-SOURCE esml.be:828 ПЕРЕХОД К ЗКМЛ4П
// COMMENT-SOURCE esml.be:831 ДВИЖЕС – ОБРАБОТКА ЗАКАЗА НА ДВИЖЕНИЕ *
// COMMENT-SOURCE esml.be:832 ЗАПУСКАЕТ ПОДВОД/ПЕРЕМОТКУ ЕС-5017. *
// COMMENT-SOURCE esml.be:833 ВХОД: М2, М7, М12, М15 *
// COMMENT-SOURCE esml.be:834 ВЫХОД: ПЕРЕХОД К СДВ, ВЫДДВ, ДВИЖМЛ *
// COMMENT-SOURCE esml.be:835 ИСПОЛЬЗУЕТ: М2, М7, М12, М15 *
// COMMENT-SOURCE esml.be:836 ВЫЗЫВАЕТ: ОПРОС, ДВИЖМЛ *
// PROVENANCE lst-reloc TESTED  OBJECT 0306521402200000
    emit_word(W_0320, f);
    // === SECTION: ДВИЖЕС ===
    // --- WORD 0321 @ 062501 ---
// GENERATED/FROM-LST esml.lst:901 N_GEN 0908 КОМАНДА 02 010 0000 ДВИЖЕС СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:902 N_GEN 0909 КОМАНДА 00 011 0125  И     Е30
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:838 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110125
    emit_word(W_0321, f);
    // --- WORD 0322 @ 062502 ---
// GENERATED/FROM-LST esml.lst:903 N_GEN 0910 КОМАНДА 00 26 62505  ПО    СДВ
// GENERATED/FROM-LST esml.lst:904 N_GEN 0911 КОМАНДА 10 31 63040 ПВ ОПРОС(М10)
// COMMENT-SOURCE esml.be:840 НЕ РАЗМЕТКА – СДВ
// PROVENANCE lst-code PROVED  OBJECT 0266250543163040
    emit_word(W_0322, f);
    // --- WORD 0323 @ 062503 ---
// GENERATED/FROM-LST esml.lst:905 N_GEN 0912 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST esml.lst:906 N_GEN 0913 КОМАНДА 00 27 62505  ПЕ    СДВ
// COMMENT-SOURCE esml.be:841 ОПРОС
// COMMENT-SOURCE esml.be:842 ПРОВЕРИТЬ ЗАПИСЬ
// PROVENANCE lst-code PROVED  OBJECT 0011015602762505
    emit_word(W_0323, f);
    // --- WORD 0324 @ 062504 ---
// GENERATED/FROM-LST esml.lst:907 N_GEN 0914 КОМАНДА 07 24 00001 УИА 1(М7) НЕТ
// ЗАПИСИ
// GENERATED/FROM-LST esml.lst:908 N_GEN 0915 КОМАНДА 00 30 62466  ПБ    ФСУМ
// COMMENT-SOURCE esml.be:843 ЗАПИСЬ – СДВ
// COMMENT-SOURCE esml.be:844 КОД НЕТ ЗАПИСИ
// PROVENANCE lst-code PROVED  OBJECT 3640000103062466
    emit_word(W_0324, f);
    // === SECTION: СДВ ===
    // --- WORD 0325 @ 062505 ---
// GENERATED/FROM-LST esml.lst:909 N_GEN 0916 КОМАНДА 02 010 0000 СДВ СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:910 N_GEN 0917 КОМАНДА 00 011 0136  И     Е21
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:845 ПЕРЕХОД К ФСУМ
// COMMENT-SOURCE esml.be:846 ПРОВЕРИТЬ БИТ 21
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110136
    emit_word(W_0325, f);
    // --- WORD 0326 @ 062506 ---
// GENERATED/FROM-LST esml.lst:911 N_GEN 0918 КОМАНДА 00 26 62512  ПО    ВЫДДВ
// GENERATED/FROM-LST esml.lst:912 N_GEN 0919 КОМАНДА 00 010 0145 СЧ Е14 5 МИН.
// - МАКС. ВРЕМ. ДЛЯ ПЕРЕМОТ -> В БУДИЛ. , ТАЙМЕР
// COMMENT-SOURCE esml.be:848 НЕ ПЕРЕМОТКА
// PROVENANCE lst-code PROVED  OBJECT 0266251200100145
    emit_word(W_0326, f);
    // --- WORD 0327 @ 062507 ---
// GENERATED/FROM-LST esml.lst:913 N_GEN 0920 КОМАНДА 00 000 0000  ЗП    ДОПВР
// GENERATED/FROM-LST esml.lst:914 N_GEN 0921 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 L: +КИТ/ДОПВР=072321 +extra 00000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:849 ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0100232101102325
    emit_word(W_0327, f);
    // --- WORD 0328 @ 062510 ---
// GENERATED/FROM-LST esml.lst:915 N_GEN 0922 КОМАНДА 15 015 0123 ИЛИ Е32(М15)
// УСТАНОВКА ПРИЗНАКА ПЕРЕМОТКИ
// GENERATED/FROM-LST esml.lst:916 N_GEN 0923 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:851 УСТАНОВИТЬ ПРИЗНАК ПЕРЕМОТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 6415012301002325
    emit_word(W_0328, f);
    // --- WORD 0329 @ 062511 ---
// GENERATED/FROM-LST esml.lst:917 N_GEN 0924 КОМАНДА 00 30 62513  ПБ    ВЫДДВА
// COMMENT-SOURCE esml.be:854 ПЕРЕХОД К ВЫДДВА
// PROVENANCE lst-code PROVED  OBJECT 0306251302200000
    emit_word(W_0329, f);
    // === SECTION: ВЫДДВ ===
    // --- WORD 0330 @ 062512 ---
// GENERATED/FROM-LST esml.lst:919 N_GEN 0925 КОМАНДА 00 010 0152 ВЫДДВ СЧ Е9 5
// СЕК. МАКСИМУМ ДЛЯ ДВИЖЕНИЯ , ТАЙМЕР
// GENERATED/FROM-LST esml.lst:920 N_GEN 0926 КОМАНДА 00 000 0000  ЗП    ДОПВР
// GENERATED/N2 R: +КИТ/ДОПВР=072321 +extra 00000
// COMMENT-SOURCE esml.be:855 ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0010015201002321
    emit_word(W_0330, f);
    // === SECTION: ВЫДДВА ===
    // --- WORD 0331 @ 062513 ---
// GENERATED/FROM-LST esml.lst:921 N_GEN 0927 КОМАНДА 02 010 0000 ВЫДДВА СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:922 N_GEN 0928 КОМАНДА 00 22 63567  МОДА  Н2728
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:857 ФОРМИРОВАНИЕ КУС ДВИЖЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211002263567
    emit_word(W_0331, f);
    // --- WORD 0332 @ 062514 ---
// GENERATED/FROM-LST esml.lst:923 N_GEN 0929 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:926 N_GEN 0930 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011000000360114
    emit_word(W_0332, f);
    // --- WORD 0333 @ 062515 ---
// GENERATED/FROM-LST esml.lst:927 N_GEN 0931 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST esml.lst:928 N_GEN 0932 КОМАНДА 00 000 0000  ЗП    КУСДВ
// GENERATED/N2 R: +КИТ/КУСДВ=072324 +extra 00000
// COMMENT-SOURCE esml.be:861 ПРИЗНАК ДВИЖЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0015016201002324
    emit_word(W_0333, f);
    // --- WORD 0334 @ 062516 ---
// GENERATED/FROM-LST esml.lst:929 N_GEN 0933 КОМАНДА 00 015 0000  ИЛИ   ПЛОТН
// GENERATED/FROM-LST esml.lst:930 N_GEN 0934 КОМАНДА 00 30  0000  ПБ    ДВИЖМЛ
// GENERATED/N2 L: +КИТ/ПЛОТН=072317 +extra 50000
// GENERATED/N2 R: +ВЗУ/ДВИЖМЛ=007222 +extra 00000
// COMMENT-SOURCE esml.be:863 ПЛОТНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0115231703007222
    emit_word(W_0334, f);
    // === SECTION: ЛОЖПЕР ===
    // --- WORD 0335 @ 062517 ---
// GENERATED/FROM-LST esml.lst:939 N_GEN 0943 КОМАНДА 00 010 0000 ЛОЖПЕР СЧ
// КУС2+4
// GENERATED/FROM-LST esml.lst:940 N_GEN 0944 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +ДИСП70/КУС2=002111 +literal 00004 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE esml.be:864 ПЕРЕХОД К ДВИЖМЛ
// COMMENT-SOURCE esml.be:867 ЛОЖПЕР – ОБРАБОТКА ЛОЖНОГО ПЕРЕНОСА *
// COMMENT-SOURCE esml.be:868 ФИКСИРУЕТ ОШИБКУ И ВЫВОДИТ ЗАДАЧУ. *
// COMMENT-SOURCE esml.be:869 ВХОД: КУС2+4, М15 *
// COMMENT-SOURCE esml.be:870 ВЫХОД: ПЕРЕХОД К ПУП *
// COMMENT-SOURCE esml.be:871 ИСПОЛЬЗУЕТ: М15 *
// COMMENT-SOURCE esml.be:873 ФОРМИРОВАНИЕ ШИФРА
// PROVENANCE lst-reloc TESTED  OBJECT 0010211500110521
    emit_word(W_0335, f);
    // --- WORD 0336 @ 062520 ---
// GENERATED/FROM-LST esml.lst:941 N_GEN 0945 КОМАНДА 00 015 0000  ИЛИ   П6
// GENERATED/FROM-LST esml.lst:942 N_GEN 0946 КОМАНДА 00 000 0000  ЗП    ШИФРПЛ
// GENERATED/N2 L: +ДИСП70/П6=000373 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// COMMENT-SOURCE esml.be:875 КОД ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0015037300000543
    emit_word(W_0336, f);
    // --- WORD 0337 @ 062521 ---
// GENERATED/FROM-LST esml.lst:943 N_GEN 0947 КОМАНДА 00 30 62671  ПБ    ПУП
// COMMENT-SOURCE esml.be:877 ПЕРЕХОД К ПУП
// COMMENT-SOURCE esml.be:880 Е587 – ОБРАБОТКА ЗАВЕРШЕНИЯ ОПЕРАЦИИ ЕС-5017 *
// COMMENT-SOURCE esml.be:881 ГАСИТ ПРИЗНАКИ ГОТОВНОСТИ И ОСВОБОЖДАЕТ МГ. *
// COMMENT-SOURCE esml.be:882 ВХОД: М1, М2, М13 *
// COMMENT-SOURCE esml.be:883 ВЫХОД: ПЕРЕХОД К G62601, G62531 *
// COMMENT-SOURCE esml.be:884 ИСПОЛЬЗУЕТ: М1, М2, М11, М13, М14, М15, М17 *
// COMMENT-SOURCE esml.be:885 ВЫЗЫВАЕТ: ДЛЯДИС, ГАШСОЛ, СНЗКМЛ *
// PROVENANCE lst-code PROVED  OBJECT 0306267102200000
    emit_word(W_0337, f);
    // === SECTION: Е587 ===
    // --- WORD 0338 @ 062522 ---
// GENERATED/FROM-LST esml.lst:954 N_GEN 0957 КОМАНДА 00 24 02003 Е587 УИА
// ’2003’
// GENERATED/FROM-LST esml.lst:955 N_GEN 0958 КОМАНДА 10 31 0000 ПВ ДЛЯДИС(М10)
// GENERATED/N2 R: +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
// COMMENT-SOURCE esml.be:887 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0240200343165573
    emit_word(W_0338, f);
    // --- WORD 0339 @ 062523 ---
// GENERATED/FROM-LST esml.lst:956 N_GEN 0959 КОМАНДА 13 24 62000 УИА SТАRТ(М13)
// GENERATED/FROM-LST esml.lst:957 N_GEN 0960 КОМАНДА 00 010 0000  СЧ    ШКАП
// GENERATED/N2 R: +ДИСП70/ШКАП=003372 +extra 00000
// COMMENT-SOURCE esml.be:888 ПОДГОТОВКА ДИСКОВ
// COMMENT-SOURCE esml.be:889 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 5646200000103372
    emit_word(W_0339, f);
    // --- WORD 0340 @ 062524 ---
// GENERATED/FROM-LST esml.lst:958 N_GEN 0961 КОМАНДА 13 000 0000 ЗП СТМД+5(М13)
// GENERATED/FROM-LST esml.lst:959 N_GEN 0962 КОМАНДА 00 26 62601  ПО    G62601
// GENERATED/N2 L: +ДИСП70/СТМД=001571 +literal 00005 +extra 00000
// COMMENT-SOURCE esml.be:890 СОХРАНИТЬ ШКАЛУ
// COMMENT-SOURCE esml.be:891 В СТМД
// PROVENANCE lst-reloc TESTED  OBJECT 5400157602662601
    emit_word(W_0340, f);
    // --- WORD 0341 @ 062525 ---
// GENERATED/FROM-LST esml.lst:960 N_GEN 0963 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST esml.lst:961 N_GEN 0964 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE esml.be:892 ЕСЛИ 0 – G62601
// COMMENT-SOURCE esml.be:893 ФОРМИРОВАНИЕ ОКДВИЖ
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110546
    emit_word(W_0341, f);
    // --- WORD 0342 @ 062526 ---
// GENERATED/FROM-LST esml.lst:962 N_GEN 0965 КОМАНДА 00 000 0000  ЗП    ОКДВИЖ
// GENERATED/FROM-LST esml.lst:963 N_GEN 0966 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000135000100000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 062527 ---
// GENERATED/FROM-LST esml.lst:964 N_GEN 0967 КОМАНДА 00 000 0000  ЗП    ШКАП
// GENERATED/FROM-LST esml.lst:965 N_GEN 0968 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСП70/ШКАП=003372 +extra 00000
// COMMENT-SOURCE esml.be:896 ОЧИСТИТЬ ШКАП
// PROVENANCE lst-reloc TESTED  OBJECT 0000337202400003
    emit_word(W_0343, f);
    // --- WORD 0344 @ 062530 ---
// GENERATED/FROM-LST esml.lst:966 N_GEN 0969 КОМАНДА 00 010 0000  СЧ    ОКДВИЖ
// GENERATED/N2 L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// COMMENT-SOURCE esml.be:898 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE esml.be:899 ЦИКЛ ОБРАБОТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010135002200000
    emit_word(W_0344, f);
    // === SECTION: G62531 ===
    // --- WORD 0345 @ 062531 ---
// GENERATED/FROM-LST esml.lst:968 N_GEN 0970 КОМАНДА 00 023 0000 G62531 НЕД
// Е15П1
// GENERATED/FROM-LST esml.lst:969 N_GEN 0971 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 30000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE esml.be:900 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600111163
    emit_word(W_0345, f);
    // --- WORD 0346 @ 062532 ---
// GENERATED/FROM-LST esml.lst:970 N_GEN 0972 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST esml.lst:971 N_GEN 0973 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:901 НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500121163
    emit_word(W_0346, f);
    // --- WORD 0347 @ 062533 ---
// GENERATED/FROM-LST esml.lst:972 N_GEN 0974 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST esml.lst:973 N_GEN 0975 КОМАНДА 00 010 0000  СЧ    ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001701102316
    emit_word(W_0347, f);
    // --- WORD 0348 @ 062534 ---
// GENERATED/FROM-LST esml.lst:974 N_GEN 0976 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST esml.lst:975 N_GEN 0977 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE esml.be:905 ФОРМИРОВАНИЕ ИНДЕКСА
// PROVENANCE lst-code PROVED  OBJECT 0036007500400001
    emit_word(W_0348, f);
    // --- WORD 0349 @ 062535 ---
// GENERATED/FROM-LST esml.lst:976 N_GEN 0978 КОМАНДА 17 045 0001  СЛИ   М1(М17)
// GENERATED/FROM-LST esml.lst:977 N_GEN 0979 КОМАНДА 01 010 0000 СЧ
// ШОЧМГ-24(М1)
// GENERATED/N2 R: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:908 М1=М1+М17
// PROVENANCE lst-reloc TESTED  OBJECT 7445000104101234
    emit_word(W_0349, f);
    // --- WORD 0350 @ 062536 ---
// GENERATED/FROM-LST esml.lst:978 N_GEN 0980 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST esml.lst:979 N_GEN 0981 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE esml.be:909 ВЗЯТЬ ОЧЕРЕДЬ МГ
// PROVENANCE lst-code PROVED  OBJECT 0023000000400014
    emit_word(W_0350, f);
    // --- WORD 0351 @ 062537 ---
// GENERATED/FROM-LST esml.lst:980 N_GEN 0982 КОМАНДА 00 010 0000  СЧ    ОКДВИЖ
// GENERATED/FROM-LST esml.lst:981 N_GEN 0983 КОМАНДА 15 012 0153  НТЖ   Е8(М15)
// GENERATED/N2 L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// COMMENT-SOURCE esml.be:911 НОМЕР ЗАКАЗА
// COMMENT-SOURCE esml.be:912 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0010135064120153
    emit_word(W_0351, f);
    // --- WORD 0352 @ 062540 ---
// GENERATED/FROM-LST esml.lst:982 N_GEN 0984 КОМАНДА 00 000 0000  ЗП    ОКДВИЖ
// GENERATED/FROM-LST esml.lst:983 N_GEN 0985 КОМАНДА 15 010 0153  СЧ    Е8(М15)
// GENERATED/N2 L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000135064100153
    emit_word(W_0352, f);
    // --- WORD 0353 @ 062541 ---
// GENERATED/FROM-LST esml.lst:984 N_GEN 0986 КОМАНДА 15 015 0133 ИЛИ Е24(М15)
// GENERATED/FROM-LST esml.lst:985 N_GEN 0987 КОМАНДА 10 31 0000 ПВ ГАШСОЛ(М10)
// GENERATED/N2 R: +ДМЛМБ/ГАШСОЛ=065605 +extra 00000
// COMMENT-SOURCE esml.be:915 ГАШЕНИЕ ПРИЗНАКОВ
// PROVENANCE lst-reloc TESTED  OBJECT 6415013343165605
    emit_word(W_0353, f);
    // --- WORD 0354 @ 062542 ---
// GENERATED/FROM-LST esml.lst:986 N_GEN 0988 КОМАНДА 15 010 0143 СЧ Е16(М15)
// GENERATED/FROM-LST esml.lst:987 N_GEN 0989 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE esml.be:917 ВЫЗОВ ГАШСОЛ
// COMMENT-SOURCE esml.be:918 СБРОСИТЬ ПРИЗНАК ПЕРЕМОТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 6410014300120163
    emit_word(W_0354, f);
    // --- WORD 0355 @ 062543 ---
// GENERATED/FROM-LST esml.lst:988 N_GEN 0990 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST esml.lst:991 N_GEN 0991 КОМАНДА 00 011 0000  И     МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200301112325
    emit_word(W_0355, f);
    // --- WORD 0356 @ 062544 ---
// GENERATED/FROM-LST esml.lst:992 N_GEN 0992 КОМАНДА 15 015 0133 ИЛИ Е24(М15)
// GENERATED/FROM-LST esml.lst:993 N_GEN 0993 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6415013301002325
    emit_word(W_0356, f);
    // --- WORD 0357 @ 062545 ---
// GENERATED/FROM-LST esml.lst:994 N_GEN 0994 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:995 N_GEN 0995 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:924 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600360152
    emit_word(W_0357, f);
    // --- WORD 0358 @ 062546 ---
// GENERATED/FROM-LST esml.lst:996 N_GEN 0996 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST esml.lst:997 N_GEN 0997 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001260101176
    emit_word(W_0358, f);
    // --- WORD 0359 @ 062547 ---
// GENERATED/FROM-LST esml.lst:998 N_GEN 0998 КОМАНДА 00 22 63602  МОДА  ПРФ
// GENERATED/FROM-LST esml.lst:999 N_GEN 0999 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:927 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0226360200110000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 062550 ---
// GENERATED/FROM-LST esml.lst:1000 N_GEN 1000 КОМАНДА 00 012 0142  НТЖ   Е17
// GENERATED/FROM-LST esml.lst:1001 N_GEN 1001 КОМАНДА 00 26 62553  ПО    G62553
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012014202662553
    emit_word(W_0360, f);
    // --- WORD 0361 @ 062551 ---
// GENERATED/FROM-LST esml.lst:1002 N_GEN 1002 КОМАНДА 12 25 00100 СЛИА 64(М12)
// GENERATED/FROM-LST esml.lst:1003 N_GEN 1003 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:931 ЕСЛИ СОВПАЛО
// COMMENT-SOURCE esml.be:932 +64
// PROVENANCE lst-code PROVED  OBJECT 5250010000100000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 062552 ---
// GENERATED/FROM-LST esml.lst:1004 N_GEN 1004 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1005 N_GEN 1005 КОМАНДА 00 000 0000  ЗП
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:933 ЗАПИСАТЬ 0 В ИПЗ
// PROVENANCE lst-reloc TESTED  OBJECT 5230212200000000
    emit_word(W_0362, f);
    // === SECTION: G62553 ===
    // --- WORD 0363 @ 062553 ---
// GENERATED/FROM-LST esml.lst:1006 N_GEN 1006 КОМАНДА 00 042 0015 G62553 СЧИ
// М15
// GENERATED/FROM-LST esml.lst:1007 N_GEN 1007 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:936 ФОРМИРОВАНИЕ НОМЕРА МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500121163
    emit_word(W_0363, f);
    // --- WORD 0364 @ 062554 ---
// GENERATED/FROM-LST esml.lst:1008 N_GEN 1008 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST esml.lst:1009 N_GEN 1009 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001100100000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 062555 ---
// GENERATED/FROM-LST esml.lst:1010 N_GEN 1010 КОМАНДА 11 033 0110 УВВ
// ’110’(М11)
// GENERATED/FROM-LST esml.lst:1011 N_GEN 1011 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:939 ОЧИСТИТЬ СМ
// COMMENT-SOURCE esml.be:940 ВЫБОР НАПРАВЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 4433011000400000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 062556 ---
// GENERATED/FROM-LST esml.lst:1012 N_GEN 1012 КОМАНДА 00 033 4115  УВВ   ’4115’
// GENERATED/FROM-LST esml.lst:1013 N_GEN 1013 КОМАНДА 00 011 0155  И     Е6
// COMMENT-SOURCE esml.be:942 ЧТЕНИЕ СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0033411500110155
    emit_word(W_0366, f);
    // --- WORD 0367 @ 062557 ---
// GENERATED/FROM-LST esml.lst:1014 N_GEN 1014 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST esml.lst:1015 N_GEN 1015 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE esml.be:943 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0240000300360105
    emit_word(W_0367, f);
    // --- WORD 0368 @ 062560 ---
// GENERATED/FROM-LST esml.lst:1016 N_GEN 1016 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST esml.lst:1017 N_GEN 1017 КОМАНДА 00 26 62562  ПО    G62562
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001102662562
    emit_word(W_0368, f);
    // --- WORD 0369 @ 062561 ---
// GENERATED/FROM-LST esml.lst:1018 N_GEN 1018 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:1019 N_GEN 1019 КОМАНДА 00 000 0000  ЗП    ШИФРПЛ
// GENERATED/N2 R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// COMMENT-SOURCE esml.be:947 ЕСЛИ ГОТОВО
// COMMENT-SOURCE esml.be:948 ОЧИСТИТЬ ШИФР
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000543
    emit_word(W_0369, f);
    // === SECTION: G62562 ===
    // --- WORD 0370 @ 062562 ---
// GENERATED/FROM-LST esml.lst:1020 N_GEN 1020 КОМАНДА 00 010 0000 G62562 СЧ
// ШИФРПЛ
// GENERATED/FROM-LST esml.lst:1021 N_GEN 1021 КОМАНДА 00 26 62565  ПО    G62565
// GENERATED/N2 L: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// COMMENT-SOURCE esml.be:950 ПРОВЕРИТЬ ШИФР
// PROVENANCE lst-reloc TESTED  OBJECT 0010054302662565
    emit_word(W_0370, f);
    // --- WORD 0371 @ 062563 ---
// GENERATED/FROM-LST esml.lst:1022 N_GEN 1022 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:1023 N_GEN 1023 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE esml.be:951 ЕСЛИ 0
// COMMENT-SOURCE esml.be:952 ФОРМИРОВАНИЕ ШИФРА
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110521
    emit_word(W_0371, f);
    // --- WORD 0372 @ 062564 ---
// GENERATED/FROM-LST esml.lst:1024 N_GEN 1024 КОМАНДА 00 015 0000  ИЛИ   ШИФРПЛ
// GENERATED/FROM-LST esml.lst:1025 N_GEN 1025 КОМАНДА 00 000 0000  ЗП    ШИФРПЛ
// GENERATED/N2 L: +ДИСП70/ШИФРПЛ=000543 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015054300000543
    emit_word(W_0372, f);
    // === SECTION: G62565 ===
    // --- WORD 0373 @ 062565 ---
// GENERATED/FROM-LST esml.lst:1026 N_GEN 1026 КОМАНДА 01 010 0000 G62565 СЧ
// ТЗОНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1027 N_GEN 1027 КОМАНДА 00 22 63472  МОДА  К2529
// GENERATED/N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:956 ОБНОВИТЬ ТАБЛИЦУ ЗОН
// PROVENANCE lst-reloc TESTED  OBJECT 0410073302263472
    emit_word(W_0373, f);
    // --- WORD 0374 @ 062566 ---
// GENERATED/FROM-LST esml.lst:1028 N_GEN 1028 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:1029 N_GEN 1029 КОМАНДА 01 000 0000 ЗП
// ТЗОНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000004000733
    emit_word(W_0374, f);
    // --- WORD 0375 @ 062567 ---
// GENERATED/FROM-LST esml.lst:1030 N_GEN 1030 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST esml.lst:1031 N_GEN 1031 КОМАНДА 00 27 62571  ПЕ    G62571
// COMMENT-SOURCE esml.be:960 ПРОВЕРИТЬ КОД ОШИБКИ
// PROVENANCE lst-code PROVED  OBJECT 0042001102762571
    emit_word(W_0375, f);
    // --- WORD 0376 @ 062570 ---
// GENERATED/FROM-LST esml.lst:1032 N_GEN 1032 КОМАНДА 11 24 00006  УИА   6(М11)
// COMMENT-SOURCE esml.be:961 ЕСЛИ ЕСТЬ
// COMMENT-SOURCE esml.be:962 СТАНДАРТНЫЙ КОД
// PROVENANCE lst-code PROVED  OBJECT 4640000602200000
    emit_word(W_0376, f);
    // === SECTION: G62571 ===
    // --- WORD 0377 @ 062571 ---
// GENERATED/FROM-LST esml.lst:1034 N_GEN 1033 КОМАНДА 00 042 0011 G62571 СЧИ
// М11
// GENERATED/FROM-LST esml.lst:1035 N_GEN 1034 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:963 ЗАПИСАТЬ В ИПЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001152302122
    emit_word(W_0377, f);
    // --- WORD 0378 @ 062572 ---
// GENERATED/FROM-LST esml.lst:1036 N_GEN 1035 КОМАНДА 00 000 0010  ЗП    8
// GENERATED/FROM-LST esml.lst:1037 N_GEN 1036 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001000100117
    emit_word(W_0378, f);
    // --- WORD 0379 @ 062573 ---
// GENERATED/FROM-LST esml.lst:1038 N_GEN 1037 КОМАНДА 00 015 0000  ИЛИ   Е35П24
// GENERATED/FROM-LST esml.lst:1039 N_GEN 1038 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСП70/Е35П24=002071 +extra 50000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE esml.be:966 СБРОСИТЬ ПРИЗНАКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0015207100120163
    emit_word(W_0379, f);
    // --- WORD 0380 @ 062574 ---
// GENERATED/FROM-LST esml.lst:1040 N_GEN 1039 КОМАНДА 12 011 0000 И ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1041 N_GEN 1040 КОМАНДА 12 000 0000 ЗП ТУС-1(М12)
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5011212250002122
    emit_word(W_0380, f);
    // --- WORD 0381 @ 062575 ---
// GENERATED/FROM-LST esml.lst:1042 N_GEN 1041 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST esml.lst:1043 N_GEN 1042 КОМАНДА 11 31 0000 ПВ СНЗКМЛ(М11)
// GENERATED/N2 R: +ХЛАМ/СНЗКМЛ=067221 +extra 00000
// COMMENT-SOURCE esml.be:971 СБРОС М1
// PROVENANCE lst-reloc TESTED  OBJECT 0640000047167221
    emit_word(W_0381, f);
    // --- WORD 0382 @ 062576 ---
// GENERATED/FROM-LST esml.lst:1044 N_GEN 1043 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST esml.lst:1045 N_GEN 1044 КОМАНДА 10 31 0000 ПВ ДЛЯДИС(М10)
// GENERATED/N2 R: +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
// COMMENT-SOURCE esml.be:972 СНЯТИЕ ЗАКАЗА
// COMMENT-SOURCE esml.be:973 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0240000343165573
    emit_word(W_0382, f);
    // --- WORD 0383 @ 062577 ---
// GENERATED/FROM-LST esml.lst:1046 N_GEN 1045 КОМАНДА 00 010 0000  СЧ    ОКДВИЖ
// GENERATED/FROM-LST esml.lst:1047 N_GEN 1046 КОМАНДА 00 27 62531  ПЕ    G62531
// GENERATED/N2 L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// COMMENT-SOURCE esml.be:974 ПОДГОТОВКА ДИСКОВ
// COMMENT-SOURCE esml.be:975 ПРОВЕРИТЬ ОЧЕРЕДЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010135002762531
    emit_word(W_0383, f);
    // --- WORD 0384 @ 062600 ---
// GENERATED/FROM-LST esml.lst:1048 N_GEN 1047 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST esml.lst:1049 N_GEN 1048 КОМАНДА 00 30 62522  ПБ    Е587
// COMMENT-SOURCE esml.be:976 ПРОДОЛЖИТЬ
// COMMENT-SOURCE esml.be:977 БЛОКИРОВКА
// PROVENANCE lst-code PROVED  OBJECT 0240200303062522
    emit_word(W_0384, f);
    // === SECTION: G62601 ===
    // --- WORD 0385 @ 062601 ---
// GENERATED/FROM-LST esml.lst:1060 N_GEN 1057 КОМАНДА 00 010 0000 G62601 СЧ МГЗ
// GENERATED/FROM-LST esml.lst:1061 N_GEN 1058 КОМАНДА 00 011 0000  И     Е32П25
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +КИТ/Е32П25=072106 +extra 10000
// COMMENT-SOURCE esml.be:978 ПОВТОРИТЬ
// COMMENT-SOURCE esml.be:981 G62601 – ОБРАБОТКА ОСВОБОЖДЕНИЯ МГ               *
// COMMENT-SOURCE esml.be:982 ПРОВЕРЯЕТ НАЛИЧИЕ ЗАНЯТЫХ МГ И ОСВОБОЖДАЕТ ИХ. *
// COMMENT-SOURCE esml.be:983 ВХОД: М13 – АДРЕС ВОЗВРАТА *
// COMMENT-SOURCE esml.be:984 ВЫХОД: ПЕРЕХОД К G62603, G62620, G62621 *
// COMMENT-SOURCE esml.be:985 ИСПОЛЬЗУЕТ: М11, М15, М13 *
// COMMENT-SOURCE esml.be:987 ЗАГРУЗИТЬ ШКАЛУ ЗАНЯТОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232501112106
    emit_word(W_0385, f);
    // --- WORD 0386 @ 062602 ---
// GENERATED/FROM-LST esml.lst:1062 N_GEN 1059 КОМАНДА 00 26 62620  ПО    G62620
// COMMENT-SOURCE esml.be:988 ВЫДЕЛИТЬ БИТЫ НАПРАВЛЕНИЙ
// COMMENT-SOURCE esml.be:989 ЕСЛИ НЕТ ЗАНЯТЫХ – G62620
// PROVENANCE lst-code PROVED  OBJECT 0266262002200000
    emit_word(W_0386, f);
    // === SECTION: G62603 ===
    // --- WORD 0387 @ 062603 ---
// GENERATED/FROM-LST esml.lst:1064 N_GEN 1060 КОМАНДА 00 000 0000 G62603 ЗП СМ
// GENERATED/FROM-LST esml.lst:1065 N_GEN 1061 КОМАНДА 00 26 62657  ПО    G62657
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE esml.be:990 СОХРАНИТЬ ШКАЛУ
// PROVENANCE lst-reloc TESTED  OBJECT 0000221302662657
    emit_word(W_0387, f);
    // --- WORD 0388 @ 062604 ---
// GENERATED/FROM-LST esml.lst:1066 N_GEN 1062 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/FROM-LST esml.lst:1067 N_GEN 1063 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 30000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE esml.be:991 ЕСЛИ 0 – G62657
// COMMENT-SOURCE esml.be:992 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600111163
    emit_word(W_0388, f);
    // --- WORD 0389 @ 062605 ---
// GENERATED/FROM-LST esml.lst:1068 N_GEN 1064 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST esml.lst:1069 N_GEN 1065 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:993 НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500121163
    emit_word(W_0389, f);
    // --- WORD 0390 @ 062606 ---
// GENERATED/FROM-LST esml.lst:1070 N_GEN 1066 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST esml.lst:1071 N_GEN 1067 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001100100000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 062607 ---
// GENERATED/FROM-LST esml.lst:1072 N_GEN 1068 КОМАНДА 11 033 0110 УВВ
// ’110’(М11)
// GENERATED/FROM-LST esml.lst:1073 N_GEN 1069 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:997 ОЧИСТИТЬ СМ
// COMMENT-SOURCE esml.be:998 ВЫБОР НАПРАВЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 4433011000400000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 062610 ---
// GENERATED/FROM-LST esml.lst:1074 N_GEN 1070 КОМАНДА 00 033 4115  УВВ   ’4115’
// GENERATED/FROM-LST esml.lst:1075 N_GEN 1071 КОМАНДА 00 011 0155  И     Е6
// COMMENT-SOURCE esml.be:1000 ЧТЕНИЕ СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0033411500110155
    emit_word(W_0392, f);
    // --- WORD 0393 @ 062611 ---
// GENERATED/FROM-LST esml.lst:1076 N_GEN 1072 КОМАНДА 00 26 62616  ПО    G62616
// GENERATED/FROM-LST esml.lst:1077 N_GEN 1073 КОМАНДА 00 010 0000  СЧ    ШКАП
// GENERATED/N2 R: +ДИСП70/ШКАП=003372 +extra 00000
// COMMENT-SOURCE esml.be:1001 ПРОВЕРИТЬ ГОТОВНОСТЬ
// COMMENT-SOURCE esml.be:1002 НЕ ГОТОВ – ПРОПУСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0266261600103372
    emit_word(W_0393, f);
    // --- WORD 0394 @ 062612 ---
// GENERATED/FROM-LST esml.lst:1078 N_GEN 1074 КОМАНДА 15 015 0123 ИЛИ Е32(М15)
// GENERATED/FROM-LST esml.lst:1079 N_GEN 1075 КОМАНДА 00 000 0000  ЗП    ШКАП
// GENERATED/N2 R: +ДИСП70/ШКАП=003372 +extra 00000
// COMMENT-SOURCE esml.be:1003 УСТАНОВИТЬ ПРИЗНАК ГОТОВНОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 6415012300003372
    emit_word(W_0394, f);
    // --- WORD 0395 @ 062613 ---
// GENERATED/FROM-LST esml.lst:1080 N_GEN 1076 КОМАНДА 00 010 0146  СЧ    Е13
// GENERATED/FROM-LST esml.lst:1081 N_GEN 1077 КОМАНДА 11 033 0110 УВВ
// ’110’(М11)
// COMMENT-SOURCE esml.be:1006 СБРОСИТЬ ПРЕРЫВАНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0010014644330110
    emit_word(W_0395, f);
    // --- WORD 0396 @ 062614 ---
// GENERATED/FROM-LST esml.lst:1082 N_GEN 1078 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:1083 N_GEN 1079 КОМАНДА 00 010 0133  СЧ    Е24
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000100133
    emit_word(W_0396, f);
    // --- WORD 0397 @ 062615 ---
// GENERATED/FROM-LST esml.lst:1084 N_GEN 1080 КОМАНДА 11 033 0110 УВВ
// ’110’(М11)
// COMMENT-SOURCE esml.be:1009 ПОДТВЕРЖДЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 4433011002200000
    emit_word(W_0397, f);
    // === SECTION: G62616 ===
    // --- WORD 0398 @ 062616 ---
// GENERATED/FROM-LST esml.lst:1086 N_GEN 1081 КОМАНДА 00 010 0000 G62616 СЧ СМ
// GENERATED/FROM-LST esml.lst:1087 N_GEN 1082 КОМАНДА 15 012 0123 НТЖ Е32(М15)
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE esml.be:1011 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0010221364120123
    emit_word(W_0398, f);
    // --- WORD 0399 @ 062617 ---
// GENERATED/FROM-LST esml.lst:1088 N_GEN 1083 КОМАНДА 00 30 62603  ПБ    G62603
// COMMENT-SOURCE esml.be:1013 ПОВТОРИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0306260302200000
    emit_word(W_0399, f);
    // === SECTION: G62620 ===
    // --- WORD 0400 @ 062620 ---
// GENERATED/FROM-LST esml.lst:1090 N_GEN 1084 КОМАНДА 00 000 0000 G62620 ЗП
// МЛЕС
// GENERATED/N2 L: +ДИСП70/МЛЕС=003373 +extra 00000
// COMMENT-SOURCE esml.be:1014 СБРОСИТЬ СЧЁТЧИК
// PROVENANCE lst-reloc TESTED  OBJECT 0000337302200000
    emit_word(W_0400, f);
    // === SECTION: G62621 ===
    // --- WORD 0401 @ 062621 ---
// GENERATED/FROM-LST esml.lst:1092 N_GEN 1085 КОМАНДА 00 010 0000 G62621 СЧ ДОП
// GENERATED/FROM-LST esml.lst:1093 N_GEN 1086 КОМАНДА 00 26 62625  ПО    G62625
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1015 ПРОВЕРИТЬ ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0110232002662625
    emit_word(W_0401, f);
    // --- WORD 0402 @ 062622 ---
// GENERATED/FROM-LST esml.lst:1094 N_GEN 1087 КОМАНДА 13 010 0000 СЧ
// СТМД+4(М13)
// GENERATED/FROM-LST esml.lst:1095 N_GEN 1088 КОМАНДА 00 26  0000  ПО    ДИСП4
// GENERATED/N2 L: +ДИСП70/СТМД=001571 +literal 00004 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ДИСП4=064676 +extra 00000
// COMMENT-SOURCE esml.be:1016 НЕ АКТИВЕН – G62625
// COMMENT-SOURCE esml.be:1017 ПРОВЕРИТЬ ФЛАГ
// PROVENANCE lst-reloc TESTED  OBJECT 5410157502664676
    emit_word(W_0402, f);
    // --- WORD 0403 @ 062623 ---
// GENERATED/FROM-LST esml.lst:1096 N_GEN 1089 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:1097 N_GEN 1090 КОМАНДА 13 000 0000 ЗП
// СТМД+4(М13)
// GENERATED/N2 R: +ДИСП70/СТМД=001571 +literal 00004 +extra 00000
// COMMENT-SOURCE esml.be:1018 ВЫХОД
// COMMENT-SOURCE esml.be:1019 СБРОСИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000054001575
    emit_word(W_0403, f);
    // --- WORD 0404 @ 062624 ---
// GENERATED/FROM-LST esml.lst:1098 N_GEN 1091 КОМАНДА 00 27  0000  ПЕ    ДИСП4
// GENERATED/N2 L: +ДМЛМБ/ДИСП4=064676 +extra 00000
// COMMENT-SOURCE esml.be:1021 ВЫХОД
// PROVENANCE lst-reloc TESTED  OBJECT 0276467602200000
    emit_word(W_0404, f);
    // === SECTION: G62625 ===
    // --- WORD 0405 @ 062625 ---
// GENERATED/FROM-LST esml.lst:1100 N_GEN 1092 КОМАНДА 02 010 0000 G62625 СЧ
// ТР5-ПРИКАЗ(М2)
// GENERATED/FROM-LST esml.lst:1101 N_GEN 1093 КОМАНДА 00 26 62662  ПО    G62662
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE esml.be:1022 ПРОВЕРИТЬ ОТЛОЖЕННЫЕ
// PROVENANCE lst-reloc TESTED  OBJECT 1010132702662662
    emit_word(W_0405, f);
    // --- WORD 0406 @ 062626 ---
// GENERATED/FROM-LST esml.lst:1102 N_GEN 1094 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST esml.lst:1103 N_GEN 1095 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE esml.be:1023 НЕТ – G62662
// COMMENT-SOURCE esml.be:1024 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0023000000400014
    emit_word(W_0406, f);
    // --- WORD 0407 @ 062627 ---
// GENERATED/FROM-LST esml.lst:1104 N_GEN 1096 КОМАНДА 02 010 0000 СЧ
// ТР5-ПРИКАЗ(М2)
// GENERATED/FROM-LST esml.lst:1105 N_GEN 1097 КОМАНДА 14 012 0102 НТЖ
// Е48-1(М14)
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE esml.be:1025 НОМЕР ЗАКАЗА
// COMMENT-SOURCE esml.be:1026 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 1010132760120102
    emit_word(W_0407, f);
    // --- WORD 0408 @ 062630 ---
// GENERATED/FROM-LST esml.lst:1106 N_GEN 1098 КОМАНДА 02 000 0000 ЗП
// ТР5-ПРИКАЗ(М2)
// GENERATED/FROM-LST esml.lst:1107 N_GEN 1099 КОМАНДА 02 010 0000 СЧ ШКЗЗП(М2)
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКЗЗП=001326 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000132710101326
    emit_word(W_0408, f);
    // --- WORD 0409 @ 062631 ---
// GENERATED/FROM-LST esml.lst:1108 N_GEN 1100 КОМАНДА 14 015 0102 ИЛИ
// Е48-1(М14)
// GENERATED/FROM-LST esml.lst:1109 N_GEN 1101 КОМАНДА 02 000 0000 ЗП ШКЗЗП(М2)
// GENERATED/N2 R: +ДИСП70/ШКЗЗП=001326 +extra 00000
// COMMENT-SOURCE esml.be:1029 ОТМЕТИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 6015010210001326
    emit_word(W_0409, f);
    // --- WORD 0410 @ 062632 ---
// GENERATED/FROM-LST esml.lst:1110 N_GEN 1102 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:1111 N_GEN 1103 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1032 ВЫДЕЛИТЬ НОМЕР НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600360107
    emit_word(W_0410, f);
    // --- WORD 0411 @ 062633 ---
// GENERATED/FROM-LST esml.lst:1112 N_GEN 1104 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST esml.lst:1113 N_GEN 1105 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400017
    emit_word(W_0411, f);
    // --- WORD 0412 @ 062634 ---
// GENERATED/FROM-LST esml.lst:1114 N_GEN 1106 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST esml.lst:1115 N_GEN 1107 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400015
    emit_word(W_0412, f);
    // --- WORD 0413 @ 062635 ---
// GENERATED/FROM-LST esml.lst:1116 N_GEN 1108 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:1117 N_GEN 1109 КОМАНДА 00 22 62336  МОДА  Е27Е28
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1038 ФОРМИРОВАНИЕ ПЛОТНОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 6010117602262336
    emit_word(W_0413, f);
    // --- WORD 0414 @ 062636 ---
// GENERATED/FROM-LST esml.lst:1118 N_GEN 1110 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:1121 N_GEN 1111 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011000000360120
    emit_word(W_0414, f);
    // --- WORD 0415 @ 062637 ---
// GENERATED/FROM-LST esml.lst:1122 N_GEN 1112 КОМАНДА 00 000 0000  ЗП    ПЛОТН
// GENERATED/FROM-LST esml.lst:1123 N_GEN 1113 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/N2 L: +КИТ/ПЛОТН=072317 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100231702402003
    emit_word(W_0415, f);
    // --- WORD 0416 @ 062640 ---
// GENERATED/FROM-LST esml.lst:1124 N_GEN 1114 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/FROM-LST esml.lst:1125 N_GEN 1115 КОМАНДА 15 015 0123 ИЛИ Е32(М15)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1043 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE esml.be:1044 ОТМЕТИТЬ ЗАНЯТОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564150123
    emit_word(W_0416, f);
    // --- WORD 0417 @ 062641 ---
// GENERATED/FROM-LST esml.lst:1126 N_GEN 1116 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:1127 N_GEN 1117 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232560101176
    emit_word(W_0417, f);
    // --- WORD 0418 @ 062642 ---
// GENERATED/FROM-LST esml.lst:1128 N_GEN 1118 КОМАНДА 00 22 63567  МОДА  Н2728
// GENERATED/FROM-LST esml.lst:1129 N_GEN 1119 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:1047 ФОРМИРОВАНИЕ КУС
// PROVENANCE lst-code PROVED  OBJECT 0226356700110000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 062643 ---
// GENERATED/FROM-LST esml.lst:1130 N_GEN 1120 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST esml.lst:1131 N_GEN 1121 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011400150162
    emit_word(W_0419, f);
    // --- WORD 0420 @ 062644 ---
// GENERATED/FROM-LST esml.lst:1132 N_GEN 1122 КОМАНДА 00 015 0000  ИЛИ   ПЛОТН
// GENERATED/FROM-LST esml.lst:1133 N_GEN 1123 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 L: +КИТ/ПЛОТН=072317 +extra 50000
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115231700002213
    emit_word(W_0420, f);
    // --- WORD 0421 @ 062645 ---
// GENERATED/FROM-LST esml.lst:1134 N_GEN 1124 КОМАНДА 16 23 00523 МОД
// ’523’(М16)
// GENERATED/FROM-LST esml.lst:1135 N_GEN 1125 КОМАНДА 01 24 00000  УИА   0(М1)
// COMMENT-SOURCE esml.be:1054 ВЫБОР НАПРАВЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 7230052306400000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 062646 ---
// GENERATED/FROM-LST esml.lst:1136 N_GEN 1126 КОМАНДА 17 045 0001 СЛИ М1(М17)
// GENERATED/FROM-LST esml.lst:1137 N_GEN 1127 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1056 М1=М1+М17
// PROVENANCE lst-code PROVED  OBJECT 7445000100100000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 062647 ---
// GENERATED/FROM-LST esml.lst:1138 N_GEN 1128 КОМАНДА 01 033 0050 УВВ ’50’(М1)
// GENERATED/FROM-LST esml.lst:1139 N_GEN 1129 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:1057 ОЧИСТИТЬ СМ
// COMMENT-SOURCE esml.be:1058 ВЫБОР МГ
// PROVENANCE lst-code PROVED  OBJECT 0433005000400000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 062650 ---
// GENERATED/FROM-LST esml.lst:1140 N_GEN 1130 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:1141 N_GEN 1131 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000000102213
    emit_word(W_0424, f);
    // --- WORD 0425 @ 062651 ---
// GENERATED/FROM-LST esml.lst:1142 N_GEN 1132 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST esml.lst:1143 N_GEN 1133 КОМАНДА 01 033 0050 УВВ ’50’(М1)
// COMMENT-SOURCE esml.be:1061 ЗАПУСК ОБМЕНА
// PROVENANCE lst-code PROVED  OBJECT 0240000304330050
    emit_word(W_0425, f);
    // --- WORD 0426 @ 062652 ---
// GENERATED/FROM-LST esml.lst:1144 N_GEN 1134 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:1145 N_GEN 1135 КОМАНДА 14 24 77771 УИА -7(М14)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000062477771
    emit_word(W_0426, f);
    // === SECTION: G62653 ===
    // --- WORD 0427 @ 062653 ---
// GENERATED/FROM-LST esml.lst:1146 N_GEN 1136 КОМАНДА 00 040 0000  G62653 УИ
// GENERATED/FROM-LST esml.lst:1147 N_GEN 1137 КОМАНДА 14 37 62653 ЦИКЛ
// G62653(М14)
// COMMENT-SOURCE esml.be:1065 ЗАДЕРЖКА
// PROVENANCE lst-code PROVED  OBJECT 0040000063762653
    emit_word(W_0427, f);
    // --- WORD 0428 @ 062654 ---
// GENERATED/FROM-LST esml.lst:1148 N_GEN 1138 КОМАНДА 16 010 0000 СЧ СОЛ-3(М16)
// GENERATED/FROM-LST esml.lst:1149 N_GEN 1139 КОМАНДА 15 015 0153 ИЛИ Е8(М15)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1067 ЦИКЛ ЗАДЕРЖКИ
// COMMENT-SOURCE esml.be:1068 ОТМЕТИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 7010144264150153
    emit_word(W_0428, f);
    // --- WORD 0429 @ 062655 ---
// GENERATED/FROM-LST esml.lst:1150 N_GEN 1140 КОМАНДА 16 000 0000 ЗП СОЛ-3(М16)
// GENERATED/FROM-LST esml.lst:1151 N_GEN 1141 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000144200100162
    emit_word(W_0429, f);
    // --- WORD 0430 @ 062656 ---
// GENERATED/FROM-LST esml.lst:1152 N_GEN 1142 КОМАНДА 00 000 0000  ЗП    МЛЕС
// GENERATED/FROM-LST esml.lst:1153 N_GEN 1143 КОМАНДА 00 30 62625  ПБ    G62625
// GENERATED/N2 L: +ДИСП70/МЛЕС=003373 +extra 00000
// COMMENT-SOURCE esml.be:1071 УСТАНОВИТЬ СЧЁТЧИК
// PROVENANCE lst-reloc TESTED  OBJECT 0000337303062625
    emit_word(W_0430, f);
    // === SECTION: G62657 ===
    // --- WORD 0431 @ 062657 ---
// GENERATED/FROM-LST esml.lst:1154 N_GEN 1144 КОМАНДА 00 010 0000 G62657 СЧ
// ШКАП
// GENERATED/FROM-LST esml.lst:1155 N_GEN 1145 КОМАНДА 00 011 0000 И ДЛЯНБ+1
// GENERATED/N2 L: +ДИСП70/ШКАП=003372 +extra 00000
// GENERATED/N2 R: +ДИСП70/ДЛЯНБ=003052 +literal 00001 +extra 10000
// COMMENT-SOURCE esml.be:1073 ПОВТОРИТЬ
// COMMENT-SOURCE esml.be:1074 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010337200113053
    emit_word(W_0431, f);
    // --- WORD 0432 @ 062660 ---
// GENERATED/FROM-LST esml.lst:1156 N_GEN 1146 КОМАНДА 00 26 62621  ПО    G62621
// GENERATED/FROM-LST esml.lst:1157 N_GEN 1147 КОМАНДА 00 012 0000  НТЖ   МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 20000
// COMMENT-SOURCE esml.be:1076 НЕТ – G62621
// PROVENANCE lst-reloc TESTED  OBJECT 0266262101122325
    emit_word(W_0432, f);
    // --- WORD 0433 @ 062661 ---
// GENERATED/FROM-LST esml.lst:1158 N_GEN 1148 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:1159 N_GEN 1149 КОМАНДА 00 30 62522  ПБ    Е587
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1077 ОСВОБОДИТЬ МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0100232503062522
    emit_word(W_0433, f);
    // === SECTION: G62662 ===
    // --- WORD 0434 @ 062662 ---
// GENERATED/FROM-LST esml.lst:1160 N_GEN 1150 КОМАНДА 00 010 0000 G62662 СЧ
// КУС5
// GENERATED/FROM-LST esml.lst:1161 N_GEN 1151 КОМАНДА 00 26  0000  ПО    ДИСП4
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ДИСП4=064676 +extra 00000
// COMMENT-SOURCE esml.be:1079 ПОВТОРИТЬ
// COMMENT-SOURCE esml.be:1080 ПРОВЕРИТЬ ЗАНЯТОСТЬ ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0110232302664676
    emit_word(W_0434, f);
    // --- WORD 0435 @ 062663 ---
// GENERATED/FROM-LST esml.lst:1162 N_GEN 1152 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST esml.lst:1163 N_GEN 1153 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:1081 СВОБОДНО
// COMMENT-SOURCE esml.be:1082 ФОРМИРОВАНИЕ НОМЕРА МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400015
    emit_word(W_0435, f);
    // --- WORD 0436 @ 062664 ---
// GENERATED/FROM-LST esml.lst:1164 N_GEN 1154 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/FROM-LST esml.lst:1165 N_GEN 1155 КОМАНДА 15 011 0123 И Е32(М15)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1084 ПРОВЕРИТЬ ПЕРЕМОТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564110123
    emit_word(W_0436, f);
    // --- WORD 0437 @ 062665 ---
// GENERATED/FROM-LST esml.lst:1166 N_GEN 1156 КОМАНДА 00 26 62673 ПО НАН НЕ
// ПЕРЕМОТКА
// GENERATED/FROM-LST esml.lst:1167 N_GEN 1157 КОМАНДА 00 23  0000  МОД   КУС5
// GENERATED/N2 R: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:1086 НЕ ПЕРЕМОТКА
// PROVENANCE lst-reloc TESTED  OBJECT 0266267302372323
    emit_word(W_0437, f);
    // --- WORD 0438 @ 062666 ---
// GENERATED/FROM-LST esml.lst:1168 N_GEN 1158 КОМАНДА 00 033 0110 УВВ ’110’
// ВОССТАНОВЛЕНИЯ ВЫБОРА МГ
// GENERATED/FROM-LST esml.lst:1169 N_GEN 1159 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:1087 ВОССТАНОВЛЕНИЕ ВЫБОРА МГ
// PROVENANCE lst-code PROVED  OBJECT 0033011000400000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 062667 ---
// GENERATED/FROM-LST esml.lst:1170 N_GEN 1160 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:1171 N_GEN 1161 КОМАНДА 00 033 4115  УВВ   ’4115’
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000334115
    emit_word(W_0439, f);
    // --- WORD 0440 @ 062670 ---
// GENERATED/FROM-LST esml.lst:1172 N_GEN 1162 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST esml.lst:1173 N_GEN 1163 КОМАНДА 00 26 62517  ПО    ЛОЖПЕР
// COMMENT-SOURCE esml.be:1091 ЧТЕНИЕ СОСТОЯНИЯ
// COMMENT-SOURCE esml.be:1092 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0011015502662517
    emit_word(W_0440, f);
    // === SECTION: ПУП ===
    // --- WORD 0441 @ 062671 ---
// GENERATED/FROM-LST esml.lst:1174 N_GEN 1164 КОМАНДА 15 010 0123 ПУП СЧ
// Е32(М15)
// GENERATED/FROM-LST esml.lst:1175 N_GEN 1165 КОМАНДА 00 012 0000  НТЖ   МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 20000
// COMMENT-SOURCE esml.be:1093 ОШИБКА – ЛОЖПЕР
// COMMENT-SOURCE esml.be:1094 СБРОСИТЬ ПРИЗНАК ПЕРЕМОТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 6410012301122325
    emit_word(W_0441, f);
    // --- WORD 0442 @ 062672 ---
// GENERATED/FROM-LST esml.lst:1176 N_GEN 1166 КОМАНДА 00 000 0000 ЗП МГЗ
// ГАШЕНИЕ ПРИЗНАКА ПРМ
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232502200000
    emit_word(W_0442, f);
    // === SECTION: НАН ===
    // --- WORD 0443 @ 062673 ---
// GENERATED/FROM-LST esml.lst:1178 N_GEN 1167 КОМАНДА 15 010 0153 НАН СЧ
// Е8(М15)
// GENERATED/FROM-LST esml.lst:1179 N_GEN 1168 КОМАНДА 00 000 0000  ЗП    ОКДВИЖ
// GENERATED/N2 R: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// COMMENT-SOURCE esml.be:1097 СФОРМИРОВАТЬ ОКДВИЖ
// PROVENANCE lst-reloc TESTED  OBJECT 6410015300001350
    emit_word(W_0443, f);
    // --- WORD 0444 @ 062674 ---
// GENERATED/FROM-LST esml.lst:1180 N_GEN 1169 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST esml.lst:1181 N_GEN 1170 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:1099 ФОРМИРОВАНИЕ ИНДЕКСА
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500121163
    emit_word(W_0444, f);
    // --- WORD 0445 @ 062675 ---
// GENERATED/FROM-LST esml.lst:1182 N_GEN 1171 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST esml.lst:1183 N_GEN 1172 КОМАНДА 16 23 00523 МОД
// ’523’(М16)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001772300523
    emit_word(W_0445, f);
    // --- WORD 0446 @ 062676 ---
// GENERATED/FROM-LST esml.lst:1186 N_GEN 1173 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST esml.lst:1187 N_GEN 1174 КОМАНДА 17 045 0001 СЛИ М1(М17)
// COMMENT-SOURCE esml.be:1102 ВЫБОР НАПРАВЛЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0640000074450001
    emit_word(W_0446, f);
    // --- WORD 0447 @ 062677 ---
// GENERATED/FROM-LST esml.lst:1188 N_GEN 1175 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:1189 N_GEN 1176 КОМАНДА 00 23  0000  МОД   КУС5
// GENERATED/N2 R: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:1105 ОЧИСТИТЬ СМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000002372323
    emit_word(W_0447, f);
    // --- WORD 0448 @ 062700 ---
// GENERATED/FROM-LST esml.lst:1190 N_GEN 1177 КОМАНДА 00 033 0110  УВВ   ’110’
// GENERATED/FROM-LST esml.lst:1191 N_GEN 1178 КОМАНДА 00 010 0146  СЧ    Е13
// COMMENT-SOURCE esml.be:1106 ВЫБОР МГ
// PROVENANCE lst-code PROVED  OBJECT 0033011000100146
    emit_word(W_0448, f);
    // --- WORD 0449 @ 062701 ---
// GENERATED/FROM-LST esml.lst:1192 N_GEN 1179 КОМАНДА 00 23  0000  МОД   КУС5
// GENERATED/FROM-LST esml.lst:1193 N_GEN 1180 КОМАНДА 00 033 0110  УВВ   ’110’
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:1108 КОМАНДА ОСТАНОВА
// PROVENANCE lst-reloc TESTED  OBJECT 0237232300330110
    emit_word(W_0449, f);
    // --- WORD 0450 @ 062702 ---
// GENERATED/FROM-LST esml.lst:1194 N_GEN 1181 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:1195 N_GEN 1182 КОМАНДА 00 010 0133  СЧ    Е24
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000100133
    emit_word(W_0450, f);
    // --- WORD 0451 @ 062703 ---
// GENERATED/FROM-LST esml.lst:1196 N_GEN 1183 КОМАНДА 00 23  0000  МОД   КУС5
// GENERATED/FROM-LST esml.lst:1197 N_GEN 1184 КОМАНДА 00 033 0110  УВВ   ’110’
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:1112 ПОДТВЕРЖДЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0237232300330110
    emit_word(W_0451, f);
    // --- WORD 0452 @ 062704 ---
// GENERATED/FROM-LST esml.lst:1198 N_GEN 1185 КОМАНДА 00 22 62332  МОДА  ПРСТОП
// GENERATED/FROM-LST esml.lst:1199 N_GEN 1186 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1115 ПРОВЕРИТЬ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 0226233200100000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 062705 ---
// GENERATED/FROM-LST esml.lst:1200 N_GEN 1187 КОМАНДА 00 26  0000  ПО    ПУЛ
// GENERATED/FROM-LST esml.lst:1201 N_GEN 1188 КОМАНДА 00 010 0000  СЧ    ДОП
// GENERATED/N2 L: +ДМЛМБ/ПУЛ=064633 +extra 00000
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1117 НЕТ – ПУЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0266463301102320
    emit_word(W_0453, f);
    // --- WORD 0454 @ 062706 ---
// GENERATED/FROM-LST esml.lst:1202 N_GEN 1189 КОМАНДА 00 27 62761 ПЕ ПРЕС НЕ
// РАБОТАЕТ ПР.СТОП - ВРЕМЕННО , ЕСЛИ АКТИВЕН
// GENERATED/FROM-LST esml.lst:1203 N_GEN 1190 КОМАНДА 00 30  0000  ПБ    ПУЛ
// GENERATED/N2 R: +ДМЛМБ/ПУЛ=064633 +extra 00000
// COMMENT-SOURCE esml.be:1118 ПРОВЕРИТЬ ТАЙМЕР
// COMMENT-SOURCE esml.be:1119 ЕСЛИ АКТИВЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0276276103064633
    emit_word(W_0454, f);
    // === SECTION: ДИСП41 ===
    // --- WORD 0455 @ 062707 ---
// GENERATED/FROM-LST esml.lst:1212 N_GEN 1199 КОМАНДА 00 010 0151 ДИСП41 СЧ Е10
// GENERATED/FROM-LST esml.lst:1213 N_GEN 1200 КОМАНДА 00 000 0000 ЗП ДОП
// ВОССТАНОВЛЕНИЕ БУДИЛЬНИКА
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1120 ПЕРЕХОД К ПУЛ
// COMMENT-SOURCE esml.be:1123 ДИСП41 – ВОССТАНОВЛЕНИЕ БУДИЛЬНИКА *
// COMMENT-SOURCE esml.be:1124 ВЫЗЫВАЕТСЯ ПРИ НЕОБХОДИМОСТИ ПОВТОРА ОПЕРАЦИИ. *
// COMMENT-SOURCE esml.be:1125 ВХОД: НЕТ *
// COMMENT-SOURCE esml.be:1126 ВЫХОД: ПЕРЕХОД К ДИСП4 *
// COMMENT-SOURCE esml.be:1127 ИСПОЛЬЗУЕТ: ДОП *
// COMMENT-SOURCE esml.be:1129 УСТАНОВИТЬ БУДИЛЬНИК
// PROVENANCE lst-reloc TESTED  OBJECT 0010015101002320
    emit_word(W_0455, f);
    // --- WORD 0456 @ 062710 ---
// GENERATED/FROM-LST esml.lst:1214 N_GEN 1201 КОМАНДА 00 30  0000  ПБ    ДИСП4
// GENERATED/N2 L: +ДМЛМБ/ДИСП4=064676 +extra 00000
// COMMENT-SOURCE esml.be:1131 ПЕРЕХОД К ДИСП4
// COMMENT-SOURCE esml.be:1134 ПРЛБ3 – ОБРАБОТКА ЗАВЕРШЕНИЯ ПРОГРАММНОГО СТОПА *
// COMMENT-SOURCE esml.be:1135 ПРОВЕРЯЕТ ЗАВЕРШЕНИЕ ОПЕРАЦИИ ЕС-5017. *
// COMMENT-SOURCE esml.be:1136 ВХОД: М16 *
// COMMENT-SOURCE esml.be:1137 ВЫХОД: ПЕРЕХОД К ПРЛБ1 ИЛИ ПРЛБ2 *
// COMMENT-SOURCE esml.be:1138 ИСПОЛЬЗУЕТ: М16, ДОП, ДОПВР, ПРСТОП *
// PROVENANCE lst-reloc TESTED  OBJECT 0306467602200000
    emit_word(W_0456, f);
    // === SECTION: ПРЛБ3 ===
    // --- WORD 0457 @ 062711 ---
// GENERATED/FROM-LST esml.lst:1224 N_GEN 1210 КОМАНДА 00 042 0016 ПРЛБ3 СЧИ М16
// GENERATED/FROM-LST esml.lst:1225 N_GEN 1211 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1140 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0457, f);
    // --- WORD 0458 @ 062712 ---
// GENERATED/FROM-LST esml.lst:1226 N_GEN 1212 КОМАНДА 00 27  0000  ПЕ    ПРЛБ1
// GENERATED/FROM-LST esml.lst:1227 N_GEN 1213 КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
// GENERATED/N2 L: +ДМЛМБ/ПРЛБ1=065020 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// COMMENT-SOURCE esml.be:1142 НЕ ЕС – ПРЛБ1
// PROVENANCE lst-reloc TESTED  OBJECT 0276502000103764
    emit_word(W_0458, f);
    // --- WORD 0459 @ 062713 ---
// GENERATED/FROM-LST esml.lst:1228 N_GEN 1214 КОМАНДА 16 011 0104 И Е47(М16)
// GENERATED/FROM-LST esml.lst:1229 N_GEN 1215 КОМАНДА 00 26 62716  ПО    ПРЛБ2
// COMMENT-SOURCE esml.be:1143 ПРОВЕРИТЬ ОЖИДАНИЕ
// PROVENANCE lst-code PROVED  OBJECT 7011010402662716
    emit_word(W_0459, f);
    // --- WORD 0460 @ 062714 ---
// GENERATED/FROM-LST esml.lst:1230 N_GEN 1216 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:1231 N_GEN 1217 КОМАНДА 00 22 62332  МОДА  ПРСТОП
// COMMENT-SOURCE esml.be:1145 НЕТ – ПРЛБ2
// COMMENT-SOURCE esml.be:1146 СБРОСИТЬ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 0010000002262332
    emit_word(W_0460, f);
    // --- WORD 0461 @ 062715 ---
// GENERATED/FROM-LST esml.lst:1232 N_GEN 1218 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000002200000
    emit_word(W_0461, f);
    // === SECTION: ПРЛБ2 ===
    // --- WORD 0462 @ 062716 ---
// GENERATED/FROM-LST esml.lst:1234 N_GEN 1219 КОМАНДА 00 010 0000 ПРЛБ2 СЧ ДОП
// GENERATED/FROM-LST esml.lst:1235 N_GEN 1220 КОМАНДА 00 011 0000  И     ДОПВР
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// GENERATED/N2 R: +КИТ/ДОПВР=072321 +extra 10000
// COMMENT-SOURCE esml.be:1149 ПРОВЕРИТЬ ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0110232001112321
    emit_word(W_0462, f);
    // --- WORD 0463 @ 062717 ---
// GENERATED/FROM-LST esml.lst:1236 N_GEN 1221 КОМАНДА 00 27 0000 ПЕ ПРЛБ1
// ОПЕРАЦИЯ С ЕС-5017 ЗАВЕРШЕНА , ЗАВЕРШЕНА
// GENERATED/FROM-LST esml.lst:1237 N_GEN 1222 КОМАНДА 00 22 62332  МОДА  ПРСТОП
// GENERATED/N2 L: +ДМЛМБ/ПРЛБ1=065020 +extra 00000
// COMMENT-SOURCE esml.be:1151 ЗАВЕРШЕНА
// PROVENANCE lst-reloc TESTED  OBJECT 0276502002262332
    emit_word(W_0463, f);
    // --- WORD 0464 @ 062720 ---
// GENERATED/FROM-LST esml.lst:1238 N_GEN 1223 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:1239 N_GEN 1224 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1152 ПРОВЕРИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001002320
    emit_word(W_0464, f);
    // --- WORD 0465 @ 062721 ---
// GENERATED/FROM-LST esml.lst:1240 N_GEN 1225 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:1241 N_GEN 1226 КОМАНДА 00 22 62332  МОДА  ПРСТОП
// COMMENT-SOURCE esml.be:1154 УСТАНОВИТЬ ТАЙМЕР
// COMMENT-SOURCE esml.be:1155 СБРОСИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0010000002262332
    emit_word(W_0465, f);
    // --- WORD 0466 @ 062722 ---
// GENERATED/FROM-LST esml.lst:1242 N_GEN 1227 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:1243 N_GEN 1228 КОМАНДА 00 30  0000  ПБ    ПРЛБ1
// GENERATED/N2 R: +ДМЛМБ/ПРЛБ1=065020 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000003065020
    emit_word(W_0466, f);
    // === SECTION: ЕПОДВЕ ===
    // --- WORD 0467 @ 062723 ---
// GENERATED/FROM-LST esml.lst:1255 N_GEN 1238 КОМАНДА 00 042 0016 ЕПОДВЕ СЧИ
// М16
// GENERATED/FROM-LST esml.lst:1256 N_GEN 1239 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1158 ПЕРЕХОД К ПРЛБ1
// COMMENT-SOURCE esml.be:1161 ЕПОДВЕ – ОБРАБОТКА ПОДВОДА ЕС-5017 *
// COMMENT-SOURCE esml.be:1162 ОБРАБАТЫВАЕТ ЗАВЕРШЕНИЕ ПОДВОДА И ОЧЕРЕДЬ. *
// COMMENT-SOURCE esml.be:1163 ВХОД: М16, М14, М2 *
// COMMENT-SOURCE esml.be:1164 ВЫХОД: ПЕРЕХОД К СК, СКОЧ, ПРЛ2А *
// COMMENT-SOURCE esml.be:1165 ИСПОЛЬЗУЕТ: М2, М10, М14, М16 *
// COMMENT-SOURCE esml.be:1166 ВЫЗЫВАЕТ: ЧТРС, ПРЛ17А, ПОДОБМ *
// COMMENT-SOURCE esml.be:1168 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0467, f);
    // --- WORD 0468 @ 062724 ---
// GENERATED/FROM-LST esml.lst:1257 N_GEN 1240 КОМАНДА 00 27  0000  ПЕ    ПОДВ80
// GENERATED/FROM-LST esml.lst:1258 N_GEN 1241 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/N2 L: +ХЛАМ/ПОДВ80=066443 +extra 00000
// COMMENT-SOURCE esml.be:1170 НЕ ЕС – ПОДВ80
// PROVENANCE lst-reloc TESTED  OBJECT 0276644302402003
    emit_word(W_0468, f);
    // --- WORD 0469 @ 062725 ---
// GENERATED/FROM-LST esml.lst:1259 N_GEN 1242 КОМАНДА 00 000 0000 ЗП КУС5
// ОСВОБОЖДЕНИЕ НАПРАВЛЕНИЯ ЕС
// GENERATED/FROM-LST esml.lst:1260 N_GEN 1243 КОМАНДА 00 010 0000  СЧ    ЗАКАЗ
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// GENERATED/N2 R: +КИТ/ЗАКАЗ=072322 +extra 00000
// COMMENT-SOURCE esml.be:1171 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0100232301102322
    emit_word(W_0469, f);
    // --- WORD 0470 @ 062726 ---
// GENERATED/FROM-LST esml.lst:1261 N_GEN 1244 КОМАНДА 00 26 62727  ПО    СК
// GENERATED/FROM-LST esml.lst:1262 N_GEN 1245 КОМАНДА 10 31 62103 ПВ ЧТРС(М10)
// COMMENT-SOURCE esml.be:1173 ПРОВЕРИТЬ ЗАКАЗ
// COMMENT-SOURCE esml.be:1174 НЕТ – СК
// PROVENANCE lst-code PROVED  OBJECT 0266272743162103
    emit_word(W_0470, f);
    // === SECTION: СК ===
    // --- WORD 0471 @ 062727 ---
// GENERATED/FROM-LST esml.lst:1263 N_GEN 1246 КОМАНДА 14 010 0000 СК СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:1264 N_GEN 1247 КОМАНДА 00 011 0150  И     Е11
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1175 ОПРОС ГОТОВНОСТИ
// COMMENT-SOURCE esml.be:1176 ПРОВЕРИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110150
    emit_word(W_0471, f);
    // --- WORD 0472 @ 062730 ---
// GENERATED/FROM-LST esml.lst:1265 N_GEN 1248 КОМАНДА 00 27 62747  ПЕ    СКОЧ
// GENERATED/FROM-LST esml.lst:1266 N_GEN 1249 КОМАНДА 00 010 0000  СЧ    СКЛАД
// GENERATED/N2 R: +ДИСП70/СКЛАД=001330 +extra 00000
// COMMENT-SOURCE esml.be:1178 СКОЧ
// PROVENANCE lst-reloc TESTED  OBJECT 0276274700101330
    emit_word(W_0472, f);
    // --- WORD 0473 @ 062731 ---
// GENERATED/FROM-LST esml.lst:1267 N_GEN 1250 КОМАНДА 14 015 0102 ИЛИ
// Е48-1(М14) ЗАНЕСЕНИЕ ЗАКАЗА В "СКЛАД"
// GENERATED/FROM-LST esml.lst:1268 N_GEN 1251 КОМАНДА 00 000 0000  ЗП    СКЛАД
// GENERATED/N2 R: +ДИСП70/СКЛАД=001330 +extra 00000
// COMMENT-SOURCE esml.be:1179 ОТЛОЖИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 6015010200001330
    emit_word(W_0473, f);
    // --- WORD 0474 @ 062732 ---
// GENERATED/FROM-LST esml.lst:1269 N_GEN 1252 КОМАНДА 14 010 0102 СЧ Е48-1(М14)
// GENERATED/FROM-LST esml.lst:1270 N_GEN 1253 КОМАНДА 02 015 0000 ИЛИ
// ШОЧНАП-3(М2) ГАШЕНИЕ ЗАКАЗА В ШОЧНАП
// GENERATED/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 50000
// COMMENT-SOURCE esml.be:1182 СБРОСИТЬ В ШОЧНАП
// PROVENANCE lst-reloc TESTED  OBJECT 6010010210151255
    emit_word(W_0474, f);
    // --- WORD 0475 @ 062733 ---
// GENERATED/FROM-LST esml.lst:1271 N_GEN 1254 КОМАНДА 14 012 0102 НТЖ
// Е48-1(М14)
// GENERATED/FROM-LST esml.lst:1272 N_GEN 1255 КОМАНДА 02 000 0000 ЗП
// ШОЧНАП-3(М2)
// GENERATED/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6012010210001255
    emit_word(W_0475, f);
    // --- WORD 0476 @ 062734 ---
// GENERATED/FROM-LST esml.lst:1273 N_GEN 1256 КОМАНДА 00 27 62747  ПЕ    СКОЧ
// GENERATED/FROM-LST esml.lst:1274 N_GEN 1257 КОМАНДА 00 010 0000  СЧ    ШКНАЧ
// GENERATED/N2 R: +ДИСП70/ШКНАЧ=001331 +extra 00000
// COMMENT-SOURCE esml.be:1186 ЕСЛИ НЕ ПУСТО
// PROVENANCE lst-reloc TESTED  OBJECT 0276274700101331
    emit_word(W_0476, f);
    // --- WORD 0477 @ 062735 ---
// GENERATED/FROM-LST esml.lst:1275 N_GEN 1258 КОМАНДА 00 26 62745 ПО СКОЧ2 НЕТ
// НАЧИНАЮЩИХСЯ ЗАКАЗОВ
// GENERATED/FROM-LST esml.lst:1276 N_GEN 1259 КОМАНДА 00 023 0000  НЕД
// COMMENT-SOURCE esml.be:1187 ПРОВЕРИТЬ НАЧИНАЮЩИЕСЯ
// PROVENANCE lst-code PROVED  OBJECT 0266274500230000
    emit_word(W_0477, f);
    // === SECTION: СКОЧ5 ===
    // --- WORD 0478 @ 062736 ---
// GENERATED/FROM-LST esml.lst:1277 N_GEN 1260 КОМАНДА 00 040 0014 СКОЧ5 УИ М14
// GENERATED/FROM-LST esml.lst:1278 N_GEN 1261 КОМАНДА 14 010 0102 СЧ Е48-1(М14)
// COMMENT-SOURCE esml.be:1190 НОМЕР ЗАКАЗА
// PROVENANCE lst-code PROVED  OBJECT 0040001460100102
    emit_word(W_0478, f);
    // --- WORD 0479 @ 062737 ---
// GENERATED/FROM-LST esml.lst:1279 N_GEN 1262 КОМАНДА 02 000 0000 ЗП
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST esml.lst:1280 N_GEN 1263 КОМАНДА 00 012 0000  НТЖ   ШКНАЧ
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКНАЧ=001331 +extra 20000
// COMMENT-SOURCE esml.be:1191 УСТАНОВИТЬ В ШОЧНАП
// PROVENANCE lst-reloc TESTED  OBJECT 1000125500121331
    emit_word(W_0479, f);
    // --- WORD 0480 @ 062740 ---
// GENERATED/FROM-LST esml.lst:1281 N_GEN 1264 КОМАНДА 00 000 0000  ЗП    ШКНАЧ
// GENERATED/FROM-LST esml.lst:1282 N_GEN 1265 КОМАНДА 11 24 0000 УИА ПРЛ2А(М11)
// GENERATED/N2 L: +ДИСП70/ШКНАЧ=001331 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЛ2А=064667 +extra 00000
// COMMENT-SOURCE esml.be:1193 СБРОСИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0000133146464667
    emit_word(W_0480, f);
    // --- WORD 0481 @ 062741 ---
// GENERATED/FROM-LST esml.lst:1283 N_GEN 1266 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:1284 N_GEN 1267 КОМАНДА 02 31 0000 ПВ ПРЛ17А(М2)
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЛ17А=065422 +extra 00000
// COMMENT-SOURCE esml.be:1195 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE esml.be:1196 ЗАПУСК ЗАКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 6010117613165422
    emit_word(W_0481, f);
    // --- WORD 0482 @ 062742 ---
// GENERATED/FROM-LST esml.lst:1286 N_GEN 1268 КОМАНДА 10 31 0000 ПВ ДЛЯДИС(М10)
// GENERATED/N2 R: +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043165573
    emit_word(W_0482, f);
    // --- WORD 0483 @ 062743 ---
// GENERATED/FROM-LST esml.lst:1287 N_GEN 1269 КОМАНДА 14 010 0102 СЧ Е48-1(М14)
// GENERATED/FROM-LST esml.lst:1288 N_GEN 1270 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE esml.be:1198 ПОДГОТОВКА ДИСКОВ
// COMMENT-SOURCE esml.be:1199 ПРОДОЛЖЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 6010010202400003
    emit_word(W_0483, f);
    // --- WORD 0484 @ 062744 ---
// GENERATED/FROM-LST esml.lst:1289 N_GEN 1271 КОМАНДА 00 30  0000  ПБ    ПОДОБМ
// GENERATED/N2 L: +ВЗУ/ПОДОБМ=007127 +extra 00000
// COMMENT-SOURCE esml.be:1201 ПЕРЕХОД К ПОДОБМ
// PROVENANCE lst-reloc TESTED  OBJECT 0300712702200000
    emit_word(W_0484, f);
    // === SECTION: СКОЧ2 ===
    // --- WORD 0485 @ 062745 ---
// GENERATED/FROM-LST esml.lst:1291 N_GEN 1272 КОМАНДА 00 010 0000 СКОЧ2 СЧ
// СКЛАД
// GENERATED/FROM-LST esml.lst:1292 N_GEN 1273 КОМАНДА 02 000 0000 ЗП
// ШОЧНАП-3(М2)
// GENERATED/N2 L: +ДИСП70/СКЛАД=001330 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1202 ВОССТАНОВИТЬ ИЗ СКЛАДА
// PROVENANCE lst-reloc TESTED  OBJECT 0010133010001255
    emit_word(W_0485, f);
    // === SECTION: СКОЧ3 ===
    // --- WORD 0486 @ 062746 ---
// GENERATED/FROM-LST esml.lst:1293 N_GEN 1274 КОМАНДА 00 010 0000  СКОЧ3  СЧ
// GENERATED/FROM-LST esml.lst:1294 N_GEN 1275 КОМАНДА 00 000 0000  ЗП    СКЛАД
// GENERATED/N2 R: +ДИСП70/СКЛАД=001330 +extra 00000
// COMMENT-SOURCE esml.be:1204 ОЧИСТИТЬ СКЛАД
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000001330
    emit_word(W_0486, f);
    // === SECTION: СКОЧ ===
    // --- WORD 0487 @ 062747 ---
// GENERATED/FROM-LST esml.lst:1295 N_GEN 1276 КОМАНДА 00 24 00003 СКОЧ УИА ’3’
// GENERATED/FROM-LST esml.lst:1296 N_GEN 1277 КОМАНДА 02 010 0000 СЧ
// ШОЧНАП-3(М2)
// GENERATED/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1206 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0240000310101255
    emit_word(W_0487, f);
    // --- WORD 0488 @ 062750 ---
// GENERATED/FROM-LST esml.lst:1297 N_GEN 1278 КОМАНДА 00 26  0000  ПО    ВЫХ3
// GENERATED/FROM-LST esml.lst:1298 N_GEN 1279 КОМАНДА 00 023 0000  НЕД
// GENERATED/N2 L: +ДМЛМБ/ВЫХ3=064745 +extra 00000
// COMMENT-SOURCE esml.be:1207 ПРОВЕРИТЬ ОЧЕРЕДЬ
// COMMENT-SOURCE esml.be:1208 ПУСТО – ВЫХ3
// PROVENANCE lst-reloc TESTED  OBJECT 0266474500230000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 062751 ---
// GENERATED/FROM-LST esml.lst:1299 N_GEN 1280 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST esml.lst:1300 N_GEN 1281 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1209 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0040001460101176
    emit_word(W_0489, f);
    // --- WORD 0490 @ 062752 ---
// GENERATED/FROM-LST esml.lst:1302 N_GEN 1282 КОМАНДА 02 31 0000 ПВ ПРЛ17А(М2)
// GENERATED/N2 R: +ДМЛМБ/ПРЛ17А=065422 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000013165422
    emit_word(W_0490, f);
    // --- WORD 0491 @ 062753 ---
// GENERATED/FROM-LST esml.lst:1303 N_GEN 1283 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1304 N_GEN 1284 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1211 ЗАПУСК ЗАКАЗА
// COMMENT-SOURCE esml.be:1213 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300110146
    emit_word(W_0491, f);
    // --- WORD 0492 @ 062754 ---
// GENERATED/FROM-LST esml.lst:1305 N_GEN 1285 КОМАНДА 00 26 62756  ПО    СКОЧ4
// GENERATED/FROM-LST esml.lst:1306 N_GEN 1286 КОМАНДА 10 31 0000 ПВ ДЛЯДИС(М10)
// GENERATED/N2 R: +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
// COMMENT-SOURCE esml.be:1215 БЭСМ-6 – СКОЧ4
// PROVENANCE lst-reloc TESTED  OBJECT 0266275643165573
    emit_word(W_0492, f);
    // --- WORD 0493 @ 062755 ---
// GENERATED/FROM-LST esml.lst:1307 N_GEN 1287 КОМАНДА 11 24 0000 УИА ПРЛ2А(М11)
// GENERATED/FROM-LST esml.lst:1308 N_GEN 1288 КОМАНДА 00 30 62431  ПБ    МГНАЧ
// GENERATED/N2 L: +ДМЛМБ/ПРЛ2А=064667 +extra 00000
// COMMENT-SOURCE esml.be:1216 ДЛЯ ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 4646466703062431
    emit_word(W_0493, f);
    // --- WORD 0494 @ 062756 ---
// GENERATED/FROM-LST esml.lst:1310 N_GEN 1289 КОМАНДА 10 31 0000 СКОЧ4 ПВ
// ТАБЗОН(М10)
// GENERATED/N2 R: +ДМЛМБ/ТАБЗОН=065614 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043165614
    emit_word(W_0494, f);
    // --- WORD 0495 @ 062757 ---
// GENERATED/FROM-LST esml.lst:1312 N_GEN 1290 КОМАНДА 10 31 0000 ПВ ДЛЯДИС(М10)
// GENERATED/N2 R: +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043165573
    emit_word(W_0495, f);
    // --- WORD 0496 @ 062760 ---
// GENERATED/FROM-LST esml.lst:1313 N_GEN 1291 КОМАНДА 00 30  0000  ПБ    ПОДВ80
// GENERATED/N2 L: +ХЛАМ/ПОДВ80=066443 +extra 00000
// COMMENT-SOURCE esml.be:1218 ПЕРЕХОД К МГНАЧ
// COMMENT-SOURCE esml.be:1219 ВЫЗОВ ТАБЗОН
// COMMENT-SOURCE esml.be:1220 ПОДГОТОВКА ДИСКОВ
// COMMENT-SOURCE esml.be:1221 ПЕРЕХОД К ПОДВ80
// COMMENT-SOURCE esml.be:1224 ПРЕС – ОБРАБОТКА ЗАВЕРШЕНИЯ ОПЕРАЦИИ ЕС-5017 *
// COMMENT-SOURCE esml.be:1225 ВЫЗЫВАЕТСЯ ПРИ ПРОГРАММНОМ СТОПЕ ИЛИ ТАЙМЕРЕ. *
// COMMENT-SOURCE esml.be:1226 ВХОД: М1, М2, М15 *
// COMMENT-SOURCE esml.be:1227 ВЫХОД: ПЕРЕХОД К ПРЕС2, ПРЕС1, АНКОБ *
// COMMENT-SOURCE esml.be:1228 ИСПОЛЬЗУЕТ: М1, М2, М14, М15 *
// COMMENT-SOURCE esml.be:1229 ВЫЗЫВАЕТ: ЧТРС, СКОЧ, ДИСП4 *
// PROVENANCE lst-reloc TESTED  OBJECT 0306644302200000
    emit_word(W_0496, f);
    // === SECTION: ПРЕС ===
    // --- WORD 0497 @ 062761 ---
// GENERATED/FROM-LST esml.lst:1326 N_GEN 1301 КОМАНДА 00 24 02003 ПРЕС УИА
// ’2003’
// GENERATED/FROM-LST esml.lst:1327 N_GEN 1302 КОМАНДА 00 010 0000  СЧ    ЗАКАЗ
// GENERATED/N2 R: +КИТ/ЗАКАЗ=072322 +extra 00000
// COMMENT-SOURCE esml.be:1231 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0240200301102322
    emit_word(W_0497, f);
    // --- WORD 0498 @ 062762 ---
// GENERATED/FROM-LST esml.lst:1328 N_GEN 1303 КОМАНДА 00 26 62763 ПО ПРЕС2
// ЗАКАЗА НА ОПРОС ГОТОВНОСТИ МГ НЕТ
// GENERATED/FROM-LST esml.lst:1329 N_GEN 1304 КОМАНДА 10 31 62103 ПВ ЧТРС(М10)
// COMMENT-SOURCE esml.be:1232 ПРОВЕРИТЬ ЗАКАЗ
// PROVENANCE lst-code PROVED  OBJECT 0266276343162103
    emit_word(W_0498, f);
    // === SECTION: ПРЕС2 ===
    // --- WORD 0499 @ 062763 ---
// GENERATED/FROM-LST esml.lst:1330 N_GEN 1305 КОМАНДА 01 010 0000 ПРЕС2 СЧ
// ШОЧМГ-24(М1)
// GENERATED/FROM-LST esml.lst:1331 N_GEN 1306 КОМАНДА 00 27 62765  ПЕ    ПРЕС1
// GENERATED/N2 L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1234 ОПРОС ГОТОВНОСТИ
// COMMENT-SOURCE esml.be:1235 ПРОВЕРИТЬ ОЧЕРЕДЬ МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0410123402762765
    emit_word(W_0499, f);
    // --- WORD 0500 @ 062764 ---
// GENERATED/FROM-LST esml.lst:1332 N_GEN 1307 КОМАНДА 02 010 0000 СЧ
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST esml.lst:1333 N_GEN 1308 КОМАНДА 00 30 62770  ПБ    АНКОБ
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1236 ЕСТЬ – ПРЕС1
// COMMENT-SOURCE esml.be:1237 ВЗЯТЬ ОЧЕРЕДЬ НАПРАВЛЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 1010125503062770
    emit_word(W_0500, f);
    // === SECTION: ПРЕС1 ===
    // --- WORD 0501 @ 062765 ---
// GENERATED/FROM-LST esml.lst:1334 N_GEN 1309 КОМАНДА 00 023 0000  ПРЕС1  НЕД
// GENERATED/FROM-LST esml.lst:1335 N_GEN 1310 КОМАНДА 00 040 0014 УИ М14
// ЗАНЕСЕНИЕ ЗАКАЗА ИЗ ШОЧМГ В ОЧЕРЕДЬ
// COMMENT-SOURCE esml.be:1238 ПЕРЕХОД К АНКОБ
// COMMENT-SOURCE esml.be:1239 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0023000000400014
    emit_word(W_0501, f);
    // --- WORD 0502 @ 062766 ---
// GENERATED/FROM-LST esml.lst:1336 N_GEN 1311 КОМАНДА 14 010 0102 СЧ Е48-1(М14)
// НАЧИНАЮЩИХСЯ ЗАКАЗОВ , ОТМЕТИТЬ
// GENERATED/FROM-LST esml.lst:1337 N_GEN 1312 КОМАНДА 00 015 0000  ИЛИ   ШКНАЧ
// GENERATED/N2 R: +ДИСП70/ШКНАЧ=001331 +extra 50000
// COMMENT-SOURCE esml.be:1241 ОТМЕТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 6010010200151331
    emit_word(W_0502, f);
    // --- WORD 0503 @ 062767 ---
// GENERATED/FROM-LST esml.lst:1338 N_GEN 1313 КОМАНДА 00 000 0000  ЗП    ШКНАЧ
// GENERATED/FROM-LST esml.lst:1339 N_GEN 1314 КОМАНДА 02 010 0000 СЧ
// ШОЧНАП-3(М2)
// GENERATED/N2 L: +ДИСП70/ШКНАЧ=001331 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000133110101255
    emit_word(W_0503, f);
    // === SECTION: АНКОБ ===
    // --- WORD 0504 @ 062770 ---
// GENERATED/FROM-LST esml.lst:1340 N_GEN 1315 КОМАНДА 11 24 0000 АНКОБ УИА
// ПРЛ2А(М11)
// GENERATED/FROM-LST esml.lst:1341 N_GEN 1316 КОМАНДА 00 27 62747  ПЕ    СКОЧ
// GENERATED/N2 L: +ДМЛМБ/ПРЛ2А=064667 +extra 00000
// COMMENT-SOURCE esml.be:1244 ВЗЯТЬ ОЧЕРЕДЬ
// COMMENT-SOURCE esml.be:1245 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4646466702762747
    emit_word(W_0504, f);
    // --- WORD 0505 @ 062771 ---
// GENERATED/FROM-LST esml.lst:1342 N_GEN 1317 КОМАНДА 00 010 0000  СЧ    ШКНАЧ
// GENERATED/FROM-LST esml.lst:1343 N_GEN 1318 КОМАНДА 00 26 62773  ПО    ПРЕС3
// GENERATED/N2 L: +ДИСП70/ШКНАЧ=001331 +extra 00000
// COMMENT-SOURCE esml.be:1246 ЕСЛИ ЕСТЬ ЗАКАЗ
// COMMENT-SOURCE esml.be:1247 ПРОВЕРИТЬ НАЧИНАЮЩИЕСЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0010133102662773
    emit_word(W_0505, f);
    // --- WORD 0506 @ 062772 ---
// GENERATED/FROM-LST esml.lst:1344 N_GEN 1319 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST esml.lst:1345 N_GEN 1320 КОМАНДА 00 30 62736  ПБ    СКОЧ5
// COMMENT-SOURCE esml.be:1248 НЕТ – ПРЕС3
// COMMENT-SOURCE esml.be:1249 НАЙТИ СТАРШИЙ
// PROVENANCE lst-code PROVED  OBJECT 0023000003062736
    emit_word(W_0506, f);
    // === SECTION: ПРЕС3 ===
    // --- WORD 0507 @ 062773 ---
// GENERATED/FROM-LST esml.lst:1346 N_GEN 1321 КОМАНДА 00 010 0000 ПРЕС3 СЧ
// СКЛАД
// GENERATED/FROM-LST esml.lst:1347 N_GEN 1322 КОМАНДА 00 26 62775  ПО    ЗПК5
// GENERATED/N2 L: +ДИСП70/СКЛАД=001330 +extra 00000
// COMMENT-SOURCE esml.be:1250 ПЕРЕХОД К СКОЧ5
// COMMENT-SOURCE esml.be:1251 ПРОВЕРИТЬ СКЛАД
// PROVENANCE lst-reloc TESTED  OBJECT 0010133002662775
    emit_word(W_0507, f);
    // === SECTION: ЗП ШОЧ ===
    // --- WORD 0508 @ 062774 ---
// GENERATED/FROM-LST esml.lst:1348 N_GEN 1323 КОМАНДА 02 000 0000 ЗП
// ШОЧНАП-3(М2) ЕСТЬ ЗАКАЗЫ НА НАПРАВЛЕНИЕ , ВОССТАНОВИТЬ АНО ИТ
// GENERATED/FROM-LST esml.lst:1349 N_GEN 1324 КОМАНДА 00 30 62746  ПБ    СКОЧ3
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1252 ПУСТО – ЗПК5
// COMMENT-SOURCE esml.be:1253 ВОССТАНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 1000125503062746
    emit_word(W_0508, f);
    // === SECTION: ЗПК5 ===
    // --- WORD 0509 @ 062775 ---
// GENERATED/FROM-LST esml.lst:1350 N_GEN 1325 КОМАНДА 00 000 0000 ЗПК5 ЗП КУС5
// ОСВОБОЖДЕНИЕ НАПРАВЛЕНИЯ , ОСВОБОДИТЬ ЕС
// GENERATED/FROM-LST esml.lst:1351 N_GEN 1326 КОМАНДА 00 30  0000  ПБ    ДИСП4
// GENERATED/N2 L: +КИТ/КУС5=072323 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ДИСП4=064676 +extra 00000
// COMMENT-SOURCE esml.be:1254 ПЕРЕХОД К СКОЧ3
// COMMENT-SOURCE esml.be:1255 ОСВОБОДИТЬ ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0100232303064676
    emit_word(W_0509, f);
    // === SECTION: ПРЕС5 ===
    // --- WORD 0510 @ 062776 ---
// GENERATED/FROM-LST esml.lst:1361 N_GEN 1336 КОМАНДА 00 24 02003 ПРЕС5 УИА
// ’2003’
// GENERATED/FROM-LST esml.lst:1362 N_GEN 1337 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1256 ПЕРЕХОД К ДИСП4
// COMMENT-SOURCE esml.be:1259 ПРЕС5 – ОБРАБОТКА ЗАВЕРШЕНИЯ ПЕРЕМОТКИ *
// COMMENT-SOURCE esml.be:1260 ОСВОБОЖДАЕТ МГ И ЗАПУСКАЕТ СЛЕДУЮЩИЙ ЗАКАЗ. *
// COMMENT-SOURCE esml.be:1261 ВХОД: М1, М2, М15 *
// COMMENT-SOURCE esml.be:1262 ВЫХОД: ПЕРЕХОД К ПРЕС6, АНКОБ *
// COMMENT-SOURCE esml.be:1263 ИСПОЛЬЗУЕТ: М1, М2, М15 *
// COMMENT-SOURCE esml.be:1264 ВЫЗЫВАЕТ: ЧТРС *
// COMMENT-SOURCE esml.be:1266 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0240200301102325
    emit_word(W_0510, f);
    // --- WORD 0511 @ 062777 ---
// GENERATED/FROM-LST esml.lst:1363 N_GEN 1338 КОМАНДА 15 015 0153 ИЛИ Е8(М15)
// GENERATED/FROM-LST esml.lst:1364 N_GEN 1339 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1267 СБРОСИТЬ ПРИЗНАК ГОТОВНОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 6415015301002325
    emit_word(W_0511, f);
    // --- WORD 0512 @ 063000 ---
// GENERATED/FROM-LST esml.lst:1365 N_GEN 1340 КОМАНДА 00 010 0000  СЧ    ЗАКАЗ
// GENERATED/FROM-LST esml.lst:1366 N_GEN 1341 КОМАНДА 00 26 63002  ПО    ПРЕС6
// GENERATED/N2 L: +КИТ/ЗАКАЗ=072322 +extra 00000
// COMMENT-SOURCE esml.be:1270 ПРОВЕРИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232202663002
    emit_word(W_0512, f);
    // --- WORD 0513 @ 063001 ---
// GENERATED/FROM-LST esml.lst:1368 N_GEN 1342 КОМАНДА 10 31 62103 ПВ ЧТРС(М10)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000043162103
    emit_word(W_0513, f);
    // === SECTION: ПРЕС6 ===
    // --- WORD 0514 @ 063002 ---
// GENERATED/FROM-LST esml.lst:1369 N_GEN 1343 КОМАНДА 02 010 0000 ПРЕС6 СЧ
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST esml.lst:1370 N_GEN 1344 КОМАНДА 00 30 62770  ПБ    АНКОБ
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1271 НЕТ – ПРЕС6
// COMMENT-SOURCE esml.be:1272 ОПРОС ГОТОВНОСТИ
// COMMENT-SOURCE esml.be:1273 ВЗЯТЬ ОЧЕРЕДЬ
// PROVENANCE lst-reloc TESTED  OBJECT 1010125503062770
    emit_word(W_0514, f);
    // === SECTION: НОРМ1А ===
    // --- WORD 0515 @ 063003 ---
// GENERATED/FROM-LST esml.lst:1382 N_GEN 1354 КОМАНДА 00 042 0016 НОРМ1А СЧИ
// М16
// GENERATED/FROM-LST esml.lst:1383 N_GEN 1355 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1274 ПЕРЕХОД К АНКОБ
// COMMENT-SOURCE esml.be:1277 НОРМ1А – ПРОВЕРКА ГОТОВНОСТИ МГ *
// COMMENT-SOURCE esml.be:1278 ОПРАШИВАЕТ СОСТОЯНИЕ ЕС-5017. *
// COMMENT-SOURCE esml.be:1279 ВХОД: М16 *
// COMMENT-SOURCE esml.be:1280 ВЫХОД: ПЕРЕХОД К В1404, ВЫКЛМГ, ВЫКЛЗП *
// COMMENT-SOURCE esml.be:1281 ИСПОЛЬЗУЕТ: М10, М16 *
// COMMENT-SOURCE esml.be:1282 ВЫЗЫВАЕТ: ОПРОС *
// COMMENT-SOURCE esml.be:1284 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0515, f);
    // --- WORD 0516 @ 063004 ---
// GENERATED/FROM-LST esml.lst:1384 N_GEN 1356 КОМАНДА 00 27  0000  ПЕ    В1404
// GENERATED/FROM-LST esml.lst:1385 N_GEN 1357 КОМАНДА 10 31 63040 ПВ ОПРОС(М10)
// GENERATED/N2 L: +ДМЛМБ/В1404=065363 +extra 00000
// COMMENT-SOURCE esml.be:1286 НЕ ЕС – В1404
// PROVENANCE lst-reloc TESTED  OBJECT 0276536343163040
    emit_word(W_0516, f);
    // --- WORD 0517 @ 063005 ---
// GENERATED/FROM-LST esml.lst:1386 N_GEN 1358 КОМАНДА 10 24 0000 УИА
// В1404+3(М10)
// GENERATED/N2 L: +ДМЛМБ/В1404=065363 +literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1287 ОПРОС СОСТОЯНИЯ
// COMMENT-SOURCE esml.be:1288 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4246536602200000
    emit_word(W_0517, f);
    // === SECTION: АНЕС1 ===
    // --- WORD 0518 @ 063006 ---
// GENERATED/FROM-LST esml.lst:1388 N_GEN 1359 КОМАНДА 00 22 62340 АНЕС1 МОДА
// СОСТ
// GENERATED/FROM-LST esml.lst:1389 N_GEN 1360 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1289 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226234000100000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 063007 ---
// GENERATED/FROM-LST esml.lst:1390 N_GEN 1361 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST esml.lst:1391 N_GEN 1362 КОМАНДА 00 26  0000  ПО    ВЫКЛМГ
// GENERATED/N2 R: +ДМЛМБ/ВЫКЛМГ=064743 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015302664743
    emit_word(W_0519, f);
    // --- WORD 0520 @ 063010 ---
// GENERATED/FROM-LST esml.lst:1392 N_GEN 1363 КОМАНДА 00 22 62340  МОДА  СОСТ
// GENERATED/FROM-LST esml.lst:1393 N_GEN 1364 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1292 НЕ ГОТОВ – ВЫКЛМГ
// COMMENT-SOURCE esml.be:1293 ПРОВЕРИТЬ ЗАПИСЬ
// PROVENANCE lst-code PROVED  OBJECT 0226234000100000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 063011 ---
// GENERATED/FROM-LST esml.lst:1394 N_GEN 1365 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST esml.lst:1395 N_GEN 1366 КОМАНДА 00 26  0000  ПО    ВЫКЛЗП
// GENERATED/N2 R: +ДМЛМБ/ВЫКЛЗП=065244 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015602665244
    emit_word(W_0521, f);
    // --- WORD 0522 @ 063012 ---
// GENERATED/FROM-LST esml.lst:1396 N_GEN 1367 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE esml.be:1296 НЕТ ЗАПИСИ – ВЫКЛЗП
// COMMENT-SOURCE esml.be:1297 ВОЗВРАТ
// COMMENT-SOURCE esml.be:1300 Н1193 – ОБРАБОТКА ЗАКАЗА НА ЗАПИСЬ МГЗ *
// COMMENT-SOURCE esml.be:1301 ПРОВЕРЯЕТ СТОЯНКУ ПЕРЕД МГЗ И ЗАПУСКАЕТ ДВИЖЕНИЕ.
// *
// COMMENT-SOURCE esml.be:1302 ВХОД: М16, М15 *
// COMMENT-SOURCE esml.be:1303 ВЫХОД: ПЕРЕХОД К ЗКМЛ4М, ДВИЖМЛ *
// COMMENT-SOURCE esml.be:1304 ИСПОЛЬЗУЕТ: М15, М16, КУСДВ, ДОПВР *
// PROVENANCE lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0522, f);
    // === SECTION: Н1193 ===
    // --- WORD 0523 @ 063013 ---
// GENERATED/FROM-LST esml.lst:1406 N_GEN 1376 КОМАНДА 00 042 0016 Н1193 СЧИ М16
// GENERATED/FROM-LST esml.lst:1407 N_GEN 1377 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1306 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0523, f);
    // --- WORD 0524 @ 063014 ---
// GENERATED/FROM-LST esml.lst:1408 N_GEN 1378 КОМАНДА 00 27  0000  ПЕ    ЗКМЛ4М
// GENERATED/N2 L: +ДМЛМБ/ЗКМЛ4М=065211 +extra 00000
// COMMENT-SOURCE esml.be:1308 НЕ ЕС – ЗКМЛ4М
// PROVENANCE lst-reloc TESTED  OBJECT 0276521102200000
    emit_word(W_0524, f);
    // === SECTION: ЗАКЕС ===
    // --- WORD 0525 @ 063015 ---
// GENERATED/FROM-LST esml.lst:1411 N_GEN 1380 КОМАНДА 00 000 0000  ЗП    РЯО3
// GENERATED/FROM-LST esml.lst:1412 N_GEN 1381 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 L: +ДИСП70/РЯО3=001346 +extra 00000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1309 ВХОДНАЯ ТОЧКА
// COMMENT-SOURCE esml.be:1310 СОХРАНИТЬ РЯО3
// PROVENANCE lst-reloc TESTED  OBJECT 0000134601102325
    emit_word(W_0525, f);
    // --- WORD 0526 @ 063016 ---
// GENERATED/FROM-LST esml.lst:1413 N_GEN 1382 КОМАНДА 15 011 0153 И Е8(М15)
// СТОИМ ПЕРЕД МГЗ
// GENERATED/FROM-LST esml.lst:1414 N_GEN 1383 КОМАНДА 00 26 0000 ПО ЗКМЛ4М НЕТ
// GENERATED/N2 R: +ДМЛМБ/ЗКМЛ4М=065211 +extra 00000
// COMMENT-SOURCE esml.be:1311 ПРОВЕРИТЬ СТОЯНКУ ПЕРЕД МГЗ
// PROVENANCE lst-reloc TESTED  OBJECT 6411015302665211
    emit_word(W_0526, f);
    // --- WORD 0527 @ 063017 ---
// GENERATED/FROM-LST esml.lst:1415 N_GEN 1384 КОМАНДА 00 010 0155 СЧ Е6 1 СЕК -
// ДЛЯ НОМБОБА , ТАЙМЕР
// GENERATED/FROM-LST esml.lst:1416 N_GEN 1385 КОМАНДА 00 000 0000  ЗП    ДОПВР
// GENERATED/N2 R: +КИТ/ДОПВР=072321 +extra 00000
// COMMENT-SOURCE esml.be:1313 НЕТ – ЗКМЛ4М
// COMMENT-SOURCE esml.be:1314 ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0010015501002321
    emit_word(W_0527, f);
    // --- WORD 0528 @ 063020 ---
// GENERATED/FROM-LST esml.lst:1417 N_GEN 1386 КОМАНДА 00 010 0156  СЧ    Е5
// COMMENT-SOURCE esml.be:1316 КОД ЗАПИСИ МГЗ
// PROVENANCE lst-code PROVED  OBJECT 0010015602200000
    emit_word(W_0528, f);
    // --- WORD 0529 @ 063021 ---
// GENERATED/FROM-LST esml.lst:1420 N_GEN 1388 КОМАНДА 00 000 0000  ЗП    КУСДВ
// GENERATED/FROM-LST esml.lst:1421 N_GEN 1389 КОМАНДА 00 30  0000  ПБ    ДВИЖМЛ
// GENERATED/N2 L: +КИТ/КУСДВ=072324 +extra 00000
// GENERATED/N2 R: +ВЗУ/ДВИЖМЛ=007222 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232403007222
    emit_word(W_0529, f);
    // === SECTION: Е1241 ===
    // --- WORD 0530 @ 063022 ---
// GENERATED/FROM-LST esml.lst:1431 N_GEN 1399 КОМАНДА 00 042 0016 Е1241 СЧИ М16
// GENERATED/FROM-LST esml.lst:1432 N_GEN 1400 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1319 ПЕРЕХОД К ДВИЖМЛ
// COMMENT-SOURCE esml.be:1322 Е1241 – ПРОВЕРКА ГОТОВНОСТИ МГ ПОСЛЕ ОБМЕНА *
// COMMENT-SOURCE esml.be:1323 ОПРАШИВАЕТ СОСТОЯНИЕ И ПРОВЕРЯЕТ ОШИБКИ. *
// COMMENT-SOURCE esml.be:1324 ВХОД: М16 *
// COMMENT-SOURCE esml.be:1325 ВЫХОД: ПЕРЕХОД К В1241, ЗКМЛ4И *
// COMMENT-SOURCE esml.be:1326 ИСПОЛЬЗУЕТ: М10, М16 *
// COMMENT-SOURCE esml.be:1327 ВЫЗЫВАЕТ: ОПРОС *
// COMMENT-SOURCE esml.be:1329 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0530, f);
    // --- WORD 0531 @ 063023 ---
// GENERATED/FROM-LST esml.lst:1433 N_GEN 1401 КОМАНДА 00 27  0000  ПЕ    В1241
// GENERATED/FROM-LST esml.lst:1434 N_GEN 1402 КОМАНДА 10 31 63040 ПВ ОПРОС(М10)
// GENERATED/N2 L: +ДМЛМБ/В1241=065241 +extra 00000
// COMMENT-SOURCE esml.be:1331 НЕ ЕС – В1241
// PROVENANCE lst-reloc TESTED  OBJECT 0276524143163040
    emit_word(W_0531, f);
    // --- WORD 0532 @ 063024 ---
// GENERATED/FROM-LST esml.lst:1435 N_GEN 1403 КОМАНДА 10 24 0000 УИА
// ЗКМЛ4И(М10)
// GENERATED/FROM-LST esml.lst:1436 N_GEN 1404 КОМАНДА 00 30 63006  ПБ    АНЕС1
// GENERATED/N2 L: +ДМЛМБ/ЗКМЛ4И=065207 +extra 00000
// COMMENT-SOURCE esml.be:1332 ОПРОС СОСТОЯНИЯ
// COMMENT-SOURCE esml.be:1333 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4246520703063006
    emit_word(W_0532, f);
    // === SECTION: Е1314 ===
    // --- WORD 0533 @ 063025 ---
// GENERATED/FROM-LST esml.lst:1447 N_GEN 1413 КОМАНДА 01 010 0000 Е1314 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1448 N_GEN 1414 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1334 ПЕРЕХОД К АНЕС1
// COMMENT-SOURCE esml.be:1337 Е1314 – ОБРАБОТКА ПОДВОДА ЕС-5017 *
// COMMENT-SOURCE esml.be:1338 ПРОВЕРЯЕТ РЕЗУЛЬТАТ ПОДВОДА И ОБНОВЛЯЕТ ЗОНУ. *
// COMMENT-SOURCE esml.be:1339 ВХОД: М1, М15, М16 *
// COMMENT-SOURCE esml.be:1340 ВЫХОД: ПЕРЕХОД К ПРЛ3Б, АНПР, ТАБЗОН, ВЫКМГ *
// COMMENT-SOURCE esml.be:1341 ИСПОЛЬЗУЕТ: М1, М10, М15, М16 *
// COMMENT-SOURCE esml.be:1343 ПРОВЕРИТЬ ТИП ЛЕНТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300110146
    emit_word(W_0533, f);
    // --- WORD 0534 @ 063026 ---
// GENERATED/FROM-LST esml.lst:1449 N_GEN 1415 КОМАНДА 00 27 0000 ПЕ ПРЛ3Б ЛЕНТА
// ЕС
// GENERATED/FROM-LST esml.lst:1450 N_GEN 1416 КОМАНДА 10 24 0000 УИА ПРЛ3Б(М10)
// GENERATED/N2 L: +ДМЛМБ/ПРЛ3Б=065315 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЛ3Б=065315 +extra 00000
// COMMENT-SOURCE esml.be:1345 ЕС ЛЕНТА
// PROVENANCE lst-reloc TESTED  OBJECT 0276531542465315
    emit_word(W_0534, f);
    // --- WORD 0535 @ 063027 ---
// GENERATED/FROM-LST esml.lst:1451 N_GEN 1417 КОМАНДА 16 010 0000 СЧ СОЛ-3(М16)
// GENERATED/FROM-LST esml.lst:1452 N_GEN 1418 КОМАНДА 15 011 0143 И Е16(М15)
// ШЕЛ ПОДВОД
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1346 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE esml.be:1347 ПРОВЕРИТЬ ПОДВОД
// PROVENANCE lst-reloc TESTED  OBJECT 7010144264110143
    emit_word(W_0535, f);
    // --- WORD 0536 @ 063030 ---
// GENERATED/FROM-LST esml.lst:1453 N_GEN 1419 КОМАНДА 00 27 63033 ПЕ АНПР ДА
// GENERATED/FROM-LST esml.lst:1454 N_GEN 1420 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1349 БЫЛ ПОДВОД
// PROVENANCE lst-reloc TESTED  OBJECT 0276303301102325
    emit_word(W_0536, f);
    // --- WORD 0537 @ 063031 ---
// GENERATED/FROM-LST esml.lst:1455 N_GEN 1421 КОМАНДА 15 011 0153 И Е8(М15)
// GENERATED/FROM-LST esml.lst:1456 N_GEN 1422 КОМАНДА 00 26  0000  ПО    ТАБЗОН
// GENERATED/N2 R: +ДМЛМБ/ТАБЗОН=065614 +extra 00000
// COMMENT-SOURCE esml.be:1350 ПРОВЕРИТЬ СТОЯНКУ ПЕРЕД МГЗ
// PROVENANCE lst-reloc TESTED  OBJECT 6411015302665614
    emit_word(W_0537, f);
    // --- WORD 0538 @ 063032 ---
// GENERATED/FROM-LST esml.lst:1457 N_GEN 1423 КОМАНДА 00 30  0000  ПБ    ВЫКМГ
// GENERATED/N2 L: +ДМЛМБ/ВЫКМГ=065302 +extra 00000
// COMMENT-SOURCE esml.be:1352 НЕТ – ТАБЗОН
// COMMENT-SOURCE esml.be:1353 ПЕРЕХОД К ВЫКМГ
// PROVENANCE lst-reloc TESTED  OBJECT 0306530202200000
    emit_word(W_0538, f);
    // === SECTION: АНПР ===
    // --- WORD 0539 @ 063033 ---
// GENERATED/FROM-LST esml.lst:1459 N_GEN 1424 КОМАНДА 00 22 63037 АНПР МОДА
// ПРОП
// GENERATED/FROM-LST esml.lst:1460 N_GEN 1425 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1354 ПРОВЕРИТЬ ПРОПУСК
// PROVENANCE lst-code PROVED  OBJECT 0226303700100000
    emit_word(W_0539, f);
    // --- WORD 0540 @ 063034 ---
// GENERATED/FROM-LST esml.lst:1461 N_GEN 1426 КОМАНДА 00 26  0000  ПО    ВЫКМГ
// GENERATED/FROM-LST esml.lst:1462 N_GEN 1427 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДМЛМБ/ВЫКМГ=065302 +extra 00000
// COMMENT-SOURCE esml.be:1356 НЕ ПРОПУСКАТЬ – ВЫКМГ
// PROVENANCE lst-reloc TESTED  OBJECT 0266530200100000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 063035 ---
// GENERATED/FROM-LST esml.lst:1463 N_GEN 1428 КОМАНДА 00 22 63037 МОДА ПРОП
// ЗОНУ НЕ СЧИТАТЬ
// GENERATED/FROM-LST esml.lst:1464 N_GEN 1429 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE esml.be:1357 СБРОСИТЬ ПРОПУСК
// PROVENANCE lst-code PROVED  OBJECT 0226303700000000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 063036 ---
// GENERATED/FROM-LST esml.lst:1465 N_GEN 1430 КОМАНДА 00 30  0000  ПБ    ТАБЗОН
// GENERATED/N2 L: +ДМЛМБ/ТАБЗОН=065614 +extra 00000
// COMMENT-SOURCE esml.be:1360 ПЕРЕХОД К ТАБЗОН
// COMMENT-SOURCE esml.be:1362 ПРОП – ЯЧЕЙКА ПРИЗНАКА ПРОПУСКА ЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0306561402200000
    emit_word(W_0542, f);
    // === SECTION: ПРОП ===
    // --- WORD 0543 @ 063037 ---
// COMMENT-SOURCE esml.be:1363 ПРИЗНАК ПРОПУСКА ЗОНЫ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0543, f);
    // === SECTION: ОПРОС ===
    // --- WORD 0544 @ 063040 ---
// GENERATED/FROM-LST esml.lst:1478 N_GEN 1442 КОМАНДА 00 010 0000  ОПРОС  СЧ
// GENERATED/FROM-LST esml.lst:1479 N_GEN 1443 КОМАНДА 01 033 0050 УВВ ’50’(М1)
// COMMENT-SOURCE esml.be:1366 ОПРОС – ОПРОС СОСТОЯНИЯ ЕС-5017 *
// COMMENT-SOURCE esml.be:1367 ВЫПОЛНЯЕТ ЧТЕНИЕ РЕГИСТРА СОСТОЯНИЯ. *
// COMMENT-SOURCE esml.be:1368 ВХОД: М1 *
// COMMENT-SOURCE esml.be:1369 ВЫХОД: СОСТОЯНИЕ ЗАПИСАНО В СОСТ *
// COMMENT-SOURCE esml.be:1370 ИСПОЛЬЗУЕТ: М1, М10 *
// COMMENT-SOURCE esml.be:1372 ОЧИСТИТЬ СМ
// PROVENANCE lst-code PROVED  OBJECT 0010000004330050
    emit_word(W_0544, f);
    // --- WORD 0545 @ 063041 ---
// GENERATED/FROM-LST esml.lst:1480 N_GEN 1444 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:1481 N_GEN 1445 КОМАНДА 00 033 4115  УВВ   ’4115’
// COMMENT-SOURCE esml.be:1373 ВЫБОР МГ
// PROVENANCE lst-code PROVED  OBJECT 0040000000334115
    emit_word(W_0545, f);
    // --- WORD 0546 @ 063042 ---
// GENERATED/FROM-LST esml.lst:1482 N_GEN 1446 КОМАНДА 00 22 62340  МОДА  СОСТ
// GENERATED/FROM-LST esml.lst:1483 N_GEN 1447 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE esml.be:1375 ЧТЕНИЕ СОСТОЯНИЯ
// COMMENT-SOURCE esml.be:1376 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226234000000000
    emit_word(W_0546, f);
    // --- WORD 0547 @ 063043 ---
// GENERATED/FROM-LST esml.lst:1484 N_GEN 1448 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE esml.be:1378 ВОЗВРАТ
// COMMENT-SOURCE esml.be:1381 Е1351 – ОБРАБОТКА ОШИБОК ОБМЕНА С ЕС-5017 *
// COMMENT-SOURCE esml.be:1382 АНАЛИЗИРУЕТ РЕЗУЛЬТАТ ОБМЕНА И ФОРМИРУЕТ ОТВЕТ. *
// COMMENT-SOURCE esml.be:1383 ВХОД: М1, М2, М15, М16 *
// COMMENT-SOURCE esml.be:1384 ВЫХОД: ПЕРЕХОД К ПРКЕС, ПРКОБ, ФСУМ *
// COMMENT-SOURCE esml.be:1385 ИСПОЛЬЗУЕТ: М1, М2, М7, М12, М15, М16 *
// COMMENT-SOURCE esml.be:1386 ВЫЗЫВАЕТ: ВЫХ1, АВ, ПРЛСЧД *
// PROVENANCE lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0547, f);
    // === SECTION: Е1351 ===
    // --- WORD 0548 @ 063044 ---
// GENERATED/FROM-LST esml.lst:1495 N_GEN 1458 КОМАНДА 02 010 0000 Е1351 СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1496 N_GEN 1459 КОМАНДА 00 011 0156  И     Е5
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1388 ПРОВЕРИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110156
    emit_word(W_0548, f);
    // --- WORD 0549 @ 063045 ---
// GENERATED/FROM-LST esml.lst:1497 N_GEN 1460 КОМАНДА 00 27 63056 ПЕ ПРКЕС
// ЗАКАЗ ОТ НОМБОБА , ОТ НОМБОБА
// GENERATED/FROM-LST esml.lst:1498 N_GEN 1461 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1390 ОТ НОМБОБА
// PROVENANCE lst-reloc TESTED  OBJECT 0276305604100573
    emit_word(W_0549, f);
    // --- WORD 0550 @ 063046 ---
// GENERATED/FROM-LST esml.lst:1499 N_GEN 1462 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST esml.lst:1500 N_GEN 1463 КОМАНДА 00 26 63236  ПО    ПРКОБ
// COMMENT-SOURCE esml.be:1391 ПРОВЕРИТЬ ТИП ЛЕНТЫ
// PROVENANCE lst-code PROVED  OBJECT 0011014602663236
    emit_word(W_0550, f);
    // --- WORD 0551 @ 063047 ---
// GENERATED/FROM-LST esml.lst:1501 N_GEN 1464 КОМАНДА 00 033 4115  УВВ   ’4115’
// GENERATED/FROM-LST esml.lst:1502 N_GEN 1465 КОМАНДА 00 22 62335  МОДА  Е9Е8
// COMMENT-SOURCE esml.be:1393 БЭСМ-6 – ПРКОБ
// COMMENT-SOURCE esml.be:1394 ЧТЕНИЕ СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0033411502262335
    emit_word(W_0551, f);
    // --- WORD 0552 @ 063050 ---
// GENERATED/FROM-LST esml.lst:1503 N_GEN 1466 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:1504 N_GEN 1467 КОМАНДА 00 012 0153  НТЖ   Е8
// COMMENT-SOURCE esml.be:1395 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0011000000120153
    emit_word(W_0552, f);
    // --- WORD 0553 @ 063051 ---
// GENERATED/FROM-LST esml.lst:1505 N_GEN 1468 КОМАНДА 00 26 63056  ПО    ПРКЕС
// GENERATED/FROM-LST esml.lst:1506 N_GEN 1469 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1398 ГОТОВА – ПРКЕС
// PROVENANCE lst-code PROVED  OBJECT 0266305600100000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 063052 ---
// GENERATED/FROM-LST esml.lst:1507 N_GEN 1470 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/FROM-LST esml.lst:1508 N_GEN 1471 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1399 СБРОСИТЬ ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0100232036400000
    emit_word(W_0554, f);
    // --- WORD 0555 @ 063053 ---
// GENERATED/FROM-LST esml.lst:1511 N_GEN 1472 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1512 N_GEN 1473 КОМАНДА 00 011 0125  И     Е30
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1401 КОД НЕТ ОШИБКИ
// COMMENT-SOURCE esml.be:1402 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110125
    emit_word(W_0555, f);
    // --- WORD 0556 @ 063054 ---
// GENERATED/FROM-LST esml.lst:1513 N_GEN 1474 КОМАНДА 00 27 62466 ПЕ ФСУМ МГ.
// ВЫКЛ. , ЕСЛИ РАЗМЕТКА
// GENERATED/FROM-LST esml.lst:1514 N_GEN 1475 КОМАНДА 15 010 0143 СЧ Е16(М15)
// COMMENT-SOURCE esml.be:1404 ЕСЛИ РАЗМЕТКА
// PROVENANCE lst-code PROVED  OBJECT 0276246664100143
    emit_word(W_0556, f);
    // --- WORD 0557 @ 063055 ---
// GENERATED/FROM-LST esml.lst:1515 N_GEN 1476 КОМАНДА 00 30  0000  ПБ    ПРЛ2К
// GENERATED/N2 L: +ДМЛМБ/ПРЛ2К=064642 +extra 00000
// COMMENT-SOURCE esml.be:1405 ФОРМИРОВАНИЕ ОТВЕТА
// COMMENT-SOURCE esml.be:1406 ПЕРЕХОД К ПРЛ2К
// PROVENANCE lst-reloc TESTED  OBJECT 0306464202200000
    emit_word(W_0557, f);
    // === SECTION: ПРКЕС ===
    // --- WORD 0558 @ 063056 ---
// GENERATED/FROM-LST esml.lst:1517 N_GEN 1477 КОМАНДА 02 010 0000 ПРКЕС СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1518 N_GEN 1478 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1407 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000360152
    emit_word(W_0558, f);
    // --- WORD 0559 @ 063057 ---
// GENERATED/FROM-LST esml.lst:1519 N_GEN 1479 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST esml.lst:1520 N_GEN 1480 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001210102110
    emit_word(W_0559, f);
    // --- WORD 0560 @ 063060 ---
// GENERATED/FROM-LST esml.lst:1521 N_GEN 1481 КОМАНДА 00 22 63602  МОДА  ПРФ
// GENERATED/FROM-LST esml.lst:1522 N_GEN 1482 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:1410 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0226360200110000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 063061 ---
// GENERATED/FROM-LST esml.lst:1523 N_GEN 1483 КОМАНДА 00 012 0142  НТЖ   Е17
// GENERATED/FROM-LST esml.lst:1524 N_GEN 1484 КОМАНДА 00 26 63064 ПО АНВЫП
// ДВИЖЕНИЕ ОКОНЧЕНО , ОКОНЧЕНО
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012014202663064
    emit_word(W_0561, f);
    // --- WORD 0562 @ 063062 ---
// GENERATED/FROM-LST esml.lst:1525 N_GEN 1485 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:1526 N_GEN 1486 КОМАНДА 12 25 00100 СЛИА 64(М12)
// COMMENT-SOURCE esml.be:1414 ОКОНЧЕНО
// COMMENT-SOURCE esml.be:1415 ЗАПИСАТЬ 0 В ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 0010000052500100
    emit_word(W_0562, f);
    // --- WORD 0563 @ 063063 ---
// GENERATED/FROM-LST esml.lst:1527 N_GEN 1487 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1528 N_GEN 1488 КОМАНДА 00 000 0000  ЗП
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5230212200000000
    emit_word(W_0563, f);
    // === SECTION: АНВЫП ===
    // --- WORD 0564 @ 063064 ---
// GENERATED/FROM-LST esml.lst:1529 N_GEN 1489 КОМАНДА 00 010 0000 АНВЫП СЧ ДОП
// GENERATED/FROM-LST esml.lst:1530 N_GEN 1490 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1419 ПРОВЕРИТЬ ДВИЖЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232000110103
    emit_word(W_0564, f);
    // --- WORD 0565 @ 063065 ---
// GENERATED/FROM-LST esml.lst:1531 N_GEN 1491 КОМАНДА 00 27 63076 ПЕ БЕЗДВ
// ДВИЖЕНИЯ НЕ БЫЛО , НЕ БЫЛО
// GENERATED/FROM-LST esml.lst:1532 N_GEN 1492 КОМАНДА 00 010 0000  СЧ    ДОП
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1421 НЕ БЫЛО
// PROVENANCE lst-reloc TESTED  OBJECT 0276307601102320
    emit_word(W_0565, f);
    // --- WORD 0566 @ 063066 ---
// GENERATED/FROM-LST esml.lst:1533 N_GEN 1493 КОМАНДА 00 26 63107  ПО    G63107
// COMMENT-SOURCE esml.be:1422 ПРОВЕРИТЬ ЗАВЕРШЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0266310702200000
    emit_word(W_0566, f);
    // --- WORD 0567 @ 063067 ---
// GENERATED/FROM-LST esml.lst:1536 N_GEN 1495 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST esml.lst:1537 N_GEN 1496 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1425 КОД ОТВЕТА
// PROVENANCE lst-reloc TESTED  OBJECT 0010016052302122
    emit_word(W_0567, f);
    // --- WORD 0568 @ 063070 ---
// GENERATED/FROM-LST esml.lst:1538 N_GEN 1497 КОМАНДА 00 000 0010 ЗП 8
// ОТСУТСТВИЕ ИНФОРМАЦИИ В М16 МАТЕМАТИКА
// GENERATED/FROM-LST esml.lst:1539 N_GEN 1498 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001000100000
    emit_word(W_0568, f);
    // --- WORD 0569 @ 063071 ---
// GENERATED/FROM-LST esml.lst:1540 N_GEN 1499 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/FROM-LST esml.lst:1541 N_GEN 1500 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1428 СБРОСИТЬ ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0100232006400000
    emit_word(W_0569, f);
    // --- WORD 0570 @ 063072 ---
// GENERATED/FROM-LST esml.lst:1542 N_GEN 1501 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1543 N_GEN 1502 КОМАНДА 00 011 0156  И     Е5
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1430 СБРОС М1
// COMMENT-SOURCE esml.be:1431 ПРОВЕРИТЬ НОМБОБ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110156
    emit_word(W_0570, f);
    // --- WORD 0571 @ 063073 ---
// GENERATED/FROM-LST esml.lst:1544 N_GEN 1503 КОМАНДА 00 27  0000  ПЕ    ВЫХ1
// GENERATED/FROM-LST esml.lst:1545 N_GEN 1504 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 L: +ДМЛМБ/ВЫХ1=064742 +extra 00000
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1433 ОТ НОМБОБА
// PROVENANCE lst-reloc TESTED  OBJECT 0276474210102110
    emit_word(W_0571, f);
    // --- WORD 0572 @ 063074 ---
// GENERATED/FROM-LST esml.lst:1546 N_GEN 1505 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST esml.lst:1547 N_GEN 1506 КОМАНДА 00 27  0000  ПЕ    ВЫХ1
// GENERATED/N2 R: +ДМЛМБ/ВЫХ1=064742 +extra 00000
// COMMENT-SOURCE esml.be:1434 ПРОВЕРИТЬ ДВИЖЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0011015402764742
    emit_word(W_0572, f);
    // --- WORD 0573 @ 063075 ---
// GENERATED/FROM-LST esml.lst:1548 N_GEN 1507 КОМАНДА 01 24 00011  УИА   9(М1)
// GENERATED/FROM-LST esml.lst:1549 N_GEN 1508 КОМАНДА 00 30  0000  ПБ    ВЫХ1
// GENERATED/N2 R: +ДМЛМБ/ВЫХ1=064742 +extra 00000
// COMMENT-SOURCE esml.be:1436 ДВИЖЕНИЕ
// COMMENT-SOURCE esml.be:1437 КОД ЗАВЕРШЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0640001103064742
    emit_word(W_0573, f);
    // === SECTION: БЕЗДВ ===
    // --- WORD 0574 @ 063076 ---
// GENERATED/FROM-LST esml.lst:1550 N_GEN 1509 КОМАНДА 02 010 0000 БЕЗДВ СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1551 N_GEN 1510 КОМАНДА 00 011 0125  И     Е30
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1438 ПЕРЕХОД К ВЫХ1
// COMMENT-SOURCE esml.be:1439 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110125
    emit_word(W_0574, f);
    // --- WORD 0575 @ 063077 ---
// GENERATED/FROM-LST esml.lst:1552 N_GEN 1511 КОМАНДА 00 26 63103  ПО    ДВОБ
// GENERATED/FROM-LST esml.lst:1553 N_GEN 1512 КОМАНДА 00 010 0103 СЧ Е48 ЗАКАЗ
// ОТ РАЗМЕТКИ ЕС , ОТВЕТ
// COMMENT-SOURCE esml.be:1441 НЕ РАЗМЕТКА – ДВОБ
// PROVENANCE lst-code PROVED  OBJECT 0266310300100103
    emit_word(W_0575, f);
    // --- WORD 0576 @ 063100 ---
// GENERATED/FROM-LST esml.lst:1554 N_GEN 1513 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1555 N_GEN 1514 КОМАНДА 00 000 0000 ЗП 0
// НЕГОТОВНОСТЬ НА СУММ.
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1442 ОТВЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 5230212200000000
    emit_word(W_0576, f);
    // --- WORD 0577 @ 063101 ---
// GENERATED/FROM-LST esml.lst:1556 N_GEN 1515 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:1557 N_GEN 1516 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1445 СБРОСИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001002320
    emit_word(W_0577, f);
    // --- WORD 0578 @ 063102 ---
// GENERATED/FROM-LST esml.lst:1558 N_GEN 1517 КОМАНДА 00 30  0000  ПБ    ПРЛСЧД
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// COMMENT-SOURCE esml.be:1447 ПЕРЕХОД К ПРЛСЧД
// PROVENANCE lst-reloc TESTED  OBJECT 0306556202200000
    emit_word(W_0578, f);
    // === SECTION: ДВОБ ===
    // --- WORD 0579 @ 063103 ---
// GENERATED/FROM-LST esml.lst:1560 N_GEN 1518 КОМАНДА 05 24 00013 ДВОБ УИА
// 11(М5) СНЯТИЕ ЗАДАЧИ ПО ОШ. МГ. , КОД ОШИБКИ
// GENERATED/FROM-LST esml.lst:1561 N_GEN 1519 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1448 КОД ОШИБКИ
// PROVENANCE lst-code PROVED  OBJECT 2640001300100000
    emit_word(W_0579, f);
    // --- WORD 0580 @ 063104 ---
// GENERATED/FROM-LST esml.lst:1562 N_GEN 1520 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/FROM-LST esml.lst:1563 N_GEN 1521 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1449 СБРОСИТЬ ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0100232010102110
    emit_word(W_0580, f);
    // --- WORD 0581 @ 063105 ---
// GENERATED/FROM-LST esml.lst:1564 N_GEN 1522 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST esml.lst:1565 N_GEN 1523 КОМАНДА 00 26  0000  ПО    АВ
// GENERATED/N2 R: +ДМЛМБ/АВ=065404 +extra 00000
// COMMENT-SOURCE esml.be:1451 ПРОВЕРИТЬ НОМБОБ
// PROVENANCE lst-reloc TESTED  OBJECT 0011015602665404
    emit_word(W_0581, f);
    // --- WORD 0582 @ 063106 ---
// GENERATED/FROM-LST esml.lst:1566 N_GEN 1524 КОМАНДА 05 24 00005  УИА   5(М5)
// GENERATED/FROM-LST esml.lst:1567 N_GEN 1525 КОМАНДА 00 30  0000  ПБ    АВ
// GENERATED/N2 R: +ДМЛМБ/АВ=065404 +extra 00000
// COMMENT-SOURCE esml.be:1453 НЕ НОМБОБ – АВ
// COMMENT-SOURCE esml.be:1454 КОД ДЛЯ НОМБОБА
// PROVENANCE lst-reloc TESTED  OBJECT 2640000503065404
    emit_word(W_0582, f);
    // === SECTION: G63107 ===
    // --- WORD 0583 @ 063107 ---
// GENERATED/FROM-LST esml.lst:1568 N_GEN 1526 КОМАНДА 02 010 0000 G63107 СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1569 N_GEN 1527 КОМАНДА 00 011 0156  И     Е5
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1455 ПЕРЕХОД К АВ
// COMMENT-SOURCE esml.be:1456 ПРОВЕРИТЬ НОМБОБ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110156
    emit_word(W_0583, f);
    // --- WORD 0584 @ 063110 ---
// GENERATED/FROM-LST esml.lst:1570 N_GEN 1528 КОМАНДА 00 26 63113  ПО    АНВ1
// GENERATED/FROM-LST esml.lst:1571 N_GEN 1529 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1458 НЕ НОМБОБ
// PROVENANCE lst-code PROVED  OBJECT 0266311300100000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 063111 ---
// GENERATED/FROM-LST esml.lst:1572 N_GEN 1530 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1573 N_GEN 1531 КОМАНДА 00 000 0010  ЗП    8
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1459 ЗАПИСАТЬ 0
// PROVENANCE lst-reloc TESTED  OBJECT 5230212200000010
    emit_word(W_0585, f);
    // --- WORD 0586 @ 063112 ---
// GENERATED/FROM-LST esml.lst:1576 N_GEN 1532 КОМАНДА 00 30 63236  ПБ    ПРКОБ
// COMMENT-SOURCE esml.be:1462 ПЕРЕХОД К ПРКОБ
// PROVENANCE lst-code PROVED  OBJECT 0306323602200000
    emit_word(W_0586, f);
    // === SECTION: АНВ1 ===
    // --- WORD 0587 @ 063113 ---
// GENERATED/FROM-LST esml.lst:1578 N_GEN 1533 КОМАНДА 15 010 0133 АНВ1 СЧ
// Е24(М15)
// GENERATED/FROM-LST esml.lst:1579 N_GEN 1534 КОМАНДА 15 015 0143 ИЛИ Е16(М15)
// COMMENT-SOURCE esml.be:1463 ПРОВЕРИТЬ КОНЦЫ
// PROVENANCE lst-code PROVED  OBJECT 6410013364150143
    emit_word(W_0587, f);
    // --- WORD 0588 @ 063114 ---
// GENERATED/FROM-LST esml.lst:1580 N_GEN 1535 КОМАНДА 00 011 0000  И     МГЗ
// GENERATED/FROM-LST esml.lst:1581 N_GEN 1536 КОМАНДА 00 26 63137 ПО ПРАН ЛЕНТА
// НЕ В КОНЦАХ , НЕ В КОНЦАХ
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111232502663137
    emit_word(W_0588, f);
    // --- WORD 0589 @ 063115 ---
// GENERATED/FROM-LST esml.lst:1582 N_GEN 1537 КОМАНДА 07 24 00001  УИА   1(М7)
// GENERATED/FROM-LST esml.lst:1583 N_GEN 1538 КОМАНДА 15 011 0143 И Е16(М15)
// COMMENT-SOURCE esml.be:1466 НЕ В КОНЦАХ
// COMMENT-SOURCE esml.be:1467 КОД НЛ
// PROVENANCE lst-code PROVED  OBJECT 3640000164110143
    emit_word(W_0589, f);
    // --- WORD 0590 @ 063116 ---
// GENERATED/FROM-LST esml.lst:1584 N_GEN 1539 КОМАНДА 00 26 63117 ПО ЗИМ16 НЛ
// GENERATED/FROM-LST esml.lst:1585 N_GEN 1540 КОМАНДА 07 24 00002  УИА   2(М7)
// COMMENT-SOURCE esml.be:1469 НЛ
// PROVENANCE lst-code PROVED  OBJECT 0266311736400002
    emit_word(W_0590, f);
    // === SECTION: ЗИМ16 ===
    // --- WORD 0591 @ 063117 ---
// GENERATED/FROM-LST esml.lst:1586 N_GEN 1541 КОМАНДА 00 042 0007 ЗИМ16 СЧИ М7
// GENERATED/FROM-LST esml.lst:1587 N_GEN 1542 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1470 КОД КЛ
// COMMENT-SOURCE esml.be:1471 ЗАПИСАТЬ ОТВЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 0042000752302122
    emit_word(W_0591, f);
    // --- WORD 0592 @ 063120 ---
// GENERATED/FROM-LST esml.lst:1588 N_GEN 1543 КОМАНДА 00 000 0010  ЗП    8
// GENERATED/FROM-LST esml.lst:1589 N_GEN 1544 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000001010102110
    emit_word(W_0592, f);
    // --- WORD 0593 @ 063121 ---
// GENERATED/FROM-LST esml.lst:1590 N_GEN 1545 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST esml.lst:1591 N_GEN 1546 КОМАНДА 00 26 63127  ПО    ПРЛСЧМ
// COMMENT-SOURCE esml.be:1474 ПРОВЕРИТЬ ДВИЖЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0011015402663127
    emit_word(W_0593, f);
    // --- WORD 0594 @ 063122 ---
// GENERATED/FROM-LST esml.lst:1592 N_GEN 1547 КОМАНДА 12 010 0000 СЧ ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1593 N_GEN 1548 КОМАНДА 00 015 0000  ИЛИ   Е35П24
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е35П24=002071 +extra 50000
// COMMENT-SOURCE esml.be:1476 ОБМЕН – ПРЛСЧМ
// COMMENT-SOURCE esml.be:1477 СБРОСИТЬ ПРИЗНАКИ
// PROVENANCE lst-reloc TESTED  OBJECT 5010212200152071
    emit_word(W_0594, f);
    // --- WORD 0595 @ 063123 ---
// GENERATED/FROM-LST esml.lst:1594 N_GEN 1549 КОМАНДА 00 012 0000  НТЖ   Е35П24
// GENERATED/FROM-LST esml.lst:1595 N_GEN 1550 КОМАНДА 00 012 0117  НТЖ   Е36
// GENERATED/N2 L: +ДИСП70/Е35П24=002071 +extra 20000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012207100120117
    emit_word(W_0595, f);
    // --- WORD 0596 @ 063124 ---
// GENERATED/FROM-LST esml.lst:1596 N_GEN 1551 КОМАНДА 12 000 0000 ЗП ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1597 N_GEN 1552 КОМАНДА 01 010 0000 СЧ
// ТЗОНМЛ-24(М1)
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000212204100733
    emit_word(W_0596, f);
    // --- WORD 0597 @ 063125 ---
// GENERATED/FROM-LST esml.lst:1598 N_GEN 1553 КОМАНДА 00 22 63472 МОДА К2529
// ГАШЕНИЕ СБОЕВ В ТАБЛИЦЕ
// GENERATED/FROM-LST esml.lst:1599 N_GEN 1554 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:1482 ОБНОВИТЬ ТАБЛИЦУ ЗОН
// PROVENANCE lst-code PROVED  OBJECT 0226347200110000
    emit_word(W_0597, f);
    // --- WORD 0598 @ 063126 ---
// GENERATED/FROM-LST esml.lst:1600 N_GEN 1555 КОМАНДА 01 000 0000 ЗП
// ТЗОНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1601 N_GEN 1556 КОМАНДА 00 30  0000  ПБ    ПРЛСЧД
// GENERATED/N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400073303065562
    emit_word(W_0598, f);
    // === SECTION: ПРЛСЧМ ===
    // --- WORD 0599 @ 063127 ---
// GENERATED/FROM-LST esml.lst:1610 N_GEN 1565 КОМАНДА 02 010 0000 ПРЛСЧМ СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1611 N_GEN 1566 КОМАНДА 00 011 0125  И     Е30
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1486 ПЕРЕХОД К ПРЛСЧД
// COMMENT-SOURCE esml.be:1489 ПРЛСЧМ – ОБРАБОТКА ОШИБОК ЧТЕНИЯ С ЕС-5017 *
// COMMENT-SOURCE esml.be:1490 ПРОВЕРЯЕТ ОШИБКИ И ФОРМИРУЕТ ОТВЕТ ЗАДАЧЕ. *
// COMMENT-SOURCE esml.be:1491 ВХОД: М1, М2, М12 *
// COMMENT-SOURCE esml.be:1492 ВЫХОД: ПЕРЕХОД К ПРЛСЧД *
// COMMENT-SOURCE esml.be:1493 ИСПОЛЬЗУЕТ: М1, М2, М12 *
// COMMENT-SOURCE esml.be:1495 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110125
    emit_word(W_0599, f);
    // --- WORD 0600 @ 063130 ---
// GENERATED/FROM-LST esml.lst:1612 N_GEN 1567 КОМАНДА 00 27  0000  ПЕ    ПРЛСЧД
// GENERATED/FROM-LST esml.lst:1613 N_GEN 1568 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1497 РАЗМЕТКА – ПРЛСЧД
// PROVENANCE lst-reloc TESTED  OBJECT 0276556210102110
    emit_word(W_0600, f);
    // --- WORD 0601 @ 063131 ---
// GENERATED/FROM-LST esml.lst:1614 N_GEN 1569 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST esml.lst:1615 N_GEN 1570 КОМАНДА 00 26  0000  ПО    ПРЛСЧД
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// COMMENT-SOURCE esml.be:1498 ПРОВЕРИТЬ ЧТЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0011014102665562
    emit_word(W_0601, f);
    // --- WORD 0602 @ 063132 ---
// GENERATED/FROM-LST esml.lst:1616 N_GEN 1571 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1617 N_GEN 1572 КОМАНДА 00 011 0126  И     Е29
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1500 НЕ ЧТЕНИЕ – ПРЛСЧД
// COMMENT-SOURCE esml.be:1501 ПРОВЕРИТЬ БИТ 29
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110126
    emit_word(W_0602, f);
    // --- WORD 0603 @ 063133 ---
// GENERATED/FROM-LST esml.lst:1618 N_GEN 1573 КОМАНДА 00 26  0000  ПО    ПРЛСЧД
// GENERATED/FROM-LST esml.lst:1619 N_GEN 1574 КОМАНДА 00 033 4177  УВВ   ’4177’
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// COMMENT-SOURCE esml.be:1503 НЕ УСТАНОВЛЕН – ПРЛСЧД
// PROVENANCE lst-reloc TESTED  OBJECT 0266556200334177
    emit_word(W_0603, f);
    // --- WORD 0604 @ 063134 ---
// GENERATED/FROM-LST esml.lst:1620 N_GEN 1575 КОМАНДА 00 26  0000  ПО    ПРЛСЧД
// GENERATED/FROM-LST esml.lst:1621 N_GEN 1576 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1504 ЧТЕНИЕ ОШИБОК
// COMMENT-SOURCE esml.be:1505 НЕТ ОШИБОК – ПРЛСЧД
// PROVENANCE lst-reloc TESTED  OBJECT 0266556252302122
    emit_word(W_0604, f);
    // --- WORD 0605 @ 063135 ---
// GENERATED/FROM-LST esml.lst:1622 N_GEN 1577 КОМАНДА 00 015 0000  ИЛИ
// GENERATED/FROM-LST esml.lst:1623 N_GEN 1578 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1506 ЗАПИСАТЬ ОШИБКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0015000052302122
    emit_word(W_0605, f);
    // --- WORD 0606 @ 063136 ---
// GENERATED/FROM-LST esml.lst:1624 N_GEN 1579 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:1625 N_GEN 1580 КОМАНДА 00 30  0000  ПБ    ПРЛСЧД
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000003065562
    emit_word(W_0606, f);
    // === SECTION: ПРАН ===
    // --- WORD 0607 @ 063137 ---
// GENERATED/FROM-LST esml.lst:1635 N_GEN 1590 КОМАНДА 02 010 0000 ПРАН СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1636 N_GEN 1591 КОМАНДА 00 011 0154  И     Е7
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1510 ПЕРЕХОД К ПРЛСЧД
// COMMENT-SOURCE esml.be:1513 ПРАН – ОБРАБОТКА ОШИБОК ДВИЖЕНИЯ ЕС-5017 *
// COMMENT-SOURCE esml.be:1514 АНАЛИЗИРУЕТ ОШИБКИ И ФОРМИРУЕТ ОТВЕТ. *
// COMMENT-SOURCE esml.be:1515 ВХОД: М1, М2, М7, М12 *
// COMMENT-SOURCE esml.be:1516 ВЫХОД: ПЕРЕХОД К АНОБМ, БЛИСХ, ЗИМ16 *
// COMMENT-SOURCE esml.be:1517 ИСПОЛЬЗУЕТ: М1, М2, М7, М12 *
// COMMENT-SOURCE esml.be:1518 ВЫЗЫВАЕТ: ЕПОДВЕ *
// COMMENT-SOURCE esml.be:1520 ПРОВЕРИТЬ ДВИЖЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110154
    emit_word(W_0607, f);
    // --- WORD 0608 @ 063140 ---
// GENERATED/FROM-LST esml.lst:1637 N_GEN 1592 КОМАНДА 00 26 63152 ПО АНОБМ
// ВЫПОЛНЯЛСЯ ОБМЕН , ОБМЕН
// GENERATED/FROM-LST esml.lst:1638 N_GEN 1593 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1522 ОБМЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0266315210102110
    emit_word(W_0608, f);
    // --- WORD 0609 @ 063141 ---
// GENERATED/FROM-LST esml.lst:1641 N_GEN 1594 КОМАНДА 00 011 0125  И     Е30
// GENERATED/FROM-LST esml.lst:1642 N_GEN 1595 КОМАНДА 00 26 63144  ПО    БЛИСХ
// COMMENT-SOURCE esml.be:1523 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-code PROVED  OBJECT 0011012502663144
    emit_word(W_0609, f);
    // --- WORD 0610 @ 063142 ---
// GENERATED/FROM-LST esml.lst:1643 N_GEN 1596 КОМАНДА 00 033 4117 УВВ ’4117’
// ПЕРЕДАЧА ОШИБОК В РАЗМЕТКУ , ЧТЕНИЕ ОШИБО
// GENERATED/FROM-LST esml.lst:1644 N_GEN 1597 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1525 НЕ РАЗМЕТКА
// COMMENT-SOURCE esml.be:1526 ЧТЕНИЕ ОШИБОК
// PROVENANCE lst-reloc TESTED  OBJECT 0033411752302122
    emit_word(W_0610, f);
    // --- WORD 0611 @ 063143 ---
// GENERATED/FROM-LST esml.lst:1645 N_GEN 1598 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE esml.be:1527 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 0000000002200000
    emit_word(W_0611, f);
    // === SECTION: БЛИСХ ===
    // --- WORD 0612 @ 063144 ---
// GENERATED/FROM-LST esml.lst:1647 N_GEN 1599 КОМАНДА 00 010 0000 БЛИСХ СЧ
// КУСДВ
// GENERATED/FROM-LST esml.lst:1648 N_GEN 1600 КОМАНДА 00 22 63570  МОДА  П160
// GENERATED/N2 L: +КИТ/КУСДВ=072324 +extra 00000
// COMMENT-SOURCE esml.be:1529 ПРОВЕРИТЬ КУС ДВИЖЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232402263570
    emit_word(W_0612, f);
    // --- WORD 0613 @ 063145 ---
// GENERATED/FROM-LST esml.lst:1649 N_GEN 1601 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:1650 N_GEN 1602 КОМАНДА 00 27 63151  ПЕ    БЛИСХ2
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011000002763151
    emit_word(W_0613, f);
    // --- WORD 0614 @ 063146 ---
// GENERATED/FROM-LST esml.lst:1651 N_GEN 1603 КОМАНДА 00 033 4117  УВВ   ’4117’
// GENERATED/FROM-LST esml.lst:1652 N_GEN 1604 КОМАНДА 00 011 0150  И     Е11
// COMMENT-SOURCE esml.be:1532 ЕСЛИ НЕ СОВПАЛО
// COMMENT-SOURCE esml.be:1533 ЧТЕНИЕ ОШИБОК
// PROVENANCE lst-code PROVED  OBJECT 0033411700110150
    emit_word(W_0614, f);
    // --- WORD 0615 @ 063147 ---
// GENERATED/FROM-LST esml.lst:1653 N_GEN 1605 КОМАНДА 00 26 63151  ПО    БЛИСХ2
// GENERATED/FROM-LST esml.lst:1654 N_GEN 1606 КОМАНДА 07 24 00003  УИА   3(М7)
// COMMENT-SOURCE esml.be:1534 ПРОВЕРИТЬ БИТ 11
// COMMENT-SOURCE esml.be:1535 НЕТ ОШИБКИ
// PROVENANCE lst-code PROVED  OBJECT 0266315136400003
    emit_word(W_0615, f);
    // --- WORD 0616 @ 063150 ---
// GENERATED/FROM-LST esml.lst:1655 N_GEN 1607 КОМАНДА 00 30 63117  ПБ    ЗИМ16
// COMMENT-SOURCE esml.be:1536 КОД ОШИБКИ МГЗ
// COMMENT-SOURCE esml.be:1537 ПЕРЕХОД К ЗИМ16
// PROVENANCE lst-code PROVED  OBJECT 0306311702200000
    emit_word(W_0616, f);
    // === SECTION: БЛИСХ2 ===
    // --- WORD 0617 @ 063151 ---
// GENERATED/FROM-LST esml.lst:1657 N_GEN 1608 КОМАНДА 07 24 00000 БЛИСХ2 УИА
// 0(М7)
// GENERATED/FROM-LST esml.lst:1658 N_GEN 1609 КОМАНДА 00 30 63117  ПБ    ЗИМ16
// COMMENT-SOURCE esml.be:1538 КОД НЕТ ОШИБКИ
// PROVENANCE lst-code PROVED  OBJECT 3640000003063117
    emit_word(W_0617, f);
    // === SECTION: АНОБМ ===
    // --- WORD 0618 @ 063152 ---
// GENERATED/FROM-LST esml.lst:1659 N_GEN 1610 КОМАНДА 01 010 0000 АНОБМ СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1660 N_GEN 1611 КОМАНДА 00 011 0145  И     Е14
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1539 ПЕРЕХОД К ЗИМ16
// COMMENT-SOURCE esml.be:1540 ПРОВЕРИТЬ ПРИЗНАК ОБМЕНА
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300110145
    emit_word(W_0618, f);
    // --- WORD 0619 @ 063153 ---
// GENERATED/FROM-LST esml.lst:1661 N_GEN 1612 КОМАНДА 00 26 63155 ПО ДАН БЫЛ
// ЧИСТЫЙ ОБМЕН , ЧИСТЫЙ ОБМЕН
// GENERATED/FROM-LST esml.lst:1662 N_GEN 1613 КОМАНДА 01 012 0000 НТЖ
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 20000
// COMMENT-SOURCE esml.be:1542 ЧИСТЫЙ ОБМЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0266315504120573
    emit_word(W_0619, f);
    // --- WORD 0620 @ 063154 ---
// GENERATED/FROM-LST esml.lst:1663 N_GEN 1614 КОМАНДА 01 000 0000 ЗП
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1664 N_GEN 1615 КОМАНДА 00 30 62723  ПБ    ЕПОДВЕ
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1543 СБРОСИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0400057303062723
    emit_word(W_0620, f);
    // === SECTION: ДАН ===
    // --- WORD 0621 @ 063155 ---
// GENERATED/FROM-LST esml.lst:1665 N_GEN 1616 КОМАНДА 02 010 0000 ДАН СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1666 N_GEN 1617 КОМАНДА 00 011 0125  И     Е30
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1545 ПЕРЕХОД К ЕПОДВЕ
// COMMENT-SOURCE esml.be:1546 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110125
    emit_word(W_0621, f);
    // --- WORD 0622 @ 063156 ---
// GENERATED/FROM-LST esml.lst:1667 N_GEN 1618 КОМАНДА 00 26 63165  ПО    ДАН1
// GENERATED/FROM-LST esml.lst:1668 N_GEN 1619 КОМАНДА 00 033 4117 УВВ ’4117’
// ПЕРЕДАЧА ОШИБОК НА СУММ. РАЗМЕТКИ , ЧТЕНИЕ ОШИБОК
// COMMENT-SOURCE esml.be:1548 НЕ РАЗМЕТКА – ДАН1
// PROVENANCE lst-code PROVED  OBJECT 0266316500334117
    emit_word(W_0622, f);
    // --- WORD 0623 @ 063157 ---
// GENERATED/FROM-LST esml.lst:1669 N_GEN 1620 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1670 N_GEN 1621 КОМАНДА 00 000 0000  ЗП
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1549 ЧТЕНИЕ ОШИБОК
// PROVENANCE lst-reloc TESTED  OBJECT 5230212200000000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 063160 ---
// GENERATED/FROM-LST esml.lst:1671 N_GEN 1622 КОМАНДА 00 033 4035  УВВ   ’4035’
// GENERATED/FROM-LST esml.lst:1672 N_GEN 1623 КОМАНДА 02 011 0153  И     Е8(М2)
// COMMENT-SOURCE esml.be:1552 ЧТЕНИЕ ОШМ
// PROVENANCE lst-code PROVED  OBJECT 0033403510110153
    emit_word(W_0624, f);
    // --- WORD 0625 @ 063161 ---
// GENERATED/FROM-LST esml.lst:1673 N_GEN 1624 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST esml.lst:1674 N_GEN 1625 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010252302122
    emit_word(W_0625, f);
    // --- WORD 0626 @ 063162 ---
// GENERATED/FROM-LST esml.lst:1675 N_GEN 1626 КОМАНДА 00 015 0000  ИЛИ
// GENERATED/FROM-LST esml.lst:1676 N_GEN 1627 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// ОШМ
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1555 ЗАПИСАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0015000052302122
    emit_word(W_0626, f);
    // --- WORD 0627 @ 063163 ---
// GENERATED/FROM-LST esml.lst:1677 N_GEN 1628 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:1678 N_GEN 1629 КОМАНДА 05 24 00100 УИА 64(М5)
// ПЕРЕИ. СЛ. СЛ. В 10-17 ЯЧ. РАЗМЕТКИ , КОД ОШИБКИД О ИБ
// COMMENT-SOURCE esml.be:1557 В ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 0000000026400100
    emit_word(W_0627, f);
    // --- WORD 0628 @ 063164 ---
// GENERATED/FROM-LST esml.lst:1679 N_GEN 1630 КОМАНДА 00 30  0000  ПБ    АВ
// GENERATED/N2 L: +ДМЛМБ/АВ=065404 +extra 00000
// COMMENT-SOURCE esml.be:1559 КОД ОШИБКИ
// COMMENT-SOURCE esml.be:1560 ПЕРЕХОД К АВ
// PROVENANCE lst-reloc TESTED  OBJECT 0306540402200000
    emit_word(W_0628, f);
    // === SECTION: ДАН1 ===
    // --- WORD 0629 @ 063165 ---
// GENERATED/FROM-LST esml.lst:1681 N_GEN 1631 КОМАНДА 00 033 4117 ДАН1 УВВ
// ’4117’
// COMMENT-SOURCE esml.be:1561 ЧТЕНИЕ ОШИБОК
// PROVENANCE lst-code PROVED  OBJECT 0033411702200000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 063166 ---
// GENERATED/FROM-LST esml.lst:1684 N_GEN 1633 КОМАНДА 00 26 63230  ПО    БЛИСХ1
// GENERATED/FROM-LST esml.lst:1685 N_GEN 1634 КОМАНДА 00 011 0000  И     Е12Е11
// GENERATED/N2 R: +ДИСП70/Е12Е11=000224 +extra 10000
// COMMENT-SOURCE esml.be:1563 НЕТ ОШИБОК – БЛИСХ1
// PROVENANCE lst-reloc TESTED  OBJECT 0266323000110224
    emit_word(W_0630, f);
    // --- WORD 0631 @ 063167 ---
// GENERATED/FROM-LST esml.lst:1686 N_GEN 1635 КОМАНДА 00 26 63172  ПО    ПРОШ
// GENERATED/FROM-LST esml.lst:1687 N_GEN 1636 КОМАНДА 07 24 00003  УИА   3(М7)
// COMMENT-SOURCE esml.be:1564 ПРОВЕРИТЬ БИТЫ 12-11
// COMMENT-SOURCE esml.be:1565 НЕТ ОШИБКИ – ПРОШ
// PROVENANCE lst-code PROVED  OBJECT 0266317236400003
    emit_word(W_0631, f);
    // --- WORD 0632 @ 063170 ---
// GENERATED/FROM-LST esml.lst:1688 N_GEN 1637 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST esml.lst:1689 N_GEN 1638 КОМАНДА 00 26 63117 ПО ЗИМ16
// ВМЕСТО ЗОНЫ СЧИТАН МГЗ , МГЗ
// COMMENT-SOURCE esml.be:1566 КОД ОШИБКИ
// COMMENT-SOURCE esml.be:1567 ПРОВЕРИТЬ МГЗ
// PROVENANCE lst-code PROVED  OBJECT 0011014702663117
    emit_word(W_0632, f);
    // --- WORD 0633 @ 063171 ---
// GENERATED/FROM-LST esml.lst:1690 N_GEN 1639 КОМАНДА 07 24 00005 УИА 5(М7)
// СЧИТАНА ДЛИНАЯ ЗОНА (> 1024 СЛ.) , ДЛИННАЯ З НА
// GENERATED/FROM-LST esml.lst:1691 N_GEN 1640 КОМАНДА 00 30 63117  ПБ    ЗИМ16
// COMMENT-SOURCE esml.be:1568 МГЗ
// COMMENT-SOURCE esml.be:1569 ДЛИННАЯ ЗОНА
// PROVENANCE lst-code PROVED  OBJECT 3640000503063117
    emit_word(W_0633, f);
    // === SECTION: ПРОШ ===
    // --- WORD 0634 @ 063172 ---
// GENERATED/FROM-LST esml.lst:1692 N_GEN 1641 КОМАНДА 00 033 4117 ПРОШ УВВ
// ’4117’
// GENERATED/FROM-LST esml.lst:1693 N_GEN 1642 КОМАНДА 00 012 0146  НТЖ   Е13
// COMMENT-SOURCE esml.be:1570 ПЕРЕХОД К ЗИМ16
// COMMENT-SOURCE esml.be:1571 ЧТЕНИЕ ОШИБОК
// PROVENANCE lst-code PROVED  OBJECT 0033411700120146
    emit_word(W_0634, f);
    // --- WORD 0635 @ 063173 ---
// GENERATED/FROM-LST esml.lst:1694 N_GEN 1643 КОМАНДА 00 27 63176 ПЕ ПРОШ2 НЕ
// ОШЦКС
// GENERATED/FROM-LST esml.lst:1695 N_GEN 1644 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1572 ПРОВЕРИТЬ ОШЦКС
// COMMENT-SOURCE esml.be:1573 НЕ ОШЦКС
// PROVENANCE lst-reloc TESTED  OBJECT 0276317610102110
    emit_word(W_0635, f);
    // --- WORD 0636 @ 063174 ---
// GENERATED/FROM-LST esml.lst:1696 N_GEN 1645 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST esml.lst:1697 N_GEN 1646 КОМАНДА 00 26 63230  ПО    БЛИСХ1
// COMMENT-SOURCE esml.be:1574 ПРОВЕРИТЬ ЧТЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0011014102663230
    emit_word(W_0636, f);
    // --- WORD 0637 @ 063175 ---
// GENERATED/FROM-LST esml.lst:1698 N_GEN 1647 КОМАНДА 00 033 4117  УВВ   ’4117’
// GENERATED/FROM-LST esml.lst:1699 N_GEN 1648 КОМАНДА 00 30 63200  ПБ    ПРОШ5
// COMMENT-SOURCE esml.be:1576 ЗАПИСЬ – БЛИСХ1
// COMMENT-SOURCE esml.be:1577 ЧТЕНИЕ ОШИБОК
// PROVENANCE lst-code PROVED  OBJECT 0033411703063200
    emit_word(W_0637, f);
    // === SECTION: ПРОШ2 ===
    // --- WORD 0638 @ 063176 ---
// GENERATED/FROM-LST esml.lst:1700 N_GEN 1649 КОМАНДА 00 033 4117 ПРОШ2 УВВ
// ’4117’
// GENERATED/FROM-LST esml.lst:1701 N_GEN 1650 КОМАНДА 00 015 0146  ИЛИ   Е13
// COMMENT-SOURCE esml.be:1578 ПЕРЕХОД К ПРОШ5
// COMMENT-SOURCE esml.be:1579 ЧТЕНИЕ ОШИБОК
// PROVENANCE lst-code PROVED  OBJECT 0033411700150146
    emit_word(W_0638, f);
    // --- WORD 0639 @ 063177 ---
// GENERATED/FROM-LST esml.lst:1702 N_GEN 1651 КОМАНДА 00 012 0146  НТЖ   Е13
// COMMENT-SOURCE esml.be:1580 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE esml.be:1581 СБРОСИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0012014602200000
    emit_word(W_0639, f);
    // === SECTION: ПРОШ5 ===
    // --- WORD 0640 @ 063200 ---
// GENERATED/FROM-LST esml.lst:1706 N_GEN 1652 КОМАНДА 00 22 63473 ПРОШ5 МОДА
// МСК
// GENERATED/FROM-LST esml.lst:1707 N_GEN 1653 КОМАНДА 00 020 0000  СБР
// COMMENT-SOURCE esml.be:1582 ФОРМИРОВАНИЕ КОДА ОШИБКИ
// PROVENANCE lst-code PROVED  OBJECT 0226347300200000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 063201 ---
// GENERATED/FROM-LST esml.lst:1708 N_GEN 1654 КОМАНДА 00 22 63474  МОДА  П15
// GENERATED/FROM-LST esml.lst:1709 N_GEN 1655 КОМАНДА 00 023 0000  НЕД
// COMMENT-SOURCE esml.be:1584 ОПРЕДЕЛИТЬ КОД
// PROVENANCE lst-code PROVED  OBJECT 0226347400230000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 063202 ---
// GENERATED/FROM-LST esml.lst:1710 N_GEN 1656 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST esml.lst:1711 N_GEN 1657 КОМАНДА 00 30  0000  ПБ    АВ
// GENERATED/N2 R: +ДМЛМБ/АВ=065404 +extra 00000
// COMMENT-SOURCE esml.be:1586 СОХРАНИТЬ В М5
// PROVENANCE lst-reloc TESTED  OBJECT 0040000503065404
    emit_word(W_0642, f);
    // === SECTION: ПРОШ1 ===
    // --- WORD 0643 @ 063203 ---
// GENERATED/FROM-LST esml.lst:1721 N_GEN 1667 КОМАНДА 00 010 0003 ПРОШ1 СЧ 3
// GENERATED/FROM-LST esml.lst:1722 N_GEN 1668 КОМАНДА 00 011 0152  И     Е9
// COMMENT-SOURCE esml.be:1587 ПЕРЕХОД К АВ
// COMMENT-SOURCE esml.be:1590 ПРОШ1 – ОБРАБОТКА ПОВТОРНЫХ СБОЕВ *
// COMMENT-SOURCE esml.be:1591 УВЕЛИЧИВАЕТ СЧЁТЧИК СБОЕВ И ПРИНИМАЕТ РЕШЕНИЕ. *
// COMMENT-SOURCE esml.be:1592 ВХОД: М1, М2, М7, М12 *
// COMMENT-SOURCE esml.be:1593 ВЫХОД: ПЕРЕХОД К ПП, ПРОШ3, ЗИМ16 *
// COMMENT-SOURCE esml.be:1594 ИСПОЛЬЗУЕТ: М1, М2, М7, М12 *
// COMMENT-SOURCE esml.be:1595 ВЫЗЫВАЕТ: ДВИЖМЛ *
// COMMENT-SOURCE esml.be:1597 ПРОВЕРИТЬ БИТ 9
// PROVENANCE lst-code PROVED  OBJECT 0010000300110152
    emit_word(W_0643, f);
    // --- WORD 0644 @ 063204 ---
// GENERATED/FROM-LST esml.lst:1723 N_GEN 1669 КОМАНДА 00 27 63207  ПЕ    ПП
// GENERATED/FROM-LST esml.lst:1724 N_GEN 1670 КОМАНДА 01 010 0000 СЧ
// ТЗОНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1599 ЕСЛИ УСТАНОВЛЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0276320704100733
    emit_word(W_0644, f);
    // --- WORD 0645 @ 063205 ---
// GENERATED/FROM-LST esml.lst:1725 N_GEN 1671 КОМАНДА 00 013 0132 СЛЦ Е25 +1 К
// ЧИСЛУ СБОЕВ НА ЗОНЕ
// GENERATED/FROM-LST esml.lst:1726 N_GEN 1672 КОМАНДА 01 000 0000 ЗП
// ТЗОНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1600 +1 К ЧИСЛУ СБОЕВ
// PROVENANCE lst-reloc TESTED  OBJECT 0013013204000733
    emit_word(W_0645, f);
    // --- WORD 0646 @ 063206 ---
// GENERATED/FROM-LST esml.lst:1727 N_GEN 1673 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST esml.lst:1728 N_GEN 1674 КОМАНДА 00 26 63224  ПО    ПРОШ3
// COMMENT-SOURCE esml.be:1603 ПРОВЕРИТЬ ПРЕДЕЛ
// PROVENANCE lst-code PROVED  OBJECT 0011012702663224
    emit_word(W_0646, f);
    // === SECTION: ПП ===
    // --- WORD 0647 @ 063207 ---
// GENERATED/FROM-LST esml.lst:1729 N_GEN 1675 КОМАНДА 01 010 0000 ПП СЧ
// ТЗОНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1730 N_GEN 1676 КОМАНДА 00 22 63472  МОДА  К2529
// GENERATED/N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1604 НЕ ПРЕВЫШЕН
// COMMENT-SOURCE esml.be:1605 СБРОСИТЬ СЧЁТЧИК
// PROVENANCE lst-reloc TESTED  OBJECT 0410073302263472
    emit_word(W_0647, f);
    // --- WORD 0648 @ 063210 ---
// GENERATED/FROM-LST esml.lst:1731 N_GEN 1677 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:1732 N_GEN 1678 КОМАНДА 01 000 0000 ЗП
// ТЗОНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000004000733
    emit_word(W_0648, f);
    // --- WORD 0649 @ 063211 ---
// GENERATED/FROM-LST esml.lst:1733 N_GEN 1679 КОМАНДА 00 033 4012  УВВ   ’4012’
// COMMENT-SOURCE esml.be:1609 ЧТЕНИЕ СЧЁТЧИКА
// PROVENANCE lst-code PROVED  OBJECT 0033401202200000
    emit_word(W_0649, f);
    // --- WORD 0650 @ 063212 ---
// GENERATED/FROM-LST esml.lst:1736 N_GEN 1681 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST esml.lst:1737 N_GEN 1682 КОМАНДА 00 015 0000  ИЛИ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 50000
// COMMENT-SOURCE esml.be:1611 ФОРМИРОВАНИЕ КОДА
// PROVENANCE lst-reloc TESTED  OBJECT 0036007300151163
    emit_word(W_0650, f);
    // --- WORD 0651 @ 063213 ---
// GENERATED/FROM-LST esml.lst:1738 N_GEN 1683 КОМАНДА 00 040 0007 УИ М7 8 СБ.
// НА ЕС
// GENERATED/FROM-LST esml.lst:1739 N_GEN 1684 КОМАНДА 00 033 4117  УВВ   ’4117’
// COMMENT-SOURCE esml.be:1613 КОД 8 СБОЕВ
// PROVENANCE lst-code PROVED  OBJECT 0040000700334117
    emit_word(W_0651, f);
    // --- WORD 0652 @ 063214 ---
// GENERATED/FROM-LST esml.lst:1740 N_GEN 1685 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST esml.lst:1741 N_GEN 1686 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE esml.be:1614 ЧТЕНИЕ ОШИБОК
// COMMENT-SOURCE esml.be:1615 БЛОКИРОВКА
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300002213
    emit_word(W_0652, f);
    // --- WORD 0653 @ 063215 ---
// GENERATED/FROM-LST esml.lst:1742 N_GEN 1687 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1743 N_GEN 1688 КОМАНДА 00 011 0126  И     Е29
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1617 ПРОВЕРИТЬ БИТ 29
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110126
    emit_word(W_0653, f);
    // --- WORD 0654 @ 063216 ---
// GENERATED/FROM-LST esml.lst:1744 N_GEN 1689 КОМАНДА 00 26 63223  ПО    G63223
// GENERATED/FROM-LST esml.lst:1745 N_GEN 1690 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE esml.be:1619 НЕ УСТАНОВЛЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0266322300102213
    emit_word(W_0654, f);
    // --- WORD 0655 @ 063217 ---
// GENERATED/FROM-LST esml.lst:1746 N_GEN 1691 КОМАНДА 00 036 0036  СДА   64-34
// COMMENT-SOURCE esml.be:1620 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036003602200000
    emit_word(W_0655, f);
    // === SECTION: G63220 ===
    // --- WORD 0656 @ 063220 ---
// GENERATED/FROM-LST esml.lst:1748 N_GEN 1692 КОМАНДА 12 23 0000 G63220 МОД
// ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1749 N_GEN 1693 КОМАНДА 00 015 0000  ИЛИ
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1622 ЗАПИСАТЬ ОТВЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 5230212200150000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 063221 ---
// GENERATED/FROM-LST esml.lst:1750 N_GEN 1694 КОМАНДА 12 23 0000 МОД ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:1751 N_GEN 1695 КОМАНДА 00 000 0000  ЗП
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5230212200000000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 063222 ---
// GENERATED/FROM-LST esml.lst:1752 N_GEN 1696 КОМАНДА 00 30 63117  ПБ    ЗИМ16
// COMMENT-SOURCE esml.be:1626 ПЕРЕХОД К ЗИМ16
// PROVENANCE lst-code PROVED  OBJECT 0306311702200000
    emit_word(W_0658, f);
    // === SECTION: G63223 ===
    // --- WORD 0659 @ 063223 ---
// GENERATED/FROM-LST esml.lst:1754 N_GEN 1697 КОМАНДА 00 010 0000 G63223 СЧ СМ
// GENERATED/FROM-LST esml.lst:1755 N_GEN 1698 КОМАНДА 00 30 63220  ПБ    G63220
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE esml.be:1627 ВОССТАНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010221303063220
    emit_word(W_0659, f);
    // === SECTION: ПРОШ3 ===
    // --- WORD 0660 @ 063224 ---
// GENERATED/FROM-LST esml.lst:1756 N_GEN 1699 КОМАНДА 01 010 0000 ПРОШ3 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1757 N_GEN 1700 КОМАНДА 00 015 0145  ИЛИ   Е14
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1628 ПЕРЕХОД К G63220
// COMMENT-SOURCE esml.be:1629 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300150145
    emit_word(W_0660, f);
    // --- WORD 0661 @ 063225 ---
// GENERATED/FROM-LST esml.lst:1758 N_GEN 1701 КОМАНДА 01 000 0000 ЗП
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST esml.lst:1759 N_GEN 1702 КОМАНДА 00 010 0000  СЧ    П11
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/N2 R: +ДИСКИ/П11=073445 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400057301103445
    emit_word(W_0661, f);
    // --- WORD 0662 @ 063226 ---
// GENERATED/FROM-LST esml.lst:1760 N_GEN 1703 КОМАНДА 00 000 0000  ЗП    КУСДВ
// GENERATED/FROM-LST esml.lst:1761 N_GEN 1704 КОМАНДА 11 24 0000 УИА ПРЛ2А(М11)
// GENERATED/N2 L: +КИТ/КУСДВ=072324 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЛ2А=064667 +extra 00000
// COMMENT-SOURCE esml.be:1632 ТАЙМЕР ПОВТОРА
// PROVENANCE lst-reloc TESTED  OBJECT 0100232446464667
    emit_word(W_0662, f);
    // --- WORD 0663 @ 063227 ---
// GENERATED/FROM-LST esml.lst:1762 N_GEN 1705 КОМАНДА 00 30  0000  ПБ    ДВИЖМЛ
// GENERATED/N2 L: +ВЗУ/ДВИЖМЛ=007222 +extra 00000
// COMMENT-SOURCE esml.be:1634 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE esml.be:1635 ПЕРЕХОД К ДВИЖМЛ
// COMMENT-SOURCE esml.be:1638 БЛИСХ1 – ОБРАБОТКА ЗАВЕРШЕНИЯ ЧТЕНИЯ *
// COMMENT-SOURCE esml.be:1639 ФОРМИРУЕТ ОТВЕТ С ЧИСЛОМ СЧИТАННЫХ СЛОВ. *
// COMMENT-SOURCE esml.be:1640 ВХОД: М2, М12 *
// COMMENT-SOURCE esml.be:1641 ВЫХОД: ПЕРЕХОД К ЗИМ16 *
// COMMENT-SOURCE esml.be:1642 ИСПОЛЬЗУЕТ: М2, М7, М12 *
// PROVENANCE lst-reloc TESTED  OBJECT 0300722202200000
    emit_word(W_0663, f);
    // === SECTION: БЛИСХ1 ===
    // --- WORD 0664 @ 063230 ---
// GENERATED/FROM-LST esml.lst:1774 N_GEN 1714 КОМАНДА 00 033 4012 БЛИСХ1 УВВ
// ’4012’ КОЛ-ВО СЧИТАННЫХ СЛОВ , ЧТЕНИЕ СЧ ТЧИКА
// GENERATED/FROM-LST esml.lst:1775 N_GEN 1715 КОМАНДА 00 036 0073  СДА   64-5
// COMMENT-SOURCE esml.be:1644 ЧТЕНИЕ СЧЁТЧИКА
// PROVENANCE lst-code PROVED  OBJECT 0033401200360073
    emit_word(W_0664, f);
    // --- WORD 0665 @ 063231 ---
// GENERATED/FROM-LST esml.lst:1776 N_GEN 1716 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST esml.lst:1777 N_GEN 1717 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1645 ФОРМИРОВАНИЕ
// COMMENT-SOURCE esml.be:1646 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0040000710102110
    emit_word(W_0665, f);
    // --- WORD 0666 @ 063232 ---
// GENERATED/FROM-LST esml.lst:1778 N_GEN 1718 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST esml.lst:1779 N_GEN 1719 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE esml.be:1647 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0036015200400012
    emit_word(W_0666, f);
    // --- WORD 0667 @ 063233 ---
// GENERATED/FROM-LST esml.lst:1780 N_GEN 1720 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1781 N_GEN 1721 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1650 ПРОВЕРИТЬ БИТ 17
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110142
    emit_word(W_0667, f);
    // --- WORD 0668 @ 063234 ---
// GENERATED/FROM-LST esml.lst:1782 N_GEN 1722 КОМАНДА 00 27 63117  ПЕ    ЗИМ16
// GENERATED/FROM-LST esml.lst:1783 N_GEN 1723 КОМАНДА 12 25 00100 СЛИА 64(М12)
// COMMENT-SOURCE esml.be:1652 ЕСЛИ УСТАНОВЛЕН
// PROVENANCE lst-code PROVED  OBJECT 0276311752500100
    emit_word(W_0668, f);
    // --- WORD 0669 @ 063235 ---
// GENERATED/FROM-LST esml.lst:1784 N_GEN 1724 КОМАНДА 00 30 63117  ПБ    ЗИМ16
// COMMENT-SOURCE esml.be:1653 +64
// COMMENT-SOURCE esml.be:1654 ПЕРЕХОД К ЗИМ16
// COMMENT-SOURCE esml.be:1657 ПРКОБ – ОБРАБОТКА ОШИБКИ ОБМЕНА С ЕС-5017 *
// COMMENT-SOURCE esml.be:1658 ПРОВЕРЯЕТ СТОЯНКУ ПЕРЕД МГЗ И ЗАВЕРШЕНИЕ ОБМЕНА.
// *
// COMMENT-SOURCE esml.be:1659 ВХОД: М1, М2, М15 *
// COMMENT-SOURCE esml.be:1660 ВЫХОД: ПЕРЕХОД К НОРМА3, НОРМА4, ПРЗП7 *
// COMMENT-SOURCE esml.be:1661 ИСПОЛЬЗУЕТ: М1, М2, М6, М10, М15 *
// COMMENT-SOURCE esml.be:1662 ВЫЗЫВАЕТ: ВЫХ0, ПРЗП7 *
// PROVENANCE lst-code PROVED  OBJECT 0306311702200000
    emit_word(W_0669, f);
    // === SECTION: ПРКОБ ===
    // --- WORD 0670 @ 063236 ---
// GENERATED/FROM-LST esml.lst:1795 N_GEN 1734 КОМАНДА 00 010 0000 ПРКОБ СЧ МГЗ
// GENERATED/FROM-LST esml.lst:1796 N_GEN 1735 КОМАНДА 15 011 0153 И Е8(М15)
// ПРОПУСК МГЗ
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1664 ПРОВЕРИТЬ СТОЯНКУ ПЕРЕД МГЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564110153
    emit_word(W_0670, f);
    // --- WORD 0671 @ 063237 ---
// GENERATED/FROM-LST esml.lst:1797 N_GEN 1736 КОМАНДА 00 27 63245 ПЕ НОРМА3 НЕТ
// GENERATED/FROM-LST esml.lst:1798 N_GEN 1737 КОМАНДА 00 010 0000 СЧ ДОП БЫЛ ЛИ
// КОНЕЦ ОБМЕНА , ПРОВЕРИТЬ ТАЙМЕР
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1666 НЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 0276324501102320
    emit_word(W_0671, f);
    // --- WORD 0672 @ 063240 ---
// GENERATED/FROM-LST esml.lst:1799 N_GEN 1738 КОМАНДА 00 26 63243 ПО НОРМА4 ДА
// GENERATED/FROM-LST esml.lst:1800 N_GEN 1739 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1667 ПРОВЕРИТЬ ТАЙМЕР
// COMMENT-SOURCE esml.be:1668 БЫЛ КОНЕЦ
// PROVENANCE lst-reloc TESTED  OBJECT 0266324301102325
    emit_word(W_0672, f);
    // --- WORD 0673 @ 063241 ---
// GENERATED/FROM-LST esml.lst:1801 N_GEN 1740 КОМАНДА 15 015 0153 ИЛИ Е8(М15)
// GENERATED/FROM-LST esml.lst:1802 N_GEN 1741 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1669 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 6415015301002325
    emit_word(W_0673, f);
    // --- WORD 0674 @ 063242 ---
// GENERATED/FROM-LST esml.lst:1803 N_GEN 1742 КОМАНДА 00 30  0000  ПБ    ПРЗП7
// GENERATED/N2 L: +ДМЛМБ/ПРЗП7=064744 +extra 00000
// COMMENT-SOURCE esml.be:1672 ПЕРЕХОД К ПРЗП7
// PROVENANCE lst-reloc TESTED  OBJECT 0306474402200000
    emit_word(W_0674, f);
    // === SECTION: НОРМА4 ===
    // --- WORD 0675 @ 063243 ---
// GENERATED/FROM-LST esml.lst:1805 N_GEN 1743 КОМАНДА 06 24 77771 НОРМА4 УИА
// -7(М6)
// GENERATED/FROM-LST esml.lst:1806 N_GEN 1744 КОМАНДА 10 24 0000 УИА
// ЗКМЛ4И(М10)
// GENERATED/N2 R: +ДМЛМБ/ЗКМЛ4И=065207 +extra 00000
// COMMENT-SOURCE esml.be:1673 ЦИКЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3247777142465207
    emit_word(W_0675, f);
    // --- WORD 0676 @ 063244 ---
// GENERATED/FROM-LST esml.lst:1807 N_GEN 1745 КОМАНДА 00 30  0000  ПБ    ВЫХ0
// GENERATED/N2 L: +ДМЛМБ/ВЫХ0=065063 +extra 00000
// COMMENT-SOURCE esml.be:1674 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE esml.be:1675 ПЕРЕХОД К ВЫХ0
// PROVENANCE lst-reloc TESTED  OBJECT 0306506302200000
    emit_word(W_0676, f);
    // === SECTION: НОРМА3 ===
    // --- WORD 0677 @ 063245 ---
// GENERATED/FROM-LST esml.lst:1809 N_GEN 1746 КОМАНДА 00 010 0000 НОРМА3 СЧ ДОП
// GENERATED/FROM-LST esml.lst:1810 N_GEN 1747 КОМАНДА 00 26  0000  ПО    НОРМА2
// GENERATED/N2 L: +КИТ/ДОП=072320 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/НОРМА2=065326 +extra 00000
// COMMENT-SOURCE esml.be:1676 ПРОВЕРИТЬ ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0110232002665326
    emit_word(W_0677, f);
    // --- WORD 0678 @ 063246 ---
// GENERATED/FROM-LST esml.lst:1811 N_GEN 1748 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:1812 N_GEN 1749 КОМАНДА 00 011 0141  И     Е18
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1677 ЗАВЕРШЕНО
// COMMENT-SOURCE esml.be:1678 ПРОВЕРИТЬ ЧТЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110141
    emit_word(W_0678, f);
    // --- WORD 0679 @ 063247 ---
// GENERATED/FROM-LST esml.lst:1813 N_GEN 1750 КОМАНДА 00 27  0000  ПЕ    НОРМА2
// GENERATED/FROM-LST esml.lst:1814 N_GEN 1751 КОМАНДА 00 30  0000  ПБ    ПРЗП7
// GENERATED/N2 L: +ДМЛМБ/НОРМА2=065326 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ПРЗП7=064744 +extra 00000
// COMMENT-SOURCE esml.be:1680 ЧТЕНИЕ – НОРМА2
// PROVENANCE lst-reloc TESTED  OBJECT 0276532603064744
    emit_word(W_0679, f);
    // === SECTION: Е1348 ===
    // --- WORD 0680 @ 063250 ---
// GENERATED/FROM-LST esml.lst:1824 N_GEN 1761 КОМАНДА 00 22 00000  Е1348  МОДА
// GENERATED/FROM-LST esml.lst:1825 N_GEN 1762 КОМАНДА 10 31 63040 ПВ ОПРОС(М10)
// COMMENT-SOURCE esml.be:1681 ПЕРЕХОД К ПРЗП7
// COMMENT-SOURCE esml.be:1684 Е1348 – ОБРАБОТКА ПРОПУСКА МГЗ *
// COMMENT-SOURCE esml.be:1685 ПРОВЕРЯЕТ НАЛИЧИЕ НЛ-КЛ И ПРОПУСКАЕТ МГЗ. *
// COMMENT-SOURCE esml.be:1686 ВХОД: М1, М10, М15, М16 *
// COMMENT-SOURCE esml.be:1687 ВЫХОД: ПЕРЕХОД К АВН, ГАШНК, НОРМА *
// COMMENT-SOURCE esml.be:1688 ИСПОЛЬЗУЕТ: М1, М7, М10, М15, М16 *
// COMMENT-SOURCE esml.be:1689 ВЫЗЫВАЕТ: ОПРОС, ЗОНТАБ *
// COMMENT-SOURCE esml.be:1691 ОПРОС СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0220000043163040
    emit_word(W_0680, f);
    // --- WORD 0681 @ 063251 ---
// GENERATED/FROM-LST esml.lst:1826 N_GEN 1763 КОМАНДА 00 22 62335  МОДА  Е9Е8
// GENERATED/FROM-LST esml.lst:1827 N_GEN 1764 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:1693 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226233500110000
    emit_word(W_0681, f);
    // --- WORD 0682 @ 063252 ---
// GENERATED/FROM-LST esml.lst:1828 N_GEN 1765 КОМАНДА 00 012 0153  НТЖ   Е8
// GENERATED/FROM-LST esml.lst:1829 N_GEN 1766 КОМАНДА 00 27 63300 ПЕ АВН КЛ
// ЛОЖНЫЙ: МГ ВЫКЛЮЧЕН , НЕ ГОТОВ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015302763300
    emit_word(W_0682, f);
    // --- WORD 0683 @ 063253 ---
// GENERATED/FROM-LST esml.lst:1830 N_GEN 1767 КОМАНДА 00 22 62340  МОДА  СОСТ
// GENERATED/FROM-LST esml.lst:1831 N_GEN 1768 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1696 НЕ ГОТОВ
// COMMENT-SOURCE esml.be:1697 ПРОВЕРИТЬ НЛ-КЛ
// PROVENANCE lst-code PROVED  OBJECT 0226234000100000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 063254 ---
// GENERATED/FROM-LST esml.lst:1832 N_GEN 1769 КОМАНДА 00 011 0000 И П140 ЕСТЬ
// НЛ-КЛ
// GENERATED/FROM-LST esml.lst:1833 N_GEN 1770 КОМАНДА 00 26 63306 ПО ГАШНК НЕТ
// GENERATED/N2 L: +ДИСП70/П140=000544 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054402663306
    emit_word(W_0684, f);
    // --- WORD 0685 @ 063255 ---
// GENERATED/FROM-LST esml.lst:1836 N_GEN 1771 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST esml.lst:1837 N_GEN 1772 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE esml.be:1700 НЕТ НЛ-КЛ
// COMMENT-SOURCE esml.be:1701 ВЫДЕЛИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0011015400360103
    emit_word(W_0685, f);
    // --- WORD 0686 @ 063256 ---
// GENERATED/FROM-LST esml.lst:1838 N_GEN 1773 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST esml.lst:1839 N_GEN 1774 КОМАНДА 00 012 0157  НТЖ   Е4
// COMMENT-SOURCE esml.be:1703 КОД НЛ
// PROVENANCE lst-code PROVED  OBJECT 0040001000120157
    emit_word(W_0686, f);
    // --- WORD 0687 @ 063257 ---
// GENERATED/FROM-LST esml.lst:1840 N_GEN 1775 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST esml.lst:1841 N_GEN 1776 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1705 КОД КЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0040000701102325
    emit_word(W_0687, f);
    // --- WORD 0688 @ 063260 ---
// GENERATED/FROM-LST esml.lst:1842 N_GEN 1777 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST esml.lst:1843 N_GEN 1778 КОМАНДА 15 015 0133 ИЛИ Е24(М15)
// COMMENT-SOURCE esml.be:1706 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 4220000064150133
    emit_word(W_0688, f);
    // --- WORD 0689 @ 063261 ---
// GENERATED/FROM-LST esml.lst:1844 N_GEN 1779 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST esml.lst:1845 N_GEN 1780 КОМАНДА 15 015 0133 ИЛИ Е24(М15)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000064150133
    emit_word(W_0689, f);
    // --- WORD 0690 @ 063262 ---
// GENERATED/FROM-LST esml.lst:1846 N_GEN 1781 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST esml.lst:1847 N_GEN 1782 КОМАНДА 15 012 0133 НТЖ Е24(М15)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000064120133
    emit_word(W_0690, f);
    // --- WORD 0691 @ 063263 ---
// GENERATED/FROM-LST esml.lst:1848 N_GEN 1783 КОМАНДА 00 000 0000 ЗП МГЗ ЗАПИСЬ
// ПРИЗНАКА НЛ-КЛ
// GENERATED/FROM-LST esml.lst:1849 N_GEN 1784 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232504100573
    emit_word(W_0691, f);
    // --- WORD 0692 @ 063264 ---
// GENERATED/FROM-LST esml.lst:1850 N_GEN 1785 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST esml.lst:1851 N_GEN 1786 КОМАНДА 00 27 0000 ПЕ НОРМА ЛЕНТА
// ЕС , ЕС ЛЕНТА
// GENERATED/N2 R: +ДМЛМБ/НОРМА=065324 +extra 00000
// COMMENT-SOURCE esml.be:1714 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0011014602765324
    emit_word(W_0692, f);
    // --- WORD 0693 @ 063265 ---
// GENERATED/FROM-LST esml.lst:1852 N_GEN 1787 КОМАНДА 16 010 0000 СЧ СОЛ-3(М16)
// GENERATED/FROM-LST esml.lst:1853 N_GEN 1788 КОМАНДА 15 011 0143 И Е16(М15)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1716 ЕС ЛЕНТА
// COMMENT-SOURCE esml.be:1717 ПРОВЕРИТЬ ПОДВОД
// PROVENANCE lst-reloc TESTED  OBJECT 7010144264110143
    emit_word(W_0693, f);
    // --- WORD 0694 @ 063266 ---
// GENERATED/FROM-LST esml.lst:1854 N_GEN 1789 КОМАНДА 00 27 63272  ПЕ    ВДВ
// GENERATED/FROM-LST esml.lst:1855 N_GEN 1790 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1719 БЫЛ ПОДВОД
// PROVENANCE lst-reloc TESTED  OBJECT 0276327210102110
    emit_word(W_0694, f);
    // --- WORD 0695 @ 063267 ---
// GENERATED/FROM-LST esml.lst:1856 N_GEN 1791 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST esml.lst:1857 N_GEN 1792 КОМАНДА 00 26 63272  ПО    ВДВ
// COMMENT-SOURCE esml.be:1720 ПРОВЕРИТЬ НОМБОБ
// PROVENANCE lst-code PROVED  OBJECT 0011015602663272
    emit_word(W_0695, f);
    // --- WORD 0696 @ 063270 ---
// GENERATED/FROM-LST esml.lst:1858 N_GEN 1793 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/FROM-LST esml.lst:1859 N_GEN 1794 КОМАНДА 15 015 0153 ИЛИ Е8(М15)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1722 НЕ НОМБОБ
// COMMENT-SOURCE esml.be:1723 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564150153
    emit_word(W_0696, f);
    // --- WORD 0697 @ 063271 ---
// GENERATED/FROM-LST esml.lst:1860 N_GEN 1795 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:1861 N_GEN 1796 КОМАНДА 00 30  0000  ПБ    НОРМА
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/НОРМА=065324 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232503065324
    emit_word(W_0697, f);
    // === SECTION: ВДВ ===
    // --- WORD 0698 @ 063272 ---
// GENERATED/FROM-LST esml.lst:1862 N_GEN 1797 КОМАНДА 00 22 62340 ВДВ МОДА СОСТ
// GENERATED/FROM-LST esml.lst:1863 N_GEN 1798 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1726 ПЕРЕХОД К НОРМА
// COMMENT-SOURCE esml.be:1727 ПРОВЕРИТЬ КЛ*
// PROVENANCE lst-code PROVED  OBJECT 0226234000100000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 063273 ---
// GENERATED/FROM-LST esml.lst:1864 N_GEN 1799 КОМАНДА 00 011 0154 И Е7 КЛ*
// GENERATED/FROM-LST esml.lst:1865 N_GEN 1800 КОМАНДА 00 26 63276 ПО КУСТ НЕТ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015402663276
    emit_word(W_0699, f);
    // --- WORD 0700 @ 063274 ---
// GENERATED/FROM-LST esml.lst:1866 N_GEN 1801 КОМАНДА 00 010 0000  СЧ    ЗОНАТР
// GENERATED/FROM-LST esml.lst:1867 N_GEN 1802 КОМАНДА 00 013 0161  СЛЦ   Е2
// GENERATED/N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
// COMMENT-SOURCE esml.be:1730 НЕТ
// COMMENT-SOURCE esml.be:1731 ФОРМИРОВАНИЕ ЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0010144300130161
    emit_word(W_0700, f);
    // --- WORD 0701 @ 063275 ---
// GENERATED/FROM-LST esml.lst:1868 N_GEN 1803 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016402200000
    emit_word(W_0701, f);
    // === SECTION: КУСТ ===
    // --- WORD 0702 @ 063276 ---
// GENERATED/FROM-LST esml.lst:1870 N_GEN 1804 КОМАНДА 00 000 0000 КУСТ ЗП
// ЗОНАМЛ
// GENERATED/FROM-LST esml.lst:1871 N_GEN 1805 КОМАНДА 10 24 0000 УИА
// ПОДВ80(М10)
// GENERATED/N2 L: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
// GENERATED/N2 R: +ХЛАМ/ПОДВ80=066443 +extra 00000
// COMMENT-SOURCE esml.be:1734 УСТАНОВИТЬ ЗОНУ
// PROVENANCE lst-reloc TESTED  OBJECT 0000144442466443
    emit_word(W_0702, f);
    // --- WORD 0703 @ 063277 ---
// GENERATED/FROM-LST esml.lst:1872 N_GEN 1806 КОМАНДА 00 30  0000  ПБ    ЗОНТАБ
// GENERATED/N2 L: +ДМЛМБ/ЗОНТАБ=065611 +extra 00000
// COMMENT-SOURCE esml.be:1735 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE esml.be:1736 ПЕРЕХОД К ЗОНТАБ
// PROVENANCE lst-reloc TESTED  OBJECT 0306561102200000
    emit_word(W_0703, f);
    // === SECTION: АВН ===
    // --- WORD 0704 @ 063300 ---
// GENERATED/FROM-LST esml.lst:1874 N_GEN 1807 КОМАНДА 16 010 0000 АВН СЧ
// СОЛ-3(М16)
// GENERATED/FROM-LST esml.lst:1875 N_GEN 1808 КОМАНДА 15 011 0143 И Е16(М15)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE esml.be:1737 ПРОВЕРИТЬ ПОДВОД
// PROVENANCE lst-reloc TESTED  OBJECT 7010144264110143
    emit_word(W_0704, f);
    // --- WORD 0705 @ 063301 ---
// GENERATED/FROM-LST esml.lst:1876 N_GEN 1809 КОМАНДА 00 27 63306  ПЕ    ГАШНК
// GENERATED/FROM-LST esml.lst:1877 N_GEN 1810 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1739 БЫЛ ПОДВОД
// PROVENANCE lst-reloc TESTED  OBJECT 0276330610102110
    emit_word(W_0705, f);
    // --- WORD 0706 @ 063302 ---
// GENERATED/FROM-LST esml.lst:1878 N_GEN 1811 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST esml.lst:1879 N_GEN 1812 КОМАНДА 00 26 63306  ПО    ГАШНК
// COMMENT-SOURCE esml.be:1740 ПРОВЕРИТЬ НОМБОБ
// PROVENANCE lst-code PROVED  OBJECT 0011015602663306
    emit_word(W_0706, f);
    // --- WORD 0707 @ 063303 ---
// GENERATED/FROM-LST esml.lst:1880 N_GEN 1813 КОМАНДА 05 24 00005  УИА   5(М5)
// GENERATED/FROM-LST esml.lst:1881 N_GEN 1814 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1742 НЕ НОМБОБ
// COMMENT-SOURCE esml.be:1743 КОД ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 2640000501102325
    emit_word(W_0707, f);
    // --- WORD 0708 @ 063304 ---
// GENERATED/FROM-LST esml.lst:1882 N_GEN 1815 КОМАНДА 15 015 0153 ИЛИ Е8(М15)
// GENERATED/FROM-LST esml.lst:1883 N_GEN 1816 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1744 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 6415015301002325
    emit_word(W_0708, f);
    // --- WORD 0709 @ 063305 ---
// GENERATED/FROM-LST esml.lst:1884 N_GEN 1817 КОМАНДА 00 30 0000 ПБ АВ МГ
// ВЫКЛЮЧЕН , ПЕРЕХОД К АВ
// GENERATED/N2 L: +ДМЛМБ/АВ=065404 +extra 00000
// COMMENT-SOURCE esml.be:1747 ПЕРЕХОД К АВ
// PROVENANCE lst-reloc TESTED  OBJECT 0306540402200000
    emit_word(W_0709, f);
    // === SECTION: ГАШНК ===
    // --- WORD 0710 @ 063306 ---
// GENERATED/FROM-LST esml.lst:1886 N_GEN 1818 КОМАНДА 15 010 0133 ГАШНК СЧ
// Е24(М15)
// GENERATED/FROM-LST esml.lst:1887 N_GEN 1819 КОМАНДА 15 015 0143 ИЛИ Е16(М15)
// COMMENT-SOURCE esml.be:1748 СБРОСИТЬ ПРИЗНАКИ НЛ-КЛ
// PROVENANCE lst-code PROVED  OBJECT 6410013364150143
    emit_word(W_0710, f);
    // --- WORD 0711 @ 063307 ---
// GENERATED/FROM-LST esml.lst:1888 N_GEN 1820 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST esml.lst:1889 N_GEN 1821 КОМАНДА 00 011 0000  И     МГЗ
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016301112325
    emit_word(W_0711, f);
    // --- WORD 0712 @ 063310 ---
// GENERATED/FROM-LST esml.lst:1890 N_GEN 1822 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:1891 N_GEN 1823 КОМАНДА 00 30  0000  ПБ    НОРМА
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/НОРМА=065324 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232503065324
    emit_word(W_0712, f);
    // === SECTION: Е1469 ===
    // --- WORD 0713 @ 063311 ---
// GENERATED/FROM-LST esml.lst:1902 N_GEN 1832 КОМАНДА 00 042 0016 Е1469 СЧИ М16
// GENERATED/FROM-LST esml.lst:1903 N_GEN 1833 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1753 ПЕРЕХОД К НОРМА
// COMMENT-SOURCE esml.be:1756 Е1469 – ОБРАБОТКА ОШИБКИ ЧТЕНИЯ МГЗ *
// COMMENT-SOURCE esml.be:1757 ПРОВЕРЯЕТ ОШИБКУ ЧТЕНИЯ МГЗ И ЗАПУСКАЕТ ПОВТОР. *
// COMMENT-SOURCE esml.be:1758 ВХОД: М16, М11 *
// COMMENT-SOURCE esml.be:1759 ВЫХОД: ПЕРЕХОД К ПРЛСЧ7, ЗКМЛ *
// COMMENT-SOURCE esml.be:1760 ИСПОЛЬЗУЕТ: М11, М16 *
// COMMENT-SOURCE esml.be:1762 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0713, f);
    // --- WORD 0714 @ 063312 ---
// GENERATED/FROM-LST esml.lst:1904 N_GEN 1834 КОМАНДА 00 27  0000  ПЕ    ПРЛСЧ7
// GENERATED/FROM-LST esml.lst:1905 N_GEN 1835 КОМАНДА 00 033 4117 УВВ ’4117’
// ЧТЕНИЕ ОШИБОК , ЧТЕНИЕ ОШИБОК
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧ7=065431 +extra 00000
// COMMENT-SOURCE esml.be:1764 НЕ ЕС – ПРЛСЧ7
// PROVENANCE lst-reloc TESTED  OBJECT 0276543100334117
    emit_word(W_0714, f);
    // --- WORD 0715 @ 063313 ---
// GENERATED/FROM-LST esml.lst:1906 N_GEN 1836 КОМАНДА 00 011 0150 И Е11 ЕСТЬ
// ЧТЕНИЕ МГЗ , ПРОВЕРИТЬ БИТ 11
// GENERATED/FROM-LST esml.lst:1907 N_GEN 1837 КОМАНДА 00 26 0000 ПО ПРЛСЧ7 НЕТ
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧ7=065431 +extra 00000
// COMMENT-SOURCE esml.be:1765 ЧТЕНИЕ ОШИБОК
// COMMENT-SOURCE esml.be:1766 ПРОВЕРИТЬ БИТ 11
// PROVENANCE lst-reloc TESTED  OBJECT 0011015002665431
    emit_word(W_0715, f);
    // --- WORD 0716 @ 063314 ---
// GENERATED/FROM-LST esml.lst:1908 N_GEN 1838 КОМАНДА 11 24 0000 УИА ПРЛ2А(М11)
// GENERATED/FROM-LST esml.lst:1909 N_GEN 1839 КОМАНДА 00 30  0000  ПБ    ЗКМЛ
// GENERATED/N2 L: +ДМЛМБ/ПРЛ2А=064667 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ЗКМЛ=065032 +extra 00000
// COMMENT-SOURCE esml.be:1767 НЕТ ОШИБКИ
// COMMENT-SOURCE esml.be:1768 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4646466703065032
    emit_word(W_0716, f);
    // === SECTION: НЕСЧ1 ===
    // --- WORD 0717 @ 063315 ---
// GENERATED/FROM-LST esml.lst:1918 N_GEN 1848 КОМАНДА 00 042 0016 НЕСЧ1 СЧИ М16
// GENERATED/FROM-LST esml.lst:1919 N_GEN 1849 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1769 ПЕРЕХОД К ЗКМЛ
// COMMENT-SOURCE esml.be:1772 НЕСЧ1 – ОБРАБОТКА ЗАВЕРШЕНИЯ ДВИЖЕНИЯ ЕС-5017 *
// COMMENT-SOURCE esml.be:1773 ПРОВЕРЯЕТ НАПРАВЛЕНИЕ ДВИЖЕНИЯ И ЗАПУСКАЕТ
// ПОДВОД. *
// COMMENT-SOURCE esml.be:1774 ВХОД: М15, М16 *
// COMMENT-SOURCE esml.be:1775 ВЫХОД: ПЕРЕХОД К НЕС1, ПОДВ80 *
// COMMENT-SOURCE esml.be:1776 ИСПОЛЬЗУЕТ: М15, М16 *
// COMMENT-SOURCE esml.be:1778 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0717, f);
    // --- WORD 0718 @ 063316 ---
// GENERATED/FROM-LST esml.lst:1920 N_GEN 1850 КОМАНДА 00 27  0000  ПЕ    ПОДВ80
// GENERATED/FROM-LST esml.lst:1921 N_GEN 1851 КОМАНДА 00 010 0000  СЧ    ЗОНАТР
// GENERATED/N2 L: +ХЛАМ/ПОДВ80=066443 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗОНАТР=001443 +extra 00000
// COMMENT-SOURCE esml.be:1780 НЕ ЕС – ПОДВ80
// PROVENANCE lst-reloc TESTED  OBJECT 0276644300101443
    emit_word(W_0718, f);
    // --- WORD 0719 @ 063317 ---
// GENERATED/FROM-LST esml.lst:1922 N_GEN 1852 КОМАНДА 00 005 0000  ВЧ    ЗОНАМЛ
// GENERATED/FROM-LST esml.lst:1923 N_GEN 1853 КОМАНДА 00 26 63324 ПО НЕС1
// ДВИЖЕНИЕ ВПЕРЕД , ВПЕР Д
// GENERATED/N2 L: +ДИСП70/ЗОНАМЛ=001444 +extra 50000
// COMMENT-SOURCE esml.be:1781 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0005144402663324
    emit_word(W_0719, f);
    // --- WORD 0720 @ 063320 ---
// GENERATED/FROM-LST esml.lst:1924 N_GEN 1854 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/FROM-LST esml.lst:1925 N_GEN 1855 КОМАНДА 15 011 0153 И Е8(М15)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1783 ВПЕРЁД
// COMMENT-SOURCE esml.be:1784 ПРОВЕРИТЬ СТОЯНКУ ПЕРЕД МГЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564110153
    emit_word(W_0720, f);
    // --- WORD 0721 @ 063321 ---
// GENERATED/FROM-LST esml.lst:1926 N_GEN 1856 КОМАНДА 00 27  0000  ПЕ    ПОДВ80
// GENERATED/FROM-LST esml.lst:1927 N_GEN 1857 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +ХЛАМ/ПОДВ80=066443 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE esml.be:1786 ПЕРЕД МГЗ – ПОДВ80
// PROVENANCE lst-reloc TESTED  OBJECT 0276644300100163
    emit_word(W_0721, f);
    // --- WORD 0722 @ 063322 ---
// GENERATED/FROM-LST esml.lst:1928 N_GEN 1858 КОМАНДА 00 22 63037  МОДА  ПРОП
// GENERATED/FROM-LST esml.lst:1929 N_GEN 1859 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE esml.be:1787 УСТАНОВИТЬ ПРОПУСК
// PROVENANCE lst-code PROVED  OBJECT 0226303700000000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 063323 ---
// GENERATED/FROM-LST esml.lst:1930 N_GEN 1860 КОМАНДА 00 30  0000  ПБ    ПОДВ80
// GENERATED/N2 L: +ХЛАМ/ПОДВ80=066443 +extra 00000
// COMMENT-SOURCE esml.be:1790 ПЕРЕХОД К ПОДВ80
// PROVENANCE lst-reloc TESTED  OBJECT 0306644302200000
    emit_word(W_0723, f);
    // === SECTION: НЕС1 ===
    // --- WORD 0724 @ 063324 ---
// GENERATED/FROM-LST esml.lst:1932 N_GEN 1861 КОМАНДА 00 010 0000 НЕС1 СЧ МГЗ
// GENERATED/FROM-LST esml.lst:1933 N_GEN 1862 КОМАНДА 15 011 0153 И Е8(М15)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1791 ПРОВЕРИТЬ СТОЯНКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564110153
    emit_word(W_0724, f);
    // --- WORD 0725 @ 063325 ---
// GENERATED/FROM-LST esml.lst:1934 N_GEN 1863 КОМАНДА 00 26  0000  ПО    ПОДВ80
// GENERATED/FROM-LST esml.lst:1935 N_GEN 1864 КОМАНДА 00 22 63037  МОДА  ПРОП
// GENERATED/N2 L: +ХЛАМ/ПОДВ80=066443 +extra 00000
// COMMENT-SOURCE esml.be:1793 НЕ ПЕРЕД МГЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0266644302263037
    emit_word(W_0725, f);
    // --- WORD 0726 @ 063326 ---
// GENERATED/FROM-LST esml.lst:1936 N_GEN 1865 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:1937 N_GEN 1866 КОМАНДА 00 30  0000  ПБ    ПОДВ80
// GENERATED/N2 R: +ХЛАМ/ПОДВ80=066443 +extra 00000
// COMMENT-SOURCE esml.be:1794 СБРОСИТЬ ПРОПУСК
// PROVENANCE lst-reloc TESTED  OBJECT 0000000003066443
    emit_word(W_0726, f);
    // === SECTION: ЕЗПМГ ===
    // --- WORD 0727 @ 063327 ---
// GENERATED/FROM-LST esml.lst:1946 N_GEN 1875 КОМАНДА 00 000 0000 ЕЗПМГ ЗП
// ПЛОТН
// GENERATED/FROM-LST esml.lst:1947 N_GEN 1876 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 L: +КИТ/ПЛОТН=072317 +extra 00000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1796 ПЕРЕХОД К ПОДВ80
// COMMENT-SOURCE esml.be:1799 ЕЗПМГ – ЗАПИСЬ НА МГ ЕС-5017 *
// COMMENT-SOURCE esml.be:1800 ЗАХВАТЫВАЕТ НАПРАВЛЕНИЕ И УСТАНАВЛИВАЕТ ТАЙМЕР. *
// COMMENT-SOURCE esml.be:1801 ВХОД: М1, М15 *
// COMMENT-SOURCE esml.be:1802 ВЫХОД: ПЕРЕХОД К G63333, ВЫХ3 *
// COMMENT-SOURCE esml.be:1803 ИСПОЛЬЗУЕТ: М1, М15, КУС5, ДОП *
// COMMENT-SOURCE esml.be:1805 СОХРАНИТЬ ПЛОТНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0100231701102325
    emit_word(W_0727, f);
    // --- WORD 0728 @ 063330 ---
// GENERATED/FROM-LST esml.lst:1948 N_GEN 1877 КОМАНДА 15 011 0123 И Е32(М15)
// GENERATED/FROM-LST esml.lst:1949 N_GEN 1878 КОМАНДА 00 26 63333  ПО    G63333
// COMMENT-SOURCE esml.be:1806 ПРОВЕРИТЬ ЗАНЯТОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 6411012302663333
    emit_word(W_0728, f);
    // --- WORD 0729 @ 063331 ---
// GENERATED/FROM-LST esml.lst:1950 N_GEN 1879 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST esml.lst:1951 N_GEN 1880 КОМАНДА 00 000 0000  ЗП    МЛЕС
// GENERATED/N2 R: +ДИСП70/МЛЕС=003373 +extra 00000
// COMMENT-SOURCE esml.be:1808 СВОБОДНА – G63333
// COMMENT-SOURCE esml.be:1809 УСТАНОВИТЬ СЧЁТЧИК
// PROVENANCE lst-reloc TESTED  OBJECT 0010016200003373
    emit_word(W_0729, f);
    // --- WORD 0730 @ 063332 ---
// GENERATED/FROM-LST esml.lst:1952 N_GEN 1881 КОМАНДА 00 30  0000  ПБ    ВЫХ3
// GENERATED/N2 L: +ДМЛМБ/ВЫХ3=064745 +extra 00000
// COMMENT-SOURCE esml.be:1811 ПЕРЕХОД К ВЫХ3
// PROVENANCE lst-reloc TESTED  OBJECT 0306474502200000
    emit_word(W_0730, f);
    // === SECTION: G63333 ===
    // --- WORD 0731 @ 063333 ---
// GENERATED/FROM-LST esml.lst:1954 N_GEN 1882 КОМАНДА 00 042 0001 G63333 СЧИ М1
// GENERATED/FROM-LST esml.lst:1955 N_GEN 1883 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE esml.be:1812 ФОРМИРОВАНИЕ НОМЕРА МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100111163
    emit_word(W_0731, f);
    // --- WORD 0732 @ 063334 ---
// GENERATED/FROM-LST esml.lst:1956 N_GEN 1884 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST esml.lst:1957 N_GEN 1885 КОМАНДА 00 000 0000 ЗП КУС5 НОМЕР
// МГ. ЗАНИМАЮЩЕГО ЕС-НАПРАВЛЕНИЕ
// GENERATED/N2 R: +КИТ/КУС5=072323 +extra 00000
// COMMENT-SOURCE esml.be:1814 ПРИЗНАК ЗАПИСИ
// PROVENANCE lst-reloc TESTED  OBJECT 0015014101002323
    emit_word(W_0732, f);
    // --- WORD 0733 @ 063335 ---
// GENERATED/FROM-LST esml.lst:1958 N_GEN 1886 КОМАНДА 00 010 0162 СЧ Е1
// УСТАНОВКА БУДИЛЬНИКА НА ОБМЕН С ЕС-5017 , ТАЙМ Р
// GENERATED/FROM-LST esml.lst:1959 N_GEN 1887 КОМАНДА 00 000 0000  ЗП    ДОП
// GENERATED/N2 R: +КИТ/ДОП=072320 +extra 00000
// COMMENT-SOURCE esml.be:1816 ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0010016201002320
    emit_word(W_0733, f);
    // --- WORD 0734 @ 063336 ---
// GENERATED/FROM-LST esml.lst:1960 N_GEN 1888 КОМАНДА 00 30  0000  ПБ    ВЫХ3
// GENERATED/N2 L: +ДМЛМБ/ВЫХ3=064745 +extra 00000
// COMMENT-SOURCE esml.be:1818 ПЕРЕХОД К ВЫХ3
// COMMENT-SOURCE esml.be:1821 ЗАПДВ – ЗАПОМИНАНИЕ КУС ДВИЖЕНИЯ *
// COMMENT-SOURCE esml.be:1822 СОХРАНЯЕТ КУС И УСТАНАВЛИВАЕТ ТАЙМЕР. *
// COMMENT-SOURCE esml.be:1823 ВХОД: М10, М16 *
// COMMENT-SOURCE esml.be:1824 ВЫХОД: ПЕРЕХОД К ПОДВ91 *
// COMMENT-SOURCE esml.be:1825 ИСПОЛЬЗУЕТ: М10, М16, КУСДВ, ДОПВР *
// PROVENANCE lst-reloc TESTED  OBJECT 0306474502200000
    emit_word(W_0734, f);
    // === SECTION: ЗАПДВ ===
    // --- WORD 0735 @ 063337 ---
// GENERATED/FROM-LST esml.lst:1972 N_GEN 1897 КОМАНДА 00 010 0153 ЗАПДВ СЧ Е8
// GENERATED/FROM-LST esml.lst:1973 N_GEN 1898 КОМАНДА 00 000 0000  ЗП    ДОПВР
// GENERATED/N2 R: +КИТ/ДОПВР=072321 +extra 00000
// COMMENT-SOURCE esml.be:1827 ТАЙМЕР ДВИЖЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0010015301002321
    emit_word(W_0735, f);
    // --- WORD 0736 @ 063340 ---
// GENERATED/FROM-LST esml.lst:1974 N_GEN 1899 КОМАНДА 00 042 0010 СЧИ М10
// ЗАПОМИНАНИЕ КУС ДВИЖЕНИЯ , СОХРАНИТЬ
// GENERATED/FROM-LST esml.lst:1975 N_GEN 1900 КОМАНДА 00 000 0000  ЗП    КУСДВ
// GENERATED/N2 R: +КИТ/КУСДВ=072324 +extra 00000
// COMMENT-SOURCE esml.be:1829 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001001002324
    emit_word(W_0736, f);
    // --- WORD 0737 @ 063341 ---
// GENERATED/FROM-LST esml.lst:1976 N_GEN 1901 КОМАНДА 00 30  0000  ПБ    ПОДВ91
// GENERATED/N2 L: +ВЗУ/ПОДВ91=007220 +extra 00000
// COMMENT-SOURCE esml.be:1831 ПЕРЕХОД К ПОДВ91
// COMMENT-SOURCE esml.be:1834 ПРУСТ – УСТАНОВКА ПРИЗНАКА "СТОИМ ПЕРЕД МГЗ" *
// COMMENT-SOURCE esml.be:1835 ПРОВЕРЯЕТ ТИП УСТРОЙСТВА И УСТАНАВЛИВАЕТ ПРИЗНАК.
// *
// COMMENT-SOURCE esml.be:1836 ВХОД: М1, М10, М15, М16 *
// COMMENT-SOURCE esml.be:1837 ВЫХОД: ПЕРЕХОД К Б61, ГОТМГ *
// COMMENT-SOURCE esml.be:1838 ИСПОЛЬЗУЕТ: М1, М10, М15, М16 *
// PROVENANCE lst-reloc TESTED  OBJECT 0300722002200000
    emit_word(W_0737, f);
    // === SECTION: ПРУСТ ===
    // --- WORD 0738 @ 063342 ---
// GENERATED/FROM-LST esml.lst:1986 N_GEN 1910 КОМАНДА 00 042 0016 ПРУСТ СЧИ М16
// GENERATED/FROM-LST esml.lst:1987 N_GEN 1911 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1840 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0738, f);
    // --- WORD 0739 @ 063343 ---
// GENERATED/FROM-LST esml.lst:1988 N_GEN 1912 КОМАНДА 00 27  0000  ПЕ    Б61
// GENERATED/N2 L: +ДМЛМБ/Б61=065261 +extra 00000
// COMMENT-SOURCE esml.be:1842 НЕ ЕС – Б61
// PROVENANCE lst-reloc TESTED  OBJECT 0276526102200000
    emit_word(W_0739, f);
    // === SECTION: УСТМГЗ ===
    // --- WORD 0740 @ 063344 ---
// GENERATED/FROM-LST esml.lst:1991 N_GEN 1914 КОМАНДА 10 24 0000 УИА Б61+1(М10)
// GENERATED/FROM-LST esml.lst:1992 N_GEN 1915 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 L: +ДМЛМБ/Б61=065261 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1843 ВХОДНАЯ ТОЧКА
// COMMENT-SOURCE esml.be:1844 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4246526204100573
    emit_word(W_0740, f);
    // --- WORD 0741 @ 063345 ---
// GENERATED/FROM-LST esml.lst:1993 N_GEN 1916 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST esml.lst:1994 N_GEN 1917 КОМАНДА 00 27 63353 ПЕ ГОТМГ
// ЛЕНТА ЕС
// COMMENT-SOURCE esml.be:1845 ПРОВЕРИТЬ ТИП ЛЕНТЫ
// PROVENANCE lst-code PROVED  OBJECT 0011014602763353
    emit_word(W_0741, f);
    // --- WORD 0742 @ 063346 ---
// GENERATED/FROM-LST esml.lst:1995 N_GEN 1918 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/FROM-LST esml.lst:1996 N_GEN 1919 КОМАНДА 15 015 0153 ИЛИ Е8(М15)
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1847 ЕС ЛЕНТА
// COMMENT-SOURCE esml.be:1848 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564150153
    emit_word(W_0742, f);
    // --- WORD 0743 @ 063347 ---
// GENERATED/FROM-LST esml.lst:1997 N_GEN 1920 КОМАНДА 00 000 0000 ЗП МГЗ
// УСТАНОВКА ПРИЗНАКА "СТОИМ ПЕРЕД МГЗ"
// GENERATED/FROM-LST esml.lst:1998 N_GEN 1921 КОМАНДА 00 010 0000  СЧ    КУСДВ
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/N2 R: +КИТ/КУСДВ=072324 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232501102324
    emit_word(W_0743, f);
    // --- WORD 0744 @ 063350 ---
// GENERATED/FROM-LST esml.lst:1999 N_GEN 1922 КОМАНДА 00 011 0000 И П30 СТОИМ
// ПЕРЕД ЗОНОЙ*
// GENERATED/FROM-LST esml.lst:2000 N_GEN 1923 КОМАНДА 00 26 63353 ПО ГОТМГ НЕТ
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 10000
// COMMENT-SOURCE esml.be:1851 ПРОВЕРИТЬ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 0011052602663353
    emit_word(W_0744, f);
    // --- WORD 0745 @ 063351 ---
// GENERATED/FROM-LST esml.lst:2001 N_GEN 1924 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/FROM-LST esml.lst:2002 N_GEN 1925 КОМАНДА 15 012 0153 НТЖ Е8(М15)
// ГАШЕНИЕ ПРИЗНАКА "СТОИМ ПЕРЕД МГЗ"
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:1853 НЕ ПЕРЕД ЗОНОЙ
// COMMENT-SOURCE esml.be:1854 СБРОСИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0110232564120153
    emit_word(W_0745, f);
    // --- WORD 0746 @ 063352 ---
// GENERATED/FROM-LST esml.lst:2003 N_GEN 1926 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/FROM-LST esml.lst:2004 N_GEN 1927 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100232500100000
    emit_word(W_0746, f);
    // === SECTION: ГОТМГ ===
    // --- WORD 0747 @ 063353 ---
// GENERATED/FROM-LST esml.lst:2005 N_GEN 1928 КОМАНДА 01 033 0050 ГОТМГ УВВ
// ’50’(М1)
// GENERATED/FROM-LST esml.lst:2006 N_GEN 1929 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE esml.be:1857 ОЧИСТИТЬ СМ
// COMMENT-SOURCE esml.be:1858 ВЫБОР МГ
// PROVENANCE lst-code PROVED  OBJECT 0433005000400000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 063354 ---
// GENERATED/FROM-LST esml.lst:2007 N_GEN 1930 КОМАНДА 00 033 4115  УВВ   ’4115’
// GENERATED/FROM-LST esml.lst:2008 N_GEN 1931 КОМАНДА 00 011 0153  И     Е8
// COMMENT-SOURCE esml.be:1860 ЧТЕНИЕ СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0033411500110153
    emit_word(W_0748, f);
    // --- WORD 0749 @ 063355 ---
// GENERATED/FROM-LST esml.lst:2009 N_GEN 1932 КОМАНДА 00 012 0153  НТЖ   Е8
// GENERATED/FROM-LST esml.lst:2010 N_GEN 1933 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE esml.be:1861 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0012015343000000
    emit_word(W_0749, f);
    // === SECTION: НАБ77 ===
    // --- WORD 0750 @ 063356 ---
// GENERATED/FROM-LST esml.lst:2019 N_GEN 1942 КОМАНДА 00 042 0016 НАБ77 СЧИ М16
// GENERATED/FROM-LST esml.lst:2020 N_GEN 1943 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1863 ВОЗВРАТ
// COMMENT-SOURCE esml.be:1866 НАБ77 – ПРОВЕРКА ГОТОВНОСТИ МГ ПОСЛЕ ОБМЕНА *
// COMMENT-SOURCE esml.be:1867 ПРОВЕРЯЕТ ГОТОВНОСТЬ И ВЫЗЫВАЕТ ПРЛЧП. *
// COMMENT-SOURCE esml.be:1868 ВХОД: М1, М16 *
// COMMENT-SOURCE esml.be:1869 ВЫХОД: ПЕРЕХОД К НАБОБ3, АВ, ПРЛЧП *
// COMMENT-SOURCE esml.be:1870 ИСПОЛЬЗУЕТ: М1, М16 *
// COMMENT-SOURCE esml.be:1872 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0750, f);
    // --- WORD 0751 @ 063357 ---
// GENERATED/FROM-LST esml.lst:2021 N_GEN 1944 КОМАНДА 00 27  0000  ПЕ    НАБОБ3
// GENERATED/FROM-LST esml.lst:2022 N_GEN 1945 КОМАНДА 01 033 0050 УВВ ’50’(М1)
// GENERATED/N2 L: +ДМЛМБ/НАБОБ3=065451 +extra 00000
// COMMENT-SOURCE esml.be:1874 НЕ ЕС – НАБОБ3
// PROVENANCE lst-reloc TESTED  OBJECT 0276545104330050
    emit_word(W_0751, f);
    // --- WORD 0752 @ 063360 ---
// GENERATED/FROM-LST esml.lst:2023 N_GEN 1946 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST esml.lst:2024 N_GEN 1947 КОМАНДА 00 033 4115  УВВ   ’4115’
// COMMENT-SOURCE esml.be:1875 ВЫБОР МГ
// PROVENANCE lst-code PROVED  OBJECT 0040000000334115
    emit_word(W_0752, f);
    // --- WORD 0753 @ 063361 ---
// GENERATED/FROM-LST esml.lst:2025 N_GEN 1948 КОМАНДА 00 011 0153 И Е8
// ГОТОВНОСТЬ МГ , ПРОВЕРИТЬ ГОТОВНОСТЬ
// GENERATED/FROM-LST esml.lst:2026 N_GEN 1949 КОМАНДА 00 26 0000 ПО АВ МГ
// ВЫКЛЮЧЕН
// GENERATED/N2 R: +ДМЛМБ/АВ=065404 +extra 00000
// COMMENT-SOURCE esml.be:1877 ЧТЕНИЕ СОСТОЯНИЯ
// COMMENT-SOURCE esml.be:1878 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011015302665404
    emit_word(W_0753, f);
    // --- WORD 0754 @ 063362 ---
// GENERATED/FROM-LST esml.lst:2027 N_GEN 1950 КОМАНДА 00 30  0000  ПБ    ПРЛЧП
// GENERATED/N2 L: +ХЛАМ/ПРЛЧП=066527 +extra 00000
// COMMENT-SOURCE esml.be:1879 НЕ ГОТОВ – АВ
// COMMENT-SOURCE esml.be:1880 ПЕРЕХОД К ПРЛЧП
// COMMENT-SOURCE esml.be:1883 ЗКМ4Д – ОБРАБОТКА ЗАКАЗА НА ЧТЕНИЕ С ЕС-5017 *
// COMMENT-SOURCE esml.be:1884 ФОРМИРУЕТ КУС И ЗАПУСКАЕТ ЧТЕНИЕ. *
// COMMENT-SOURCE esml.be:1885 ВХОД: М1, М2, М16 *
// COMMENT-SOURCE esml.be:1886 ВЫХОД: ПЕРЕХОД К НЕПР, ДВИЖМЛ *
// COMMENT-SOURCE esml.be:1887 ИСПОЛЬЗУЕТ: М1, М2, М12, М16 *
// COMMENT-SOURCE esml.be:1888 ВЫЗЫВАЕТ: ДВИЖМЛ *
// PROVENANCE lst-reloc TESTED  OBJECT 0306652702200000
    emit_word(W_0754, f);
    // === SECTION: ЗКМ4Д ===
    // --- WORD 0755 @ 063363 ---
// GENERATED/FROM-LST esml.lst:2040 N_GEN 1960 КОМАНДА 00 24 00003 ЗКМ4Д УИА ’3’
// GENERATED/FROM-LST esml.lst:2041 N_GEN 1961 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE esml.be:1890 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000300420016
    emit_word(W_0755, f);
    // --- WORD 0756 @ 063364 ---
// GENERATED/FROM-LST esml.lst:2042 N_GEN 1962 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/FROM-LST esml.lst:2043 N_GEN 1963 КОМАНДА 00 27 63410  ПЕ    НЕОХ1
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE esml.be:1891 ПРОВЕРИТЬ ТИП
// PROVENANCE lst-reloc TESTED  OBJECT 0112231602763410
    emit_word(W_0756, f);
    // --- WORD 0757 @ 063365 ---
// GENERATED/FROM-LST esml.lst:2044 N_GEN 1964 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST esml.lst:2045 N_GEN 1965 КОМАНДА 00 000 0000  ЗП    ДОПВР
// GENERATED/N2 R: +КИТ/ДОПВР=072321 +extra 00000
// COMMENT-SOURCE esml.be:1893 НЕ ЕС – НЕОХ1
// COMMENT-SOURCE esml.be:1894 ТАЙМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0010015301002321
    emit_word(W_0757, f);
    // --- WORD 0758 @ 063366 ---
// GENERATED/FROM-LST esml.lst:2046 N_GEN 1966 КОМАНДА 00 010 0000  СЧ    РЯО3
// GENERATED/FROM-LST esml.lst:2047 N_GEN 1967 КОМАНДА 00 011 0157  И     Е4
// GENERATED/N2 L: +ДИСП70/РЯО3=001346 +extra 00000
// COMMENT-SOURCE esml.be:1896 ПРОВЕРИТЬ РЕЖИМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010134600110157
    emit_word(W_0758, f);
    // --- WORD 0759 @ 063367 ---
// GENERATED/FROM-LST esml.lst:2048 N_GEN 1968 КОМАНДА 00 26 63406  ПО    СЧ3
// GENERATED/FROM-LST esml.lst:2049 N_GEN 1969 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1898 ЕСЛИ 0 – СЧ3
// PROVENANCE lst-reloc TESTED  OBJECT 0266340610102110
    emit_word(W_0759, f);
    // --- WORD 0760 @ 063370 ---
// GENERATED/FROM-LST esml.lst:2050 N_GEN 1970 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST esml.lst:2051 N_GEN 1971 КОМАНДА 00 27 63405  ПЕ    НЕПР
// COMMENT-SOURCE esml.be:1899 ПРОВЕРИТЬ ЧТЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0011014102763405
    emit_word(W_0760, f);
    // --- WORD 0761 @ 063371 ---
// GENERATED/FROM-LST esml.lst:2052 N_GEN 1972 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:2053 N_GEN 1973 КОМАНДА 00 011 0126  И     Е29
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1901 ЧТЕНИЕ – НЕПР
// COMMENT-SOURCE esml.be:1902 ПРОВЕРИТЬ БИТ 29
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110126
    emit_word(W_0761, f);
    // --- WORD 0762 @ 063372 ---
// GENERATED/FROM-LST esml.lst:2054 N_GEN 1974 КОМАНДА 00 26 63405  ПО    НЕПР
// GENERATED/FROM-LST esml.lst:2055 N_GEN 1975 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1904 НЕ УСТАНОВЛЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0266340510102110
    emit_word(W_0762, f);
    // --- WORD 0763 @ 063373 ---
// GENERATED/FROM-LST esml.lst:2056 N_GEN 1976 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST esml.lst:2057 N_GEN 1977 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE esml.be:1905 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0036015200400012
    emit_word(W_0763, f);
    // --- WORD 0764 @ 063374 ---
// GENERATED/FROM-LST esml.lst:2058 N_GEN 1978 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST esml.lst:2059 N_GEN 1979 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1908 ПРОВЕРИТЬ БИТ 17
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110142
    emit_word(W_0764, f);
    // --- WORD 0765 @ 063375 ---
// GENERATED/FROM-LST esml.lst:2060 N_GEN 1980 КОМАНДА 00 27 63376  ПЕ    G63376
// GENERATED/FROM-LST esml.lst:2061 N_GEN 1981 КОМАНДА 12 25 00100 СЛИА 64(М12)
// COMMENT-SOURCE esml.be:1910 ЕСЛИ УСТАНОВЛЕН
// PROVENANCE lst-code PROVED  OBJECT 0276337652500100
    emit_word(W_0765, f);
    // === SECTION: G63376 ===
    // --- WORD 0766 @ 063376 ---
// GENERATED/FROM-LST esml.lst:2062 N_GEN 1982 КОМАНДА 12 23 0000 G63376 МОД
// ТУС-1(М12)
// GENERATED/FROM-LST esml.lst:2063 N_GEN 1983 КОМАНДА 00 010 0012  СЧ    10
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:1911 +64
// COMMENT-SOURCE esml.be:1912 ПРОВЕРИТЬ КОНТРОЛЬНУЮ СУММУ
// PROVENANCE lst-reloc TESTED  OBJECT 5230212200100012
    emit_word(W_0766, f);
    // --- WORD 0767 @ 063377 ---
// GENERATED/FROM-LST esml.lst:2064 N_GEN 1984 КОМАНДА 00 013 0000  СЛЦ   Е15П1
// GENERATED/FROM-LST esml.lst:2065 N_GEN 1985 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 30000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016600110166
    emit_word(W_0767, f);
    // --- WORD 0768 @ 063400 ---
// GENERATED/FROM-LST esml.lst:2066 N_GEN 1986 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST esml.lst:2067 N_GEN 1987 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300002213
    emit_word(W_0768, f);
    // --- WORD 0769 @ 063401 ---
// GENERATED/FROM-LST esml.lst:2068 N_GEN 1988 КОМАНДА 00 033 0177  УВВ   ’177’
// GENERATED/FROM-LST esml.lst:2069 N_GEN 1989 КОМАНДА 00 033 4177  УВВ   ’4177’
// COMMENT-SOURCE esml.be:1918 ЧТЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0033017700334177
    emit_word(W_0769, f);
    // --- WORD 0770 @ 063402 ---
// GENERATED/FROM-LST esml.lst:2070 N_GEN 1990 КОМАНДА 00 012 0000  НТЖ   СМ
// GENERATED/FROM-LST esml.lst:2071 N_GEN 1991 КОМАНДА 00 27 63405  ПЕ    НЕПР
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 20000
// COMMENT-SOURCE esml.be:1919 СРАВНЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0012221302763405
    emit_word(W_0770, f);
    // --- WORD 0771 @ 063403 ---
// GENERATED/FROM-LST esml.lst:2072 N_GEN 1992 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST esml.lst:2073 N_GEN 1993 КОМАНДА 00 013 0000  СЛЦ   Е15П1
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 30000
// COMMENT-SOURCE esml.be:1921 НЕ СОВПАЛО – НЕПР
// COMMENT-SOURCE esml.be:1922 ПОДТВЕРЖДЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0010221300130166
    emit_word(W_0771, f);
    // --- WORD 0772 @ 063404 ---
// GENERATED/FROM-LST esml.lst:2074 N_GEN 1994 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST esml.lst:2075 N_GEN 1995 КОМАНДА 00 033 0177  УВВ   ’177’
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016600330177
    emit_word(W_0772, f);
    // === SECTION: НЕПР ===
    // --- WORD 0773 @ 063405 ---
// GENERATED/FROM-LST esml.lst:2076 N_GEN 1996 КОМАНДА 00 010 0162 НЕПР СЧ Е1
// GENERATED/FROM-LST esml.lst:2077 N_GEN 1997 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE esml.be:1926 КОД ОПЕРАЦИИ
// PROVENANCE lst-code PROVED  OBJECT 0010016202400003
    emit_word(W_0773, f);
    // === SECTION: СЧ3 ===
    // --- WORD 0774 @ 063406 ---
// GENERATED/FROM-LST esml.lst:2078 N_GEN 1998 КОМАНДА 00 015 0160 СЧ3 ИЛИ Е3
// GENERATED/FROM-LST esml.lst:2079 N_GEN 1999 КОМАНДА 00 000 0000  ЗП    КУСДВ
// GENERATED/N2 R: +КИТ/КУСДВ=072324 +extra 00000
// COMMENT-SOURCE esml.be:1928 ФОРМИРОВАНИЕ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 0015016001002324
    emit_word(W_0774, f);
    // --- WORD 0775 @ 063407 ---
// GENERATED/FROM-LST esml.lst:2080 N_GEN 2000 КОМАНДА 00 015 0000 ИЛИ ПЛОТН
// ПЛОТНОСТЬ - В КУС , ПЛОТНОСТЬ
// GENERATED/FROM-LST esml.lst:2081 N_GEN 2001 КОМАНДА 00 30  0000  ПБ    ДВИЖМЛ
// GENERATED/N2 L: +КИТ/ПЛОТН=072317 +extra 50000
// GENERATED/N2 R: +ВЗУ/ДВИЖМЛ=007222 +extra 00000
// COMMENT-SOURCE esml.be:1930 ПЛОТНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0115231703007222
    emit_word(W_0775, f);
    // === SECTION: НЕОХ1 ===
    // --- WORD 0776 @ 063410 ---
// GENERATED/FROM-LST esml.lst:2082 N_GEN 2002 КОМАНДА 00 010 0162 НЕОХ1 СЧ Е1
// GENERATED/FROM-LST esml.lst:2083 N_GEN 2003 КОМАНДА 00 30  0000  ПБ    ДВИЖМЛ
// GENERATED/N2 R: +ВЗУ/ДВИЖМЛ=007222 +extra 00000
// COMMENT-SOURCE esml.be:1931 ПЕРЕХОД К ДВИЖМЛ
// COMMENT-SOURCE esml.be:1932 КОД ДЛЯ БЭСМ-6
// PROVENANCE lst-reloc TESTED  OBJECT 0010016203007222
    emit_word(W_0776, f);
    // === SECTION: НЕОХ2 ===
    // --- WORD 0777 @ 063411 ---
// GENERATED/FROM-LST esml.lst:2092 N_GEN 2012 КОМАНДА 10 24 0000 НЕОХ2 УИА
// ОХ5017(М10)
// GENERATED/FROM-LST esml.lst:2093 N_GEN 2013 КОМАНДА 00 30 63353  ПБ    ГОТМГ
// GENERATED/N2 L: +ДМЛМБ/ОХ5017=065420 +extra 00000
// COMMENT-SOURCE esml.be:1933 ПЕРЕХОД К ДВИЖМЛ
// COMMENT-SOURCE esml.be:1936 НЕОХ2 – ОБРАБОТКА ЗАКАЗА НА ОБМЕН С ЕС-5017 *
// COMMENT-SOURCE esml.be:1937 ПРОВЕРЯЕТ ГОТОВНОСТЬ МГ И ФОРМИРУЕТ ОТВЕТ. *
// COMMENT-SOURCE esml.be:1938 ВХОД: М1, М10 *
// COMMENT-SOURCE esml.be:1939 ВЫХОД: ПЕРЕХОД К ГОТМГ *
// COMMENT-SOURCE esml.be:1940 ИСПОЛЬЗУЕТ: М1, М10 *
// COMMENT-SOURCE esml.be:1942 АДРЕС ВОЗВРАТА
// PROVENANCE lst-reloc TESTED  OBJECT 4246542003063353
    emit_word(W_0777, f);
    // === SECTION: ГОТЕС ===
    // --- WORD 0778 @ 063412 ---
// GENERATED/FROM-LST esml.lst:2105 N_GEN 2023 КОМАНДА 00 010 0000 ГОТЕС СЧ РМЛ
// GENERATED/FROM-LST esml.lst:2106 N_GEN 2024 КОМАНДА 00 22 63571  МОДА  ГАШЕС
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE esml.be:1943 ПЕРЕХОД К ГОТМГ
// COMMENT-SOURCE esml.be:1946 ГОТЕС – ОПРЕДЕЛЕНИЕ ГОТОВНОСТИ МГ *
// COMMENT-SOURCE esml.be:1947 ФОРМИРУЕТ ЗАКАЗ НА ОПРОС ГОТОВНОСТИ. *
// COMMENT-SOURCE esml.be:1948 ВХОД: М7, М16 *
// COMMENT-SOURCE esml.be:1949 ВЫХОД: ПЕРЕХОД К Б-У1(М7) *
// COMMENT-SOURCE esml.be:1950 ИСПОЛЬЗУЕТ: М7, М16, РМЛ, СТАР *
// COMMENT-SOURCE esml.be:1951 ВЫЗЫВАЕТ: ФИЗОБМ *
// COMMENT-SOURCE esml.be:1953 ТЕКУЩЕЕ СОСТОЯНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0010033102263571
    emit_word(W_0778, f);
    // --- WORD 0779 @ 063413 ---
// GENERATED/FROM-LST esml.lst:2107 N_GEN 2025 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:2108 N_GEN 2026 КОМАНДА 00 22 63572 МОДА СТАР
// СТАРОЕ СОСТОЯНИЕ ГОТОВНОСТИ , ОБ
// COMMENT-SOURCE esml.be:1954 СБРОСИТЬ СТАРОЕ
// PROVENANCE lst-code PROVED  OBJECT 0011000002263572
    emit_word(W_0779, f);
    // --- WORD 0780 @ 063414 ---
// GENERATED/FROM-LST esml.lst:2109 N_GEN 2027 КОМАНДА 00 015 0000  ИЛИ
// GENERATED/FROM-LST esml.lst:2110 N_GEN 2028 КОМАНДА 00 22 63577  МОДА  РЯНБ
// COMMENT-SOURCE esml.be:1956 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0015000002263577
    emit_word(W_0780, f);
    // --- WORD 0781 @ 063415 ---
// GENERATED/FROM-LST esml.lst:2111 N_GEN 2029 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST esml.lst:2112 N_GEN 2030 КОМАНДА 00 010 0000  СЧ    ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 00000
// COMMENT-SOURCE esml.be:1958 ЗАПИСАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0000000001102316
    emit_word(W_0781, f);
    // --- WORD 0782 @ 063416 ---
// GENERATED/FROM-LST esml.lst:2113 N_GEN 2031 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST esml.lst:2114 N_GEN 2032 КОМАНДА 00 015 0156  ИЛИ   Е5
// COMMENT-SOURCE esml.be:1960 ФОРМИРОВАНИЕ КУС
// PROVENANCE lst-code PROVED  OBJECT 0036003100150156
    emit_word(W_0782, f);
    // --- WORD 0783 @ 063417 ---
// GENERATED/FROM-LST esml.lst:2115 N_GEN 2033 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST esml.lst:2116 N_GEN 2034 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ОПР. ГОТ. , ВЫЗОВ ФИЗОБМ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE esml.be:1962 ПРИЗНАК ОПРОСА
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0783, f);
    // --- WORD 0784 @ 063420 ---
// GENERATED/FROM-LST esml.lst:2117 N_GEN 2035 КОМАНДА 00 22 63574  МОДА  D63574
// GENERATED/FROM-LST esml.lst:2118 N_GEN 2036 КОМАНДА 00 015 0000  ИЛИ
// COMMENT-SOURCE esml.be:1964 ВЫЗОВ ФИЗОБМ
// COMMENT-SOURCE esml.be:1965 ЗАПОМНИТЬ СОСТОЯНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0226357400150000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 063421 ---
// GENERATED/FROM-LST esml.lst:2119 N_GEN 2037 КОМАНДА 00 22 63572 МОДА СТАР
// ЗАПОМНИТЬ СОСТОЯНИЕ МГ , ЗАПИСАТЬ
// GENERATED/FROM-LST esml.lst:2120 N_GEN 2038 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE esml.be:1967 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226357200000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 063422 ---
// GENERATED/FROM-LST esml.lst:2121 N_GEN 2039 КОМАНДА 00 22 63577  МОДА  РЯНБ
// GENERATED/FROM-LST esml.lst:2122 N_GEN 2040 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:1969 ВОССТАНОВИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226357700100000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 063423 ---
// GENERATED/FROM-LST esml.lst:2123 N_GEN 2041 КОМАНДА 00 22 63571  МОДА  ГАШЕС
// GENERATED/FROM-LST esml.lst:2124 N_GEN 2042 КОМАНДА 00 011 0000  И
// COMMENT-SOURCE esml.be:1971 СБРОСИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226357100110000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 063424 ---
// GENERATED/FROM-LST esml.lst:2125 N_GEN 2043 КОМАНДА 00 22 63572  МОДА  СТАР
// GENERATED/FROM-LST esml.lst:2126 N_GEN 2044 КОМАНДА 00 015 0000  ИЛИ
// COMMENT-SOURCE esml.be:1973 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226357200150000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 063425 ---
// GENERATED/FROM-LST esml.lst:2127 N_GEN 2045 КОМАНДА 00 000 0000  ЗП    РМЛ
// GENERATED/FROM-LST esml.lst:2128 N_GEN 2046 КОМАНДА 07 30 0000 ПБ Б-У1(М7)
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// GENERATED/N2 R: +СМЕНА1/Б=011510 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE esml.be:1975 ОБНОВИТЬ РМЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0000033137001510
    emit_word(W_0789, f);
    // === SECTION: МЛ2Д ===
    // --- WORD 0790 @ 063426 ---
// GENERATED/FROM-LST esml.lst:2138 N_GEN 2056 КОМАНДА 07 22 0000 МЛ2Д МОДА
// МЛ2В1А-У1(М7) !ЕСМЛ-100 "МЛ2В-НОМБОБ(М7)" НЕ СОВП.М,
// GENERATED/FROM-LST esml.lst:2139 N_GEN 2057 КОМАНДА 16 34 00000 ПИО (М16)
// ОПОЗНАНИЕ СОСТОЯЛОСЬ , ЕСЛИ 0 ОПОЗНА О
// GENERATED/N2 L: +СМЕНА1/МЛ2В1А=011732 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE esml.be:1976 ПЕРЕХОД ПО АДРЕСУ
// COMMENT-SOURCE esml.be:1979 МЛ2Д – ОПОЗНАНИЕ НОВОГО МГ *
// COMMENT-SOURCE esml.be:1980 ОБРАБАТЫВАЕТ ЗАПРОС НА ПОДКЛЮЧЕНИЕ НОВОГО МГ. *
// COMMENT-SOURCE esml.be:1981 ВХОД: М3, М4, М7, М16 *
// COMMENT-SOURCE esml.be:1982 ВЫХОД: ПЕРЕХОД К МЛ2В1А, ТВ40 *
// COMMENT-SOURCE esml.be:1983 ИСПОЛЬЗУЕТ: М1, М3, М4, М7, М15, М16 *
// COMMENT-SOURCE esml.be:1984 ВЫЗЫВАЕТ: ТВ40 *
// COMMENT-SOURCE esml.be:1986 МОДИФИКАЦИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3620173273400000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 063427 ---
// GENERATED/FROM-LST esml.lst:2140 N_GEN 2058 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST esml.lst:2141 N_GEN 2059 КОМАНДА 00 012 0156  НТЖ   Е5
// COMMENT-SOURCE esml.be:1987 ЕСЛИ 0 – ОПОЗНАНО
// COMMENT-SOURCE esml.be:1988 ПРОВЕРИТЬ БИТ 5
// PROVENANCE lst-code PROVED  OBJECT 0042001600120156
    emit_word(W_0791, f);
    // --- WORD 0792 @ 063430 ---
// GENERATED/FROM-LST esml.lst:2142 N_GEN 2060 КОМАНДА 07 26 00154 ПО Е7(М7)
// ФИКТИВНАЯ РАБОТА НОМБОБА , ФИКТИВНАЯ
// GENERATED/FROM-LST esml.lst:2143 N_GEN 2061 КОМАНДА 03 010 0000 СЧ
// ТЗНМЛ-24(М3)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:1990 ФИКТИВНАЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3660015414100573
    emit_word(W_0792, f);
    // --- WORD 0793 @ 063431 ---
// GENERATED/FROM-LST esml.lst:2144 N_GEN 2062 КОМАНДА 00 011 0000  И     ПРСВЛ
// GENERATED/FROM-LST esml.lst:2145 N_GEN 2063 КОМАНДА 07 27 0000 ПЕ
// МЛ2В1А-У1(М7) МГ ЗАНЯТ , ЗАНЯТ
// GENERATED/N2 L: +ДИСП70/ПРСВЛ=003360 +extra 10000
// GENERATED/N2 R: +СМЕНА1/МЛ2В1А=011732 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE esml.be:1991 ПРОВЕРИТЬ ЗАНЯТОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011336036701732
    emit_word(W_0793, f);
    // --- WORD 0794 @ 063432 ---
// GENERATED/FROM-LST esml.lst:2146 N_GEN 2064 КОМАНДА 00 010 0146  СЧ    Е13
// GENERATED/FROM-LST esml.lst:2147 N_GEN 2065 КОМАНДА 03 015 0000 ИЛИ
// ТЗНМЛ-24(М3)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
// COMMENT-SOURCE esml.be:1993 ЗАНЯТ
// COMMENT-SOURCE esml.be:1994 УСТАНОВИТЬ ПРИЗНАК ЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0010014614150573
    emit_word(W_0794, f);
    // --- WORD 0795 @ 063433 ---
// GENERATED/FROM-LST esml.lst:2148 N_GEN 2066 КОМАНДА 03 000 0000 ЗП
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST esml.lst:2149 N_GEN 2067 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400057300420003
    emit_word(W_0795, f);
    // --- WORD 0796 @ 063434 ---
// GENERATED/FROM-LST esml.lst:2150 N_GEN 2068 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST esml.lst:2151 N_GEN 2069 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:1997 ФОРМИРОВАНИЕ НОМЕРА МГ
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300121163
    emit_word(W_0796, f);
    // --- WORD 0797 @ 063435 ---
// GENERATED/FROM-LST esml.lst:2152 N_GEN 2070 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST esml.lst:2153 N_GEN 2071 КОМАНДА 01 010 0153  СЧ    Е8(М1)
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000104100153
    emit_word(W_0797, f);
    // --- WORD 0798 @ 063436 ---
// GENERATED/FROM-LST esml.lst:2154 N_GEN 2072 КОМАНДА 00 015 0000  ИЛИ   МГЗ
// GENERATED/FROM-LST esml.lst:2155 N_GEN 2073 КОМАНДА 00 000 0000  ЗП    МГЗ
// GENERATED/N2 L: +КИТ/МГЗ=072325 +extra 50000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:2001 ОТМЕТИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0115232501002325
    emit_word(W_0798, f);
    // --- WORD 0799 @ 063437 ---
// GENERATED/FROM-LST esml.lst:2156 N_GEN 2074 КОМАНДА 01 24 00007  УИА   7(М1)
// GENERATED/FROM-LST esml.lst:2157 N_GEN 2075 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE esml.be:2004 КОД
// PROVENANCE lst-code PROVED  OBJECT 0640000700420004
    emit_word(W_0799, f);
    // --- WORD 0800 @ 063440 ---
// GENERATED/FROM-LST esml.lst:2158 N_GEN 2076 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST esml.lst:2161 N_GEN 2077 КОМАНДА 00 22 63475  МОДА  ДВАС
// COMMENT-SOURCE esml.be:2005 ФОРМИРОВАНИЕ НОМЕРА
// PROVENANCE lst-code PROVED  OBJECT 0036002602263475
    emit_word(W_0800, f);
    // --- WORD 0801 @ 063441 ---
// GENERATED/FROM-LST esml.lst:2162 N_GEN 2078 КОМАНДА 00 021 0000  РЗБ
// GENERATED/FROM-LST esml.lst:2163 N_GEN 2079 КОМАНДА 16 24 63477 УИА ТТЕС(М16)
// COMMENT-SOURCE esml.be:2007 РАЗБОРКА
// PROVENANCE lst-code PROVED  OBJECT 0021000072463477
    emit_word(W_0801, f);
    // --- WORD 0802 @ 063442 ---
// GENERATED/FROM-LST esml.lst:2164 N_GEN 2080 КОМАНДА 16 115 7777 ИЛИ -1(М16)
// GENERATED/FROM-LST esml.lst:2165 N_GEN 2081 КОМАНДА 16 000 0000  ЗП    (М16)
// COMMENT-SOURCE esml.be:2009 ФОРМИРОВАНИЕ ТЕКСТА
// PROVENANCE lst-code PROVED  OBJECT 7115777770000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 063443 ---
// GENERATED/FROM-LST esml.lst:2166 N_GEN 2082 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST esml.lst:2167 N_GEN 2083 КОМАНДА 15 24 00154 УИА Е7(М15)
// COMMENT-SOURCE esml.be:2012 ФОРМИРОВАНИЕ АДРЕСА
// PROVENANCE lst-code PROVED  OBJECT 3620000066400154
    emit_word(W_0803, f);
    // --- WORD 0804 @ 063444 ---
// GENERATED/FROM-LST esml.lst:2168 N_GEN 2084 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST esml.lst:2169 N_GEN 2085 КОМАНДА 00 010 0134  СЧ    Е23
// COMMENT-SOURCE esml.be:2014 УСТАНОВИТЬ М32
// PROVENANCE lst-code PROVED  OBJECT 6444003200100134
    emit_word(W_0804, f);
    // --- WORD 0805 @ 063445 ---
// GENERATED/FROM-LST esml.lst:2170 N_GEN 2086 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE esml.be:2015 КОД ЗАПРОСА
// COMMENT-SOURCE esml.be:2016 ПЕРЕХОД К ТВ40
// COMMENT-SOURCE esml.be:2019 ПОЕС – ПРОВЕРКА ОБЩЕГО МГ *
// COMMENT-SOURCE esml.be:2020 ПРОВЕРЯЕТ, ЯВЛЯЕТСЯ ЛИ МГ ОБЩИМ. *
// COMMENT-SOURCE esml.be:2021 ВХОД: М15, ФКУС, ИНФСЛЭ *
// COMMENT-SOURCE esml.be:2022 ВЫХОД: ПЕРЕХОД К БИБ, УЗЩ8В *
// COMMENT-SOURCE esml.be:2023 ИСПОЛЬЗУЕТ: М13, М15 *
// PROVENANCE lst-reloc TESTED  OBJECT 0300444202200000
    emit_word(W_0805, f);
    // === SECTION: ПОЕС ===
    // --- WORD 0806 @ 063446 ---
// GENERATED/FROM-LST esml.lst:2180 N_GEN 2095 КОМАНДА 00 010 0000 ПОЕС СЧ ФКУС
// GENERATED/FROM-LST esml.lst:2181 N_GEN 2096 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 L: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE esml.be:2025 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0010062000110513
    emit_word(W_0806, f);
    // --- WORD 0807 @ 063447 ---
// GENERATED/FROM-LST esml.lst:2182 N_GEN 2097 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST esml.lst:2183 N_GEN 2098 КОМАНДА 00 23  0000  МОД   РЯО
// GENERATED/N2 R: +ДИСП70/РЯО=000614 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001302300614
    emit_word(W_0807, f);
    // --- WORD 0808 @ 063450 ---
// GENERATED/FROM-LST esml.lst:2184 N_GEN 2099 КОМАНДА 15 010 0000 СЧ
// ОБЩТОМ(М15)
// GENERATED/FROM-LST esml.lst:2185 N_GEN 2100 КОМАНДА 13 026 0000 СД
// КТОМ-1(М13)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// COMMENT-SOURCE esml.be:2028 ВЗЯТЬ ОБЩТОМ
// PROVENANCE lst-reloc TESTED  OBJECT 6410007155263453
    emit_word(W_0808, f);
    // --- WORD 0809 @ 063451 ---
// GENERATED/FROM-LST esml.lst:2186 N_GEN 2101 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST esml.lst:2187 N_GEN 2102 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE esml.be:2030 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036010300111163
    emit_word(W_0809, f);
    // --- WORD 0810 @ 063452 ---
// GENERATED/FROM-LST esml.lst:2188 N_GEN 2103 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/FROM-LST esml.lst:2189 N_GEN 2104 КОМАНДА 00 27  0000  ПЕ    БИБ
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/N2 R: +ВЗУ/БИБ=005755 +extra 00000
// COMMENT-SOURCE esml.be:2033 СРАВНИТЬ С ЕС-5017
// PROVENANCE lst-reloc TESTED  OBJECT 0112231602705755
    emit_word(W_0810, f);
    // --- WORD 0811 @ 063453 ---
// GENERATED/FROM-LST esml.lst:2190 N_GEN 2105 КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
// GENERATED/FROM-LST esml.lst:2191 N_GEN 2106 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// COMMENT-SOURCE esml.be:2034 НЕ ЕС – БИБ
// COMMENT-SOURCE esml.be:2035 ПРОВЕРИТЬ ЗАПИСЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010061200360147
    emit_word(W_0811, f);
    // --- WORD 0812 @ 063454 ---
// GENERATED/FROM-LST esml.lst:2192 N_GEN 2107 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST esml.lst:2193 N_GEN 2108 КОМАНДА 00 26  0000  ПО    БИБ ЗП
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/N2 R: +ВЗУ/БИБ=005755 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116302605755
    emit_word(W_0812, f);
    // --- WORD 0813 @ 063455 ---
// GENERATED/FROM-LST esml.lst:2194 N_GEN 2109 КОМАНДА 13 24 00001  УИА   1(М13)
// GENERATED/FROM-LST esml.lst:2195 N_GEN 2110 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE esml.be:2038 ЗАПИСЬ – БИБ
// COMMENT-SOURCE esml.be:2039 КОД
// PROVENANCE lst-reloc TESTED  OBJECT 5640000100121163
    emit_word(W_0813, f);
    // --- WORD 0814 @ 063456 ---
// GENERATED/FROM-LST esml.lst:2196 N_GEN 2111 КОМАНДА 00 26  0000  ПО    БИ ЗП
// GENERATED/FROM-LST esml.lst:2197 N_GEN 2112 КОМАНДА 00 30  0000  ПБ    УЗЩ8В
// GENERATED/N2 L: +ВЗУ/БИ=005757 +extra 00000
// GENERATED/N2 R: +ВЗУ/УЗЩ8В=006002 +extra 00000
// COMMENT-SOURCE esml.be:2041 ЕСЛИ ЗП
// PROVENANCE lst-reloc TESTED  OBJECT 0260575703006002
    emit_word(W_0814, f);
    // === SECTION: ПРЛЕС ===
    // --- WORD 0815 @ 063457 ---
// GENERATED/FROM-LST esml.lst:2206 N_GEN 2121 КОМАНДА 00 033 4115 ПРЛЕС УВВ
// ’4115’
// GENERATED/FROM-LST esml.lst:2207 N_GEN 2122 КОМАНДА 00 22 62335  МОДА  Е9Е8
// COMMENT-SOURCE esml.be:2042 ПЕРЕХОД К УЗЩ8В
// COMMENT-SOURCE esml.be:2045 ПРЛЕС – ОБРАБОТКА ЗАВЕРШЕНИЯ ОБМЕНА С ЕС-5017 *
// COMMENT-SOURCE esml.be:2046 ПРОВЕРЯЕТ ГОТОВНОСТЬ И ФОРМИРУЕТ ОТВЕТ. *
// COMMENT-SOURCE esml.be:2047 ВХОД: М15 *
// COMMENT-SOURCE esml.be:2048 ВЫХОД: ПЕРЕХОД К ПРЛЕН, ПРЛ2К *
// COMMENT-SOURCE esml.be:2049 ИСПОЛЬЗУЕТ: М15 *
// COMMENT-SOURCE esml.be:2051 ЧТЕНИЕ СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0033411502262335
    emit_word(W_0815, f);
    // --- WORD 0816 @ 063460 ---
// GENERATED/FROM-LST esml.lst:2208 N_GEN 2123 КОМАНДА 00 011 0000  И
// GENERATED/FROM-LST esml.lst:2209 N_GEN 2124 КОМАНДА 00 012 0153  НТЖ   Е8
// COMMENT-SOURCE esml.be:2052 ПРОВЕРИТЬ ГОТОВНОСТЬ
// PROVENANCE lst-code PROVED  OBJECT 0011000000120153
    emit_word(W_0816, f);
    // --- WORD 0817 @ 063461 ---
// GENERATED/FROM-LST esml.lst:2210 N_GEN 2125 КОМАНДА 00 26  0000  ПО    ПРЛЕН
// GENERATED/FROM-LST esml.lst:2211 N_GEN 2126 КОМАНДА 15 010 0143 СЧ Е16(М15)
// GENERATED/N2 L: +ДМЛМБ/ПРЛЕН=064666 +extra 00000
// COMMENT-SOURCE esml.be:2055 ГОТОВА – ПРЛЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0266466664100143
    emit_word(W_0817, f);
    // --- WORD 0818 @ 063462 ---
// GENERATED/FROM-LST esml.lst:2212 N_GEN 2127 КОМАНДА 00 30  0000  ПБ    ПРЛ2К
// GENERATED/N2 L: +ДМЛМБ/ПРЛ2К=064642 +extra 00000
// COMMENT-SOURCE esml.be:2056 ФОРМИРОВАНИЕ ОТВЕТА
// COMMENT-SOURCE esml.be:2057 ПЕРЕХОД К ПРЛ2К
// COMMENT-SOURCE esml.be:2060 ЕСМ1 – ОБРАБОТКА ОШИБКИ МГ *
// COMMENT-SOURCE esml.be:2061 СБРАСЫВАЕТ ПРИЗНАКИ И ФОРМИРУЕТ ОТВЕТ. *
// COMMENT-SOURCE esml.be:2062 ВХОД: М1, М3, М15 *
// COMMENT-SOURCE esml.be:2063 ВЫХОД: ПЕРЕХОД К E13(М1) *
// COMMENT-SOURCE esml.be:2064 ИСПОЛЬЗУЕТ: М1, М3, М15 *
// PROVENANCE lst-reloc TESTED  OBJECT 0306464202200000
    emit_word(W_0818, f);
    // === SECTION: ЕСМ1 ===
    // --- WORD 0819 @ 063463 ---
// GENERATED/FROM-LST esml.lst:2222 N_GEN 2136 КОМАНДА 00 040 0015 ЕСМ1 УИ М15
// GENERATED/FROM-LST esml.lst:2223 N_GEN 2137 КОМАНДА 00 22 63601  МОДА  D63601
// COMMENT-SOURCE esml.be:2066 СОХРАНИТЬ М15
// PROVENANCE lst-code PROVED  OBJECT 0040001502263601
    emit_word(W_0819, f);
    // --- WORD 0820 @ 063464 ---
// GENERATED/FROM-LST esml.lst:2226 N_GEN 2138 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:2227 N_GEN 2139 КОМАНДА 00 015 0153  ИЛИ   Е8
// COMMENT-SOURCE esml.be:2067 ФОРМИРОВАНИЕ МАСКИ
// PROVENANCE lst-code PROVED  OBJECT 0010000000150153
    emit_word(W_0820, f);
    // --- WORD 0821 @ 063465 ---
// GENERATED/FROM-LST esml.lst:2228 N_GEN 2140 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST esml.lst:2229 N_GEN 2141 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE esml.be:2070 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 6436010002402003
    emit_word(W_0821, f);
    // --- WORD 0822 @ 063466 ---
// GENERATED/FROM-LST esml.lst:2230 N_GEN 2142 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST esml.lst:2231 N_GEN 2143 КОМАНДА 00 010 0000  СЧ    МГЗ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +КИТ/МГЗ=072325 +extra 00000
// COMMENT-SOURCE esml.be:2071 БЛОКИРОВКА
// PROVENANCE lst-reloc TESTED  OBJECT 0000221301102325
    emit_word(W_0822, f);
    // --- WORD 0823 @ 063467 ---
// GENERATED/FROM-LST esml.lst:2232 N_GEN 2144 КОМАНДА 00 020 0000  СБР   СМ
// GENERATED/FROM-LST esml.lst:2233 N_GEN 2145 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE esml.be:2073 СБРОСИТЬ ПРИЗНАКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0020221300360141
    emit_word(W_0823, f);
    // --- WORD 0824 @ 063470 ---
// GENERATED/FROM-LST esml.lst:2234 N_GEN 2146 КОМАНДА 03 015 0010  ИЛИ   8(М3)
// GENERATED/FROM-LST esml.lst:2235 N_GEN 2147 КОМАНДА 03 000 0010  ЗП    8(М3)
// COMMENT-SOURCE esml.be:2076 ФОРМИРОВАНИЕ ОТВЕТА
// PROVENANCE lst-code PROVED  OBJECT 1415001014000010
    emit_word(W_0824, f);
    // --- WORD 0825 @ 063471 ---
// GENERATED/FROM-LST esml.lst:2236 N_GEN 2148 КОМАНДА 01 30 00146 ПБ Е13(М1)
// COMMENT-SOURCE esml.be:2078 ПЕРЕХОД ПО АДРЕСУ
// COMMENT-SOURCE esml.be:2080 К2529 – МАСКА ДЛЯ СБРОСА СБОЕВ
// PROVENANCE lst-code PROVED  OBJECT 0700014602200000
    emit_word(W_0825, f);
    // === SECTION: К2529 ===
    // --- WORD 0826 @ 063472 ---
// GENERATED/FROM-LST esml.lst:2240 N_GEN 2151 КОМАНДА 7777774077 777777 К2529
// КОНД В’7777774077777777’ , МАСКА СБРОСА СЧ ТЧИКА СБОЕВ
// COMMENT-SOURCE esml.be:2081 МАСКА СБРОСА СЧЁТЧИКА СБОЕВ
// PROVENANCE lst-data PROVED  OBJECT 7777774077777777
    emit_word(W_0826, f);
    // === SECTION: МСК ===
    // --- WORD 0827 @ 063473 ---
// GENERATED/FROM-LST esml.lst:2243 N_GEN 2154 КОМАНДА 0000000000 031400 МСК
// КОНД П’0000У0’
// COMMENT-SOURCE esml.be:2083 МСК – МАСКА ДЛЯ ОБРАБОТКИ ОШИБОК
// COMMENT-SOURCE esml.be:2084 МАСКА ОШИБОК
// PROVENANCE lst-data PROVED  OBJECT 0000000000031400
    emit_word(W_0827, f);
    // === SECTION: П15 ===
    // --- WORD 0828 @ 063474 ---
// GENERATED/FROM-LST esml.lst:2246 N_GEN 2157 КОМАНДА 0000000000 000015 П15
// КОНД П’00000,’
// COMMENT-SOURCE esml.be:2086 П15 – КОНСТАНТА ДЛЯ ОПРЕДЕЛЕНИЯ КОДА ОШИБКИ
// COMMENT-SOURCE esml.be:2087 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000015
    emit_word(W_0828, f);
    // === SECTION: ДВАС ===
    // --- WORD 0829 @ 063475 ---
// GENERATED/FROM-LST esml.lst:2249 N_GEN 2160 КОМАНДА 0000000000 003407 ДВАС
// КОНД П’000077’
// COMMENT-SOURCE esml.be:2089 ДВАС – КОНСТАНТА ДЛЯ ФОРМИРОВАНИЯ НОМЕРА
// COMMENT-SOURCE esml.be:2090 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    emit_word(W_0829, f);
    // === SECTION: D63476 ===
    // --- WORD 0830 @ 063476 ---
// GENERATED/FROM-LST esml.lst:2252 N_GEN 2163 КОМАНДА 0022604302 600000 D63476
// КОНД П’1МГ-00’
// COMMENT-SOURCE esml.be:2092 D63476 – ТЕКСТ ЗАПРОСА
// COMMENT-SOURCE esml.be:2093 ТЕКСТ ЗАПРОСА
// PROVENANCE lst-data PROVED  OBJECT 0022604302600000
    emit_word(W_0830, f);
    // === SECTION: ТТЕС ===
    // --- WORD 0831 @ 063477 ---
// GENERATED/FROM-LST esml.lst:2255 N_GEN 2166 КОМАНДА 0022604302 600000 ТТЕС
// ТЕКСТ П’1МГ-00 ЛЕНТА ЕС.ДАЙ НОМЕР↑0000’ , ТЕКСТ
// COMMENT-SOURCE esml.be:2095 ТТЕС – ТЕКСТ ЗАПРОСА НА ПОДКЛЮЧЕНИЕ
// COMMENT-SOURCE esml.be:2096 ТЕКСТ
// PROVENANCE lst-data PROVED  OBJECT 0022604302600000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 063500 ---
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362544513231040
    emit_word(W_0832, f);
    // --- WORD 0833 @ 063501 ---
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362246103422040
    emit_word(W_0833, f);
    // --- WORD 0834 @ 063502 ---
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1220745513426045
    emit_word(W_0834, f);
    // --- WORD 0835 @ 063503 ---
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1401040000000000
    emit_word(W_0835, f);
    // === SECTION: СМИ1 ===
    // --- WORD 0836 @ 063504 ---
// GENERATED/FROM-LST esml.lst:2268 N_GEN 2175 КОМАНДА 14 010 0000 СМИ1 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST esml.lst:2269 N_GEN 2176 КОМАНДА 00 011 0154  И     Е7
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE esml.be:2099 СМИ1 – ОБРАБОТКА ОШИБКИ МАЛОЙ ЛЕНТЫ *
// COMMENT-SOURCE esml.be:2100 ПРОВЕРЯЕТ ЗАКАЗ И ФОРМИРУЕТ ОТВЕТ. *
// COMMENT-SOURCE esml.be:2101 ВХОД: М1, М14 *
// COMMENT-SOURCE esml.be:2102 ВЫХОД: ПЕРЕХОД К И7И1, ВЫХ1 *
// COMMENT-SOURCE esml.be:2103 ИСПОЛЬЗУЕТ: М1, М7, М14 *
// COMMENT-SOURCE esml.be:2105 ПРОВЕРИТЬ ЗАКАЗ
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110154
    emit_word(W_0836, f);
    // --- WORD 0837 @ 063505 ---
// GENERATED/FROM-LST esml.lst:2270 N_GEN 2177 КОМАНДА 00 26 63506  ПО    И7И1
// GENERATED/FROM-LST esml.lst:2271 N_GEN 2178 КОМАНДА 07 24 00000  УИА   0(М7)
// COMMENT-SOURCE esml.be:2107 НЕ ДВИЖЕНИЕ – И7И1
// PROVENANCE lst-code PROVED  OBJECT 0266350636400000
    emit_word(W_0837, f);
    // === SECTION: И7И1 ===
    // --- WORD 0838 @ 063506 ---
// GENERATED/FROM-LST esml.lst:2272 N_GEN 2179 КОМАНДА 07 044 0001 И7И1 УИИ
// М1(М7)
// GENERATED/FROM-LST esml.lst:2273 N_GEN 2180 КОМАНДА 00 30  0000  ПБ    ВЫХ1
// GENERATED/N2 R: +ДМЛМБ/ВЫХ1=064742 +extra 00000
// COMMENT-SOURCE esml.be:2108 КОД
// COMMENT-SOURCE esml.be:2109 ВОССТАНОВИТЬ М1
// PROVENANCE lst-reloc TESTED  OBJECT 3444000103064742
    emit_word(W_0838, f);
    // === SECTION: МЛ1ЕС ===
    // --- WORD 0839 @ 063507 ---
// GENERATED/FROM-LST esml.lst:2282 N_GEN 2189 КОМАНДА 00 010 0000 МЛ1ЕС СЧ
// РЗМГЕС
// GENERATED/FROM-LST esml.lst:2283 N_GEN 2190 КОМАНДА 13 011 0073 И Е48-8(М13)
// GENERATED/N2 L: +КИТ/РЗМГЕС=072105 +extra 00000
// COMMENT-SOURCE esml.be:2110 ПЕРЕХОД К ВЫХ1
// COMMENT-SOURCE esml.be:2113 МЛ1ЕС – ОБРАБОТКА ЗАКАЗА НА РАЗМЕТКУ ЕС *
// COMMENT-SOURCE esml.be:2114 ПРОВЕРЯЕТ ПРАВА И ФОРМИРУЕТ ЗАКАЗ. *
// COMMENT-SOURCE esml.be:2115 ВХОД: М3, М7, М13 *
// COMMENT-SOURCE esml.be:2116 ВЫХОД: ПЕРЕХОД К E8(М7), G63516 *
// COMMENT-SOURCE esml.be:2117 ИСПОЛЬЗУЕТ: М1, М3, М13, М16 *
// COMMENT-SOURCE esml.be:2119 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0110210554110073
    emit_word(W_0839, f);
    // --- WORD 0840 @ 063510 ---
// GENERATED/FROM-LST esml.lst:2284 N_GEN 2191 КОМАНДА 07 26 00153 ПО Е8(М7) МГ
// НЕ ДЛЯ РАЗМЕТКИ ЕС , НЕ ДЛЯ РАЗМЕТКИ
// GENERATED/FROM-LST esml.lst:2285 N_GEN 2192 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE esml.be:2121 НЕ ДЛЯ РАЗМЕТКИ
// PROVENANCE lst-code PROVED  OBJECT 3660015302402003
    emit_word(W_0840, f);
    // --- WORD 0841 @ 063511 ---
// GENERATED/FROM-LST esml.lst:2286 N_GEN 2193 КОМАНДА 00 010 0000  СЧ    РЗМГЕС
// GENERATED/FROM-LST esml.lst:2287 N_GEN 2194 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +КИТ/РЗМГЕС=072105 +extra 00000
// COMMENT-SOURCE esml.be:2122 БЛОКИРОВКА
// COMMENT-SOURCE esml.be:2123 ФОРМИРОВАНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0110210500360140
    emit_word(W_0841, f);
    // --- WORD 0842 @ 063512 ---
// GENERATED/FROM-LST esml.lst:2288 N_GEN 2195 КОМАНДА 00 015 0146  ИЛИ   Е13
// GENERATED/FROM-LST esml.lst:2291 N_GEN 2196 КОМАНДА 07 000 0032  ЗП    26(М7)
// COMMENT-SOURCE esml.be:2125 ПРИЗНАК ЕС
// PROVENANCE lst-code PROVED  OBJECT 0015014634000032
    emit_word(W_0842, f);
    // --- WORD 0843 @ 063513 ---
// GENERATED/FROM-LST esml.lst:2292 N_GEN 2197 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST esml.lst:2293 N_GEN 2198 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/NБЛ=003357 +extra 60000
// COMMENT-SOURCE esml.be:2127 ПРОВЕРИТЬ НОМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000063357
    emit_word(W_0843, f);
    // --- WORD 0844 @ 063514 ---
// GENERATED/FROM-LST esml.lst:2294 N_GEN 2199 КОМАНДА 00 26 63516  ПО    G63516
// GENERATED/FROM-LST esml.lst:2295 N_GEN 2200 КОМАНДА 07 010 0032  СЧ    26(М7)
// COMMENT-SOURCE esml.be:2128 СРАВНИТЬ С ПРЕДЕЛОМ
// COMMENT-SOURCE esml.be:2129 ЕСЛИ В ПРЕДЕЛЕ
// PROVENANCE lst-code PROVED  OBJECT 0266351634100032
    emit_word(W_0844, f);
    // --- WORD 0845 @ 063515 ---
// GENERATED/FROM-LST esml.lst:2296 N_GEN 2201 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST esml.lst:2297 N_GEN 2202 КОМАНДА 07 000 0032  ЗП    26(М7)
// COMMENT-SOURCE esml.be:2130 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 0015010734000032
    emit_word(W_0845, f);
    // === SECTION: G63516 ===
    // --- WORD 0846 @ 063516 ---
// GENERATED/FROM-LST esml.lst:2298 N_GEN 2203 КОМАНДА 03 010 0000 G63516 СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST esml.lst:2299 N_GEN 2204 КОМАНДА 07 27 00146 ПЕ Е13(М7) МГ
// ЗАНЯТ
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE esml.be:2133 ПРОВЕРИТЬ ЗАНЯТОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 1410057336700146
    emit_word(W_0846, f);
    // --- WORD 0847 @ 063517 ---
// GENERATED/FROM-LST esml.lst:2300 N_GEN 2205 КОМАНДА 00 010 0000  СЧ    ШРЕС
// GENERATED/FROM-LST esml.lst:2301 N_GEN 2206 КОМАНДА 00 023 0000  НЕД
// GENERATED/N2 L: +ДИСП70/ШРЕС=002072 +extra 00000
// COMMENT-SOURCE esml.be:2134 ЗАНЯТ
// COMMENT-SOURCE esml.be:2135 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0010207200230000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 063520 ---
// GENERATED/FROM-LST esml.lst:2302 N_GEN 2207 КОМАНДА 00 040 0001 УИ М1 НОМЕР
// ЗАДАЧИ РАЗМЕТКИ , НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST esml.lst:2303 N_GEN 2208 КОМАНДА 00 042 0003  СЧИ   М3
// COMMENT-SOURCE esml.be:2137 НОМЕР ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0040000100420003
    emit_word(W_0848, f);
    // --- WORD 0849 @ 063521 ---
// GENERATED/FROM-LST esml.lst:2304 N_GEN 2209 КОМАНДА 00 22 62333  МОДА  ПРОМ
// GENERATED/FROM-LST esml.lst:2305 N_GEN 2210 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE esml.be:2138 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0226233300000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 063522 ---
// GENERATED/FROM-LST esml.lst:2306 N_GEN 2211 КОМАНДА 07 010 0032  СЧ    26(М7)
// GENERATED/FROM-LST esml.lst:2307 N_GEN 2212 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE esml.be:2141 ФОРМИРОВАНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3410003200110230
    emit_word(W_0850, f);
    // --- WORD 0851 @ 063523 ---
// GENERATED/FROM-LST esml.lst:2308 N_GEN 2213 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST esml.lst:2309 N_GEN 2214 КОМАНДА 00 22 62333  МОДА  ПРОМ
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007202262333
    emit_word(W_0851, f);
    // --- WORD 0852 @ 063524 ---
// GENERATED/FROM-LST esml.lst:2310 N_GEN 2215 КОМАНДА 00 015 0000  ИЛИ
// GENERATED/FROM-LST esml.lst:2311 N_GEN 2216 КОМАНДА 01 23 0000 МОД НЗАД(М1) N
// БОБИНЫ И N МГ , ЗАПИСАТЬ
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE esml.be:2144 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0015000006302222
    emit_word(W_0852, f);
    // --- WORD 0853 @ 063525 ---
// GENERATED/FROM-LST esml.lst:2312 N_GEN 2217 КОМАНДА 00 000 0000 ЗП 0 НА
// СУММАТОР РАЗМЕТКИ
// GENERATED/FROM-LST esml.lst:2313 N_GEN 2218 КОМАНДА 03 044 0013 УИИ М13(М3)
// COMMENT-SOURCE esml.be:2146 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 0000000014440013
    emit_word(W_0853, f);
    // --- WORD 0854 @ 063526 ---
// GENERATED/FROM-LST esml.lst:2314 N_GEN 2219 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST esml.lst:2315 N_GEN 2220 КОМАНДА 07 30 0000 ПБ СТМГ+13(М7)
// GENERATED/N2 R: +ДИСП70/СТМГ=001531 +literal 00015 +extra 00000
// COMMENT-SOURCE esml.be:2148 СОХРАНИТЬ
// COMMENT-SOURCE esml.be:2149 СЧЁТЧИК
// PROVENANCE lst-reloc TESTED  OBJECT 7247777637001546
    emit_word(W_0854, f);
    // === SECTION: РЗЕС ===
    // --- WORD 0855 @ 063527 ---
// GENERATED/FROM-LST esml.lst:2325 N_GEN 2230 КОМАНДА 16 35 63536 РЗЕС ПИНО
// ВХЭ70Б(М16) НЕ ЗАЯВКА , ЕСЛИ НЕ 0 ВХЭ70Б
// GENERATED/FROM-LST esml.lst:2326 N_GEN 2231 КОМАНДА 00 010 0000  СЧ    ШРЕС
// GENERATED/N2 R: +ДИСП70/ШРЕС=002072 +extra 00000
// COMMENT-SOURCE esml.be:2150 ПЕРЕХОД
// COMMENT-SOURCE esml.be:2153 РЗЕС – ОБРАБОТКА ЗАКАЗА НА РАЗМЕТКУ ЕС *
// COMMENT-SOURCE esml.be:2154 ЗАХВАТЫВАЕТ РАЗМЕТКУ И ЗАКРЫВАЕТ ЗАДАЧУ. *
// COMMENT-SOURCE esml.be:2155 ВХОД: М16 *
// COMMENT-SOURCE esml.be:2156 ВЫХОД: ПЕРЕХОД К ВХЭ70Б, РЗЕС1, ЭКВЫХ *
// COMMENT-SOURCE esml.be:2157 ИСПОЛЬЗУЕТ: М16, М32, М33, ШРЕС *
// COMMENT-SOURCE esml.be:2158 ВЫЗЫВАЕТ: АНВО9Б *
// COMMENT-SOURCE esml.be:2160 ЕСЛИ НЕ 0 – ВХЭ70Б
// PROVENANCE lst-reloc TESTED  OBJECT 7356353600102072
    emit_word(W_0855, f);
    // --- WORD 0856 @ 063530 ---
// GENERATED/FROM-LST esml.lst:2327 N_GEN 2232 КОМАНДА 00 26 63532  ПО    РЗЕС1
// GENERATED/FROM-LST esml.lst:2328 N_GEN 2233 КОМАНДА 00 010 0103 СЧ Е48
// РАЗМЕТКА УЖЕ ИДЕТ , УСТАНОВИТЬ ОТВЕТ
// COMMENT-SOURCE esml.be:2161 ПРОВЕРИТЬ РАЗМЕТКУ
// COMMENT-SOURCE esml.be:2162 СВОБОДНА – РЗЕС1
// PROVENANCE lst-code PROVED  OBJECT 0266353200100103
    emit_word(W_0856, f);
    // --- WORD 0857 @ 063531 ---
// GENERATED/FROM-LST esml.lst:2329 N_GEN 2234 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST esml.lst:2330 N_GEN 2235 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// COMMENT-SOURCE esml.be:2163 УСТАНОВИТЬ ОТВЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 0000221303005000
    emit_word(W_0857, f);
    // === SECTION: РЗЕС1 ===
    // --- WORD 0858 @ 063532 ---
// GENERATED/FROM-LST esml.lst:2331 N_GEN 2236 КОМАНДА 00 23 0000 РЗЕС1 МОД НЗАД
// GENERATED/FROM-LST esml.lst:2332 N_GEN 2237 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE esml.be:2165 ПЕРЕХОД К ЭКВЫХ
// COMMENT-SOURCE esml.be:2166 УСТАНОВИТЬ ШРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0230222272400000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 063533 ---
// GENERATED/FROM-LST esml.lst:2333 N_GEN 2238 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/FROM-LST esml.lst:2334 N_GEN 2239 КОМАНДА 00 000 0000  ЗП    ШРЕС
// GENERATED/N2 R: +ДИСП70/ШРЕС=002072 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010010200002072
    emit_word(W_0859, f);
    // --- WORD 0860 @ 063534 ---
// GENERATED/FROM-LST esml.lst:2335 N_GEN 2240 КОМАНДА 00 042 0032  СЧИ   М32
// GENERATED/FROM-LST esml.lst:2336 N_GEN 2241 КОМАНДА 00 040 0033  УИ    М33
// COMMENT-SOURCE esml.be:2170 УСТАНОВИТЬ АДРЕС ВОЗВРАТА
// PROVENANCE lst-code PROVED  OBJECT 0042003200400033
    emit_word(W_0860, f);
    // --- WORD 0861 @ 063535 ---
// GENERATED/FROM-LST esml.lst:2337 N_GEN 2242 КОМАНДА 00 30 0000 ПБ АНВО9Б НА
// ЗАКРЫТИЕ ЗАДАЧИ , ПЕРЕХОД К АНВО9Б
// GENERATED/N2 L: +ВЗУ/АНВО9Б=006433 +extra 00000
// COMMENT-SOURCE esml.be:2172 ПЕРЕХОД К АНВО9Б
// COMMENT-SOURCE esml.be:2175 ВХЭ70Б – ОБРАБОТКА ОСВОБОЖДЕНИЯ РАЗМЕТКИ *
// COMMENT-SOURCE esml.be:2176 СБРАСЫВАЕТ ПРИЗНАКИ РАЗМЕТКИ. *
// COMMENT-SOURCE esml.be:2177 ВХОД: М16 *
// COMMENT-SOURCE esml.be:2178 ВЫХОД: ПЕРЕХОД К ЧИШК, ВХЭ70А *
// COMMENT-SOURCE esml.be:2179 ИСПОЛЬЗУЕТ: М16, ШРЕС, РЗМГЕС *
// PROVENANCE lst-reloc TESTED  OBJECT 0300643302200000
    emit_word(W_0861, f);
    // === SECTION: ВХЭ70Б ===
    // --- WORD 0862 @ 063536 ---
// GENERATED/FROM-LST esml.lst:2347 N_GEN 2251 КОМАНДА 16 25 77777 ВХЭ70Б СЛИА
// -1(М16)
// GENERATED/FROM-LST esml.lst:2348 N_GEN 2252 КОМАНДА 16 34 63540 ПИО ЧИШК(М16)
// ОСВОБОЖДЕНИЕ РАЗМЕТКИ , ОСВОБОЖДЕНИЕ
// COMMENT-SOURCE esml.be:2181 ПРОВЕРИТЬ КОД
// PROVENANCE lst-code PROVED  OBJECT 7257777773463540
    emit_word(W_0862, f);
    // --- WORD 0863 @ 063537 ---
// GENERATED/FROM-LST esml.lst:2349 N_GEN 2253 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST esml.lst:2350 N_GEN 2254 КОМАНДА 00 30  0000  ПБ    ВХЭ70А
// GENERATED/N2 R: +ВЗУ/ВХЭ70А=005415 +extra 00000
// COMMENT-SOURCE esml.be:2182 ОСВОБОЖДЕНИЕ
// COMMENT-SOURCE esml.be:2183 ВОССТАНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 7250000103005415
    emit_word(W_0863, f);
    // === SECTION: ЧИШК ===
    // --- WORD 0864 @ 063540 ---
// GENERATED/FROM-LST esml.lst:2351 N_GEN 2255 КОМАНДА 00 010 0000 ЧИШК СЧ
// РЗМГЕС ОСВОБОЖДЕНИЕ РАЗМЕТКИ ЕС , СБРОСИТЬ РЗМГЕС
// GENERATED/FROM-LST esml.lst:2352 N_GEN 2256 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КИТ/РЗМГЕС=072105 +extra 00000
// COMMENT-SOURCE esml.be:2184 ПЕРЕХОД К ВХЭ70А
// COMMENT-SOURCE esml.be:2185 СБРОСИТЬ РЗМГЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0110210500360050
    emit_word(W_0864, f);
    // --- WORD 0865 @ 063541 ---
// GENERATED/FROM-LST esml.lst:2353 N_GEN 2257 КОМАНДА 00 023 0000  НЕД   П7
// GENERATED/FROM-LST esml.lst:2356 N_GEN 2258 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 30000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023116300111163
    emit_word(W_0865, f);
    // --- WORD 0866 @ 063542 ---
// GENERATED/FROM-LST esml.lst:2357 N_GEN 2259 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST esml.lst:2358 N_GEN 2260 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400016
    emit_word(W_0866, f);
    // --- WORD 0867 @ 063543 ---
// GENERATED/FROM-LST esml.lst:2359 N_GEN 2261 КОМАНДА 16 25 00040 СЛИА
// ’40’(М16)
// GENERATED/FROM-LST esml.lst:2360 N_GEN 2262 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE esml.be:2191 ФОРМИРОВАНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 7250004000100163
    emit_word(W_0867, f);
    // --- WORD 0868 @ 063544 ---
// GENERATED/FROM-LST esml.lst:2361 N_GEN 2263 КОМАНДА 00 012 0146  НТЖ   Е13
// GENERATED/FROM-LST esml.lst:2362 N_GEN 2264 КОМАНДА 00 012 0000  НТЖ   ПРСВЛ
// GENERATED/N2 R: +ДИСП70/ПРСВЛ=003360 +extra 20000
// COMMENT-SOURCE esml.be:2192 СБРОСИТЬ ПРИЗНАКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0012014600123360
    emit_word(W_0868, f);
    // --- WORD 0869 @ 063545 ---
// GENERATED/FROM-LST esml.lst:2363 N_GEN 2265 КОМАНДА 16 011 0000 И
// ТЗНМЛ-24(М16)
// GENERATED/FROM-LST esml.lst:2364 N_GEN 2266 КОМАНДА 16 000 0000 ЗП
// ТЗНМЛ-24(М16)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7011057370000573
    emit_word(W_0869, f);
    // --- WORD 0870 @ 063546 ---
// GENERATED/FROM-LST esml.lst:2365 N_GEN 2267 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST esml.lst:2366 N_GEN 2268 КОМАНДА 00 000 0000  ЗП    ШРЕС
// GENERATED/N2 R: +ДИСП70/ШРЕС=002072 +extra 00000
// COMMENT-SOURCE esml.be:2197 ОЧИСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002072
    emit_word(W_0870, f);
    // --- WORD 0871 @ 063547 ---
// GENERATED/FROM-LST esml.lst:2367 N_GEN 2269 КОМАНДА 00 000 0000  ЗП    РЗМГЕС
// GENERATED/FROM-LST esml.lst:2368 N_GEN 2270 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// GENERATED/N2 L: +КИТ/РЗМГЕС=072105 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100210503005000
    emit_word(W_0871, f);
    // === SECTION: АНУС ===
    // --- WORD 0872 @ 063550 ---
// GENERATED/FROM-LST esml.lst:2378 N_GEN 2280 КОМАНДА 00 22 63572 АНУС МОДА
// СТАР
// GENERATED/FROM-LST esml.lst:2379 N_GEN 2281 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE esml.be:2200 ПЕРЕХОД К ЭКВЫХ
// COMMENT-SOURCE esml.be:2203 АНУС – ОБРАБОТКА ЗАКАЗА НА ОБМЕН С ЕС-5017 *
// COMMENT-SOURCE esml.be:2204 ПРОВЕРЯЕТ СОСТОЯНИЕ И ФОРМИРУЕТ ЗАКАЗ. *
// COMMENT-SOURCE esml.be:2205 ВХОД: М1, М3, М7, М15, М16 *
// COMMENT-SOURCE esml.be:2206 ВЫХОД: ПЕРЕХОД К E3(М1), Е15П2(М1) *
// COMMENT-SOURCE esml.be:2207 ИСПОЛЬЗУЕТ: М1, М3, М4, М7, М15, М16 *
// COMMENT-SOURCE esml.be:2208 ВЫЗЫВАЕТ: ИЗ10В8 *
// COMMENT-SOURCE esml.be:2210 ПРОВЕРИТЬ СОСТОЯНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0226357200100000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 063551 ---
// GENERATED/FROM-LST esml.lst:2380 N_GEN 2282 КОМАНДА 15 011 0133 И Е24(М15)
// GENERATED/FROM-LST esml.lst:2381 N_GEN 2283 КОМАНДА 16 24 0000 УИА
// СБМГМД-12(М16) !М16 - РАБОТА С ДИСП70 , АДРЕС
// GENERATED/N2 R: +ДИСП70/СБМГМД=001671 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no esml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6411013372401655
    emit_word(W_0873, f);
    // --- WORD 0874 @ 063552 ---
// GENERATED/FROM-LST esml.lst:2382 N_GEN 2284 КОМАНДА 01 26 00160 ПО Е3(М1)
// !ПР37А-ПИ3(М1) МГ ВКЛ. , ЕСЛИ ВКЛЮЧЕН
// GENERATED/FROM-LST esml.lst:2383 N_GEN 2285 КОМАНДА 16 24 0000 УИА
// СБМГМД-44(М16)
// GENERATED/N2 R: +ДИСП70/СБМГМД=001671 -literal 00054 +extra 00000
// COMMENT-SOURCE esml.be:2213 АДРЕС
// COMMENT-SOURCE esml.be:2214 ЕСЛИ ВКЛЮЧЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0660016072401615
    emit_word(W_0874, f);
    // --- WORD 0875 @ 063553 ---
// GENERATED/FROM-LST esml.lst:2384 N_GEN 2286 КОМАНДА 00 010 0000  СЧ    ШРЕС
// GENERATED/FROM-LST esml.lst:2385 N_GEN 2287 КОМАНДА 01 26 00160 ПО Е3(М1) НЕТ
// В РЕШ. , НЕТ В РЕШЕНИИ
// GENERATED/N2 L: +ДИСП70/ШРЕС=002072 +extra 00000
// COMMENT-SOURCE esml.be:2215 АДРЕС
// COMMENT-SOURCE esml.be:2216 ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0010207206600160
    emit_word(W_0875, f);
    // --- WORD 0876 @ 063554 ---
// GENERATED/FROM-LST esml.lst:2386 N_GEN 2288 КОМАНДА 16 24 0000 УИА
// СБМГМД-35(М16)
// GENERATED/FROM-LST esml.lst:2387 N_GEN 2289 КОМАНДА 00 010 0000  СЧ    РЗМГЕС
// GENERATED/N2 L: +ДИСП70/СБМГМД=001671 -literal 00043 +extra 00000
// GENERATED/N2 R: +КИТ/РЗМГЕС=072105 +extra 00000
// COMMENT-SOURCE esml.be:2217 НЕТ В РЕШЕНИИ
// COMMENT-SOURCE esml.be:2218 АДРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 7240162601102105
    emit_word(W_0876, f);
    // --- WORD 0877 @ 063555 ---
// GENERATED/FROM-LST esml.lst:2388 N_GEN 2290 КОМАНДА 01 27 00160 ПЕ Е3(М1) 24
// ВЫД.
// GENERATED/FROM-LST esml.lst:2389 N_GEN 2291 КОМАНДА 07 010 0000 СЧ
// ТР5-ПРИКАЗ(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE esml.be:2219 ПРОВЕРИТЬ РЗМГЕС
// COMMENT-SOURCE esml.be:2220 ЗАНЯТА
// PROVENANCE lst-reloc TESTED  OBJECT 0670016034101327
    emit_word(W_0877, f);
    // --- WORD 0878 @ 063556 ---
// GENERATED/FROM-LST esml.lst:2390 N_GEN 2292 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST esml.lst:2391 N_GEN 2293 КОМАНДА 00 036 0140  СДА   64+32
// COMMENT-SOURCE esml.be:2221 ПРОВЕРИТЬ ПРИКАЗ
// PROVENANCE lst-code PROVED  OBJECT 0036004000360140
    emit_word(W_0878, f);
    // --- WORD 0879 @ 063557 ---
// GENERATED/FROM-LST esml.lst:2392 N_GEN 2294 КОМАНДА 07 000 0000 ЗП
// РЯ1-ПРИКАЗ(М7)
// GENERATED/FROM-LST esml.lst:2393 N_GEN 2295 КОМАНДА 01 26 00160 ПО Е3(М1) НЕТ
// БОБ.
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE esml.be:2224 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400004606600160
    emit_word(W_0879, f);
    // --- WORD 0880 @ 063560 ---
// GENERATED/FROM-LST esml.lst:2394 N_GEN 2296 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST esml.lst:2395 N_GEN 2297 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// COMMENT-SOURCE esml.be:2225 НЕТ БОБИНЫ
// COMMENT-SOURCE esml.be:2226 ПЕРЕВОД В 8-Ю СИСТЕМУ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104644
    emit_word(W_0880, f);
    // --- WORD 0881 @ 063561 ---
// GENERATED/FROM-LST esml.lst:2396 N_GEN 2298 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST esml.lst:2397 N_GEN 2299 КОМАНДА 07 000 0000 ЗП
// РЯ2-ПРИКАЗ(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE esml.be:2228 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036003434000047
    emit_word(W_0881, f);
    // --- WORD 0882 @ 063562 ---
// GENERATED/FROM-LST esml.lst:2398 N_GEN 2300 КОМАНДА 07 010 0000 СЧ
// РЯ2-ПРИКАЗ(М7)
// GENERATED/FROM-LST esml.lst:2399 N_GEN 2301 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE esml.be:2229 СОХРАНИТЬ
// COMMENT-SOURCE esml.be:2230 ФОРМИРОВАНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3410004700360104
    emit_word(W_0882, f);
    // --- WORD 0883 @ 063563 ---
// GENERATED/FROM-LST esml.lst:2400 N_GEN 2302 КОМАНДА 03 015 0073 ИЛИ Е48-8(М3)
// GENERATED/FROM-LST esml.lst:2401 N_GEN 2303 КОМАНДА 00 000 0000  ЗП    РЗМГЕС
// GENERATED/N2 R: +КИТ/РЗМГЕС=072105 +extra 00000
// COMMENT-SOURCE esml.be:2232 НОМЕР МГ
// PROVENANCE lst-reloc TESTED  OBJECT 1415007301002105
    emit_word(W_0883, f);
    // --- WORD 0884 @ 063564 ---
// GENERATED/FROM-LST esml.lst:2402 N_GEN 2304 КОМАНДА 04 24 77777  УИА   -1(М4)
// GENERATED/FROM-LST esml.lst:2403 N_GEN 2305 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE esml.be:2233 ЗАПИСАТЬ
// COMMENT-SOURCE esml.be:2234 УСТАНОВИТЬ
// PROVENANCE lst-code PROVED  OBJECT 2247777702402003
    emit_word(W_0884, f);
    // --- WORD 0885 @ 063565 ---
// GENERATED/FROM-LST esml.lst:2404 N_GEN 2306 КОМАНДА 01 30 0000 ПБ Е15П2(М1)
// GENERATED/N2 L: +ДИСП70/Е15П2=000170 +extra 00000
// COMMENT-SOURCE esml.be:2235 БЛОКИРОВКА
// COMMENT-SOURCE esml.be:2236 ПЕРЕХОД
// COMMENT-SOURCE esml.be:2238 КОНСТАНТЫ И РАБОЧИЕ ЯЧЕЙКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0700017002200000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 063566 ---
// GENERATED/FROM-LST esml.lst:2408 N_GEN 2309 КОМАНДА 0000000000 077776 КОНД
// В’0000000000077776’ , КОНСТАНТА
// COMMENT-SOURCE esml.be:2239 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0000000000077776
    emit_word(W_0886, f);
    // === SECTION: Н2728 ===
    // --- WORD 0887 @ 063567 ---
// GENERATED/FROM-LST esml.lst:2409 N_GEN 2310 КОМАНДА 7777776377 777777 Н2728
// КОНД В’7777776377777777’ , МАСКА ДЛЯ КУС
// COMMENT-SOURCE esml.be:2240 МАСКА ДЛЯ КУС
// PROVENANCE lst-data PROVED  OBJECT 7777776377777777
    emit_word(W_0887, f);
    // === SECTION: П160 ===
    // --- WORD 0888 @ 063570 ---
// GENERATED/FROM-LST esml.lst:2410 N_GEN 2311 КОМАНДА 00 00 00160 П160 КОНД
// А(Е3)
// COMMENT-SOURCE esml.be:2241 АДРЕС ПРОЦЕДУРЫ E3
// PROVENANCE lst-data PROVED  OBJECT 0000000000000160
    emit_word(W_0888, f);
    // === SECTION: ГАШЕС ===
    // --- WORD 0889 @ 063571 ---
// GENERATED/FROM-LST esml.lst:2411 N_GEN 2312 КОМАНДА 0000037700 177777 ГАШЕС
// КОНД В’0000037700177777’ , МАСКА ГАШЕНИЯ
// COMMENT-SOURCE esml.be:2242 МАСКА ГАШЕНИЯ
// PROVENANCE lst-data PROVED  OBJECT 0000037700177777
    emit_word(W_0889, f);
    // === SECTION: СТАР ===
    // --- WORD 0890 @ 063572 ---
// COMMENT-SOURCE esml.be:2243 СОСТОЯНИЕ МГ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 063573 ---
// GENERATED/FROM-LST esml.lst:2413 N_GEN 2314 КОМАНДА 0077777777 777777 КОНД
// В’0077777777777777’ , КОНСТАНТА
// COMMENT-SOURCE esml.be:2244 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0077777777777777
    emit_word(W_0891, f);
    // === SECTION: D63574 ===
    // --- WORD 0892 @ 063574 ---
// GENERATED/FROM-LST esml.lst:2414 N_GEN 2315 КОМАНДА 0000037700 000000 D63574
// КОНД В’0000037700000000’ , МАСКА
// COMMENT-SOURCE esml.be:2245 МАСКА
// PROVENANCE lst-data PROVED  OBJECT 0000037700000000
    emit_word(W_0892, f);
    // === SECTION: Е1352К ===
    // --- WORD 0893 @ 063575 ---
// COMMENT-SOURCE esml.be:2246 ЯЧЕЙКА ПРИЗНАКА ОШИБКИ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0893, f);
    // === SECTION: D63576 ===
    // --- WORD 0894 @ 063576 ---
// COMMENT-SOURCE esml.be:2247 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // === SECTION: РЯНБ ===
    // --- WORD 0895 @ 063577 ---
// COMMENT-SOURCE esml.be:2248 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // === SECTION: Р ===
    // --- WORD 0896 @ 063600 ---
// COMMENT-SOURCE esml.be:2249 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0896, f);
    // === SECTION: D63601 ===
    // --- WORD 0897 @ 063601 ---
// GENERATED/FROM-LST esml.lst:2421 N_GEN 2320 КОМАНДА 4010020040 100000 D63601
// КОНД В’4010020040100000’ , КОНСТАНТА
// COMMENT-SOURCE esml.be:2250 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 4010020040100000
    emit_word(W_0897, f);
    // === SECTION: ПРФ ===
    // --- WORD 0898 @ 063602 ---
// GENERATED/FROM-LST esml.lst:2422 N_GEN 2321 КОМАНДА 0000000000 200100 ПРФ
// КОНД П’00010F’
// COMMENT-SOURCE esml.be:2251 МАСКА ПРОВЕРКИ ФОРМАТА
// PROVENANCE lst-data PROVED  OBJECT 0000000000200100
    emit_word(W_0898, f);
    fclose(f);
    return 0;
}
