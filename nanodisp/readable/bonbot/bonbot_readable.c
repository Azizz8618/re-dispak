// bonbot_readable.c - editable C source for БОНБОТ (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/bonbot.lst
// SHA256 LST : cc74351dcec7f2b6391aa089cb2cb160335ca119eb49977020acdb8a57aad9b7
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/bonbot.be
// SHA256 BE  : 8f2f8ac1465e5f7badc095d45de947685f83919dab1b90821bd0eb8a32afee5c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/bonbot.be.tab
// SHA256 TAB : b127eeba8308355a18f8dd1601b1bf2ff07a3f406400e2c3b4b0b5a7626356d2
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bonbot.from_nano.bin
// SHA256 REF : 57da960e5d79a69ef7f31cc7fd8a48d6e67145cdce33b2b34182291aedcff4c5
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bonbot.etalon.bin
// SHA256 ETALON:
// 57da960e5d79a69ef7f31cc7fd8a48d6e67145cdce33b2b34182291aedcff4c5
// ЗОНА зонгп 430422 (0422, cache G0422-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01776 (1022 words, 6132 bytes), base 030000(8), src 'bonbot'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: bonbot.lst / bonbot.be; owner/address from bonbot.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/bonbot.readable.c.bin";
static const char *SYM_VN = "ВН"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_DL = "ДЛ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_N = "Н"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_AT = "АТ"; // owner СОСТАВ; bonbot.be ВНЕШ
static const char *SYM_YACHOK = "ЯЧОК"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_ESLV = "ЕСЛВ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_EPUSK = "ЕПУСК"; // owner СОСТАВ; bonbot.be ВНЕШ
static const char *SYM_EPRIG = "ЕПРИГ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_ETAV = "ЕТАВ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_EOK = "ЕОК"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_EPRIM = "ЕПРИМ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_ESVD = "ЕСВД"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_EZVON = "ЕЗВОН"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E15P2 = "Е15П2"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P13 = "П13"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E18P16 = "Е18П16"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_KMIN = "КМИН"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P23 = "П23"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E16E17 = "Е16Е17"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E46E45 = "Е46Е45"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SHPRIK = "ШПРИК"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SHKPUSK = "ШКПУСК"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SHOCH = "ШОЧ"; // owner РОБОТ; bonbot.be ВНЕШ
static const char *SYM_SHZN = "ШЗН"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TRR = "ТРР"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TRR1 = "ТРР1"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SHZZ = "ШЗЗ"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_SHSBROS = "ШСБРОС"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_MSZAK = "МСЗАК"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TABTIP = "ТАБТИП"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; bonbot.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; bonbot.be ВНЕШ
static const char *SYM_SHKUT = "ШКУТ"; // owner ВЗУ; bonbot.be ВНЕШ
static const char *SYM_DLYAE71 = "ДЛЯЭ71"; // owner ТЕРМ; bonbot.be ВНЕШ
static const char *SYM_NUS = "НУС"; // owner НЕРОТ; bonbot.be.tab:206
static const char *SYM_ANL = "АNL"; // owner НЕРОТ; bonbot.be.tab:4
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; bonbot.be ВНЕШ
static const char *SYM_VIDILI = "VIDIЛИ"; // owner БОЭК1; bonbot.be ВНЕШ
static const char *SYM_P16 = "П16"; // owner КАЧКА; bonbot.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; bonbot.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; bonbot.be ВНЕШ
static const char *SYM_KONSBR = "КОНСБР"; // owner КИТ; bonbot.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; bonbot.be ВНЕШ
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; bonbot.be ВНЕШ
static const char *SYM_VPPS = "ВППС"; // owner КИТ; bonbot.be ВНЕШ
static const char *SYM_P143 = "П143"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_KODREG = "КОДРЕГ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SBROSB = "СБРОСБ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_USTVDK = "УСТВДК"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_KONVYD = "КОНВЫД"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_PEOT = "ПЕОТ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_E48E24 = "Е48Е24"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_KOT = "КОТ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHSTRLO = "ШСТRLО"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_MYZHDEM = "МЫЖДЕМ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKOLA = "ШКОЛА"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_ASOT = "АСОТ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SLON = "СЛОN"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKUST1 = "ШКУСТ1"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKVID1 = "ШКВИД1"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKOTL = "ШКОТЛ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHZNKT1 = "ШЗНКТ1"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKE71 = "ШКЭ71"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKVE71 = "ШКВЭ71"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKVYD = "ШКВЫД"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SH31 = "Ш31"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_TAYNA = "ТАЙНА"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKOKVD = "ШКОКВД"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHTO = "ШТО"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKZAK = "ШКЗАК"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHBUDIL = "ШБУДИЛ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKNOV = "ШКНОВ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKZAKV = "ШКЗАКВ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHSVYAT = "ШСВЯТ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_LTVYD = "ЛТВЫД"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_LTVYD1 = "ЛТВЫД1"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SV = "СВ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SP = "СП"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SLOG = "СЛОГ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHESTR = "ШЕСТР"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_ASOSH = "АСОШ"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_KUSNER = "КУСНЕР"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHKVID = "ШКВИД"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHNR = "ШНР"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHRIN = "ШРИН"; // owner МОТТ; bonbot.be ВНЕШ
static const char *SYM_SHVD130 = "ШVD130"; // owner МОТТ; bonbot.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0083 bonbot.lst:28 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ 2 1 0^ 3";
// N_GEN 0085 bonbot.lst:30 OBJECT 0000000200300003 [PROVED]
static const char *TEXT_02 = "3 7 7 7 3 7";
// N_GEN 0090 bonbot.lst:35 OBJECT 0060340701601407 [PROVED]
static const char *TEXT_03 = "_ _ _ _ А R";
// N_GEN 0093 bonbot.lst:38 OBJECT 0000000000020107 [PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0097 bonbot.lst:42 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_05 = "_ _ _ F^ _ _";
// N_GEN 0098 bonbot.lst:43 OBJECT 0000000060000000 [PROVED]
static const char *TEXT_06 = "F^ _ _ 4 _ _";
// N_GEN 0101 bonbot.lst:46 OBJECT 6000000001000000 [PROVED]
static const char *TEXT_07 = "_ _ _ _ _ 9";
// N_GEN 0102 bonbot.lst:47 OBJECT 0000000000000011 [PROVED]
static const char *TEXT_08 = "_ _ _ _ _ 7";
// N_GEN 0104 bonbot.lst:49 OBJECT 0000000000000007 [PROVED]
static const char *TEXT_09 = "+ 4 3 ␤ _ П";
// N_GEN 0112 bonbot.lst:57 OBJECT 0240200337000057 [PROVED]
static const char *TEXT_10 = "* _ _ Z 0^ _";
// N_GEN 0141 bonbot.lst:88 OBJECT 0620000023100000 [PROVED]
static const char *TEXT_11 = "_ 1^ В _ ⏨^ R";
// N_GEN 0151 bonbot.lst:98 OBJECT 0010044200110107 [TESTED]
static const char *TEXT_12 = "_ Б^ В _ 1 В";
// N_GEN 0155 bonbot.lst:103 OBJECT 0012044200000442 [TESTED]
static const char *TEXT_13 = "4 .^ [ 4 °^ )";
// N_GEN 0161 bonbot.lst:109 OBJECT 0110702701157023 [TESTED]
static const char *TEXT_14 = "_ 0^ \" / 9 В";
// N_GEN 0184 bonbot.lst:132 OBJECT 0010013403004442 [TESTED]
static const char *TEXT_15 = "_ 0^ ≡ / 7 Т";
// N_GEN 0188 bonbot.lst:136 OBJECT 0010012503003462 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: bonbot.lst КОМАНДА/N ГЕН; bonbot.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1022 // ДЛИНА ПРОГ=01776
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_VN = 1; // 0000001(8) ВН owner МОТТ; bonbot.be ВНЕШ
static const int A_000003_DL = 3; // 0000003(8) ДЛ owner МОТТ; bonbot.be ВНЕШ
static const int A_000011_N = 9; // 0000011(8) Н owner МОТТ; bonbot.be ВНЕШ
static const int A_000050_AT = 40; // 0000050(8) АТ owner СОСТАВ; bonbot.be ВНЕШ
static const int A_000066_YACHOK = 54;
// 0000066(8) ЯЧОК owner ДИСП70; bonbot.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; bonbot.be ВНЕШ
static const int A_000117_ESLV = 79;
// 0000117(8) ЕСЛВ owner МОТТ; bonbot.be ВНЕШ
static const int A_000121_EPUSK = 81;
// 0000121(8) ЕПУСК owner СОСТАВ; bonbot.be ВНЕШ
static const int A_000122_EPRIG = 82;
// 0000122(8) ЕПРИГ owner МОТТ; bonbot.be ВНЕШ
static const int A_000124_ETAV = 84;
// 0000124(8) ЕТАВ owner МОТТ; bonbot.be ВНЕШ
static const int A_000127_EOK = 87;
// 0000127(8) ЕОК owner ДИСП70; bonbot.be ВНЕШ
static const int A_000127_EPRIM = 87;
// 0000127(8) ЕПРИМ owner МОТТ; bonbot.be ВНЕШ
static const int A_000130_ESVD = 88;
// 0000130(8) ЕСВД owner МОТТ; bonbot.be ВНЕШ
static const int A_000140_EZVON = 96;
// 0000140(8) ЕЗВОН owner МОТТ; bonbot.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; bonbot.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000170_E15P2 = 120;
// 0000170(8) Е15П2 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000217_P13 = 143;
// 0000217(8) П13 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; bonbot.be ВНЕШ
static const int A_000222_E18P16 = 146;
// 0000222(8) Е18П16 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000371_KMIN = 249;
// 0000371(8) КМИН owner ДИСП70; bonbot.be ВНЕШ
static const int A_000373_P6 = 251;
// 0000373(8) П6 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; bonbot.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; bonbot.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; bonbot.be ВНЕШ
static const int A_000450_P23 = 296;
// 0000450(8) П23 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000462_E16E17 = 306;
// 0000462(8) Е16Е17 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000542_E46E45 = 354;
// 0000542(8) Е46Е45 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; bonbot.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; bonbot.be ВНЕШ
static const int A_001525_SHPRIK = 853;
// 0001525(8) ШПРИК owner ДИСП70; bonbot.be ВНЕШ
static const int A_001526_SHKPUSK = 854;
// 0001526(8) ШКПУСК owner ДИСП70; bonbot.be ВНЕШ
static const int A_001675_SHOCH = 957;
// 0001675(8) ШОЧ owner РОБОТ; bonbot.be ВНЕШ
static const int A_002075_SHZN = 1085;
// 0002075(8) ШЗН owner ДИСП70; bonbot.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; bonbot.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; bonbot.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; bonbot.be ВНЕШ
static const int A_002345_TRR = 1253;
// 0002345(8) ТРР owner ДИСП70; bonbot.be ВНЕШ
static const int A_002347_TRR1 = 1255;
// 0002347(8) ТРР1 owner ДИСП70; bonbot.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; bonbot.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; bonbot.be ВНЕШ
static const int A_002645_SHZZ = 1445;
// 0002645(8) ШЗЗ owner ДИСП70; bonbot.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; bonbot.be ВНЕШ
static const int A_003001_SHSBROS = 1537;
// 0003001(8) ШСБРОС owner ДИСП70; bonbot.be ВНЕШ
static const int A_003003_MSZAK = 1539;
// 0003003(8) МСЗАК owner ДИСП70; bonbot.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; bonbot.be ВНЕШ
static const int A_003424_TABTIP = 1812;
// 0003424(8) ТАБТИП owner ДИСП70; bonbot.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; bonbot.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; bonbot.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; bonbot.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; bonbot.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; bonbot.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; bonbot.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; bonbot.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; bonbot.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; bonbot.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; bonbot.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; bonbot.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; bonbot.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; bonbot.be ВНЕШ
static const int A_007025_SHKUT = 3605;
// 0007025(8) ШКУТ owner ВЗУ; bonbot.be ВНЕШ
static const int A_007275_DLYAE71 = 3773;
// 0007275(8) ДЛЯЭ71 owner ТЕРМ; bonbot.be ВНЕШ
static const int A_011647_NUS = 5031;
// 0011647(8) НУС owner НЕРОТ; bonbot.be.tab:206
static const int A_011675_ANL = 5053;
// 0011675(8) АNL owner НЕРОТ; bonbot.be.tab:4
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; bonbot.be ВНЕШ
static const int A_017263_VIDILI = 7859;
// 0017263(8) VIDIЛИ owner БОЭК1; bonbot.be ВНЕШ
static const int A_072027_P16 = 29719;
// 0072027(8) П16 owner КАЧКА; bonbot.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; bonbot.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; bonbot.be ВНЕШ
static const int A_072111_KONSBR = 29769;
// 0072111(8) КОНСБР owner КИТ; bonbot.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; bonbot.be ВНЕШ
static const int A_072366_TBL = 29942;
// 0072366(8) ТБЛ owner КИТ; bonbot.be ВНЕШ
static const int A_072721_VPPS = 30161;
// 0072721(8) ВППС owner КИТ; bonbot.be ВНЕШ
static const int A_076015_P143 = 31757;
// 0076015(8) П143 owner МОТТ; bonbot.be ВНЕШ
static const int A_076021_KODREG = 31761;
// 0076021(8) КОДРЕГ owner МОТТ; bonbot.be ВНЕШ
static const int A_076453_SBROSB = 32043;
// 0076453(8) СБРОСБ owner МОТТ; bonbot.be ВНЕШ
static const int A_076502_USTVDK = 32066;
// 0076502(8) УСТВДК owner МОТТ; bonbot.be ВНЕШ
static const int A_076552_KONVYD = 32106;
// 0076552(8) КОНВЫД owner МОТТ; bonbot.be ВНЕШ
static const int A_076742_PEOT = 32226;
// 0076742(8) ПЕОТ owner МОТТ; bonbot.be ВНЕШ
static const int A_076766_E48E24 = 32246;
// 0076766(8) Е48Е24 owner МОТТ; bonbot.be ВНЕШ
static const int A_076767_KOT = 32247;
// 0076767(8) КОТ owner МОТТ; bonbot.be ВНЕШ
static const int A_076770_SHSTRLO = 32248;
// 0076770(8) ШСТRLО owner МОТТ; bonbot.be ВНЕШ
static const int A_076772_MYZHDEM = 32250;
// 0076772(8) МЫЖДЕМ owner МОТТ; bonbot.be ВНЕШ
static const int A_076773_SHKOLA = 32251;
// 0076773(8) ШКОЛА owner МОТТ; bonbot.be ВНЕШ
static const int A_076774_ASOT = 32252;
// 0076774(8) АСОТ owner МОТТ; bonbot.be ВНЕШ
static const int A_076775_SLON = 32253;
// 0076775(8) СЛОN owner МОТТ; bonbot.be ВНЕШ
static const int A_076777_SHKUST1 = 32255;
// 0076777(8) ШКУСТ1 owner МОТТ; bonbot.be ВНЕШ
static const int A_077001_SHKVID1 = 32257;
// 0077001(8) ШКВИД1 owner МОТТ; bonbot.be ВНЕШ
static const int A_077002_SHKOTL = 32258;
// 0077002(8) ШКОТЛ owner МОТТ; bonbot.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; bonbot.be ВНЕШ
static const int A_077004_SHZNKT1 = 32260;
// 0077004(8) ШЗНКТ1 owner МОТТ; bonbot.be ВНЕШ
static const int A_077005_SHKE71 = 32261;
// 0077005(8) ШКЭ71 owner МОТТ; bonbot.be ВНЕШ
static const int A_077006_SHKVE71 = 32262;
// 0077006(8) ШКВЭ71 owner МОТТ; bonbot.be ВНЕШ
static const int A_077010_SHKVYD = 32264;
// 0077010(8) ШКВЫД owner МОТТ; bonbot.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; bonbot.be ВНЕШ
static const int A_077012_SH31 = 32266;
// 0077012(8) Ш31 owner МОТТ; bonbot.be ВНЕШ
static const int A_077013_TAYNA = 32267;
// 0077013(8) ТАЙНА owner МОТТ; bonbot.be ВНЕШ
static const int A_077014_SHKOKVD = 32268;
// 0077014(8) ШКОКВД owner МОТТ; bonbot.be ВНЕШ
static const int A_077015_SHTO = 32269;
// 0077015(8) ШТО owner МОТТ; bonbot.be ВНЕШ
static const int A_077016_SHKZAK = 32270;
// 0077016(8) ШКЗАК owner МОТТ; bonbot.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; bonbot.be ВНЕШ
static const int A_077021_SHBUDIL = 32273;
// 0077021(8) ШБУДИЛ owner МОТТ; bonbot.be ВНЕШ
static const int A_077022_SHKNOV = 32274;
// 0077022(8) ШКНОВ owner МОТТ; bonbot.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; bonbot.be ВНЕШ
static const int A_077024_SHKZAKV = 32276;
// 0077024(8) ШКЗАКВ owner МОТТ; bonbot.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; bonbot.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; bonbot.be ВНЕШ
static const int A_077031_SHSVYAT = 32281;
// 0077031(8) ШСВЯТ owner МОТТ; bonbot.be ВНЕШ
static const int A_077036_LTVYD = 32286;
// 0077036(8) ЛТВЫД owner МОТТ; bonbot.be ВНЕШ
static const int A_077037_LTVYD1 = 32287;
// 0077037(8) ЛТВЫД1 owner МОТТ; bonbot.be ВНЕШ
static const int A_077040_SV = 32288;
// 0077040(8) СВ owner МОТТ; bonbot.be ВНЕШ
static const int A_077041_SP = 32289;
// 0077041(8) СП owner МОТТ; bonbot.be ВНЕШ
static const int A_077102_SLOG = 32322;
// 0077102(8) СЛОГ owner МОТТ; bonbot.be ВНЕШ
static const int A_077111_SHESTR = 32329;
// 0077111(8) ШЕСТР owner МОТТ; bonbot.be ВНЕШ
static const int A_077163_ASOSH = 32371;
// 0077163(8) АСОШ owner МОТТ; bonbot.be ВНЕШ
static const int A_077176_KUSNER = 32382;
// 0077176(8) КУСНЕР owner МОТТ; bonbot.be ВНЕШ
static const int A_077206_SHKVID = 32390;
// 0077206(8) ШКВИД owner МОТТ; bonbot.be ВНЕШ
static const int A_077207_SHNR = 32391;
// 0077207(8) ШНР owner МОТТ; bonbot.be ВНЕШ
static const int A_077210_SHRIN = 32392;
// 0077210(8) ШРИН owner МОТТ; bonbot.be ВНЕШ
static const int A_077211_SHVD130 = 32393;
// 0077211(8) ШVD130 owner МОТТ; bonbot.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0082 bonbot.lst:27 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0083 bonbot.lst:28 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0084 bonbot.lst:29 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 33652739;
// N_GEN 0085 bonbot.lst:30 OBJECT 0000000200300003 [PROVED]
static const long long W_0006 = 0;
// N_GEN 0086 bonbot.lst:31 OBJECT 0000000000000000 [PROVED]
static const long long W_0007 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0087 bonbot.lst:32 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 280856435359743;
// N_GEN 0088 bonbot.lst:33 OBJECT 7766777403777777 [PROVED]
static const long long W_0025 = 159739165695;
// N_GEN 0089 bonbot.lst:34 OBJECT 0002246114435777 [PROVED]
static const long long W_0026 = 3328717554439;
// N_GEN 0090 bonbot.lst:35 OBJECT 0060340701601407 [PROVED]
static const long long W_0027 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 8263;
// N_GEN 0093 bonbot.lst:38 OBJECT 0000000000020107 [PROVED]
static const long long W_0030 = 16540204269568;
// N_GEN 0094 bonbot.lst:39 OBJECT 0360542100000000 [PROVED]
static const long long W_0031 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 119;
// N_GEN 0096 bonbot.lst:41 OBJECT 0000000000000167 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0097 bonbot.lst:42 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 12582912;
// N_GEN 0098 bonbot.lst:43 OBJECT 0000000060000000 [PROVED]
static const long long W_0035 = 281474976464895;
// N_GEN 0099 bonbot.lst:44 OBJECT 7777777777037777 [PROVED]
static const long long W_0036 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 211106232795136;
// N_GEN 0101 bonbot.lst:46 OBJECT 6000000001000000 [PROVED]
static const long long W_0038 = 9;
// N_GEN 0102 bonbot.lst:47 OBJECT 0000000000000011 [PROVED]
static const long long W_0039 = 7;
// N_GEN 0104 bonbot.lst:49 OBJECT 0000000000000007 [PROVED]
static const long long W_0040 = 11012354605103;
// N_GEN 0112 bonbot.lst:57 OBJECT 0240200337000057 [PROVED]
static const long long W_0041 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0042 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0043 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0044 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0045 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0046 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0047 = 5008190865436;
// N_GEN 0118 bonbot.lst:63 OBJECT 0110701734000034 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0048 = 549756079631;
// N_GEN 0120 bonbot.lst:65 OBJECT 0010000001007017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0049 = 123695519170613;
// N_GEN 0122 bonbot.lst:67 OBJECT 3410003336600065 [PROVED]
static const long long W_0050 = 22050613788672;
// N_GEN 0124 bonbot.lst:69 OBJECT 0500701700100000 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0051 = 123145755594255;
// N_GEN 0126 bonbot.lst:71 OBJECT 3400003301107017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0052 = 18486663581199;
// N_GEN 0128 bonbot.lst:73 OBJECT 0415010301007017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0053 = 10995173982236;
// N_GEN 0131 bonbot.lst:76 OBJECT 0240000334100034 [PROVED]
static const long long W_0054 = 135240920150134;
// N_GEN 0133 bonbot.lst:78 OBJECT 3660007300230166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0055 = 2199047405596;
// N_GEN 0135 bonbot.lst:82 OBJECT 0040000134100034 [PROVED]
static const long long W_0056 = 18280512225308;
// N_GEN 0137 bonbot.lst:84 OBJECT 0412010334000034 [PROVED]
static const long long W_0057 = 239693542785098;
// N_GEN 0139 bonbot.lst:86 OBJECT 6640000036200112 [PROVED]
static const long long W_0058 = 27487795707904;
// N_GEN 0141 bonbot.lst:88 OBJECT 0620000023100000 [PROVED]
static const long long W_0059 = 554621243463;
// N_GEN 0151 bonbot.lst:98 OBJECT 0010044200110107 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0060 = 135241155543040;
// N_GEN 0153 bonbot.lst:100 OBJECT 3660011102200000 [PROVED]
static const long long W_0061 = 692060160290;
// N_GEN 0155 bonbot.lst:103 OBJECT 0012044200000442 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 20000
static const long long W_0062 = 5008318062099;
// N_GEN 0161 bonbot.lst:109 OBJECT 0110702701157023 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0063 = 5076709016553;
// N_GEN 0163 bonbot.lst:111 OBJECT 0111700334001751 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 10000
static const long long W_0064 = 133057464631296;
// N_GEN 0165 bonbot.lst:113 OBJECT 3620173272400000 [PROVED]
static const long long W_0065 = 133042030641152;
// N_GEN 0167 bonbot.lst:115 OBJECT 3620010276400000 [PROVED]
static const long long W_0066 = 123711860179017;
// N_GEN 0169 bonbot.lst:117 OBJECT 3410175136600111 [PROVED]
static const long long W_0067 = 1307649900546;
// N_GEN 0171 bonbot.lst:119 OBJECT 0023016600400002 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0068 = 2061994349529;
// N_GEN 0173 bonbot.lst:121 OBJECT 0036003034151731 [PROVED]
static const long long W_0069 = 246290611995625;
// N_GEN 0175 bonbot.lst:123 OBJECT 7000000034101751 [PROVED]
static const long long W_0070 = 35872698270697;
// N_GEN 0177 bonbot.lst:125 OBJECT 1012010334001751 [PROVED]
static const long long W_0071 = 10995182485530;
// N_GEN 0182 bonbot.lst:130 OBJECT 0240000374440032 [PROVED]
static const long long W_0072 = 551300106530;
// N_GEN 0184 bonbot.lst:132 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0073 = 11012361980291;
// N_GEN 0186 bonbot.lst:134 OBJECT 0240200373104603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0074 = 551182665522;
// N_GEN 0188 bonbot.lst:136 OBJECT 0010012503003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0075 = 81913976717482;
// N_GEN 0196 bonbot.lst:146 OBJECT 2250002537000252 [PROVED]
static const long long W_0076 = 81916124201130;
// N_GEN 0198 bonbot.lst:148 OBJECT 2250022537000252 [PROVED]
static const long long W_0077 = 116548240671117;
// N_GEN 0200 bonbot.lst:150 OBJECT 3240000037000615 [PROVED]
static const long long W_0078 = 11012354605536;
// N_GEN 0202 bonbot.lst:152 OBJECT 0240200337000740 [PROVED]
static const long long W_0079 = 5008141320371;
// N_GEN 0204 bonbot.lst:154 OBJECT 0110701437000263 [TESTED] N2 L:
// +МОТТ/ШКОКВД=077014 +extra 00000
static const long long W_0080 = 35755418226775;
// N_GEN 0213 bonbot.lst:163 OBJECT 1010236500110127 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0081 = 135792087303413;
// N_GEN 0215 bonbot.lst:165 OBJECT 3670021710102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0082 = 619959779505;
// N_GEN 0217 bonbot.lst:167 OBJECT 0011013036700261 [TESTED] N2 L:
// +МОТТ/ЕСВД=000130 +extra 10000
static const long long W_0083 = 133042751012864;
// N_GEN 0219 bonbot.lst:169 OBJECT 3620015572400000 [PROVED]
static const long long W_0084 = 40153488819178;
// N_GEN 0221 bonbot.lst:171 OBJECT 1110236634001752 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0085 = 555697669365;
// N_GEN 0223 bonbot.lst:173 OBJECT 0010054212302365 [TESTED] N2 L:
// +ДИСП70/Е46Е45=000542 +extra 00000
static const long long W_0086 = 2131189;
// N_GEN 0225 bonbot.lst:175 OBJECT 0000000010102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0087 = 39603725795343;
// N_GEN 0227 bonbot.lst:177 OBJECT 1100236600400017 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0088 = 619892670572;
// N_GEN 0229 bonbot.lst:179 OBJECT 0011012436700154 [TESTED] N2 L:
// +МОТТ/ЕТАВ=000124 +extra 10000
static const long long W_0089 = 5008353431619;
// N_GEN 0232 bonbot.lst:182 OBJECT 0110703110110103 [TESTED] N2 L:
// +МОТТ/ШСВЯТ=077031 +extra 00000
static const long long W_0090 = 135791514783253;
// N_GEN 0234 bonbot.lst:184 OBJECT 3670015500107025 [TESTED] N2 R:
// +ВЗУ/ШКУТ=007025 +extra 00000
static const long long W_0091 = 35803979546732;
// N_GEN 0236 bonbot.lst:186 OBJECT 1011010336700154 [PROVED]
static const long long W_0092 = 35755418312783;
// N_GEN 0239 bonbot.lst:189 OBJECT 1010236500360117 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0093 = 123764432044045;
// N_GEN 0241 bonbot.lst:191 OBJECT 3411004700400015 [PROVED]
static const long long W_0094 = 233698338276329;
// N_GEN 0243 bonbot.lst:193 OBJECT 6510604234001751 [TESTED] N2 L: NO OWNER for
// ВRЕАК0
static const long long W_0095 = 123711876956262;
// N_GEN 0245 bonbot.lst:195 OBJECT 3410175236600146 [PROVED]
static const long long W_0096 = 123711852240936;
// N_GEN 0247 bonbot.lst:197 OBJECT 3410175100360050 [PROVED]
static const long long W_0097 = 135241766274025;
// N_GEN 0249 bonbot.lst:199 OBJECT 3660015534001751 [PROVED]
static const long long W_0098 = 5008318045831;
// N_GEN 0251 bonbot.lst:201 OBJECT 0110702701117207 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0099 = 35803979513958;
// N_GEN 0253 bonbot.lst:203 OBJECT 1011010336600146 [PROVED]
static const long long W_0100 = 5076843987046;
// N_GEN 0255 bonbot.lst:205 OBJECT 0111701336700146 [TESTED] N2 L:
// +МОТТ/ТАЙНА=077013 +extra 10000
static const long long W_0101 = 123712060785641;
// N_GEN 0257 bonbot.lst:207 OBJECT 3410176534001751 [PROVED]
static const long long W_0102 = 11012349199605;
// N_GEN 0259 bonbot.lst:211 OBJECT 0240200312302365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0103 = 549906931816;
// N_GEN 0261 bonbot.lst:213 OBJECT 0010001100360150 [TESTED] N2 L:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0104 = 5144875565187;
// N_GEN 0263 bonbot.lst:215 OBJECT 0112674236600203 [TESTED] N2 L:
// +МОТТ/ПЕОТ=076742 +extra 20000
static const long long W_0105 = 5008017887299;
// N_GEN 0265 bonbot.lst:217 OBJECT 0110700510110103 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0106 = 5351630179846;
// N_GEN 0267 bonbot.lst:219 OBJECT 0115700601007006 [TESTED] N2 L:
// +МОТТ/ШКВЭ71=077006 +extra 50000
static const long long W_0107 = 136341640249344;
// N_GEN 0269 bonbot.lst:221 OBJECT 3700020302200000 [PROVED]
static const long long W_0108 = 35892859241717;
// N_GEN 0270 bonbot.lst:223 OBJECT 1012236510002365 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 20000
static const long long W_0109 = 11012346515454;
// N_GEN 0272 bonbot.lst:225 OBJECT 0240200300107776 [TESTED] N2 R: NO OWNER for
// SIМРLХ
static const long long W_0110 = 35803971771915;
// N_GEN 0274 bonbot.lst:227 OBJECT 1011010301157013 [TESTED] N2 R:
// +МОТТ/ТАЙНА=077013 +extra 50000
static const long long W_0111 = 4458361257987;
// N_GEN 0276 bonbot.lst:229 OBJECT 0100701302400003 [TESTED] N2 L:
// +МОТТ/ТАЙНА=077013 +extra 00000
static const long long W_0112 = 45651022872585;
// N_GEN 0278 bonbot.lst:231 OBJECT 1230236500100011 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0113 = 2063329439202;
// N_GEN 0280 bonbot.lst:233 OBJECT 0036015001126742 [TESTED] N2 R:
// +МОТТ/ПЕОТ=076742 +extra 20000
static const long long W_0114 = 133043741917184;
// N_GEN 0282 bonbot.lst:235 OBJECT 3620025076400000 [PROVED]
static const long long W_0115 = 135241943780856;
// N_GEN 0284 bonbot.lst:237 OBJECT 3660017001106770 [TESTED] N2 R:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0116 = 36078851498051;
// N_GEN 0286 bonbot.lst:239 OBJECT 1015010310120103 [PROVED]
static const long long W_0117 = 4458042134019;
// N_GEN 0288 bonbot.lst:241 OBJECT 0100677001107003 [TESTED] N2 L:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0118 = 35803979546750;
// N_GEN 0290 bonbot.lst:243 OBJECT 1011010336700176 [PROVED]
static const long long W_0119 = 136349223550976;
// N_GEN 0292 bonbot.lst:245 OBJECT 3700110702200000 [PROVED]
static const long long W_0120 = 5007799799875;
// N_GEN 0293 bonbot.lst:247 OBJECT 0110677010150103 [TESTED] N2 L:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0121 = 4458049962567;
// N_GEN 0295 bonbot.lst:249 OBJECT 0100677037001107 [TESTED] N2 L:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0122 = 35755418312788;
// N_GEN 0298 bonbot.lst:252 OBJECT 1010236500360124 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0123 = 620538560512;
// N_GEN 0300 bonbot.lst:254 OBJECT 0011017276600000 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0124 = 894728028174;
// N_GEN 0302 bonbot.lst:256 OBJECT 0015012174440016 [PROVED]
static const long long W_0125 = 13236234158080;
// N_GEN 0304 bonbot.lst:258 OBJECT 0300471502200000 [TESTED] N2 L:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0126 = 5076701347832;
// N_GEN 0305 bonbot.lst:260 OBJECT 0111700276577770 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 10000
static const long long W_0127 = 135791849930760;
// N_GEN 0307 bonbot.lst:262 OBJECT 3670020076500010 [PROVED]
static const long long W_0128 = 5008017887299;
// N_GEN 0309 bonbot.lst:264 OBJECT 0110700510110103 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0129 = 135241977339398;
// N_GEN 0311 bonbot.lst:266 OBJECT 3660017201117006 [TESTED] N2 R:
// +МОТТ/ШКВЭ71=077006 +extra 10000
static const long long W_0130 = 135244602409130;
// N_GEN 0313 bonbot.lst:268 OBJECT 3660042637000252 [PROVED]
static const long long W_0131 = 551600259078;
// N_GEN 0315 bonbot.lst:270 OBJECT 0010015574000006 [PROVED]
static const long long W_0132 = 35755418243160;
// N_GEN 0317 bonbot.lst:272 OBJECT 1010236500150130 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0133 = 35205662412898;
// N_GEN 0319 bonbot.lst:276 OBJECT 1000236500110142 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0134 = 135242226376371;
// N_GEN 0321 bonbot.lst:278 OBJECT 3660021067117263 [TESTED] N2 R:
// +БОЭК1/VIDIЛИ=017263 +extra 00000
static const long long W_0135 = 4999579021412;
// N_GEN 0323 bonbot.lst:280 OBJECT 0110601610330144 [TESTED] N2 L:
// +МОТТ/П143=076015 +literal 00001 +extra 00000
static const long long W_0136 = 275427695296512;
// N_GEN 0325 bonbot.lst:282 OBJECT 7650000174100000 [PROVED]
static const long long W_0137 = 263882874585208;
// N_GEN 0327 bonbot.lst:284 OBJECT 7400000500100170 [TESTED] N2 R:
// +ДИСП70/Е15П2=000170 +extra 00000
static const long long W_0138 = 899308060672;
// N_GEN 0329 bonbot.lst:286 OBJECT 0015054274000000 [TESTED] N2 L:
// +ДИСП70/Е46Е45=000542 +extra 50000
static const long long W_0139 = 123711867846662;
// N_GEN 0331 bonbot.lst:288 OBJECT 3410175174000006 [PROVED]
static const long long W_0140 = 555559682051;
// N_GEN 0333 bonbot.lst:290 OBJECT 0010053174000003 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0141 = 549771542535;
// N_GEN 0335 bonbot.lst:292 OBJECT 0010000074000007 [PROVED]
static const long long W_0142 = 37658525728066;
// N_GEN 0337 bonbot.lst:294 OBJECT 1044001703076502 [TESTED] N2 R:
// +МОТТ/УСТВДК=076502 +extra 00000
static const long long W_0143 = 5008318062083;
// N_GEN 0348 bonbot.lst:305 OBJECT 0110702701157003 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0144 = 35803979546782;
// N_GEN 0350 bonbot.lst:307 OBJECT 1011010336700236 [PROVED]
static const long long W_0145 = 45651039223808;
// N_GEN 0352 bonbot.lst:309 OBJECT 1230236576400000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0146 = 264432697598019;
// N_GEN 0354 bonbot.lst:311 OBJECT 7410001100360103 [TESTED] N2 L:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0147 = 135792352591881;
// N_GEN 0356 bonbot.lst:313 OBJECT 3670023674100011 [TESTED] N2 R:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0148 = 416536035486;
// N_GEN 0358 bonbot.lst:315 OBJECT 0006037336700236 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 60000
static const long long W_0149 = 35755418312808;
// N_GEN 0360 bonbot.lst:317 OBJECT 1010236500360150 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0150 = 2199257120777;
// N_GEN 0362 bonbot.lst:319 OBJECT 0040001574100011 [TESTED] N2 R:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0151 = 2062708477952;
// N_GEN 0364 bonbot.lst:321 OBJECT 0036010300310000 [PROVED]
static const long long W_0152 = 123162109977893;
// N_GEN 0366 bonbot.lst:323 OBJECT 3400175164122445 [TESTED] N2 R:
// +ДИСП70/ТАС=002445 +extra 20000
static const long long W_0153 = 620904883493;
// N_GEN 0368 bonbot.lst:325 OBJECT 0011022064122445 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0154 = 228720514203757;
// N_GEN 0370 bonbot.lst:327 OBJECT 6400244500100155 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +extra 00000
static const long long W_0155 = 9895619102975;
// N_GEN 0372 bonbot.lst:330 OBJECT 0220000067104377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0156 = 5008068235331;
// N_GEN 0373 bonbot.lst:331 OBJECT 0110701010150103 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0157 = 4458318397610;
// N_GEN 0375 bonbot.lst:333 OBJECT 0100701037000252 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0158 = 37658532839592;
// N_GEN 0377 bonbot.lst:335 OBJECT 1044001736200250 [PROVED]
static const long long W_0159 = 222101349629227;
// N_GEN 0379 bonbot.lst:337 OBJECT 6240000003076453 [TESTED] N2 R:
// +МОТТ/СБРОСБ=076453 +extra 00000
static const long long W_0160 = 11012348608579;
// N_GEN 0383 bonbot.lst:343 OBJECT 0240200310100103 [PROVED]
static const long long W_0161 = 5351747620365;
// N_GEN 0385 bonbot.lst:345 OBJECT 0115701501007015 [TESTED] N2 L:
// +МОТТ/ШТО=077015 +extra 50000
static const long long W_0162 = 567992701034;
// N_GEN 0387 bonbot.lst:347 OBJECT 0010207700150152 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0163 = 18244960426;
// N_GEN 0389 bonbot.lst:349 OBJECT 0000207737000252 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0164 = 53326314070058;
// N_GEN 0391 bonbot.lst:351 OBJECT 1410000000360052 [PROVED]
static const long long W_0165 = 5626241605696;
// N_GEN 0393 bonbot.lst:353 OBJECT 0121676610360100 [TESTED] N2 L:
// +МОТТ/Е48Е24=076766 +extra 10000
static const long long W_0166 = 52776563408962;
// N_GEN 0395 bonbot.lst:355 OBJECT 1400000024100102 [PROVED]
static const long long W_0167 = 898268922149;
// N_GEN 0397 bonbot.lst:357 OBJECT 0015044500000445 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 50000
static const long long W_0168 = 551687331907;
// N_GEN 0399 bonbot.lst:359 OBJECT 0010016310120103 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0169 = 5076802604553;
// N_GEN 0401 bonbot.lst:361 OBJECT 0111701101007011 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 10000
static const long long W_0170 = 11012347825679;
// N_GEN 0403 bonbot.lst:363 OBJECT 0240200305107017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0171 = 135240752377974;
// N_GEN 0405 bonbot.lst:365 OBJECT 3660006100230166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0172 = 2199058157071;
// N_GEN 0407 bonbot.lst:367 OBJECT 0040000205107017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0173 = 35872692243983;
// N_GEN 0409 bonbot.lst:369 OBJECT 1012010305007017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0174 = 10995171590144;
// N_GEN 0411 bonbot.lst:371 OBJECT 0240000323000000 [PROVED]
static const long long W_0175 = 35755418243156;
// N_GEN 0413 bonbot.lst:373 OBJECT 1010236500150124 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0176 = 35205662965760;
// N_GEN 0415 bonbot.lst:375 OBJECT 1000236502200000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0177 = 123695513260099;
// N_GEN 0416 bonbot.lst:377 OBJECT 3410003310150103 [PROVED]
static const long long W_0178 = 123145763422378;
// N_GEN 0418 bonbot.lst:379 OBJECT 3400003337000252 [PROVED]
static const long long W_0179 = 5076609073346;
// N_GEN 0424 bonbot.lst:385 OBJECT 0111677536600302 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 10000
static const long long W_0180 = 4458512253955;
// N_GEN 0429 bonbot.lst:390 OBJECT 0100702402402003 [TESTED] N2 L:
// +МОТТ/ШКЗАКВ=077024 +extra 00000
static const long long W_0181 = 5145572412940;
// N_GEN 0431 bonbot.lst:392 OBJECT 0112701401007014 [TESTED] N2 L:
// +МОТТ/ШКОКВД=077014 +extra 20000
static const long long W_0182 = 133044158201856;
// N_GEN 0433 bonbot.lst:394 OBJECT 3620030162400000 [PROVED]
static const long long W_0183 = 133043764101120;
// N_GEN 0435 bonbot.lst:396 OBJECT 3620025223100000 [PROVED]
static const long long W_0184 = 2336495886405;
// N_GEN 0437 bonbot.lst:398 OBJECT 0042000200360105 [PROVED]
static const long long W_0185 = 223200861094915;
// N_GEN 0439 bonbot.lst:400 OBJECT 6260000002402003 [PROVED]
static const long long W_0186 = 570796593187;
// N_GEN 0441 bonbot.lst:402 OBJECT 0010234610150043 [TESTED] N2 L:
// +ДИСП70/ТРР=002345 +literal 00001 +extra 00000
static const long long W_0187 = 21038933032;
// N_GEN 0443 bonbot.lst:406 OBJECT 0000234601122050 [TESTED] N2 L:
// +ДИСП70/ТРР=002345 +literal 00001 +extra 00000
static const long long W_0188 = 5034386096128;
// N_GEN 0445 bonbot.lst:408 OBJECT 0111205062700000 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0189 = 570794479942;
// N_GEN 0447 bonbot.lst:410 OBJECT 0010234600110506 [TESTED] N2 L:
// +ДИСП70/ТРР=002345 +literal 00001 +extra 00000
static const long long W_0190 = 2062638942542;
// N_GEN 0449 bonbot.lst:412 OBJECT 0036007667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0191 = 549755815142;
// N_GEN 0451 bonbot.lst:414 OBJECT 0010000000002346 [TESTED] N2 R:
// +ДИСП70/ТРР=002345 +literal 00001 +extra 00000
static const long long W_0192 = 224300372656128;
// N_GEN 0453 bonbot.lst:416 OBJECT 6300000002200000 [PROVED]
static const long long W_0193 = 5008275505322;
// N_GEN 0454 bonbot.lst:418 OBJECT 0110702436700252 [TESTED] N2 L:
// +МОТТ/ШКЗАКВ=077024 +extra 00000
static const long long W_0194 = 11012346777082;
// N_GEN 0456 bonbot.lst:420 OBJECT 0240200301106772 [TESTED] N2 R:
// +МОТТ/МЫЖДЕМ=076772 +extra 00000
static const long long W_0195 = 911556478013;
// N_GEN 0458 bonbot.lst:422 OBJECT 0015207500002075 [TESTED] N2 L:
// +ДИСП70/ШЗН=002075 +extra 50000
static const long long W_0196 = 5008133500428;
// N_GEN 0460 bonbot.lst:424 OBJECT 0110701401127014 [TESTED] N2 L:
// +МОТТ/ШКОКВД=077014 +extra 00000
static const long long W_0197 = 4458377645562;
// N_GEN 0462 bonbot.lst:426 OBJECT 0100701401006772 [TESTED] N2 L:
// +МОТТ/ШКОКВД=077014 +extra 00000
static const long long W_0198 = 1717994259433;
// N_GEN 0464 bonbot.lst:428 OBJECT 0031000034001751 [PROVED]
static const long long W_0199 = 5076752326158;
// N_GEN 0466 bonbot.lst:430 OBJECT 0111700601157016 [TESTED] N2 L:
// +МОТТ/ШКВЭ71=077006 +extra 10000
static const long long W_0200 = 4458511900155;
// N_GEN 0468 bonbot.lst:432 OBJECT 0100702401116773 [TESTED] N2 L:
// +МОТТ/ШКЗАКВ=077024 +extra 00000
static const long long W_0201 = 5145706630676;
// N_GEN 0470 bonbot.lst:434 OBJECT 0112702401007024 [TESTED] N2 L:
// +МОТТ/ШКЗАКВ=077024 +extra 20000
static const long long W_0202 = 133043764101120;
// N_GEN 0472 bonbot.lst:436 OBJECT 3620025223100000 [PROVED]
static const long long W_0203 = 5008034664515;
// N_GEN 0474 bonbot.lst:438 OBJECT 0110700610110103 [TESTED] N2 L:
// +МОТТ/ШКВЭ71=077006 +extra 00000
static const long long W_0204 = 135248644969449;
// N_GEN 0476 bonbot.lst:440 OBJECT 3660100734111751 [PROVED]
static const long long W_0205 = 135242782641656;
// N_GEN 0478 bonbot.lst:442 OBJECT 3660025201106770 [TESTED] N2 R:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0206 = 36078851498051;
// N_GEN 0480 bonbot.lst:444 OBJECT 1015010310120103 [PROVED]
static const long long W_0207 = 4458049962262;
// N_GEN 0482 bonbot.lst:446 OBJECT 0100677037000426 [TESTED] N2 L:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0208 = 11012348609781;
// N_GEN 0487 bonbot.lst:451 OBJECT 0240200310102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0209 = 894812856407;
// N_GEN 0489 bonbot.lst:453 OBJECT 0015012700120127 [TESTED] N2 L:
// +МОТТ/ЕПРИМ=000127 +extra 50000
static const long long W_0210 = 35205664769489;
// N_GEN 0491 bonbot.lst:455 OBJECT 1000236511102721 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0211 = 40294597002705;
// N_GEN 0493 bonbot.lst:457 OBJECT 1112272111002721 [TESTED] N2 L:
// +КИТ/ВППС=072721 +extra 20000
static const long long W_0212 = 1717994259433;
// N_GEN 0495 bonbot.lst:459 OBJECT 0031000034001751 [PROVED]
static const long long W_0213 = 619724898525;
// N_GEN 0497 bonbot.lst:461 OBJECT 0011011236700335 [PROVED]
static const long long W_0214 = 35755418226786;
// N_GEN 0499 bonbot.lst:463 OBJECT 1010236500110142 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0215 = 135244126650447;
// N_GEN 0501 bonbot.lst:465 OBJECT 3660037210100117 [PROVED]
static const long long W_0216 = 36079098693887;
// N_GEN 0503 bonbot.lst:467 OBJECT 1015012167104377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0217 = 10995166907912;
// N_GEN 0505 bonbot.lst:471 OBJECT 0240000301107010 [TESTED] N2 R:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0218 = 35803979514106;
// N_GEN 0507 bonbot.lst:473 OBJECT 1011010336600372 [PROVED]
static const long long W_0219 = 37658499285162;
// N_GEN 0509 bonbot.lst:475 OBJECT 1044001536200252 [PROVED]
static const long long W_0220 = 257285721718122;
// N_GEN 0511 bonbot.lst:477 OBJECT 7240000003076552 [TESTED] N2 R:
// +МОТТ/КОНВЫД=076552 +extra 00000
static const long long W_0221 = 37658492011523;
// N_GEN 0517 bonbot.lst:483 OBJECT 1044001502402003 [PROVED]
static const long long W_0222 = 551687331907;
// N_GEN 0519 bonbot.lst:485 OBJECT 0010016310120103 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0223 = 19512200838;
// N_GEN 0521 bonbot.lst:487 OBJECT 0000221301107206 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0224 = 637987458694;
// N_GEN 0523 bonbot.lst:489 OBJECT 0011221301007206 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 10000
static const long long W_0225 = 5007948682379;
// N_GEN 0525 bonbot.lst:491 OBJECT 0110700100112213 [TESTED] N2 L:
// +МОТТ/ШКВИД1=077001 +extra 00000
static const long long W_0226 = 4458193128959;
// N_GEN 0527 bonbot.lst:493 OBJECT 0100700101106777 [TESTED] N2 L:
// +МОТТ/ШКВИД1=077001 +extra 00000
static const long long W_0227 = 637987458559;
// N_GEN 0529 bonbot.lst:495 OBJECT 0011221301006777 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 10000
static const long long W_0228 = 5008317781131;
// N_GEN 0531 bonbot.lst:497 OBJECT 0110702700112213 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0229 = 4458569859351;
// N_GEN 0533 bonbot.lst:499 OBJECT 0100702736200427 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0230 = 9895621197824;
// N_GEN 0535 bonbot.lst:502 OBJECT 0220000077100000 [PROVED]
static const long long W_0231 = 133043741917184;
// N_GEN 0536 bonbot.lst:503 OBJECT 3620025076400000 [PROVED]
static const long long W_0232 = 5007967555651;
// N_GEN 0538 bonbot.lst:505 OBJECT 0110700210110103 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 00000
static const long long W_0233 = 135243906088952;
// N_GEN 0540 bonbot.lst:507 OBJECT 3660035476577770 [PROVED]
static const long long W_0234 = 35755418508791;
// N_GEN 0542 bonbot.lst:509 OBJECT 1010236501156767 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0235 = 35205670502641;
// N_GEN 0544 bonbot.lst:511 OBJECT 1000236537000361 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0236 = 5008017887299;
// N_GEN 0546 bonbot.lst:513 OBJECT 0110700510110103 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0237 = 135243973832197;
// N_GEN 0548 bonbot.lst:515 OBJECT 3660036101127005 [TESTED] N2 R:
// +МОТТ/ШКЭ71=077005 +extra 20000
static const long long W_0238 = 4458260237828;
// N_GEN 0550 bonbot.lst:517 OBJECT 0100700501107004 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0239 = 36078849625604;
// N_GEN 0552 bonbot.lst:519 OBJECT 1015010301007004 [TESTED] N2 R:
// +МОТТ/ШЗНКТ1=077004 +extra 00000
static const long long W_0240 = 275429600264426;
// N_GEN 0554 bonbot.lst:521 OBJECT 7650016337000352 [PROVED]
static const long long W_0241 = 5007982236811;
// N_GEN 0557 bonbot.lst:524 OBJECT 0110700300112213 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0242 = 4458234314997;
// N_GEN 0559 bonbot.lst:526 OBJECT 0100700336200365 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0243 = 103354096189501;
// N_GEN 0561 bonbot.lst:528 OBJECT 2740000014100075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0244 = 637990338621;
// N_GEN 0563 bonbot.lst:530 OBJECT 0011221314000075 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 10000
static const long long W_0245 = 5008066122891;
// N_GEN 0565 bonbot.lst:532 OBJECT 0110701000112213 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0246 = 4458310569474;
// N_GEN 0567 bonbot.lst:536 OBJECT 0100701001107002 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0247 = 35803979546784;
// N_GEN 0569 bonbot.lst:538 OBJECT 1011010336700240 [PROVED]
static const long long W_0248 = 35755425566744;
// N_GEN 0571 bonbot.lst:540 OBJECT 1010236534110030 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0249 = 35205678891008;
// N_GEN 0573 bonbot.lst:542 OBJECT 1000236577000000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0250 = 10995174539432;
// N_GEN 0577 bonbot.lst:546 OBJECT 0240000336200250 [PROVED]
static const long long W_0251 = 257285721198085;
// N_GEN 0579 bonbot.lst:548 OBJECT 7240000001107005 [TESTED] N2 R:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0252 = 5351564939331;
// N_GEN 0581 bonbot.lst:550 OBJECT 0115700210110103 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 50000
static const long long W_0253 = 135244292595205;
// N_GEN 0583 bonbot.lst:552 OBJECT 3660040401117005 [TESTED] N2 R:
// +МОТТ/ШКЭ71=077005 +extra 10000
static const long long W_0254 = 135244366775273;
// N_GEN 0585 bonbot.lst:554 OBJECT 3660041034101751 [PROVED]
static const long long W_0255 = 757038370886;
// N_GEN 0587 bonbot.lst:556 OBJECT 0013010300150106 [PROVED]
static const long long W_0256 = 123162096341278;
// N_GEN 0589 bonbot.lst:558 OBJECT 3400175100110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0257 = 692001145094;
// N_GEN 0591 bonbot.lst:560 OBJECT 0012043636700406 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0258 = 11012348609781;
// N_GEN 0593 bonbot.lst:562 OBJECT 0240200310102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0259 = 894965908725;
// N_GEN 0595 bonbot.lst:564 OBJECT 0015014010002365 [TESTED] N2 L:
// +МОТТ/ЕЗВОН=000140 +extra 50000
static const long long W_0260 = 549758174454;
// N_GEN 0597 bonbot.lst:566 OBJECT 0010000011002366 [TESTED] N2 R:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0261 = 136340851720192;
// N_GEN 0599 bonbot.lst:568 OBJECT 3700012402200000 [PROVED]
static const long long W_0262 = 11012353852393;
// N_GEN 0601 bonbot.lst:571 OBJECT 0240200334101751 [PROVED]
static const long long W_0263 = 39607400529923;
// N_GEN 0603 bonbot.lst:573 OBJECT 1100272102400003 [TESTED] N2 L:
// +КИТ/ВППС=072721 +extra 00000
static const long long W_0264 = 35755418226994;
// N_GEN 0605 bonbot.lst:575 OBJECT 1010236500110462 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0265 = 135792506995958;
// N_GEN 0607 bonbot.lst:577 OBJECT 3670025011102366 [TESTED] N2 R:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0266 = 2199277044981;
// N_GEN 0609 bonbot.lst:579 OBJECT 0040001710102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0267 = 894747804917;
// N_GEN 0611 bonbot.lst:581 OBJECT 0015012310002365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0268 = 257835510304865;
// N_GEN 0613 bonbot.lst:583 OBJECT 7250000200110141 [PROVED]
static const long long W_0269 = 205042032017679;
// N_GEN 0615 bonbot.lst:585 OBJECT 5647602136700417 [TESTED] N2 L:
// +МОТТ/КОДРЕГ=076021 +extra 00000
static const long long W_0270 = 133057545371648;
// N_GEN 0617 bonbot.lst:587 OBJECT 3620173756400000 [PROVED]
static const long long W_0271 = 264432647266373;
// N_GEN 0619 bonbot.lst:589 OBJECT 7410000600360105 [PROVED]
static const long long W_0272 = 624028680205;
// N_GEN 0621 bonbot.lst:591 OBJECT 0011051300400015 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0273 = 196056898895872;
// N_GEN 0623 bonbot.lst:593 OBJECT 5445001564100000 [PROVED]
static const long long W_0274 = 2062537510912;
// N_GEN 0625 bonbot.lst:595 OBJECT 0036007064150000 [PROVED]
static const long long W_0275 = 123162096427056;
// N_GEN 0627 bonbot.lst:597 OBJECT 3400175100360060 [PROVED]
static const long long W_0276 = 124055449624624;
// N_GEN 0629 bonbot.lst:601 OBJECT 3415175100360060 [PROVED]
static const long long W_0277 = 123162104430728;
// N_GEN 0631 bonbot.lst:603 OBJECT 3400175137000210 [PROVED]
static const long long W_0278 = 133045671297024;
// N_GEN 0638 bonbot.lst:610 OBJECT 3620043376400000 [PROVED]
static const long long W_0279 = 35755418312788;
// N_GEN 0644 bonbot.lst:616 OBJECT 1010236500360124 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0280 = 620522242053;
// N_GEN 0646 bonbot.lst:618 OBJECT 0011017200400005 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0281 = 98425923829760;
// N_GEN 0648 bonbot.lst:620 OBJECT 2630222216400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0282 = 277076930789376;
// N_GEN 0650 bonbot.lst:622 OBJECT 7700000002200000 [PROVED]
static const long long W_0283 = 5008001110083;
// N_GEN 0652 bonbot.lst:625 OBJECT 0110700410110103 [TESTED] N2 L:
// +МОТТ/ШЗНКТ1=077004 +extra 00000
static const long long W_0284 = 135795306696184;
// N_GEN 0654 bonbot.lst:627 OBJECT 3670051701106770 [TESTED] N2 R:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0285 = 35803979546794;
// N_GEN 0656 bonbot.lst:629 OBJECT 1011010336700252 [PROVED]
static const long long W_0286 = 90435094183942;
// N_GEN 0658 bonbot.lst:631 OBJECT 2444001752400006 [PROVED]
static const long long W_0287 = 133046533488640;
// N_GEN 0660 bonbot.lst:633 OBJECT 3620051727400000 [PROVED]
static const long long W_0288 = 9895619102932;
// N_GEN 0662 bonbot.lst:636 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0289 = 10995168740597;
// N_GEN 0663 bonbot.lst:637 OBJECT 0240000310102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0290 = 619741643084;
// N_GEN 0665 bonbot.lst:639 OBJECT 0011011336600514 [PROVED]
static const long long W_0291 = 222101351531765;
// N_GEN 0670 bonbot.lst:644 OBJECT 6240000012302365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0292 = 257285735612419;
// N_GEN 0675 bonbot.lst:649 OBJECT 7240000070100003 [TESTED] N2 R:
// +МОТТ/ДЛ=000003 +extra 00000
static const long long W_0293 = 2062909833231;
// N_GEN 0677 bonbot.lst:651 OBJECT 0036011700400017 [PROVED]
static const long long W_0294 = 133046390620160;
// N_GEN 0679 bonbot.lst:653 OBJECT 3620050666400000 [PROVED]
static const long long W_0295 = 2336694770639;
// N_GEN 0681 bonbot.lst:655 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0296 = 2336713990218;
// N_GEN 0683 bonbot.lst:657 OBJECT 0042001700360112 [PROVED]
static const long long W_0297 = 692781711373;
// N_GEN 0685 bonbot.lst:659 OBJECT 0012051500400015 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0298 = 4966111547458;
// N_GEN 0687 bonbot.lst:661 OBJECT 0110210324110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0299 = 135245553762326;
// N_GEN 0689 bonbot.lst:663 OBJECT 3660051714100026 [PROVED]
static const long long W_0300 = 53464303439939;
// N_GEN 0691 bonbot.lst:667 OBJECT 1412004064110103 [PROVED]
static const long long W_0301 = 135792656187392;
// N_GEN 0693 bonbot.lst:669 OBJECT 3670026102200000 [PROVED]
static const long long W_0302 = 5007780925518;
// N_GEN 0694 bonbot.lst:671 OBJECT 0110676700150116 [TESTED] N2 L:
// +МОТТ/КОТ=076767 +extra 00000
static const long long W_0303 = 35824145727793;
// N_GEN 0696 bonbot.lst:673 OBJECT 1011236536600461 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 10000
static const long long W_0304 = 186916984848696;
// N_GEN 0698 bonbot.lst:675 OBJECT 5240000037000470 [PROVED]
static const long long W_0305 = 256186221887497;
// N_GEN 0700 bonbot.lst:677 OBJECT 7220000060100011 [TESTED] N2 R:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0306 = 188016482358345;
// N_GEN 0702 bonbot.lst:679 OBJECT 5257777751112111 [TESTED] N2 R:
// +КИТ/КОНСБР=072111 +extra 10000
static const long long W_0307 = 181025514389814;
// N_GEN 0704 bonbot.lst:681 OBJECT 5112211136600466 [TESTED] N2 L:
// +КИТ/КОНСБР=072111 +extra 20000
static const long long W_0308 = 133057610817536;
// N_GEN 0706 bonbot.lst:683 OBJECT 3620174350120000 [PROVED]
static const long long W_0309 = 135794904334336;
// N_GEN 0708 bonbot.lst:685 OBJECT 3670046702200000 [PROVED]
static const long long W_0310 = 187466723885368;
// N_GEN 0709 bonbot.lst:687 OBJECT 5247777737000470 [PROVED]
static const long long W_0311 = 133046035447808;
// N_GEN 0711 bonbot.lst:689 OBJECT 3620046153500000 [PROVED]
static const long long W_0312 = 575544528963;
// N_GEN 0714 bonbot.lst:692 OBJECT 0010300110110103 [TESTED] N2 L:
// +ДИСП70/ШСБРОС=003001 +extra 00000
static const long long W_0313 = 135794987270145;
// N_GEN 0716 bonbot.lst:694 OBJECT 3670047376500001 [PROVED]
static const long long W_0314 = 136344760811520;
// N_GEN 0718 bonbot.lst:696 OBJECT 3700047502200000 [PROVED]
static const long long W_0315 = 256186221887497;
// N_GEN 0720 bonbot.lst:699 OBJECT 7220000060100011 [TESTED] N2 R:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0316 = 11012311875584;
// N_GEN 0722 bonbot.lst:701 OBJECT 0240200074000000 [PROVED]
static const long long W_0317 = 10995166748684;
// N_GEN 0725 bonbot.lst:704 OBJECT 0240000300420014 [PROVED]
static const long long W_0318 = 246977849757814;
// N_GEN 0727 bonbot.lst:706 OBJECT 7012000300110166 [TESTED] N2 L:
// +МОТТ/ДЛ=000003 +extra 20000
static const long long W_0319 = 135795103596545;
// N_GEN 0729 bonbot.lst:708 OBJECT 3670050272300001 [PROVED]
static const long long W_0320 = 257285728829769;
// N_GEN 0731 bonbot.lst:710 OBJECT 7240000036200511 [PROVED]
static const long long W_0321 = 261683780681727;
// N_GEN 0733 bonbot.lst:712 OBJECT 7340000062477777 [PROVED]
static const long long W_0322 = 133046438100992;
// N_GEN 0735 bonbot.lst:714 OBJECT 3620051153500000 [PROVED]
static const long long W_0323 = 222651132542982;
// N_GEN 0737 bonbot.lst:716 OBJECT 6250000152400006 [PROVED]
static const long long W_0324 = 2336713904281;
// N_GEN 0739 bonbot.lst:718 OBJECT 0042001700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0325 = 135794760876326;
// N_GEN 0741 bonbot.lst:720 OBJECT 3670045637000446 [PROVED]
static const long long W_0326 = 575544545347;
// N_GEN 0743 bonbot.lst:722 OBJECT 0010300110150103 [TESTED] N2 L:
// +ДИСП70/ШСБРОС=003001 +extra 00000
static const long long W_0327 = 35872690931201;
// N_GEN 0745 bonbot.lst:724 OBJECT 1012010300003001 [TESTED] N2 R:
// +ДИСП70/ШСБРОС=003001 +extra 00000
static const long long W_0328 = 136344676925440;
// N_GEN 0747 bonbot.lst:726 OBJECT 3700047002200000 [PROVED]
static const long long W_0329 = 222101366244355;
// N_GEN 0748 bonbot.lst:728 OBJECT 6240000102402003 [PROVED]
static const long long W_0330 = 575544545347;
// N_GEN 0750 bonbot.lst:732 OBJECT 0010300110150103 [TESTED] N2 L:
// +ДИСП70/ШСБРОС=003001 +extra 00000
static const long long W_0331 = 25794707789;
// N_GEN 0752 bonbot.lst:734 OBJECT 0000300137000515 [TESTED] N2 L:
// +ДИСП70/ШСБРОС=003001 +extra 00000
static const long long W_0332 = 222101349400576;
// N_GEN 0754 bonbot.lst:736 OBJECT 6240000002200000 [PROVED]
static const long long W_0333 = 2336554156367;
// N_GEN 0755 bonbot.lst:738 OBJECT 0042000536600517 [PROVED]
static const long long W_0334 = 212001060850125;
// N_GEN 0757 bonbot.lst:740 OBJECT 6015012773104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0335 = 45651036078080;
// N_GEN 0759 bonbot.lst:742 OBJECT 1230236562400000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0336 = 221551623012352;
// N_GEN 0761 bonbot.lst:744 OBJECT 6230000162400000 [TESTED] N2 L:
// +МОТТ/ВН=000001 +extra 00000
static const long long W_0337 = 10995174539629;
// N_GEN 0763 bonbot.lst:746 OBJECT 0240000336200555 [PROVED]
static const long long W_0338 = 226499395461132;
// N_GEN 0765 bonbot.lst:748 OBJECT 6340000000420014 [PROVED]
static const long long W_0339 = 2062741967181;
// N_GEN 0767 bonbot.lst:750 OBJECT 0036010500110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0340 = 2199185424371;
// N_GEN 0769 bonbot.lst:752 OBJECT 0040001152477763 [PROVED]
static const long long W_0341 = 2336674063604;
// N_GEN 0771 bonbot.lst:754 OBJECT 0042001450122364 [TESTED] N2 R:
// +ДИСП70/ТРР1=002347 +literal 00016 +extra 20000
static const long long W_0342 = 623650734425;
// N_GEN 0773 bonbot.lst:756 OBJECT 0011046436600531 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0343 = 133046639493120;
// N_GEN 0775 bonbot.lst:758 OBJECT 3620052553700000 [PROVED]
static const long long W_0344 = 14843415101784;
// N_GEN 0777 bonbot.lst:760 OBJECT 0330000037000530 [PROVED]
static const long long W_0345 = 211656046063654;
// N_GEN 0779 bonbot.lst:762 OBJECT 6010000334130046 [TESTED] N2 L:
// +МОТТ/ДЛ=000003 +extra 00000
static const long long W_0346 = 620455125061;
// N_GEN 0781 bonbot.lst:764 OBJECT 0011016600360105 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0347 = 689174524018;
// N_GEN 0783 bonbot.lst:766 OBJECT 0012016600130162 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 20000
static const long long W_0348 = 2199208461315;
// N_GEN 0785 bonbot.lst:768 OBJECT 0040001302402003 [PROVED]
static const long long W_0349 = 176492899258435;
// N_GEN 0787 bonbot.lst:770 OBJECT 5010236444150103 [TESTED] N2 L:
// +ДИСП70/ТРР1=002347 +literal 00016 +extra 00000
static const long long W_0350 = 175943134254120;
// N_GEN 0789 bonbot.lst:772 OBJECT 5000236401112050 [TESTED] N2 L:
// +ДИСП70/ТРР1=002347 +literal 00016 +extra 00000
static const long long W_0351 = 5103100330339;
// N_GEN 0791 bonbot.lst:774 OBJECT 0112205036700543 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 20000
static const long long W_0352 = 176492889805126;
// N_GEN 0796 bonbot.lst:779 OBJECT 5010236400110506 [TESTED] N2 L:
// +ДИСП70/ТРР1=002347 +literal 00016 +extra 00000
static const long long W_0353 = 2062638942542;
// N_GEN 0798 bonbot.lst:781 OBJECT 0036007667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0354 = 549766300916;
// N_GEN 0800 bonbot.lst:783 OBJECT 0010000050002364 [TESTED] N2 R:
// +ДИСП70/ТРР1=002347 +literal 00016 +extra 00000
static const long long W_0355 = 160803808018401;
// N_GEN 0802 bonbot.lst:785 OBJECT 4444001566577741 [PROVED]
static const long long W_0356 = 133047011672064;
// N_GEN 0804 bonbot.lst:787 OBJECT 3620055367500000 [PROVED]
static const long long W_0357 = 133046556557312;
// N_GEN 0806 bonbot.lst:789 OBJECT 3620052057400000 [PROVED]
static const long long W_0358 = 187466524557311;
// N_GEN 0808 bonbot.lst:791 OBJECT 5247776346477777 [PROVED]
static const long long W_0359 = 2336663580776;
// N_GEN 0810 bonbot.lst:793 OBJECT 0042001400130150 [PROVED]
static const long long W_0360 = 176630328758580;
// N_GEN 0812 bonbot.lst:797 OBJECT 5012236400110464 [TESTED] N2 L:
// +ДИСП70/ТРР1=002347 +literal 00016 +extra 20000
static const long long W_0361 = 135246028276071;
// N_GEN 0814 bonbot.lst:799 OBJECT 3660055336200547 [PROVED]
static const long long W_0362 = 192964298801496;
// N_GEN 0816 bonbot.lst:801 OBJECT 5370000037000530 [PROVED]
static const long long W_0363 = 169874571198813;
// N_GEN 0818 bonbot.lst:803 OBJECT 4650000136200535 [PROVED]
static const long long W_0364 = 210556484845904;
// N_GEN 0820 bonbot.lst:805 OBJECT 5770000037000520 [PROVED]
static const long long W_0365 = 45651038175232;
// N_GEN 0823 bonbot.lst:808 OBJECT 1230236572400000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0366 = 222650139672988;
// N_GEN 0825 bonbot.lst:810 OBJECT 6247770637000634 [PROVED]
static const long long W_0367 = 11012346511475;
// N_GEN 0828 bonbot.lst:813 OBJECT 0240200300100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0368 = 35872690930827;
// N_GEN 0830 bonbot.lst:815 OBJECT 1012010300002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0369 = 5008015791243;
// N_GEN 0832 bonbot.lst:817 OBJECT 0110700500112213 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0370 = 4458260237830;
// N_GEN 0834 bonbot.lst:819 OBJECT 0100700501107006 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0371 = 637987458566;
// N_GEN 0836 bonbot.lst:821 OBJECT 0011221301007006 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 10000
static const long long W_0372 = 5008001110083;
// N_GEN 0838 bonbot.lst:823 OBJECT 0110700410110103 [TESTED] N2 L:
// +МОТТ/ШЗНКТ1=077004 +extra 00000
static const long long W_0373 = 135246238756356;
// N_GEN 0840 bonbot.lst:825 OBJECT 3660057001127004 [TESTED] N2 R:
// +МОТТ/ШЗНКТ1=077004 +extra 20000
static const long long W_0374 = 4458243460611;
// N_GEN 0842 bonbot.lst:827 OBJECT 0100700401107003 [TESTED] N2 L:
// +МОТТ/ШЗНКТ1=077004 +extra 00000
static const long long W_0375 = 637987458563;
// N_GEN 0844 bonbot.lst:829 OBJECT 0011221301007003 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 10000
static const long long W_0376 = 35755418492407;
// N_GEN 0846 bonbot.lst:831 OBJECT 1010236501116767 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0377 = 135796027850847;
// N_GEN 0848 bonbot.lst:833 OBJECT 3670057200100137 [TESTED] N2 R:
// +МОТТ/ЕЗВОН=000140 -literal 00001 +extra 00000
static const long long W_0378 = 36099022951372;
// N_GEN 0850 bonbot.lst:835 OBJECT 1015236534111714 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 50000
static const long long W_0379 = 35205665554486;
// N_GEN 0852 bonbot.lst:837 OBJECT 1000236514100066 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0380 = 619942969512;
// N_GEN 0854 bonbot.lst:839 OBJECT 0011012736600250 [TESTED] N2 L:
// +ДИСП70/ЕОК=000127 +extra 10000
static const long long W_0381 = 53326316081219;
// N_GEN 0856 bonbot.lst:841 OBJECT 1410000010110103 [PROVED]
static const long long W_0382 = 135242750919925;
// N_GEN 0858 bonbot.lst:843 OBJECT 3660025010102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0383 = 5076502488309;
// N_GEN 0860 bonbot.lst:845 OBJECT 0111676710122365 [TESTED] N2 L:
// +МОТТ/КОТ=076767 +extra 10000
static const long long W_0384 = 35205662478336;
// N_GEN 0862 bonbot.lst:847 OBJECT 1000236500310000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0385 = 2062560526336;
// N_GEN 0864 bonbot.lst:849 OBJECT 0036007214000000 [PROVED]
static const long long W_0386 = 53327219957847;
// N_GEN 0866 bonbot.lst:851 OBJECT 1410006600120127 [TESTED] N2 L:
// +ДИСП70/ЯЧОК=000066 +extra 00000
static const long long W_0387 = 52777467281462;
// N_GEN 0868 bonbot.lst:853 OBJECT 1400006614100066 [TESTED] N2 L:
// +ДИСП70/ЯЧОК=000066 +extra 00000
static const long long W_0388 = 619959746724;
// N_GEN 0870 bonbot.lst:855 OBJECT 0011013036600244 [PROVED]
static const long long W_0389 = 2336495808626;
// N_GEN 0872 bonbot.lst:857 OBJECT 0042000200130162 [PROVED]
static const long long W_0390 = 53669914476544;
// N_GEN 0874 bonbot.lst:861 OBJECT 1415000014000000 [PROVED]
static const long long W_0391 = 35755418312760;
// N_GEN 0876 bonbot.lst:863 OBJECT 1010236500360070 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0392 = 1717987041329;
// N_GEN 0878 bonbot.lst:865 OBJECT 0031000000360061 [PROVED]
static const long long W_0393 = 53669914476544;
// N_GEN 0880 bonbot.lst:867 OBJECT 1415000014000000 [PROVED]
static const long long W_0394 = 35755418226834;
// N_GEN 0882 bonbot.lst:869 OBJECT 1010236500110222 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0395 = 2062157926400;
// N_GEN 0884 bonbot.lst:871 OBJECT 0036004214150000 [PROVED]
static const long long W_0396 = 136342227451904;
// N_GEN 0886 bonbot.lst:873 OBJECT 3700024602200000 [PROVED]
static const long long W_0397 = 11012346512447;
// N_GEN 0897 bonbot.lst:885 OBJECT 0240200300102077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0398 = 894678598719;
// N_GEN 0899 bonbot.lst:887 OBJECT 0015011700002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0399 = 133043764101120;
// N_GEN 0901 bonbot.lst:889 OBJECT 3620025223100000 [PROVED]
static const long long W_0400 = 116548232683522;
// N_GEN 0903 bonbot.lst:891 OBJECT 3240000000420002 [PROVED]
static const long long W_0401 = 2062574288908;
// N_GEN 0905 bonbot.lst:893 OBJECT 0036007300400014 [PROVED]
static const long long W_0402 = 2062833877400;
// N_GEN 0907 bonbot.lst:895 OBJECT 0036011236600630 [PROVED]
static const long long W_0403 = 116548255646949;
// N_GEN 0909 bonbot.lst:897 OBJECT 3240000130102345 [TESTED] N2 R:
// +ДИСП70/ТРР=002345 +extra 00000
static const long long W_0404 = 135796512033102;
// N_GEN 0911 bonbot.lst:899 OBJECT 3670062667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0405 = 2062524142632;
// N_GEN 0913 bonbot.lst:901 OBJECT 0036007001152050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 50000
static const long long W_0406 = 35872160351461;
// N_GEN 0915 bonbot.lst:903 OBJECT 1012004330002345 [TESTED] N2 R:
// +ДИСП70/ТРР=002345 +extra 00000
static const long long W_0407 = 223183681224707;
// N_GEN 0917 bonbot.lst:905 OBJECT 6257600002400003 [PROVED]
static const long long W_0408 = 37658537639950;
// N_GEN 0920 bonbot.lst:908 OBJECT 1044001760440016 [PROVED]
static const long long W_0409 = 116019513950208;
// N_GEN 0922 bonbot.lst:910 OBJECT 3230234572500000 [TESTED] N2 L:
// +ДИСП70/ТРР=002345 +extra 00000
static const long long W_0410 = 2336699241717;
// N_GEN 0924 bonbot.lst:912 OBJECT 0042001610152365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 50000
static const long long W_0411 = 35205675614208;
// N_GEN 0926 bonbot.lst:914 OBJECT 1000236562400000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0412 = 549770133474;
// N_GEN 0929 bonbot.lst:917 OBJECT 0010000066477742 [PROVED]
static const long long W_0413 = 256186222903327;
// N_GEN 0931 bonbot.lst:919 OBJECT 7220000064000037 [PROVED]
static const long long W_0414 = 133047850598400;
// N_GEN 0933 bonbot.lst:921 OBJECT 3620063567700000 [PROVED]
static const long long W_0415 = 125688124309858;
// N_GEN 0935 bonbot.lst:923 OBJECT 3445001400100542 [TESTED] N2 R:
// +ДИСП70/Е46Е45=000542 +extra 00000
static const long long W_0416 = 246290606753013;
// N_GEN 0937 bonbot.lst:927 OBJECT 7000000010102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0417 = 620150521871;
// N_GEN 0939 bonbot.lst:929 OBJECT 0011014366400017 [PROVED]
static const long long W_0418 = 135246995555573;
// N_GEN 0941 bonbot.lst:931 OBJECT 3660064510102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0419 = 620116967443;
// N_GEN 0943 bonbot.lst:933 OBJECT 0011014166400023 [PROVED]
static const long long W_0420 = 135796763525132;
// N_GEN 0945 bonbot.lst:935 OBJECT 3670064566400014 [PROVED]
static const long long W_0421 = 2336680366147;
// N_GEN 0947 bonbot.lst:937 OBJECT 0042001500150103 [PROVED]
static const long long W_0422 = 246290654986585;
// N_GEN 0949 bonbot.lst:939 OBJECT 7000000300100531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0423 = 246290673861877;
// N_GEN 0951 bonbot.lst:941 OBJECT 7000000410102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0424 = 39603739034025;
// N_GEN 0953 bonbot.lst:943 OBJECT 1100236663000651 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0425 = 5008353431619;
// N_GEN 0955 bonbot.lst:945 OBJECT 0110703110110103 [TESTED] N2 L:
// +МОТТ/ШСВЯТ=077031 +extra 00000
static const long long W_0426 = 135792504901143;
// N_GEN 0957 bonbot.lst:947 OBJECT 3670025001107027 [TESTED] N2 R:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0427 = 35803979514298;
// N_GEN 0959 bonbot.lst:949 OBJECT 1011010336600672 [PROVED]
static const long long W_0428 = 5009158737987;
// N_GEN 0961 bonbot.lst:951 OBJECT 0110711110110103 [TESTED] N2 L:
// +МОТТ/ШЕСТР=077111 +extra 00000
static const long long W_0429 = 135797068038241;
// N_GEN 0963 bonbot.lst:953 OBJECT 3670067000100141 [PROVED]
static const long long W_0430 = 36099017671925;
// N_GEN 0965 bonbot.lst:955 OBJECT 1015236510002365 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 50000
static const long long W_0431 = 5010182148163;
// N_GEN 0967 bonbot.lst:957 OBJECT 0110720610110103 [TESTED] N2 L:
// +МОТТ/ШКВИД=077206 +extra 00000
static const long long W_0432 = 135242750919925;
// N_GEN 0969 bonbot.lst:959 OBJECT 3660025010102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0433 = 895016240373;
// N_GEN 0971 bonbot.lst:961 OBJECT 0015014310002365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0434 = 554721923139;
// N_GEN 0973 bonbot.lst:963 OBJECT 0010045000150103 [TESTED] N2 L:
// +ДИСП70/П23=000450 +extra 00000
static const long long W_0435 = 246290655092738;
// N_GEN 0975 bonbot.lst:965 OBJECT 7000000300420002 [PROVED]
static const long long W_0436 = 757834777043;
// N_GEN 0977 bonbot.lst:967 OBJECT 0013016236200723 [PROVED]
static const long long W_0437 = 9895617003520;
// N_GEN 0979 bonbot.lst:970 OBJECT 0220000057100000 [PROVED]
static const long long W_0438 = 133043739820032;
// N_GEN 0980 bonbot.lst:971 OBJECT 3620025066400000 [PROVED]
static const long long W_0439 = 551367215365;
// N_GEN 0982 bonbot.lst:973 OBJECT 0010014003004405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0440 = 35755418243170;
// N_GEN 0984 bonbot.lst:975 OBJECT 1010236500150142 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0441 = 35205670502568;
// N_GEN 0986 bonbot.lst:977 OBJECT 1000236537000250 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0442 = 5008336654403;
// N_GEN 0993 bonbot.lst:984 OBJECT 0110703010110103 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0443 = 135247562952719;
// N_GEN 0995 bonbot.lst:986 OBJECT 3660070674450017 [PROVED]
static const long long W_0444 = 37727244684796;
// N_GEN 0999 bonbot.lst:992 OBJECT 1045001701106774 [TESTED] N2 R:
// +МОТТ/АСОТ=076774 +extra 00000
static const long long W_0445 = 273778411167808;
// N_GEN 1001 bonbot.lst:994 OBJECT 7620000074360100 [PROVED]
static const long long W_0446 = 620522242062;
// N_GEN 1003 bonbot.lst:996 OBJECT 0011017200400016 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0447 = 2062792364032;
// N_GEN 1005 bonbot.lst:998 OBJECT 0036011000310000 [TESTED] N2 L: +literal
// 00100 +literal 00060 +extra 60000
static const long long W_0448 = 36099017671925;
// N_GEN 1007 bonbot.lst:1000 OBJECT 1015236510002365 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 50000
static const long long W_0449 = 246862456066194;
// N_GEN 1009 bonbot.lst:1002 OBJECT 7010244500110222 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +extra 00000
static const long long W_0450 = 36099017671925;
// N_GEN 1011 bonbot.lst:1004 OBJECT 1015236510002365 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 50000
static const long long W_0451 = 37658541326337;
// N_GEN 1013 bonbot.lst:1006 OBJECT 1044001776500001 [PROVED]
static const long long W_0452 = 2336728601893;
// N_GEN 1015 bonbot.lst:1008 OBJECT 0042001770152445 [TESTED] N2 R:
// +ДИСП70/ТАС=002445 +extra 50000
static const long long W_0453 = 246312700805120;
// N_GEN 1017 bonbot.lst:1010 OBJECT 7000244502200000 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +extra 00000
static const long long W_0454 = 35755418226787;
// N_GEN 1018 bonbot.lst:1012 OBJECT 1010236500110143 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0455 = 135247616312565;
// N_GEN 1020 bonbot.lst:1014 OBJECT 3660071210102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0456 = 2063329177942;
// N_GEN 1022 bonbot.lst:1016 OBJECT 0036015000130526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 30000
static const long long W_0457 = 133048754274304;
// N_GEN 1024 bonbot.lst:1018 OBJECT 3620072357100000 [PROVED]
static const long long W_0458 = 133057411153920;
// N_GEN 1026 bonbot.lst:1020 OBJECT 3620172756400000 [PROVED]
static const long long W_0459 = 552195887143;
// N_GEN 1028 bonbot.lst:1022 OBJECT 0010022134110047 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0460 = 194407411220480;
// N_GEN 1030 bonbot.lst:1024 OBJECT 5415000054000000 [PROVED]
static const long long W_0461 = 549763153962;
// N_GEN 1032 bonbot.lst:1026 OBJECT 0010000034000052 [PROVED]
static const long long W_0462 = 2336654143527;
// N_GEN 1034 bonbot.lst:1028 OBJECT 0042001334130047 [PROVED]
static const long long W_0463 = 123145990316033;
// N_GEN 1036 bonbot.lst:1030 OBJECT 3400005100420001 [PROVED]
static const long long W_0464 = 123162111807165;
// N_GEN 1038 bonbot.lst:1032 OBJECT 3400175173107275 [TESTED] N2 R:
// +ТЕРМ/ДЛЯЭ71=007275 +extra 00000
static const long long W_0465 = 10995174573033;
// N_GEN 1040 bonbot.lst:1034 OBJECT 0240000336301751 [PROVED]
static const long long W_0466 = 28587310448810;
// N_GEN 1042 bonbot.lst:1036 OBJECT 0640000037000252 [PROVED]
static const long long W_0467 = 124192502710286;
// N_GEN 1045 bonbot.lst:1039 OBJECT 3417172200400016 [PROVED]
static const long long W_0468 = 1719068062675;
// N_GEN 1047 bonbot.lst:1041 OBJECT 0031010034171723 [PROVED]
static const long long W_0469 = 2199255711741;
// N_GEN 1049 bonbot.lst:1043 OBJECT 0040001566577775 [PROVED]
static const long long W_0470 = 246870774505536;
// N_GEN 1051 bonbot.lst:1045 OBJECT 7010342464360100 [TESTED] N2 L:
// +ДИСП70/ТАБТИП=003424 +extra 00000
static const long long W_0471 = 623273705485;
// N_GEN 1053 bonbot.lst:1047 OBJECT 0011043600400015 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0472 = 5010182164547;
// N_GEN 1056 bonbot.lst:1050 OBJECT 0110720610150103 [TESTED] N2 L:
// +МОТТ/ШКВИД=077206 +extra 00000
static const long long W_0473 = 4460424234777;
// N_GEN 1058 bonbot.lst:1052 OBJECT 0100720600103431 [TESTED] N2 L:
// +МОТТ/ШКВИД=077206 +extra 00000
static const long long W_0474 = 689136467968;
// N_GEN 1061 bonbot.lst:1057 OBJECT 0012016357000000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0475 = 11012360408710;
// N_GEN 1064 bonbot.lst:1060 OBJECT 0240200365107206 [TESTED] N2 R:
// +МОТТ/ШКВИД=077206 +extra 00000
static const long long W_0476 = 36078863257222;
// N_GEN 1066 bonbot.lst:1062 OBJECT 1015010365007206 [TESTED] N2 R:
// +МОТТ/ШКВИД=077206 +extra 00000
static const long long W_0477 = 5010232479811;
// N_GEN 1068 bonbot.lst:1064 OBJECT 0110721110110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_0478 = 5353794440839;
// N_GEN 1070 bonbot.lst:1066 OBJECT 0115720701007207 [TESTED] N2 L:
// +МОТТ/ШНР=077207 +extra 50000
static const long long W_0479 = 10995178930176;
// N_GEN 1072 bonbot.lst:1068 OBJECT 0240000357000000 [PROVED]
static const long long W_0480 = 46727130549826;
// N_GEN 1079 bonbot.lst:1075 OBJECT 1247760201107102 [TESTED] N2 R:
// +МОТТ/СЛОГ=077102 +extra 00000
static const long long W_0481 = 2062128582682;
// N_GEN 1081 bonbot.lst:1077 OBJECT 0036004034210032 [PROVED]
static const long long W_0482 = 123161768690644;
// N_GEN 1083 bonbot.lst:1079 OBJECT 3400172536201724 [PROVED]
static const long long W_0483 = 257285720932497;
// N_GEN 1085 bonbot.lst:1081 OBJECT 7240000000100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0484 = 2061910410217;
// N_GEN 1087 bonbot.lst:1083 OBJECT 0036002334001751 [PROVED]
static const long long W_0485 = 133042114691072;
// N_GEN 1089 bonbot.lst:1085 OBJECT 3620010777100000 [PROVED]
static const long long W_0486 = 5009861369923;
// N_GEN 1091 bonbot.lst:1087 OBJECT 0110716300360103 [TESTED] N2 L:
// +МОТТ/АСОШ=077163 +extra 00000
static const long long W_0487 = 135240752598552;
// N_GEN 1093 bonbot.lst:1089 OBJECT 3660006101107030 [TESTED] N2 R:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0488 = 5076970417683;
// N_GEN 1095 bonbot.lst:1091 OBJECT 0111702301127023 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 10000
static const long long W_0489 = 4458495139325;
// N_GEN 1097 bonbot.lst:1093 OBJECT 0100702301156775 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0490 = 4458126020115;
// N_GEN 1099 bonbot.lst:1095 OBJECT 0100677501107023 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0491 = 5351814729233;
// N_GEN 1101 bonbot.lst:1097 OBJECT 0115702101007021 [TESTED] N2 L:
// +МОТТ/ШБУДИЛ=077021 +extra 50000
static const long long W_0492 = 123695527940165;
// N_GEN 1103 bonbot.lst:1099 OBJECT 3410003400150105 [PROVED]
static const long long W_0493 = 123145772105836;
// N_GEN 1105 bonbot.lst:1101 OBJECT 3400003400100154 [PROVED]
static const long long W_0494 = 9895619102987;
// N_GEN 1107 bonbot.lst:1104 OBJECT 0220000067104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0495 = 45653974188032;
// N_GEN 1108 bonbot.lst:1105 OBJECT 1230264472400000 [TESTED] N2 L:
// +ДИСП70/ШЗЗ=002645 -literal 00001 +extra 00000
static const long long W_0496 = 133049361498112;
// N_GEN 1110 bonbot.lst:1107 OBJECT 3620076773400000 [PROVED]
static const long long W_0497 = 5008349237314;
// N_GEN 1112 bonbot.lst:1109 OBJECT 0110703070110102 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0498 = 135248335897678;
// N_GEN 1114 bonbot.lst:1111 OBJECT 3660076501102116 [TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0499 = 898837288180;
// N_GEN 1116 bonbot.lst:1113 OBJECT 0015050670112364 [TESTED] N2 L:
// +ДИСП70/Е18П1=000506 +extra 50000
static const long long W_0500 = 246311886258679;
// N_GEN 1118 bonbot.lst:1115 OBJECT 7000236437000767 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0501 = 35758354239634;
// N_GEN 1120 bonbot.lst:1117 OBJECT 1010264400110222 [TESTED] N2 L:
// +ДИСП70/ШЗЗ=002645 -literal 00001 +extra 00000
static const long long W_0502 = 124055451600292;
// N_GEN 1122 bonbot.lst:1121 OBJECT 3415175110002644 [TESTED] N2 R:
// +ДИСП70/ШЗЗ=002645 -literal 00001 +extra 00000
static const long long W_0503 = 133049214795776;
// N_GEN 1124 bonbot.lst:1123 OBJECT 3620075713700000 [PROVED]
static const long long W_0504 = 133049401081856;
// N_GEN 1126 bonbot.lst:1125 OBJECT 3620077222400000 [PROVED]
static const long long W_0505 = 11012354605565;
// N_GEN 1128 bonbot.lst:1127 OBJECT 0240200337000775 [PROVED]
static const long long W_0506 = 11012348872145;
// N_GEN 1130 bonbot.lst:1129 OBJECT 0240200311102721 [TESTED] N2 R:
// +КИТ/ВППС=072721 +extra 00000
static const long long W_0507 = 894597072337;
// N_GEN 1132 bonbot.lst:1131 OBJECT 0015011211002721 [TESTED] N2 R:
// +КИТ/ВППС=072721 +extra 00000
static const long long W_0508 = 133044007370752;
// N_GEN 1134 bonbot.lst:1133 OBJECT 3620027063100000 [PROVED]
static const long long W_0509 = 5008258728106;
// N_GEN 1136 bonbot.lst:1135 OBJECT 0110702336700252 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0510 = 554621259849;
// N_GEN 1138 bonbot.lst:1137 OBJECT 0010044200150111 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0511 = 4873519153;
// N_GEN 1140 bonbot.lst:1139 OBJECT 0000044237000061 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0512 = 151735414555241;
// N_GEN 1142 bonbot.lst:1141 OBJECT 4240024737001151 [TESTED] N2 L:
// +НЕРОТ/НУС=011647 -НЕРОТ/НЕРОТ=011400 +extra 00000
static const long long W_0513 = 11012346511650;
// N_GEN 1151 bonbot.lst:1150 OBJECT 0240200300100442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0514 = 620295291048;
// N_GEN 1153 bonbot.lst:1152 OBJECT 0011015436600250 [PROVED]
static const long long W_0515 = 564085706819;
// N_GEN 1155 bonbot.lst:1154 OBJECT 0010152610150103 [TESTED] N2 L:
// +ДИСП70/ШКПУСК=001526 +extra 00000
static const long long W_0516 = 14327776319;
// N_GEN 1157 bonbot.lst:1156 OBJECT 0000152600102077 [TESTED] N2 L:
// +ДИСП70/ШКПУСК=001526 +extra 00000
static const long long W_0517 = 894712153151;
// N_GEN 1159 bonbot.lst:1158 OBJECT 0015012100002077 [TESTED] N2 L:
// +СОСТАВ/ЕПУСК=000121 +extra 50000
static const long long W_0518 = 136342294560768;
// N_GEN 1161 bonbot.lst:1160 OBJECT 3700025202200000 [PROVED]
static const long long W_0519 = 5008318062099;
// N_GEN 1162 bonbot.lst:1162 OBJECT 0110702701157023 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0520 = 35803979514026;
// N_GEN 1164 bonbot.lst:1164 OBJECT 1011010336600252 [PROVED]
static const long long W_0521 = 35755418226775;
// N_GEN 1166 bonbot.lst:1166 OBJECT 1010236500110127 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0522 = 135792538455561;
// N_GEN 1168 bonbot.lst:1168 OBJECT 3670025201107011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0523 = 5351831559690;
// N_GEN 1170 bonbot.lst:1170 OBJECT 0115702201157012 [TESTED] N2 L:
// +МОТТ/ШКНОВ=077022 +extra 50000
static const long long W_0524 = 5351665602627;
// N_GEN 1172 bonbot.lst:1172 OBJECT 0115701010110103 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 50000
static const long long W_0525 = 135792538455544;
// N_GEN 1174 bonbot.lst:1174 OBJECT 3670025201106770 [TESTED] N2 R:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0526 = 35803979547153;
// N_GEN 1176 bonbot.lst:1176 OBJECT 1011010336701021 [PROVED]
static const long long W_0527 = 5008017887299;
// N_GEN 1178 bonbot.lst:1178 OBJECT 0110700510110103 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0528 = 135792538746880;
// N_GEN 1180 bonbot.lst:1180 OBJECT 3670025202200000 [PROVED]
static const long long W_0529 = 551400018210;
// N_GEN 1181 bonbot.lst:1182 OBJECT 0010014200110442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 10000
static const long long W_0530 = 135792655630434;
// N_GEN 1183 bonbot.lst:1186 OBJECT 3670026100100142 [PROVED]
static const long long W_0531 = 9895619103123;
// N_GEN 1185 bonbot.lst:1189 OBJECT 0220000067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0532 = 5008085012547;
// N_GEN 1186 bonbot.lst:1190 OBJECT 0110701110150103 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0533 = 4458327346718;
// N_GEN 1188 bonbot.lst:1192 OBJECT 0100701101107036 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0534 = 9895619103054;
// N_GEN 1190 bonbot.lst:1195 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0535 = 10995172507649;
// N_GEN 1191 bonbot.lst:1196 OBJECT 0240000326400001 [PROVED]
static const long long W_0536 = 186916976844856;
// N_GEN 1193 bonbot.lst:1198 OBJECT 5240000000360070 [PROVED]
static const long long W_0537 = 2199130801098;
// N_GEN 1195 bonbot.lst:1200 OBJECT 0040000632201712 [TESTED] N2 R:
// +РОБОТ/ШОЧ=001675 +literal 00015 +extra 00000
static const long long W_0538 = 35734128025679;
// N_GEN 1197 bonbot.lst:1202 OBJECT 1010000000360117 [PROVED]
static const long long W_0539 = 2199224619090;
// N_GEN 1199 bonbot.lst:1204 OBJECT 0040001400110122 [PROVED]
static const long long W_0540 = 135249644523038;
// N_GEN 1201 bonbot.lst:1206 OBJECT 3660110301107036 [TESTED] N2 R:
// +МОТТ/ЛТВЫД=077036 +extra 00000
static const long long W_0541 = 757841299790;
// N_GEN 1203 bonbot.lst:1208 OBJECT 0013016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0542 = 10995166732344;
// N_GEN 1205 bonbot.lst:1210 OBJECT 0240000300360070 [PROVED]
static const long long W_0543 = 2199201665036;
// N_GEN 1207 bonbot.lst:1212 OBJECT 0040001250450014 [PROVED]
static const long long W_0544 = 213580329811981;
// N_GEN 1209 bonbot.lst:1214 OBJECT 6044001354100015 [PROVED]
static const long long W_0545 = 5558241664544;
// N_GEN 1211 bonbot.lst:1216 OBJECT 0120704101217040 [TESTED] N2 L:
// +МОТТ/СП=077041 +extra 00000
static const long long W_0546 = 123162124648461;
// N_GEN 1213 bonbot.lst:1218 OBJECT 3400175254100015 [PROVED]
static const long long W_0547 = 619892638276;
// N_GEN 1215 bonbot.lst:1220 OBJECT 0011012436601104 [TESTED] N2 L:
// +МОТТ/ЕТАВ=000124 +extra 10000
static const long long W_0548 = 115464996945920;
// N_GEN 1217 bonbot.lst:1222 OBJECT 3220171210100000 [TESTED] N2 L:
// +РОБОТ/ШОЧ=001675 +literal 00015 +extra 00000
static const long long W_0549 = 5352066428448;
// N_GEN 1219 bonbot.lst:1224 OBJECT 0115704001127040 [TESTED] N2 L:
// +МОТТ/СВ=077040 +extra 50000
static const long long W_0550 = 124055466868736;
// N_GEN 1221 bonbot.lst:1226 OBJECT 3415175202200000 [PROVED]
static const long long W_0551 = 115464996913152;
// N_GEN 1222 bonbot.lst:1228 OBJECT 3220171210000000 [TESTED] N2 L:
// +РОБОТ/ШОЧ=001675 +literal 00015 +extra 00000
static const long long W_0552 = 133050229719040;
// N_GEN 1224 bonbot.lst:1230 OBJECT 3620105353400000 [PROVED]
static const long long W_0553 = 2336562995262;
// N_GEN 1226 bonbot.lst:1232 OBJECT 0042000600360076 [PROVED]
static const long long W_0554 = 5352063797582;
// N_GEN 1228 bonbot.lst:1234 OBJECT 0115703767104516 [TESTED] N2 L:
// +МОТТ/ЛТВЫД1=077037 +extra 50000
static const long long W_0555 = 2336654099435;
// N_GEN 1230 bonbot.lst:1236 OBJECT 0042001334001753 [PROVED]
static const long long W_0556 = 123917900447785;
// N_GEN 1232 bonbot.lst:1238 OBJECT 3413174234000051 [PROVED]
static const long long W_0557 = 2336486327274;
// N_GEN 1234 bonbot.lst:1240 OBJECT 0042000134001752 [PROVED]
static const long long W_0558 = 194063809683486;
// N_GEN 1236 bonbot.lst:1242 OBJECT 5410000034120036 [PROVED]
static const long long W_0559 = 135799116956917;
// N_GEN 1238 bonbot.lst:1244 OBJECT 3670106210102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0560 = 894678650962;
// N_GEN 1240 bonbot.lst:1246 OBJECT 0015011700150122 [TESTED] N2 L:
// +МОТТ/ЕСЛВ=000117 +extra 50000
static const long long W_0561 = 35205662965760;
// N_GEN 1242 bonbot.lst:1248 OBJECT 1000236502200000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0562 = 35755420550390;
// N_GEN 1243 bonbot.lst:1252 OBJECT 1010236511002366 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0563 = 2199291330564;
// N_GEN 1245 bonbot.lst:1254 OBJECT 0040001776500004 [PROVED]
static const long long W_0564 = 117097535671800;
// N_GEN 1247 bonbot.lst:1256 OBJECT 3247774501106770 [TESTED] N2 R:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0565 = 35803979547191;
// N_GEN 1249 bonbot.lst:1258 OBJECT 1011010336701067 [PROVED]
static const long long W_0566 = 268349506912256;
// N_GEN 1251 bonbot.lst:1260 OBJECT 7500777502200000 [PROVED]
static const long long W_0567 = 549763153962;
// N_GEN 1252 bonbot.lst:1262 OBJECT 0010000034000052 [PROVED]
static const long long W_0568 = 263882798596664;
// N_GEN 1254 bonbot.lst:1264 OBJECT 7400000036201070 [PROVED]
static const long long W_0569 = 122595546530146;
// N_GEN 1256 bonbot.lst:1266 OBJECT 3370000000100542 [TESTED] N2 R:
// +ДИСП70/Е46Е45=000542 +extra 00000
static const long long W_0570 = 268349019816281;
// N_GEN 1258 bonbot.lst:1268 OBJECT 7500774000100531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0571 = 268349102395069;
// N_GEN 1260 bonbot.lst:1270 OBJECT 7500774473107275 [TESTED] N2 R:
// +ТЕРМ/ДЛЯЭ71=007275 +extra 00000
static const long long W_0572 = 10995173983210;
// N_GEN 1262 bonbot.lst:1272 OBJECT 0240000334101752 [PROVED]
static const long long W_0573 = 2199040065536;
// N_GEN 1264 bonbot.lst:1274 OBJECT 0040000100100000 [PROVED]
static const long long W_0574 = 133607490322432;
// N_GEN 1266 bonbot.lst:1276 OBJECT 3630175300000000 [PROVED]
static const long long W_0575 = 123711885795390;
// N_GEN 1268 bonbot.lst:1278 OBJECT 3410175300360076 [PROVED]
static const long long W_0576 = 5352063797582;
// N_GEN 1270 bonbot.lst:1280 OBJECT 0115703767104516 [TESTED] N2 L:
// +МОТТ/ЛТВЫД1=077037 +extra 50000
static const long long W_0577 = 133043773374464;
// N_GEN 1272 bonbot.lst:1282 OBJECT 3620025266400000 [PROVED]
static const long long W_0578 = 551400769927;
// N_GEN 1274 bonbot.lst:1284 OBJECT 0010014203004607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0579 = 108095946359328;
// N_GEN 1276 bonbot.lst:1286 OBJECT 3045001437001040 [PROVED]
static const long long W_0580 = 35735252566016;
// N_GEN 1278 bonbot.lst:1288 OBJECT 1010010302200000 [PROVED]
static const long long W_0581 = 5145605967374;
// N_GEN 1280 bonbot.lst:1291 OBJECT 0112701601007016 [TESTED] N2 L:
// +МОТТ/ШКЗАК=077016 +extra 20000
static const long long W_0582 = 549763940903;
// N_GEN 1282 bonbot.lst:1293 OBJECT 0010000037001047 [PROVED]
static const long long W_0583 = 10995174540272;
// N_GEN 1289 bonbot.lst:1300 OBJECT 0240000336201760 [PROVED]
static const long long W_0584 = 222101349400576;
// N_GEN 1291 bonbot.lst:1302 OBJECT 6240000002200000 [PROVED]
static const long long W_0585 = 575578083395;
// N_GEN 1292 bonbot.lst:1304 OBJECT 0010300310110103 [TESTED] N2 L:
// +ДИСП70/МСЗАК=003003 +extra 00000
static const long long W_0586 = 135250868994048;
// N_GEN 1294 bonbot.lst:1306 OBJECT 3660121400100000 [PROVED]
static const long long W_0587 = 64321340735486;
// N_GEN 1296 bonbot.lst:1308 OBJECT 1647777252477776 [PROVED]
static const long long W_0588 = 98956053840880;
// N_GEN 1298 bonbot.lst:1310 OBJECT 2640000034001760 [PROVED]
static const long long W_0589 = 123162204308462;
// N_GEN 1300 bonbot.lst:1312 OBJECT 3400175734001756 [PROVED]
static const long long W_0590 = 123162120422379;
// N_GEN 1302 bonbot.lst:1316 OBJECT 3400175234001753 [PROVED]
static const long long W_0591 = 123162249430261;
// N_GEN 1304 bonbot.lst:1318 OBJECT 3400176210102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0592 = 2199183720457;
// N_GEN 1306 bonbot.lst:1320 OBJECT 0040001144100011 [TESTED] N2 R:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0593 = 123162147225600;
// N_GEN 1308 bonbot.lst:1322 OBJECT 3400175402200000 [PROVED]
static const long long W_0594 = 133051995422720;
// N_GEN 1309 bonbot.lst:1324 OBJECT 3620122473100000 [PROVED]
static const long long W_0595 = 204509179850210;
// N_GEN 1311 bonbot.lst:1326 OBJECT 5640000101126742 [TESTED] N2 R:
// +МОТТ/ПЕОТ=076742 +extra 20000
static const long long W_0596 = 135249903256525;
// N_GEN 1313 bonbot.lst:1328 OBJECT 3660112234101715 [PROVED]
static const long long W_0597 = 345434194514;
// N_GEN 1315 bonbot.lst:1330 OBJECT 0005015536701122 [PROVED]
static const long long W_0598 = 123711390483032;
// N_GEN 1317 bonbot.lst:1332 OBJECT 3410171537001130 [PROVED]
static const long long W_0599 = 133051995422720;
// N_GEN 1319 bonbot.lst:1334 OBJECT 3620122473100000 [PROVED]
static const long long W_0600 = 693209072240;
// N_GEN 1321 bonbot.lst:1336 OBJECT 0012054636601160 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0601 = 123711869018168;
// N_GEN 1323 bonbot.lst:1338 OBJECT 3410175200360070 [PROVED]
static const long long W_0602 = 124054987080682;
// N_GEN 1325 bonbot.lst:1340 OBJECT 3415171534001752 [PROVED]
static const long long W_0603 = 133050968014848;
// N_GEN 1327 bonbot.lst:1342 OBJECT 3620112753700000 [PROVED]
static const long long W_0604 = 185817472467843;
// N_GEN 1329 bonbot.lst:1344 OBJECT 5220000034101603 [PROVED]
static const long long W_0605 = 135250272363498;
// N_GEN 1331 bonbot.lst:1346 OBJECT 3660115034121752 [PROVED]
static const long long W_0606 = 642776760928;
// N_GEN 1333 bonbot.lst:1348 OBJECT 0011265036601140 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0607 = 187466757440092;
// N_GEN 1335 bonbot.lst:1350 OBJECT 5250000137001134 [PROVED]
static const long long W_0608 = 5008336654403;
// N_GEN 1337 bonbot.lst:1352 OBJECT 0110703010110103 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0609 = 135799987380234;
// N_GEN 1339 bonbot.lst:1354 OBJECT 3670114600420012 [PROVED]
static const long long W_0610 = 349393584741;
// N_GEN 1341 bonbot.lst:1356 OBJECT 0005053136601145 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0611 = 123711459987523;
// N_GEN 1343 bonbot.lst:1358 OBJECT 3410172150110103 [PROVED]
static const long long W_0612 = 135799987830784;
// N_GEN 1345 bonbot.lst:1360 OBJECT 3670114602200000 [PROVED]
static const long long W_0613 = 257302086812302;
// N_GEN 1346 bonbot.lst:1362 OBJECT 7240171737001216 [PROVED]
static const long long W_0614 = 549763744643;
// N_GEN 1348 bonbot.lst:1364 OBJECT 0010000036201603 [PROVED]
static const long long W_0615 = 189116000567296;
// N_GEN 1350 bonbot.lst:1366 OBJECT 5300000002200000 [PROVED]
static const long long W_0616 = 151735776116736;
// N_GEN 1351 bonbot.lst:1368 OBJECT 4240027502200000 [TESTED] N2 L:
// +НЕРОТ/АNL=011675 -НЕРОТ/НЕРОТ=011400 +extra 00000
static const long long W_0617 = 551682869582;
// N_GEN 1352 bonbot.lst:1370 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0618 = 143211624521784;
// N_GEN 1354 bonbot.lst:1372 OBJECT 4044001600360070 [PROVED]
static const long long W_0619 = 2199157596222;
// N_GEN 1356 bonbot.lst:1374 OBJECT 0040001000360076 [PROVED]
static const long long W_0620 = 899863076478;
// N_GEN 1358 bonbot.lst:1376 OBJECT 0015060401157176 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0621 = 123155763056654;
// N_GEN 1360 bonbot.lst:1378 OBJECT 3400115740450016 [PROVED]
static const long long W_0622 = 13239203725312;
// N_GEN 1362 bonbot.lst:1382 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0623 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0624 = 133051051802624;
// N_GEN 1364 bonbot.lst:1385 OBJECT 3620113453400000 [PROVED]
static const long long W_0625 = 5008336654403;
// N_GEN 1366 bonbot.lst:1387 OBJECT 0110703010110103 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0626 = 135800218583040;
// N_GEN 1368 bonbot.lst:1389 OBJECT 3670116362400000 [PROVED]
static const long long W_0627 = 552195887143;
// N_GEN 1370 bonbot.lst:1391 OBJECT 0010022134110047 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0628 = 124055154852842;
// N_GEN 1372 bonbot.lst:1393 OBJECT 3415172734001752 [PROVED]
static const long long W_0629 = 133051523661824;
// N_GEN 1374 bonbot.lst:1395 OBJECT 3620117063400000 [PROVED]
static const long long W_0630 = 2061987078248;
// N_GEN 1376 bonbot.lst:1397 OBJECT 0036003000360150 [PROVED]
static const long long W_0631 = 124055674946538;
// N_GEN 1378 bonbot.lst:1399 OBJECT 3415176634001752 [PROVED]
static const long long W_0632 = 35755418312808;
// N_GEN 1380 bonbot.lst:1401 OBJECT 1010236500360150 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0633 = 2199258275842;
// N_GEN 1382 bonbot.lst:1403 OBJECT 0040001600420002 [PROVED]
static const long long W_0634 = 757826969622;
// N_GEN 1384 bonbot.lst:1405 OBJECT 0013016200360026 [PROVED]
static const long long W_0635 = 133051626455040;
// N_GEN 1386 bonbot.lst:1407 OBJECT 3620117673500000 [PROVED]
static const long long W_0636 = 2062715786231;
// N_GEN 1388 bonbot.lst:1409 OBJECT 0036010334211767 [PROVED]
static const long long W_0637 = 899367568001;
// N_GEN 1390 bonbot.lst:1411 OBJECT 0015054637001201 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 50000
static const long long W_0638 = 124330569683956;
// N_GEN 1392 bonbot.lst:1413 OBJECT 3421176734151764 [PROVED]
static const long long W_0639 = 123162148766965;
// N_GEN 1394 bonbot.lst:1415 OBJECT 3400175410102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0640 = 2062682231799;
// N_GEN 1396 bonbot.lst:1417 OBJECT 0036010134211767 [PROVED]
static const long long W_0641 = 124055624614891;
// N_GEN 1398 bonbot.lst:1419 OBJECT 3415176334001753 [PROVED]
static const long long W_0642 = 5010215702595;
// N_GEN 1401 bonbot.lst:1422 OBJECT 0110721010110103 [TESTED] N2 L:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_0643 = 257287624819337;
// N_GEN 1403 bonbot.lst:1424 OBJECT 7240016136701211 [PROVED]
static const long long W_0644 = 5010232479811;
// N_GEN 1405 bonbot.lst:1426 OBJECT 0110721110110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_0645 = 133057598849024;
// N_GEN 1407 bonbot.lst:1428 OBJECT 3620174272400000 [PROVED]
static const long long W_0646 = 135800574742151;
// N_GEN 1409 bonbot.lst:1430 OBJECT 3670121101107207 [TESTED] N2 R:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_0647 = 35803979514507;
// N_GEN 1411 bonbot.lst:1432 OBJECT 1011010336601213 [PROVED]
static const long long W_0648 = 257784323571712;
// N_GEN 1413 bonbot.lst:1434 OBJECT 7247202702200000 [TESTED] N2 L:
// +КАЧКА/П16=072027 +extra 00000
static const long long W_0649 = 246840360558624;
// N_GEN 1414 bonbot.lst:1436 OBJECT 7010000000360040 [PROVED]
static const long long W_0650 = 123849331966955;
// N_GEN 1416 bonbot.lst:1438 OBJECT 3412175334001753 [PROVED]
static const long long W_0651 = 257302539797134;
// N_GEN 1418 bonbot.lst:1440 OBJECT 7240175237001216 [PROVED]
static const long long W_0652 = 257302304916110;
// N_GEN 1420 bonbot.lst:1442 OBJECT 7240173437001216 [PROVED]
static const long long W_0653 = 257302062497792;
// N_GEN 1422 bonbot.lst:1446 OBJECT 7240171602200000 [PROVED]
static const long long W_0654 = 133043741917184;
// N_GEN 1425 bonbot.lst:1450 OBJECT 3620025076400000 [PROVED]
static const long long W_0655 = 2336503255054;
// N_GEN 1427 bonbot.lst:1452 OBJECT 0042000234450016 [PROVED]
static const long long W_0656 = 2061994296297;
// N_GEN 1429 bonbot.lst:1454 OBJECT 0036003034001751 [PROVED]
static const long long W_0657 = 4966305550336;
// N_GEN 1431 bonbot.lst:1456 OBJECT 0110211670150000 [TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0658 = 5103737164777;
// N_GEN 1433 bonbot.lst:1458 OBJECT 0112211634151751 [TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 20000
static const long long W_0659 = 246290612748359;
// N_GEN 1435 bonbot.lst:1460 OBJECT 7000000037000107 [PROVED]
static const long long W_0660 = 133052067971072;
// N_GEN 1437 bonbot.lst:1462 OBJECT 3620123117700000 [PROVED]
static const long long W_0661 = 169874567102459;
// N_GEN 1439 bonbot.lst:1464 OBJECT 4650000116477773 [PROVED]
static const long long W_0662 = 2336620584998;
// N_GEN 1441 bonbot.lst:1466 OBJECT 0042001134120046 [PROVED]
static const long long W_0663 = 623281635997;
// N_GEN 1443 bonbot.lst:1468 OBJECT 0011043636601235 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0664 = 158879588549612;
// N_GEN 1445 bonbot.lst:1470 OBJECT 4410001134001754 [TESTED] N2 L:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0665 = 123711389697005;
// N_GEN 1447 bonbot.lst:1472 OBJECT 3410171534001755 [PROVED]
static const long long W_0666 = 123711902572600;
// N_GEN 1449 bonbot.lst:1474 OBJECT 3410175400360070 [PROVED]
static const long long W_0667 = 123162146738176;
// N_GEN 1451 bonbot.lst:1476 OBJECT 3400175400310000 [PROVED]
static const long long W_0668 = 123161642008576;
// N_GEN 1453 bonbot.lst:1478 OBJECT 3400171573000000 [PROVED]
static const long long W_0669 = 555770184348;
// N_GEN 1455 bonbot.lst:1480 OBJECT 0010054637001234 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0670 = 204509170893533;
// N_GEN 1457 bonbot.lst:1482 OBJECT 5640000037001335 [PROVED]
static const long long W_0671 = 90435056829418;
// N_GEN 1459 bonbot.lst:1484 OBJECT 2444001534001752 [PROVED]
static const long long W_0672 = 116548328652801;
// N_GEN 1462 bonbot.lst:1487 OBJECT 3240000556500001 [PROVED]
static const long long W_0673 = 133052818554880;
// N_GEN 1464 bonbot.lst:1489 OBJECT 3620130577100000 [PROVED]
static const long long W_0674 = 275432703296490;
// N_GEN 1466 bonbot.lst:1491 OBJECT 7650045434101752 [PROVED]
static const long long W_0675 = 203409658483692;
// N_GEN 1468 bonbot.lst:1493 OBJECT 5620000034011754 [PROVED]
static const long long W_0676 = 693209072295;
// N_GEN 1470 bonbot.lst:1495 OBJECT 0012054636601247 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0677 = 551294115926;
// N_GEN 1472 bonbot.lst:1497 OBJECT 0010013354120126 [PROVED]
static const long long W_0678 = 98956063866880;
// N_GEN 1474 bonbot.lst:1499 OBJECT 2640000102200000 [PROVED]
static const long long W_0679 = 135800950916080;
// N_GEN 1475 bonbot.lst:1501 OBJECT 3670123734101760 [PROVED]
static const long long W_0680 = 123368345961456;
// N_GEN 1477 bonbot.lst:1503 OBJECT 3403175634001760 [PROVED]
static const long long W_0681 = 123558113772204;
// N_GEN 1479 bonbot.lst:1505 OBJECT 3406003536601254 [PROVED]
static const long long W_0682 = 123711984011684;
// N_GEN 1481 bonbot.lst:1507 OBJECT 3410176067104644 [TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0683 = 373377531904;
// N_GEN 1483 bonbot.lst:1511 OBJECT 0005335702200000 [TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 50000
static const long long W_0684 = 2063340707936;
// N_GEN 1485 bonbot.lst:1514 OBJECT 0036015054120140 [PROVED]
static const long long W_0685 = 269105469894656;
// N_GEN 1487 bonbot.lst:1516 OBJECT 7513777774130000 [PROVED]
static const long long W_0686 = 123162180227170;
// N_GEN 1489 bonbot.lst:1518 OBJECT 3400175600110142 [PROVED]
static const long long W_0687 = 135800642142208;
// N_GEN 1491 bonbot.lst:1520 OBJECT 3670121502200000 [PROVED]
static const long long W_0688 = 2336637322225;
// N_GEN 1492 bonbot.lst:1522 OBJECT 0042001234001761 [PROVED]
static const long long W_0689 = 11012349199605;
// N_GEN 1494 bonbot.lst:1524 OBJECT 0240200312302365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0690 = 257285728273393;
// N_GEN 1496 bonbot.lst:1526 OBJECT 7240000034101761 [PROVED]
static const long long W_0691 = 246290863653872;
// N_GEN 1499 bonbot.lst:1529 OBJECT 7000001734101760 [TESTED] N2 L:
// +МОТТ/Н=000011 +literal 00006 +extra 00000
static const long long W_0692 = 246290880431087;
// N_GEN 1501 bonbot.lst:1531 OBJECT 7000002034101757 [TESTED] N2 L:
// +МОТТ/Н=000011 +literal 00007 +extra 00000
static const long long W_0693 = 246290897208302;
// N_GEN 1503 bonbot.lst:1533 OBJECT 7000002134101756 [TESTED] N2 L:
// +МОТТ/Н=000011 +literal 00010 +extra 00000
static const long long W_0694 = 246290906645333;
// N_GEN 1505 bonbot.lst:1535 OBJECT 7000002200101525 [TESTED] N2 L:
// +МОТТ/Н=000011 +literal 00011 +extra 00000
static const long long W_0695 = 36078849360725;
// N_GEN 1508 bonbot.lst:1538 OBJECT 1015010300001525 [TESTED] N2 R:
// +ДИСП70/ШПРИК=001525 +extra 00000
static const long long W_0696 = 554688352346;
// N_GEN 1510 bonbot.lst:1540 OBJECT 0010044600110132 [TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0697 = 135242782377023;
// N_GEN 1512 bonbot.lst:1542 OBJECT 3660025200102077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0698 = 894863148095;
// N_GEN 1514 bonbot.lst:1544 OBJECT 0015013200002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0699 = 10995174736042;
// N_GEN 1516 bonbot.lst:1546 OBJECT 0240000337000252 [PROVED]
static const long long W_0700 = 116548263608320;
// N_GEN 1518 bonbot.lst:1548 OBJECT 3240000166400000 [PROVED]
static const long long W_0701 = 133052768223232;
// N_GEN 1520 bonbot.lst:1550 OBJECT 3620130277100000 [PROVED]
static const long long W_0702 = 133052456927232;
// N_GEN 1522 bonbot.lst:1552 OBJECT 3620126033500000 [PROVED]
static const long long W_0703 = 123711869018155;
// N_GEN 1524 bonbot.lst:1554 OBJECT 3410175200360053 [PROVED]
static const long long W_0704 = 186917119066845;
// N_GEN 1526 bonbot.lst:1556 OBJECT 5240001037001335 [PROVED]
static const long long W_0705 = 551675757554;
// N_GEN 1528 bonbot.lst:1558 OBJECT 0010016234001762 [PROVED]
static const long long W_0706 = 549763154922;
// N_GEN 1530 bonbot.lst:1560 OBJECT 0010000034001752 [PROVED]
static const long long W_0707 = 123712011207365;
// N_GEN 1532 bonbot.lst:1562 OBJECT 3410176236701305 [PROVED]
static const long long W_0708 = 123711885377536;
// N_GEN 1534 bonbot.lst:1564 OBJECT 3410175276700000 [PROVED]
static const long long W_0709 = 133051995422720;
// N_GEN 1536 bonbot.lst:1566 OBJECT 3620122473100000 [PROVED]
static const long long W_0710 = 693217460224;
// N_GEN 1538 bonbot.lst:1568 OBJECT 0012054676600000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0711 = 133041558159360;
// N_GEN 1540 bonbot.lst:1570 OBJECT 3620004664100000 [PROVED]
static const long long W_0712 = 123505232020163;
// N_GEN 1542 bonbot.lst:1572 OBJECT 3405171536701303 [PROVED]
static const long long W_0713 = 123711882649660;
// N_GEN 1544 bonbot.lst:1576 OBJECT 3410175264360074 [PROVED]
static const long long W_0714 = 124054987080682;
// N_GEN 1546 bonbot.lst:1578 OBJECT 3415171534001752 [PROVED]
static const long long W_0715 = 117647743713280;
// N_GEN 1548 bonbot.lst:1580 OBJECT 3257777776200000 [PROVED]
static const long long W_0716 = 120946287182533;
// N_GEN 1550 bonbot.lst:1582 OBJECT 3340000037001305 [PROVED]
static const long long W_0717 = 116548313939968;
// N_GEN 1554 bonbot.lst:1586 OBJECT 3240000466400000 [PROVED]
static const long long W_0718 = 133052751446016;
// N_GEN 1556 bonbot.lst:1588 OBJECT 3620130177100000 [PROVED]
static const long long W_0719 = 123711876236272;
// N_GEN 1558 bonbot.lst:1590 OBJECT 3410175234001760 [PROVED]
static const long long W_0720 = 136350985158656;
// N_GEN 1560 bonbot.lst:1592 OBJECT 3700126002200000 [PROVED]
static const long long W_0721 = 116548313939968;
// N_GEN 1563 bonbot.lst:1596 OBJECT 3240000466400000 [PROVED]
static const long long W_0722 = 133052768223232;
// N_GEN 1565 bonbot.lst:1598 OBJECT 3620130277100000 [PROVED]
static const long long W_0723 = 123711926608888;
// N_GEN 1567 bonbot.lst:1600 OBJECT 3410175534121770 [PROVED]
static const long long W_0724 = 135252252075001;
// N_GEN 1569 bonbot.lst:1602 OBJECT 3660133634121771 [PROVED]
static const long long W_0725 = 135252285629434;
// N_GEN 1571 bonbot.lst:1604 OBJECT 3660134034121772 [PROVED]
static const long long W_0726 = 135252302406651;
// N_GEN 1573 bonbot.lst:1606 OBJECT 3660134134121773 [PROVED]
static const long long W_0727 = 135252311834982;
// N_GEN 1575 bonbot.lst:1608 OBJECT 3660134200100546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0728 = 2062531204074;
// N_GEN 1577 bonbot.lst:1610 OBJECT 0036007034111752 [PROVED]
static const long long W_0729 = 135802779599856;
// N_GEN 1579 bonbot.lst:1612 OBJECT 3670141434001760 [PROVED]
static const long long W_0730 = 133057814855680;
// N_GEN 1581 bonbot.lst:1614 OBJECT 3620175762400000 [PROVED]
static const long long W_0731 = 123711876300832;
// N_GEN 1583 bonbot.lst:1616 OBJECT 3410175234200040 [PROVED]
static const long long W_0732 = 2063363276800;
// N_GEN 1585 bonbot.lst:1618 OBJECT 0036015202200000 [PROVED]
static const long long W_0733 = 211106240660144;
// N_GEN 1586 bonbot.lst:1620 OBJECT 6000000037001260 [PROVED]
static const long long W_0734 = 894484612079;
// N_GEN 1588 bonbot.lst:1622 OBJECT 0015010334001757 [PROVED]
static const long long W_0735 = 136351740133376;
// N_GEN 1590 bonbot.lst:1624 OBJECT 3700133502200000 [PROVED]
static const long long W_0736 = 550904791774;
// N_GEN 1591 bonbot.lst:1626 OBJECT 0010010437001336 [PROVED]
static const long long W_0737 = 550921568990;
// N_GEN 1593 bonbot.lst:1628 OBJECT 0010010537001336 [PROVED]
static const long long W_0738 = 550938346206;
// N_GEN 1595 bonbot.lst:1630 OBJECT 0010010637001336 [PROVED]
static const long long W_0739 = 116548330717185;
// N_GEN 1597 bonbot.lst:1632 OBJECT 3240000566400001 [PROVED]
static const long long W_0740 = 136352511885312;
// N_GEN 1599 bonbot.lst:1634 OBJECT 3700141302200000 [PROVED]
static const long long W_0741 = 186917151835120;
// N_GEN 1600 bonbot.lst:1636 OBJECT 5240001234001760 [PROVED]
static const long long W_0742 = 116548263608321;
// N_GEN 1602 bonbot.lst:1638 OBJECT 3240000166400001 [PROVED]
static const long long W_0743 = 133052768223232;
// N_GEN 1604 bonbot.lst:1642 OBJECT 3620130277100000 [PROVED]
static const long long W_0744 = 123711876956907;
// N_GEN 1606 bonbot.lst:1644 OBJECT 3410175236601353 [PROVED]
static const long long W_0745 = 124055550754816;
// N_GEN 1608 bonbot.lst:1646 OBJECT 3415175702200000 [PROVED]
static const long long W_0746 = 123162205094576;
// N_GEN 1609 bonbot.lst:1648 OBJECT 3400175737001260 [PROVED]
static const long long W_0747 = 123711390417641;
// N_GEN 1611 bonbot.lst:1650 OBJECT 3410171536601351 [PROVED]
static const long long W_0748 = 554562224873;
// N_GEN 1613 bonbot.lst:1652 OBJECT 0010043637001351 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0749 = 116548297162753;
// N_GEN 1617 bonbot.lst:1656 OBJECT 3240000366400001 [PROVED]
static const long long W_0750 = 133052768223232;
// N_GEN 1619 bonbot.lst:1658 OBJECT 3620130277100000 [PROVED]
static const long long W_0751 = 123711876236272;
// N_GEN 1621 bonbot.lst:1660 OBJECT 3410175234001760 [PROVED]
static const long long W_0752 = 133057814855680;
// N_GEN 1623 bonbot.lst:1662 OBJECT 3620175762400000 [PROVED]
static const long long W_0753 = 136352495108096;
// N_GEN 1625 bonbot.lst:1664 OBJECT 3700141202200000 [PROVED]
static const long long W_0754 = 551679557637;
// N_GEN 1626 bonbot.lst:1666 OBJECT 0010016252400005 [PROVED]
static const long long W_0755 = 123162203914242;
// N_GEN 1628 bonbot.lst:1668 OBJECT 3400175732400002 [PROVED]
static const long long W_0756 = 239693559562946;
// N_GEN 1630 bonbot.lst:1670 OBJECT 6640000136201302 [PROVED]
static const long long W_0757 = 9895621197824;
// N_GEN 1632 bonbot.lst:1673 OBJECT 0220000077100000 [PROVED]
static const long long W_0758 = 123711960875788;
// N_GEN 1633 bonbot.lst:1674 OBJECT 3410175736701414 [PROVED]
static const long long W_0759 = 133051869724672;
// N_GEN 1635 bonbot.lst:1676 OBJECT 3620121533500000 [PROVED]
static const long long W_0760 = 133053999349760;
// N_GEN 1637 bonbot.lst:1678 OBJECT 3620141427400000 [PROVED]
static const long long W_0761 = 136350397956096;
// N_GEN 1639 bonbot.lst:1680 OBJECT 3700121502200000 [PROVED]
static const long long W_0762 = 554729997060;
// N_GEN 1640 bonbot.lst:1682 OBJECT 0010045037001404 [TESTED] N2 L:
// +ДИСП70/П23=000450 +extra 00000
static const long long W_0763 = 186917429846026;
// N_GEN 1642 bonbot.lst:1684 OBJECT 5240003300420012 [PROVED]
static const long long W_0764 = 136352394444800;
// N_GEN 1644 bonbot.lst:1686 OBJECT 3700140402200000 [PROVED]
static const long long W_0765 = 552163083012;
// N_GEN 1645 bonbot.lst:1688 OBJECT 0010021737001404 [TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0766 = 555317199620;
// N_GEN 1647 bonbot.lst:1690 OBJECT 0010051337001404 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0767 = 551659766532;
// N_GEN 1649 bonbot.lst:1692 OBJECT 0010016137001404 [PROVED]
static const long long W_0768 = 116548263608321;
// N_GEN 1651 bonbot.lst:1694 OBJECT 3240000166400001 [PROVED]
static const long long W_0769 = 133052768223232;
// N_GEN 1653 bonbot.lst:1696 OBJECT 3620130277100000 [PROVED]
static const long long W_0770 = 123711876236271;
// N_GEN 1655 bonbot.lst:1698 OBJECT 3410175234001757 [PROVED]
static const long long W_0771 = 551669006336;
// N_GEN 1657 bonbot.lst:1700 OBJECT 0010016202200000 [PROVED]
static const long long W_0772 = 186917386716144;
// N_GEN 1658 bonbot.lst:1702 OBJECT 5240003034001760 [PROVED]
static const long long W_0773 = 204509170893488;
// N_GEN 1660 bonbot.lst:1706 OBJECT 5640000037001260 [PROVED]
static const long long W_0774 = 551675757551;
// N_GEN 1662 bonbot.lst:1708 OBJECT 0010016234001757 [PROVED]
static const long long W_0775 = 186917488165642;
// N_GEN 1664 bonbot.lst:1710 OBJECT 5240003637001412 [PROVED]
static const long long W_0776 = 186917538497290;
// N_GEN 1666 bonbot.lst:1712 OBJECT 5240004137001412 [PROVED]
static const long long W_0777 = 186917706269450;
// N_GEN 1668 bonbot.lst:1714 OBJECT 5240005337001412 [PROVED]
static const long long W_0778 = 116548297162753;
// N_GEN 1671 bonbot.lst:1717 OBJECT 3240000366400001 [PROVED]
static const long long W_0779 = 133052768223232;
// N_GEN 1673 bonbot.lst:1719 OBJECT 3620130277100000 [PROVED]
static const long long W_0780 = 123711876989661;
// N_GEN 1675 bonbot.lst:1721 OBJECT 3410175236701335 [PROVED]
static const long long W_0781 = 178395869282299;
// N_GEN 1677 bonbot.lst:1723 OBJECT 5044000632577773 [PROVED]
static const long long W_0782 = 133053211869184;
// N_GEN 1679 bonbot.lst:1725 OBJECT 3620133533400000 [PROVED]
static const long long W_0783 = 117647735325405;
// N_GEN 1681 bonbot.lst:1727 OBJECT 3257777736201335 [PROVED]
static const long long W_0784 = 120946286067699;
// N_GEN 1683 bonbot.lst:1729 OBJECT 3340000032577763 [PROVED]
static const long long W_0785 = 133053211869184;
// N_GEN 1685 bonbot.lst:1731 OBJECT 3620133533400000 [PROVED]
static const long long W_0786 = 117647517221552;
// N_GEN 1687 bonbot.lst:1733 OBJECT 3257776236201260 [PROVED]
static const long long W_0787 = 120946287182477;
// N_GEN 1689 bonbot.lst:1735 OBJECT 3340000037001215 [PROVED]
static const long long W_0788 = 186917555274506;
// N_GEN 1691 bonbot.lst:1737 OBJECT 5240004237001412 [PROVED]
static const long long W_0789 = 186917094195291;
// N_GEN 1693 bonbot.lst:1739 OBJECT 5240000700100133 [PROVED]
static const long long W_0790 = 123162197557248;
// N_GEN 1695 bonbot.lst:1741 OBJECT 3400175702200000 [PROVED]
static const long long W_0791 = 116548313939968;
// N_GEN 1696 bonbot.lst:1743 OBJECT 3240000466400000 [PROVED]
static const long long W_0792 = 133052768223232;
// N_GEN 1698 bonbot.lst:1745 OBJECT 3620130277100000 [PROVED]
static const long long W_0793 = 123711876289519;
// N_GEN 1700 bonbot.lst:1747 OBJECT 3410175234151757 [PROVED]
static const long long W_0794 = 123162205094666;
// N_GEN 1702 bonbot.lst:1749 OBJECT 3400175737001412 [PROVED]
static const long long W_0795 = 551676543773;
// N_GEN 1706 bonbot.lst:1753 OBJECT 0010016237001435 [PROVED]
static const long long W_0796 = 551662780426;
// N_GEN 1708 bonbot.lst:1755 OBJECT 0010016152400012 [PROVED]
static const long long W_0797 = 211106240463508;
// N_GEN 1710 bonbot.lst:1757 OBJECT 6000000036201224 [PROVED]
static const long long W_0798 = 9895620149248;
// N_GEN 1712 bonbot.lst:1760 OBJECT 0220000073100000 [PROVED]
static const long long W_0799 = 693209072304;
// N_GEN 1713 bonbot.lst:1761 OBJECT 0012054636601260 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0800 = 551676543722;
// N_GEN 1715 bonbot.lst:1763 OBJECT 0010016237001352 [PROVED]
static const long long W_0801 = 186917024563201;
// N_GEN 1719 bonbot.lst:1767 OBJECT 5240000266400001 [PROVED]
static const long long W_0802 = 98956071404324;
// N_GEN 1721 bonbot.lst:1771 OBJECT 2640000137001444 [PROVED]
static const long long W_0803 = 240243173261312;
// N_GEN 1723 bonbot.lst:1773 OBJECT 6647777100100000 [PROVED]
static const long long W_0804 = 123162113671168;
// N_GEN 1725 bonbot.lst:1775 OBJECT 3400175202200000 [PROVED]
static const long long W_0805 = 133051995422720;
// N_GEN 1726 bonbot.lst:1777 OBJECT 3620122473100000 [PROVED]
static const long long W_0806 = 693209072431;
// N_GEN 1728 bonbot.lst:1779 OBJECT 0012054636601457 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0807 = 693201051934;
// N_GEN 1730 bonbot.lst:1781 OBJECT 0012054600120436 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0808 = 135253443249131;
// N_GEN 1732 bonbot.lst:1783 OBJECT 3660144534101753 [PROVED]
static const long long W_0809 = 2062615053291;
// N_GEN 1734 bonbot.lst:1785 OBJECT 0036007534001753 [PROVED]
static const long long W_0810 = 123711389732903;
// N_GEN 1736 bonbot.lst:1787 OBJECT 3410171534110047 [PROVED]
static const long long W_0811 = 124055490397163;
// N_GEN 1738 bonbot.lst:1789 OBJECT 3415175334001753 [PROVED]
static const long long W_0812 = 133054427267072;
// N_GEN 1740 bonbot.lst:1791 OBJECT 3620144567700000 [PROVED]
static const long long W_0813 = 620069249092;
// N_GEN 1742 bonbot.lst:1793 OBJECT 0011013700360104 [PROVED]
static const long long W_0814 = 123162113671168;
// N_GEN 1744 bonbot.lst:1795 OBJECT 3400175202200000 [PROVED]
static const long long W_0815 = 133054636916736;
// N_GEN 1745 bonbot.lst:1797 OBJECT 3620146227500000 [PROVED]
static const long long W_0816 = 229249432719714;
// N_GEN 1747 bonbot.lst:1799 OBJECT 6410011300110542 [TESTED] N2 R:
// +ДИСП70/Е46Е45=000542 +extra 10000
static const long long W_0817 = 135803494268928;
// N_GEN 1749 bonbot.lst:1801 OBJECT 3670146702200000 [PROVED]
static const long long W_0818 = 123711885709458;
// N_GEN 1750 bonbot.lst:1803 OBJECT 3410175300110222 [TESTED] N2 R:
// +ДИСП70/Е18П16=000222 +extra 10000
static const long long W_0819 = 123918027448385;
// N_GEN 1752 bonbot.lst:1805 OBJECT 3413175200360101 [PROVED]
static const long long W_0820 = 123162120455147;
// N_GEN 1754 bonbot.lst:1807 OBJECT 3400175234101753 [PROVED]
static const long long W_0821 = 123764372198378;
// N_GEN 1756 bonbot.lst:1809 OBJECT 3411004334151752 [PROVED]
static const long long W_0822 = 136351740133376;
// N_GEN 1758 bonbot.lst:1811 OBJECT 3700133502200000 [PROVED]
static const long long W_0823 = 551474484203;
// N_GEN 1759 bonbot.lst:1813 OBJECT 0010014634151753 [PROVED]
static const long long W_0824 = 123162137985842;
// N_GEN 1761 bonbot.lst:1815 OBJECT 3400175337001462 [PROVED]
static const long long W_0825 = 551635451904;
// N_GEN 1763 bonbot.lst:1817 OBJECT 0010016002200000 [PROVED]
static const long long W_0826 = 211106243674113;
// N_GEN 1764 bonbot.lst:1819 OBJECT 6000000052400001 [PROVED]
static const long long W_0827 = 116548263608321;
// N_GEN 1766 bonbot.lst:1821 OBJECT 3240000166400001 [PROVED]
static const long long W_0828 = 133052768223232;
// N_GEN 1768 bonbot.lst:1823 OBJECT 3620130277100000 [PROVED]
static const long long W_0829 = 204509170140138;
// N_GEN 1770 bonbot.lst:1825 OBJECT 5640000034101752 [PROVED]
static const long long W_0830 = 135251472973938;
// N_GEN 1772 bonbot.lst:1827 OBJECT 3660126000100162 [PROVED]
static const long long W_0831 = 211999593857757;
// N_GEN 1774 bonbot.lst:1829 OBJECT 6015000037001335 [PROVED]
static const long long W_0832 = 551626212154;
// N_GEN 1776 bonbot.lst:1831 OBJECT 0010015737001472 [PROVED]
static const long long W_0833 = 551669006336;
// N_GEN 1779 bonbot.lst:1836 OBJECT 0010016202200000 [PROVED]
static const long long W_0834 = 186917111529472;
// N_GEN 1780 bonbot.lst:1838 OBJECT 5240001002200000 [PROVED]
static const long long W_0835 = 894484612079;
// N_GEN 1781 bonbot.lst:1840 OBJECT 0015010334001757 [PROVED]
static const long long W_0836 = 275427629793280;
// N_GEN 1783 bonbot.lst:1842 OBJECT 7647777602200000 [PROVED]
static const long long W_0837 = 133051995422720;
// N_GEN 1784 bonbot.lst:1844 OBJECT 3620122473100000 [PROVED]
static const long long W_0838 = 693209072474;
// N_GEN 1786 bonbot.lst:1846 OBJECT 0012054636601532 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0839 = 123711382397214;
// N_GEN 1788 bonbot.lst:1848 OBJECT 3410171500120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0840 = 135803729149952;
// N_GEN 1790 bonbot.lst:1850 OBJECT 3670150502200000 [PROVED]
static const long long W_0841 = 133051995422720;
// N_GEN 1791 bonbot.lst:1852 OBJECT 3620122473100000 [PROVED]
static const long long W_0842 = 693209072470;
// N_GEN 1793 bonbot.lst:1854 OBJECT 0012054636601526 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0843 = 123711869018168;
// N_GEN 1795 bonbot.lst:1856 OBJECT 3410175200360070 [PROVED]
static const long long W_0844 = 124054987080682;
// N_GEN 1797 bonbot.lst:1858 OBJECT 3415171534001752 [PROVED]
static const long long W_0845 = 133055033344000;
// N_GEN 1799 bonbot.lst:1860 OBJECT 3620151177700000 [PROVED]
static const long long W_0846 = 123711952818243;
// N_GEN 1801 bonbot.lst:1862 OBJECT 3410175700110103 [PROVED]
static const long long W_0847 = 135803986051072;
// N_GEN 1803 bonbot.lst:1864 OBJECT 3670152426200000 [PROVED]
static const long long W_0848 = 229248181773290;
// N_GEN 1805 bonbot.lst:1866 OBJECT 6410000034121752 [PROVED]
static const long long W_0849 = 642776761176;
// N_GEN 1807 bonbot.lst:1868 OBJECT 0011265036601530 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0850 = 133055115132928;
// N_GEN 1809 bonbot.lst:1870 OBJECT 3620151667700000 [PROVED]
static const long long W_0851 = 136350397956096;
// N_GEN 1811 bonbot.lst:1872 OBJECT 3700121502200000 [PROVED]
static const long long W_0852 = 123711868933544;
// N_GEN 1812 bonbot.lst:1874 OBJECT 3410175200112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0853 = 136354307047424;
// N_GEN 1815 bonbot.lst:1877 OBJECT 3700156602200000 [PROVED]
static const long long W_0854 = 554561438669;
// N_GEN 1817 bonbot.lst:1880 OBJECT 0010043634001715 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0855 = 274877915071307;
// N_GEN 1819 bonbot.lst:1882 OBJECT 7640000037001513 [PROVED]
static const long long W_0856 = 97856548536320;
// N_GEN 1821 bonbot.lst:1884 OBJECT 2620000064100000 [PROVED]
static const long long W_0857 = 2063068824438;
// N_GEN 1823 bonbot.lst:1886 OBJECT 0036013037001566 [PROVED]
static const long long W_0858 = 178396011888624;
// N_GEN 1825 bonbot.lst:1888 OBJECT 5044001672577760 [PROVED]
static const long long W_0859 = 133051878080512;
// N_GEN 1827 bonbot.lst:1890 OBJECT 3620121573400000 [PROVED]
static const long long W_0860 = 136350985158656;
// N_GEN 1829 bonbot.lst:1892 OBJECT 3700126002200000 [PROVED]
static const long long W_0861 = 133051995422720;
// N_GEN 1830 bonbot.lst:1894 OBJECT 3620122473100000 [PROVED]
static const long long W_0862 = 123162208108544;
// N_GEN 1832 bonbot.lst:1896 OBJECT 3400175752400000 [PROVED]
static const long long W_0863 = 693209072304;
// N_GEN 1834 bonbot.lst:1898 OBJECT 0012054636601260 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0864 = 133056892272640;
// N_GEN 1836 bonbot.lst:1902 OBJECT 3620167063100000 [PROVED]
static const long long W_0865 = 136350985158656;
// N_GEN 1838 bonbot.lst:1904 OBJECT 3700126002200000 [PROVED]
static const long long W_0866 = 123712179012446;
// N_GEN 1839 bonbot.lst:1906 OBJECT 3410177437001536 [PROVED]
static const long long W_0867 = 186917504942959;
// N_GEN 1841 bonbot.lst:1908 OBJECT 5240003737001557 [PROVED]
static const long long W_0868 = 133051995422720;
// N_GEN 1843 bonbot.lst:1910 OBJECT 3620122473100000 [PROVED]
static const long long W_0869 = 123849550824301;
// N_GEN 1845 bonbot.lst:1912 OBJECT 3412177036701555 [PROVED]
static const long long W_0870 = 133055794413568;
// N_GEN 1847 bonbot.lst:1914 OBJECT 3620156727100000 [PROVED]
static const long long W_0871 = 123162224885792;
// N_GEN 1849 bonbot.lst:1916 OBJECT 3400176052400040 [PROVED]
static const long long W_0872 = 133055794413568;
// N_GEN 1851 bonbot.lst:1918 OBJECT 3620156727100000 [PROVED]
static const long long W_0873 = 2062615053295;
// N_GEN 1853 bonbot.lst:1920 OBJECT 0036007534001757 [PROVED]
static const long long W_0874 = 133055794413568;
// N_GEN 1855 bonbot.lst:1922 OBJECT 3620156727100000 [PROVED]
static const long long W_0875 = 624028602435;
// N_GEN 1857 bonbot.lst:1924 OBJECT 0011051300150103 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0876 = 136351941459968;
// N_GEN 1859 bonbot.lst:1926 OBJECT 3700135102200000 [PROVED]
static const long long W_0877 = 133055794413568;
// N_GEN 1860 bonbot.lst:1928 OBJECT 3620156727100000 [PROVED]
static const long long W_0878 = 123162208108576;
// N_GEN 1862 bonbot.lst:1930 OBJECT 3400175752400040 [PROVED]
static const long long W_0879 = 133055794413568;
// N_GEN 1864 bonbot.lst:1932 OBJECT 3620156727100000 [PROVED]
static const long long W_0880 = 135804561276933;
// N_GEN 1866 bonbot.lst:1934 OBJECT 3670156650440005 [PROVED]
static const long long W_0881 = 100055045964661;
// N_GEN 1868 bonbot.lst:1936 OBJECT 2657774136201565 [PROVED]
static const long long W_0882 = 103354100384751;
// N_GEN 1870 bonbot.lst:1938 OBJECT 2740000034101757 [PROVED]
static const long long W_0883 = 123162213883906;
// N_GEN 1872 bonbot.lst:1940 OBJECT 3400176000420002 [PROVED]
static const long long W_0884 = 757834973930;
// N_GEN 1874 bonbot.lst:1942 OBJECT 0013016237001352 [PROVED]
static const long long W_0885 = 2336495808626;
// N_GEN 1876 bonbot.lst:1944 OBJECT 0042000200130162 [PROVED]
static const long long W_0886 = 123162221871792;
// N_GEN 1878 bonbot.lst:1946 OBJECT 3400176037001260 [PROVED]
static const long long W_0887 = 116548280385537;
// N_GEN 1880 bonbot.lst:1948 OBJECT 3240000266400001 [PROVED]
static const long long W_0888 = 133052768223232;
// N_GEN 1882 bonbot.lst:1950 OBJECT 3620130277100000 [PROVED]
static const long long W_0889 = 123711874924544;
// N_GEN 1884 bonbot.lst:1952 OBJECT 3410175227000000 [PROVED]
static const long long W_0890 = 549763154922;
// N_GEN 1887 bonbot.lst:1955 OBJECT 0010000034001752 [PROVED]
static const long long W_0891 = 133051995422720;
// N_GEN 1889 bonbot.lst:1957 OBJECT 3620122473100000 [PROVED]
static const long long W_0892 = 414179262474;
// N_GEN 1891 bonbot.lst:1959 OBJECT 0006015700400012 [PROVED]
static const long long W_0893 = 135804712157290;
// N_GEN 1893 bonbot.lst:1961 OBJECT 3670157750100152 [PROVED]
static const long long W_0894 = 124055473619946;
// N_GEN 1895 bonbot.lst:1963 OBJECT 3415175234001752 [PROVED]
static const long long W_0895 = 123711382397286;
// N_GEN 1897 bonbot.lst:1967 OBJECT 3410171500120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0896 = 135804641903594;
// N_GEN 1899 bonbot.lst:1969 OBJECT 3670157334101752 [PROVED]
static const long long W_0897 = 135804752003358;
// N_GEN 1901 bonbot.lst:1971 OBJECT 3670160200100436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0898 = 4185654219;
// N_GEN 1903 bonbot.lst:1973 OBJECT 0000037137001713 [TESTED] N2 L:
// +ДИСП70/КМИН=000371 +extra 00000
static const long long W_0899 = 136353889269295;
// N_GEN 1905 bonbot.lst:1975 OBJECT 3700153510433057 [PROVED]
static const long long W_0900 = 136350684815908;
// N_GEN 1907 bonbot.lst:1977 OBJECT 3700123610421044 [PROVED]
static const long long W_0901 = 136352917041202;
// N_GEN 1909 bonbot.lst:1979 OBJECT 3700144313630062 [PROVED]
static const long long W_0902 = 136351842313264;
// N_GEN 1911 bonbot.lst:1981 OBJECT 3700134310022060 [PROVED]
static const long long W_0903 = 136351189117989;
// N_GEN 1913 bonbot.lst:1983 OBJECT 3700127414226045 [PROVED]
static const long long W_0904 = 136352110881827;
// N_GEN 1915 bonbot.lst:1985 OBJECT 3700136310426043 [PROVED]
static const long long W_0905 = 136352496757293;
// N_GEN 1917 bonbot.lst:1987 OBJECT 3700141210425055 [PROVED]
static const long long W_0906 = 136352714796577;
// N_GEN 1919 bonbot.lst:1989 OBJECT 3700142710227041 [PROVED]
static const long long W_0907 = 136353436409897;
// N_GEN 1921 bonbot.lst:1991 OBJECT 3700150211020051 [PROVED]
static const long long W_0908 = 136350987788578;
// N_GEN 1923 bonbot.lst:1993 OBJECT 3700126014220442 [PROVED]
static const long long W_0909 = 136352782950956;
// N_GEN 1925 bonbot.lst:1995 OBJECT 3700143314221054 [PROVED]
static const long long W_0910 = 136352496761380;
// N_GEN 1927 bonbot.lst:1997 OBJECT 3700141210435044 [PROVED]
static const long long W_0911 = 136353453911586;
// N_GEN 1929 bonbot.lst:1999 OBJECT 3700150313627042 [PROVED]
static const long long W_0912 = 136352447409957;
// N_GEN 1931 bonbot.lst:2001 OBJECT 3700140714227445 [PROVED]
static const long long W_0913 = 136351473348645;
// N_GEN 1933 bonbot.lst:2003 OBJECT 3700131510430045 [PROVED]
static const long long W_0914 = 136354007561003;
// N_GEN 1935 bonbot.lst:2005 OBJECT 3700154413631453 [PROVED]
static const long long W_0915 = 136353453912110;
// N_GEN 1937 bonbot.lst:2007 OBJECT 3700150313630056 [PROVED]
static const long long W_0916 = 136352496761377;
// N_GEN 1939 bonbot.lst:2009 OBJECT 3700141210435041 [PROVED]
static const long long W_0917 = 136351541177900;
// N_GEN 1941 bonbot.lst:2011 OBJECT 3700132113227054 [PROVED]
static const long long W_0918 = 136352497740322;
// N_GEN 1943 bonbot.lst:2013 OBJECT 3700141214225042 [PROVED]
static const long long W_0919 = 136350701924384;
// N_GEN 1945 bonbot.lst:2015 OBJECT 3700123711630040 [PROVED]
static const long long W_0920 = 136350987724070;
// N_GEN 1947 bonbot.lst:2017 OBJECT 3700126014022446 [PROVED]
static const long long W_0921 = 136352011071024;
// N_GEN 1949 bonbot.lst:2019 OBJECT 3700135513627060 [PROVED]
static const long long W_0922 = 136351473475634;
// N_GEN 1951 bonbot.lst:2021 OBJECT 3700131511020062 [PROVED]
static const long long W_0923 = 136352413786151;
// N_GEN 1953 bonbot.lst:2023 OBJECT 3700140514020047 [PROVED]
static const long long W_0924 = 136350987332394;
// N_GEN 1955 bonbot.lst:2025 OBJECT 3700126012425452 [PROVED]
static const long long W_0925 = 136353454039342;
// N_GEN 1957 bonbot.lst:2027 OBJECT 3700150314220456 [PROVED]
static const long long W_0926 = 136353286467845;
// N_GEN 1959 bonbot.lst:2031 OBJECT 3700147115030405 [PROVED]
static const long long W_0927 = 136353403908360;
// N_GEN 1961 bonbot.lst:2033 OBJECT 3700150015030410 [PROVED]
static const long long W_0928 = 136351877116210;
// N_GEN 1963 bonbot.lst:2035 OBJECT 3700134514630462 [PROVED]
static const long long W_0929 = 136353990651442;
// N_GEN 1965 bonbot.lst:2037 OBJECT 3700154313227062 [PROVED]
static const long long W_0930 = 136352883421490;
// N_GEN 1967 bonbot.lst:2039 OBJECT 3700144113430462 [PROVED]
static const long long W_0931 = 136353420223794;
// N_GEN 1969 bonbot.lst:2041 OBJECT 3700150113222462 [PROVED]
static const long long W_0932 = 136353973678638;
// N_GEN 1971 bonbot.lst:2043 OBJECT 3700154212431056 [PROVED]
static const long long W_0933 = 136348034741041;
// N_GEN 1973 bonbot.lst:2045 OBJECT 3700100013231461 [PROVED]
static const long long W_0934 = 136352094104612;
// N_GEN 1975 bonbot.lst:2047 OBJECT 3700136210426044 [PROVED]
static const long long W_0935 = 136352799728164;
// N_GEN 1977 bonbot.lst:2049 OBJECT 3700143414221044 [PROVED]
static const long long W_0936 = 136352329834538;
// N_GEN 1979 bonbot.lst:2051 OBJECT 3700140013620052 [PROVED]
static const long long W_0937 = 136352313124644;
// N_GEN 1981 bonbot.lst:2053 OBJECT 3700137714023444 [PROVED]
static const long long W_0938 = 136354376460333;
// N_GEN 1983 bonbot.lst:2055 OBJECT 3700157213024055 [PROVED]
static const long long W_0939 = 136355718504992;
// N_GEN 1985 bonbot.lst:2057 OBJECT 3700171212421040 [PROVED]
static const long long W_0940 = 136352665382436;
// N_GEN 1987 bonbot.lst:2059 OBJECT 3700142413627044 [PROVED]
static const long long W_0941 = 136355651592233;
// N_GEN 1989 bonbot.lst:2061 OBJECT 3700170613220051 [PROVED]
static const long long W_0942 = 136350400459569;
// N_GEN 1991 bonbot.lst:2063 OBJECT 3700121513631461 [PROVED]
static const long long W_0943 = 136350400000298;
// N_GEN 1993 bonbot.lst:2065 OBJECT 3700121512030452 [PROVED]
static const long long W_0944 = 136350399605291;
// N_GEN 1995 bonbot.lst:2067 OBJECT 3700121510425053 [PROVED]
static const long long W_0945 = 136350400393008;
// N_GEN 1997 bonbot.lst:2069 OBJECT 3700121513427460 [PROVED]
static const long long W_0946 = 136352464318256;
// N_GEN 1999 bonbot.lst:2071 OBJECT 3700141014627460 [PROVED]
static const long long W_0947 = 136352480506423;
// N_GEN 2001 bonbot.lst:2073 OBJECT 3700141112431067 [PROVED]
static const long long W_0948 = 136352429649457;
// N_GEN 2003 bonbot.lst:2075 OBJECT 3700140610427061 [PROVED]
static const long long W_0949 = 136352681505068;
// N_GEN 2005 bonbot.lst:2077 OBJECT 3700142511230454 [PROVED]
static const long long W_0950 = 136352296347429;
// N_GEN 2007 bonbot.lst:2079 OBJECT 3700137614023445 [PROVED]
static const long long W_0951 = 0;
// N_GEN 2009 bonbot.lst:2081 OBJECT 0000000000000000 [PROVED]
static const long long W_0952 = 133055794413568;
// N_GEN 2014 bonbot.lst:2086 OBJECT 3620156727100000 [PROVED]
static const long long W_0953 = 2199207829849;
// N_GEN 2016 bonbot.lst:2088 OBJECT 0040001300060531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0954 = 135800648926157;
// N_GEN 2018 bonbot.lst:2090 OBJECT 3670121534101715 [PROVED]
static const long long W_0955 = 693214314496;
// N_GEN 2020 bonbot.lst:2092 OBJECT 0012054662600000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0956 = 123711981146178;
// N_GEN 2022 bonbot.lst:2096 OBJECT 3410176054150102 [PROVED]
static const long long W_0957 = 123162214334464;
// N_GEN 2024 bonbot.lst:2098 OBJECT 3400176002200000 [PROVED]
static const long long W_0958 = 133051995422720;
// N_GEN 2025 bonbot.lst:2100 OBJECT 3620122473100000 [PROVED]
static const long long W_0959 = 693214314496;
// N_GEN 2027 bonbot.lst:2102 OBJECT 0012054662600000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0960 = 123849634710456;
// N_GEN 2029 bonbot.lst:2104 OBJECT 3412177536701670 [PROVED]
static const long long W_0961 = 133055794413568;
// N_GEN 2031 bonbot.lst:2106 OBJECT 3620156727100000 [PROVED]
static const long long W_0962 = 2336654124010;
// N_GEN 2033 bonbot.lst:2108 OBJECT 0042001334061752 [PROVED]
static const long long W_0963 = 135805765977072;
// N_GEN 2035 bonbot.lst:2110 OBJECT 3670167634101760 [PROVED]
static const long long W_0964 = 194408514323440;
// N_GEN 2037 bonbot.lst:2112 OBJECT 5415010234001760 [PROVED]
static const long long W_0965 = 205058943484866;
// N_GEN 2039 bonbot.lst:2114 OBJECT 5650000137001702 [PROVED]
static const long long W_0966 = 116548313939968;
// N_GEN 2044 bonbot.lst:2119 OBJECT 3240000466400000 [PROVED]
static const long long W_0967 = 133052768223232;
// N_GEN 2046 bonbot.lst:2121 OBJECT 3620130277100000 [PROVED]
static const long long W_0968 = 186917588075498;
// N_GEN 2048 bonbot.lst:2123 OBJECT 5240004434101752 [PROVED]
static const long long W_0969 = 123162221871792;
// N_GEN 2050 bonbot.lst:2125 OBJECT 3400176037001260 [PROVED]
static const long long W_0970 = 549755814137;
// N_GEN 2052 bonbot.lst:2127 OBJECT 0010000000000371 [TESTED] N2 R:
// +ДИСП70/КМИН=000371 +extra 00000
static const long long W_0971 = 257286148457102;
// N_GEN 2054 bonbot.lst:2129 OBJECT 7240003137001216 [PROVED]
static const long long W_0972 = 280512971145215;
// N_GEN 2056 bonbot.lst:2131 OBJECT 7762000377777777 [PROVED]
static const long long W_0973 = 0;
// N_GEN 2057 bonbot.lst:2132 OBJECT 0000000000000000 [PROVED]
static const long long W_0974 = 395120214016;
// N_GEN 2058 bonbot.lst:2133 OBJECT 0005577700000000 [PROVED]
static const long long W_0975 = 146568646445;
// N_GEN 2059 bonbot.lst:2134 OBJECT 0002104013007455 [PROVED]
static const long long W_0976 = 40867606248977;
// N_GEN bonbot.lst:0 OBJECT 1122547311637021 [PROVED]
static const long long W_0977 = 160538176807008;
// N_GEN 2060 bonbot.lst:2136 OBJECT 4440106500060140 [PROVED]
static const long long W_0978 = 140829114324309;
// N_GEN 2061 bonbot.lst:2137 OBJECT 4001252525252525 [PROVED]
static const long long W_0979 = 140737488355376;
// N_GEN 2062 bonbot.lst:2138 OBJECT 4000000000000060 [PROVED]
static const long long W_0980 = 2410201096991;
// N_GEN 2063 bonbot.lst:2139 OBJECT 0043045313421437 [PROVED]
static const long long W_0981 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0982 = 50818290037009;
// N_GEN 2065 bonbot.lst:2141 OBJECT 1343401610030421 [PROVED]
static const long long W_0983 = 109109922499328;
// N_GEN 2066 bonbot.lst:2142 OBJECT 3063604213005400 [PROVED]
static const long long W_0984 = 18691697672192;
// N_GEN 2067 bonbot.lst:2143 OBJECT 0420000000000000 [PROVED]
static const long long W_0985 = 181163341600;
// N_GEN 2068 bonbot.lst:2144 OBJECT 0002505613233440 [PROVED]
static const long long W_0986 = 181163341600;
// N_GEN 2069 bonbot.lst:2145 OBJECT 0002505613233440 [PROVED]
static const long long W_0987 = 45295346978575;
// N_GEN bonbot.lst:0 OBJECT 1223104504207417 [PROVED]
static const long long W_0988 = 215372278798;
// N_GEN 2070 bonbot.lst:2147 OBJECT 0003104514026016 [PROVED]
static const long long W_0989 = 50792990719287;
// N_GEN bonbot.lst:0 OBJECT 1343105212636467 [PROVED]
static const long long W_0990 = 40879481946112;
// N_GEN 2071 bonbot.lst:2149 OBJECT 1122677700000000 [PROVED]
static const long long W_0991 = 27;
// N_GEN 2072 bonbot.lst:2150 OBJECT 0000000000000033 [PROVED]
static const long long W_0992 = 31;
// N_GEN 2073 bonbot.lst:2151 OBJECT 0000000000000037 [PROVED]
static const long long W_0993 = 32;
// N_GEN 2074 bonbot.lst:2152 OBJECT 0000000000000040 [PROVED]
static const long long W_0994 = 13;
// N_GEN 2075 bonbot.lst:2153 OBJECT 0000000000000015 [PROVED]
static const long long W_0995 = 154;
// N_GEN 2076 bonbot.lst:2154 OBJECT 0000000000000232 [PROVED]
static const long long W_0996 = 39424;
// N_GEN 2077 bonbot.lst:2155 OBJECT 0000000000115000 [PROVED]
static const long long W_0997 = 10092544;
// N_GEN 2078 bonbot.lst:2156 OBJECT 0000000046400000 [PROVED]
static const long long W_0998 = 2583691264;
// N_GEN 2079 bonbot.lst:2157 OBJECT 0000023200000000 [PROVED]
static const long long W_0999 = 661424963584;
// N_GEN 2081 bonbot.lst:2161 OBJECT 0011500000000000 [PROVED]
static const long long W_1000 = 169324790677504;
// N_GEN 2082 bonbot.lst:2162 OBJECT 4640000000000000 [PROVED]
static const long long W_1001 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1002 = 0;
// N_GEN 2084 bonbot.lst:2164 OBJECT 0000000000000000 [PROVED]
static const long long W_1003 = 0;
// N_GEN 2085 bonbot.lst:2165 OBJECT 0000000000000000 [PROVED]
static const long long W_1004 = 0;
// N_GEN 2086 bonbot.lst:2166 OBJECT 0000000000000000 [PROVED]
static const long long W_1005 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1006 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1007 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1008 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1010 = 0;
// N_GEN bonbot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1011 = 14508399525987;
// N_GEN 2093 bonbot.lst:2173 OBJECT 0323100000000143 [PROVED]
static const long long W_1012 = 108928960566033;
// N_GEN 2094 bonbot.lst:2174 OBJECT 3061100000011421 [PROVED]
static const long long W_1013 = 183676289679360;
// N_GEN 2095 bonbot.lst:2175 OBJECT 5160657000000000 [PROVED]
static const long long W_1014 = 109278520369920;
// N_GEN bonbot.lst:0 OBJECT 3066154330661400 [PROVED]
static const long long W_1015 = 117901056;
// N_GEN bonbot.lst:0 OBJECT 0000000701603400 [PROVED]
static const long long W_1016 = 34;
// N_GEN bonbot.lst:0 OBJECT 0000000000000042 [PROVED]
static const long long W_1017 = 10;
// N_GEN bonbot.lst:0 OBJECT 0000000000000012 [PROVED]
static const long long W_1018 = 3;
// N_GEN bonbot.lst:0 OBJECT 0000000000000003 [PROVED]
static const long long W_1019 = 5;
// N_GEN bonbot.lst:0 OBJECT 0000000000000005 [PROVED]
static const long long W_1020 = 42;
// N_GEN bonbot.lst:0 OBJECT 0000000000000052 [PROVED]
static const long long W_1021 = 244;
// N_GEN bonbot.lst:0 OBJECT 0000000000000364 [PROVED]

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
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "°^")) return 0xde;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "≡")) return 0x55;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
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
    // --- WORD 0000 @ 030000 ---
// GENERATED/FROM-LST bonbot.lst:27 N_GEN 0082 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE bonbot.be:2 МОДУЛЬ БОНБОТ – ОБРАБОТКА ДИРЕКТИВ ОПЕРАТОРА
// COMMENT-SOURCE bonbot.be:3 И УПРАВЛЕНИЕ ТЕРМИНАЛАМИ (НЕРЕЗИДЕНТ).
// COMMENT-SOURCE bonbot.be:4 АДРЕС ЗАГРУЗКИ 30000₈. ВЫЗЫВАЕТСЯ ПО Е30.
// COMMENT-SOURCE bonbot.be:5 ВКЛЮЧАЕТ ПОДКЛЮЧЕНИЕ ТЕРМИНАЛОВ, ВЫДАЧУ
// COMMENT-SOURCE bonbot.be:6 СООБЩЕНИЙ, ОБРАБОТКУ ПРИКАЗОВ.
// COMMENT-SOURCE bonbot.be:8 адрес загрузки модуля
// COMMENT-SOURCE bonbot.be:11 М7 – база модуля
// COMMENT-SOURCE bonbot.be:12 0-е слово ИПЗ: СМ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 030001 ---
// GENERATED/FROM-LST bonbot.lst:28 N_GEN 0083 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// COMMENT-SOURCE bonbot.be:13 1-е слово ИПЗ: РК=3
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 030002 ---
// GENERATED/FROM-LST bonbot.lst:29 N_GEN 0084 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’
// COMMENT-SOURCE bonbot.be:14 М32
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 030003 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 030004 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 030005 ---
// GENERATED/FROM-LST bonbot.lst:30 N_GEN 0085 КОМАНДА 0000000200 300003 КОНД
// М15В’3’В’3’М24В’2’
// COMMENT-SOURCE bonbot.be:15 М21
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000200300003
    // TEXT _ _ 2 1 0^ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 030006 ---
// GENERATED/FROM-LST bonbot.lst:31 N_GEN 0086 КОМАНДА 0000000000 000000 КОНД
// (17)В’0’
// COMMENT-SOURCE bonbot.be:16 6-22 слова: M20–M1 (17 слов)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 030007 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 030010 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 030011 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 030012 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 030013 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 030014 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 030015 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 030016 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 030017 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 030020 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 030021 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 030022 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 030023 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 030024 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 030025 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 030026 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 030027 ---
// GENERATED/FROM-LST bonbot.lst:32 N_GEN 0087 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE bonbot.be:17 23-е слово ИПЗ (не занимать)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: Н3724 ===
    // --- WORD 0024 @ 030030 ---
// GENERATED/FROM-LST bonbot.lst:33 N_GEN 0088 КОМАНДА 7766777403 777777 Н3724
// КОНД М20В’77’М39В’1’М36В’1’В’-1’ , МАСКА ДЛЯ ТСЛ
// COMMENT-SOURCE bonbot.be:18 маска для ТСЛ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7766777403777777
    emit_word(W_0024, f);
    // === SECTION: ТЕК2 ===
    // --- WORD 0025 @ 030031 ---
// GENERATED/FROM-LST bonbot.lst:34 N_GEN 0089 КОМАНДА 0002246114 435777 ТЕК2
// КОНД П’0ЕСТЬ0’В’377’ , ТЕКСТ СООБЩЕНИЯ "ЕСТЬ"
// COMMENT-SOURCE bonbot.be:19 текст сообщения "ЕСТЬ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002246114435777
    emit_word(W_0025, f);
    // === SECTION: КРКЧ ===
    // --- WORD 0026 @ 030032 ---
// GENERATED/FROM-LST bonbot.lst:35 N_GEN 0090 КОМАНДА 0060340701 601407 КРКЧ
// КОНД П’377737’
// COMMENT-SOURCE bonbot.be:20 константа для разборки слога
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0060340701601407
    // TEXT 3 7 7 7 3 7
    emit_text_word(TEXT_02, f);
    // === SECTION: ОТЛТЕР ===
    // --- WORD 0027 @ 030033 ---
// COMMENT-SOURCE bonbot.be:21 шкала отлож. обработки запросов
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: ШНЕРОТ ===
    // --- WORD 0028 @ 030034 ---
// COMMENT-SOURCE bonbot.be:22 шкала необработанных работ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: Д2047 ===
    // --- WORD 0029 @ 030035 ---
// GENERATED/FROM-LST bonbot.lst:38 N_GEN 0093 КОМАНДА 0000000000 020107 Д2047
// КОНД В’20107’
// COMMENT-SOURCE bonbot.be:23 константа 20107₈
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000020107
    // TEXT _ _ _ _ А R
    emit_text_word(TEXT_03, f);
    // === SECTION: ПНО ===
    // --- WORD 0030 @ 030036 ---
// GENERATED/FROM-LST bonbot.lst:39 N_GEN 0094 КОМАНДА 0360542100 000000 ПНО
// КОНД М24П’ -↑’
// COMMENT-SOURCE bonbot.be:24 символ " -↑"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360542100000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 030037 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: П7П7 ===
    // --- WORD 0032 @ 030040 ---
// GENERATED/FROM-LST bonbot.lst:41 N_GEN 0096 КОМАНДА 0000000000 000167 П7П7
// КОНД М4В’7’В’7’
// COMMENT-SOURCE bonbot.be:26 маска 7 и 7 разрядов
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000167
    emit_word(W_0032, f);
    // --- WORD 0033 @ 030041 ---
// GENERATED/FROM-LST bonbot.lst:42 N_GEN 0097 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’ , КОНСТАНТА Е48
// COMMENT-SOURCE bonbot.be:27 константа E48
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: МАЙ77 ===
    // --- WORD 0034 @ 030042 ---
// GENERATED/FROM-LST bonbot.lst:43 N_GEN 0098 КОМАНДА 0000000060 000000 МАЙ77
// КОНД В’0000000060000000’ , МАСКА РАЗРЯДОВ
// COMMENT-SOURCE bonbot.be:28 маска разрядов
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000060000000
    // TEXT _ _ _ F^ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: О18П15 ===
    // --- WORD 0035 @ 030043 ---
// GENERATED/FROM-LST bonbot.lst:44 N_GEN 0099 КОМАНДА 7777777777 037777 О18П15
// КОНД М14В’17’В’-1’ , МАСКА 18-15 РАЗРЯДОВ
// COMMENT-SOURCE bonbot.be:29 маска 18-15 разрядов
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777777037777
    emit_word(W_0035, f);
    // --- WORD 0036 @ 030044 ---
// COMMENT-SOURCE bonbot.be:30 44-е слово
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ВЛ ===
    // --- WORD 0037 @ 030045 ---
// GENERATED/FROM-LST bonbot.lst:46 N_GEN 0101 КОМАНДА 6000000001 000000 ВЛ КОНД
// В’6000000001000000’ , КОНСТАНТА "ВЛ"
// COMMENT-SOURCE bonbot.be:31 константа "вл"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6000000001000000
    // TEXT F^ _ _ 4 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: П11 ===
    // --- WORD 0038 @ 030046 ---
// GENERATED/FROM-LST bonbot.lst:47 N_GEN 0102 КОМАНДА 0000000000 000011 П11
// КОНД В’11’
// COMMENT-SOURCE bonbot.be:32 константа 11₈ (тандем)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    // TEXT _ _ _ _ _ 9
    emit_text_word(TEXT_07, f);
    // === SECTION: П7 ===
    // --- WORD 0039 @ 030047 ---
// GENERATED/FROM-LST bonbot.lst:49 N_GEN 0104 КОМАНДА 0000000000 000007 П7 КОНД
// В’7’
// COMMENT-SOURCE bonbot.be:33 начало текста
// COMMENT-SOURCE bonbot.be:34 константа 7₈
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    // TEXT _ _ _ _ _ 7
    emit_text_word(TEXT_08, f);
    // === SECTION: ЕNТRУ ===
    // --- WORD 0040 @ 030050 ---
// GENERATED/FROM-LST bonbot.lst:57 N_GEN 0112 КОМАНДА 00 24 02003 ЕNТRУ УИА
// 1027
// GENERATED/FROM-LST bonbot.lst:58 N_GEN 0113 КОМАНДА 07 30 00057 30057 ПБ
// ЕNТRУ1
// COMMENT-SOURCE bonbot.be:37 ТОЧКА ВХОДА В НЕРЕЗИДЕНТ (ЕNТRУ).
// COMMENT-SOURCE bonbot.be:38 АКТИВИРУЕТСЯ ПО Е30 (БОНБОТ).
// COMMENT-SOURCE bonbot.be:39 СОХРАНЯЕТ ШКАЛУ РАБОТ, ЗАТЕМ ПЕРЕХОДИТ
// COMMENT-SOURCE bonbot.be:40 К ОБРАБОТКЕ ОЧЕРЕДНОЙ ЗАЯВКИ.
// COMMENT-SOURCE bonbot.be:42 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337000057
    // TEXT + 4 3 ␤ _ П
    emit_text_word(TEXT_09, f);
    // === SECTION: ШБНБО1 ===
    // --- WORD 0041 @ 030051 ---
// COMMENT-SOURCE bonbot.be:43 переход к основной логике
// COMMENT-SOURCE bonbot.be:44 рабочая ячейка (переменная)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0041, f);
    // === SECTION: ШПМВЫД ===
    // --- WORD 0042 @ 030052 ---
// COMMENT-SOURCE bonbot.be:46 рабочие ячейки для ПМВЫД (5 слов)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 030053 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 030054 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 030055 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 030056 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0046, f);
    // === SECTION: ЕNТRУ1 ===
    // --- WORD 0047 @ 030057 ---
// GENERATED/FROM-LST bonbot.lst:63 N_GEN 0118 КОМАНДА 00 010 0000 ЕNТRУ1 СЧ
// ШКРАБН
// GENERATED/FROM-LST bonbot.lst:64 N_GEN 0119 КОМАНДА 07 000 0034 30034 ЗП
// ШНЕРОТ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// COMMENT-SOURCE bonbot.be:48 загрузить шкалу работ нерезидента
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701734000034
    emit_word(W_0047, f);
    // --- WORD 0048 @ 030060 ---
// GENERATED/FROM-LST bonbot.lst:65 N_GEN 0120 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bonbot.lst:66 N_GEN 0121 КОМАНДА 00 000 0000  ЗП    ШКРАБН
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОРАБ=077017 +extra 00000
// COMMENT-SOURCE bonbot.be:49 сохранить в ШНЕРОТ
// COMMENT-SOURCE bonbot.be:50 очистить СМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000001007017
    emit_word(W_0048, f);
    // === SECTION: КОНРАБ ===
    // --- WORD 0049 @ 030061 ---
// GENERATED/FROM-LST bonbot.lst:67 N_GEN 0122 КОМАНДА 07 010 0033 30033 КОНРАБ
// СЧ ОТЛТЕР
// GENERATED/FROM-LST bonbot.lst:68 N_GEN 0123 КОМАНДА 07 26 00065 30065 ПО
// СЛЕДР
// COMMENT-SOURCE bonbot.be:51 сбросить шкалу работ
// COMMENT-SOURCE bonbot.be:52 проверить отложенные запросы
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003336600065
    emit_word(W_0049, f);
    // --- WORD 0050 @ 030062 ---
// GENERATED/FROM-LST bonbot.lst:69 N_GEN 0124 КОМАНДА 01 000 0000 ЗП ШКРАБН(М1)
// GENERATED/FROM-LST bonbot.lst:70 N_GEN 0125 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// COMMENT-SOURCE bonbot.be:53 если нет → продолжить (СЛЕДР)
// COMMENT-SOURCE bonbot.be:54 сохранить текущую работу как отложенную
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0500701700100000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 030063 ---
// GENERATED/FROM-LST bonbot.lst:71 N_GEN 0126 КОМАНДА 07 000 0033 30033 ЗП
// ОТЛТЕР
// GENERATED/FROM-LST bonbot.lst:72 N_GEN 0127 КОМАНДА 00 010 0000  СЧ    ШКРАБН
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОРАБ=077017 +extra 00000
// COMMENT-SOURCE bonbot.be:55 очистить
// COMMENT-SOURCE bonbot.be:56 сбросить шкалу отложенных
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003301107017
    emit_word(W_0051, f);
    // --- WORD 0052 @ 030064 ---
// GENERATED/FROM-LST bonbot.lst:73 N_GEN 0128 КОМАНДА 01 015 0103 ИЛИ Е48(М1)
// GENERATED/FROM-LST bonbot.lst:74 N_GEN 0129 КОМАНДА 00 000 0000  ЗП    ШКРАБН
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОРАБ=077017 +extra 00000
// COMMENT-SOURCE bonbot.be:57 обновить шкалу работ
// COMMENT-SOURCE bonbot.be:58 установить бит для данной работы
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415010301007017
    emit_word(W_0052, f);
    // --- WORD 0053 @ 030065 ---
// GENERATED/FROM-LST bonbot.lst:76 N_GEN 0131 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST bonbot.lst:77 N_GEN 0132 КОМАНДА 07 010 0034 30034 СЧ
// ШНЕРОТ
// COMMENT-SOURCE bonbot.be:59 сохранить
// COMMENT-SOURCE bonbot.be:60 следующая работа
// COMMENT-SOURCE bonbot.be:61 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334100034
    emit_word(W_0053, f);
    // --- WORD 0054 @ 030066 ---
// GENERATED/FROM-LST bonbot.lst:78 N_GEN 0133 КОМАНДА 07 26 00073 30073 ПО
// ВЫХОД
// GENERATED/FROM-LST bonbot.lst:81 N_GEN 0134 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е15П1=000166 +extra 30000
// COMMENT-SOURCE bonbot.be:62 загрузить оставшиеся работы
// COMMENT-SOURCE bonbot.be:63 если все выполнены → выход
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660007300230166
    emit_word(W_0054, f);
    // --- WORD 0055 @ 030067 ---
// GENERATED/FROM-LST bonbot.lst:82 N_GEN 0135 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST bonbot.lst:83 N_GEN 0136 КОМАНДА 07 010 0034 30034 СЧ
// ШНЕРОТ
// COMMENT-SOURCE bonbot.be:64 найти старший бит
// COMMENT-SOURCE bonbot.be:65 М1 := номер работы (1-48)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000134100034
    emit_word(W_0055, f);
    // --- WORD 0056 @ 030070 ---
// GENERATED/FROM-LST bonbot.lst:84 N_GEN 0137 КОМАНДА 01 012 0103 НТЖ Е48(М1)
// GENERATED/FROM-LST bonbot.lst:85 N_GEN 0138 КОМАНДА 07 000 0034 30034 ЗП
// ШНЕРОТ
// COMMENT-SOURCE bonbot.be:66 сбросить бит в шкале
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412010334000034
    emit_word(W_0056, f);
    // --- WORD 0057 @ 030071 ---
// GENERATED/FROM-LST bonbot.lst:86 N_GEN 0139 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST bonbot.lst:87 N_GEN 0140 КОМАНДА 07 22 00112 30112 МОДА
// ПЕРЕКЛ-1
// COMMENT-SOURCE bonbot.be:69 М15 := 0 (признак для перекл.)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000036200112
    emit_word(W_0057, f);
    // --- WORD 0058 @ 030072 ---
// GENERATED/FROM-LST bonbot.lst:88 N_GEN 0141 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST bonbot.lst:89 N_GEN 0142 КОМАНДА 04 31 00000  ПВ    (М4)
// COMMENT-SOURCE bonbot.be:70 адрес таблицы переходов
// COMMENT-SOURCE bonbot.be:71 смещение по номеру работы
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620000023100000
    // TEXT * _ _ Z 0^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0059 @ 030073 ---
// GENERATED/FROM-LST bonbot.lst:98 N_GEN 0151 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST bonbot.lst:99 N_GEN 0152 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE bonbot.be:72 вызов обработчика работы (ПЕРЕКЛ)
// COMMENT-SOURCE bonbot.be:75 БЛОК ВЫХОДА ИЗ НЕРЕЗИДЕНТА.
// COMMENT-SOURCE bonbot.be:76 ГАСИТ БИТ "НЕТ ДИА" В ЯЧЕЙКЕ ЗАНЯТА,
// COMMENT-SOURCE bonbot.be:77 ВЫДАЁТ ПРЕДУПРЕЖДЕНИЕ О СБРОСЕ ЭВМ,
// COMMENT-SOURCE bonbot.be:78 ЗАТЕМ ЗАВЕРШАЕТ РАБОТУ.
// COMMENT-SOURCE bonbot.be:80 терминалы не прикрыли
// COMMENT-SOURCE bonbot.be:81 проверить флаг "НЕТ ДИА"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044200110107
    // TEXT _ 1^ В _ ⏨^ R
    emit_text_word(TEXT_11, f);
    // --- WORD 0060 @ 030074 ---
// GENERATED/FROM-LST bonbot.lst:100 N_GEN 0153 КОМАНДА 07 26 00111 30111 ПО
// ВЫХ1
// COMMENT-SOURCE bonbot.be:83 если не было → ВЫХ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660011102200000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 030075 ---
// GENERATED/FROM-LST bonbot.lst:103 N_GEN 0155 КОМАНДА 00 012 0000 НТЖ ЗАНЯТА
// GENERATED/FROM-LST bonbot.lst:104 N_GEN 0156 КОМАНДА 00 000 0000 ЗП ЗАНЯТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE bonbot.be:85 сбросить бит E44 в ЗАНЯТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012044200000442
    // TEXT _ Б^ В _ 1 В
    emit_text_word(TEXT_12, f);
    // --- WORD 0062 @ 030076 ---
// GENERATED/FROM-LST bonbot.lst:109 N_GEN 0161 КОМАНДА 00 010 0000 СЧ ШКУСТР
// GENERATED/FROM-LST bonbot.lst:110 N_GEN 0162 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКАС=077023 +extra 50000
// COMMENT-SOURCE bonbot.be:86 обновить
// COMMENT-SOURCE bonbot.be:87 ЗДЕСЬ ИСПОЛЬЗУЕТСЯ ОТСУТСТВИЕ ВНЕШНИХ ПРЕРЫВАНИЙ
// COMMENT-SOURCE bonbot.be:88 ПРИ ВЫПОЛНЕНИИ ПРАВОЙ КОМАНДЫ, ПОЭТОМУ БЛПР
// COMMENT-SOURCE bonbot.be:89 НЕ ТРЕБУЕТСЯ.
// COMMENT-SOURCE bonbot.be:90 ** ВЫДАЧА ПРЕДУПРЕЖДЕНИЯ О СБРОСЕ ЭВМ ***
// COMMENT-SOURCE bonbot.be:91 прямые терминалы
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702701157023
    // TEXT 4 .^ [ 4 °^ )
    emit_text_word(TEXT_13, f);
    // --- WORD 0063 @ 030077 ---
// GENERATED/FROM-LST bonbot.lst:111 N_GEN 0163 КОМАНДА 00 011 0000  И     ШЗНКТ
// GENERATED/FROM-LST bonbot.lst:112 N_GEN 0164 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ=077003 +extra 10000
// COMMENT-SOURCE bonbot.be:92 добавить АС
// COMMENT-SOURCE bonbot.be:93 выделить операторские
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111700334001751
    emit_word(W_0063, f);
    // --- WORD 0064 @ 030100 ---
// GENERATED/FROM-LST bonbot.lst:113 N_GEN 0165 КОМАНДА 07 22 01732 31732 МОДА
// G2
// GENERATED/FROM-LST bonbot.lst:114 N_GEN 0166 КОМАНДА 16 24 00000 УИА 0(М16)
// COMMENT-SOURCE bonbot.be:94 сохранить в РЯРОТ
// COMMENT-SOURCE bonbot.be:95 адрес текста "КОНЧАЙТЕ"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620173272400000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 030101 ---
// GENERATED/FROM-LST bonbot.lst:115 N_GEN 0167 КОМАНДА 07 22 00102 30102 МОДА
// GО
// GENERATED/FROM-LST bonbot.lst:116 N_GEN 0168 КОМАНДА 17 24 00000 УИА 0(М17)
// COMMENT-SOURCE bonbot.be:97 адрес начала цикла
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620010276400000
    emit_word(W_0065, f);
    // === SECTION: GО ===
    // --- WORD 0066 @ 030102 ---
// GENERATED/FROM-LST bonbot.lst:117 N_GEN 0169 КОМАНДА 07 010 1751 31751 GО СЧ
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:118 N_GEN 0170 КОМАНДА 07 26 00111 30111 ПО
// ВЫХ1
// COMMENT-SOURCE bonbot.be:99 загрузить шкалу терминалов
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175136600111
    emit_word(W_0066, f);
    // --- WORD 0067 @ 030103 ---
// GENERATED/FROM-LST bonbot.lst:119 N_GEN 0171 КОМАНДА 00 023 0000  НЕД   Е15П1
// GENERATED/FROM-LST bonbot.lst:120 N_GEN 0172 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П1=000166 +extra 30000
// COMMENT-SOURCE bonbot.be:100 все обработаны → ВЫХ1
// COMMENT-SOURCE bonbot.be:101 найти старший бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0023016600400002
    emit_word(W_0067, f);
    // --- WORD 0068 @ 030104 ---
// GENERATED/FROM-LST bonbot.lst:121 N_GEN 0173 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST bonbot.lst:122 N_GEN 0174 КОМАНДА 07 015 1731 31731 ИЛИ
// УХОДИ
// COMMENT-SOURCE bonbot.be:102 М2 := номер терминала
// COMMENT-SOURCE bonbot.be:103 сдвинуть для вставки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003034151731
    emit_word(W_0068, f);
    // --- WORD 0069 @ 030105 ---
// GENERATED/FROM-LST bonbot.lst:123 N_GEN 0175 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST bonbot.lst:124 N_GEN 0176 КОМАНДА 07 010 1751 31751 СЧ
// РЯРОТ
// COMMENT-SOURCE bonbot.be:104 добавить текст "КОНЧА"
// COMMENT-SOURCE bonbot.be:105 записать в буфер выдачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000034101751
    emit_word(W_0069, f);
    // --- WORD 0070 @ 030106 ---
// GENERATED/FROM-LST bonbot.lst:125 N_GEN 0177 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:126 N_GEN 0178 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// COMMENT-SOURCE bonbot.be:106 сбросить бит в шкале
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1012010334001751
    emit_word(W_0070, f);
    // --- WORD 0071 @ 030107 ---
// GENERATED/FROM-LST bonbot.lst:130 N_GEN 0182 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bonbot.lst:131 N_GEN 0183 КОМАНДА 17 044 0032 УИИ М32(М17)
// COMMENT-SOURCE bonbot.be:110 ВЫДАЧА ТЕКСТА НА ЭКРАН ЧЕРЕЗ CONSUL
// COMMENT-SOURCE bonbot.be:111 вызов выдачи (метка "ОБРВЗ")
// COMMENT-SOURCE bonbot.be:112 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000374440032
    emit_word(W_0071, f);
    // --- WORD 0072 @ 030110 ---
// GENERATED/FROM-LST bonbot.lst:132 N_GEN 0184 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST bonbot.lst:133 N_GEN 0185 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE bonbot.be:113 сохранить адрес возврата
// COMMENT-SOURCE bonbot.be:114 загрузить код вызова CONSUL
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    // TEXT _ 0^ " / 9 В
    emit_text_word(TEXT_14, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0073 @ 030111 ---
// GENERATED/FROM-LST bonbot.lst:134 N_GEN 0186 КОМАНДА 00 24 02003 ВЫХ1 УИА
// ’2003’
// GENERATED/FROM-LST bonbot.lst:135 N_GEN 0187 КОМАНДА 16 31 0000 ПВ
// ЗАНОСМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// COMMENT-SOURCE bonbot.be:115 вызов нерезидента CONSUL
// COMMENT-SOURCE bonbot.be:116 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200373104603
    emit_word(W_0073, f);
    // --- WORD 0074 @ 030112 ---
// GENERATED/FROM-LST bonbot.lst:136 N_GEN 0188 КОМАНДА 00 010 0125  СЧ    Е30
// GENERATED/FROM-LST bonbot.lst:137 N_GEN 0189 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE bonbot.be:117 вызов ЗАНОСМ (отбраковка трактов)
// COMMENT-SOURCE bonbot.be:118 загрузить код события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010012503003462
    // TEXT _ 0^ ≡ / 7 Т
    emit_text_word(TEXT_15, f);
    // === SECTION: ПЕРЕКЛ ===
    // --- WORD 0075 @ 030113 ---
// GENERATED/FROM-LST bonbot.lst:146 N_GEN 0196 КОМАНДА 04 25 00025 ПЕРЕКЛ СЛИА
// ЗАПРОС-ВЫХОД(М4) , Е47 КОНЕЦ ПРИ МА (ЗАПРОС)
// GENERATED/FROM-LST bonbot.lst:147 N_GEN 0197 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР
// COMMENT-SOURCE bonbot.be:119 отказ от нерезидента
// COMMENT-SOURCE bonbot.be:122 ПЕРЕКЛЮЧАТЕЛЬ ТИПОВ РАБОТ (ПЕРЕКЛ).
// COMMENT-SOURCE bonbot.be:123 ВХОД: М1 = НОМЕР РАБОТЫ (1-5).
// COMMENT-SOURCE bonbot.be:124 ПЕРЕДАЁТ УПРАВЛЕНИЕ НА ОБРАБОТЧИК.
// COMMENT-SOURCE bonbot.be:126 E47 – конец приёма (ЗАПРОС)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250002537000252
    emit_word(W_0075, f);
    // --- WORD 0076 @ 030114 ---
// GENERATED/FROM-LST bonbot.lst:148 N_GEN 0198 КОМАНДА 04 25 00225 СЛИА
// ЗВОНОК-ВЫХОД(М4) , Е46 БУДИЛЬНИК (ЗВОНОК)
// GENERATED/FROM-LST bonbot.lst:149 N_GEN 0199 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР
// COMMENT-SOURCE bonbot.be:127 переход к очистке терминала
// COMMENT-SOURCE bonbot.be:128 E46 – будильник (ЗВОНОК)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250022537000252
    emit_word(W_0076, f);
    // --- WORD 0077 @ 030115 ---
// GENERATED/FROM-LST bonbot.lst:150 N_GEN 0200 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST bonbot.lst:151 N_GEN 0201 КОМАНДА 07 30 00615 30615 ПБ
// НОВТ
// COMMENT-SOURCE bonbot.be:130 E45 – подключение нового терм. (НОВТ)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000037000615
    emit_word(W_0077, f);
    // --- WORD 0078 @ 030116 ---
// GENERATED/FROM-LST bonbot.lst:152 N_GEN 0202 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST bonbot.lst:153 N_GEN 0203 КОМАНДА 07 30 00740 30740 ПБ ЧП
// COMMENT-SOURCE bonbot.be:132 E44 – ошибка чётности АС (чп)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337000740
    emit_word(W_0078, f);
    // --- WORD 0079 @ 030117 ---
// GENERATED/FROM-LST bonbot.lst:154 N_GEN 0204 КОМАНДА 00 010 0000 СЧ ШКОКВД
// GENERATED/FROM-LST bonbot.lst:155 N_GEN 0205 КОМАНДА 07 30 00263 30263 ПБ
// ВЫДАЧИ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОКВД=077014 +extra 00000
// COMMENT-SOURCE bonbot.be:134 E43 – выдача (выдачи)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701437000263
    emit_word(W_0079, f);
    // === SECTION: ЗАПРОС ===
    // --- WORD 0080 @ 030120 ---
// GENERATED/FROM-LST bonbot.lst:163 N_GEN 0213 КОМАНДА 02 010 0000 ЗАПРОС СЧ
// ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:164 N_GEN 0214 КОМАНДА 00 011 0000  И     ЕПРИМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ЕПРИМ=000127 +extra 10000
// COMMENT-SOURCE bonbot.be:138 РЕАКЦИЯ НА СИМВОЛ ЕТХ (КОНЕЦ ТЕКСТА).
// COMMENT-SOURCE bonbot.be:139 ВХОД: М2 – НОМЕР ТЕРМИНАЛА.
// COMMENT-SOURCE bonbot.be:140 АНАЛИЗИРУЕТ СОСТОЯНИЕ ЛИНИИ И ВЫПОЛНЯЕТ
// COMMENT-SOURCE bonbot.be:141 ЗАВЕРШЕНИЕ ПРИЁМА ИЛИ ВОЗВРАТ КАРЕТКИ.
// COMMENT-SOURCE bonbot.be:143 загрузить ТСЛ терминала
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500110127
    emit_word(W_0080, f);
    // --- WORD 0081 @ 030121 ---
// GENERATED/FROM-LST bonbot.lst:165 N_GEN 0215 КОМАНДА 07 27 00217 30217 ПЕ
// КОМЛИН
// GENERATED/FROM-LST bonbot.lst:166 N_GEN 0216 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:144 проверить бит "Приём"
// COMMENT-SOURCE bonbot.be:145 если да → коммутация линии
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670021710102365
    emit_word(W_0081, f);
    // --- WORD 0082 @ 030122 ---
// GENERATED/FROM-LST bonbot.lst:167 N_GEN 0217 КОМАНДА 00 011 0000  И     ЕСВД
// GENERATED/FROM-LST bonbot.lst:168 N_GEN 0218 КОМАНДА 07 27 00261 30261 ПЕ
// ОТЛРАБ
// GENERATED/FROM-LST/N2 L: +МОТТ/ЕСВД=000130 +extra 10000
// COMMENT-SOURCE bonbot.be:146 проверить служебную выдачу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013036700261
    emit_word(W_0082, f);
    // --- WORD 0083 @ 030123 ---
// GENERATED/FROM-LST bonbot.lst:169 N_GEN 0219 КОМАНДА 07 22 00155 30155 МОДА
// ЗАПР1
// GENERATED/FROM-LST bonbot.lst:170 N_GEN 0220 КОМАНДА 16 24 00000 УИА 0(М16)
// COMMENT-SOURCE bonbot.be:148 идёт LF для отлож. запроса
// COMMENT-SOURCE bonbot.be:149 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620015572400000
    emit_word(W_0083, f);
    // === SECTION: ВОКАР1 ===
    // --- WORD 0084 @ 030124 ---
// GENERATED/FROM-LST bonbot.lst:171 N_GEN 0221 КОМАНДА 02 010 0000 ВОКАР1 СЧ
// ТБЛ(М2)
// GENERATED/FROM-LST bonbot.lst:172 N_GEN 0222 КОМАНДА 07 000 1752 31752 ЗП РЯ1
// GENERATED/FROM-LST/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// COMMENT-SOURCE bonbot.be:151 загрузить адрес рекорда
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1110236634001752
    emit_word(W_0084, f);
    // --- WORD 0085 @ 030125 ---
// GENERATED/FROM-LST bonbot.lst:173 N_GEN 0223 КОМАНДА 00 010 0000 СЧ Е46Е45
// GENERATED/FROM-LST bonbot.lst:174 N_GEN 0224 КОМАНДА 02 23 0000 МОД ТСЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46Е45=000542 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:152 сохранить в РЯ1
// COMMENT-SOURCE bonbot.be:153 начальное значение счётчика
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054212302365
    emit_word(W_0085, f);
    // --- WORD 0086 @ 030126 ---
// GENERATED/FROM-LST bonbot.lst:175 N_GEN 0225 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST bonbot.lst:176 N_GEN 0226 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:154 записать в ТСЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000000010102365
    emit_word(W_0086, f);
    // --- WORD 0087 @ 030127 ---
// GENERATED/FROM-LST bonbot.lst:177 N_GEN 0227 КОМАНДА 02 000 0000 ЗП ТБЛ(М2)
// GENERATED/FROM-LST bonbot.lst:178 N_GEN 0228 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// COMMENT-SOURCE bonbot.be:156 восстановить ТБЛ из ТСЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1100236600400017
    emit_word(W_0087, f);
    // --- WORD 0088 @ 030130 ---
// GENERATED/FROM-LST bonbot.lst:179 N_GEN 0229 КОМАНДА 00 011 0000  И     ЕТАВ
// GENERATED/FROM-LST bonbot.lst:180 N_GEN 0230 КОМАНДА 07 27 00154 30154 ПЕ
// ЗАПР4
// GENERATED/FROM-LST/N2 L: +МОТТ/ЕТАВ=000124 +extra 10000
// COMMENT-SOURCE bonbot.be:158 М17 := адрес начального рекорда
// COMMENT-SOURCE bonbot.be:159 проверить бит "Не возвращать каретку"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011012436700154
    emit_word(W_0088, f);
    // --- WORD 0089 @ 030131 ---
// GENERATED/FROM-LST bonbot.lst:182 N_GEN 0232 КОМАНДА 00 010 0000  СЧ    ШСВЯТ
// GENERATED/FROM-LST bonbot.lst:183 N_GEN 0233 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШСВЯТ=077031 +extra 00000
// COMMENT-SOURCE bonbot.be:160 если да → пропустить возврат
// COMMENT-SOURCE bonbot.be:161 ** ДКС ***
// COMMENT-SOURCE bonbot.be:162 проверить шкалу связи ДКС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110703110110103
    emit_word(W_0089, f);
    // --- WORD 0090 @ 030132 ---
// GENERATED/FROM-LST bonbot.lst:184 N_GEN 0234 КОМАНДА 07 27 00155 30155 ПЕ
// ЗАПР1
// GENERATED/FROM-LST bonbot.lst:185 N_GEN 0235 КОМАНДА 00 010 0000  СЧ    ШКУТ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ШКУТ=007025 +extra 00000
// COMMENT-SOURCE bonbot.be:164 если ДКС → не возвращать
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670015500107025
    emit_word(W_0090, f);
    // --- WORD 0091 @ 030133 ---
// GENERATED/FROM-LST bonbot.lst:186 N_GEN 0236 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:187 N_GEN 0237 КОМАНДА 07 27 00154 30154 ПЕ
// ЗАПР4
// COMMENT-SOURCE bonbot.be:165 шкала терминалов через ДКС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336700154
    emit_word(W_0091, f);
    // --- WORD 0092 @ 030134 ---
// GENERATED/FROM-LST bonbot.lst:189 N_GEN 0239 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:190 N_GEN 0240 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:167 если ДКС → к ЗАПР4
// COMMENT-SOURCE bonbot.be:169 выделить тип терминала
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500360117
    emit_word(W_0092, f);
    // --- WORD 0093 @ 030135 ---
// GENERATED/FROM-LST bonbot.lst:191 N_GEN 0241 КОМАНДА 07 011 0047 30047 И П7
// GENERATED/FROM-LST bonbot.lst:192 N_GEN 0242 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411004700400015
    emit_word(W_0093, f);
    // --- WORD 0094 @ 030136 ---
// GENERATED/FROM-LST bonbot.lst:193 N_GEN 0243 КОМАНДА 15 010 0000 СЧ
// ВRЕАК0(М15)
// GENERATED/FROM-LST bonbot.lst:194 N_GEN 0244 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST/N2 L: NO OWNER for ВRЕАК0
// COMMENT-SOURCE bonbot.be:172 М15 := сдвиг для BREAK
// COMMENT-SOURCE bonbot.be:173 загрузить код BREAK
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6510604234001751
    emit_word(W_0094, f);
    // --- WORD 0095 @ 030137 ---
// GENERATED/FROM-LST bonbot.lst:195 N_GEN 0245 КОМАНДА 07 010 1752 31752 СЧ РЯ1
// GENERATED/FROM-LST bonbot.lst:196 N_GEN 0246 КОМАНДА 07 26 00146 30146 ПО
// ВОКАР2
// COMMENT-SOURCE bonbot.be:175 был ли переполнен буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175236600146
    emit_word(W_0095, f);
    // --- WORD 0096 @ 030140 ---
// GENERATED/FROM-LST bonbot.lst:197 N_GEN 0247 КОМАНДА 07 010 1751 31751 СЧ
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:198 N_GEN 0248 КОМАНДА 00 036 0050  СДА   64-24
// COMMENT-SOURCE bonbot.be:176 если да → вокар2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175100360050
    emit_word(W_0096, f);
    // --- WORD 0097 @ 030141 ---
// GENERATED/FROM-LST bonbot.lst:199 N_GEN 0249 КОМАНДА 07 26 00155 30155 ПО
// ЗАПР1
// GENERATED/FROM-LST bonbot.lst:200 N_GEN 0250 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// COMMENT-SOURCE bonbot.be:178 подправка константы
// COMMENT-SOURCE bonbot.be:179 для консула возврат не нужен
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660015534001751
    emit_word(W_0097, f);
    // --- WORD 0098 @ 030142 ---
// GENERATED/FROM-LST bonbot.lst:201 N_GEN 0251 КОМАНДА 00 010 0000 СЧ ШКУСТР
// GENERATED/FROM-LST bonbot.lst:202 N_GEN 0252 КОМАНДА 00 011 0000  И     ШНР
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШНР=077207 +extra 10000
// COMMENT-SOURCE bonbot.be:181 проверить прямые терминалы
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702701117207
    emit_word(W_0098, f);
    // --- WORD 0099 @ 030143 ---
// GENERATED/FROM-LST bonbot.lst:203 N_GEN 0253 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:204 N_GEN 0254 КОМАНДА 07 26 00146 30146 ПО
// ВОКАР2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336600146
    emit_word(W_0099, f);
    // --- WORD 0100 @ 030144 ---
// GENERATED/FROM-LST bonbot.lst:205 N_GEN 0255 КОМАНДА 00 011 0000  И     ТАЙНА
// GENERATED/FROM-LST bonbot.lst:206 N_GEN 0256 КОМАНДА 07 27 00146 30146 ПЕ
// ВОКАР2
// GENERATED/FROM-LST/N2 L: +МОТТ/ТАЙНА=077013 +extra 10000
// COMMENT-SOURCE bonbot.be:185 проверить дуплекс
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111701336700146
    emit_word(W_0100, f);
    // --- WORD 0101 @ 030145 ---
// GENERATED/FROM-LST bonbot.lst:207 N_GEN 0257 КОМАНДА 07 010 1765 31765 СЧ
// ШБНБО3
// GENERATED/FROM-LST bonbot.lst:208 N_GEN 0258 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// COMMENT-SOURCE bonbot.be:187 загрузить альтернативный код
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176534001751
    emit_word(W_0101, f);
    // === SECTION: ВОКАР2 ===
    // --- WORD 0102 @ 030146 ---
// GENERATED/FROM-LST bonbot.lst:211 N_GEN 0259 КОМАНДА 00 24 02003 ВОКАР2 УИА
// ’2003’
// GENERATED/FROM-LST bonbot.lst:212 N_GEN 0260 КОМАНДА 02 23 0000 МОД ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:189 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200312302365
    emit_word(W_0102, f);
    // --- WORD 0103 @ 030147 ---
// GENERATED/FROM-LST bonbot.lst:213 N_GEN 0261 КОМАНДА 00 010 0000  СЧ    Н
// GENERATED/FROM-LST bonbot.lst:214 N_GEN 0262 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +extra 00000
// COMMENT-SOURCE bonbot.be:190 загрузить последний символ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010001100360150
    emit_word(W_0103, f);
    // --- WORD 0104 @ 030150 ---
// GENERATED/FROM-LST bonbot.lst:215 N_GEN 0263 КОМАНДА 00 012 0000  НТЖ   ПЕОТ
// GENERATED/FROM-LST bonbot.lst:216 N_GEN 0264 КОМАНДА 07 26 00203 30203 ПО
// СЛУЖВК
// GENERATED/FROM-LST/N2 L: +МОТТ/ПЕОТ=076742 +extra 20000
// COMMENT-SOURCE bonbot.be:193 сравнить с ПЕОТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112674236600203
    emit_word(W_0104, f);
    // --- WORD 0105 @ 030151 ---
// GENERATED/FROM-LST bonbot.lst:217 N_GEN 0265 КОМАНДА 00 010 0000  СЧ    ШКЭ71
// GENERATED/FROM-LST bonbot.lst:218 N_GEN 0266 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// COMMENT-SOURCE bonbot.be:194 если совпадает → служебный возврат
// COMMENT-SOURCE bonbot.be:195 проверить работу по Э71
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700510110103
    emit_word(W_0105, f);
    // --- WORD 0106 @ 030152 ---
// GENERATED/FROM-LST bonbot.lst:219 N_GEN 0267 КОМАНДА 00 015 0000 ИЛИ ШКВЭ71
// GENERATED/FROM-LST bonbot.lst:220 N_GEN 0268 КОМАНДА 00 000 0000 ЗП ШКВЭ71
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЭ71=077006 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВЭ71=077006 +extra 00000
// COMMENT-SOURCE bonbot.be:197 установить бит выдачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115700601007006
    emit_word(W_0106, f);
    // --- WORD 0107 @ 030153 ---
// GENERATED/FROM-LST bonbot.lst:221 N_GEN 0269 КОМАНДА 07 30 00203 30203 ПБ
// СЛУЖВК
// COMMENT-SOURCE bonbot.be:199 переход к служебному возврату
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700020302200000
    emit_word(W_0107, f);
    // === SECTION: ЗАПР4 ===
    // --- WORD 0108 @ 030154 ---
// GENERATED/FROM-LST bonbot.lst:223 N_GEN 0270 КОМАНДА 02 012 0000 ЗАПР4 НТЖ
// ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:224 N_GEN 0271 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:200 гашение бита ЕТАВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1012236510002365
    emit_word(W_0108, f);
    // === SECTION: ЗАПР1 ===
    // --- WORD 0109 @ 030155 ---
// GENERATED/FROM-LST bonbot.lst:225 N_GEN 0272 КОМАНДА 00 24 02003 ЗАПР1 УИА
// ’2003’
// GENERATED/FROM-LST bonbot.lst:226 N_GEN 0273 КОМАНДА 00 010 0000 СЧ SIМРLХ
// GENERATED/FROM-LST/N2 R: NO OWNER for SIМРLХ
// COMMENT-SOURCE bonbot.be:202 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300107776
    emit_word(W_0109, f);
    // --- WORD 0110 @ 030156 ---
// GENERATED/FROM-LST bonbot.lst:227 N_GEN 0274 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:228 N_GEN 0275 КОМАНДА 00 015 0000  ИЛИ   ТАЙНА
// GENERATED/FROM-LST/N2 R: +МОТТ/ТАЙНА=077013 +extra 50000
// COMMENT-SOURCE bonbot.be:203 проверить симплекс
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1011010301157013
    emit_word(W_0110, f);
    // --- WORD 0111 @ 030157 ---
// GENERATED/FROM-LST bonbot.lst:229 N_GEN 0276 КОМАНДА 00 000 0000  ЗП    ТАЙНА
// GENERATED/FROM-LST bonbot.lst:230 N_GEN 0277 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST/N2 L: +МОТТ/ТАЙНА=077013 +extra 00000
// COMMENT-SOURCE bonbot.be:205 установить бит в ТАЙНА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701302400003
    emit_word(W_0111, f);
    // --- WORD 0112 @ 030160 ---
// GENERATED/FROM-LST bonbot.lst:231 N_GEN 0278 КОМАНДА 02 23 0000 МОД ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:232 N_GEN 0279 КОМАНДА 00 010 0000  СЧ    Н
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/Н=000011 +extra 00000
// COMMENT-SOURCE bonbot.be:207 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1230236500100011
    emit_word(W_0112, f);
    // --- WORD 0113 @ 030161 ---
// GENERATED/FROM-LST bonbot.lst:233 N_GEN 0280 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST bonbot.lst:234 N_GEN 0281 КОМАНДА 00 012 0000  НТЖ   ПЕОТ
// GENERATED/FROM-LST/N2 R: +МОТТ/ПЕОТ=076742 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015001126742
    emit_word(W_0113, f);
    // --- WORD 0114 @ 030162 ---
// GENERATED/FROM-LST bonbot.lst:235 N_GEN 0282 КОМАНДА 07 22 00250 30250 МОДА
// ОТПРИМ
// GENERATED/FROM-LST bonbot.lst:236 N_GEN 0283 КОМАНДА 17 24 00000 УИА 0(М17)
// COMMENT-SOURCE bonbot.be:212 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025076400000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 030163 ---
// GENERATED/FROM-LST bonbot.lst:237 N_GEN 0284 КОМАНДА 07 26 00170 30170 ПО
// СТRLО
// GENERATED/FROM-LST bonbot.lst:238 N_GEN 0285 КОМАНДА 00 010 0000 СЧ ШСТRLО
// GENERATED/FROM-LST/N2 R: +МОТТ/ШСТRLО=076770 +extra 00000
// COMMENT-SOURCE bonbot.be:214 если совпадает → СТRLО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660017001106770
    emit_word(W_0115, f);
    // --- WORD 0116 @ 030164 ---
// GENERATED/FROM-LST bonbot.lst:239 N_GEN 0286 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:240 N_GEN 0287 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// COMMENT-SOURCE bonbot.be:215 иначе сбросить бит в ШСТRLО
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015010310120103
    emit_word(W_0116, f);
    // --- WORD 0117 @ 030165 ---
// GENERATED/FROM-LST bonbot.lst:241 N_GEN 0288 КОМАНДА 00 000 0000 ЗП ШСТRLО
// GENERATED/FROM-LST bonbot.lst:242 N_GEN 0289 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШСТRLО=076770 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100677001107003
    emit_word(W_0117, f);
    // --- WORD 0118 @ 030166 ---
// GENERATED/FROM-LST bonbot.lst:243 N_GEN 0290 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:244 N_GEN 0291 КОМАНДА 07 27 00176 30176 ПЕ
// ЗАПР2
// COMMENT-SOURCE bonbot.be:219 математический ли терм.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336700176
    emit_word(W_0118, f);
    // --- WORD 0119 @ 030167 ---
// GENERATED/FROM-LST bonbot.lst:245 N_GEN 0292 КОМАНДА 07 30 01107 31107 ПБ
// ВШКДОП
// COMMENT-SOURCE bonbot.be:221 если да → запр2
// COMMENT-SOURCE bonbot.be:222 иначе → к доп. обработке
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700110702200000
    emit_word(W_0119, f);
    // === SECTION: СТRLО ===
    // --- WORD 0120 @ 030170 ---
// GENERATED/FROM-LST bonbot.lst:247 N_GEN 0293 КОМАНДА 00 010 0000 СТRLО СЧ
// ШСТRLО
// GENERATED/FROM-LST bonbot.lst:248 N_GEN 0294 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШСТRLО=076770 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110677010150103
    emit_word(W_0120, f);
    // --- WORD 0121 @ 030171 ---
// GENERATED/FROM-LST bonbot.lst:249 N_GEN 0295 КОМАНДА 00 000 0000 ЗП ШСТRLО
// GENERATED/FROM-LST bonbot.lst:250 N_GEN 0296 КОМАНДА 07 30 01107 31107 ПБ
// ВШКДОП
// GENERATED/FROM-LST/N2 L: +МОТТ/ШСТRLО=076770 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100677037001107
    emit_word(W_0121, f);
    // --- WORD 0122 @ 030172 ---
// GENERATED/FROM-LST bonbot.lst:252 N_GEN 0298 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:253 N_GEN 0299 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500360124
    emit_word(W_0122, f);
    // --- WORD 0123 @ 030173 ---
// GENERATED/FROM-LST bonbot.lst:254 N_GEN 0300 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST bonbot.lst:255 N_GEN 0301 КОМАНДА 17 26 00000 ПО (М17) В
// ТСЛ НЕТ N ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017276600000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 030174 ---
// GENERATED/FROM-LST bonbot.lst:256 N_GEN 0302 КОМАНДА 00 015 0121  ИЛИ   Е34
// GENERATED/FROM-LST bonbot.lst:257 N_GEN 0303 КОМАНДА 17 044 0016 УИИ М16(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015012174440016
    emit_word(W_0124, f);
    // --- WORD 0125 @ 030175 ---
// GENERATED/FROM-LST bonbot.lst:258 N_GEN 0304 КОМАНДА 00 30 0000 ПБ ЗАПВЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300471502200000
    emit_word(W_0125, f);
    // === SECTION: ЗАПР2 ===
    // --- WORD 0126 @ 030176 ---
// GENERATED/FROM-LST bonbot.lst:260 N_GEN 0305 КОМАНДА 00 011 0000 ЗАПР2 И
// ШКОТЛ
// GENERATED/FROM-LST bonbot.lst:261 N_GEN 0306 КОМАНДА 17 25 77770 СЛИА -8(М17)
// М17 := ОТЛТЕР
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОТЛ=077002 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111700276577770
    emit_word(W_0126, f);
    // --- WORD 0127 @ 030177 ---
// GENERATED/FROM-LST bonbot.lst:262 N_GEN 0307 КОМАНДА 07 27 00200 30200 ПЕ
// ЗАПР5 ТЕРМИНАЛ ОТЛАДЧИКА
// GENERATED/FROM-LST bonbot.lst:263 N_GEN 0308 КОМАНДА 17 25 00010 СЛИА 8(М17)
// М17 := ОБЗАПР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670020076500010
    emit_word(W_0127, f);
    // === SECTION: ЗАПР5 ===
    // --- WORD 0128 @ 030200 ---
// GENERATED/FROM-LST bonbot.lst:264 N_GEN 0309 КОМАНДА 00 010 0000 ЗАПР5 СЧ
// ШКЭ71 ** ШКЭ71 **
// GENERATED/FROM-LST bonbot.lst:265 N_GEN 0310 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700510110103
    emit_word(W_0128, f);
    // --- WORD 0129 @ 030201 ---
// GENERATED/FROM-LST bonbot.lst:266 N_GEN 0311 КОМАНДА 07 26 00172 30172 ПО
// КУДА1
// GENERATED/FROM-LST bonbot.lst:267 N_GEN 0312 КОМАНДА 00 011 0000 И ШКВЭ71
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВЭ71=077006 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660017201117006
    emit_word(W_0129, f);
    // --- WORD 0130 @ 030202 ---
// GENERATED/FROM-LST bonbot.lst:268 N_GEN 0313 КОМАНДА 07 26 00426 30426 ПО
// КОНЭ71 КАРЕТКУ НЕ ВОЗВРАЩАЛИ
// GENERATED/FROM-LST bonbot.lst:269 N_GEN 0314 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР ЖДЕМ ВОЗВРАТА КАРЕТКИ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660042637000252
    emit_word(W_0130, f);
    // === SECTION: СЛУЖВК ===
    // --- WORD 0131 @ 030203 ---
// GENERATED/FROM-LST bonbot.lst:270 N_GEN 0315 КОМАНДА 00 010 0155 СЛУЖВК СЧ Е6
// GENERATED/FROM-LST bonbot.lst:271 N_GEN 0316 КОМАНДА 17 000 0006 ЗП 6(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015574000006
    emit_word(W_0131, f);
    // --- WORD 0132 @ 030204 ---
// GENERATED/FROM-LST bonbot.lst:272 N_GEN 0317 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:273 N_GEN 0318 КОМАНДА 00 015 0000 ИЛИ ЕСВД НЕ
// ГАСИТЬ ШЗПРИМ В КОНВЫД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ЕСВД=000130 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500150130
    emit_word(W_0132, f);
    // --- WORD 0133 @ 030205 ---
// GENERATED/FROM-LST bonbot.lst:276 N_GEN 0319 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:277 N_GEN 0320 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236500110142
    emit_word(W_0133, f);
    // --- WORD 0134 @ 030206 ---
// GENERATED/FROM-LST bonbot.lst:278 N_GEN 0321 КОМАНДА 07 26 00210 30210 ПО
// СЛУЖВ НЕ КОНСУЛ
// GENERATED/FROM-LST bonbot.lst:279 N_GEN 0322 КОМАНДА 15 31 0000 ПВ
// VIDIЛИ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/VIDIЛИ=017263 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660021067117263
    emit_word(W_0134, f);
    // --- WORD 0135 @ 030207 ---
// GENERATED/FROM-LST bonbot.lst:280 N_GEN 0323 КОМАНДА 00 010 0000 СЧ П143+1
// GENERATED/FROM-LST bonbot.lst:281 N_GEN 0324 КОМАНДА 02 033 0144 УВВ
// ’144’(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/П143=076015 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110601610330144
    emit_word(W_0135, f);
    // === SECTION: СЛУЖВ ===
    // --- WORD 0136 @ 030210 ---
// GENERATED/FROM-LST bonbot.lst:282 N_GEN 0325 КОМАНДА 17 25 00001 СЛУЖВ СЛИА
// 1(М17) СОХРАНЕНИЕ СЧЕТЧИКА
// GENERATED/FROM-LST bonbot.lst:283 N_GEN 0326 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650000174100000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 030211 ---
// GENERATED/FROM-LST bonbot.lst:284 N_GEN 0327 КОМАНДА 17 000 0005 ЗП 5(М17)
// GENERATED/FROM-LST bonbot.lst:285 N_GEN 0328 КОМАНДА 00 010 0000 СЧ Е15П2 НА
// СЧЕТЧИК УСТ. -2
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е15П2=000170 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400000500100170
    emit_word(W_0137, f);
    // --- WORD 0138 @ 030212 ---
// GENERATED/FROM-LST bonbot.lst:286 N_GEN 0329 КОМАНДА 00 015 0000 ИЛИ Е46Е45
// GENERATED/FROM-LST bonbot.lst:287 N_GEN 0330 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46Е45=000542 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015054274000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 030213 ---
// GENERATED/FROM-LST bonbot.lst:288 N_GEN 0331 КОМАНДА 07 010 1751 31751 СЧ
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:289 N_GEN 0332 КОМАНДА 17 000 0006 ЗП 6(М17) =
// "ТСВ-1" ТСВ ЭКВ 7
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175174000006
    emit_word(W_0139, f);
    // --- WORD 0140 @ 030214 ---
// GENERATED/FROM-LST bonbot.lst:290 N_GEN 0333 КОМАНДА 00 010 0000  СЧ    П60
// GENERATED/FROM-LST bonbot.lst:291 N_GEN 0334 КОМАНДА 17 000 0003 ЗП 3(М17) =
// "НОМСИМ-1" НОМСИМ ЭКВ 4
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010053174000003
    emit_word(W_0140, f);
    // --- WORD 0141 @ 030215 ---
// GENERATED/FROM-LST bonbot.lst:292 N_GEN 0335 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bonbot.lst:293 N_GEN 0336 КОМАНДА 17 000 0007 ЗП 7(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000074000007
    emit_word(W_0141, f);
    // --- WORD 0142 @ 030216 ---
// GENERATED/FROM-LST bonbot.lst:294 N_GEN 0337 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST bonbot.lst:295 N_GEN 0338 КОМАНДА 00 30 0000 ПБ УСТВДК
// GENERATED/FROM-LST/N2 R: +МОТТ/УСТВДК=076502 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1044001703076502
    emit_word(W_0142, f);
    // === SECTION: КОМЛИН ===
    // --- WORD 0143 @ 030217 ---
// GENERATED/FROM-LST bonbot.lst:305 N_GEN 0348 КОМАНДА 00 010 0000 КОМЛИН СЧ
// ШКУСТР
// GENERATED/FROM-LST bonbot.lst:306 N_GEN 0349 КОМАНДА 00 015 0000  ИЛИ   ШЗНКТ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 50000
// COMMENT-SOURCE bonbot.be:272 /////////////////////////////////////////////*
// COMMENT-SOURCE bonbot.be:273 //////                                 //////*
// COMMENT-SOURCE bonbot.be:274 //////        КОММУТАЦИЯ ЛИНИЙ         //////*
// COMMENT-SOURCE bonbot.be:275 //////                                 //////*
// COMMENT-SOURCE bonbot.be:276 /////////////////////////////////////////////*
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702701157003
    emit_word(W_0143, f);
    // --- WORD 0144 @ 030220 ---
// GENERATED/FROM-LST bonbot.lst:307 N_GEN 0350 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:308 N_GEN 0351 КОМАНДА 07 27 00236 30236 ПЕ
// NОСОМ ТЕРМИНАЛ ПЕРЕКЛЮЧАТЬ НЕЛЬЗЯ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336700236
    emit_word(W_0144, f);
    // --- WORD 0145 @ 030221 ---
// GENERATED/FROM-LST bonbot.lst:309 N_GEN 0352 КОМАНДА 02 23 0000 МОД ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:310 N_GEN 0353 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1230236576400000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 030222 ---
// GENERATED/FROM-LST bonbot.lst:311 N_GEN 0354 КОМАНДА 17 010 0000 СЧ Н(М17)
// GENERATED/FROM-LST bonbot.lst:312 N_GEN 0355 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410001100360103
    emit_word(W_0146, f);
    // --- WORD 0147 @ 030223 ---
// GENERATED/FROM-LST bonbot.lst:313 N_GEN 0356 КОМАНДА 07 27 00236 30236 ПЕ
// NОСОМ НЕ ЦИФРА
// GENERATED/FROM-LST bonbot.lst:314 N_GEN 0357 КОМАНДА 17 010 0000 СЧ Н(М17)
// GENERATED/FROM-LST/N2 R: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670023674100011
    emit_word(W_0147, f);
    // --- WORD 0148 @ 030224 ---
// GENERATED/FROM-LST bonbot.lst:315 N_GEN 0358 КОМАНДА 00 006 0000  ВЧОБ  П6
// GENERATED/FROM-LST bonbot.lst:316 N_GEN 0359 КОМАНДА 07 27 00236 30236 ПЕ
// NОСОМ N БЭСМ > 5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П6=000373 +extra 60000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006037336700236
    emit_word(W_0148, f);
    // --- WORD 0149 @ 030225 ---
// GENERATED/FROM-LST bonbot.lst:317 N_GEN 0360 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:318 N_GEN 0361 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500360150
    emit_word(W_0149, f);
    // --- WORD 0150 @ 030226 ---
// GENERATED/FROM-LST bonbot.lst:319 N_GEN 0362 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST bonbot.lst:320 N_GEN 0363 КОМАНДА 17 010 0000 СЧ Н(М17)
// GENERATED/FROM-LST/N2 R: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001574100011
    emit_word(W_0150, f);
    // --- WORD 0151 @ 030227 ---
// GENERATED/FROM-LST bonbot.lst:321 N_GEN 0364 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST bonbot.lst:322 N_GEN 0365 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010300310000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 030230 ---
// GENERATED/FROM-LST bonbot.lst:323 N_GEN 0366 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:324 N_GEN 0367 КОМАНДА 15 012 0000 НТЖ ТАС(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАС=002445 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400175164122445
    emit_word(W_0152, f);
    // --- WORD 0153 @ 030231 ---
// GENERATED/FROM-LST bonbot.lst:325 N_GEN 0368 КОМАНДА 00 011 0000 И Е48П46
// GENERATED/FROM-LST bonbot.lst:326 N_GEN 0369 КОМАНДА 15 012 0000 НТЖ ТАС(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАС=002445 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022064122445
    emit_word(W_0153, f);
    // --- WORD 0154 @ 030232 ---
// GENERATED/FROM-LST bonbot.lst:327 N_GEN 0370 КОМАНДА 15 000 0000 ЗП ТАС(М15)
// GENERATED/FROM-LST bonbot.lst:328 N_GEN 0371 КОМАНДА 00 010 0155 СЧ Е6 ЗАПРОС
// НА ПОДКЛЮЧ. ЛИНИИ ЧЕРЕЗ "ДКС"
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТАС=002445 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400244500100155
    emit_word(W_0154, f);
    // --- WORD 0155 @ 030233 ---
// GENERATED/FROM-LST bonbot.lst:330 N_GEN 0372 КОМАНДА 15 31 0000 ПВ
// УСТПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104377
    emit_word(W_0155, f);
    // --- WORD 0156 @ 030234 ---
// GENERATED/FROM-LST bonbot.lst:331 N_GEN 0373 КОМАНДА 00 010 0000  СЧ    ШКВЫД
// GENERATED/FROM-LST bonbot.lst:332 N_GEN 0374 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// ’1’ -> ШКВЫД
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701010150103
    emit_word(W_0156, f);
    // --- WORD 0157 @ 030235 ---
// GENERATED/FROM-LST bonbot.lst:333 N_GEN 0375 КОМАНДА 00 000 0000  ЗП    ШКВЫД
// GENERATED/FROM-LST bonbot.lst:334 N_GEN 0376 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701037000252
    emit_word(W_0157, f);
    // === SECTION: NОСОМ ===
    // --- WORD 0158 @ 030236 ---
// GENERATED/FROM-LST bonbot.lst:335 N_GEN 0377 КОМАНДА 02 044 0017 NОСОМ УИИ
// М17(М2) ПЕРЕКЛЮЧЕНИЕ НЕ ДЕЛАЕМ
// GENERATED/FROM-LST bonbot.lst:336 N_GEN 0378 КОМАНДА 07 22 00250 30250 МОДА
// ОТПРИМ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001736200250
    emit_word(W_0158, f);
    // --- WORD 0159 @ 030237 ---
// GENERATED/FROM-LST bonbot.lst:337 N_GEN 0379 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST bonbot.lst:338 N_GEN 0380 КОМАНДА 00 30  0000  ПБ    СБРОС
// GENERATED/FROM-LST/N2 R: +МОТТ/СБРОСБ=076453 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6240000003076453
    emit_word(W_0159, f);
    // === SECTION: ТЕРОТЛ ===
    // --- WORD 0160 @ 030240 ---
// GENERATED/FROM-LST bonbot.lst:343 N_GEN 0383 КОМАНДА 00 24 02003 ТЕРОТЛ УИА
// ’2003’ УСТ.БЛПР
// GENERATED/FROM-LST bonbot.lst:344 N_GEN 0384 КОМАНДА 02 010 0103 СЧ Е48(М2)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200310100103
    emit_word(W_0160, f);
    // --- WORD 0161 @ 030241 ---
// GENERATED/FROM-LST bonbot.lst:345 N_GEN 0385 КОМАНДА 00 015 0000 ИЛИ ШТО ’1’
// -> ШТО. Е ОТЛАДЧИКА -> ШКИВ
// GENERATED/FROM-LST bonbot.lst:346 N_GEN 0386 КОМАНДА 00 000 0000  ЗП    ШТО
// GENERATED/FROM-LST/N2 L: +МОТТ/ШТО=077015 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШТО=077015 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115701501007015
    emit_word(W_0161, f);
    // --- WORD 0162 @ 030242 ---
// GENERATED/FROM-LST bonbot.lst:347 N_GEN 0387 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST bonbot.lst:348 N_GEN 0388 КОМАНДА 00 015 0152  ИЛИ   ЕНРОТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010207700150152
    emit_word(W_0162, f);
    // --- WORD 0163 @ 030243 ---
// GENERATED/FROM-LST bonbot.lst:349 N_GEN 0389 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST bonbot.lst:350 N_GEN 0390 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000207737000252
    emit_word(W_0163, f);
    // === SECTION: ПОСТАР ===
    // --- WORD 0164 @ 030244 ---
// GENERATED/FROM-LST bonbot.lst:351 N_GEN 0391 КОМАНДА 03 010 0000 ПОСТАР СЧ
// (М3)
// GENERATED/FROM-LST bonbot.lst:352 N_GEN 0392 КОМАНДА 00 036 0052  СДА   64-22
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000000360052
    emit_word(W_0164, f);
    // --- WORD 0165 @ 030245 ---
// GENERATED/FROM-LST bonbot.lst:353 N_GEN 0393 КОМАНДА 00 021 0000 РЗБ Е48Е24
// GENERATED/FROM-LST bonbot.lst:354 N_GEN 0394 КОМАНДА 02 036 0100 СДА 64(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/Е48Е24=076766 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0121676610360100
    emit_word(W_0165, f);
    // === SECTION: ОТКРШГ ===
    // --- WORD 0166 @ 030246 ---
// GENERATED/FROM-LST bonbot.lst:355 N_GEN 0395 КОМАНДА 03 000 0000 ОТКРШГ ЗП
// (М3)
// GENERATED/FROM-LST bonbot.lst:356 N_GEN 0396 КОМАНДА 05 010 0102 СЧ Е48-1(М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000024100102
    emit_word(W_0166, f);
    // --- WORD 0167 @ 030247 ---
// GENERATED/FROM-LST bonbot.lst:357 N_GEN 0397 КОМАНДА 00 015 0000  ИЛИ   ШГП
// GENERATED/FROM-LST bonbot.lst:358 N_GEN 0398 КОМАНДА 00 000 0000  ЗП    ШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШГП=000445 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШГП=000445 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015044500000445
    emit_word(W_0167, f);
    // === SECTION: ОТПРИМ ===
    // --- WORD 0168 @ 030250 ---
// GENERATED/FROM-LST bonbot.lst:359 N_GEN 0399 КОМАНДА 00 010 0000 ОТПРИМ СЧ
// ВСЕЕД ОБРАБОТАЛИ ЗАПРОС
// GENERATED/FROM-LST bonbot.lst:360 N_GEN 0400 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016310120103
    emit_word(W_0168, f);
    // --- WORD 0169 @ 030251 ---
// GENERATED/FROM-LST bonbot.lst:361 N_GEN 0401 КОМАНДА 00 011 0000 И ШЗПРИМ "0"
// -> ШЗПРИМ. БЛПР НЕ ТРЕБУЕТСЯ
// GENERATED/FROM-LST bonbot.lst:362 N_GEN 0402 КОМАНДА 00 000 0000 ЗП ШЗПРИМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111701101007011
    emit_word(W_0169, f);
    // === SECTION: ОЧТЕР ===
    // --- WORD 0170 @ 030252 ---
// GENERATED/FROM-LST bonbot.lst:363 N_GEN 0403 КОМАНДА 00 24 02003 ОЧТЕР УИА
// ’2003’ ПЕРЕХОД К ОЧЕРЕДНОМУ ТЕРМИНАЛУ
// GENERATED/FROM-LST bonbot.lst:364 N_GEN 0404 КОМАНДА 01 010 0000 СЧ
// ШКРАБН(М1) УСТ. БЛПР
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200305107017
    emit_word(W_0170, f);
    // --- WORD 0171 @ 030253 ---
// GENERATED/FROM-LST bonbot.lst:365 N_GEN 0405 КОМАНДА 07 26 00061 30061 ПО
// КОНРАБ НЕТ ТЕРМИНАЛОВ ПО РАБОТЕ N(М1)
// GENERATED/FROM-LST bonbot.lst:366 N_GEN 0406 КОМАНДА 00 023 0000 НЕД Е15П1 М2
// := N
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е15П1=000166 +extra 30000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660006100230166
    emit_word(W_0171, f);
    // --- WORD 0172 @ 030254 ---
// GENERATED/FROM-LST bonbot.lst:367 N_GEN 0407 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST bonbot.lst:368 N_GEN 0408 КОМАНДА 01 010 0000 СЧ
// ШКРАБН(М1)
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040000205107017
    emit_word(W_0172, f);
    // --- WORD 0173 @ 030255 ---
// GENERATED/FROM-LST bonbot.lst:369 N_GEN 0409 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:370 N_GEN 0410 КОМАНДА 01 000 0000 ЗП
// ШКРАБН(М1)
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1012010305007017
    emit_word(W_0173, f);
    // --- WORD 0174 @ 030256 ---
// GENERATED/FROM-LST bonbot.lst:371 N_GEN 0411 КОМАНДА 00 24 00003 УИА ’3’ СНТ
// БЛПР
// GENERATED/FROM-LST bonbot.lst:372 N_GEN 0412 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000323000000
    emit_word(W_0174, f);
    // === SECTION: ОТЛР ===
    // --- WORD 0175 @ 030257 ---
// GENERATED/FROM-LST bonbot.lst:373 N_GEN 0413 КОМАНДА 02 010 0000 ОТЛР СЧ
// ТСЛ(М2) НЕ ДОПУСТИТЬ ПОВТ. ВОЗВРАТА КАРЕТКИ
// GENERATED/FROM-LST bonbot.lst:374 N_GEN 0414 КОМАНДА 00 015 0000  ИЛИ   ЕТАВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ЕТАВ=000124 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500150124
    emit_word(W_0175, f);
    // --- WORD 0176 @ 030260 ---
// GENERATED/FROM-LST bonbot.lst:375 N_GEN 0415 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236502200000
    emit_word(W_0176, f);
    // === SECTION: ОТЛРАБ ===
    // --- WORD 0177 @ 030261 ---
// GENERATED/FROM-LST bonbot.lst:377 N_GEN 0416 КОМАНДА 07 010 0033 30033 ОТЛРАБ
// СЧ ОТЛТЕР ОТКЛАДЫВАЕМ ОБРАБ. ЗАПРОСА ОТ
// GENERATED/FROM-LST bonbot.lst:378 N_GEN 0417 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// ДАННОГО ТЕРМИНАЛА ДО ЛУЧШИХ ВРЕМЕН
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003310150103
    emit_word(W_0177, f);
    // --- WORD 0178 @ 030262 ---
// GENERATED/FROM-LST bonbot.lst:379 N_GEN 0418 КОМАНДА 07 000 0033 30033 ЗП
// ОТЛТЕР
// GENERATED/FROM-LST bonbot.lst:380 N_GEN 0419 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003337000252
    emit_word(W_0178, f);
    // === SECTION: ВЫДАЧИ ===
    // --- WORD 0179 @ 030263 ---
// GENERATED/FROM-LST bonbot.lst:385 N_GEN 0424 КОМАНДА 00 011 0000 ВЫДАЧИ И
// СЛОN
// GENERATED/FROM-LST bonbot.lst:386 N_GEN 0425 КОМАНДА 07 26 00302 30302 ПО
// ВЫДАЧА
// GENERATED/FROM-LST/N2 L: +МОТТ/СЛОN=076775 +extra 10000
// COMMENT-SOURCE bonbot.be:351 ** ПРИШЛО ТРЕБОВАНИЕ ВЫДАЧИ ИЛИ СООБЩЕНИЕ О ЕЕ
// ЗАВЕРШЕНИИ
// COMMENT-SOURCE bonbot.be:353 !БОНБОТ-100 СТР. 363/385
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111677536600302
    emit_word(W_0179, f);
    // --- WORD 0180 @ 030264 ---
// GENERATED/FROM-LST bonbot.lst:390 N_GEN 0429 КОМАНДА 00 000 0000 ЗП ШКЗАКВ
// GENERATED/FROM-LST bonbot.lst:391 N_GEN 0430 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЗАКВ=077024 +extra 00000
// COMMENT-SOURCE bonbot.be:357 ** ВОЗВРАТ РЕКОРДОВ, ОСВОБОДИВШИХСЯ ПОСЛЕ
// ПЕРЕКЛЮЧЕНИЯ VT
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100702402402003
    emit_word(W_0180, f);
    // --- WORD 0181 @ 030265 ---
// GENERATED/FROM-LST bonbot.lst:392 N_GEN 0431 КОМАНДА 00 012 0000 НТЖ ШКОКВД
// GENERATED/FROM-LST bonbot.lst:393 N_GEN 0432 КОМАНДА 00 000 0000 ЗП ШКОКВД
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОКВД=077014 +extra 20000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОКВД=077014 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112701401007014
    emit_word(W_0181, f);
    // --- WORD 0182 @ 030266 ---
// GENERATED/FROM-LST bonbot.lst:394 N_GEN 0433 КОМАНДА 07 22 00301 30301 МОДА
// ВР2
// GENERATED/FROM-LST bonbot.lst:395 N_GEN 0434 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620030162400000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 030267 ---
// GENERATED/FROM-LST bonbot.lst:396 N_GEN 0435 КОМАНДА 07 22 00252 30252 МОДА
// ОЧТЕР
// GENERATED/FROM-LST bonbot.lst:397 N_GEN 0436 КОМАНДА 04 31 00000 ПВ (М4) ЗА
// НОМЕРОМ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025223100000
    emit_word(W_0183, f);
    // === SECTION: ВР3 ===
    // --- WORD 0184 @ 030270 ---
// GENERATED/FROM-LST bonbot.lst:398 N_GEN 0437 КОМАНДА 00 042 0002 ВР3 СЧИ М2
// GENERATED/FROM-LST bonbot.lst:399 N_GEN 0438 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000200360105
    emit_word(W_0184, f);
    // --- WORD 0185 @ 030271 ---
// GENERATED/FROM-LST bonbot.lst:400 N_GEN 0439 КОМАНДА 14 26 00000 ПО (М14) N <
// 40
// GENERATED/FROM-LST bonbot.lst:401 N_GEN 0440 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6260000002402003
    emit_word(W_0185, f);
    // --- WORD 0186 @ 030272 ---
// GENERATED/FROM-LST bonbot.lst:402 N_GEN 0441 КОМАНДА 00 010 0000  СЧ    ТРР+1
// GENERATED/FROM-LST bonbot.lst:403 N_GEN 0442 КОМАНДА 02 015 0043 ИЛИ ’43’(М2)
// ВОЗРАТ РЕКОРДА ВТОРОГО ЛИСТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТРР=002345 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010234610150043
    emit_word(W_0186, f);
    // --- WORD 0187 @ 030273 ---
// GENERATED/FROM-LST bonbot.lst:406 N_GEN 0443 КОМАНДА 00 000 0000  ЗП    ТРР+1
// GENERATED/FROM-LST bonbot.lst:407 N_GEN 0444 КОМАНДА 00 012 0000 НТЖ Е48П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТРР=002345 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000234601122050
    emit_word(W_0187, f);
    // --- WORD 0188 @ 030274 ---
// GENERATED/FROM-LST bonbot.lst:408 N_GEN 0445 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST bonbot.lst:409 N_GEN 0446 КОМАНДА 14 27 00000 ПЕ (М14)
// ЛИСТ НЕ ОСВОБОДИЛСЯ
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205062700000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 030275 ---
// GENERATED/FROM-LST bonbot.lst:410 N_GEN 0447 КОМАНДА 00 010 0000  СЧ    ТРР+1
// GENERATED/FROM-LST bonbot.lst:411 N_GEN 0448 КОМАНДА 00 011 0000  И     Е18П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТРР=002345 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е18П1=000506 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010234600110506
    emit_word(W_0189, f);
    // --- WORD 0190 @ 030276 ---
// GENERATED/FROM-LST bonbot.lst:412 N_GEN 0449 КОМАНДА 00 036 0076 СДА 64-2
// ЛИСТ СВОБОДЕН -
// GENERATED/FROM-LST bonbot.lst:413 N_GEN 0450 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// - ВОЗЬМИ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007667104516
    emit_word(W_0190, f);
    // --- WORD 0191 @ 030277 ---
// GENERATED/FROM-LST bonbot.lst:414 N_GEN 0451 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bonbot.lst:415 N_GEN 0452 КОМАНДА 00 000 0000  ЗП    ТРР+1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТРР=002345 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000000002346
    emit_word(W_0191, f);
    // --- WORD 0192 @ 030300 ---
// GENERATED/FROM-LST bonbot.lst:416 N_GEN 0453 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0192, f);
    // === SECTION: ВР2 ===
    // --- WORD 0193 @ 030301 ---
// GENERATED/FROM-LST bonbot.lst:418 N_GEN 0454 КОМАНДА 00 010 0000 ВР2 СЧ
// ШКЗАКВ
// GENERATED/FROM-LST bonbot.lst:419 N_GEN 0455 КОМАНДА 07 27 00252 30252 ПЕ
// ОЧТЕР ОТКЛЮЧИЛИ ЕЩЕ ОДИН
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЗАКВ=077024 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702436700252
    emit_word(W_0193, f);
    // === SECTION: ВЫДАЧА ===
    // --- WORD 0194 @ 030302 ---
// GENERATED/FROM-LST bonbot.lst:420 N_GEN 0456 КОМАНДА 00 24 02003 ВЫДАЧА УИА
// ’2003’
// GENERATED/FROM-LST bonbot.lst:421 N_GEN 0457 КОМАНДА 00 010 0000 СЧ МЫЖДЕМ
// GENERATED/FROM-LST/N2 R: +МОТТ/МЫЖДЕМ=076772 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301106772
    emit_word(W_0194, f);
    // --- WORD 0195 @ 030303 ---
// GENERATED/FROM-LST bonbot.lst:422 N_GEN 0458 КОМАНДА 00 015 0000  ИЛИ   ШЗН
// GENERATED/FROM-LST bonbot.lst:423 N_GEN 0459 КОМАНДА 00 000 0000 ЗП ШЗН
// ДОЖДАЛИСЬ!
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗН=002075 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗН=002075 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015207500002075
    emit_word(W_0195, f);
    // --- WORD 0196 @ 030304 ---
// GENERATED/FROM-LST bonbot.lst:424 N_GEN 0460 КОМАНДА 00 010 0000 СЧ ШКОКВД 0
// -> ШКОКВД
// GENERATED/FROM-LST bonbot.lst:425 N_GEN 0461 КОМАНДА 00 012 0000 НТЖ ШКОКВД
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОКВД=077014 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОКВД=077014 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701401127014
    emit_word(W_0196, f);
    // --- WORD 0197 @ 030305 ---
// GENERATED/FROM-LST bonbot.lst:426 N_GEN 0462 КОМАНДА 00 000 0000 ЗП ШКОКВД
// GENERATED/FROM-LST bonbot.lst:427 N_GEN 0463 КОМАНДА 00 000 0000 ЗП МЫЖДЕМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОКВД=077014 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/МЫЖДЕМ=076772 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701401006772
    emit_word(W_0197, f);
    // --- WORD 0198 @ 030306 ---
// GENERATED/FROM-LST bonbot.lst:428 N_GEN 0464 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST bonbot.lst:429 N_GEN 0465 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031000034001751
    emit_word(W_0198, f);
    // --- WORD 0199 @ 030307 ---
// GENERATED/FROM-LST bonbot.lst:430 N_GEN 0466 КОМАНДА 00 011 0000 И ШКВЭ71
// ФОРМИРОВАНИЕ РАБОЧЕЙ ШКАЛЫ:
// GENERATED/FROM-LST bonbot.lst:431 N_GEN 0467 КОМАНДА 00 015 0000 ИЛИ ШКЗАК (
// ШКОКВД ∧ ШКВЭ71 )
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЭ71=077006 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЗАК=077016 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111700601157016
    emit_word(W_0199, f);
    // --- WORD 0200 @ 030310 ---
// GENERATED/FROM-LST bonbot.lst:432 N_GEN 0468 КОМАНДА 00 000 0000 ЗП ШКЗАКВ
// GENERATED/FROM-LST bonbot.lst:433 N_GEN 0469 КОМАНДА 00 011 0000  И     ШКОЛА
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЗАКВ=077024 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОЛА=076773 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100702401116773
    emit_word(W_0200, f);
    // --- WORD 0201 @ 030311 ---
// GENERATED/FROM-LST bonbot.lst:434 N_GEN 0470 КОМАНДА 00 012 0000 НТЖ ШКЗАКВ -
// ОПРАШИВАЕМЫЕ АС-ТЕРМИНАЛЫ
// GENERATED/FROM-LST bonbot.lst:435 N_GEN 0471 КОМАНДА 00 000 0000 ЗП ШКЗАКВ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЗАКВ=077024 +extra 20000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЗАКВ=077024 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112702401007024
    emit_word(W_0201, f);
    // --- WORD 0202 @ 030312 ---
// GENERATED/FROM-LST bonbot.lst:436 N_GEN 0472 КОМАНДА 07 22 00252 30252 МОДА
// ОЧТЕР
// GENERATED/FROM-LST bonbot.lst:437 N_GEN 0473 КОМАНДА 04 31 00000 ПВ (М4) ЗА
// НОМЕРОМ ТЕРМИНАЛА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025223100000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 030313 ---
// GENERATED/FROM-LST bonbot.lst:438 N_GEN 0474 КОМАНДА 00 010 0000 СЧ ШКВЭ71
// GENERATED/FROM-LST bonbot.lst:439 N_GEN 0475 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЭ71=077006 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700610110103
    emit_word(W_0203, f);
    // --- WORD 0204 @ 030314 ---
// GENERATED/FROM-LST bonbot.lst:440 N_GEN 0476 КОМАНДА 07 26 01007 31007 ПО
// ВТЕ23 ВЫДАЧА ТЕКСТОВ ОТ Е23
// GENERATED/FROM-LST bonbot.lst:441 N_GEN 0477 КОМАНДА 07 011 1751 31751 И
// РЯРОТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660100734111751
    emit_word(W_0204, f);
    // --- WORD 0205 @ 030315 ---
// GENERATED/FROM-LST bonbot.lst:442 N_GEN 0478 КОМАНДА 07 26 00252 30252 ПО
// ОЧТЕР ВЫДАЧА НЕ ОКОНЧИЛАСЬ, НО ЕСТЬ ’ШКЗАК
// GENERATED/FROM-LST bonbot.lst:443 N_GEN 0479 КОМАНДА 00 010 0000 СЧ ШСТRLО
// GENERATED/FROM-LST/N2 R: +МОТТ/ШСТRLО=076770 +extra 00000
// COMMENT-SOURCE bonbot.be:408 НО ЕСТЬ ’ШКЗАК’
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660025201106770
    emit_word(W_0205, f);
    // --- WORD 0206 @ 030316 ---
// GENERATED/FROM-LST bonbot.lst:444 N_GEN 0480 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:445 N_GEN 0481 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015010310120103
    emit_word(W_0206, f);
    // --- WORD 0207 @ 030317 ---
// GENERATED/FROM-LST bonbot.lst:446 N_GEN 0482 КОМАНДА 00 000 0000 ЗП ШСТRLО
// GENERATED/FROM-LST bonbot.lst:447 N_GEN 0483 КОМАНДА 07 30 00426 30426 ПБ
// КОНЭ71
// GENERATED/FROM-LST/N2 L: +МОТТ/ШСТRLО=076770 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100677037000426
    emit_word(W_0207, f);
    // === SECTION: ЗВОНОК ===
    // --- WORD 0208 @ 030320 ---
// GENERATED/FROM-LST bonbot.lst:451 N_GEN 0487 КОМАНДА 00 24 02003 ЗВОНОК УИА
// ’2003’ УСТ.БЛПР. ’ВЫКЛЮЧЕНИЕ БУДИЛЬНИКА’
// GENERATED/FROM-LST bonbot.lst:452 N_GEN 0488 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// ОСВОБОЖДЕНИЕ ТЕРМИНАЛА ОТ ПРИЕМА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:415 РЕАКЦИЯ НА ’БУДИЛЬНИК’ * ’1’ ШЗПРИМ УСТАНОВЛЕНА
// НОМБОБ-ОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200310102365
    emit_word(W_0208, f);
    // --- WORD 0209 @ 030321 ---
// GENERATED/FROM-LST bonbot.lst:453 N_GEN 0489 КОМАНДА 00 015 0000  ИЛИ   ЕПРИМ
// GENERATED/FROM-LST bonbot.lst:454 N_GEN 0490 КОМАНДА 00 012 0000  НТЖ   ЕПРИМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ЕПРИМ=000127 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ЕПРИМ=000127 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012700120127
    emit_word(W_0209, f);
    // --- WORD 0210 @ 030322 ---
// GENERATED/FROM-LST bonbot.lst:455 N_GEN 0491 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:456 N_GEN 0492 КОМАНДА 02 010 0000 СЧ ВППС(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/ВППС=072721 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236511102721
    emit_word(W_0210, f);
    // --- WORD 0211 @ 030323 ---
// GENERATED/FROM-LST bonbot.lst:457 N_GEN 0493 КОМАНДА 02 012 0000 НТЖ ВППС(М2)
// GENERATED/FROM-LST bonbot.lst:458 N_GEN 0494 КОМАНДА 02 000 0000 ЗП ВППС(М2)
// GENERATED/FROM-LST/N2 L: +КИТ/ВППС=072721 +extra 20000
// GENERATED/FROM-LST/N2 R: +КИТ/ВППС=072721 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1112272111002721
    emit_word(W_0211, f);
    // --- WORD 0212 @ 030324 ---
// GENERATED/FROM-LST bonbot.lst:459 N_GEN 0495 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST bonbot.lst:460 N_GEN 0496 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ РЯРОТ := <ВППС>
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031000034001751
    emit_word(W_0212, f);
    // --- WORD 0213 @ 030325 ---
// GENERATED/FROM-LST bonbot.lst:461 N_GEN 0497 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST bonbot.lst:462 N_GEN 0498 КОМАНДА 07 27 00335 30335 ПЕ
// ОБРЫВ ОБРЫВ СВЯЗИ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011236700335
    emit_word(W_0213, f);
    // --- WORD 0214 @ 030326 ---
// GENERATED/FROM-LST bonbot.lst:463 N_GEN 0499 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:464 N_GEN 0500 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500110142
    emit_word(W_0214, f);
    // --- WORD 0215 @ 030327 ---
// GENERATED/FROM-LST bonbot.lst:465 N_GEN 0501 КОМАНДА 07 26 00372 30372 ПО
// БУДИК НЕ КОНСУЛ
// GENERATED/FROM-LST bonbot.lst:466 N_GEN 0502 КОМАНДА 02 010 0117 СЧ Е36(М2)
// ОТКР. МАСКИ I/О
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660037210100117
    emit_word(W_0215, f);
    // --- WORD 0216 @ 030330 ---
// GENERATED/FROM-LST bonbot.lst:467 N_GEN 0503 КОМАНДА 02 015 0121 ИЛИ Е34(М2)
// GENERATED/FROM-LST bonbot.lst:468 N_GEN 0504 КОМАНДА 15 31 0000 ПВ
// УСТПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015012167104377
    emit_word(W_0216, f);
    // --- WORD 0217 @ 030331 ---
// GENERATED/FROM-LST bonbot.lst:471 N_GEN 0505 КОМАНДА 00 24 00003 УИА ’3’ СНТ
// "БЛПР"
// GENERATED/FROM-LST bonbot.lst:472 N_GEN 0506 КОМАНДА 00 010 0000  СЧ    ШКВЫД
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000301107010
    emit_word(W_0217, f);
    // --- WORD 0218 @ 030332 ---
// GENERATED/FROM-LST bonbot.lst:473 N_GEN 0507 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:474 N_GEN 0508 КОМАНДА 07 26 00372 30372 ПО
// БУДИК КОНСУЛ НЕ НА ВЫДАЧЕ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336600372
    emit_word(W_0218, f);
    // --- WORD 0219 @ 030333 ---
// GENERATED/FROM-LST bonbot.lst:475 N_GEN 0509 КОМАНДА 02 044 0015 УИИ М15(М2)
// ЗАВЕРШЕНИЕ ВЫДАЧИ
// GENERATED/FROM-LST bonbot.lst:476 N_GEN 0510 КОМАНДА 07 22 00252 30252 МОДА
// ОЧТЕР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001536200252
    emit_word(W_0219, f);
    // --- WORD 0220 @ 030334 ---
// GENERATED/FROM-LST bonbot.lst:477 N_GEN 0511 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST bonbot.lst:478 N_GEN 0512 КОМАНДА 00 30 0000 ПБ КОНВЫД
// GENERATED/FROM-LST/N2 R: +МОТТ/КОНВЫД=076552 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000003076552
    emit_word(W_0220, f);
    // --- WORD 0221 @ 030335 ---
// GENERATED/FROM-LST bonbot.lst:483 N_GEN 0517 КОМАНДА 02 044 0015 УИИ М15(М2)
// GENERATED/FROM-LST bonbot.lst:484 N_GEN 0518 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE bonbot.be:445 ************************** О Б Р Ы В   С В Я З И
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001502402003
    emit_word(W_0221, f);
    // --- WORD 0222 @ 030336 ---
// GENERATED/FROM-LST bonbot.lst:485 N_GEN 0519 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST bonbot.lst:486 N_GEN 0520 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016310120103
    emit_word(W_0222, f);
    // --- WORD 0223 @ 030337 ---
// GENERATED/FROM-LST bonbot.lst:487 N_GEN 0521 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST bonbot.lst:488 N_GEN 0522 КОМАНДА 00 010 0000  СЧ    ШКВИД
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВИД=077206 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000221301107206
    emit_word(W_0223, f);
    // --- WORD 0224 @ 030340 ---
// GENERATED/FROM-LST bonbot.lst:489 N_GEN 0523 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST bonbot.lst:490 N_GEN 0524 КОМАНДА 00 000 0000  ЗП    ШКВИД
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВИД=077206 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011221301007206
    emit_word(W_0224, f);
    // --- WORD 0225 @ 030341 ---
// GENERATED/FROM-LST bonbot.lst:491 N_GEN 0525 КОМАНДА 00 010 0000 СЧ ШКВИД1
// !БОНБОТ-100 МЕТКА "ШКВИД"
// GENERATED/FROM-LST bonbot.lst:492 N_GEN 0526 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВИД1=077001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700100112213
    emit_word(W_0225, f);
    // --- WORD 0226 @ 030342 ---
// GENERATED/FROM-LST bonbot.lst:493 N_GEN 0527 КОМАНДА 00 000 0000 ЗП ШКВИД1
// GENERATED/FROM-LST bonbot.lst:494 N_GEN 0528 КОМАНДА 00 010 0000 СЧ ШКУСТ1
// !БОНБОТ-100 МЕТКА "ШКВИД1"
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВИД1=077001 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКУСТ1=076777 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100700101106777
    emit_word(W_0226, f);
    // --- WORD 0227 @ 030343 ---
// GENERATED/FROM-LST bonbot.lst:495 N_GEN 0529 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST bonbot.lst:496 N_GEN 0530 КОМАНДА 00 000 0000 ЗП ШКУСТ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКУСТ1=076777 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011221301006777
    emit_word(W_0227, f);
    // --- WORD 0228 @ 030344 ---
// GENERATED/FROM-LST bonbot.lst:497 N_GEN 0531 КОМАНДА 00 010 0000 СЧ ШКУСТР
// ГАШЕНИЕ ШКУСТР
// GENERATED/FROM-LST bonbot.lst:498 N_GEN 0532 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702700112213
    emit_word(W_0228, f);
    // --- WORD 0229 @ 030345 ---
// GENERATED/FROM-LST bonbot.lst:499 N_GEN 0533 КОМАНДА 00 000 0000 ЗП ШКУСТР
// GENERATED/FROM-LST bonbot.lst:500 N_GEN 0534 КОМАНДА 07 22 00427 30427 МОДА
// NКАН
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100702736200427
    emit_word(W_0229, f);
    // --- WORD 0230 @ 030346 ---
// GENERATED/FROM-LST bonbot.lst:502 N_GEN 0535 КОМАНДА 17 31 00000 ПВ (М17) М5
// := NЗАД, М3 := АДР.ИПЗ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 030347 ---
// GENERATED/FROM-LST bonbot.lst:503 N_GEN 0536 КОМАНДА 07 22 00250 30250 МОДА
// ОТПРИМ
// GENERATED/FROM-LST bonbot.lst:504 N_GEN 0537 КОМАНДА 17 24 00000 УИА 0(М17)
// COMMENT-SOURCE bonbot.be:465 М3 := АДР.ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025076400000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 030350 ---
// GENERATED/FROM-LST bonbot.lst:505 N_GEN 0538 КОМАНДА 00 010 0000  СЧ    ШКОТЛ
// GENERATED/FROM-LST bonbot.lst:506 N_GEN 0539 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОТЛ=077002 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700210110103
    emit_word(W_0232, f);
    // --- WORD 0233 @ 030351 ---
// GENERATED/FROM-LST bonbot.lst:507 N_GEN 0540 КОМАНДА 07 26 00354 30354 ПО Ц
// GENERATED/FROM-LST bonbot.lst:508 N_GEN 0541 КОМАНДА 17 25 77770 СЛИА
// ТЕРОТЛ-ОТПРИМ(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660035476577770
    emit_word(W_0233, f);
    // === SECTION: Ф ===
    // --- WORD 0234 @ 030352 ---
// GENERATED/FROM-LST bonbot.lst:509 N_GEN 0542 КОМАНДА 02 010 0000 Ф СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:510 N_GEN 0543 КОМАНДА 00 015 0000  ИЛИ   КОТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/КОТ=076767 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236501156767
    emit_word(W_0234, f);
    // --- WORD 0235 @ 030353 ---
// GENERATED/FROM-LST bonbot.lst:511 N_GEN 0544 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:512 N_GEN 0545 КОМАНДА 07 30 00361 30361 ПБ У
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236537000361
    emit_word(W_0235, f);
    // === SECTION: Ц ===
    // --- WORD 0236 @ 030354 ---
// GENERATED/FROM-LST bonbot.lst:513 N_GEN 0546 КОМАНДА 00 010 0000 Ц СЧ ШКЭ71
// GENERATED/FROM-LST bonbot.lst:514 N_GEN 0547 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700510110103
    emit_word(W_0236, f);
    // --- WORD 0237 @ 030355 ---
// GENERATED/FROM-LST bonbot.lst:515 N_GEN 0548 КОМАНДА 07 26 00361 30361 ПО У
// GENERATED/FROM-LST bonbot.lst:516 N_GEN 0549 КОМАНДА 00 012 0000  НТЖ   ШКЭ71
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЭ71=077005 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660036101127005
    emit_word(W_0237, f);
    // --- WORD 0238 @ 030356 ---
// GENERATED/FROM-LST bonbot.lst:517 N_GEN 0550 КОМАНДА 00 000 0000  ЗП    ШКЭ71
// GENERATED/FROM-LST bonbot.lst:518 N_GEN 0551 КОМАНДА 00 010 0000 СЧ ШЗНКТ1
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ1=077004 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100700501107004
    emit_word(W_0238, f);
    // --- WORD 0239 @ 030357 ---
// GENERATED/FROM-LST bonbot.lst:519 N_GEN 0552 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:520 N_GEN 0553 КОМАНДА 00 000 0000 ЗП ШЗНКТ1
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ1=077004 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015010301007004
    emit_word(W_0239, f);
    // --- WORD 0240 @ 030360 ---
// GENERATED/FROM-LST bonbot.lst:521 N_GEN 0554 КОМАНДА 17 25 00163 СЛИА
// ЕNDЭ71-ОТПРИМ(М17) ЧТО-ТО МИНУС ЧТО-ТО
// GENERATED/FROM-LST bonbot.lst:523 N_GEN 0556 КОМАНДА 07 30 00352 30352 ПБ Ф
// COMMENT-SOURCE bonbot.be:485 !БОНБОТ-100 СТР. 494/515 "СЛИА
// ENDЭ71-ОБЗАП(М17)"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650016337000352
    emit_word(W_0240, f);
    // === SECTION: У ===
    // --- WORD 0241 @ 030361 ---
// GENERATED/FROM-LST bonbot.lst:524 N_GEN 0557 КОМАНДА 00 010 0000 У СЧ ШЗНКТ
// GENERATED/FROM-LST bonbot.lst:525 N_GEN 0558 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700300112213
    emit_word(W_0241, f);
    // --- WORD 0242 @ 030362 ---
// GENERATED/FROM-LST bonbot.lst:526 N_GEN 0559 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/FROM-LST bonbot.lst:527 N_GEN 0560 КОМАНДА 07 22 00365 30365 МОДА
// У2
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100700336200365
    emit_word(W_0242, f);
    // --- WORD 0243 @ 030363 ---
// GENERATED/FROM-LST bonbot.lst:528 N_GEN 0561 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST bonbot.lst:529 N_GEN 0562 КОМАНДА 03 010 0000 СЧ
// ТЕРЕЗА(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2740000014100075
    emit_word(W_0243, f);
    // --- WORD 0244 @ 030364 ---
// GENERATED/FROM-LST bonbot.lst:530 N_GEN 0563 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST bonbot.lst:531 N_GEN 0564 КОМАНДА 03 000 0000 ЗП
// ТЕРЕЗА(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011221314000075
    emit_word(W_0244, f);
    // === SECTION: У2 ===
    // --- WORD 0245 @ 030365 ---
// GENERATED/FROM-LST bonbot.lst:532 N_GEN 0565 КОМАНДА 00 010 0000 У2 СЧ ШКВЫД
// GENERATED/FROM-LST bonbot.lst:533 N_GEN 0566 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701000112213
    emit_word(W_0245, f);
    // --- WORD 0246 @ 030366 ---
// GENERATED/FROM-LST bonbot.lst:536 N_GEN 0567 КОМАНДА 00 000 0000  ЗП    ШКВЫД
// GENERATED/FROM-LST bonbot.lst:537 N_GEN 0568 КОМАНДА 00 010 0000  СЧ    ШКОТЛ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОТЛ=077002 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701001107002
    emit_word(W_0246, f);
    // --- WORD 0247 @ 030367 ---
// GENERATED/FROM-LST bonbot.lst:538 N_GEN 0569 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:539 N_GEN 0570 КОМАНДА 07 27 00240 30240 ПЕ
// ТЕРОТЛ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336700240
    emit_word(W_0247, f);
    // --- WORD 0248 @ 030370 ---
// GENERATED/FROM-LST bonbot.lst:540 N_GEN 0571 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:541 N_GEN 0572 КОМАНДА 07 011 0030 30030 И
// Н3724
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236534110030
    emit_word(W_0248, f);
    // --- WORD 0249 @ 030371 ---
// GENERATED/FROM-LST bonbot.lst:542 N_GEN 0573 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:543 N_GEN 0574 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236577000000
    emit_word(W_0249, f);
    // === SECTION: БУДИК ===
    // --- WORD 0250 @ 030372 ---
// GENERATED/FROM-LST bonbot.lst:546 N_GEN 0577 КОМАНДА 00 24 00003 БУДИК УИА 3
// СНТ.БЛПР
// GENERATED/FROM-LST bonbot.lst:547 N_GEN 0578 КОМАНДА 07 22 00250 30250 МОДА
// ОТПРИМ
// COMMENT-SOURCE bonbot.be:505 ************************** НЕ БЫЛО СИМВОЛА 5N
// СЕКУНД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336200250
    emit_word(W_0250, f);
    // --- WORD 0251 @ 030373 ---
// GENERATED/FROM-LST bonbot.lst:548 N_GEN 0579 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST bonbot.lst:549 N_GEN 0580 КОМАНДА 00 010 0000  СЧ    ШКЭ71
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000001107005
    emit_word(W_0251, f);
    // --- WORD 0252 @ 030374 ---
// GENERATED/FROM-LST bonbot.lst:550 N_GEN 0581 КОМАНДА 00 015 0000  ИЛИ   ШКОТЛ
// GENERATED/FROM-LST bonbot.lst:551 N_GEN 0582 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОТЛ=077002 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115700210110103
    emit_word(W_0252, f);
    // --- WORD 0253 @ 030375 ---
// GENERATED/FROM-LST bonbot.lst:552 N_GEN 0583 КОМАНДА 07 26 00404 30404 ПО
// ВОКАР ТЕРМИНАЛ НЕ ОТЛАДЧИКА И НЕ Э71
// GENERATED/FROM-LST bonbot.lst:553 N_GEN 0584 КОМАНДА 00 011 0000  И     ШКЭ71
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЭ71=077005 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660040401117005
    emit_word(W_0253, f);
    // --- WORD 0254 @ 030376 ---
// GENERATED/FROM-LST bonbot.lst:554 N_GEN 0585 КОМАНДА 07 26 00410 30410 ПО
// БУДИК1
// GENERATED/FROM-LST bonbot.lst:555 N_GEN 0586 КОМАНДА 07 010 1751 31751 СЧ
// РЯРОТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660041034101751
    emit_word(W_0254, f);
    // --- WORD 0255 @ 030377 ---
// GENERATED/FROM-LST bonbot.lst:556 N_GEN 0587 КОМАНДА 00 013 0103  СЛЦ   Е48
// GENERATED/FROM-LST bonbot.lst:557 N_GEN 0588 КОМАНДА 00 015 0106  ИЛИ   Е45
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013010300150106
    emit_word(W_0255, f);
    // --- WORD 0256 @ 030400 ---
// GENERATED/FROM-LST bonbot.lst:558 N_GEN 0589 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:559 N_GEN 0590 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400175100110436
    emit_word(W_0256, f);
    // --- WORD 0257 @ 030401 ---
// GENERATED/FROM-LST bonbot.lst:560 N_GEN 0591 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST bonbot.lst:561 N_GEN 0592 КОМАНДА 07 27 00406 30406 ПЕ
// БУДИК5 НЕ ЗВЕНИТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043636700406
    emit_word(W_0257, f);
    // --- WORD 0258 @ 030402 ---
// GENERATED/FROM-LST bonbot.lst:562 N_GEN 0593 КОМАНДА 00 24 02003 УИА ’2003’
// НЕ БЫЛО СИМВОЛА 5 МИНУТ
// GENERATED/FROM-LST bonbot.lst:563 N_GEN 0594 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200310102365
    emit_word(W_0258, f);
    // --- WORD 0259 @ 030403 ---
// GENERATED/FROM-LST bonbot.lst:564 N_GEN 0595 КОМАНДА 00 015 0000 ИЛИ ЕЗВОН
// КОТ:= ’01’
// GENERATED/FROM-LST bonbot.lst:565 N_GEN 0596 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ЕЗВОН=000140 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014010002365
    emit_word(W_0259, f);
    // === SECTION: ВОКАР ===
    // --- WORD 0260 @ 030404 ---
// GENERATED/FROM-LST bonbot.lst:566 N_GEN 0597 КОМАНДА 00 010 0000  ВОКАР  СЧ
// GENERATED/FROM-LST bonbot.lst:567 N_GEN 0598 КОМАНДА 02 000 0000 ЗП ТБЛ(М2)
// GENERATED/FROM-LST/N2 R: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000011002366
    emit_word(W_0260, f);
    // --- WORD 0261 @ 030405 ---
// GENERATED/FROM-LST bonbot.lst:568 N_GEN 0599 КОМАНДА 07 30 00124 30124 ПБ
// ВОКАР1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700012402200000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 030406 ---
// GENERATED/FROM-LST bonbot.lst:571 N_GEN 0601 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST bonbot.lst:572 N_GEN 0602 КОМАНДА 07 010 1751 31751 СЧ
// РЯРОТ
// COMMENT-SOURCE bonbot.be:530 ВОССТАНОВЛЕНИЕ ВППС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334101751
    emit_word(W_0262, f);
    // --- WORD 0263 @ 030407 ---
// GENERATED/FROM-LST bonbot.lst:573 N_GEN 0603 КОМАНДА 02 000 0000 ЗП ВППС(М2)
// GENERATED/FROM-LST bonbot.lst:574 N_GEN 0604 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST/N2 L: +КИТ/ВППС=072721 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1100272102400003
    emit_word(W_0263, f);
    // === SECTION: БУДИК1 ===
    // --- WORD 0264 @ 030410 ---
// GENERATED/FROM-LST bonbot.lst:575 N_GEN 0605 КОМАНДА 02 010 0000 БУДИК1 СЧ
// ТСЛ(М2) ВИД ТЕРМИНАЛА
// GENERATED/FROM-LST bonbot.lst:576 N_GEN 0606 КОМАНДА 00 011 0000 И Е16Е17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е16Е17=000462 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500110462
    emit_word(W_0264, f);
    // --- WORD 0265 @ 030411 ---
// GENERATED/FROM-LST bonbot.lst:577 N_GEN 0607 КОМАНДА 07 27 00250 30250 ПЕ
// ОТПРИМ НЕ ТТ => ПОДЗАПУСК НЕ НУЖЕН
// GENERATED/FROM-LST bonbot.lst:578 N_GEN 0608 КОМАНДА 02 010 0000 СЧ ТБЛ(М2)
// GENERATED/FROM-LST/N2 R: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670025011102366
    emit_word(W_0265, f);
    // --- WORD 0266 @ 030412 ---
// GENERATED/FROM-LST bonbot.lst:579 N_GEN 0609 КОМАНДА 00 040 0017 УИ М17 М17
// := А ТЕКУЩЕГО РЕКОРДА
// GENERATED/FROM-LST bonbot.lst:580 N_GEN 0610 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001710102365
    emit_word(W_0266, f);
    // --- WORD 0267 @ 030413 ---
// GENERATED/FROM-LST bonbot.lst:581 N_GEN 0611 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST bonbot.lst:582 N_GEN 0612 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// ПРИЗНАК ПОДЗАПУСКА -> ТСЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012310002365
    emit_word(W_0267, f);
    // --- WORD 0268 @ 030414 ---
// GENERATED/FROM-LST bonbot.lst:583 N_GEN 0613 КОМАНДА 16 25 00002 СЛИА 2(М16)
// ШЗПРИМ НЕ ГАСИМ
// GENERATED/FROM-LST bonbot.lst:584 N_GEN 0614 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000200110141
    emit_word(W_0268, f);
    // --- WORD 0269 @ 030415 ---
// GENERATED/FROM-LST bonbot.lst:585 N_GEN 0615 КОМАНДА 13 24 0000 УИА
// КОДРЕГ(М13)
// GENERATED/FROM-LST bonbot.lst:586 N_GEN 0616 КОМАНДА 07 27 00417 30417 ПЕ
// БУДИК4 ТЕЛЕТАЙП НЕ АС (КОДРЕГ ИЗ МОТТ-А)
// GENERATED/FROM-LST/N2 L: +МОТТ/КОДРЕГ=076021 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5647602136700417
    emit_word(W_0269, f);
    // --- WORD 0270 @ 030416 ---
// GENERATED/FROM-LST bonbot.lst:587 N_GEN 0617 КОМАНДА 07 22 01737 31737 МОДА
// КАВ
// GENERATED/FROM-LST bonbot.lst:588 N_GEN 0618 КОМАНДА 13 24 00000 УИА 0(М13)
// КОДРЕГ ИЗ БОНБОТА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620173756400000
    emit_word(W_0270, f);
    // === SECTION: БУДИК4 ===
    // --- WORD 0271 @ 030417 ---
// GENERATED/FROM-LST bonbot.lst:589 N_GEN 0619 КОМАНДА 17 010 0006 БУДИК4 СЧ
// 6(М17) ПОДЗАПУСК ТЕКУЩИМ РЕГИСТРОМ
// GENERATED/FROM-LST bonbot.lst:590 N_GEN 0620 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410000600360105
    emit_word(W_0271, f);
    // --- WORD 0272 @ 030420 ---
// GENERATED/FROM-LST bonbot.lst:591 N_GEN 0621 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST bonbot.lst:592 N_GEN 0622 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051300400015
    emit_word(W_0272, f);
    // --- WORD 0273 @ 030421 ---
// GENERATED/FROM-LST bonbot.lst:593 N_GEN 0623 КОМАНДА 13 045 0015 СЛИ М15(М13)
// GENERATED/FROM-LST bonbot.lst:594 N_GEN 0624 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5445001564100000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 030422 ---
// GENERATED/FROM-LST bonbot.lst:595 N_GEN 0625 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST bonbot.lst:596 N_GEN 0626 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007064150000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 030423 ---
// GENERATED/FROM-LST bonbot.lst:597 N_GEN 0627 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:598 N_GEN 0628 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175100360060
    emit_word(W_0275, f);
    // --- WORD 0276 @ 030424 ---
// GENERATED/FROM-LST bonbot.lst:601 N_GEN 0629 КОМАНДА 07 015 1751 31751 ИЛИ
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:602 N_GEN 0630 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415175100360060
    emit_word(W_0276, f);
    // --- WORD 0277 @ 030425 ---
// GENERATED/FROM-LST bonbot.lst:603 N_GEN 0631 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:604 N_GEN 0632 КОМАНДА 07 30 00210 30210 ПБ
// СЛУЖВ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175137000210
    emit_word(W_0277, f);
    // --- WORD 0278 @ 030426 ---
// GENERATED/FROM-LST bonbot.lst:610 N_GEN 0638 КОМАНДА 07 22 00433 30433 МОДА
// ЕNDЭ71
// GENERATED/FROM-LST bonbot.lst:611 N_GEN 0639 КОМАНДА 17 24 00000 УИА 0(М17)
// COMMENT-SOURCE bonbot.be:565 ВЫПОЛНЕНА РАБОТА ПО ЭКСТРАКОДУ 071 *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620043376400000
    emit_word(W_0278, f);
    // === SECTION: NКАН ===
    // --- WORD 0279 @ 030427 ---
// GENERATED/FROM-LST bonbot.lst:616 N_GEN 0644 КОМАНДА 02 010 0000 NКАН СЧ
// ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:617 N_GEN 0645 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:572 ЗАНЕСЕНИЕ NЗАД В М5 ,АДР.ИПЗ НА М3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500360124
    emit_word(W_0279, f);
    // --- WORD 0280 @ 030430 ---
// GENERATED/FROM-LST bonbot.lst:618 N_GEN 0646 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST bonbot.lst:619 N_GEN 0647 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400005
    emit_word(W_0280, f);
    // --- WORD 0281 @ 030431 ---
// GENERATED/FROM-LST bonbot.lst:620 N_GEN 0648 КОМАНДА 05 23 0000 МОД
// ТУСП-1(М5)
// GENERATED/FROM-LST bonbot.lst:621 N_GEN 0649 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2630222216400000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 030432 ---
// GENERATED/FROM-LST bonbot.lst:622 N_GEN 0650 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 030433 ---
// GENERATED/FROM-LST bonbot.lst:625 N_GEN 0652 КОМАНДА 00 010 0000 СЧ ШЗНКТ1
// GENERATED/FROM-LST bonbot.lst:626 N_GEN 0653 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ1=077004 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700410110103
    emit_word(W_0283, f);
    // --- WORD 0284 @ 030434 ---
// GENERATED/FROM-LST bonbot.lst:627 N_GEN 0654 КОМАНДА 07 27 00517 30517 ПЕ
// ОТРЕК ЗАДАЧА УЖЕ СНЯТА! ОСВОБОДИМ РЕКОРДЫ
// GENERATED/FROM-LST bonbot.lst:628 N_GEN 0655 КОМАНДА 00 010 0000 СЧ ШСТRLО
// GENERATED/FROM-LST/N2 R: +МОТТ/ШСТRLО=076770 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670051701106770
    emit_word(W_0284, f);
    // --- WORD 0285 @ 030435 ---
// GENERATED/FROM-LST bonbot.lst:629 N_GEN 0656 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:630 N_GEN 0657 КОМАНДА 07 27 00252 30252 ПЕ
// ОЧТЕР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336700252
    emit_word(W_0285, f);
    // --- WORD 0286 @ 030436 ---
// GENERATED/FROM-LST bonbot.lst:631 N_GEN 0658 КОМАНДА 05 044 0017 УИИ М17(М5)
// GENERATED/FROM-LST bonbot.lst:632 N_GEN 0659 КОМАНДА 12 24 00006 УИА 6(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2444001752400006
    emit_word(W_0286, f);
    // --- WORD 0287 @ 030437 ---
// GENERATED/FROM-LST bonbot.lst:633 N_GEN 0660 КОМАНДА 07 22 00517 30517 МОДА
// ОТРЕК
// GENERATED/FROM-LST bonbot.lst:634 N_GEN 0661 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620051727400000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 030440 ---
// GENERATED/FROM-LST bonbot.lst:636 N_GEN 0662 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0288, f);
    // --- WORD 0289 @ 030441 ---
// GENERATED/FROM-LST bonbot.lst:637 N_GEN 0663 КОМАНДА 00 24 00003 УИА 3
// СНТ.БЛПР
// GENERATED/FROM-LST bonbot.lst:638 N_GEN 0664 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000310102365
    emit_word(W_0289, f);
    // --- WORD 0290 @ 030442 ---
// GENERATED/FROM-LST bonbot.lst:639 N_GEN 0665 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST bonbot.lst:643 N_GEN 0669 КОМАНДА 07 26 00514 30514 ПО
// СОБМАТ ВЫДАЧА
// COMMENT-SOURCE bonbot.be:596 М14 = 0 :
// COMMENT-SOURCE bonbot.be:597 ВЫДАЧА - СОБЫТИЕ ОБ ОКОН. ВЫДАЧИ
// COMMENT-SOURCE bonbot.be:598 ПРИЕМ  - ОТНОСИТЕЛЬНЫЙ АДРЕС СЛОВА В РЕКОРДЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011336600514
    emit_word(W_0290, f);
    // --- WORD 0291 @ 030443 ---
// GENERATED/FROM-LST bonbot.lst:644 N_GEN 0670 КОМАНДА 14 24 00000 УИА 0(М14)
// НА СВС ПО СОБМАТ ПОСЛЕ УИА 0(М14)
// GENERATED/FROM-LST bonbot.lst:648 N_GEN 0674 КОМАНДА 02 23 0000 МОД ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:601 СЧ ШСБРОС
// COMMENT-SOURCE bonbot.be:602 И Е48(М2)
// COMMENT-SOURCE bonbot.be:603 ПО СОБПР        БЫЛ СБРОС С ПРИЕМА: Э62 ’0102’
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6240000012302365
    emit_word(W_0291, f);
    // --- WORD 0292 @ 030444 ---
// GENERATED/FROM-LST bonbot.lst:649 N_GEN 0675 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST bonbot.lst:650 N_GEN 0676 КОМАНДА 16 010 0000 СЧ ДЛ(М16) 3
// GENERATED/FROM-LST/N2 R: +МОТТ/ДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000070100003
    emit_word(W_0292, f);
    // --- WORD 0293 @ 030445 ---
// GENERATED/FROM-LST bonbot.lst:651 N_GEN 0677 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST bonbot.lst:652 N_GEN 0678 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011700400017
    emit_word(W_0293, f);
    // === SECTION: ЛИОБ ===
    // --- WORD 0294 @ 030446 ---
// GENERATED/FROM-LST bonbot.lst:653 N_GEN 0679 КОМАНДА 07 22 00506 30506 ЛИОБ
// МОДА СОБПР
// GENERATED/FROM-LST bonbot.lst:654 N_GEN 0680 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620050666400000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 030447 ---
// GENERATED/FROM-LST bonbot.lst:655 N_GEN 0681 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST bonbot.lst:656 N_GEN 0682 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0295, f);
    // --- WORD 0296 @ 030450 ---
// GENERATED/FROM-LST bonbot.lst:657 N_GEN 0683 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST bonbot.lst:658 N_GEN 0684 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001700360112
    emit_word(W_0296, f);
    // --- WORD 0297 @ 030451 ---
// GENERATED/FROM-LST bonbot.lst:659 N_GEN 0685 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST bonbot.lst:660 N_GEN 0686 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400015
    emit_word(W_0297, f);
    // --- WORD 0298 @ 030452 ---
// GENERATED/FROM-LST bonbot.lst:661 N_GEN 0687 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST bonbot.lst:662 N_GEN 0688 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210324110102
    emit_word(W_0298, f);
    // --- WORD 0299 @ 030453 ---
// GENERATED/FROM-LST bonbot.lst:663 N_GEN 0689 КОМАНДА 07 26 00517 30517 ПО
// ОТРЕК
// GENERATED/FROM-LST bonbot.lst:666 N_GEN 0690 КОМАНДА 03 010 0026 СЧ 22(М3)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660051714100026
    emit_word(W_0299, f);
    // --- WORD 0300 @ 030454 ---
// GENERATED/FROM-LST bonbot.lst:667 N_GEN 0691 КОМАНДА 03 012 0040 НТЖ 32(М3)
// GENERATED/FROM-LST bonbot.lst:668 N_GEN 0692 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1412004064110103
    emit_word(W_0300, f);
    // --- WORD 0301 @ 030455 ---
// GENERATED/FROM-LST bonbot.lst:669 N_GEN 0693 КОМАНДА 07 27 00261 30261 ПЕ
// ОТЛРАБ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670026102200000
    emit_word(W_0301, f);
    // === SECTION: ПРП3 ===
    // --- WORD 0302 @ 030456 ---
// GENERATED/FROM-LST bonbot.lst:671 N_GEN 0694 КОМАНДА 00 010 0000 ПРП3 СЧ КОТ
// ’БУДИЛЬНИК’ ИЛИ ’ОБРЫВ СВЯЗИ’
// GENERATED/FROM-LST bonbot.lst:672 N_GEN 0695 КОМАНДА 00 015 0116 ИЛИ Е37 ИЛИ
// ’ТЕСТОВЫЙ РЕЖИМ’
// GENERATED/FROM-LST/N2 L: +МОТТ/КОТ=076767 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110676700150116
    emit_word(W_0302, f);
    // --- WORD 0303 @ 030457 ---
// GENERATED/FROM-LST bonbot.lst:673 N_GEN 0696 КОМАНДА 02 011 0000 И ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:674 N_GEN 0697 КОМАНДА 07 26 00461 30461 ПО
// ПРП6 НЕ ТО, НЕ ДРУГОЕ, НЕ ТРЕТЬЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1011236536600461
    emit_word(W_0303, f);
    // --- WORD 0304 @ 030460 ---
// GENERATED/FROM-LST bonbot.lst:675 N_GEN 0698 КОМАНДА 12 24 00000 УИА (М12)
// ИСКАТЬ ЕТХ НЕЛЬЗЯ - ЕГО НЕТ
// GENERATED/FROM-LST bonbot.lst:676 N_GEN 0699 КОМАНДА 07 30 00470 30470 ПБ
// ПЕРЕСЛ
// COMMENT-SOURCE bonbot.be:627 НЕ ТРЕТЬЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000037000470
    emit_word(W_0304, f);
    // === SECTION: ПРП6 ===
    // --- WORD 0305 @ 030461 ---
// GENERATED/FROM-LST bonbot.lst:677 N_GEN 0700 КОМАНДА 16 22 00000 ПРП6 МОДА
// (М16) ***** П О И С К Е Т Х *****
// GENERATED/FROM-LST bonbot.lst:678 N_GEN 0701 КОМАНДА 14 010 0000 СЧ Н(М14)
// GENERATED/FROM-LST/N2 R: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7220000060100011
    emit_word(W_0305, f);
    // --- WORD 0306 @ 030462 ---
// GENERATED/FROM-LST bonbot.lst:679 N_GEN 0702 КОМАНДА 12 25 77777 СЛИА -1(М12)
// GENERATED/FROM-LST bonbot.lst:680 N_GEN 0703 КОМАНДА 12 011 0000 И БАЙТ(М12)
// GENERATED/FROM-LST/N2 R: +КИТ/КОНСБР=072111 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5257777751112111
    emit_word(W_0306, f);
    // --- WORD 0307 @ 030463 ---
// GENERATED/FROM-LST bonbot.lst:681 N_GEN 0704 КОМАНДА 12 012 0000 НТЖ
// БАЙТ(М12)
// GENERATED/FROM-LST bonbot.lst:682 N_GEN 0705 КОМАНДА 07 26 00466 30466 ПО
// ПРП4 ’377’
// GENERATED/FROM-LST/N2 L: +КИТ/КОНСБР=072111 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5112211136600466
    emit_word(W_0307, f);
    // --- WORD 0308 @ 030464 ---
// GENERATED/FROM-LST bonbot.lst:683 N_GEN 0706 КОМАНДА 07 22 01743 31743 МОДА Т
// GENERATED/FROM-LST bonbot.lst:684 N_GEN 0707 КОМАНДА 12 012 0000  НТЖ   (М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620174350120000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 030465 ---
// GENERATED/FROM-LST bonbot.lst:685 N_GEN 0708 КОМАНДА 07 27 00467 30467 ПЕ
// ПРП5 НЕ ’145’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670046702200000
    emit_word(W_0309, f);
    // === SECTION: ПРП4 ===
    // --- WORD 0310 @ 030466 ---
// GENERATED/FROM-LST bonbot.lst:687 N_GEN 0709 КОМАНДА 12 24 77777 ПРП4 УИА
// -1(М12) М12:
// GENERATED/FROM-LST bonbot.lst:688 N_GEN 0710 КОМАНДА 07 30 00470 30470 ПБ
// ПЕРЕСЛ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777737000470
    emit_word(W_0310, f);
    // === SECTION: ПРП5 ===
    // --- WORD 0311 @ 030467 ---
// GENERATED/FROM-LST bonbot.lst:689 N_GEN 0711 КОМАНДА 07 22 00461 30461 ПРП5
// МОДА ПРП6 НЕ ВСЕ СЛОВО
// GENERATED/FROM-LST bonbot.lst:690 N_GEN 0712 КОМАНДА 12 35 00000  ПИНО  (М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620046153500000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 030470 ---
// GENERATED/FROM-LST bonbot.lst:692 N_GEN 0714 КОМАНДА 00 010 0000 СЧ ШСБРОС
// GENERATED/FROM-LST bonbot.lst:693 N_GEN 0715 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШСБРОС=003001 +extra 00000
// COMMENT-SOURCE bonbot.be:643 ПЕРЕПИСЬ СЛОВА К МАТЕМ.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010300110110103
    emit_word(W_0312, f);
    // --- WORD 0313 @ 030471 ---
// GENERATED/FROM-LST bonbot.lst:694 N_GEN 0716 КОМАНДА 07 27 00473 30473 ПЕ ПП
// GENERATED/FROM-LST bonbot.lst:695 N_GEN 0717 КОМАНДА 17 25 00001 СЛИА 1(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670047376500001
    emit_word(W_0313, f);
    // --- WORD 0314 @ 030472 ---
// GENERATED/FROM-LST bonbot.lst:696 N_GEN 0718 КОМАНДА 07 30 00475 30475 ПБ ПС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700047502200000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 030473 ---
// GENERATED/FROM-LST bonbot.lst:699 N_GEN 0720 КОМАНДА 16 22 00000 МОДА (М16)
// ПЕР-КА В БУФЕР
// GENERATED/FROM-LST bonbot.lst:700 N_GEN 0721 КОМАНДА 14 010 0000 СЧ Н(М14)
// GENERATED/FROM-LST/N2 R: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7220000060100011
    emit_word(W_0315, f);
    // --- WORD 0316 @ 030474 ---
// GENERATED/FROM-LST bonbot.lst:701 N_GEN 0722 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST bonbot.lst:702 N_GEN 0723 КОМАНДА 17 000 0000 ЗП (М17)
// МАГАЗИН !
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200074000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 030475 ---
// GENERATED/FROM-LST bonbot.lst:704 N_GEN 0725 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bonbot.lst:705 N_GEN 0726 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420014
    emit_word(W_0317, f);
    // --- WORD 0318 @ 030476 ---
// GENERATED/FROM-LST bonbot.lst:706 N_GEN 0727 КОМАНДА 16 012 0000 НТЖ ДЛ(М16)
// GENERATED/FROM-LST bonbot.lst:707 N_GEN 0728 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 L: +МОТТ/ДЛ=000003 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7012000300110166
    emit_word(W_0318, f);
    // --- WORD 0319 @ 030477 ---
// GENERATED/FROM-LST bonbot.lst:708 N_GEN 0729 КОМАНДА 07 27 00502 30502 ПЕ
// ПРП2 РЕКОРД НЕ ИСЧЕРПАН
// GENERATED/FROM-LST bonbot.lst:709 N_GEN 0730 КОМАНДА 16 23 00001 МОД 1(М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670050272300001
    emit_word(W_0319, f);
    // --- WORD 0320 @ 030500 ---
// GENERATED/FROM-LST bonbot.lst:710 N_GEN 0731 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST bonbot.lst:711 N_GEN 0732 КОМАНДА 07 22 00511 30511 МОДА
// СОБПР1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000036200511
    emit_word(W_0320, f);
    // --- WORD 0321 @ 030501 ---
// GENERATED/FROM-LST bonbot.lst:712 N_GEN 0733 КОМАНДА 16 34 00000 ПИО (М16)
// ЗАКОНЧИЛИ ПЕРЕСЫЛКУ
// GENERATED/FROM-LST bonbot.lst:713 N_GEN 0734 КОМАНДА 14 24 77777 УИА -1(М14)
// НОВЫЙ РЕКОРД
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7340000062477777
    emit_word(W_0321, f);
    // === SECTION: ПРП2 ===
    // --- WORD 0322 @ 030502 ---
// GENERATED/FROM-LST bonbot.lst:714 N_GEN 0735 КОМАНДА 07 22 00511 30511 ПРП2
// МОДА СОБПР1
// GENERATED/FROM-LST bonbot.lst:715 N_GEN 0736 КОМАНДА 12 35 00000 ПИНО (М12)
// НАШЛИ ЕТХ - ПЕРЕСЫЛКУ ЗАКОНЧИЛИ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620051153500000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 030503 ---
// GENERATED/FROM-LST bonbot.lst:716 N_GEN 0737 КОМАНДА 14 25 00001 СЛИА 1(М14)
// ОЧЕРЕДНОЕ СЛОВО
// GENERATED/FROM-LST bonbot.lst:717 N_GEN 0738 КОМАНДА 12 24 00006 УИА 6(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000152400006
    emit_word(W_0323, f);
    // --- WORD 0324 @ 030504 ---
// GENERATED/FROM-LST bonbot.lst:718 N_GEN 0739 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST bonbot.lst:719 N_GEN 0740 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001700110231
    emit_word(W_0324, f);
    // --- WORD 0325 @ 030505 ---
// GENERATED/FROM-LST bonbot.lst:720 N_GEN 0741 КОМАНДА 07 27 00456 30456 ПЕ
// ПРП3 В ТОМ ЖЕ ЛИСТЕ
// GENERATED/FROM-LST bonbot.lst:721 N_GEN 0742 КОМАНДА 07 30 00446 30446 ПБ
// ЛИОБ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670045637000446
    emit_word(W_0325, f);
    // === SECTION: СОБПР ===
    // --- WORD 0326 @ 030506 ---
// GENERATED/FROM-LST bonbot.lst:722 N_GEN 0743 КОМАНДА 00 010 0000 СОБПР СЧ
// ШСБРОС
// GENERATED/FROM-LST bonbot.lst:723 N_GEN 0744 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШСБРОС=003001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010300110150103
    emit_word(W_0326, f);
    // --- WORD 0327 @ 030507 ---
// GENERATED/FROM-LST bonbot.lst:724 N_GEN 0745 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:725 N_GEN 0746 КОМАНДА 00 000 0000 ЗП ШСБРОС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШСБРОС=003001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1012010300003001
    emit_word(W_0327, f);
    // --- WORD 0328 @ 030510 ---
// GENERATED/FROM-LST bonbot.lst:726 N_GEN 0747 КОМАНДА 07 30 00470 30470 ПБ
// ПЕРЕСЛ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700047002200000
    emit_word(W_0328, f);
    // === SECTION: СОБПР1 ===
    // --- WORD 0329 @ 030511 ---
// GENERATED/FROM-LST bonbot.lst:728 N_GEN 0748 КОМАНДА 14 24 00001 СОБПР1 УИА
// 1(М14)
// GENERATED/FROM-LST bonbot.lst:731 N_GEN 0749 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000102402003
    emit_word(W_0329, f);
    // --- WORD 0330 @ 030512 ---
// GENERATED/FROM-LST bonbot.lst:732 N_GEN 0750 КОМАНДА 00 010 0000 СЧ ШСБРОС
// GENERATED/FROM-LST bonbot.lst:733 N_GEN 0751 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШСБРОС=003001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010300110150103
    emit_word(W_0330, f);
    // --- WORD 0331 @ 030513 ---
// GENERATED/FROM-LST bonbot.lst:734 N_GEN 0752 КОМАНДА 00 000 0000 ЗП ШСБРОС
// GENERATED/FROM-LST bonbot.lst:735 N_GEN 0753 КОМАНДА 07 30 00515 30515 ПБ
// СОБЫТИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШСБРОС=003001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000300137000515
    emit_word(W_0331, f);
    // === SECTION: СОБМАТ ===
    // --- WORD 0332 @ 030514 ---
// GENERATED/FROM-LST bonbot.lst:736 N_GEN 0754 КОМАНДА 14 24 00000 СОБМАТ УИА
// 0(М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000002200000
    emit_word(W_0332, f);
    // === SECTION: СОБЫТИ ===
    // --- WORD 0333 @ 030515 ---
// GENERATED/FROM-LST bonbot.lst:738 N_GEN 0755 КОМАНДА 00 042 0005 СОБЫТИ СЧИ
// М5
// GENERATED/FROM-LST bonbot.lst:739 N_GEN 0756 КОМАНДА 07 26 00517 30517 ПО
// ОТРЕК
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000536600517
    emit_word(W_0333, f);
    // --- WORD 0334 @ 030516 ---
// GENERATED/FROM-LST bonbot.lst:740 N_GEN 0757 КОМАНДА 14 015 0127 ИЛИ Е28(М14)
// GENERATED/FROM-LST bonbot.lst:741 N_GEN 0758 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6015012773104715
    emit_word(W_0334, f);
    // === SECTION: ОТРЕК ===
    // --- WORD 0335 @ 030517 ---
// GENERATED/FROM-LST bonbot.lst:742 N_GEN 0759 КОМАНДА 02 23 0000 ОТРЕК МОД
// ТСЛ(М2) ОТКАЗ ОТ БУФЕРА -
// GENERATED/FROM-LST bonbot.lst:743 N_GEN 0760 КОМАНДА 14 24 00000 УИА (М14) -
// В О З В Р А Т Р Е К О Р Д О В
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1230236562400000
    emit_word(W_0335, f);
    // === SECTION: ОРР1 ===
    // --- WORD 0336 @ 030520 ---
// GENERATED/FROM-LST bonbot.lst:744 N_GEN 0761 КОМАНДА 14 23 0000 ОРР1 МОД
// ВН(М14) ( 1-Й РЕКОРД НЕ ОТДАЕМ)
// GENERATED/FROM-LST bonbot.lst:745 N_GEN 0762 КОМАНДА 14 24 00000 УИА (М14)
// М14:= НАЧАЛО РЕКОРДА
// GENERATED/FROM-LST/N2 L: +МОТТ/ВН=000001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6230000162400000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 030521 ---
// GENERATED/FROM-LST bonbot.lst:746 N_GEN 0763 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bonbot.lst:747 N_GEN 0764 КОМАНДА 07 22 00555 30555 МОДА
// ВСЕРЕК
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336200555
    emit_word(W_0337, f);
    // --- WORD 0338 @ 030522 ---
// GENERATED/FROM-LST bonbot.lst:748 N_GEN 0765 КОМАНДА 14 34 00000 ПИО (М14)
// ОТДАЛИ ВСЕ РЕКОРДЫ
// GENERATED/FROM-LST bonbot.lst:749 N_GEN 0766 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6340000000420014
    emit_word(W_0338, f);
    // --- WORD 0339 @ 030523 ---
// GENERATED/FROM-LST bonbot.lst:750 N_GEN 0767 КОМАНДА 00 036 0105 СДА 64+5
// М11:= N РЕКОРДА. М12:= N СТРОКИ ТРР
// GENERATED/FROM-LST bonbot.lst:751 N_GEN 0768 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010500110515
    emit_word(W_0339, f);
    // --- WORD 0340 @ 030524 ---
// GENERATED/FROM-LST bonbot.lst:752 N_GEN 0769 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST bonbot.lst:753 N_GEN 0770 КОМАНДА 12 24 77763 УИА
// -КЛР+1(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001152477763
    emit_word(W_0340, f);
    // === SECTION: ОРР4 ===
    // --- WORD 0341 @ 030525 ---
// GENERATED/FROM-LST bonbot.lst:754 N_GEN 0771 КОМАНДА 00 042 0014 ОРР4 СЧИ М14
// ЦИКЛ ПОИСКА СТРОКИ ТРР
// GENERATED/FROM-LST bonbot.lst:755 N_GEN 0772 КОМАНДА 12-01200001 НТЖ
// ТРР1+КЛР-1(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТРР1=002347 +literal 00016 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001450122364
    emit_word(W_0341, f);
    // --- WORD 0342 @ 030526 ---
// GENERATED/FROM-LST bonbot.lst:756 N_GEN 0773 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/FROM-LST bonbot.lst:757 N_GEN 0774 КОМАНДА 07 26 00531 30531 ПО
// ОРР5 НАШЛИ СТРОКУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011046436600531
    emit_word(W_0342, f);
    // --- WORD 0343 @ 030527 ---
// GENERATED/FROM-LST bonbot.lst:758 N_GEN 0775 КОМАНДА 07 22 00525 30525 МОДА
// ОРР4
// GENERATED/FROM-LST bonbot.lst:759 N_GEN 0776 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620052553700000
    emit_word(W_0343, f);
    // === SECTION: СТ530 ===
    // --- WORD 0344 @ 030530 ---
// GENERATED/FROM-LST bonbot.lst:760 N_GEN 0777 КОМАНДА 00 33 00000  СТ530  СТОП
// GENERATED/FROM-LST bonbot.lst:761 N_GEN 0778 КОМАНДА 07 30 00530 30530 ПБ
// СТ530
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0330000037000530
    emit_word(W_0344, f);
    // === SECTION: ОРР5 ===
    // --- WORD 0345 @ 030531 ---
// GENERATED/FROM-LST bonbot.lst:762 N_GEN 0779 КОМАНДА 14 010 0000 ОРР5 СЧ
// ДЛ(М14) М13:= ЧИСЛО РЕКОРДОВ В МАКРОРЕКОРДЕ
// GENERATED/FROM-LST bonbot.lst:763 N_GEN 0780 КОМАНДА 07 013 0046 30046 СЛЦ
// НАЧТЕК
// GENERATED/FROM-LST/N2 L: +МОТТ/ДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6010000334130046
    emit_word(W_0345, f);
    // --- WORD 0346 @ 030532 ---
// GENERATED/FROM-LST bonbot.lst:764 N_GEN 0781 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST bonbot.lst:765 N_GEN 0782 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016600360105
    emit_word(W_0346, f);
    // --- WORD 0347 @ 030533 ---
// GENERATED/FROM-LST bonbot.lst:766 N_GEN 0783 КОМАНДА 00 012 0000 НТЖ П77777
// GENERATED/FROM-LST bonbot.lst:767 N_GEN 0784 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П1=000166 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016600130162
    emit_word(W_0347, f);
    // --- WORD 0348 @ 030534 ---
// GENERATED/FROM-LST bonbot.lst:768 N_GEN 0785 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST bonbot.lst:769 N_GEN 0786 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001302402003
    emit_word(W_0348, f);
    // === SECTION: ОРР2 ===
    // --- WORD 0349 @ 030535 ---
// GENERATED/FROM-LST bonbot.lst:770 N_GEN 0787 КОМАНДА 12-01000001 ОРР2 СЧ
// ТРР1+КЛР-1(М12) 1 -> ТРР1
// GENERATED/FROM-LST bonbot.lst:771 N_GEN 0788 КОМАНДА 11 015 0103 ИЛИ Е48(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТРР1=002347 +literal 00016 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010236444150103
    emit_word(W_0349, f);
    // --- WORD 0350 @ 030536 ---
// GENERATED/FROM-LST bonbot.lst:772 N_GEN 0789 КОМАНДА 12-00000001 ЗП
// ТРР1+КЛР-1(М12)
// GENERATED/FROM-LST bonbot.lst:773 N_GEN 0790 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТРР1=002347 +literal 00016 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000236401112050
    emit_word(W_0350, f);
    // --- WORD 0351 @ 030537 ---
// GENERATED/FROM-LST bonbot.lst:774 N_GEN 0791 КОМАНДА 00 012 0000 НТЖ Е48П17
// GENERATED/FROM-LST bonbot.lst:775 N_GEN 0792 КОМАНДА 07 27 00543 30543 ПЕ
// ОРР3 ЛИСТ НЕ ОСВОБОДИЛСЯ
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112205036700543
    emit_word(W_0351, f);
    // --- WORD 0352 @ 030540 ---
// GENERATED/FROM-LST bonbot.lst:779 N_GEN 0796 КОМАНДА 12-01000001 СЧ
// ТРР1+КЛР-1(М12) ОТДАЕМ ЛИСТ
// GENERATED/FROM-LST bonbot.lst:780 N_GEN 0797 КОМАНДА 00 011 0000  И     Е18П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТРР1=002347 +literal 00016 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е18П1=000506 +extra 10000
// COMMENT-SOURCE bonbot.be:723 СЧ ТРР1+КЛР-1(М12)
// COMMENT-SOURCE bonbot.be:724 И Е16
// COMMENT-SOURCE bonbot.be:725 ПЕ ОРР3          ЛИСТ РЕНЕЛЬЗЯ ОТДАВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010236400110506
    emit_word(W_0352, f);
    // --- WORD 0353 @ 030541 ---
// GENERATED/FROM-LST bonbot.lst:781 N_GEN 0798 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST bonbot.lst:782 N_GEN 0799 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007667104516
    emit_word(W_0353, f);
    // --- WORD 0354 @ 030542 ---
// GENERATED/FROM-LST bonbot.lst:783 N_GEN 0800 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bonbot.lst:784 N_GEN 0801 КОМАНДА 12-00000001 ЗП
// ТРР1+КЛР-1(М12) 0 -> ТРР1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТРР1=002347 +literal 00016 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000050002364
    emit_word(W_0354, f);
    // === SECTION: ОРР3 ===
    // --- WORD 0355 @ 030543 ---
// GENERATED/FROM-LST bonbot.lst:785 N_GEN 0802 КОМАНДА 11 044 0015 ОРР3 УИИ
// М15(М11) ВНИМАНИЕ !
// GENERATED/FROM-LST bonbot.lst:786 N_GEN 0803 КОМАНДА 15 25 77741 СЛИА
// -’37’(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4444001566577741
    emit_word(W_0355, f);
    // --- WORD 0356 @ 030544 ---
// GENERATED/FROM-LST bonbot.lst:787 N_GEN 0804 КОМАНДА 07 22 00553 30553 МОДА
// ОРР3А
// GENERATED/FROM-LST bonbot.lst:788 N_GEN 0805 КОМАНДА 15 35 00000 ПИНО (М15)
// ВЕРНУЛИ НЕ ’37’-Й РЕКОРД
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620055367500000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 030545 ---
// GENERATED/FROM-LST bonbot.lst:789 N_GEN 0806 КОМАНДА 07 22 00520 30520 МОДА
// ОРР1
// GENERATED/FROM-LST bonbot.lst:790 N_GEN 0807 КОМАНДА 13 34 00000 ПИО (М13)
// ЭТО ПОСЛЕДНИЙ Р.МАКРОРЕКОРДА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620052057400000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 030546 ---
// GENERATED/FROM-LST bonbot.lst:791 N_GEN 0808 КОМАНДА 12 24 77763 УИА
// -КЛР+1(М12)
// GENERATED/FROM-LST bonbot.lst:792 N_GEN 0809 КОМАНДА 11 24 77777 УИА -1(М11)
// ЭТО ДЛЯ МАКРОРЕК-А В СМЕЖНЫХ ЛИСТАХ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247776346477777
    emit_word(W_0358, f);
    // === SECTION: ОРР3В ===
    // --- WORD 0359 @ 030547 ---
// GENERATED/FROM-LST bonbot.lst:793 N_GEN 0810 КОМАНДА 00 042 0014 ОРР3В СЧИ
// М14 ЦИКЛ ПОИСКА СТРОКИ ТРР
// GENERATED/FROM-LST bonbot.lst:796 N_GEN 0811 КОМАНДА 00 013 0150  СЛЦ   Е11
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400130150
    emit_word(W_0359, f);
    // --- WORD 0360 @ 030550 ---
// GENERATED/FROM-LST bonbot.lst:797 N_GEN 0812 КОМАНДА 12-01200001 НТЖ
// ТРР1+КЛР-1(М12) ТСЛ-1
// GENERATED/FROM-LST bonbot.lst:798 N_GEN 0813 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТРР1=002347 +literal 00016 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012236400110464
    emit_word(W_0360, f);
    // --- WORD 0361 @ 030551 ---
// GENERATED/FROM-LST bonbot.lst:799 N_GEN 0814 КОМАНДА 07 26 00553 30553 ПО
// ОРР3А НАШЛИ СТРОКУ СО СМЕЖНЫМ ЛИСТОМ
// GENERATED/FROM-LST bonbot.lst:800 N_GEN 0815 КОМАНДА 07 22 00547 30547 МОДА
// ОРР3В
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660055336200547
    emit_word(W_0361, f);
    // --- WORD 0362 @ 030552 ---
// GENERATED/FROM-LST bonbot.lst:801 N_GEN 0816 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST bonbot.lst:802 N_GEN 0817 КОМАНДА 07 30 00530 30530 ПБ
// СТ530
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5370000037000530
    emit_word(W_0362, f);
    // === SECTION: ОРР3А ===
    // --- WORD 0363 @ 030553 ---
// GENERATED/FROM-LST bonbot.lst:803 N_GEN 0818 КОМАНДА 11 25 00001 ОРР3А СЛИА
// 1(М11) НЕ ПОСЛЕДНИЙ Р.МАКРОРЕКОРДА *
// GENERATED/FROM-LST bonbot.lst:804 N_GEN 0819 КОМАНДА 07 22 00535 30535 МОДА
// ОРР2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000136200535
    emit_word(W_0363, f);
    // --- WORD 0364 @ 030554 ---
// GENERATED/FROM-LST bonbot.lst:805 N_GEN 0820 КОМАНДА 13 37 00000 ЦИКЛ (М13)
// НЕТ
// GENERATED/FROM-LST bonbot.lst:806 N_GEN 0821 КОМАНДА 07 30 00520 30520 ПБ
// ОРР1 УСТ. НАЧ. СОСТ. 1-ГО РЕКОРДА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5770000037000520
    emit_word(W_0364, f);
    // --- WORD 0365 @ 030555 ---
// GENERATED/FROM-LST bonbot.lst:808 N_GEN 0823 КОМАНДА 02 23 0000 МОД ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:809 N_GEN 0824 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:752 !БОНБОТ-100 МЕТКА "END71". М16 := А-ГО РЕКОРДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1230236572400000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 030556 ---
// GENERATED/FROM-LST bonbot.lst:810 N_GEN 0825 КОМАНДА 14 24 77706 УИА
// ТАМ-ТУТ(М14)
// GENERATED/FROM-LST bonbot.lst:811 N_GEN 0826 КОМАНДА 07 30 00634 30634 ПБ
// УСТНСР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6247770637000634
    emit_word(W_0366, f);
    // --- WORD 0367 @ 030557 ---
// GENERATED/FROM-LST bonbot.lst:813 N_GEN 0828 КОМАНДА 00 24 02003 УИА ’2003’
// УСТ. БЛПР
// GENERATED/FROM-LST bonbot.lst:814 N_GEN 0829 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300100163
    emit_word(W_0367, f);
    // --- WORD 0368 @ 030560 ---
// GENERATED/FROM-LST bonbot.lst:815 N_GEN 0830 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:816 N_GEN 0831 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1012010300002213
    emit_word(W_0368, f);
    // --- WORD 0369 @ 030561 ---
// GENERATED/FROM-LST bonbot.lst:817 N_GEN 0832 КОМАНДА 00 010 0000 СЧ ШКЭ71 ’0’
// -> ШКЭ71
// GENERATED/FROM-LST bonbot.lst:818 N_GEN 0833 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700500112213
    emit_word(W_0369, f);
    // --- WORD 0370 @ 030562 ---
// GENERATED/FROM-LST bonbot.lst:819 N_GEN 0834 КОМАНДА 00 000 0000  ЗП    ШКЭ71
// GENERATED/FROM-LST bonbot.lst:820 N_GEN 0835 КОМАНДА 00 010 0000 СЧ ШКВЭ71
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВЭ71=077006 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100700501107006
    emit_word(W_0370, f);
    // --- WORD 0371 @ 030563 ---
// GENERATED/FROM-LST bonbot.lst:821 N_GEN 0836 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST bonbot.lst:822 N_GEN 0837 КОМАНДА 00 000 0000 ЗП ШКВЭ71
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВЭ71=077006 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011221301007006
    emit_word(W_0371, f);
    // --- WORD 0372 @ 030564 ---
// GENERATED/FROM-LST bonbot.lst:823 N_GEN 0838 КОМАНДА 00 010 0000 СЧ ШЗНКТ1
// GENERATED/FROM-LST bonbot.lst:824 N_GEN 0839 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ1=077004 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700410110103
    emit_word(W_0372, f);
    // --- WORD 0373 @ 030565 ---
// GENERATED/FROM-LST bonbot.lst:825 N_GEN 0840 КОМАНДА 07 26 00570 30570 ПО ЕЕ
// GENERATED/FROM-LST bonbot.lst:826 N_GEN 0841 КОМАНДА 00 012 0000 НТЖ ШЗНКТ1
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ1=077004 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660057001127004
    emit_word(W_0373, f);
    // --- WORD 0374 @ 030566 ---
// GENERATED/FROM-LST bonbot.lst:827 N_GEN 0842 КОМАНДА 00 000 0000 ЗП ШЗНКТ1
// GENERATED/FROM-LST bonbot.lst:828 N_GEN 0843 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ1=077004 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100700401107003
    emit_word(W_0374, f);
    // --- WORD 0375 @ 030567 ---
// GENERATED/FROM-LST bonbot.lst:829 N_GEN 0844 КОМАНДА 00 011 0000  И     СМ
// GENERATED/FROM-LST bonbot.lst:830 N_GEN 0845 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011221301007003
    emit_word(W_0375, f);
    // === SECTION: ЕЕ ===
    // --- WORD 0376 @ 030570 ---
// GENERATED/FROM-LST bonbot.lst:831 N_GEN 0846 КОМАНДА 02 010 0000 ЕЕ СЧ
// ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:832 N_GEN 0847 КОМАНДА 00 011 0000  И     КОТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/КОТ=076767 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236501116767
    emit_word(W_0376, f);
    // --- WORD 0377 @ 030571 ---
// GENERATED/FROM-LST bonbot.lst:833 N_GEN 0848 КОМАНДА 07 27 00572 30572 ПЕ
// ЕСТКОТ КОД ОТВЕТА УЖЕ ЕСТЬ: <ОБРЫВ>,<БУДИЛ>
// GENERATED/FROM-LST bonbot.lst:834 N_GEN 0849 КОМАНДА 00 010 0000 СЧ ЕЗВОН-1
// КОТ:=’10’
// GENERATED/FROM-LST/N2 R: +МОТТ/ЕЗВОН=000140 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670057200100137
    emit_word(W_0377, f);
    // === SECTION: ЕСТКОТ ===
    // --- WORD 0378 @ 030572 ---
// GENERATED/FROM-LST bonbot.lst:835 N_GEN 0850 КОМАНДА 02 015 0000 ЕСТКОТ ИЛИ
// ТСЛ(М2) ГАШЕНИЕ ВСЕГО ЛИШНЕГО В ТСЛ
// GENERATED/FROM-LST bonbot.lst:836 N_GEN 0851 КОМАНДА 07 011 1714 31714 И
// КГШТСЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015236534111714
    emit_word(W_0378, f);
    // --- WORD 0379 @ 030573 ---
// GENERATED/FROM-LST bonbot.lst:837 N_GEN 0852 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:838 N_GEN 0853 КОМАНДА 03 010 0000 СЧ ЯЧОК(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧОК=000066 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236514100066
    emit_word(W_0379, f);
    // --- WORD 0380 @ 030574 ---
// GENERATED/FROM-LST bonbot.lst:839 N_GEN 0854 КОМАНДА 00 011 0000  И     ЕОК
// GENERATED/FROM-LST bonbot.lst:840 N_GEN 0855 КОМАНДА 07 26 00250 30250 ПО
// СОХРНФ ЗАДАЧА НЕ ЗАКРЫТА ПО ОПРОСУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕОК=000127 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011012736600250
    emit_word(W_0380, f);
    // --- WORD 0381 @ 030575 ---
// GENERATED/FROM-LST bonbot.lst:841 N_GEN 0856 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST bonbot.lst:842 N_GEN 0857 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000010110103
    emit_word(W_0381, f);
    // --- WORD 0382 @ 030576 ---
// GENERATED/FROM-LST bonbot.lst:843 N_GEN 0858 КОМАНДА 07 26 00250 30250 ПО
// СОХРНФ ЗАКОНЧИЛ РАБОТУ НЕ ТОТ, КОГО ЖДЕМ
// GENERATED/FROM-LST bonbot.lst:844 N_GEN 0859 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// ЗАНЕСЕНИЕ КОДА ОТВЕТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE bonbot.be:788 КОГО ЖДЕМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660025010102365
    emit_word(W_0382, f);
    // --- WORD 0383 @ 030577 ---
// GENERATED/FROM-LST bonbot.lst:845 N_GEN 0860 КОМАНДА 00 011 0000  И     КОТ
// GENERATED/FROM-LST bonbot.lst:846 N_GEN 0861 КОМАНДА 02 012 0000 НТЖ ТСЛ(М2)
// ГАШЕНИЕ КОТ-А В ТСЛ
// GENERATED/FROM-LST/N2 L: +МОТТ/КОТ=076767 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111676710122365
    emit_word(W_0383, f);
    // --- WORD 0384 @ 030600 ---
// GENERATED/FROM-LST bonbot.lst:847 N_GEN 0862 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:848 N_GEN 0863 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236500310000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 030601 ---
// GENERATED/FROM-LST bonbot.lst:849 N_GEN 0864 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST bonbot.lst:850 N_GEN 0865 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007214000000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 030602 ---
// GENERATED/FROM-LST bonbot.lst:851 N_GEN 0866 КОМАНДА 03 010 0000 СЧ ЯЧОК(М3)
// GENERATED/FROM-LST bonbot.lst:852 N_GEN 0867 КОМАНДА 00 012 0000  НТЖ   ЕОК
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧОК=000066 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕОК=000127 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410006600120127
    emit_word(W_0386, f);
    // --- WORD 0387 @ 030603 ---
// GENERATED/FROM-LST bonbot.lst:853 N_GEN 0868 КОМАНДА 03 000 0000 ЗП ЯЧОК(М3)
// GENERATED/FROM-LST bonbot.lst:854 N_GEN 0869 КОМАНДА 03 010 0066 СЧ ’66’(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧОК=000066 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400006614100066
    emit_word(W_0387, f);
    // --- WORD 0388 @ 030604 ---
// GENERATED/FROM-LST bonbot.lst:855 N_GEN 0870 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST bonbot.lst:856 N_GEN 0871 КОМАНДА 07 26 00244 30244 ПО
// ПОСТАР НЕТ Е39 В 26 ИПЗ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013036600244
    emit_word(W_0388, f);
    // --- WORD 0389 @ 030605 ---
// GENERATED/FROM-LST bonbot.lst:857 N_GEN 0872 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST bonbot.lst:858 N_GEN 0873 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000200130162
    emit_word(W_0389, f);
    // --- WORD 0390 @ 030606 ---
// GENERATED/FROM-LST bonbot.lst:861 N_GEN 0874 КОМАНДА 03 015 0000 ИЛИ (М3)
// ОТВЕТ ПО НОВОМУ
// GENERATED/FROM-LST bonbot.lst:862 N_GEN 0875 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 030607 ---
// GENERATED/FROM-LST bonbot.lst:863 N_GEN 0876 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:864 N_GEN 0877 КОМАНДА 00+036 0003 СДА 64-48+АТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 -literal 00060 +extra 60000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500360070
    emit_word(W_0391, f);
    // --- WORD 0392 @ 030610 ---
// GENERATED/FROM-LST bonbot.lst:865 N_GEN 0878 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST bonbot.lst:866 N_GEN 0879 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031000000360061
    emit_word(W_0392, f);
    // --- WORD 0393 @ 030611 ---
// GENERATED/FROM-LST bonbot.lst:867 N_GEN 0880 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST bonbot.lst:868 N_GEN 0881 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 030612 ---
// GENERATED/FROM-LST bonbot.lst:869 N_GEN 0882 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:870 N_GEN 0883 КОМАНДА 00 011 0000  И     Q
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е18П16=000222 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500110222
    emit_word(W_0394, f);
    // --- WORD 0395 @ 030613 ---
// GENERATED/FROM-LST bonbot.lst:871 N_GEN 0884 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST bonbot.lst:872 N_GEN 0885 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004214150000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 030614 ---
// GENERATED/FROM-LST bonbot.lst:873 N_GEN 0886 КОМАНДА 07 30 00246 30246 ПБ
// ОТКРШГ
// COMMENT-SOURCE bonbot.be:821 /////////////////////////////////////////////*
// COMMENT-SOURCE bonbot.be:822 //////                                 //////*
// COMMENT-SOURCE bonbot.be:823 //////   ПОДКЛЮЧЕНИЕ НОВОГО ТЕРМИНАЛА  //////*
// COMMENT-SOURCE bonbot.be:824 //////                                 //////*
// COMMENT-SOURCE bonbot.be:825 /////////////////////////////////////////////*
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700024602200000
    emit_word(W_0396, f);
    // === SECTION: НОВТ ===
    // --- WORD 0397 @ 030615 ---
// GENERATED/FROM-LST bonbot.lst:885 N_GEN 0897 КОМАНДА 00 24 02003 НОВТ УИА
// ’2003’
// GENERATED/FROM-LST bonbot.lst:886 N_GEN 0898 КОМАНДА 00 010 0000 СЧ ШКИВ
// ВЫЗВАТЬ ПЛАНИРОВЩИК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300102077
    emit_word(W_0397, f);
    // --- WORD 0398 @ 030616 ---
// GENERATED/FROM-LST bonbot.lst:887 N_GEN 0899 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST bonbot.lst:888 N_GEN 0900 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015011700002077
    emit_word(W_0398, f);
    // --- WORD 0399 @ 030617 ---
// GENERATED/FROM-LST bonbot.lst:889 N_GEN 0901 КОМАНДА 07 22 00252 30252 МОДА
// ОЧТЕР ЗА НОМЕРОМ ТЕРМИНАЛА
// GENERATED/FROM-LST bonbot.lst:890 N_GEN 0902 КОМАНДА 04 31 00000  ПВ    (М4)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025223100000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 030620 ---
// GENERATED/FROM-LST bonbot.lst:891 N_GEN 0903 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST bonbot.lst:892 N_GEN 0904 КОМАНДА 00 042 0002 СЧИ М2
// ПОДГОТОВКА 1-ГО РЕКОРДА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000000420002
    emit_word(W_0400, f);
    // --- WORD 0401 @ 030621 ---
// GENERATED/FROM-LST bonbot.lst:893 N_GEN 0905 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST bonbot.lst:894 N_GEN 0906 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007300400014
    emit_word(W_0401, f);
    // --- WORD 0402 @ 030622 ---
// GENERATED/FROM-LST bonbot.lst:895 N_GEN 0907 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST bonbot.lst:896 N_GEN 0908 КОМАНДА 07 26 00630 30630 ПО Н1
// N < ’40’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011236600630
    emit_word(W_0402, f);
    // --- WORD 0403 @ 030623 ---
// GENERATED/FROM-LST bonbot.lst:897 N_GEN 0909 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST bonbot.lst:898 N_GEN 0910 КОМАНДА 06 010 0000 СЧ ТРР(М6)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТРР=002345 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3240000130102345
    emit_word(W_0403, f);
    // --- WORD 0404 @ 030624 ---
// GENERATED/FROM-LST bonbot.lst:899 N_GEN 0911 КОМАНДА 07 27 00626 30626 ПЕ Н6
// ВТОРОЙ ЛИСТ УЖЕ ЗАХВАЧЕН
// GENERATED/FROM-LST bonbot.lst:900 N_GEN 0912 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670062667104516
    emit_word(W_0404, f);
    // --- WORD 0405 @ 030625 ---
// GENERATED/FROM-LST bonbot.lst:901 N_GEN 0913 КОМАНДА 00 036 0070 СДА 64-8
// ЗАХВАТ ВТОРОГО ЛИСТА
// GENERATED/FROM-LST bonbot.lst:902 N_GEN 0914 КОМАНДА 00 015 0000 ИЛИ Е48П17
// ДЛЯ ПЕРВЫХ РЕКОРДОВ БУФЕРОВ
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007001152050
    emit_word(W_0405, f);
    // === SECTION: Н6 ===
    // --- WORD 0406 @ 030626 ---
// GENERATED/FROM-LST bonbot.lst:903 N_GEN 0915 КОМАНДА 02 012 0043 Н6 НТЖ
// ’43’(М2) ЗАХВАТ РЕКОРДА ВТОРОГО ЛИСТА
// GENERATED/FROM-LST bonbot.lst:904 N_GEN 0916 КОМАНДА 06 000 0000 ЗП ТРР(М6)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТРР=002345 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1012004330002345
    emit_word(W_0406, f);
    // --- WORD 0407 @ 030627 ---
// GENERATED/FROM-LST bonbot.lst:905 N_GEN 0917 КОМАНДА 14 25 76000 СЛИА
// -1024(М14)
// GENERATED/FROM-LST bonbot.lst:906 N_GEN 0918 КОМАНДА 00 24 00003 УИА ’3’ СНТ.
// БЛПР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6257600002400003
    emit_word(W_0407, f);
    // --- WORD 0408 @ 030630 ---
// GENERATED/FROM-LST bonbot.lst:908 N_GEN 0920 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST bonbot.lst:909 N_GEN 0921 КОМАНДА 14 044 0016 УИИ М16(М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001760440016
    emit_word(W_0408, f);
    // --- WORD 0409 @ 030631 ---
// GENERATED/FROM-LST bonbot.lst:910 N_GEN 0922 КОМАНДА 06 23 0000 МОД ТРР(М6)
// GENERATED/FROM-LST bonbot.lst:911 N_GEN 0923 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТРР=002345 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3230234572500000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 030632 ---
// GENERATED/FROM-LST bonbot.lst:912 N_GEN 0924 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST bonbot.lst:913 N_GEN 0925 КОМАНДА 02 015 0000 ИЛИ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001610152365
    emit_word(W_0410, f);
    // --- WORD 0411 @ 030633 ---
// GENERATED/FROM-LST bonbot.lst:914 N_GEN 0926 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:915 N_GEN 0927 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236562400000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 030634 ---
// GENERATED/FROM-LST bonbot.lst:917 N_GEN 0929 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST bonbot.lst:918 N_GEN 0930 КОМАНДА 15 24 77742 УИА -30(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000066477742
    emit_word(W_0412, f);
    // === SECTION: ПР ===
    // --- WORD 0413 @ 030635 ---
// GENERATED/FROM-LST bonbot.lst:919 N_GEN 0931 КОМАНДА 16 22 00000 ПР МОДА
// (М16) РОСПИСЬ
// GENERATED/FROM-LST bonbot.lst:920 N_GEN 0932 КОМАНДА 15 000 0037 ЗП 31(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7220000064000037
    emit_word(W_0413, f);
    // --- WORD 0414 @ 030636 ---
// GENERATED/FROM-LST bonbot.lst:921 N_GEN 0933 КОМАНДА 07 22 00635 30635 МОДА
// ПР
// GENERATED/FROM-LST bonbot.lst:922 N_GEN 0934 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620063567700000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 030637 ---
// GENERATED/FROM-LST bonbot.lst:923 N_GEN 0935 КОМАНДА 07 045 0014 СЛИ М14(М7)
// GENERATED/FROM-LST bonbot.lst:926 N_GEN 0936 КОМАНДА 00 010 0000 СЧ Е46Е45
// УСТ. НАЧ. ЗНАЧЕНИЯ СЧЕТЧИКА
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46Е45=000542 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3445001400100542
    emit_word(W_0415, f);
    // --- WORD 0416 @ 030640 ---
// GENERATED/FROM-LST bonbot.lst:927 N_GEN 0937 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST bonbot.lst:928 N_GEN 0938 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000000010102365
    emit_word(W_0416, f);
    // --- WORD 0417 @ 030641 ---
// GENERATED/FROM-LST bonbot.lst:929 N_GEN 0939 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST bonbot.lst:930 N_GEN 0940 КОМАНДА 15 24 00017 УИА 15(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014366400017
    emit_word(W_0417, f);
    // --- WORD 0418 @ 030642 ---
// GENERATED/FROM-LST bonbot.lst:931 N_GEN 0941 КОМАНДА 07 26 00645 30645 ПО ПР1
// НЕ ВИДЕОТОН - ДЛ := 13
// GENERATED/FROM-LST bonbot.lst:932 N_GEN 0942 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660064510102365
    emit_word(W_0418, f);
    // --- WORD 0419 @ 030643 ---
// GENERATED/FROM-LST bonbot.lst:933 N_GEN 0943 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST bonbot.lst:934 N_GEN 0944 КОМАНДА 15 24 00023 УИА 19(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014166400023
    emit_word(W_0419, f);
    // --- WORD 0420 @ 030644 ---
// GENERATED/FROM-LST bonbot.lst:935 N_GEN 0945 КОМАНДА 07 27 00645 30645 ПЕ ПР1
// ВТ. ВКЛ. "НА ПРЯМУЮ" ПО 19Р ГРП
// GENERATED/FROM-LST bonbot.lst:936 N_GEN 0946 КОМАНДА 15 24 00014 УИА 12(М15)
// ВТ ВКЛЮ ЧЕРЕЗ АС - ДЛ := 14
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670064566400014
    emit_word(W_0420, f);
    // === SECTION: ПР1 ===
    // --- WORD 0421 @ 030645 ---
// GENERATED/FROM-LST bonbot.lst:937 N_GEN 0947 КОМАНДА 00 042 0015 ПР1 СЧИ М15
// "ДЛ", "НОМСИМ", ТСЛ -> ТБЛ
// GENERATED/FROM-LST bonbot.lst:938 N_GEN 0948 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE bonbot.be:877 ТСЛ -> ТБЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001500150103
    emit_word(W_0421, f);
    // --- WORD 0422 @ 030646 ---
// GENERATED/FROM-LST bonbot.lst:939 N_GEN 0949 КОМАНДА 16 000 0003 ЗП 3(М16)
// GENERATED/FROM-LST bonbot.lst:940 N_GEN 0950 КОМАНДА 00 010 0000  СЧ    П60
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000000300100531
    emit_word(W_0422, f);
    // --- WORD 0423 @ 030647 ---
// GENERATED/FROM-LST bonbot.lst:941 N_GEN 0951 КОМАНДА 16 000 0004 ЗП 4(М16)
// GENERATED/FROM-LST bonbot.lst:942 N_GEN 0952 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000000410102365
    emit_word(W_0423, f);
    // --- WORD 0424 @ 030650 ---
// GENERATED/FROM-LST bonbot.lst:943 N_GEN 0953 КОМАНДА 02 000 0000 ЗП ТБЛ(М2)
// GENERATED/FROM-LST bonbot.lst:944 N_GEN 0954 КОМАНДА 14 30 00651 ПБ
// ТУТ-БОНБОТ(М14)!БОНБОТ-100 МЕТКА "ТУТ" = "Н3"
// GENERATED/FROM-LST/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1100236663000651
    emit_word(W_0424, f);
    // === SECTION: ТУТ ===
    // --- WORD 0425 @ 030651 ---
// GENERATED/FROM-LST bonbot.lst:945 N_GEN 0955 КОМАНДА 00 010 0000 ТУТ СЧ ШСВЯТ
// GENERATED/FROM-LST bonbot.lst:946 N_GEN 0956 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШСВЯТ=077031 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110703110110103
    emit_word(W_0425, f);
    // --- WORD 0426 @ 030652 ---
// GENERATED/FROM-LST bonbot.lst:947 N_GEN 0957 КОМАНДА 07 27 00250 30250 ПЕ
// ОТПРИМ
// GENERATED/FROM-LST bonbot.lst:948 N_GEN 0958 КОМАНДА 00 010 0000 СЧ ШКУСТР
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670025001107027
    emit_word(W_0426, f);
    // --- WORD 0427 @ 030653 ---
// GENERATED/FROM-LST bonbot.lst:949 N_GEN 0959 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:950 N_GEN 0960 КОМАНДА 07 26 00672 30672 ПО Н2
// АС-ТЕРМИНАЛ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336600672
    emit_word(W_0427, f);
    // --- WORD 0428 @ 030654 ---
// GENERATED/FROM-LST bonbot.lst:951 N_GEN 0961 КОМАНДА 00 010 0000  СЧ    ШЕСТР
// GENERATED/FROM-LST bonbot.lst:952 N_GEN 0962 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЕСТР=077111 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110711110110103
    emit_word(W_0428, f);
    // --- WORD 0429 @ 030655 ---
// GENERATED/FROM-LST bonbot.lst:953 N_GEN 0963 КОМАНДА 07 27 00670 30670 ПЕ Н4
// КОНСУЛ
// GENERATED/FROM-LST bonbot.lst:954 N_GEN 0964 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670067000100141
    emit_word(W_0429, f);
    // --- WORD 0430 @ 030656 ---
// GENERATED/FROM-LST bonbot.lst:955 N_GEN 0965 КОМАНДА 02 015 0000 ИЛИ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:956 N_GEN 0966 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015236510002365
    emit_word(W_0430, f);
    // --- WORD 0431 @ 030657 ---
// GENERATED/FROM-LST bonbot.lst:957 N_GEN 0967 КОМАНДА 00 010 0000  СЧ    ШКВИД
// GENERATED/FROM-LST bonbot.lst:958 N_GEN 0968 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВИД=077206 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110720610110103
    emit_word(W_0431, f);
    // --- WORD 0432 @ 030660 ---
// GENERATED/FROM-LST bonbot.lst:959 N_GEN 0969 КОМАНДА 07 26 00250 30250 ПО
// ОТПРИМ
// GENERATED/FROM-LST bonbot.lst:960 N_GEN 0970 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660025010102365
    emit_word(W_0432, f);
    // --- WORD 0433 @ 030661 ---
// GENERATED/FROM-LST bonbot.lst:961 N_GEN 0971 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST bonbot.lst:962 N_GEN 0972 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014310002365
    emit_word(W_0433, f);
    // --- WORD 0434 @ 030662 ---
// GENERATED/FROM-LST bonbot.lst:963 N_GEN 0973 КОМАНДА 00 010 0000  СЧ    П23
// GENERATED/FROM-LST bonbot.lst:964 N_GEN 0974 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST/N2 L: +ДИСП70/П23=000450 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010045000150103
    emit_word(W_0434, f);
    // --- WORD 0435 @ 030663 ---
// GENERATED/FROM-LST bonbot.lst:965 N_GEN 0975 КОМАНДА 16 000 0003 ЗП 3(М16)
// GENERATED/FROM-LST bonbot.lst:966 N_GEN 0976 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000300420002
    emit_word(W_0435, f);
    // --- WORD 0436 @ 030664 ---
// GENERATED/FROM-LST bonbot.lst:967 N_GEN 0977 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST bonbot.lst:968 N_GEN 0978 КОМАНДА 07 22 00723 30723 МОДА
// ЗАНТИП
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016236200723
    emit_word(W_0436, f);
    // --- WORD 0437 @ 030665 ---
// GENERATED/FROM-LST bonbot.lst:970 N_GEN 0979 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000057100000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 030666 ---
// GENERATED/FROM-LST bonbot.lst:971 N_GEN 0980 КОМАНДА 07 22 00250 30250 МОДА
// ОТПРИМ
// GENERATED/FROM-LST bonbot.lst:972 N_GEN 0981 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025066400000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 030667 ---
// GENERATED/FROM-LST bonbot.lst:973 N_GEN 0982 КОМАНДА 00 010 0140  СЧ    Е19
// GENERATED/FROM-LST bonbot.lst:974 N_GEN 0983 КОМАНДА 00 30 0000 ПБ ТВ67
// УСТАНОВКА Е19(Е18) МГРП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010014003004405
    emit_word(W_0439, f);
    // === SECTION: Н4 ===
    // --- WORD 0440 @ 030670 ---
// GENERATED/FROM-LST bonbot.lst:975 N_GEN 0984 КОМАНДА 02 010 0000 Н4 СЧ
// ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:976 N_GEN 0985 КОМАНДА 00 015 0142  ИЛИ   Е17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500150142
    emit_word(W_0440, f);
    // --- WORD 0441 @ 030671 ---
// GENERATED/FROM-LST bonbot.lst:977 N_GEN 0986 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:978 N_GEN 0987 КОМАНДА 07 30 00250 30250 ПБ
// ОТПРИМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236537000250
    emit_word(W_0441, f);
    // === SECTION: Н2 ===
    // --- WORD 0442 @ 030672 ---
// GENERATED/FROM-LST bonbot.lst:984 N_GEN 0993 КОМАНДА 00 010 0000 Н2 СЧ ШКОПТТ
// СВС: ШОТА
// GENERATED/FROM-LST bonbot.lst:985 N_GEN 0994 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// COMMENT-SOURCE bonbot.be:920 ** ПОДКЛЮЧАЕТЯ АС-ТЕРМИНАЛ
// COMMENT-SOURCE bonbot.be:922 !БОНБОТ-100 СТР.898/929
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110703010110103
    emit_word(W_0442, f);
    // --- WORD 0443 @ 030673 ---
// GENERATED/FROM-LST bonbot.lst:986 N_GEN 0995 КОМАНДА 07 26 00706 30706 ПО Н8
// ТЕРМИНАЛ НЕ ОПЕРАТОРСКИЙ
// GENERATED/FROM-LST bonbot.lst:991 N_GEN 0998 КОМАНДА 17 045 0017 СЛИ М17(М17)
// COMMENT-SOURCE bonbot.be:926 П О Д К Л Ю Ч Е Н И Е О П Е Р А Т О Р С К О Г О
// Т Е Р М.
// COMMENT-SOURCE bonbot.be:927 УИИ М17(М2)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660070674450017
    emit_word(W_0443, f);
    // --- WORD 0444 @ 030674 ---
// GENERATED/FROM-LST bonbot.lst:992 N_GEN 0999 КОМАНДА 02 045 0017 СЛИ М17(М2)
// GENERATED/FROM-LST bonbot.lst:993 N_GEN 1000 КОМАНДА 00 010 0000  СЧ    АСОТ
// GENERATED/FROM-LST/N2 R: +МОТТ/АСОТ=076774 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1045001701106774
    emit_word(W_0444, f);
    // --- WORD 0445 @ 030675 ---
// GENERATED/FROM-LST bonbot.lst:994 N_GEN 1001 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST bonbot.lst:995 N_GEN 1002 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7620000074360100
    emit_word(W_0445, f);
    // --- WORD 0446 @ 030676 ---
// GENERATED/FROM-LST bonbot.lst:996 N_GEN 1003 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST bonbot.lst:997 N_GEN 1004 КОМАНДА 00 040 0016 УИ М16 М16:=
// ФИЗ.N
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400016
    emit_word(W_0446, f);
    // --- WORD 0447 @ 030677 ---
// GENERATED/FROM-LST bonbot.lst:998 N_GEN 1005 КОМАНДА 00-036 0003 СДА 64+48-АТ
// GENERATED/FROM-LST bonbot.lst:999 N_GEN 1006 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST/N2 L: +literal 00100 +literal 00060 +extra 60000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011000310000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 030700 ---
// GENERATED/FROM-LST bonbot.lst:1000 N_GEN 1007 КОМАНДА 02 015 0000 ИЛИ ТСЛ(М2)
// ФИЗ.N -> ТСЛ
// GENERATED/FROM-LST bonbot.lst:1001 N_GEN 1008 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015236510002365
    emit_word(W_0448, f);
    // --- WORD 0449 @ 030701 ---
// GENERATED/FROM-LST bonbot.lst:1002 N_GEN 1009 КОМАНДА 16 010 0000 СЧ ТАС(М16)
// GENERATED/FROM-LST bonbot.lst:1003 N_GEN 1010 КОМАНДА 00 011 0000 И Е18П16
// ТИП ТЕРМИНАЛА -> ТСЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТАС=002445 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е18П16=000222 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010244500110222
    emit_word(W_0449, f);
    // --- WORD 0450 @ 030702 ---
// GENERATED/FROM-LST bonbot.lst:1004 N_GEN 1011 КОМАНДА 02 015 0000 ИЛИ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:1005 N_GEN 1012 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015236510002365
    emit_word(W_0450, f);
    // --- WORD 0451 @ 030703 ---
// GENERATED/FROM-LST bonbot.lst:1006 N_GEN 1013 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST bonbot.lst:1007 N_GEN 1014 КОМАНДА 17 25 00001 СЛИА 1(М17)
// ЛОГ.N -> ТАС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001776500001
    emit_word(W_0451, f);
    // --- WORD 0452 @ 030704 ---
// GENERATED/FROM-LST bonbot.lst:1008 N_GEN 1015 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST bonbot.lst:1009 N_GEN 1016 КОМАНДА 16 015 0000 ИЛИ
// ТАС(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАС=002445 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001770152445
    emit_word(W_0452, f);
    // --- WORD 0453 @ 030705 ---
// GENERATED/FROM-LST bonbot.lst:1010 N_GEN 1017 КОМАНДА 16 000 0000 ЗП ТАС(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТАС=002445 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000244502200000
    emit_word(W_0453, f);
    // === SECTION: Н8 ===
    // --- WORD 0454 @ 030706 ---
// GENERATED/FROM-LST bonbot.lst:1012 N_GEN 1018 КОМАНДА 02 010 0000 Н8 СЧ
// ТСЛ(М2) ТТ ИЛИ ВТ
// GENERATED/FROM-LST bonbot.lst:1013 N_GEN 1019 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500110143
    emit_word(W_0454, f);
    // --- WORD 0455 @ 030707 ---
// GENERATED/FROM-LST bonbot.lst:1014 N_GEN 1020 КОМАНДА 07 26 00712 30712 ПО Н5
// GENERATED/FROM-LST bonbot.lst:1015 N_GEN 1021 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660071210102365
    emit_word(W_0455, f);
    // --- WORD 0456 @ 030710 ---
// GENERATED/FROM-LST bonbot.lst:1016 N_GEN 1022 КОМАНДА 00 036 0150 СДА 64+40
// GENERATED/FROM-LST bonbot.lst:1017 N_GEN 1023 КОМАНДА 00 013 0000  СЛЦ   П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 30000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015000130526
    emit_word(W_0456, f);
    // --- WORD 0457 @ 030711 ---
// GENERATED/FROM-LST bonbot.lst:1018 N_GEN 1024 КОМАНДА 07 22 00723 30723 МОДА
// ЗАНТИП
// GENERATED/FROM-LST bonbot.lst:1019 N_GEN 1025 КОМАНДА 13 31 00000 ПВ (М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620072357100000
    emit_word(W_0457, f);
    // === SECTION: Н5 ===
    // --- WORD 0458 @ 030712 ---
// GENERATED/FROM-LST bonbot.lst:1020 N_GEN 1026 КОМАНДА 07 22 01727 31727 Н5
// МОДА ЕСТЬ ВЫДАЧА СООБЩЕНИЯ О ПОДКЛЮЧЕНИИ ЛИНИИ
// GENERATED/FROM-LST bonbot.lst:1021 N_GEN 1027 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620172756400000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 030713 ---
// GENERATED/FROM-LST bonbot.lst:1022 N_GEN 1028 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST bonbot.lst:1023 N_GEN 1029 КОМАНДА 07 011 0047 30047 И П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022134110047
    emit_word(W_0459, f);
    // --- WORD 0460 @ 030714 ---
// GENERATED/FROM-LST bonbot.lst:1024 N_GEN 1030 КОМАНДА 13 015 0000 ИЛИ (М13)
// GENERATED/FROM-LST bonbot.lst:1025 N_GEN 1031 КОМАНДА 13 000 0000 ЗП (М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5415000054000000
    emit_word(W_0460, f);
    // --- WORD 0461 @ 030715 ---
// GENERATED/FROM-LST bonbot.lst:1026 N_GEN 1032 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bonbot.lst:1027 N_GEN 1033 КОМАНДА 07 000 0052 30052 ЗП
// ШПМВЫД
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034000052
    emit_word(W_0461, f);
    // --- WORD 0462 @ 030716 ---
// GENERATED/FROM-LST bonbot.lst:1028 N_GEN 1034 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST bonbot.lst:1029 N_GEN 1035 КОМАНДА 07 013 0047 30047 СЛЦ
// П7
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001334130047
    emit_word(W_0462, f);
    // --- WORD 0463 @ 030717 ---
// GENERATED/FROM-LST bonbot.lst:1030 N_GEN 1036 КОМАНДА 07 000 0051 30051 ЗП
// ШБНБО1
// GENERATED/FROM-LST bonbot.lst:1031 N_GEN 1037 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400005100420001
    emit_word(W_0463, f);
    // --- WORD 0464 @ 030720 ---
// GENERATED/FROM-LST bonbot.lst:1032 N_GEN 1038 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:1033 N_GEN 1039 КОМАНДА 16 31 0000 ПВ
// ДЛЯЭ71(М16) ПЕРЕКОДИРОВКА
// GENERATED/FROM-LST/N2 R: +ТЕРМ/ДЛЯЭ71=007275 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400175173107275
    emit_word(W_0464, f);
    // --- WORD 0465 @ 030721 ---
// GENERATED/FROM-LST bonbot.lst:1034 N_GEN 1040 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST bonbot.lst:1035 N_GEN 1041 КОМАНДА 07 23 01751 31751 МОД
// РЯРОТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336301751
    emit_word(W_0465, f);
    // --- WORD 0466 @ 030722 ---
// GENERATED/FROM-LST bonbot.lst:1036 N_GEN 1042 КОМАНДА 01 24 00000 УИА 0(М1)
// GENERATED/FROM-LST bonbot.lst:1037 N_GEN 1043 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР ШЗПРИМ ПОГАСИЛИ В ПМВЫД
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0640000037000252
    emit_word(W_0466, f);
    // --- WORD 0467 @ 030723 ---
// GENERATED/FROM-LST bonbot.lst:1039 N_GEN 1045 КОМАНДА 07 017 1722 31722 УМН
// Д1НА12
// GENERATED/FROM-LST bonbot.lst:1040 N_GEN 1046 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3417172200400016
    emit_word(W_0467, f);
    // --- WORD 0468 @ 030724 ---
// GENERATED/FROM-LST bonbot.lst:1041 N_GEN 1047 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST bonbot.lst:1042 N_GEN 1048 КОМАНДА 07 017 1723 31723 УМН
// УП60
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031010034171723
    emit_word(W_0468, f);
    // --- WORD 0469 @ 030725 ---
// GENERATED/FROM-LST bonbot.lst:1043 N_GEN 1049 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST bonbot.lst:1044 N_GEN 1050 КОМАНДА 15 25 77775 СЛИА
// -3(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001566577775
    emit_word(W_0469, f);
    // --- WORD 0470 @ 030726 ---
// GENERATED/FROM-LST bonbot.lst:1045 N_GEN 1051 КОМАНДА 16 010 0000 СЧ
// ТАБТИП(М16)
// GENERATED/FROM-LST bonbot.lst:1046 N_GEN 1052 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТАБТИП=003424 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010342464360100
    emit_word(W_0470, f);
    // --- WORD 0471 @ 030727 ---
// GENERATED/FROM-LST bonbot.lst:1047 N_GEN 1053 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST bonbot.lst:1048 N_GEN 1054 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600400015
    emit_word(W_0471, f);
    // --- WORD 0472 @ 030730 ---
// GENERATED/FROM-LST bonbot.lst:1050 N_GEN 1056 КОМАНДА 00 010 0000 СЧ ШКВИД
// GENERATED/FROM-LST bonbot.lst:1051 N_GEN 1057 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВИД=077206 +extra 00000
// COMMENT-SOURCE bonbot.be:985 *-------------*
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110720610150103
    emit_word(W_0472, f);
    // --- WORD 0473 @ 030731 ---
// GENERATED/FROM-LST bonbot.lst:1052 N_GEN 1058 КОМАНДА 00 000 0000 ЗП ШКВИД
// GENERATED/FROM-LST bonbot.lst:1056 N_GEN 1060 КОМАНДА 00 010 0000 СЧ ТАБТИП+5
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВИД=077206 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАБТИП=003424 +literal 00005 +extra 00000
// COMMENT-SOURCE bonbot.be:989 *-------------*
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100720600103431
    emit_word(W_0473, f);
    // --- WORD 0474 @ 030732 ---
// GENERATED/FROM-LST bonbot.lst:1057 N_GEN 1061 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST bonbot.lst:1058 N_GEN 1062 КОМАНДА 13 30 00000 ПБ (М13) А
// НЕ ХАК ЛИ ТУТ (М. Б. ПО/ПЕ)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016357000000
    emit_word(W_0474, f);
    // --- WORD 0475 @ 030733 ---
// GENERATED/FROM-LST bonbot.lst:1060 N_GEN 1064 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST bonbot.lst:1061 N_GEN 1065 КОМАНДА 15 010 0000 СЧ
// ШКВИД(М15)
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВИД=077206 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200365107206
    emit_word(W_0475, f);
    // --- WORD 0476 @ 030734 ---
// GENERATED/FROM-LST bonbot.lst:1062 N_GEN 1066 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:1063 N_GEN 1067 КОМАНДА 15 000 0000 ЗП
// ШКВИД(М15)
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВИД=077206 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015010365007206
    emit_word(W_0476, f);
    // --- WORD 0477 @ 030735 ---
// GENERATED/FROM-LST bonbot.lst:1064 N_GEN 1068 КОМАНДА 00 010 0000 СЧ ШVD130
// GENERATED/FROM-LST bonbot.lst:1065 N_GEN 1069 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШVD130=077211 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110721110110103
    emit_word(W_0477, f);
    // --- WORD 0478 @ 030736 ---
// GENERATED/FROM-LST bonbot.lst:1066 N_GEN 1070 КОМАНДА 00 015 0000  ИЛИ   ШНР
// GENERATED/FROM-LST bonbot.lst:1067 N_GEN 1071 КОМАНДА 00 000 0000  ЗП    ШНР
// GENERATED/FROM-LST/N2 L: +МОТТ/ШНР=077207 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШНР=077207 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115720701007207
    emit_word(W_0478, f);
    // --- WORD 0479 @ 030737 ---
// GENERATED/FROM-LST bonbot.lst:1068 N_GEN 1072 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bonbot.lst:1069 N_GEN 1073 КОМАНДА 13 30 00000 ПБ (М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000357000000
    emit_word(W_0479, f);
    // === SECTION: ЧП ===
    // --- WORD 0480 @ 030740 ---
// GENERATED/FROM-LST bonbot.lst:1075 N_GEN 1079 КОМАНДА 02 24 77602 ЧП УИА
// ’77602’(М2) !ОТРИЦ. ЧИСЛО
// GENERATED/FROM-LST bonbot.lst:1076 N_GEN 1080 КОМАНДА 00 010 0000  СЧ    СЛОГ
// GENERATED/FROM-LST/N2 R: +МОТТ/СЛОГ=077102 +extra 00000
// COMMENT-SOURCE bonbot.be:1005 ** КОНТРОЛЬ ЧЕТНОСТИ ПРИ РАБОТЕ С АС ***
// COMMENT-SOURCE bonbot.be:1007 !БОНБОТ-100 СТР. 950/981. ПОСЛЕД. ОПЕРАЦИЙ
// СХОЖА, НО
// COMMENT-SOURCE bonbot.be:1008 ЗНАЧЕНИЯ И МЕТКИ В ПРАВОЙ ЧАСТИ СИЛЬНО
// ОТЛИЧАЮТСЯ.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1247760201107102
    emit_word(W_0480, f);
    // --- WORD 0481 @ 030741 ---
// GENERATED/FROM-LST bonbot.lst:1077 N_GEN 1081 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST bonbot.lst:1078 N_GEN 1082 КОМАНДА 07 021 0032 30032 РЗБ
// КРКЧ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004034210032
    emit_word(W_0481, f);
    // --- WORD 0482 @ 030742 ---
// GENERATED/FROM-LST bonbot.lst:1079 N_GEN 1083 КОМАНДА 07 000 1725 31725 ЗП
// ТСЛОГ+1
// GENERATED/FROM-LST bonbot.lst:1080 N_GEN 1084 КОМАНДА 07 22 01724 31724 МОДА
// ТСЛОГ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400172536201724
    emit_word(W_0482, f);
    // --- WORD 0483 @ 030743 ---
// GENERATED/FROM-LST bonbot.lst:1081 N_GEN 1085 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST bonbot.lst:1082 N_GEN 1086 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000000100221
    emit_word(W_0483, f);
    // --- WORD 0484 @ 030744 ---
// GENERATED/FROM-LST bonbot.lst:1083 N_GEN 1087 КОМАНДА 00 036 0023 СДА 64-45
// GENERATED/FROM-LST bonbot.lst:1084 N_GEN 1088 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002334001751
    emit_word(W_0484, f);
    // --- WORD 0485 @ 030745 ---
// GENERATED/FROM-LST bonbot.lst:1085 N_GEN 1089 КОМАНДА 07 22 00107 30107 МОДА
// ВЫДАТЬ
// GENERATED/FROM-LST bonbot.lst:1086 N_GEN 1090 КОМАНДА 17 31 00000 ПВ (М17)
// СООБЩЕНИЕ НА ОПЕРАТОРСКИЙ ТЕРМИНАЛ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620010777100000
    emit_word(W_0485, f);
    // --- WORD 0486 @ 030746 ---
// GENERATED/FROM-LST bonbot.lst:1087 N_GEN 1091 КОМАНДА 00 010 0000  СЧ    АСОШ
// GENERATED/FROM-LST bonbot.lst:1088 N_GEN 1092 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST/N2 L: +МОТТ/АСОШ=077163 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110716300360103
    emit_word(W_0486, f);
    // --- WORD 0487 @ 030747 ---
// GENERATED/FROM-LST bonbot.lst:1089 N_GEN 1093 КОМАНДА 07 26 00061 30061 ПО
// КОНРАБ
// GENERATED/FROM-LST bonbot.lst:1090 N_GEN 1094 КОМАНДА 00 010 0000 СЧ ШКОПТТ
// ИСКЛЮЧАЕМ ОПЕРАТОРСКИЕ ИЗ ШКАС
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660006101107030
    emit_word(W_0487, f);
    // --- WORD 0488 @ 030750 ---
// GENERATED/FROM-LST bonbot.lst:1091 N_GEN 1095 КОМАНДА 00 011 0000  И     ШКАС
// GENERATED/FROM-LST bonbot.lst:1092 N_GEN 1096 КОМАНДА 00 012 0000  НТЖ   ШКАС
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКАС=077023 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКАС=077023 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111702301127023
    emit_word(W_0488, f);
    // --- WORD 0489 @ 030751 ---
// GENERATED/FROM-LST bonbot.lst:1093 N_GEN 1097 КОМАНДА 00 000 0000  ЗП    ШКАС
// GENERATED/FROM-LST bonbot.lst:1094 N_GEN 1098 КОМАНДА 00 015 0000 ИЛИ СЛОN
// ТЕРМИНАЛЫ ПОЛЬЗОВАТЕЛЕЙ -> СЛОN, ШБУДИЛ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/СЛОN=076775 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100702301156775
    emit_word(W_0489, f);
    // --- WORD 0490 @ 030752 ---
// GENERATED/FROM-LST bonbot.lst:1095 N_GEN 1099 КОМАНДА 00 000 0000  ЗП    СЛОN
// GENERATED/FROM-LST bonbot.lst:1096 N_GEN 1100 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/FROM-LST/N2 L: +МОТТ/СЛОN=076775 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКАС=077023 +extra 00000
// COMMENT-SOURCE bonbot.be:1028 ШБУДИЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100677501107023
    emit_word(W_0490, f);
    // --- WORD 0491 @ 030753 ---
// GENERATED/FROM-LST bonbot.lst:1097 N_GEN 1101 КОМАНДА 00 015 0000 ИЛИ ШБУДИЛ
// GENERATED/FROM-LST bonbot.lst:1098 N_GEN 1102 КОМАНДА 00 000 0000 ЗП ШБУДИЛ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШБУДИЛ=077021 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШБУДИЛ=077021 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115702101007021
    emit_word(W_0491, f);
    // --- WORD 0492 @ 030754 ---
// GENERATED/FROM-LST bonbot.lst:1099 N_GEN 1103 КОМАНДА 07 010 0034 30034 СЧ
// ШНЕРОТ
// GENERATED/FROM-LST bonbot.lst:1100 N_GEN 1104 КОМАНДА 00 015 0105  ИЛИ   Е46
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003400150105
    emit_word(W_0492, f);
    // --- WORD 0493 @ 030755 ---
// GENERATED/FROM-LST bonbot.lst:1101 N_GEN 1105 КОМАНДА 07 000 0034 30034 ЗП
// ШНЕРОТ
// GENERATED/FROM-LST bonbot.lst:1102 N_GEN 1106 КОМАНДА 00 010 0154  СЧ    Е7
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003400100154
    emit_word(W_0493, f);
    // --- WORD 0494 @ 030756 ---
// GENERATED/FROM-LST bonbot.lst:1104 N_GEN 1107 КОМАНДА 15 31 0000 ПВ
// ГАШПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104413
    emit_word(W_0494, f);
    // === SECTION: ЧП1 ===
    // --- WORD 0495 @ 030757 ---
// GENERATED/FROM-LST bonbot.lst:1105 N_GEN 1108 КОМАНДА 02 23 0000 ЧП1 МОД
// ШЗЗ-1(М2)
// GENERATED/FROM-LST bonbot.lst:1106 N_GEN 1109 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗЗ=002645 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1230264472400000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 030760 ---
// GENERATED/FROM-LST bonbot.lst:1107 N_GEN 1110 КОМАНДА 07 22 00767 30767 МОДА
// ЧП2
// GENERATED/FROM-LST bonbot.lst:1108 N_GEN 1111 КОМАНДА 16 34 00000 ПИО (М16)
// ТЕРМИНАЛ НЕ БЫЛ ПОДКЛЮЧЕН
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620076773400000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 030761 ---
// GENERATED/FROM-LST bonbot.lst:1109 N_GEN 1112 КОМАНДА 00 010 0000 СЧ ШКОПТТ
// GENERATED/FROM-LST bonbot.lst:1110 N_GEN 1113 КОМАНДА 16 011 0102 И
// Е48-1(М16)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110703070110102
    emit_word(W_0497, f);
    // --- WORD 0498 @ 030762 ---
// GENERATED/FROM-LST bonbot.lst:1111 N_GEN 1114 КОМАНДА 07 26 00765 30765 ПО
// ЧП3 ТЕРМИНАЛ НЕ ОПЕРАТОРСКИЙ
// GENERATED/FROM-LST bonbot.lst:1112 N_GEN 1115 КОМАНДА 00 010 0000 СЧ Е48П41
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660076501102116
    emit_word(W_0498, f);
    // --- WORD 0499 @ 030763 ---
// GENERATED/FROM-LST bonbot.lst:1113 N_GEN 1116 КОМАНДА 00 015 0000 ИЛИ Е18П1
// ВОССТАНОВЛЕНИЕ ТСЛ
// GENERATED/FROM-LST bonbot.lst:1114 N_GEN 1117 КОМАНДА 16 011 0000 И
// ТСЛ-1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е18П1=000506 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015050670112364
    emit_word(W_0499, f);
    // --- WORD 0500 @ 030764 ---
// GENERATED/FROM-LST bonbot.lst:1115 N_GEN 1118 КОМАНДА 16 000 0000 ЗП
// ТСЛ-1(М16)
// GENERATED/FROM-LST bonbot.lst:1116 N_GEN 1119 КОМАНДА 07 30 00767 30767 ПБ
// ЧП2
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000236437000767
    emit_word(W_0500, f);
    // === SECTION: ЧП3 ===
    // --- WORD 0501 @ 030765 ---
// GENERATED/FROM-LST bonbot.lst:1117 N_GEN 1120 КОМАНДА 02 010 0000 ЧП3 СЧ
// ШЗЗ-1(М2)
// GENERATED/FROM-LST bonbot.lst:1118 N_GEN 1121 КОМАНДА 00 011 0000 И Е18П16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗЗ=002645 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е18П16=000222 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010264400110222
    emit_word(W_0501, f);
    // --- WORD 0502 @ 030766 ---
// GENERATED/FROM-LST bonbot.lst:1121 N_GEN 1122 КОМАНДА 07 015 1751 31751 ИЛИ
// РЯРОТ
// GENERATED/FROM-LST bonbot.lst:1122 N_GEN 1123 КОМАНДА 02 000 0000 ЗП
// ШЗЗ-1(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗЗ=002645 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415175110002644
    emit_word(W_0502, f);
    // === SECTION: ЧП2 ===
    // --- WORD 0503 @ 030767 ---
// GENERATED/FROM-LST bonbot.lst:1123 N_GEN 1124 КОМАНДА 07 22 00757 30757 ЧП2
// МОДА ЧП1
// GENERATED/FROM-LST bonbot.lst:1124 N_GEN 1125 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620075713700000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 030770 ---
// GENERATED/FROM-LST bonbot.lst:1125 N_GEN 1126 КОМАНДА 07 22 00772 30772 МОДА
// ЧП5
// GENERATED/FROM-LST bonbot.lst:1126 N_GEN 1127 КОМАНДА 04 24 00000 УИА 0(М4)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620077222400000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 030771 ---
// GENERATED/FROM-LST bonbot.lst:1127 N_GEN 1128 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST bonbot.lst:1128 N_GEN 1129 КОМАНДА 07 30 00775 30775 ПБ
// ЧП4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337000775
    emit_word(W_0505, f);
    // === SECTION: ЧП5 ===
    // --- WORD 0506 @ 030772 ---
// GENERATED/FROM-LST bonbot.lst:1129 N_GEN 1130 КОМАНДА 00 24 02003 ЧП5 УИА
// ’2003’
// GENERATED/FROM-LST bonbot.lst:1130 N_GEN 1131 КОМАНДА 02 010 0000 СЧ ВППС(М2)
// СООБЩЕНИЕ ПОЛЬЗОВАТЕЛЮ: "ОБРЫВ СВЯЗИ"
// GENERATED/FROM-LST/N2 R: +КИТ/ВППС=072721 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200311102721
    emit_word(W_0506, f);
    // --- WORD 0507 @ 030773 ---
// GENERATED/FROM-LST bonbot.lst:1131 N_GEN 1132 КОМАНДА 00 015 0112  ИЛИ   Е41
// GENERATED/FROM-LST bonbot.lst:1132 N_GEN 1133 КОМАНДА 02 000 0000 ЗП ВППС(М2)
// GENERATED/FROM-LST/N2 R: +КИТ/ВППС=072721 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015011211002721
    emit_word(W_0507, f);
    // --- WORD 0508 @ 030774 ---
// GENERATED/FROM-LST bonbot.lst:1133 N_GEN 1134 КОМАНДА 07 22 00270 30270 МОДА
// ВР3 ОСВОБОДИТЬ РЕКОРД!
// GENERATED/FROM-LST bonbot.lst:1134 N_GEN 1135 КОМАНДА 14 31 00000 ПВ (М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620027063100000
    emit_word(W_0508, f);
    // === SECTION: ЧП4 ===
    // --- WORD 0509 @ 030775 ---
// GENERATED/FROM-LST bonbot.lst:1135 N_GEN 1136 КОМАНДА 00 010 0000 ЧП4 СЧ ШКАС
// GENERATED/FROM-LST bonbot.lst:1136 N_GEN 1137 КОМАНДА 07 27 00252 30252 ПЕ
// ОЧТЕР ЗА НОМЕРОМ ТЕРМИНАЛА
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702336700252
    emit_word(W_0509, f);
    // --- WORD 0510 @ 030776 ---
// GENERATED/FROM-LST bonbot.lst:1137 N_GEN 1138 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST bonbot.lst:1138 N_GEN 1139 КОМАНДА 00 015 0111 ИЛИ Е42
// УСТАНОВИТЬ Е8 МПРП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044200150111
    emit_word(W_0510, f);
    // --- WORD 0511 @ 030777 ---
// GENERATED/FROM-LST bonbot.lst:1139 N_GEN 1140 КОМАНДА 00 000 0000 ЗП ЗАНЯТА
// GENERATED/FROM-LST bonbot.lst:1140 N_GEN 1141 КОМАНДА 07 30 00061 30061 ПБ
// КОНРАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000044237000061
    emit_word(W_0511, f);
    // === SECTION: НУС ===
    // --- WORD 0512 @ 031000 ---
// GENERATED/FROM-LST bonbot.lst:1141 N_GEN 1142 КОМАНДА 10 24 0000 НУС УИА
// НЕРНУС-НЕРОТ(М10)
// GENERATED/FROM-LST bonbot.lst:1142 N_GEN 1143 КОМАНДА 07 30 01151 31151 ПБ
// LОАDGО
// GENERATED/FROM-LST/N2 L: +НЕРОТ/НУС=011647 -НЕРОТ/НЕРОТ=011400 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4240024737001151
    emit_word(W_0512, f);
    // === SECTION: ШКПУ ===
    // --- WORD 0513 @ 031001 ---
// GENERATED/FROM-LST bonbot.lst:1150 N_GEN 1151 КОМАНДА 00 24 02003 ШКПУ УИА
// 1027
// GENERATED/FROM-LST bonbot.lst:1151 N_GEN 1152 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE bonbot.be:1075 /////////////////////////////////////////////*
// COMMENT-SOURCE bonbot.be:1076 //////                                 //////*
// COMMENT-SOURCE bonbot.be:1077 ////// Д И Р Е К Т И В Ы   МАТЕМАТИКА  //////*
// COMMENT-SOURCE bonbot.be:1078 //////                                 //////*
// COMMENT-SOURCE bonbot.be:1079 /////////////////////////////////////////////*
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300100442
    emit_word(W_0513, f);
    // --- WORD 0514 @ 031002 ---
// GENERATED/FROM-LST bonbot.lst:1152 N_GEN 1153 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST bonbot.lst:1153 N_GEN 1154 КОМАНДА 07 26 00250 30250 ПО
// ОТПРИМ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015436600250
    emit_word(W_0514, f);
    // --- WORD 0515 @ 031003 ---
// GENERATED/FROM-LST bonbot.lst:1154 N_GEN 1155 КОМАНДА 00 010 0000 СЧ ШКПУСК
// GENERATED/FROM-LST bonbot.lst:1155 N_GEN 1156 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКПУСК=001526 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010152610150103
    emit_word(W_0515, f);
    // --- WORD 0516 @ 031004 ---
// GENERATED/FROM-LST bonbot.lst:1156 N_GEN 1157 КОМАНДА 00 000 0000 ЗП ШКПУСК
// GENERATED/FROM-LST bonbot.lst:1157 N_GEN 1158 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКПУСК=001526 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000152600102077
    emit_word(W_0516, f);
    // --- WORD 0517 @ 031005 ---
// GENERATED/FROM-LST bonbot.lst:1158 N_GEN 1159 КОМАНДА 00 015 0000 ИЛИ ЕПУСК
// GENERATED/FROM-LST bonbot.lst:1159 N_GEN 1160 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕПУСК=000121 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012100002077
    emit_word(W_0517, f);
    // --- WORD 0518 @ 031006 ---
// GENERATED/FROM-LST bonbot.lst:1160 N_GEN 1161 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700025202200000
    emit_word(W_0518, f);
    // === SECTION: ВТЕ23 ===
    // --- WORD 0519 @ 031007 ---
// GENERATED/FROM-LST bonbot.lst:1162 N_GEN 1162 КОМАНДА 00 010 0000 ВТЕ23 СЧ
// ШКУСТР
// GENERATED/FROM-LST bonbot.lst:1163 N_GEN 1163 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКАС=077023 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702701157023
    emit_word(W_0519, f);
    // --- WORD 0520 @ 031010 ---
// GENERATED/FROM-LST bonbot.lst:1164 N_GEN 1164 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:1165 N_GEN 1165 КОМАНДА 07 26 00252 30252 ПО
// ОЧТЕР ТЕРМ.ОТБР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336600252
    emit_word(W_0520, f);
    // --- WORD 0521 @ 031011 ---
// GENERATED/FROM-LST bonbot.lst:1166 N_GEN 1166 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:1167 N_GEN 1167 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500110127
    emit_word(W_0521, f);
    // --- WORD 0522 @ 031012 ---
// GENERATED/FROM-LST bonbot.lst:1168 N_GEN 1168 КОМАНДА 07 27 00252 30252 ПЕ
// ОЧТЕР ТЕРМ.ЗАН.НА ПРИЕМ
// GENERATED/FROM-LST bonbot.lst:1169 N_GEN 1169 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670025201107011
    emit_word(W_0522, f);
    // --- WORD 0523 @ 031013 ---
// GENERATED/FROM-LST bonbot.lst:1170 N_GEN 1170 КОМАНДА 00 015 0000 ИЛИ ШКНОВ
// GENERATED/FROM-LST bonbot.lst:1171 N_GEN 1171 КОМАНДА 00 015 0000  ИЛИ   Ш31
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКНОВ=077022 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/Ш31=077012 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115702201157012
    emit_word(W_0523, f);
    // --- WORD 0524 @ 031014 ---
// GENERATED/FROM-LST bonbot.lst:1172 N_GEN 1172 КОМАНДА 00 015 0000 ИЛИ ШКВЫД
// GENERATED/FROM-LST bonbot.lst:1173 N_GEN 1173 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЫД=077010 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115701010110103
    emit_word(W_0524, f);
    // --- WORD 0525 @ 031015 ---
// GENERATED/FROM-LST bonbot.lst:1174 N_GEN 1174 КОМАНДА 07 27 00252 30252 ПЕ
// ОЧТЕР
// GENERATED/FROM-LST bonbot.lst:1175 N_GEN 1175 КОМАНДА 00 010 0000 СЧ ШСТRLО
// GENERATED/FROM-LST/N2 R: +МОТТ/ШСТRLО=076770 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670025201106770
    emit_word(W_0525, f);
    // --- WORD 0526 @ 031016 ---
// GENERATED/FROM-LST bonbot.lst:1176 N_GEN 1176 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:1177 N_GEN 1177 КОМАНДА 07 27 01021 31021 ПЕ
// ВДОП1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336701021
    emit_word(W_0526, f);
    // --- WORD 0527 @ 031017 ---
// GENERATED/FROM-LST bonbot.lst:1178 N_GEN 1178 КОМАНДА 00 010 0000 СЧ ШКЭ71
// GENERATED/FROM-LST bonbot.lst:1179 N_GEN 1179 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700510110103
    emit_word(W_0527, f);
    // --- WORD 0528 @ 031020 ---
// GENERATED/FROM-LST bonbot.lst:1180 N_GEN 1180 КОМАНДА 07 27 00252 30252 ПЕ
// ОЧТЕР СВС: ОТЛРАБ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670025202200000
    emit_word(W_0528, f);
    // === SECTION: ВДОП1 ===
    // --- WORD 0529 @ 031021 ---
// GENERATED/FROM-LST bonbot.lst:1182 N_GEN 1181 КОМАНДА 00 010 0142 ВДОП1 СЧ
// Е17
// GENERATED/FROM-LST bonbot.lst:1183 N_GEN 1182 КОМАНДА 00 011 0000 И ЗАНЯТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010014200110442
    emit_word(W_0529, f);
    // --- WORD 0530 @ 031022 ---
// GENERATED/FROM-LST bonbot.lst:1186 N_GEN 1183 КОМАНДА 07 27 00261 30261 ПЕ
// ОТЛРАБ ЗАНЯТ БУФ.ВЫВОДА
// GENERATED/FROM-LST bonbot.lst:1187 N_GEN 1184 КОМАНДА 00 010 0142  СЧ    Е17
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670026100100142
    emit_word(W_0530, f);
    // --- WORD 0531 @ 031023 ---
// GENERATED/FROM-LST bonbot.lst:1189 N_GEN 1185 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15) ЗАХВАТ БУФЕРА ЧЕРЕЗ "ЗАНЯТА"
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104623
    emit_word(W_0531, f);
    // --- WORD 0532 @ 031024 ---
// GENERATED/FROM-LST bonbot.lst:1190 N_GEN 1186 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// GENERATED/FROM-LST bonbot.lst:1191 N_GEN 1187 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701110150103
    emit_word(W_0532, f);
    // --- WORD 0533 @ 031025 ---
// GENERATED/FROM-LST bonbot.lst:1192 N_GEN 1188 КОМАНДА 00 000 0000 ЗП ШЗПРИМ
// ЗАПРЕТ ПРИЕМА
// GENERATED/FROM-LST bonbot.lst:1193 N_GEN 1189 КОМАНДА 00 010 0000 СЧ ЛТВЫД
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ЛТВЫД=077036 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701101107036
    emit_word(W_0533, f);
    // --- WORD 0534 @ 031026 ---
// GENERATED/FROM-LST bonbot.lst:1195 N_GEN 1190 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВЗЯТИЕ ЛИСТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0534, f);
    // --- WORD 0535 @ 031027 ---
// GENERATED/FROM-LST bonbot.lst:1196 N_GEN 1191 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST bonbot.lst:1197 N_GEN 1192 КОМАНДА 05 24 00001 УИА 1(М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000326400001
    emit_word(W_0535, f);
    // --- WORD 0536 @ 031030 ---
// GENERATED/FROM-LST bonbot.lst:1198 N_GEN 1193 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST bonbot.lst:1199 N_GEN 1194 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000000360070
    emit_word(W_0536, f);
    // --- WORD 0537 @ 031031 ---
// GENERATED/FROM-LST bonbot.lst:1200 N_GEN 1195 КОМАНДА 00 040 0006 УИ М6 НАЧ.
// АДР. ЛИСТА
// GENERATED/FROM-LST bonbot.lst:1201 N_GEN 1196 КОМАНДА 06 22 0000 МОДА
// ШОЧ+13(М6)
// GENERATED/FROM-LST/N2 R: +РОБОТ/ШОЧ=001675 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040000632201712
    emit_word(W_0537, f);
    // --- WORD 0538 @ 031032 ---
// GENERATED/FROM-LST bonbot.lst:1202 N_GEN 1197 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST bonbot.lst:1203 N_GEN 1198 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360117
    emit_word(W_0538, f);
    // --- WORD 0539 @ 031033 ---
// GENERATED/FROM-LST bonbot.lst:1204 N_GEN 1199 КОМАНДА 00 040 0014 УИ М14
// ССЫЛКА НА 1-ЫЙ ЗАКАЗ
// GENERATED/FROM-LST bonbot.lst:1205 N_GEN 1200 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001400110122
    emit_word(W_0539, f);
    // --- WORD 0540 @ 031034 ---
// GENERATED/FROM-LST bonbot.lst:1206 N_GEN 1201 КОМАНДА 07 26 01103 31103 ПО
// ВПЛ ЗАКАЗ В 1-М ЛИСТЕ
// GENERATED/FROM-LST bonbot.lst:1207 N_GEN 1202 КОМАНДА 00 010 0000 СЧ ЛТВЫД
// GENERATED/FROM-LST/N2 R: +МОТТ/ЛТВЫД=077036 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660110301107036
    emit_word(W_0540, f);
    // --- WORD 0541 @ 031035 ---
// GENERATED/FROM-LST bonbot.lst:1208 N_GEN 1203 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST bonbot.lst:1209 N_GEN 1204 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВЗЯТ ВТОРОЙ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013016267104516
    emit_word(W_0541, f);
    // --- WORD 0542 @ 031036 ---
// GENERATED/FROM-LST bonbot.lst:1210 N_GEN 1205 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST bonbot.lst:1211 N_GEN 1206 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0542, f);
    // --- WORD 0543 @ 031037 ---
// GENERATED/FROM-LST bonbot.lst:1212 N_GEN 1207 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST bonbot.lst:1213 N_GEN 1208 КОМАНДА 12 045 0014 СЛИ
// М14(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001250450014
    emit_word(W_0543, f);
    // === SECTION: СС ===
    // --- WORD 0544 @ 031040 ---
// GENERATED/FROM-LST bonbot.lst:1214 N_GEN 1209 КОМАНДА 14 044 0013 СС УИИ
// М13(М14)
// GENERATED/FROM-LST bonbot.lst:1215 N_GEN 1210 КОМАНДА 13 010 0015 СЧ 13(М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6044001354100015
    emit_word(W_0544, f);
    // --- WORD 0545 @ 031041 ---
// GENERATED/FROM-LST bonbot.lst:1216 N_GEN 1211 КОМАНДА 00 020 0000  СБР   СП
// GENERATED/FROM-LST bonbot.lst:1217 N_GEN 1212 КОМАНДА 00 021 0000  РЗБ   СВ
// GENERATED/FROM-LST/N2 L: +МОТТ/СП=077041 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/СВ=077040 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0120704101217040
    emit_word(W_0545, f);
    // --- WORD 0546 @ 031042 ---
// GENERATED/FROM-LST bonbot.lst:1218 N_GEN 1213 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1219 N_GEN 1214 КОМАНДА 13 010 0015 СЧ 13(М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175254100015
    emit_word(W_0546, f);
    // --- WORD 0547 @ 031043 ---
// GENERATED/FROM-LST bonbot.lst:1220 N_GEN 1215 КОМАНДА 00 011 0000  И     ЕТАВ
// GENERATED/FROM-LST bonbot.lst:1221 N_GEN 1216 КОМАНДА 07 26 01104 31104 ПО
// ОТКШКЗ
// GENERATED/FROM-LST/N2 L: +МОТТ/ЕТАВ=000124 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011012436601104
    emit_word(W_0547, f);
    // --- WORD 0548 @ 031044 ---
// GENERATED/FROM-LST bonbot.lst:1222 N_GEN 1217 КОМАНДА 06 22 0000 МОДА
// ШОЧ+13(М6)
// GENERATED/FROM-LST bonbot.lst:1223 N_GEN 1218 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST/N2 L: +РОБОТ/ШОЧ=001675 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3220171210100000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 031045 ---
// GENERATED/FROM-LST bonbot.lst:1224 N_GEN 1219 КОМАНДА 00 015 0000  ИЛИ   СВ
// GENERATED/FROM-LST bonbot.lst:1225 N_GEN 1220 КОМАНДА 00 012 0000  НТЖ   СВ
// GENERATED/FROM-LST/N2 L: +МОТТ/СВ=077040 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/СВ=077040 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115704001127040
    emit_word(W_0549, f);
    // --- WORD 0550 @ 031046 ---
// GENERATED/FROM-LST bonbot.lst:1226 N_GEN 1221 КОМАНДА 07 015 1752 31752 ИЛИ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415175202200000
    emit_word(W_0550, f);
    // === SECTION: ПСС ===
    // --- WORD 0551 @ 031047 ---
// GENERATED/FROM-LST bonbot.lst:1228 N_GEN 1222 КОМАНДА 06 22 0000 ПСС МОДА
// ШОЧ+13(М6)
// GENERATED/FROM-LST bonbot.lst:1229 N_GEN 1223 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +РОБОТ/ШОЧ=001675 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3220171210000000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 031050 ---
// GENERATED/FROM-LST bonbot.lst:1230 N_GEN 1224 КОМАНДА 07 22 01053 31053 МОДА
// А31053
// GENERATED/FROM-LST bonbot.lst:1231 N_GEN 1225 КОМАНДА 12 34 00000 ПИО (М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620105353400000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 031051 ---
// GENERATED/FROM-LST bonbot.lst:1232 N_GEN 1226 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST bonbot.lst:1233 N_GEN 1227 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600360076
    emit_word(W_0553, f);
    // --- WORD 0554 @ 031052 ---
// GENERATED/FROM-LST bonbot.lst:1234 N_GEN 1228 КОМАНДА 00 015 0000 ИЛИ ЛТВЫД1
// GENERATED/FROM-LST bonbot.lst:1235 N_GEN 1229 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 L: +МОТТ/ЛТВЫД1=077037 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115703767104516
    emit_word(W_0554, f);
    // === SECTION: А31053 ===
    // --- WORD 0555 @ 031053 ---
// GENERATED/FROM-LST bonbot.lst:1236 N_GEN 1230 КОМАНДА 00 042 0013 А31053 СЧИ
// М13
// GENERATED/FROM-LST bonbot.lst:1237 N_GEN 1231 КОМАНДА 07 000 1753 31753 ЗП
// РЯ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001334001753
    emit_word(W_0555, f);
    // --- WORD 0556 @ 031054 ---
// GENERATED/FROM-LST bonbot.lst:1238 N_GEN 1232 КОМАНДА 07 013 1742 31742 СЛЦ
// П15
// GENERATED/FROM-LST bonbot.lst:1239 N_GEN 1233 КОМАНДА 07 000 0051 ЗП 41(М7)
// КОНЕЧНЫЙ АДРЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3413174234000051
    emit_word(W_0556, f);
    // --- WORD 0557 @ 031055 ---
// GENERATED/FROM-LST bonbot.lst:1240 N_GEN 1234 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST bonbot.lst:1241 N_GEN 1235 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000134001752
    emit_word(W_0557, f);
    // --- WORD 0558 @ 031056 ---
// GENERATED/FROM-LST bonbot.lst:1242 N_GEN 1236 КОМАНДА 13 010 0000 СЧ (М13)
// GENERATED/FROM-LST bonbot.lst:1243 N_GEN 1237 КОМАНДА 07 012 0036 30036 НТЖ
// ПНО
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410000034120036
    emit_word(W_0558, f);
    // --- WORD 0559 @ 031057 ---
// GENERATED/FROM-LST bonbot.lst:1244 N_GEN 1238 КОМАНДА 07 27 01062 31062 ПЕ
// ПОДГВ1 НЕ ’-’ ОТЛАДЧИКА
// GENERATED/FROM-LST bonbot.lst:1245 N_GEN 1239 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670106210102365
    emit_word(W_0559, f);
    // --- WORD 0560 @ 031060 ---
// GENERATED/FROM-LST bonbot.lst:1246 N_GEN 1240 КОМАНДА 00 015 0000 ИЛИ ЕСЛВ
// ЕСЛВ -> ТСЛ
// GENERATED/FROM-LST bonbot.lst:1247 N_GEN 1241 КОМАНДА 00 015 0000 ИЛИ ЕПРИГ
// GENERATED/FROM-LST/N2 L: +МОТТ/ЕСЛВ=000117 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ЕПРИГ=000122 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015011700150122
    emit_word(W_0560, f);
    // --- WORD 0561 @ 031061 ---
// GENERATED/FROM-LST bonbot.lst:1248 N_GEN 1242 КОМАНДА 02 000 0000 ЗП ТСЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000236502200000
    emit_word(W_0561, f);
    // === SECTION: ПОДГВ1 ===
    // --- WORD 0562 @ 031062 ---
// GENERATED/FROM-LST bonbot.lst:1252 N_GEN 1243 КОМАНДА 02 010 0000 ПОДГВ1 СЧ
// ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:1253 N_GEN 1244 КОМАНДА 02 000 0000 ЗП ТБЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236511002366
    emit_word(W_0562, f);
    // --- WORD 0563 @ 031063 ---
// GENERATED/FROM-LST bonbot.lst:1254 N_GEN 1245 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST bonbot.lst:1255 N_GEN 1246 КОМАНДА 17 25 00004 СЛИА 4(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001776500004
    emit_word(W_0563, f);
    // --- WORD 0564 @ 031064 ---
// GENERATED/FROM-LST bonbot.lst:1256 N_GEN 1247 КОМАНДА 06 24 77745 УИА -27(М6)
// GENERATED/FROM-LST bonbot.lst:1257 N_GEN 1248 КОМАНДА 00 010 0000 СЧ ШСТRLО
// GENERATED/FROM-LST/N2 R: +МОТТ/ШСТRLО=076770 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3247774501106770
    emit_word(W_0564, f);
    // --- WORD 0565 @ 031065 ---
// GENERATED/FROM-LST bonbot.lst:1258 N_GEN 1249 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:1259 N_GEN 1250 КОМАНДА 07 27 01067 31067 ПЕ
// ПОДГВ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336701067
    emit_word(W_0565, f);
    // --- WORD 0566 @ 031066 ---
// GENERATED/FROM-LST bonbot.lst:1260 N_GEN 1251 КОМАНДА 17 100 7775 ЗП -3(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7500777502200000
    emit_word(W_0566, f);
    // === SECTION: ПОДГВ2 ===
    // --- WORD 0567 @ 031067 ---
// GENERATED/FROM-LST bonbot.lst:1262 N_GEN 1252 КОМАНДА 00 010 0000  ПОДГВ2 СЧ
// GENERATED/FROM-LST bonbot.lst:1263 N_GEN 1253 КОМАНДА 07 000 0052 30052 ЗП
// ШПМВЫД
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034000052
    emit_word(W_0567, f);
    // === SECTION: У0РЕК ===
    // --- WORD 0568 @ 031070 ---
// GENERATED/FROM-LST bonbot.lst:1264 N_GEN 1254 КОМАНДА 17 000 0000 У0РЕК ЗП
// (М17) РОСПИСЬ РЕКОРДА
// GENERATED/FROM-LST bonbot.lst:1265 N_GEN 1255 КОМАНДА 07 22 01070 31070 МОДА
// У0РЕК
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000036201070
    emit_word(W_0568, f);
    // --- WORD 0569 @ 031071 ---
// GENERATED/FROM-LST bonbot.lst:1266 N_GEN 1256 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST bonbot.lst:1267 N_GEN 1257 КОМАНДА 00 010 0000 СЧ Е46Е45
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46Е45=000542 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3370000000100542
    emit_word(W_0569, f);
    // --- WORD 0570 @ 031072 ---
// GENERATED/FROM-LST bonbot.lst:1268 N_GEN 1258 КОМАНДА 17 100 7740 ЗП -32(М17)
// GENERATED/FROM-LST bonbot.lst:1269 N_GEN 1259 КОМАНДА 00 010 0000  СЧ    П60
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7500774000100531
    emit_word(W_0570, f);
    // --- WORD 0571 @ 031073 ---
// GENERATED/FROM-LST bonbot.lst:1270 N_GEN 1260 КОМАНДА 17 100 7744 ЗП -28(М17)
// GENERATED/FROM-LST bonbot.lst:1271 N_GEN 1261 КОМАНДА 16 31 0000 ПВ
// ДЛЯЭ71(М16) ПЕРЕКОДИРОВКА ПЕРЕД ВЫДАЧЕЙ
// GENERATED/FROM-LST/N2 R: +ТЕРМ/ДЛЯЭ71=007275 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7500774473107275
    emit_word(W_0571, f);
    // --- WORD 0572 @ 031074 ---
// GENERATED/FROM-LST bonbot.lst:1272 N_GEN 1262 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST bonbot.lst:1273 N_GEN 1263 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334101752
    emit_word(W_0572, f);
    // --- WORD 0573 @ 031075 ---
// GENERATED/FROM-LST bonbot.lst:1274 N_GEN 1264 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST bonbot.lst:1275 N_GEN 1265 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000100100000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 031076 ---
// GENERATED/FROM-LST bonbot.lst:1276 N_GEN 1266 КОМАНДА 07 23 01753 31753 МОД
// РЯ2
// GENERATED/FROM-LST bonbot.lst:1277 N_GEN 1267 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630175300000000
    emit_word(W_0574, f);
    // --- WORD 0575 @ 031077 ---
// GENERATED/FROM-LST bonbot.lst:1278 N_GEN 1268 КОМАНДА 07 010 1753 31753 СЧ
// РЯ2
// GENERATED/FROM-LST bonbot.lst:1279 N_GEN 1269 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175300360076
    emit_word(W_0575, f);
    // --- WORD 0576 @ 031100 ---
// GENERATED/FROM-LST bonbot.lst:1280 N_GEN 1270 КОМАНДА 00 015 0000 ИЛИ ЛТВЫД1
// GENERATED/FROM-LST bonbot.lst:1281 N_GEN 1271 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОСВОБОЖДЕНИЕ ЛИСТА
// GENERATED/FROM-LST/N2 L: +МОТТ/ЛТВЫД1=077037 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115703767104516
    emit_word(W_0576, f);
    // --- WORD 0577 @ 031101 ---
// GENERATED/FROM-LST bonbot.lst:1282 N_GEN 1272 КОМАНДА 07 22 00252 30252 МОДА
// ОЧТЕР
// GENERATED/FROM-LST bonbot.lst:1283 N_GEN 1273 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025266400000
    emit_word(W_0577, f);
    // --- WORD 0578 @ 031102 ---
// GENERATED/FROM-LST bonbot.lst:1284 N_GEN 1274 КОМАНДА 00 010 0142  СЧ    Е17
// GENERATED/FROM-LST bonbot.lst:1285 N_GEN 1275 КОМАНДА 00 30 0000 ПБ ГАШЗАН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010014203004607
    emit_word(W_0578, f);
    // === SECTION: ВПЛ ===
    // --- WORD 0579 @ 031103 ---
// GENERATED/FROM-LST bonbot.lst:1286 N_GEN 1276 КОМАНДА 06 045 0014 ВПЛ СЛИ
// М14(М6)
// GENERATED/FROM-LST bonbot.lst:1287 N_GEN 1277 КОМАНДА 07 30 01040 31040 ПБ СС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3045001437001040
    emit_word(W_0579, f);
    // === SECTION: ОТКШКЗ ===
    // --- WORD 0580 @ 031104 ---
// GENERATED/FROM-LST bonbot.lst:1288 N_GEN 1278 КОМАНДА 02 010 0103 ОТКШКЗ СЧ
// Е48(М2)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010010302200000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 031105 ---
// GENERATED/FROM-LST bonbot.lst:1291 N_GEN 1280 КОМАНДА 00 012 0000 НТЖ ШКЗАК
// GENERATED/FROM-LST bonbot.lst:1292 N_GEN 1281 КОМАНДА 00 000 0000 ЗП ШКЗАК
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЗАК=077016 +extra 20000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЗАК=077016 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112701601007016
    emit_word(W_0581, f);
    // --- WORD 0582 @ 031106 ---
// GENERATED/FROM-LST bonbot.lst:1293 N_GEN 1282 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bonbot.lst:1294 N_GEN 1283 КОМАНДА 07 30 01047 31047 ПБ
// ПСС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000037001047
    emit_word(W_0582, f);
    // === SECTION: ДОП ===
    // --- WORD 0583 @ 031107 ---
// GENERATED/FROM-LST bonbot.lst:1300 N_GEN 1289 КОМАНДА 00 24 00003 ДОП УИА 3
// GENERATED/FROM-LST bonbot.lst:1301 N_GEN 1290 КОМАНДА 07 22 01760 31760 МОДА
// ТР5
// COMMENT-SOURCE bonbot.be:1215 ** ОБРАБОТКА ДИРЕКТИВ ОПЕРАТОРА ***
// COMMENT-SOURCE bonbot.be:1217 !БОНБОТ-100 СТР. 1183/1214
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336201760
    emit_word(W_0583, f);
    // --- WORD 0584 @ 031110 ---
// GENERATED/FROM-LST bonbot.lst:1302 N_GEN 1291 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000002200000
    emit_word(W_0584, f);
    // === SECTION: ДОП1 ===
    // --- WORD 0585 @ 031111 ---
// GENERATED/FROM-LST bonbot.lst:1304 N_GEN 1292 КОМАНДА 00 010 0000 ДОП1 СЧ
// МСЗАК
// GENERATED/FROM-LST bonbot.lst:1305 N_GEN 1293 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МСЗАК=003003 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010300310110103
    emit_word(W_0585, f);
    // --- WORD 0586 @ 031112 ---
// GENERATED/FROM-LST bonbot.lst:1306 N_GEN 1294 КОМАНДА 07 26 01214 31214 ПО
// ВЫБ4А
// GENERATED/FROM-LST bonbot.lst:1307 N_GEN 1295 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660121400100000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 031113 ---
// GENERATED/FROM-LST bonbot.lst:1308 N_GEN 1296 КОМАНДА 03 24 77772 УИА -6(М3)
// GENERATED/FROM-LST bonbot.lst:1309 N_GEN 1297 КОМАНДА 12 24 77776 УИА -2(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1647777252477776
    emit_word(W_0587, f);
    // --- WORD 0588 @ 031114 ---
// GENERATED/FROM-LST bonbot.lst:1310 N_GEN 1298 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST bonbot.lst:1311 N_GEN 1299 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000034001760
    emit_word(W_0588, f);
    // --- WORD 0589 @ 031115 ---
// GENERATED/FROM-LST bonbot.lst:1312 N_GEN 1300 КОМАНДА 07 000 1757 31757 ЗП
// ТР4
// GENERATED/FROM-LST bonbot.lst:1313 N_GEN 1301 КОМАНДА 07 000 1756 31756 ЗП
// ТР3
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175734001756
    emit_word(W_0589, f);
    // --- WORD 0590 @ 031116 ---
// GENERATED/FROM-LST bonbot.lst:1316 N_GEN 1302 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1317 N_GEN 1303 КОМАНДА 07 000 1753 31753 ЗП
// РЯ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175234001753
    emit_word(W_0590, f);
    // --- WORD 0591 @ 031117 ---
// GENERATED/FROM-LST bonbot.lst:1318 N_GEN 1304 КОМАНДА 07 000 1762 31762 ЗП
// ЗАСЛОН ДЛЯ ВРЕ И ДАТ
// GENERATED/FROM-LST bonbot.lst:1319 N_GEN 1305 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400176210102365
    emit_word(W_0591, f);
    // --- WORD 0592 @ 031120 ---
// GENERATED/FROM-LST bonbot.lst:1320 N_GEN 1306 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST bonbot.lst:1321 N_GEN 1307 КОМАНДА 11 010 0000 СЧ Н(М11)
// GENERATED/FROM-LST/N2 R: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001144100011
    emit_word(W_0592, f);
    // --- WORD 0593 @ 031121 ---
// GENERATED/FROM-LST bonbot.lst:1322 N_GEN 1308 КОМАНДА 07 000 1754 31754 ЗП
// РЯ3
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175402200000
    emit_word(W_0593, f);
    // === SECTION: ПЕРВС ===
    // --- WORD 0594 @ 031122 ---
// GENERATED/FROM-LST bonbot.lst:1324 N_GEN 1309 КОМАНДА 07 22 01224 31224 ПЕРВС
// МОДА ВС ЕСЛИ ПЕРВЫЙ СИМВОЛ В ДИРЕКТИВЕ НЕ
// GENERATED/FROM-LST bonbot.lst:1325 N_GEN 1310 КОМАНДА 16 31 00000 ПВ (М16)
// БУКВА - ПРОПУСК СИМВОЛА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 031123 ---
// GENERATED/FROM-LST bonbot.lst:1326 N_GEN 1311 КОМАНДА 13 24 00001 УИА 1(М13)
// ПРИЗН: СООБЩ.ВЫДАВАТЬ НА ТЕРМ.
// GENERATED/FROM-LST bonbot.lst:1327 N_GEN 1312 КОМАНДА 00 012 0000  НТЖ   ПЕОТ
// GENERATED/FROM-LST/N2 R: +МОТТ/ПЕОТ=076742 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640000101126742
    emit_word(W_0595, f);
    // --- WORD 0596 @ 031124 ---
// GENERATED/FROM-LST bonbot.lst:1328 N_GEN 1313 КОМАНДА 07 26 01122 31122 ПО
// ПЕРВС
// GENERATED/FROM-LST bonbot.lst:1329 N_GEN 1314 КОМАНДА 07 010 1715 31715 СЧ СИ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660112234101715
    emit_word(W_0596, f);
    // --- WORD 0597 @ 031125 ---
// GENERATED/FROM-LST bonbot.lst:1330 N_GEN 1315 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST bonbot.lst:1331 N_GEN 1316 КОМАНДА 07 27 01122 31122 ПЕ
// ПЕРВС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005015536701122
    emit_word(W_0597, f);
    // --- WORD 0598 @ 031126 ---
// GENERATED/FROM-LST bonbot.lst:1332 N_GEN 1317 КОМАНДА 07 010 1715 31715 СЧ СИ
// GENERATED/FROM-LST bonbot.lst:1333 N_GEN 1318 КОМАНДА 07 30 01130 31130 ПБ
// КОНС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410171537001130
    emit_word(W_0598, f);
    // === SECTION: ВЫБ1 ===
    // --- WORD 0599 @ 031127 ---
// GENERATED/FROM-LST bonbot.lst:1334 N_GEN 1319 КОМАНДА 07 22 01224 31224 ВЫБ1
// МОДА ВС ЗА СИМВОЛОМ
// GENERATED/FROM-LST bonbot.lst:1335 N_GEN 1320 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0599, f);
    // === SECTION: КОНС ===
    // --- WORD 0600 @ 031130 ---
// GENERATED/FROM-LST bonbot.lst:1336 N_GEN 1321 КОМАНДА 00 012 0000 КОНС НТЖ
// П377
// GENERATED/FROM-LST bonbot.lst:1337 N_GEN 1322 КОМАНДА 07 26 01160 31160 ПО
// NЭNТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636601160
    emit_word(W_0600, f);
    // --- WORD 0601 @ 031131 ---
// GENERATED/FROM-LST bonbot.lst:1338 N_GEN 1323 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1339 N_GEN 1324 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175200360070
    emit_word(W_0601, f);
    // --- WORD 0602 @ 031132 ---
// GENERATED/FROM-LST bonbot.lst:1340 N_GEN 1325 КОМАНДА 07 015 1715 31715 ИЛИ
// СИ
// GENERATED/FROM-LST bonbot.lst:1341 N_GEN 1326 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1 СИМВОЛ В ЯЧЕЙКУ СБОРА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415171534001752
    emit_word(W_0602, f);
    // --- WORD 0603 @ 031133 ---
// GENERATED/FROM-LST bonbot.lst:1342 N_GEN 1327 КОМАНДА 07 22 01127 31127 МОДА
// ВЫБ1
// GENERATED/FROM-LST bonbot.lst:1343 N_GEN 1328 КОМАНДА 12 37 00000 ЦИКЛ (М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620112753700000
    emit_word(W_0603, f);
    // === SECTION: ВЫБ3 ===
    // --- WORD 0604 @ 031134 ---
// GENERATED/FROM-LST bonbot.lst:1344 N_GEN 1329 КОМАНДА 12 22 00000 ВЫБ3 МОДА
// (М12)
// GENERATED/FROM-LST bonbot.lst:1345 N_GEN 1330 КОМАНДА 07 010 1603 31603 СЧ
// ДЕШ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5220000034101603
    emit_word(W_0604, f);
    // --- WORD 0605 @ 031135 ---
// GENERATED/FROM-LST bonbot.lst:1346 N_GEN 1331 КОМАНДА 07 26 01150 31150 ПО
// АNL ПОИСК СРЕДИ ЛАТИНСКИХ
// GENERATED/FROM-LST bonbot.lst:1347 N_GEN 1332 КОМАНДА 07 012 1752 31752 НТЖ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660115034121752
    emit_word(W_0605, f);
    // --- WORD 0606 @ 031136 ---
// GENERATED/FROM-LST bonbot.lst:1348 N_GEN 1333 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST bonbot.lst:1349 N_GEN 1334 КОМАНДА 07 26 01140 31140 ПО
// СМОТР ТЕКСТ ДИР-ВЫ СОВПАЛ С ДЕШИФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265036601140
    emit_word(W_0606, f);
    // --- WORD 0607 @ 031137 ---
// GENERATED/FROM-LST bonbot.lst:1350 N_GEN 1335 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST bonbot.lst:1351 N_GEN 1336 КОМАНДА 07 30 01134 31134 ПБ
// ВЫБ3
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000137001134
    emit_word(W_0607, f);
    // === SECTION: СМОТР ===
    // --- WORD 0608 @ 031140 ---
// GENERATED/FROM-LST bonbot.lst:1352 N_GEN 1337 КОМАНДА 00 010 0000 СМОТР СЧ
// ШКОПТТ
// GENERATED/FROM-LST bonbot.lst:1353 N_GEN 1338 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110703010110103
    emit_word(W_0608, f);
    // --- WORD 0609 @ 031141 ---
// GENERATED/FROM-LST bonbot.lst:1354 N_GEN 1339 КОМАНДА 07 27 01146 31146 ПЕ
// НАША С ТЕРМ.ОПЕР.МОЖНО ИСП.ЛЮБУЮ ДИР-ВУ
// GENERATED/FROM-LST bonbot.lst:1355 N_GEN 1340 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670114600420012
    emit_word(W_0609, f);
    // --- WORD 0610 @ 031142 ---
// GENERATED/FROM-LST bonbot.lst:1356 N_GEN 1341 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST bonbot.lst:1357 N_GEN 1342 КОМАНДА 07 26 01145 31145 ПО
// ДЗАПРЩ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005053136601145
    emit_word(W_0610, f);
    // --- WORD 0611 @ 031143 ---
// GENERATED/FROM-LST bonbot.lst:1358 N_GEN 1343 КОМАНДА 07 010 1721 31721 СЧ
// МРДИРО
// GENERATED/FROM-LST bonbot.lst:1359 N_GEN 1344 КОМАНДА 12 011 0103 И Е48(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410172150110103
    emit_word(W_0611, f);
    // --- WORD 0612 @ 031144 ---
// GENERATED/FROM-LST bonbot.lst:1360 N_GEN 1345 КОМАНДА 07 27 01146 31146 ПЕ
// НАША
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670114602200000
    emit_word(W_0612, f);
    // === SECTION: ДЗАПРЩ ===
    // --- WORD 0613 @ 031145 ---
// GENERATED/FROM-LST bonbot.lst:1362 N_GEN 1346 КОМАНДА 16 24 01717 ДЗАПРЩ УИА
// ТЗАПР-БОНБОТ(М16)
// GENERATED/FROM-LST bonbot.lst:1363 N_GEN 1347 КОМАНДА 07 30 01216 31216 ПБ
// ВЫДАЧ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240171737001216
    emit_word(W_0613, f);
    // === SECTION: НАША ===
    // --- WORD 0614 @ 031146 ---
// GENERATED/FROM-LST bonbot.lst:1364 N_GEN 1348 КОМАНДА 00 010 0000  НАША   СЧ
// GENERATED/FROM-LST bonbot.lst:1365 N_GEN 1349 КОМАНДА 07 22 01603 31603 МОДА
// ДЕШ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000036201603
    emit_word(W_0614, f);
    // --- WORD 0615 @ 031147 ---
// GENERATED/FROM-LST bonbot.lst:1366 N_GEN 1350 КОМАНДА 12 30 00000 ПБ (М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0615, f);
    // === SECTION: АNL ===
    // --- WORD 0616 @ 031150 ---
// GENERATED/FROM-LST bonbot.lst:1368 N_GEN 1351 КОМАНДА 10 24 0000 АNL УИА
// НЕРАNL-НЕРОТ(М10)
// GENERATED/FROM-LST/N2 L: +НЕРОТ/АNL=011675 -НЕРОТ/НЕРОТ=011400 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4240027502200000
    emit_word(W_0616, f);
    // === SECTION: LОАDGО ===
    // --- WORD 0617 @ 031151 ---
// GENERATED/FROM-LST bonbot.lst:1370 N_GEN 1352 КОМАНДА 00 010 0162 LОАDGО СЧ
// Е1
// GENERATED/FROM-LST bonbot.lst:1371 N_GEN 1353 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0617, f);
    // --- WORD 0618 @ 031152 ---
// GENERATED/FROM-LST bonbot.lst:1372 N_GEN 1354 КОМАНДА 10 044 0016 УИИ
// М16(М10)
// GENERATED/FROM-LST bonbot.lst:1373 N_GEN 1355 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001600360070
    emit_word(W_0618, f);
    // --- WORD 0619 @ 031153 ---
// GENERATED/FROM-LST bonbot.lst:1374 N_GEN 1356 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST bonbot.lst:1375 N_GEN 1357 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001000360076
    emit_word(W_0619, f);
    // --- WORD 0620 @ 031154 ---
// GENERATED/FROM-LST bonbot.lst:1376 N_GEN 1358 КОМАНДА 00 015 0000 ИЛИ НОММБ1
// GENERATED/FROM-LST bonbot.lst:1377 N_GEN 1359 КОМАНДА 00 015 0000 ИЛИ КУСНЕР
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/КУСНЕР=077176 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060401157176
    emit_word(W_0620, f);
    // --- WORD 0621 @ 031155 ---
// GENERATED/FROM-LST bonbot.lst:1378 N_GEN 1360 КОМАНДА 07 000 1157 31157 ЗП
// НЕРКУБ
// GENERATED/FROM-LST bonbot.lst:1381 N_GEN 1361 КОМАНДА 10 045 0016 СЛИ
// М16(М10)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400115740450016
    emit_word(W_0621, f);
    // --- WORD 0622 @ 031156 ---
// GENERATED/FROM-LST bonbot.lst:1382 N_GEN 1362 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/FROM-LST/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0622, f);
    // === SECTION: НЕРКУБ ===
    // --- WORD 0623 @ 031157 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0623, f);
    // === SECTION: NЭNТ ===
    // --- WORD 0624 @ 031160 ---
// GENERATED/FROM-LST bonbot.lst:1385 N_GEN 1364 КОМАНДА 07 22 01134 31134 NЭNТ
// МОДА ВЫБ3
// GENERATED/FROM-LST bonbot.lst:1386 N_GEN 1365 КОМАНДА 12 34 00000 ПИО (М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620113453400000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 031161 ---
// GENERATED/FROM-LST bonbot.lst:1387 N_GEN 1366 КОМАНДА 00 010 0000 СЧ ШКОПТТ
// GENERATED/FROM-LST bonbot.lst:1388 N_GEN 1367 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110703010110103
    emit_word(W_0625, f);
    // --- WORD 0626 @ 031162 ---
// GENERATED/FROM-LST bonbot.lst:1389 N_GEN 1368 КОМАНДА 07 27 01163 31163 ПЕ
// НАГОД
// GENERATED/FROM-LST bonbot.lst:1390 N_GEN 1369 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670116362400000
    emit_word(W_0626, f);
    // === SECTION: НАГОД ===
    // --- WORD 0627 @ 031163 ---
// GENERATED/FROM-LST bonbot.lst:1391 N_GEN 1370 КОМАНДА 00 010 0000 НАГОД СЧ
// ГОД
// GENERATED/FROM-LST bonbot.lst:1392 N_GEN 1371 КОМАНДА 07 011 0047 30047 И П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022134110047
    emit_word(W_0627, f);
    // --- WORD 0628 @ 031164 ---
// GENERATED/FROM-LST bonbot.lst:1393 N_GEN 1372 КОМАНДА 07 015 1727 31727 ИЛИ
// ЕСТЬ
// GENERATED/FROM-LST bonbot.lst:1394 N_GEN 1373 КОМАНДА 07 000 1752 31752 ЗП
// БУФЕР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415172734001752
    emit_word(W_0628, f);
    // --- WORD 0629 @ 031165 ---
// GENERATED/FROM-LST bonbot.lst:1395 N_GEN 1374 КОМАНДА 07 22 01170 31170 МОДА
// NЭNТ1 ПОЛЬ
// GENERATED/FROM-LST bonbot.lst:1396 N_GEN 1375 КОМАНДА 14 34 00000 ПИО (М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620117063400000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 031166 ---
// GENERATED/FROM-LST bonbot.lst:1397 N_GEN 1376 КОМАНДА 00 036 0030 СДА 64-40
// GENERATED/FROM-LST bonbot.lst:1398 N_GEN 1377 КОМАНДА 00 036 0150 СДА 64+40
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003000360150
    emit_word(W_0630, f);
    // --- WORD 0631 @ 031167 ---
// GENERATED/FROM-LST bonbot.lst:1399 N_GEN 1378 КОМАНДА 07 015 1766 31766 ИЛИ
// =М40В’143’М32В’143’М24В’143’М16В’143’М8В’143’
// GENERATED/FROM-LST bonbot.lst:1400 N_GEN 1379 КОМАНДА 07 000 1752 31752 ЗП
// БУФЕР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415176634001752
    emit_word(W_0631, f);
    // === SECTION: NЭNТ1 ===
    // --- WORD 0632 @ 031170 ---
// GENERATED/FROM-LST bonbot.lst:1401 N_GEN 1380 КОМАНДА 02 010 0000 NЭNТ1 СЧ
// ТСЛ(М2)
// GENERATED/FROM-LST bonbot.lst:1402 N_GEN 1381 КОМАНДА 00 036 0000 СДА 64+АТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010236500360150
    emit_word(W_0632, f);
    // --- WORD 0633 @ 031171 ---
// GENERATED/FROM-LST bonbot.lst:1403 N_GEN 1382 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST bonbot.lst:1404 N_GEN 1383 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600420002
    emit_word(W_0633, f);
    // --- WORD 0634 @ 031172 ---
// GENERATED/FROM-LST bonbot.lst:1405 N_GEN 1384 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST bonbot.lst:1406 N_GEN 1385 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016200360026
    emit_word(W_0634, f);
    // --- WORD 0635 @ 031173 ---
// GENERATED/FROM-LST bonbot.lst:1407 N_GEN 1386 КОМАНДА 07 22 01176 31176 МОДА
// ТЕРАС
// GENERATED/FROM-LST bonbot.lst:1408 N_GEN 1387 КОМАНДА 16 35 00000 ПИНО (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620117673500000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 031174 ---
// GENERATED/FROM-LST bonbot.lst:1409 N_GEN 1388 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST bonbot.lst:1410 N_GEN 1389 КОМАНДА 07 021 1767 31767 РЗБ
// =П’007770’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010334211767
    emit_word(W_0636, f);
    // --- WORD 0637 @ 031175 ---
// GENERATED/FROM-LST bonbot.lst:1411 N_GEN 1390 КОМАНДА 00 015 0000  ИЛИ   П377
// GENERATED/FROM-LST bonbot.lst:1412 N_GEN 1391 КОМАНДА 07 30 01201 31201 ПБ
// ТЕРПАС
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015054637001201
    emit_word(W_0637, f);
    // === SECTION: ТЕРАС ===
    // --- WORD 0638 @ 031176 ---
// GENERATED/FROM-LST bonbot.lst:1413 N_GEN 1392 КОМАНДА 07 021 1767 31767 ТЕРАС
// РЗБ =П’007770’
// GENERATED/FROM-LST bonbot.lst:1414 N_GEN 1393 КОМАНДА 07 015 1764 31764 ИЛИ
// ТNТЕР+1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3421176734151764
    emit_word(W_0638, f);
    // --- WORD 0639 @ 031177 ---
// GENERATED/FROM-LST bonbot.lst:1415 N_GEN 1394 КОМАНДА 07 000 1754 31754 ЗП
// БУФЕР+2
// GENERATED/FROM-LST bonbot.lst:1416 N_GEN 1395 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400175410102365
    emit_word(W_0639, f);
    // --- WORD 0640 @ 031200 ---
// GENERATED/FROM-LST bonbot.lst:1417 N_GEN 1396 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST bonbot.lst:1418 N_GEN 1397 КОМАНДА 07 021 1767 31767 РЗБ
// =П’007770’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010134211767
    emit_word(W_0640, f);
    // === SECTION: ТЕРПАС ===
    // --- WORD 0641 @ 031201 ---
// GENERATED/FROM-LST bonbot.lst:1419 N_GEN 1398 КОМАНДА 07 015 1763 31763
// ТЕРПАС ИЛИ ТNТЕР
// GENERATED/FROM-LST bonbot.lst:1420 N_GEN 1399 КОМАНДА 07 000 1753 31753 ЗП
// БУФЕР+1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415176334001753
    emit_word(W_0641, f);
    // --- WORD 0642 @ 031202 ---
// GENERATED/FROM-LST bonbot.lst:1422 N_GEN 1401 КОМАНДА 00 010 0000  СЧ    ШРИН
// GENERATED/FROM-LST bonbot.lst:1423 N_GEN 1402 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШРИН=077210 +extra 00000
// COMMENT-SOURCE bonbot.be:1330 РИН-ов на СВС не водилось
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110721010110103
    emit_word(W_0642, f);
    // --- WORD 0643 @ 031203 ---
// GENERATED/FROM-LST bonbot.lst:1424 N_GEN 1403 КОМАНДА 16 24 00161 УИА Е2(М16)
// GENERATED/FROM-LST bonbot.lst:1425 N_GEN 1404 КОМАНДА 07 27 01211 31211 ПЕ
// ИНД1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240016136701211
    emit_word(W_0643, f);
    // --- WORD 0644 @ 031204 ---
// GENERATED/FROM-LST bonbot.lst:1426 N_GEN 1405 КОМАНДА 00 010 0000 СЧ ШVD130
// GENERATED/FROM-LST bonbot.lst:1427 N_GEN 1406 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШVD130=077211 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110721110110103
    emit_word(W_0644, f);
    // --- WORD 0645 @ 031205 ---
// GENERATED/FROM-LST bonbot.lst:1428 N_GEN 1407 КОМАНДА 07 22 01742 31742 МОДА
// П15
// GENERATED/FROM-LST bonbot.lst:1429 N_GEN 1408 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620174272400000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 031206 ---
// GENERATED/FROM-LST bonbot.lst:1430 N_GEN 1409 КОМАНДА 07 27 01211 31211 ПЕ
// ИНД1 ЭТО VDТ-130
// GENERATED/FROM-LST bonbot.lst:1431 N_GEN 1410 КОМАНДА 00 010 0000  СЧ    ШНР
// GENERATED/FROM-LST/N2 R: +МОТТ/ШНР=077207 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670121101107207
    emit_word(W_0646, f);
    // --- WORD 0647 @ 031207 ---
// GENERATED/FROM-LST bonbot.lst:1432 N_GEN 1411 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST bonbot.lst:1433 N_GEN 1412 КОМАНДА 07 26 01213 31213 ПО
// NТЕР4 ЭТО VТ-340
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010336601213
    emit_word(W_0647, f);
    // --- WORD 0648 @ 031210 ---
// GENERATED/FROM-LST bonbot.lst:1434 N_GEN 1413 КОМАНДА 16 24 0000 УИА П16(М16)
// GENERATED/FROM-LST/N2 L: +КАЧКА/П16=072027 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7247202702200000
    emit_word(W_0648, f);
    // === SECTION: ИНД1 ===
    // --- WORD 0649 @ 031211 ---
// GENERATED/FROM-LST bonbot.lst:1436 N_GEN 1414 КОМАНДА 16 010 0000 ИНД1 СЧ
// (М16)
// GENERATED/FROM-LST bonbot.lst:1437 N_GEN 1415 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000000360040
    emit_word(W_0649, f);
    // --- WORD 0650 @ 031212 ---
// GENERATED/FROM-LST bonbot.lst:1438 N_GEN 1416 КОМАНДА 07 012 1753 31753 НТЖ
// БУФЕР+1
// GENERATED/FROM-LST bonbot.lst:1439 N_GEN 1417 КОМАНДА 07 000 1753 31753 ЗП
// БУФЕР+1 ИЗ Т СДЕЛАЕМ Э
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412175334001753
    emit_word(W_0650, f);
    // === SECTION: NТЕР4 ===
    // --- WORD 0651 @ 031213 ---
// GENERATED/FROM-LST bonbot.lst:1440 N_GEN 1418 КОМАНДА 16 24 01752 NТЕР4 УИА
// БУФЕР-БОНБОТ(М16)
// GENERATED/FROM-LST bonbot.lst:1441 N_GEN 1419 КОМАНДА 07 30 01216 31216 ПБ
// ВЫДАЧ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240175237001216
    emit_word(W_0651, f);
    // === SECTION: ВЫБ4А ===
    // --- WORD 0652 @ 031214 ---
// GENERATED/FROM-LST bonbot.lst:1442 N_GEN 1420 КОМАНДА 16 24 01734 ВЫБ4А УИА
// ОТКЛЮЧ-БОНБОТ(М16)
// GENERATED/FROM-LST bonbot.lst:1443 N_GEN 1421 КОМАНДА 07 30 01216 31216 ПБ
// ВЫДАЧ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240173437001216
    emit_word(W_0652, f);
    // --- WORD 0653 @ 031215 ---
// GENERATED/FROM-LST bonbot.lst:1446 N_GEN 1422 КОМАНДА 16 24 01716 ВЫБ4 УИА
// ТЕК1-БОНБОТ(М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240171602200000
    emit_word(W_0653, f);
    // === SECTION: ВЫДАЧ ===
    // --- WORD 0654 @ 031216 ---
// GENERATED/FROM-LST bonbot.lst:1450 N_GEN 1425 КОМАНДА 07 22 00250 30250 ВЫДАЧ
// МОДА ОТПРИМ
// GENERATED/FROM-LST bonbot.lst:1451 N_GEN 1426 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025076400000
    emit_word(W_0654, f);
    // --- WORD 0655 @ 031217 ---
// GENERATED/FROM-LST bonbot.lst:1452 N_GEN 1427 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST bonbot.lst:1453 N_GEN 1428 КОМАНДА 07 045 0016 СЛИ М16(М7)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000234450016
    emit_word(W_0655, f);
    // --- WORD 0656 @ 031220 ---
// GENERATED/FROM-LST bonbot.lst:1454 N_GEN 1429 КОМАНДА 00 036 0030 СДА 64-40
// GENERATED/FROM-LST bonbot.lst:1455 N_GEN 1430 КОМАНДА 07 000 1751 31751 ЗП
// РЯРОТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003034001751
    emit_word(W_0656, f);
    // --- WORD 0657 @ 031221 ---
// GENERATED/FROM-LST bonbot.lst:1456 N_GEN 1431 КОМАНДА 00 010 0000 СЧ Е48П41
// GENERATED/FROM-LST bonbot.lst:1457 N_GEN 1432 КОМАНДА 16 015 0000 ИЛИ (М16)
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П41=072116 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110211670150000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 031222 ---
// GENERATED/FROM-LST bonbot.lst:1458 N_GEN 1433 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/FROM-LST bonbot.lst:1459 N_GEN 1434 КОМАНДА 07 015 1751 31751 ИЛИ
// РЯРОТ
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П41=072116 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112211634151751
    emit_word(W_0658, f);
    // --- WORD 0659 @ 031223 ---
// GENERATED/FROM-LST bonbot.lst:1460 N_GEN 1435 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST bonbot.lst:1461 N_GEN 1436 КОМАНДА 07 30 00107 30107 ПБ
// ВЫДАТЬ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000037000107
    emit_word(W_0659, f);
    // === SECTION: ВС ===
    // --- WORD 0660 @ 031224 ---
// GENERATED/FROM-LST bonbot.lst:1462 N_GEN 1437 КОМАНДА 07 22 01231 31231 ВС
// МОДА ВС1
// GENERATED/FROM-LST bonbot.lst:1463 N_GEN 1438 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620123117700000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 031225 ---
// GENERATED/FROM-LST bonbot.lst:1464 N_GEN 1439 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST bonbot.lst:1465 N_GEN 1440 КОМАНДА 03 24 77773 УИА -5(М3)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000116477773
    emit_word(W_0661, f);
    // --- WORD 0662 @ 031226 ---
// GENERATED/FROM-LST bonbot.lst:1466 N_GEN 1441 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST bonbot.lst:1467 N_GEN 1442 КОМАНДА 07 012 0046 30046 НТЖ
// П11
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001134120046
    emit_word(W_0662, f);
    // --- WORD 0663 @ 031227 ---
// GENERATED/FROM-LST bonbot.lst:1468 N_GEN 1443 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST bonbot.lst:1469 N_GEN 1444 КОМАНДА 07 26 01235 31235 ПО
// КОНБУФ КОНЕЦ БУФЕРА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043636601235
    emit_word(W_0663, f);
    // --- WORD 0664 @ 031230 ---
// GENERATED/FROM-LST bonbot.lst:1470 N_GEN 1445 КОМАНДА 11 010 0000 СЧ Н(М11)
// GENERATED/FROM-LST bonbot.lst:1471 N_GEN 1446 КОМАНДА 07 000 1754 31754 ЗП
// РЯ3
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410001134001754
    emit_word(W_0664, f);
    // === SECTION: ВС1 ===
    // --- WORD 0665 @ 031231 ---
// GENERATED/FROM-LST bonbot.lst:1472 N_GEN 1447 КОМАНДА 07 010 1715 31715 ВС1
// СЧ СИ
// GENERATED/FROM-LST bonbot.lst:1473 N_GEN 1448 КОМАНДА 07 000 1755 31755 ЗП
// ДСИ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410171534001755
    emit_word(W_0665, f);
    // --- WORD 0666 @ 031232 ---
// GENERATED/FROM-LST bonbot.lst:1474 N_GEN 1449 КОМАНДА 07 010 1754 31754 СЧ
// РЯ3
// GENERATED/FROM-LST bonbot.lst:1475 N_GEN 1450 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175400360070
    emit_word(W_0666, f);
    // --- WORD 0667 @ 031233 ---
// GENERATED/FROM-LST bonbot.lst:1476 N_GEN 1451 КОМАНДА 07 000 1754 31754 ЗП
// РЯ3
// GENERATED/FROM-LST bonbot.lst:1477 N_GEN 1452 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175400310000
    emit_word(W_0667, f);
    // === SECTION: ВС3 ===
    // --- WORD 0668 @ 031234 ---
// GENERATED/FROM-LST bonbot.lst:1478 N_GEN 1453 КОМАНДА 07 000 1715 31715 ВС3
// ЗП СИ ОЧЕРЕДНОЙ СИМВОЛ
// GENERATED/FROM-LST bonbot.lst:1479 N_GEN 1454 КОМАНДА 16 30 00000 ПБ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400171573000000
    emit_word(W_0668, f);
    // === SECTION: КОНБУФ ===
    // --- WORD 0669 @ 031235 ---
// GENERATED/FROM-LST bonbot.lst:1480 N_GEN 1455 КОМАНДА 00 010 0000 КОНБУФ СЧ
// П377
// GENERATED/FROM-LST bonbot.lst:1481 N_GEN 1456 КОМАНДА 07 30 01234 31234 ПБ
// ВС3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054637001234
    emit_word(W_0669, f);
    // === SECTION: ВВОДА ===
    // --- WORD 0670 @ 031236 ---
// GENERATED/FROM-LST bonbot.lst:1482 N_GEN 1457 КОМАНДА 13 24 00000 ВВОДА УИА
// (М13)
// GENERATED/FROM-LST bonbot.lst:1483 N_GEN 1458 КОМАНДА 07 30 01335 31335 ПБ В1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000037001335
    emit_word(W_0670, f);
    // --- WORD 0671 @ 031237 ---
// GENERATED/FROM-LST bonbot.lst:1484 N_GEN 1459 КОМАНДА 05 044 0015 NБОБ УИИ
// М15(М5)
// GENERATED/FROM-LST bonbot.lst:1486 N_GEN 1461 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// COMMENT-SOURCE bonbot.be:1390 ПРИ ВХОДЕ СМ=0,М5=0,М13=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2444001534001752
    emit_word(W_0671, f);
    // --- WORD 0672 @ 031240 ---
// GENERATED/FROM-LST bonbot.lst:1487 N_GEN 1462 КОМАНДА 06 24 00005 УИА 5(М6) 4
// ЦИФРЫ И ПРОБЕЛ
// GENERATED/FROM-LST bonbot.lst:1488 N_GEN 1463 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000556500001
    emit_word(W_0672, f);
    // --- WORD 0673 @ 031241 ---
// GENERATED/FROM-LST bonbot.lst:1489 N_GEN 1464 КОМАНДА 07 22 01305 31305 МОДА
// ВЫБЧИ1
// GENERATED/FROM-LST bonbot.lst:1490 N_GEN 1465 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130577100000
    emit_word(W_0673, f);
    // --- WORD 0674 @ 031242 ---
// GENERATED/FROM-LST bonbot.lst:1491 N_GEN 1466 КОМАНДА 17 25 00454 СЛИА
// СИ+1-*(М17)
// GENERATED/FROM-LST bonbot.lst:1492 N_GEN 1467 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650045434101752
    emit_word(W_0674, f);
    // --- WORD 0675 @ 031243 ---
// GENERATED/FROM-LST bonbot.lst:1493 N_GEN 1468 КОМАНДА 13 22 00000 МОДА (М13)
// GENERATED/FROM-LST bonbot.lst:1494 N_GEN 1469 КОМАНДА 07 001 1754 31754 ЗПМ
// ТР3-2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000034011754
    emit_word(W_0675, f);
    // --- WORD 0676 @ 031244 ---
// GENERATED/FROM-LST bonbot.lst:1495 N_GEN 1470 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:1496 N_GEN 1471 КОМАНДА 07 26 01247 31247 ПО
// NБОБ1 ВСЯ ИНФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636601247
    emit_word(W_0676, f);
    // --- WORD 0677 @ 031245 ---
// GENERATED/FROM-LST bonbot.lst:1497 N_GEN 1472 КОМАНДА 00 010 0133  СЧ    Е24
// GENERATED/FROM-LST bonbot.lst:1498 N_GEN 1473 КОМАНДА 13 012 0126 НТЖ
// Е24-5(М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010013354120126
    emit_word(W_0677, f);
    // --- WORD 0678 @ 031246 ---
// GENERATED/FROM-LST bonbot.lst:1499 N_GEN 1474 КОМАНДА 05 24 00001 УИА 1(М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000102200000
    emit_word(W_0678, f);
    // === SECTION: NБОБ1 ===
    // --- WORD 0679 @ 031247 ---
// GENERATED/FROM-LST bonbot.lst:1501 N_GEN 1475 КОМАНДА 07 27 01237 31237 NБОБ1
// ПЕ NБОБ ЗА СЛЕД
// GENERATED/FROM-LST bonbot.lst:1502 N_GEN 1476 КОМАНДА 07 010 1760 31760 СЧ
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670123734101760
    emit_word(W_0679, f);
    // --- WORD 0680 @ 031250 ---
// GENERATED/FROM-LST bonbot.lst:1503 N_GEN 1477 КОМАНДА 07 003 1756 31756 СЧМ
// ТР3
// GENERATED/FROM-LST bonbot.lst:1504 N_GEN 1478 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3403175634001760
    emit_word(W_0680, f);
    // --- WORD 0681 @ 031251 ---
// GENERATED/FROM-LST bonbot.lst:1505 N_GEN 1479 КОМАНДА 07 006 0035 30035 ВЧОБ
// Д2047
// GENERATED/FROM-LST bonbot.lst:1506 N_GEN 1480 КОМАНДА 07 26 01254 31254 ПО
// ЭТОМЛ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3406003536601254
    emit_word(W_0681, f);
    // --- WORD 0682 @ 031252 ---
// GENERATED/FROM-LST bonbot.lst:1507 N_GEN 1481 КОМАНДА 07 010 1760 31760 СЧ
// ТР5
// GENERATED/FROM-LST bonbot.lst:1508 N_GEN 1482 КОМАНДА 15 31 0000 ПВ
// ИЗ10В8(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410176067104644
    emit_word(W_0682, f);
    // --- WORD 0683 @ 031253 ---
// GENERATED/FROM-LST bonbot.lst:1511 N_GEN 1483 КОМАНДА 00 005 0000  ВЧ    NБЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/NБЛ=003357 +extra 50000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005335702200000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 031254 ---
// GENERATED/FROM-LST bonbot.lst:1514 N_GEN 1485 КОМАНДА 00 036 0150 СДА 64+40
// GENERATED/FROM-LST bonbot.lst:1515 N_GEN 1486 КОМАНДА 13 012 0140 НТЖ
// Е14-5(М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015054120140
    emit_word(W_0684, f);
    // --- WORD 0685 @ 031255 ---
// GENERATED/FROM-LST bonbot.lst:1516 N_GEN 1487 КОМАНДА 17 113 7777 СЛЦ -1(М17)
// GENERATED/FROM-LST bonbot.lst:1517 N_GEN 1488 КОМАНДА 17 013 0000 СЛЦ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7513777774130000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 031256 ---
// GENERATED/FROM-LST bonbot.lst:1518 N_GEN 1489 КОМАНДА 07 000 1756 31756 ЗП
// ТР3
// GENERATED/FROM-LST bonbot.lst:1519 N_GEN 1490 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175600110142
    emit_word(W_0686, f);
    // --- WORD 0687 @ 031257 ---
// GENERATED/FROM-LST bonbot.lst:1520 N_GEN 1491 КОМАНДА 07 27 01215 31215 ПЕ
// ВЫБ4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670121502200000
    emit_word(W_0687, f);
    // === SECTION: ЗАНЕС ===
    // --- WORD 0688 @ 031260 ---
// GENERATED/FROM-LST bonbot.lst:1522 N_GEN 1492 КОМАНДА 00 042 0012 ЗАНЕС СЧИ
// М12
// GENERATED/FROM-LST bonbot.lst:1523 N_GEN 1493 КОМАНДА 07 000 1761 31761 ЗП
// ТУМБ6 СОДЕРЖИМОЕ 6-ГО ТУМБЛЕРА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001234001761
    emit_word(W_0688, f);
    // === SECTION: ЗАНЕС1 ===
    // --- WORD 0689 @ 031261 ---
// GENERATED/FROM-LST bonbot.lst:1524 N_GEN 1494 КОМАНДА 00 24 02003 ЗАНЕС1 УИА
// ’2003’
// GENERATED/FROM-LST bonbot.lst:1525 N_GEN 1495 КОМАНДА 02 23 0000 МОД ТСЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200312302365
    emit_word(W_0689, f);
    // --- WORD 0690 @ 031262 ---
// GENERATED/FROM-LST bonbot.lst:1526 N_GEN 1496 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST bonbot.lst:1528 N_GEN 1498 КОМАНДА 07 010 1761 31761 СЧ
// ТУМБ6
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000034101761
    emit_word(W_0690, f);
    // --- WORD 0691 @ 031263 ---
// GENERATED/FROM-LST bonbot.lst:1529 N_GEN 1499 КОМАНДА 16 000 0000 ЗП Н+6(М16)
// GENERATED/FROM-LST bonbot.lst:1530 N_GEN 1500 КОМАНДА 07 010 1760 31760 СЧ
// ТР5
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000001734101760
    emit_word(W_0691, f);
    // --- WORD 0692 @ 031264 ---
// GENERATED/FROM-LST bonbot.lst:1531 N_GEN 1501 КОМАНДА 16 000 0000 ЗП Н+7(М16)
// GENERATED/FROM-LST bonbot.lst:1532 N_GEN 1502 КОМАНДА 07 010 1757 31757 СЧ
// ТР4
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000002034101757
    emit_word(W_0692, f);
    // --- WORD 0693 @ 031265 ---
// GENERATED/FROM-LST bonbot.lst:1533 N_GEN 1503 КОМАНДА 16 000 0000 ЗП Н+8(М16)
// GENERATED/FROM-LST bonbot.lst:1534 N_GEN 1504 КОМАНДА 07 010 1756 31756 СЧ
// ТР3
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000002134101756
    emit_word(W_0693, f);
    // --- WORD 0694 @ 031266 ---
// GENERATED/FROM-LST bonbot.lst:1535 N_GEN 1505 КОМАНДА 16 000 0000 ЗП Н+9(М16)
// GENERATED/FROM-LST bonbot.lst:1537 N_GEN 1507 КОМАНДА 00 010 0000 СЧ ШПРИК
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +literal 00011 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПРИК=001525 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000002200101525
    emit_word(W_0694, f);
    // --- WORD 0695 @ 031267 ---
// GENERATED/FROM-LST bonbot.lst:1538 N_GEN 1508 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST bonbot.lst:1539 N_GEN 1509 КОМАНДА 00 000 0000 ЗП ШПРИК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПРИК=001525 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015010300001525
    emit_word(W_0695, f);
    // --- WORD 0696 @ 031270 ---
// GENERATED/FROM-LST bonbot.lst:1540 N_GEN 1510 КОМАНДА 00 010 0000 СЧ ШКСВН
// GENERATED/FROM-LST bonbot.lst:1541 N_GEN 1511 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКСВН=000446 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044600110132
    emit_word(W_0696, f);
    // --- WORD 0697 @ 031271 ---
// GENERATED/FROM-LST bonbot.lst:1542 N_GEN 1512 КОМАНДА 07 26 00252 30252 ПО
// ОЧТЕР
// GENERATED/FROM-LST bonbot.lst:1543 N_GEN 1513 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660025200102077
    emit_word(W_0697, f);
    // --- WORD 0698 @ 031272 ---
// GENERATED/FROM-LST bonbot.lst:1544 N_GEN 1514 КОМАНДА 00 015 0132  ИЛИ   Е25
// GENERATED/FROM-LST bonbot.lst:1545 N_GEN 1515 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015013200002077
    emit_word(W_0698, f);
    // --- WORD 0699 @ 031273 ---
// GENERATED/FROM-LST bonbot.lst:1546 N_GEN 1516 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST bonbot.lst:1547 N_GEN 1517 КОМАНДА 07 30 00252 30252 ПБ
// ОЧТЕР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000337000252
    emit_word(W_0699, f);
    // === SECTION: СМЕНА ===
    // --- WORD 0700 @ 031274 ---
// GENERATED/FROM-LST bonbot.lst:1548 N_GEN 1518 КОМАНДА 06 24 00001 СМЕНА УИА
// 1(М6)
// GENERATED/FROM-LST bonbot.lst:1549 N_GEN 1519 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000166400000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 031275 ---
// GENERATED/FROM-LST bonbot.lst:1550 N_GEN 1520 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ
// GENERATED/FROM-LST bonbot.lst:1551 N_GEN 1521 КОМАНДА 17 31 00000 ПВ (М17)
// ВЫБОРКА N СМЕНЫ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 031276 ---
// GENERATED/FROM-LST bonbot.lst:1552 N_GEN 1522 КОМАНДА 07 22 01260 31260 МОДА
// ЗАНЕС
// GENERATED/FROM-LST bonbot.lst:1553 N_GEN 1523 КОМАНДА 06 35 00000 ПИНО (М6)
// ВЫДАТЬ НОМЕР СМЕНЫ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620126033500000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 031277 ---
// GENERATED/FROM-LST bonbot.lst:1554 N_GEN 1524 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1 СМЕНИ НОМЕР СМЕНЫ ИЛИ ВЫДАЙ ЕГО
// GENERATED/FROM-LST bonbot.lst:1555 N_GEN 1525 КОМАНДА 00 036 0053 СДА 64-21
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175200360053
    emit_word(W_0703, f);
    // --- WORD 0704 @ 031300 ---
// GENERATED/FROM-LST bonbot.lst:1556 N_GEN 1526 КОМАНДА 12 24 00010 УИА 8(М12)
// GENERATED/FROM-LST bonbot.lst:1557 N_GEN 1527 КОМАНДА 07 30 01335 31335 ПБ В1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240001037001335
    emit_word(W_0704, f);
    // === SECTION: ВЫБЧ ===
    // --- WORD 0705 @ 031301 ---
// GENERATED/FROM-LST bonbot.lst:1558 N_GEN 1528 КОМАНДА 00 010 0162 ВЫБЧ СЧ Е1
// GENERATED/FROM-LST bonbot.lst:1559 N_GEN 1529 КОМАНДА 07 000 1762 31762 ЗП
// ЗАСЛОН ДЛЯ ВРЕ И ДАТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234001762
    emit_word(W_0705, f);
    // === SECTION: ВЫБЧИ ===
    // --- WORD 0706 @ 031302 ---
// GENERATED/FROM-LST bonbot.lst:1560 N_GEN 1530 КОМАНДА 00 010 0000 ВЫБЧИ СЧ 0
// GENERATED/FROM-LST bonbot.lst:1561 N_GEN 1531 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001752
    emit_word(W_0706, f);
    // === SECTION: ВЫБЧИ2 ===
    // --- WORD 0707 @ 031303 ---
// GENERATED/FROM-LST bonbot.lst:1562 N_GEN 1532 КОМАНДА 07 010 1762 31762
// ВЫБЧИ2 СЧ ЗАСЛОН
// GENERATED/FROM-LST bonbot.lst:1563 N_GEN 1533 КОМАНДА 07 27 01305 31305 ПЕ
// ВЫБЧИ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176236701305
    emit_word(W_0707, f);
    // --- WORD 0708 @ 031304 ---
// GENERATED/FROM-LST bonbot.lst:1564 N_GEN 1534 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1565 N_GEN 1535 КОМАНДА 17 27 00000 ПЕ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175276700000
    emit_word(W_0708, f);
    // === SECTION: ВЫБЧИ1 ===
    // --- WORD 0709 @ 031305 ---
// GENERATED/FROM-LST bonbot.lst:1566 N_GEN 1536 КОМАНДА 07 22 01224 31224
// ВЫБЧИ1 МОДА ВС ВЫБОРКА ОЧЕРЕДНОГО СИМВОЛА
// GENERATED/FROM-LST bonbot.lst:1567 N_GEN 1537 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 031306 ---
// GENERATED/FROM-LST bonbot.lst:1568 N_GEN 1538 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:1569 N_GEN 1539 КОМАНДА 17 26 00000 ПО (М17)
// КОНЕЦ ИНФОРМАЦИИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054676600000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 031307 ---
// GENERATED/FROM-LST bonbot.lst:1570 N_GEN 1540 КОМАНДА 07 22 00046 30046 МОДА
// П11
// GENERATED/FROM-LST bonbot.lst:1571 N_GEN 1541 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620004664100000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 031310 ---
// GENERATED/FROM-LST bonbot.lst:1572 N_GEN 1542 КОМАНДА 07 005 1715 31715 ВЧ СИ
// GENERATED/FROM-LST bonbot.lst:1573 N_GEN 1543 КОМАНДА 07 27 01303 31303 ПЕ
// ВЫБЧИ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3405171536701303
    emit_word(W_0712, f);
    // --- WORD 0713 @ 031311 ---
// GENERATED/FROM-LST bonbot.lst:1576 N_GEN 1544 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1577 N_GEN 1545 КОМАНДА 15 036 0074 СДА
// 64-4(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175264360074
    emit_word(W_0713, f);
    // --- WORD 0714 @ 031312 ---
// GENERATED/FROM-LST bonbot.lst:1578 N_GEN 1546 КОМАНДА 07 015 1715 31715 ИЛИ
// СИ
// GENERATED/FROM-LST bonbot.lst:1579 N_GEN 1547 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1 СИМВОЛ В ЯЧЕЙКУ СБОРА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415171534001752
    emit_word(W_0714, f);
    // --- WORD 0715 @ 031313 ---
// GENERATED/FROM-LST bonbot.lst:1580 N_GEN 1548 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST bonbot.lst:1581 N_GEN 1549 КОМАНДА 17 22 00000 МОДА (М17)
// НУЖНЫЕ ЦИФРЫ ВЫБРАНЫ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3257777776200000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 031314 ---
// GENERATED/FROM-LST bonbot.lst:1582 N_GEN 1550 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST bonbot.lst:1583 N_GEN 1551 КОМАНДА 07 30 01305 31305 ПБ
// ВЫБЧИ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3340000037001305
    emit_word(W_0716, f);
    // === SECTION: ДАТА ===
    // --- WORD 0717 @ 031315 ---
// GENERATED/FROM-LST bonbot.lst:1586 N_GEN 1554 КОМАНДА 06 24 00004 ДАТА УИА
// 4(М6)
// GENERATED/FROM-LST bonbot.lst:1587 N_GEN 1555 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000466400000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 031316 ---
// GENERATED/FROM-LST bonbot.lst:1588 N_GEN 1556 КОМАНДА 07 22 01301 31301 МОДА
// ВЫБЧ
// GENERATED/FROM-LST bonbot.lst:1589 N_GEN 1557 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130177100000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 031317 ---
// GENERATED/FROM-LST bonbot.lst:1590 N_GEN 1558 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1591 N_GEN 1559 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175234001760
    emit_word(W_0719, f);
    // --- WORD 0720 @ 031320 ---
// GENERATED/FROM-LST bonbot.lst:1592 N_GEN 1560 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700126002200000
    emit_word(W_0720, f);
    // === SECTION: НОМ ===
    // --- WORD 0721 @ 031321 ---
// GENERATED/FROM-LST bonbot.lst:1596 N_GEN 1563 КОМАНДА 06 24 00004 НОМ УИА
// 4(М6)
// GENERATED/FROM-LST bonbot.lst:1597 N_GEN 1564 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000466400000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 031322 ---
// GENERATED/FROM-LST bonbot.lst:1598 N_GEN 1565 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ ВЫБОР 4-Х ЦИФР ШИФРА
// GENERATED/FROM-LST bonbot.lst:1599 N_GEN 1566 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 031323 ---
// GENERATED/FROM-LST bonbot.lst:1600 N_GEN 1567 КОМАНДА 07 010 1755 31755 СЧ
// ДСИ
// GENERATED/FROM-LST bonbot.lst:1601 N_GEN 1568 КОМАНДА 07 012 1770 31770 НТЖ
// =П’В’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175534121770
    emit_word(W_0723, f);
    // --- WORD 0724 @ 031324 ---
// GENERATED/FROM-LST bonbot.lst:1602 N_GEN 1569 КОМАНДА 07 26 01336 31336 ПО
// НОМВ
// GENERATED/FROM-LST bonbot.lst:1603 N_GEN 1570 КОМАНДА 07 012 1771 31771 НТЖ
// =П’В’П’И’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660133634121771
    emit_word(W_0724, f);
    // --- WORD 0725 @ 031325 ---
// GENERATED/FROM-LST bonbot.lst:1604 N_GEN 1571 КОМАНДА 07 26 01340 31340 ПО
// НОМИ
// GENERATED/FROM-LST bonbot.lst:1605 N_GEN 1572 КОМАНДА 07 012 1772 31772 НТЖ
// =П’И’П’Л’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660134034121772
    emit_word(W_0725, f);
    // --- WORD 0726 @ 031326 ---
// GENERATED/FROM-LST bonbot.lst:1606 N_GEN 1573 КОМАНДА 07 26 01341 31341 ПО
// НОМЛ
// GENERATED/FROM-LST bonbot.lst:1607 N_GEN 1574 КОМАНДА 07 012 1773 31773 НТЖ
// =П’Л’П’О’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660134134121773
    emit_word(W_0726, f);
    // --- WORD 0727 @ 031327 ---
// GENERATED/FROM-LST bonbot.lst:1608 N_GEN 1575 КОМАНДА 07 26 01342 31342 ПО
// НОМО
// GENERATED/FROM-LST bonbot.lst:1609 N_GEN 1576 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660134200100546
    emit_word(W_0727, f);
    // --- WORD 0728 @ 031330 ---
// GENERATED/FROM-LST bonbot.lst:1610 N_GEN 1577 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST bonbot.lst:1611 N_GEN 1578 КОМАНДА 07 011 1752 31752 И РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007034111752
    emit_word(W_0728, f);
    // --- WORD 0729 @ 031331 ---
// GENERATED/FROM-LST bonbot.lst:1612 N_GEN 1579 КОМАНДА 07 27 01414 31414 ПЕ
// ПР21А ВЫДАТЬ НОМЕР В КАТАЛОГЕ
// GENERATED/FROM-LST bonbot.lst:1613 N_GEN 1580 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670141434001760
    emit_word(W_0729, f);
    // --- WORD 0730 @ 031332 ---
// GENERATED/FROM-LST bonbot.lst:1614 N_GEN 1581 КОМАНДА 07 22 01757 31757 МОДА
// ТР4
// GENERATED/FROM-LST bonbot.lst:1615 N_GEN 1582 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620175762400000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 031333 ---
// GENERATED/FROM-LST bonbot.lst:1616 N_GEN 1583 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1617 N_GEN 1584 КОМАНДА 07 020 0040 30040 СБР
// П7П7
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175234200040
    emit_word(W_0731, f);
    // --- WORD 0732 @ 031334 ---
// GENERATED/FROM-LST bonbot.lst:1618 N_GEN 1585 КОМАНДА 00 036 0152 СДА 64+42
// ЧИСЛО ЗАДАЧ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015202200000
    emit_word(W_0732, f);
    // === SECTION: В1 ===
    // --- WORD 0733 @ 031335 ---
// GENERATED/FROM-LST bonbot.lst:1620 N_GEN 1586 КОМАНДА 14 000 0000 В1 ЗП (М14)
// GENERATED/FROM-LST bonbot.lst:1621 N_GEN 1587 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000037001260
    emit_word(W_0733, f);
    // === SECTION: НОМВ ===
    // --- WORD 0734 @ 031336 ---
// GENERATED/FROM-LST bonbot.lst:1622 N_GEN 1588 КОМАНДА 00 015 0103 НОМВ ИЛИ
// Е48 ПРИЗН.НОМВ
// GENERATED/FROM-LST bonbot.lst:1623 N_GEN 1589 КОМАНДА 07 000 1757 31757 ЗП
// ТР4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010334001757
    emit_word(W_0734, f);
    // --- WORD 0735 @ 031337 ---
// GENERATED/FROM-LST bonbot.lst:1624 N_GEN 1590 КОМАНДА 07 30 01335 31335 ПБ В1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700133502200000
    emit_word(W_0735, f);
    // === SECTION: НОМИ ===
    // --- WORD 0736 @ 031340 ---
// GENERATED/FROM-LST bonbot.lst:1626 N_GEN 1591 КОМАНДА 00 010 0104 НОМИ СЧ Е47
// GENERATED/FROM-LST bonbot.lst:1627 N_GEN 1592 КОМАНДА 07 30 01336 31336 ПБ
// НОМВ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010437001336
    emit_word(W_0736, f);
    // === SECTION: НОМЛ ===
    // --- WORD 0737 @ 031341 ---
// GENERATED/FROM-LST bonbot.lst:1628 N_GEN 1593 КОМАНДА 00 010 0105 НОМЛ СЧ Е46
// GENERATED/FROM-LST bonbot.lst:1629 N_GEN 1594 КОМАНДА 07 30 01336 31336 ПБ
// НОМВ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010537001336
    emit_word(W_0737, f);
    // === SECTION: НОМО ===
    // --- WORD 0738 @ 031342 ---
// GENERATED/FROM-LST bonbot.lst:1630 N_GEN 1595 КОМАНДА 00 010 0106 НОМО СЧ Е45
// GENERATED/FROM-LST bonbot.lst:1631 N_GEN 1596 КОМАНДА 07 30 01336 31336 ПБ
// НОМВ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010637001336
    emit_word(W_0738, f);
    // === SECTION: АДРЕС ===
    // --- WORD 0739 @ 031343 ---
// GENERATED/FROM-LST bonbot.lst:1632 N_GEN 1597 КОМАНДА 06 24 00005 АДРЕС УИА
// 5(М6)
// GENERATED/FROM-LST bonbot.lst:1633 N_GEN 1598 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000566400001
    emit_word(W_0739, f);
    // --- WORD 0740 @ 031344 ---
// GENERATED/FROM-LST bonbot.lst:1634 N_GEN 1599 КОМАНДА 07 30 01413 31413 ПБ
// ПР21Б ВЫБОР ПЯТИ ЦИФР N ЯЧЕЙКИ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700141302200000
    emit_word(W_0740, f);
    // === SECTION: УСТ ===
    // --- WORD 0741 @ 031345 ---
// GENERATED/FROM-LST bonbot.lst:1636 N_GEN 1600 КОМАНДА 12 24 00012 УСТ УИА
// 10(М12)
// GENERATED/FROM-LST bonbot.lst:1637 N_GEN 1601 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240001234001760
    emit_word(W_0741, f);
    // --- WORD 0742 @ 031346 ---
// GENERATED/FROM-LST bonbot.lst:1638 N_GEN 1602 КОМАНДА 06 24 00001 УИА 1(М6)
// GENERATED/FROM-LST bonbot.lst:1641 N_GEN 1603 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000166400001
    emit_word(W_0742, f);
    // --- WORD 0743 @ 031347 ---
// GENERATED/FROM-LST bonbot.lst:1642 N_GEN 1604 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ
// GENERATED/FROM-LST bonbot.lst:1643 N_GEN 1605 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 031350 ---
// GENERATED/FROM-LST bonbot.lst:1644 N_GEN 1606 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1645 N_GEN 1607 КОМАНДА 07 26 01353 31353 ПО
// УСТ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175236601353
    emit_word(W_0744, f);
    // === SECTION: УСТ1 ===
    // --- WORD 0745 @ 031351 ---
// GENERATED/FROM-LST bonbot.lst:1646 N_GEN 1608 КОМАНДА 07 015 1757 31757 УСТ1
// ИЛИ ТР4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415175702200000
    emit_word(W_0745, f);
    // === SECTION: ДД ===
    // --- WORD 0746 @ 031352 ---
// GENERATED/FROM-LST bonbot.lst:1648 N_GEN 1609 КОМАНДА 07 000 1757 31757 ДД ЗП
// ТР4
// GENERATED/FROM-LST bonbot.lst:1649 N_GEN 1610 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175737001260
    emit_word(W_0746, f);
    // === SECTION: УСТ2 ===
    // --- WORD 0747 @ 031353 ---
// GENERATED/FROM-LST bonbot.lst:1650 N_GEN 1611 КОМАНДА 07 010 1715 31715 УСТ2
// СЧ СИ
// GENERATED/FROM-LST bonbot.lst:1651 N_GEN 1612 КОМАНДА 07 26 01351 31351 ПО
// УСТ1 УСТ 0
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410171536601351
    emit_word(W_0747, f);
    // --- WORD 0748 @ 031354 ---
// GENERATED/FROM-LST bonbot.lst:1652 N_GEN 1613 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST bonbot.lst:1653 N_GEN 1614 КОМАНДА 07 30 01351 31351 ПБ
// УСТ1 УСТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043637001351
    emit_word(W_0748, f);
    // === SECTION: ОЧЕР ===
    // --- WORD 0749 @ 031355 ---
// GENERATED/FROM-LST bonbot.lst:1656 N_GEN 1617 КОМАНДА 06 24 00003 ОЧЕР УИА
// 3(М6)
// GENERATED/FROM-LST bonbot.lst:1657 N_GEN 1618 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000366400001
    emit_word(W_0749, f);
    // --- WORD 0750 @ 031356 ---
// GENERATED/FROM-LST bonbot.lst:1658 N_GEN 1619 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ
// GENERATED/FROM-LST bonbot.lst:1659 N_GEN 1620 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 031357 ---
// GENERATED/FROM-LST bonbot.lst:1660 N_GEN 1621 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1661 N_GEN 1622 КОМАНДА 07 000 1760 31760 ЗП
// ТР5 N ЗАДАЧИ В КАТАЛОГАХ ВВОДА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175234001760
    emit_word(W_0751, f);
    // --- WORD 0752 @ 031360 ---
// GENERATED/FROM-LST bonbot.lst:1662 N_GEN 1623 КОМАНДА 07 22 01757 31757 МОДА
// ТР4
// GENERATED/FROM-LST bonbot.lst:1663 N_GEN 1624 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620175762400000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 031361 ---
// GENERATED/FROM-LST bonbot.lst:1664 N_GEN 1625 КОМАНДА 07 30 01412 31412 ПБ
// НОМКАН
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700141202200000
    emit_word(W_0753, f);
    // === SECTION: ВМД ===
    // --- WORD 0754 @ 031362 ---
// GENERATED/FROM-LST bonbot.lst:1666 N_GEN 1626 КОМАНДА 00 010 0162 ВМД СЧ Е1
// ДИСКИ
// GENERATED/FROM-LST bonbot.lst:1667 N_GEN 1627 КОМАНДА 12 24 00005 УИА 5(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016252400005
    emit_word(W_0754, f);
    // === SECTION: НОММГ ===
    // --- WORD 0755 @ 031363 ---
// GENERATED/FROM-LST bonbot.lst:1668 N_GEN 1628 КОМАНДА 07 000 1757 31757 НОММГ
// ЗП ТР4
// GENERATED/FROM-LST bonbot.lst:1669 N_GEN 1629 КОМАНДА 06 24 00002 УИА 2(М6)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175732400002
    emit_word(W_0755, f);
    // --- WORD 0756 @ 031364 ---
// GENERATED/FROM-LST bonbot.lst:1670 N_GEN 1630 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST bonbot.lst:1671 N_GEN 1631 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ ВЫБОР НОМЕРА МГ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000136201302
    emit_word(W_0756, f);
    // --- WORD 0757 @ 031365 ---
// GENERATED/FROM-LST bonbot.lst:1673 N_GEN 1632 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 031366 ---
// GENERATED/FROM-LST bonbot.lst:1674 N_GEN 1633 КОМАНДА 07 010 1757 31757 СЧ
// ТР4
// GENERATED/FROM-LST bonbot.lst:1675 N_GEN 1634 КОМАНДА 07 27 01414 31414 ПЕ
// ПР21А ВЫБРОС ПО МД
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175736701414
    emit_word(W_0758, f);
    // --- WORD 0759 @ 031367 ---
// GENERATED/FROM-LST bonbot.lst:1676 N_GEN 1635 КОМАНДА 07 22 01215 31215 МОДА
// ВЫБ4 ОШИБКА В ЗАДАНИИ
// GENERATED/FROM-LST bonbot.lst:1677 N_GEN 1636 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620121533500000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 031370 ---
// GENERATED/FROM-LST bonbot.lst:1678 N_GEN 1637 КОМАНДА 07 22 01414 31414 МОДА
// ПР21А ПРИКАЗ О СНЯТИИ МГ
// GENERATED/FROM-LST bonbot.lst:1679 N_GEN 1638 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620141427400000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 031371 ---
// GENERATED/FROM-LST bonbot.lst:1680 N_GEN 1639 КОМАНДА 07 30 01215 31215 ПБ
// ВЫБ4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700121502200000
    emit_word(W_0761, f);
    // === SECTION: РЕ1 ===
    // --- WORD 0762 @ 031372 ---
// GENERATED/FROM-LST bonbot.lst:1682 N_GEN 1640 КОМАНДА 00 010 0000 РЕ1 СЧ П23
// GENERATED/FROM-LST bonbot.lst:1683 N_GEN 1641 КОМАНДА 07 30 01404 31404 ПБ
// ДИ30
// GENERATED/FROM-LST/N2 L: +ДИСП70/П23=000450 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010045037001404
    emit_word(W_0762, f);
    // === SECTION: РУ1 ===
    // --- WORD 0763 @ 031373 ---
// GENERATED/FROM-LST bonbot.lst:1684 N_GEN 1642 КОМАНДА 12 24 00033 РУ1 УИА
// ’33’(М12)
// GENERATED/FROM-LST bonbot.lst:1685 N_GEN 1643 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240003300420012
    emit_word(W_0763, f);
    // --- WORD 0764 @ 031374 ---
// GENERATED/FROM-LST bonbot.lst:1686 N_GEN 1644 КОМАНДА 07 30 01404 31404 ПБ
// ДИ30
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700140402200000
    emit_word(W_0764, f);
    // === SECTION: РУ2 ===
    // --- WORD 0765 @ 031375 ---
// GENERATED/FROM-LST bonbot.lst:1688 N_GEN 1645 КОМАНДА 00 010 0000 РУ2 СЧ П13
// GENERATED/FROM-LST bonbot.lst:1689 N_GEN 1646 КОМАНДА 07 30 01404 31404 ПБ
// ДИ30
// GENERATED/FROM-LST/N2 L: +ДИСП70/П13=000217 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010021737001404
    emit_word(W_0765, f);
    // === SECTION: РЗЕ ===
    // --- WORD 0766 @ 031376 ---
// GENERATED/FROM-LST bonbot.lst:1690 N_GEN 1647 КОМАНДА 00 010 0000 РЗЕ СЧ П3
// GENERATED/FROM-LST bonbot.lst:1691 N_GEN 1648 КОМАНДА 07 30 01404 31404 ПБ
// ДИ30
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010051337001404
    emit_word(W_0766, f);
    // === SECTION: РЗД ===
    // --- WORD 0767 @ 031377 ---
// GENERATED/FROM-LST bonbot.lst:1692 N_GEN 1649 КОМАНДА 00 010 0161 РЗД СЧ Е2
// GENERATED/FROM-LST bonbot.lst:1693 N_GEN 1650 КОМАНДА 07 30 01404 31404 ПБ
// ДИ30
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016137001404
    emit_word(W_0767, f);
    // === SECTION: ПАК ===
    // --- WORD 0768 @ 031400 ---
// GENERATED/FROM-LST bonbot.lst:1694 N_GEN 1651 КОМАНДА 06 24 00001 ПАК УИА
// 1(М6)
// GENERATED/FROM-LST bonbot.lst:1695 N_GEN 1652 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000166400001
    emit_word(W_0768, f);
    // --- WORD 0769 @ 031401 ---
// GENERATED/FROM-LST bonbot.lst:1696 N_GEN 1653 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ
// GENERATED/FROM-LST bonbot.lst:1697 N_GEN 1654 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 031402 ---
// GENERATED/FROM-LST bonbot.lst:1698 N_GEN 1655 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1699 N_GEN 1656 КОМАНДА 07 000 1757 31757 ЗП
// ТР4 ПАР-Р ДЛЯ НПАК
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175234001757
    emit_word(W_0770, f);
    // --- WORD 0771 @ 031403 ---
// GENERATED/FROM-LST bonbot.lst:1700 N_GEN 1657 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016202200000
    emit_word(W_0771, f);
    // === SECTION: ДИ30 ===
    // --- WORD 0772 @ 031404 ---
// GENERATED/FROM-LST bonbot.lst:1702 N_GEN 1658 КОМАНДА 12 24 00030 ДИ30 УИА
// 24(М12)
// GENERATED/FROM-LST bonbot.lst:1703 N_GEN 1659 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240003034001760
    emit_word(W_0772, f);
    // === SECTION: ПР30 ===
    // --- WORD 0773 @ 031405 ---
// GENERATED/FROM-LST bonbot.lst:1706 N_GEN 1660 КОМАНДА 13 24 00000 ПР30 УИА
// 0(М13)
// GENERATED/FROM-LST bonbot.lst:1707 N_GEN 1661 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000037001260
    emit_word(W_0773, f);
    // === SECTION: ВОС ===
    // --- WORD 0774 @ 031406 ---
// GENERATED/FROM-LST bonbot.lst:1708 N_GEN 1662 КОМАНДА 00 010 0162 ВОС СЧ Е1
// GENERATED/FROM-LST bonbot.lst:1709 N_GEN 1663 КОМАНДА 07 000 1757 31757 ЗП
// ТР4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234001757
    emit_word(W_0774, f);
    // === SECTION: СПЕЦ ===
    // --- WORD 0775 @ 031407 ---
// GENERATED/FROM-LST bonbot.lst:1710 N_GEN 1664 КОМАНДА 12 24 00036 СПЕЦ УИА
// ’36’(М12)
// GENERATED/FROM-LST bonbot.lst:1711 N_GEN 1665 КОМАНДА 07 30 01412 31412 ПБ
// НОМКАН
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240003637001412
    emit_word(W_0775, f);
    // === SECTION: УПР ===
    // --- WORD 0776 @ 031410 ---
// GENERATED/FROM-LST bonbot.lst:1712 N_GEN 1666 КОМАНДА 12 24 00041 УПР УИА
// ’41’(М12)
// GENERATED/FROM-LST bonbot.lst:1713 N_GEN 1667 КОМАНДА 07 30 01412 31412 ПБ
// НОМКАН
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240004137001412
    emit_word(W_0776, f);
    // === SECTION: КТЧ ===
    // --- WORD 0777 @ 031411 ---
// GENERATED/FROM-LST bonbot.lst:1714 N_GEN 1668 КОМАНДА 12 24 00053 КТЧ УИА
// ’53’(М12)
// GENERATED/FROM-LST bonbot.lst:1715 N_GEN 1669 КОМАНДА 07 30 01412 31412 ПБ
// НОМКАН
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240005337001412
    emit_word(W_0777, f);
    // === SECTION: НОМКАН ===
    // --- WORD 0778 @ 031412 ---
// GENERATED/FROM-LST bonbot.lst:1717 N_GEN 1671 КОМАНДА 06 24 00003 НОМКАН УИА
// 3(М6) ВКН,ВЫД,СКВ,ВЫБ.
// GENERATED/FROM-LST bonbot.lst:1718 N_GEN 1672 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000366400001
    emit_word(W_0778, f);
    // === SECTION: ПР21Б ===
    // --- WORD 0779 @ 031413 ---
// GENERATED/FROM-LST bonbot.lst:1719 N_GEN 1673 КОМАНДА 07 22 01302 31302 ПР21Б
// МОДА ВЫБЧИ
// GENERATED/FROM-LST bonbot.lst:1720 N_GEN 1674 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0779, f);
    // === SECTION: ПР21А ===
    // --- WORD 0780 @ 031414 ---
// GENERATED/FROM-LST bonbot.lst:1721 N_GEN 1675 КОМАНДА 07 010 1752 31752 ПР21А
// СЧ РЯ1
// GENERATED/FROM-LST bonbot.lst:1722 N_GEN 1676 КОМАНДА 07 27 01335 31335 ПЕ В1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175236701335
    emit_word(W_0780, f);
    // --- WORD 0781 @ 031415 ---
// GENERATED/FROM-LST bonbot.lst:1723 N_GEN 1677 КОМАНДА 12 044 0006 УИИ М6(М12)
// GENERATED/FROM-LST bonbot.lst:1724 N_GEN 1678 КОМАНДА 06 25 77773 СЛИА -5(М6)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044000632577773
    emit_word(W_0781, f);
    // --- WORD 0782 @ 031416 ---
// GENERATED/FROM-LST bonbot.lst:1725 N_GEN 1679 КОМАНДА 07 22 01335 31335 МОДА
// В1
// GENERATED/FROM-LST bonbot.lst:1726 N_GEN 1680 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620133533400000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 031417 ---
// GENERATED/FROM-LST bonbot.lst:1727 N_GEN 1681 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST bonbot.lst:1728 N_GEN 1682 КОМАНДА 07 22 01335 31335 МОДА
// В1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3257777736201335
    emit_word(W_0783, f);
    // --- WORD 0784 @ 031420 ---
// GENERATED/FROM-LST bonbot.lst:1729 N_GEN 1683 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST bonbot.lst:1730 N_GEN 1684 КОМАНДА 06 25 77763 СЛИА
// -13(М6)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3340000032577763
    emit_word(W_0784, f);
    // --- WORD 0785 @ 031421 ---
// GENERATED/FROM-LST bonbot.lst:1731 N_GEN 1685 КОМАНДА 07 22 01335 31335 МОДА
// В1
// GENERATED/FROM-LST bonbot.lst:1732 N_GEN 1686 КОМАНДА 06 34 00000 ПИО (М6) 23
// ПРИКАЗ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620133533400000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 031422 ---
// GENERATED/FROM-LST bonbot.lst:1733 N_GEN 1687 КОМАНДА 06 25 77762 СЛИА
// -’16’(М6)
// GENERATED/FROM-LST bonbot.lst:1734 N_GEN 1688 КОМАНДА 07 22 01260 31260 МОДА
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3257776236201260
    emit_word(W_0786, f);
    // --- WORD 0787 @ 031423 ---
// GENERATED/FROM-LST bonbot.lst:1735 N_GEN 1689 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST bonbot.lst:1736 N_GEN 1690 КОМАНДА 07 30 01215 31215 ПБ
// ВЫБ4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3340000037001215
    emit_word(W_0787, f);
    // === SECTION: ПОДК ===
    // --- WORD 0788 @ 031424 ---
// GENERATED/FROM-LST bonbot.lst:1737 N_GEN 1691 КОМАНДА 12 24 00042 ПОДК УИА
// ’42’(М12)
// GENERATED/FROM-LST bonbot.lst:1738 N_GEN 1692 КОМАНДА 07 30 01412 31412 ПБ
// НОМКАН
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240004237001412
    emit_word(W_0788, f);
    // === SECTION: ЕСМ ===
    // --- WORD 0789 @ 031425 ---
// GENERATED/FROM-LST bonbot.lst:1739 N_GEN 1693 КОМАНДА 12 24 00007 ЕСМ УИА
// 7(М12)
// GENERATED/FROM-LST bonbot.lst:1740 N_GEN 1694 КОМАНДА 00 010 0133  СЧ    Е24
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000700100133
    emit_word(W_0789, f);
    // --- WORD 0790 @ 031426 ---
// GENERATED/FROM-LST bonbot.lst:1741 N_GEN 1695 КОМАНДА 07 000 1757 31757 ЗП
// ТР4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175702200000
    emit_word(W_0790, f);
    // === SECTION: ПР7 ===
    // --- WORD 0791 @ 031427 ---
// GENERATED/FROM-LST bonbot.lst:1743 N_GEN 1696 КОМАНДА 06 24 00004 ПР7 УИА
// 4(М6)
// GENERATED/FROM-LST bonbot.lst:1744 N_GEN 1697 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000466400000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 031430 ---
// GENERATED/FROM-LST bonbot.lst:1745 N_GEN 1698 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ ВЫБОР НОМЕРА
// GENERATED/FROM-LST bonbot.lst:1746 N_GEN 1699 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 031431 ---
// GENERATED/FROM-LST bonbot.lst:1747 N_GEN 1700 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1748 N_GEN 1701 КОМАНДА 07 015 1757 31757 ИЛИ
// ТР4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175234151757
    emit_word(W_0793, f);
    // --- WORD 0794 @ 031432 ---
// GENERATED/FROM-LST bonbot.lst:1749 N_GEN 1702 КОМАНДА 07 000 1757 31757 ЗП
// ТР4
// GENERATED/FROM-LST bonbot.lst:1750 N_GEN 1703 КОМАНДА 07 30 01412 31412 ПБ
// ПР21
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175737001412
    emit_word(W_0794, f);
    // === SECTION: СВМГ ===
    // --- WORD 0795 @ 031433 ---
// GENERATED/FROM-LST bonbot.lst:1753 N_GEN 1706 КОМАНДА 00 010 0162 СВМГ СЧ Е1
// ВЫДАТЬ СВОБОДНЫЕ МГ
// GENERATED/FROM-LST bonbot.lst:1754 N_GEN 1707 КОМАНДА 07 30 01435 31435 ПБ
// ПРОВО
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016237001435
    emit_word(W_0795, f);
    // === SECTION: СВД ===
    // --- WORD 0796 @ 031434 ---
// GENERATED/FROM-LST bonbot.lst:1755 N_GEN 1708 КОМАНДА 00 010 0161 СВД СЧ Е2
// GENERATED/FROM-LST bonbot.lst:1756 N_GEN 1709 КОМАНДА 12 24 00012 УИА 10(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016152400012
    emit_word(W_0796, f);
    // === SECTION: ПРОВО ===
    // --- WORD 0797 @ 031435 ---
// GENERATED/FROM-LST bonbot.lst:1757 N_GEN 1710 КОМАНДА 14 000 0000 ПРОВО ЗП
// (М14)
// GENERATED/FROM-LST bonbot.lst:1758 N_GEN 1711 КОМАНДА 07 22 01224 31224 МОДА
// ВС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000036201224
    emit_word(W_0797, f);
    // --- WORD 0798 @ 031436 ---
// GENERATED/FROM-LST bonbot.lst:1760 N_GEN 1712 КОМАНДА 16 31 00000 ПВ (М16) ЗА
// СИМВОЛОМ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 031437 ---
// GENERATED/FROM-LST bonbot.lst:1761 N_GEN 1713 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:1762 N_GEN 1714 КОМАНДА 07 26 01260 31260 ПО
// ЗАНЕС
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636601260
    emit_word(W_0799, f);
    // --- WORD 0800 @ 031440 ---
// GENERATED/FROM-LST bonbot.lst:1763 N_GEN 1715 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST bonbot.lst:1764 N_GEN 1716 КОМАНДА 07 30 01352 31352 ПБ ДД
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016237001352
    emit_word(W_0800, f);
    // === SECTION: ОСТН ===
    // --- WORD 0801 @ 031441 ---
// GENERATED/FROM-LST bonbot.lst:1767 N_GEN 1719 КОМАНДА 12 24 00002 ОСТН УИА
// 2(М12)
// GENERATED/FROM-LST bonbot.lst:1768 N_GEN 1720 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000266400001
    emit_word(W_0801, f);
    // --- WORD 0802 @ 031442 ---
// GENERATED/FROM-LST bonbot.lst:1771 N_GEN 1721 КОМАНДА 05 24 00001 УИА 1(М5)
// ПР ОСТ
// GENERATED/FROM-LST bonbot.lst:1772 N_GEN 1722 КОМАНДА 07 30 01444 31444 ПБ
// ОСТ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000137001444
    emit_word(W_0802, f);
    // === SECTION: ПРИО ===
    // --- WORD 0803 @ 031443 ---
// GENERATED/FROM-LST bonbot.lst:1773 N_GEN 1723 КОМАНДА 15 24 77771 ПРИО УИА
// -7(М15)
// GENERATED/FROM-LST bonbot.lst:1774 N_GEN 1724 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777100100000
    emit_word(W_0803, f);
    // === SECTION: ОСТ1 ===
    // --- WORD 0804 @ 031444 ---
// GENERATED/FROM-LST bonbot.lst:1775 N_GEN 1725 КОМАНДА 07 000 1752 31752 ОСТ1
// ЗП РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175202200000
    emit_word(W_0804, f);
    // === SECTION: ПРИО1 ===
    // --- WORD 0805 @ 031445 ---
// GENERATED/FROM-LST bonbot.lst:1777 N_GEN 1726 КОМАНДА 07 22 01224 31224 ПРИО1
// МОДА ВС
// GENERATED/FROM-LST bonbot.lst:1778 N_GEN 1727 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 031446 ---
// GENERATED/FROM-LST bonbot.lst:1779 N_GEN 1728 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:1780 N_GEN 1729 КОМАНДА 07 26 01457 31457 ПО
// ПРИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636601457
    emit_word(W_0806, f);
    // --- WORD 0807 @ 031447 ---
// GENERATED/FROM-LST bonbot.lst:1781 N_GEN 1730 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:1782 N_GEN 1731 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054600120436
    emit_word(W_0807, f);
    // --- WORD 0808 @ 031450 ---
// GENERATED/FROM-LST bonbot.lst:1783 N_GEN 1732 КОМАНДА 07 26 01445 31445 ПО
// ПРИО1
// GENERATED/FROM-LST bonbot.lst:1784 N_GEN 1733 КОМАНДА 07 010 1753 31753 СЧ
// РЯ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660144534101753
    emit_word(W_0808, f);
    // --- WORD 0809 @ 031451 ---
// GENERATED/FROM-LST bonbot.lst:1785 N_GEN 1734 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST bonbot.lst:1786 N_GEN 1735 КОМАНДА 07 000 1753 31753 ЗП
// РЯ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007534001753
    emit_word(W_0809, f);
    // --- WORD 0810 @ 031452 ---
// GENERATED/FROM-LST bonbot.lst:1787 N_GEN 1736 КОМАНДА 07 010 1715 31715 СЧ СИ
// GENERATED/FROM-LST bonbot.lst:1788 N_GEN 1737 КОМАНДА 07 011 0047 30047 И П7
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410171534110047
    emit_word(W_0810, f);
    // --- WORD 0811 @ 031453 ---
// GENERATED/FROM-LST bonbot.lst:1789 N_GEN 1738 КОМАНДА 07 015 1753 31753 ИЛИ
// РЯ2
// GENERATED/FROM-LST bonbot.lst:1790 N_GEN 1739 КОМАНДА 07 000 1753 31753 ЗП
// РЯ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415175334001753
    emit_word(W_0811, f);
    // --- WORD 0812 @ 031454 ---
// GENERATED/FROM-LST bonbot.lst:1791 N_GEN 1740 КОМАНДА 07 22 01445 31445 МОДА
// ПРИО1
// GENERATED/FROM-LST bonbot.lst:1792 N_GEN 1741 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620144567700000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 031455 ---
// GENERATED/FROM-LST bonbot.lst:1793 N_GEN 1742 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST bonbot.lst:1794 N_GEN 1743 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013700360104
    emit_word(W_0813, f);
    // --- WORD 0814 @ 031456 ---
// GENERATED/FROM-LST bonbot.lst:1795 N_GEN 1744 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175202200000
    emit_word(W_0814, f);
    // === SECTION: ПРИ ===
    // --- WORD 0815 @ 031457 ---
// GENERATED/FROM-LST bonbot.lst:1797 N_GEN 1745 КОМАНДА 07 22 01462 31462 ПРИ
// МОДА ПРИ1
// GENERATED/FROM-LST bonbot.lst:1798 N_GEN 1746 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620146227500000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 031460 ---
// GENERATED/FROM-LST bonbot.lst:1799 N_GEN 1747 КОМАНДА 15 010 0113 СЧ Е40(М15)
// GENERATED/FROM-LST bonbot.lst:1800 N_GEN 1748 КОМАНДА 00 011 0000 И Е46Е45
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46Е45=000542 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410011300110542
    emit_word(W_0816, f);
    // --- WORD 0817 @ 031461 ---
// GENERATED/FROM-LST bonbot.lst:1801 N_GEN 1749 КОМАНДА 07 27 01467 31467 ПЕ
// СТАНД 1-2 ЦИФРЫ В "ПРТ"
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670146702200000
    emit_word(W_0817, f);
    // === SECTION: ПРИ1 ===
    // --- WORD 0818 @ 031462 ---
// GENERATED/FROM-LST bonbot.lst:1803 N_GEN 1750 КОМАНДА 07 010 1753 31753 ПРИ1
// СЧ РЯ2
// GENERATED/FROM-LST bonbot.lst:1804 N_GEN 1751 КОМАНДА 00 011 0000 И Е18П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е18П16=000222 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410175300110222
    emit_word(W_0818, f);
    // --- WORD 0819 @ 031463 ---
// GENERATED/FROM-LST bonbot.lst:1805 N_GEN 1752 КОМАНДА 07 013 1752 31752 СЛЦ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1806 N_GEN 1753 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3413175200360101
    emit_word(W_0819, f);
    // --- WORD 0820 @ 031464 ---
// GENERATED/FROM-LST bonbot.lst:1807 N_GEN 1754 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1808 N_GEN 1755 КОМАНДА 07 010 1753 31753 СЧ
// РЯ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175234101753
    emit_word(W_0820, f);
    // --- WORD 0821 @ 031465 ---
// GENERATED/FROM-LST bonbot.lst:1809 N_GEN 1756 КОМАНДА 07 011 0043 30043 И
// О18П15
// GENERATED/FROM-LST bonbot.lst:1810 N_GEN 1757 КОМАНДА 07 015 1752 31752 ИЛИ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411004334151752
    emit_word(W_0821, f);
    // --- WORD 0822 @ 031466 ---
// GENERATED/FROM-LST bonbot.lst:1811 N_GEN 1758 КОМАНДА 07 30 01335 31335 ПБ В1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700133502200000
    emit_word(W_0822, f);
    // === SECTION: СТАНД ===
    // --- WORD 0823 @ 031467 ---
// GENERATED/FROM-LST bonbot.lst:1813 N_GEN 1759 КОМАНДА 00 010 0146 СТАНД СЧ
// Е13
// GENERATED/FROM-LST bonbot.lst:1814 N_GEN 1760 КОМАНДА 07 015 1753 31753 ИЛИ
// РЯ2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010014634151753
    emit_word(W_0823, f);
    // --- WORD 0824 @ 031470 ---
// GENERATED/FROM-LST bonbot.lst:1815 N_GEN 1761 КОМАНДА 07 000 1753 31753 ЗП
// РЯ2
// GENERATED/FROM-LST bonbot.lst:1816 N_GEN 1762 КОМАНДА 07 30 01462 31462 ПБ
// ПРИ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175337001462
    emit_word(W_0824, f);
    // === SECTION: ФС5 ===
    // --- WORD 0825 @ 031471 ---
// GENERATED/FROM-LST bonbot.lst:1817 N_GEN 1763 КОМАНДА 00 010 0160 ФС5 СЧ Е3
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016002200000
    emit_word(W_0825, f);
    // === SECTION: ФС ===
    // --- WORD 0826 @ 031472 ---
// GENERATED/FROM-LST bonbot.lst:1819 N_GEN 1764 КОМАНДА 14 000 0000 ФС ЗП (М14)
// GENERATED/FROM-LST bonbot.lst:1820 N_GEN 1765 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000052400001
    emit_word(W_0826, f);
    // --- WORD 0827 @ 031473 ---
// GENERATED/FROM-LST bonbot.lst:1821 N_GEN 1766 КОМАНДА 06 24 00001 УИА 1(М6)
// GENERATED/FROM-LST bonbot.lst:1822 N_GEN 1767 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000166400001
    emit_word(W_0827, f);
    // --- WORD 0828 @ 031474 ---
// GENERATED/FROM-LST bonbot.lst:1823 N_GEN 1768 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ
// GENERATED/FROM-LST bonbot.lst:1824 N_GEN 1769 КОМАНДА 17 31 00000 ПВ (М17) ЗА
// НОМЕРОМ ФСМ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 031475 ---
// GENERATED/FROM-LST bonbot.lst:1825 N_GEN 1770 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/FROM-LST bonbot.lst:1826 N_GEN 1771 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000034101752
    emit_word(W_0829, f);
    // --- WORD 0830 @ 031476 ---
// GENERATED/FROM-LST bonbot.lst:1827 N_GEN 1772 КОМАНДА 07 26 01260 31260 ПО
// ЗАНЕС
// GENERATED/FROM-LST bonbot.lst:1828 N_GEN 1773 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660126000100162
    emit_word(W_0830, f);
    // --- WORD 0831 @ 031477 ---
// GENERATED/FROM-LST bonbot.lst:1829 N_GEN 1774 КОМАНДА 14 015 0000 ИЛИ (М14)
// GENERATED/FROM-LST bonbot.lst:1830 N_GEN 1775 КОМАНДА 07 30 01335 31335 ПБ В1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6015000037001335
    emit_word(W_0831, f);
    // === SECTION: ФС8 ===
    // --- WORD 0832 @ 031500 ---
// GENERATED/FROM-LST bonbot.lst:1831 N_GEN 1776 КОМАНДА 00 010 0157 ФС8 СЧ Е4
// GENERATED/FROM-LST bonbot.lst:1832 N_GEN 1777 КОМАНДА 07 30 01472 31472 ПБ ФС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015737001472
    emit_word(W_0832, f);
    // === SECTION: НЕТ ===
    // --- WORD 0833 @ 031501 ---
// GENERATED/FROM-LST bonbot.lst:1836 N_GEN 1779 КОМАНДА 00 010 0162 НЕТ СЧ Е1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016202200000
    emit_word(W_0833, f);
    // === SECTION: УСТМ5 ===
    // --- WORD 0834 @ 031502 ---
// GENERATED/FROM-LST bonbot.lst:1838 N_GEN 1780 КОМАНДА 12 24 00010 УСТМ5 УИА
// ’10’(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240001002200000
    emit_word(W_0834, f);
    // === SECTION: ОБЩВХ ===
    // --- WORD 0835 @ 031503 ---
// GENERATED/FROM-LST bonbot.lst:1840 N_GEN 1781 КОМАНДА 00 015 0103 ОБЩВХ ИЛИ
// Е48
// GENERATED/FROM-LST bonbot.lst:1841 N_GEN 1782 КОМАНДА 07 000 1757 31757 ЗП
// ТР4 ПРИЗНАК ОТМЕНЫ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010334001757
    emit_word(W_0835, f);
    // --- WORD 0836 @ 031504 ---
// GENERATED/FROM-LST bonbot.lst:1842 N_GEN 1783 КОМАНДА 17 24 77776 УИА -2(М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647777602200000
    emit_word(W_0836, f);
    // === SECTION: ВДОПР ===
    // --- WORD 0837 @ 031505 ---
// GENERATED/FROM-LST bonbot.lst:1844 N_GEN 1784 КОМАНДА 07 22 01224 31224 ВДОПР
// МОДА ВС ВЫБОР СИМВОЛА
// GENERATED/FROM-LST bonbot.lst:1845 N_GEN 1785 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 031506 ---
// GENERATED/FROM-LST bonbot.lst:1846 N_GEN 1786 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:1847 N_GEN 1787 КОМАНДА 07 26 01532 31532 ПО
// ВЫБ40 ПРОВЕРКА НА ’ПРО’
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636601532
    emit_word(W_0838, f);
    // --- WORD 0839 @ 031507 ---
// GENERATED/FROM-LST bonbot.lst:1848 N_GEN 1788 КОМАНДА 07 010 1715 31715 СЧ СИ
// GENERATED/FROM-LST bonbot.lst:1849 N_GEN 1789 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410171500120436
    emit_word(W_0839, f);
    // --- WORD 0840 @ 031510 ---
// GENERATED/FROM-LST bonbot.lst:1850 N_GEN 1790 КОМАНДА 07 27 01505 31505 ПЕ
// ВДОПР ПРОПУСК СИМВОЛОВ ДО ПРОБЕЛА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670150502200000
    emit_word(W_0840, f);
    // === SECTION: ВЫБОП ===
    // --- WORD 0841 @ 031511 ---
// GENERATED/FROM-LST bonbot.lst:1852 N_GEN 1791 КОМАНДА 07 22 01224 31224 ВЫБОП
// МОДА ВС
// GENERATED/FROM-LST bonbot.lst:1853 N_GEN 1792 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 031512 ---
// GENERATED/FROM-LST bonbot.lst:1854 N_GEN 1793 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:1855 N_GEN 1794 КОМАНДА 07 26 01526 31526 ПО
// ПРОБЕЛ КОНЕЦ ДИРЕКТИВЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636601526
    emit_word(W_0842, f);
    // === SECTION: ВЫБОП1 ===
    // --- WORD 0843 @ 031513 ---
// GENERATED/FROM-LST bonbot.lst:1856 N_GEN 1795 КОМАНДА 07 010 1752 31752
// ВЫБОП1 СЧ РЯ1
// GENERATED/FROM-LST bonbot.lst:1857 N_GEN 1796 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175200360070
    emit_word(W_0843, f);
    // --- WORD 0844 @ 031514 ---
// GENERATED/FROM-LST bonbot.lst:1858 N_GEN 1797 КОМАНДА 07 015 1715 31715 ИЛИ
// СИ
// GENERATED/FROM-LST bonbot.lst:1859 N_GEN 1798 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415171534001752
    emit_word(W_0844, f);
    // --- WORD 0845 @ 031515 ---
// GENERATED/FROM-LST bonbot.lst:1860 N_GEN 1799 КОМАНДА 07 22 01511 31511 МОДА
// ВЫБОП
// GENERATED/FROM-LST bonbot.lst:1861 N_GEN 1800 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620151177700000
    emit_word(W_0845, f);
    // === SECTION: ПОИСК ===
    // --- WORD 0846 @ 031516 ---
// GENERATED/FROM-LST bonbot.lst:1862 N_GEN 1801 КОМАНДА 07 010 1757 31757 ПОИСК
// СЧ ТР4
// GENERATED/FROM-LST bonbot.lst:1863 N_GEN 1802 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175700110103
    emit_word(W_0846, f);
    // --- WORD 0847 @ 031517 ---
// GENERATED/FROM-LST bonbot.lst:1864 N_GEN 1803 КОМАНДА 07 27 01524 31524 ПЕ
// НЕТУМ
// GENERATED/FROM-LST bonbot.lst:1865 N_GEN 1804 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670152426200000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 031520 ---
// GENERATED/FROM-LST bonbot.lst:1866 N_GEN 1805 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST bonbot.lst:1867 N_GEN 1806 КОМАНДА 07 012 1752 31752 НТЖ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000034121752
    emit_word(W_0848, f);
    // --- WORD 0849 @ 031521 ---
// GENERATED/FROM-LST bonbot.lst:1868 N_GEN 1807 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST bonbot.lst:1869 N_GEN 1808 КОМАНДА 07 26 01530 31530 ПО
// СОВП ДОПУСТ. ДИРЕКТИВА
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265036601530
    emit_word(W_0849, f);
    // --- WORD 0850 @ 031522 ---
// GENERATED/FROM-LST bonbot.lst:1870 N_GEN 1809 КОМАНДА 07 22 01516 31516 МОДА
// ПОИСК
// GENERATED/FROM-LST bonbot.lst:1871 N_GEN 1810 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620151667700000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 031523 ---
// GENERATED/FROM-LST bonbot.lst:1872 N_GEN 1811 КОМАНДА 07 30 01215 31215 ПБ
// ВЫБ4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700121502200000
    emit_word(W_0851, f);
    // === SECTION: НЕТУМ ===
    // --- WORD 0852 @ 031524 ---
// GENERATED/FROM-LST bonbot.lst:1874 N_GEN 1812 КОМАНДА 07 010 1752 31752 НЕТУМ
// СЧ РЯ1
// GENERATED/FROM-LST bonbot.lst:1875 N_GEN 1813 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410175200112650
    emit_word(W_0852, f);
    // --- WORD 0853 @ 031525 ---
// GENERATED/FROM-LST bonbot.lst:1877 N_GEN 1815 КОМАНДА 07 30 01566 31566 ПБ
// ЗПТР5
// COMMENT-SOURCE bonbot.be:1744 ЗП ТР5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700156602200000
    emit_word(W_0853, f);
    // === SECTION: ПРОБЕЛ ===
    // --- WORD 0854 @ 031526 ---
// GENERATED/FROM-LST bonbot.lst:1880 N_GEN 1817 КОМАНДА 00 010 0000 ПРОБЕЛ СЧ
// П17
// GENERATED/FROM-LST bonbot.lst:1881 N_GEN 1818 КОМАНДА 07 000 1715 31715 ЗП СИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043634001715
    emit_word(W_0854, f);
    // --- WORD 0855 @ 031527 ---
// GENERATED/FROM-LST bonbot.lst:1882 N_GEN 1819 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST bonbot.lst:1883 N_GEN 1820 КОМАНДА 07 30 01513 31513 ПБ
// ВЫБОП1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000037001513
    emit_word(W_0855, f);
    // === SECTION: СОВП ===
    // --- WORD 0856 @ 031530 ---
// GENERATED/FROM-LST bonbot.lst:1884 N_GEN 1821 КОМАНДА 05 22 00000 СОВП МОДА
// (М5)
// GENERATED/FROM-LST bonbot.lst:1885 N_GEN 1822 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000064100000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 031531 ---
// GENERATED/FROM-LST bonbot.lst:1886 N_GEN 1823 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST bonbot.lst:1887 N_GEN 1824 КОМАНДА 07 30 01566 31566 ПБ
// ЗПТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013037001566
    emit_word(W_0857, f);
    // === SECTION: ВЫБ40 ===
    // --- WORD 0858 @ 031532 ---
// GENERATED/FROM-LST bonbot.lst:1888 N_GEN 1825 КОМАНДА 12 044 0016 ВЫБ40 УИИ
// М16(М12)
// GENERATED/FROM-LST bonbot.lst:1889 N_GEN 1826 КОМАНДА 16 25 77760 СЛИА
// -’20’(М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001672577760
    emit_word(W_0858, f);
    // --- WORD 0859 @ 031533 ---
// GENERATED/FROM-LST bonbot.lst:1890 N_GEN 1827 КОМАНДА 07 22 01215 31215 МОДА
// ВЫБ4
// GENERATED/FROM-LST bonbot.lst:1891 N_GEN 1828 КОМАНДА 16 34 00000 ПИО (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620121573400000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 031534 ---
// GENERATED/FROM-LST bonbot.lst:1892 N_GEN 1829 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700126002200000
    emit_word(W_0860, f);
    // === SECTION: ВЦП ===
    // --- WORD 0861 @ 031535 ---
// GENERATED/FROM-LST bonbot.lst:1894 N_GEN 1830 КОМАНДА 07 22 01224 31224 ВЦП
// МОДА ВС ВЫБОР ОЧЕРЕДНОГО СИМВОЛА
// GENERATED/FROM-LST bonbot.lst:1895 N_GEN 1831 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0861, f);
    // === SECTION: ВЦ ===
    // --- WORD 0862 @ 031536 ---
// GENERATED/FROM-LST bonbot.lst:1896 N_GEN 1832 КОМАНДА 07 000 1757 31757 ВЦ ЗП
// ТР4
// GENERATED/FROM-LST bonbot.lst:1897 N_GEN 1833 КОМАНДА 12 24 00000 УИА (М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175752400000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 031537 ---
// GENERATED/FROM-LST bonbot.lst:1898 N_GEN 1834 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:1901 N_GEN 1835 КОМАНДА 07 26 01260 31260 ПО
// ЗАНЕС
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636601260
    emit_word(W_0863, f);
    // --- WORD 0864 @ 031540 ---
// GENERATED/FROM-LST bonbot.lst:1902 N_GEN 1836 КОМАНДА 07 22 01670 31670 МОДА
// ДАЙПАР
// GENERATED/FROM-LST bonbot.lst:1903 N_GEN 1837 КОМАНДА 14 31 00000 ПВ (М14)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620167063100000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 031541 ---
// GENERATED/FROM-LST bonbot.lst:1904 N_GEN 1838 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700126002200000
    emit_word(W_0865, f);
    // === SECTION: КТО ===
    // --- WORD 0866 @ 031542 ---
// GENERATED/FROM-LST bonbot.lst:1906 N_GEN 1839 КОМАНДА 07 010 1774 31774 КТО
// СЧ =П’К’
// GENERATED/FROM-LST bonbot.lst:1907 N_GEN 1840 КОМАНДА 07 30 01536 31536 ПБ ВЦ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410177437001536
    emit_word(W_0866, f);
    // === SECTION: НОТТ ===
    // --- WORD 0867 @ 031543 ---
// GENERATED/FROM-LST bonbot.lst:1908 N_GEN 1841 КОМАНДА 12 24 00037 НОТТ УИА
// ’37’(М12)
// GENERATED/FROM-LST bonbot.lst:1909 N_GEN 1842 КОМАНДА 07 30 01557 31557 ПБ
// НОТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240003737001557
    emit_word(W_0867, f);
    // === SECTION: ПУЛЬТ ===
    // --- WORD 0868 @ 031544 ---
// GENERATED/FROM-LST bonbot.lst:1910 N_GEN 1843 КОМАНДА 07 22 01224 31224 ПУЛЬТ
// МОДА ВС
// GENERATED/FROM-LST bonbot.lst:1911 N_GEN 1844 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 031545 ---
// GENERATED/FROM-LST bonbot.lst:1912 N_GEN 1845 КОМАНДА 07 012 1770 31770 НТЖ
// =П’В’
// GENERATED/FROM-LST bonbot.lst:1913 N_GEN 1846 КОМАНДА 07 27 01555 31555 ПЕ
// ПУЛЬТТ ПЕРЕВОД ТЕРМ.ПУЛЬТА
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412177036701555
    emit_word(W_0869, f);
    // --- WORD 0870 @ 031546 ---
// GENERATED/FROM-LST bonbot.lst:1914 N_GEN 1847 КОМАНДА 07 22 01567 31567 МОДА
// NТЕРМ
// GENERATED/FROM-LST bonbot.lst:1915 N_GEN 1848 КОМАНДА 05 31 00000 ПВ (М5) N
// ОЧЕРЕДИ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620156727100000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 031547 ---
// GENERATED/FROM-LST bonbot.lst:1916 N_GEN 1849 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST bonbot.lst:1917 N_GEN 1850 КОМАНДА 12 24 00040 УИА
// ’40’(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176052400040
    emit_word(W_0871, f);
    // --- WORD 0872 @ 031550 ---
// GENERATED/FROM-LST bonbot.lst:1918 N_GEN 1851 КОМАНДА 07 22 01567 31567 МОДА
// NТЕРМ
// GENERATED/FROM-LST bonbot.lst:1919 N_GEN 1852 КОМАНДА 05 31 00000 ПВ (М5) N
// ЭВМ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620156727100000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 031551 ---
// GENERATED/FROM-LST bonbot.lst:1920 N_GEN 1853 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST bonbot.lst:1921 N_GEN 1854 КОМАНДА 07 000 1757 31757 ЗП
// ТР4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007534001757
    emit_word(W_0873, f);
    // --- WORD 0874 @ 031552 ---
// GENERATED/FROM-LST bonbot.lst:1922 N_GEN 1855 КОМАНДА 07 22 01567 31567 МОДА
// NТЕРМ
// GENERATED/FROM-LST bonbot.lst:1923 N_GEN 1856 КОМАНДА 05 31 00000 ПВ (М5) N
// АЦПУ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620156727100000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 031553 ---
// GENERATED/FROM-LST bonbot.lst:1924 N_GEN 1857 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST bonbot.lst:1925 N_GEN 1858 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051300150103
    emit_word(W_0875, f);
    // --- WORD 0876 @ 031554 ---
// GENERATED/FROM-LST bonbot.lst:1926 N_GEN 1859 КОМАНДА 07 30 01351 31351 ПБ
// УСТ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700135102200000
    emit_word(W_0876, f);
    // === SECTION: ПУЛЬТТ ===
    // --- WORD 0877 @ 031555 ---
// GENERATED/FROM-LST bonbot.lst:1928 N_GEN 1860 КОМАНДА 07 22 01567 31567
// ПУЛЬТТ МОДА NТЕРМ
// GENERATED/FROM-LST bonbot.lst:1929 N_GEN 1861 КОМАНДА 05 31 00000 ПВ (М5) ДАЙ
// НОМЕР ТЕРМ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620156727100000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 031556 ---
// GENERATED/FROM-LST bonbot.lst:1930 N_GEN 1862 КОМАНДА 07 000 1757 31757 ЗП
// ТР4
// GENERATED/FROM-LST bonbot.lst:1931 N_GEN 1863 КОМАНДА 12 24 00040 УИА
// ’40’(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175752400040
    emit_word(W_0878, f);
    // === SECTION: НОТ ===
    // --- WORD 0879 @ 031557 ---
// GENERATED/FROM-LST bonbot.lst:1932 N_GEN 1864 КОМАНДА 07 22 01567 31567 НОТ
// МОДА NТЕРМ
// GENERATED/FROM-LST bonbot.lst:1933 N_GEN 1865 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620156727100000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 031560 ---
// GENERATED/FROM-LST bonbot.lst:1934 N_GEN 1866 КОМАНДА 07 27 01566 31566 ПЕ
// ЗПТР5
// GENERATED/FROM-LST bonbot.lst:1935 N_GEN 1867 КОМАНДА 12 044 0005 УИИ М5(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670156650440005
    emit_word(W_0880, f);
    // --- WORD 0881 @ 031561 ---
// GENERATED/FROM-LST bonbot.lst:1936 N_GEN 1868 КОМАНДА 05 25 77741 СЛИА
// -’37’(М5)
// GENERATED/FROM-LST bonbot.lst:1937 N_GEN 1869 КОМАНДА 07 22 01565 31565 МОДА
// НОТ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2657774136201565
    emit_word(W_0881, f);
    // --- WORD 0882 @ 031562 ---
// GENERATED/FROM-LST bonbot.lst:1938 N_GEN 1870 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST bonbot.lst:1939 N_GEN 1871 КОМАНДА 07 010 1757 31757 СЧ
// ТР4
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2740000034101757
    emit_word(W_0882, f);
    // --- WORD 0883 @ 031563 ---
// GENERATED/FROM-LST bonbot.lst:1940 N_GEN 1872 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST bonbot.lst:1941 N_GEN 1873 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176000420002
    emit_word(W_0883, f);
    // --- WORD 0884 @ 031564 ---
// GENERATED/FROM-LST bonbot.lst:1942 N_GEN 1874 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST bonbot.lst:1943 N_GEN 1875 КОМАНДА 07 30 01352 31352 ПБ ДД
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016237001352
    emit_word(W_0884, f);
    // === SECTION: НОТ1 ===
    // --- WORD 0885 @ 031565 ---
// GENERATED/FROM-LST bonbot.lst:1944 N_GEN 1876 КОМАНДА 00 042 0002 НОТ1 СЧИ М2
// GENERATED/FROM-LST bonbot.lst:1945 N_GEN 1877 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000200130162
    emit_word(W_0885, f);
    // === SECTION: ЗПТР5 ===
    // --- WORD 0886 @ 031566 ---
// GENERATED/FROM-LST bonbot.lst:1946 N_GEN 1878 КОМАНДА 07 000 1760 31760 ЗПТР5
// ЗП ТР5
// GENERATED/FROM-LST bonbot.lst:1947 N_GEN 1879 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176037001260
    emit_word(W_0886, f);
    // === SECTION: NТЕРМ ===
    // --- WORD 0887 @ 031567 ---
// GENERATED/FROM-LST bonbot.lst:1948 N_GEN 1880 КОМАНДА 06 24 00002 NТЕРМ УИА
// 2(М6)
// GENERATED/FROM-LST bonbot.lst:1949 N_GEN 1881 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000266400001
    emit_word(W_0887, f);
    // --- WORD 0888 @ 031570 ---
// GENERATED/FROM-LST bonbot.lst:1950 N_GEN 1882 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ
// GENERATED/FROM-LST bonbot.lst:1951 N_GEN 1883 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 031571 ---
// GENERATED/FROM-LST bonbot.lst:1952 N_GEN 1884 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1953 N_GEN 1885 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175227000000
    emit_word(W_0889, f);
    // === SECTION: МИН ===
    // --- WORD 0890 @ 031572 ---
// GENERATED/FROM-LST bonbot.lst:1955 N_GEN 1887 КОМАНДА 00 010 0000 МИН СЧ 0
// GENERATED/FROM-LST bonbot.lst:1956 N_GEN 1888 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001752
    emit_word(W_0890, f);
    // === SECTION: МИН1 ===
    // --- WORD 0891 @ 031573 ---
// GENERATED/FROM-LST bonbot.lst:1957 N_GEN 1889 КОМАНДА 07 22 01224 31224 МИН1
// МОДА ВС
// GENERATED/FROM-LST bonbot.lst:1958 N_GEN 1890 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 031574 ---
// GENERATED/FROM-LST bonbot.lst:1959 N_GEN 1891 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/FROM-LST bonbot.lst:1960 N_GEN 1892 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006015700400012
    emit_word(W_0892, f);
    // --- WORD 0893 @ 031575 ---
// GENERATED/FROM-LST bonbot.lst:1961 N_GEN 1893 КОМАНДА 07 27 01577 31577 ПЕ
// МИН2
// GENERATED/FROM-LST bonbot.lst:1962 N_GEN 1894 КОМАНДА 12 010 0152 СЧ Е9(М12)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670157750100152
    emit_word(W_0893, f);
    // --- WORD 0894 @ 031576 ---
// GENERATED/FROM-LST bonbot.lst:1963 N_GEN 1895 КОМАНДА 07 015 1752 31752 ИЛИ
// РЯ1
// GENERATED/FROM-LST bonbot.lst:1966 N_GEN 1896 КОМАНДА 07 000 1752 31752 ЗП
// РЯ1 УСТ КЛ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415175234001752
    emit_word(W_0894, f);
    // === SECTION: МИН2 ===
    // --- WORD 0895 @ 031577 ---
// GENERATED/FROM-LST bonbot.lst:1967 N_GEN 1897 КОМАНДА 07 010 1715 31715 МИН2
// СЧ СИ
// GENERATED/FROM-LST bonbot.lst:1968 N_GEN 1898 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410171500120546
    emit_word(W_0895, f);
    // --- WORD 0896 @ 031600 ---
// GENERATED/FROM-LST bonbot.lst:1969 N_GEN 1899 КОМАНДА 07 27 01573 31573 ПЕ
// МИН1
// GENERATED/FROM-LST bonbot.lst:1970 N_GEN 1900 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670157334101752
    emit_word(W_0896, f);
    // --- WORD 0897 @ 031601 ---
// GENERATED/FROM-LST bonbot.lst:1971 N_GEN 1901 КОМАНДА 07 27 01602 31602 ПЕ
// МИН3
// GENERATED/FROM-LST bonbot.lst:1972 N_GEN 1902 КОМАНДА 00 010 0000 СЧ П17
// УСТ.0-3КЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670160200100436
    emit_word(W_0897, f);
    // === SECTION: МИН3 ===
    // --- WORD 0898 @ 031602 ---
// GENERATED/FROM-LST bonbot.lst:1973 N_GEN 1903 КОМАНДА 00 000 0000 МИН3 ЗП
// КМИН
// GENERATED/FROM-LST bonbot.lst:1974 N_GEN 1904 КОМАНДА 07 30 01713 31713 ПБ
// НОПТТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/КМИН=000371 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000037137001713
    emit_word(W_0898, f);
    // === SECTION: ДЕШ ===
    // --- WORD 0899 @ 031603 ---
// GENERATED/FROM-LST bonbot.lst:1975 N_GEN 1905 КОМАНДА 07 30 01535 31535 ДЕШ
// ПБ ВЦП
// GENERATED/FROM-LST bonbot.lst:1976 N_GEN 1906 КОМАНДА 02 04 33057 КОНК П’ВЦП’
// 0 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700153510433057
    emit_word(W_0899, f);
    // --- WORD 0900 @ 031604 ---
// GENERATED/FROM-LST bonbot.lst:1977 N_GEN 1907 КОМАНДА 07 30 01236 31236 ПБ
// ВВОДА
// GENERATED/FROM-LST bonbot.lst:1978 N_GEN 1908 КОМАНДА 02 04 21044 КОНК П’ВВД’
// 1 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700123610421044
    emit_word(W_0900, f);
    // --- WORD 0901 @ 031605 ---
// GENERATED/FROM-LST bonbot.lst:1979 N_GEN 1909 КОМАНДА 07 30 01443 31443 ПБ
// ПРИО
// GENERATED/FROM-LST bonbot.lst:1980 N_GEN 1910 КОМАНДА 02 36 30062 КОНК П’ПРТ’
// 2 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700144313630062
    emit_word(W_0901, f);
    // --- WORD 0902 @ 031606 ---
// GENERATED/FROM-LST bonbot.lst:1981 N_GEN 1911 КОМАНДА 07 30 01343 31343 ПБ
// АДРЕС
// GENERATED/FROM-LST bonbot.lst:1982 N_GEN 1912 КОМАНДА 02 00 22060 КОНК П’АДР’
// 3 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700134310022060
    emit_word(W_0902, f);
    // --- WORD 0903 @ 031607 ---
// GENERATED/FROM-LST bonbot.lst:1983 N_GEN 1913 КОМАНДА 07 30 01274 31274 ПБ
// СМЕНА
// GENERATED/FROM-LST bonbot.lst:1984 N_GEN 1914 КОМАНДА 03 02 26045 КОНК П’СМЕ’
// 4 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700127414226045
    emit_word(W_0903, f);
    // --- WORD 0904 @ 031610 ---
// GENERATED/FROM-LST bonbot.lst:1985 N_GEN 1915 КОМАНДА 07 30 01363 31363 ПБ
// НОММГ
// GENERATED/FROM-LST bonbot.lst:1986 N_GEN 1916 КОМАНДА 02 04 26043 КОНК П’ВМГ’
// 5 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700136310426043
    emit_word(W_0904, f);
    // --- WORD 0905 @ 031611 ---
// GENERATED/FROM-LST bonbot.lst:1987 N_GEN 1917 КОМАНДА 07 30 01412 31412 ПБ
// НОМКАН
// GENERATED/FROM-LST bonbot.lst:1988 N_GEN 1918 КОМАНДА 02 04 25055 КОНК П’ВКН’
// 6 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700141210425055
    emit_word(W_0905, f);
    // --- WORD 0906 @ 031612 ---
// GENERATED/FROM-LST bonbot.lst:1989 N_GEN 1919 КОМАНДА 07 30 01427 31427 ПБ
// ПР7
// GENERATED/FROM-LST bonbot.lst:1990 N_GEN 1920 КОМАНДА 02 02 27041 КОНК П’БОБ’
// 7 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700142710227041
    emit_word(W_0906, f);
    // --- WORD 0907 @ 031613 ---
// GENERATED/FROM-LST bonbot.lst:1991 N_GEN 1921 КОМАНДА 07 30 01502 31502 ПБ
// УСТМ5
// GENERATED/FROM-LST bonbot.lst:1992 N_GEN 1922 КОМАНДА 02 10 20051 КОНК П’ДАЙ’
// 10 ПР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700150211020051
    emit_word(W_0907, f);
    // --- WORD 0908 @ 031614 ---
// GENERATED/FROM-LST bonbot.lst:1993 N_GEN 1923 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST bonbot.lst:1994 N_GEN 1924 КОМАНДА 03 02 20442 КОНК П’СБВ’
// 11ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700126014220442
    emit_word(W_0908, f);
    // --- WORD 0909 @ 031615 ---
// GENERATED/FROM-LST bonbot.lst:1995 N_GEN 1925 КОМАНДА 07 30 01433 31433 ПБ
// СВМГ
// GENERATED/FROM-LST bonbot.lst:1996 N_GEN 1926 КОМАНДА 03 02 21054 КОНК П’СВМ’
// 12ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700143314221054
    emit_word(W_0909, f);
    // --- WORD 0910 @ 031616 ---
// GENERATED/FROM-LST bonbot.lst:1997 N_GEN 1927 КОМАНДА 07 30 01412 31412 ПБ
// НОМКАН
// GENERATED/FROM-LST bonbot.lst:1998 N_GEN 1928 КОМАНДА 02 04 35044 КОНК П’ВЫД’
// 13ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700141210435044
    emit_word(W_0910, f);
    // --- WORD 0911 @ 031617 ---
// GENERATED/FROM-LST bonbot.lst:1999 N_GEN 1929 КОМАНДА 07 30 01503 31503 ПБ
// ОБЩВХ
// GENERATED/FROM-LST bonbot.lst:2000 N_GEN 1930 КОМАНДА 02 36 27042 КОНК П’ПОВ’
// 14ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700150313627042
    emit_word(W_0911, f);
    // --- WORD 0912 @ 031620 ---
// GENERATED/FROM-LST bonbot.lst:2001 N_GEN 1931 КОМАНДА 07 30 01407 31407 ПБ
// СПЕЦ
// GENERATED/FROM-LST bonbot.lst:2002 N_GEN 1932 КОМАНДА 03 02 27445 КОНК П’СПЕ’
// 36 ПР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700140714227445
    emit_word(W_0912, f);
    // --- WORD 0913 @ 031621 ---
// GENERATED/FROM-LST bonbot.lst:2003 N_GEN 1933 КОМАНДА 07 30 01315 31315 ПБ
// ДАТА
// GENERATED/FROM-LST bonbot.lst:2004 N_GEN 1934 КОМАНДА 02 04 30045 КОНК П’ВРЕ’
// 16 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700131510430045
    emit_word(W_0913, f);
    // --- WORD 0914 @ 031622 ---
// GENERATED/FROM-LST bonbot.lst:2005 N_GEN 1935 КОМАНДА 07 30 01544 31544 ПБ
// ПУЛЬТ
// GENERATED/FROM-LST bonbot.lst:2006 N_GEN 1936 КОМАНДА 02 36 31453 КОНК П’ПУЛ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700154413631453
    emit_word(W_0914, f);
    // --- WORD 0915 @ 031623 ---
// GENERATED/FROM-LST bonbot.lst:2007 N_GEN 1937 КОМАНДА 07 30 01503 31503 ПБ
// ОБЩВХ
// GENERATED/FROM-LST bonbot.lst:2008 N_GEN 1938 КОМАНДА 02 36 30056 КОНК П’ПРО’
// 20 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700150313630056
    emit_word(W_0915, f);
    // --- WORD 0916 @ 031624 ---
// GENERATED/FROM-LST bonbot.lst:2009 N_GEN 1939 КОМАНДА 07 30 01412 31412 ПБ
// ПР21
// GENERATED/FROM-LST bonbot.lst:2010 N_GEN 1940 КОМАНДА 02 04 35041 КОНК П’ВЫБ’
// 21 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700141210435041
    emit_word(W_0916, f);
    // --- WORD 0917 @ 031625 ---
// GENERATED/FROM-LST bonbot.lst:2011 N_GEN 1941 КОМАНДА 07 30 01321 31321 ПБ
// НОМ
// GENERATED/FROM-LST bonbot.lst:2012 N_GEN 1942 КОМАНДА 02 32 27054 КОНК П’НОМ’
// 22 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700132113227054
    emit_word(W_0917, f);
    // --- WORD 0918 @ 031626 ---
// GENERATED/FROM-LST bonbot.lst:2013 N_GEN 1943 КОМАНДА 07 30 01412 31412 ПБ
// НОМКАН
// GENERATED/FROM-LST bonbot.lst:2014 N_GEN 1944 КОМАНДА 03 02 25042 КОНК П’СКВ’
// 23 ПР.
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700141214225042
    emit_word(W_0918, f);
    // --- WORD 0919 @ 031627 ---
// GENERATED/FROM-LST bonbot.lst:2015 N_GEN 1945 КОМАНДА 07 30 01237 31237 ПБ
// NБОБ
// GENERATED/FROM-LST bonbot.lst:2016 N_GEN 1946 КОМАНДА 02 16 30040 КОНК П’ЗРА’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700123711630040
    emit_word(W_0919, f);
    // --- WORD 0920 @ 031630 ---
// GENERATED/FROM-LST bonbot.lst:2017 N_GEN 1947 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST bonbot.lst:2018 N_GEN 1948 КОМАНДА 03 00 22446 КОНК П’РЕЖ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700126014022446
    emit_word(W_0920, f);
    // --- WORD 0921 @ 031631 ---
// GENERATED/FROM-LST bonbot.lst:2019 N_GEN 1949 КОМАНДА 07 30 01355 31355 ПБ
// В11
// GENERATED/FROM-LST bonbot.lst:2020 N_GEN 1950 КОМАНДА 02 36 27060 КОНК П’ПОР’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700135513627060
    emit_word(W_0921, f);
    // --- WORD 0922 @ 031632 ---
// GENERATED/FROM-LST bonbot.lst:2021 N_GEN 1951 КОМАНДА 07 30 01315 31315 ПБ
// ДАТА
// GENERATED/FROM-LST bonbot.lst:2022 N_GEN 1952 КОМАНДА 02 10 20062 КОНК П’ДАТ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700131511020062
    emit_word(W_0922, f);
    // --- WORD 0923 @ 031633 ---
// GENERATED/FROM-LST bonbot.lst:2023 N_GEN 1953 КОМАНДА 07 30 01405 31405 ПБ
// ПР30
// GENERATED/FROM-LST bonbot.lst:2024 N_GEN 1954 КОМАНДА 03 00 20047 КОНК П’РАЗ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700140514020047
    emit_word(W_0923, f);
    // --- WORD 0924 @ 031634 ---
// GENERATED/FROM-LST bonbot.lst:2025 N_GEN 1955 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST bonbot.lst:2026 N_GEN 1956 КОМАНДА 02 24 25452 КОНК П’КЛК’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700126012425452
    emit_word(W_0924, f);
    // --- WORD 0925 @ 031635 ---
// GENERATED/FROM-LST bonbot.lst:2027 N_GEN 1957 КОМАНДА 07 30 01503 31503 ПБ
// ОБЩВХ
// GENERATED/FROM-LST bonbot.lst:2028 N_GEN 1958 КОМАНДА 03 02 20456 КОНК П’СБО’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700150314220456
    emit_word(W_0925, f);
    // --- WORD 0926 @ 031636 ---
// GENERATED/FROM-LST bonbot.lst:2031 N_GEN 1959 КОМАНДА 07 30 01471 31471 ПБ
// ФС5
// GENERATED/FROM-LST bonbot.lst:2032 N_GEN 1960 КОМАНДА 03 10 30405 КОНК П’ФС5’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700147115030405
    emit_word(W_0926, f);
    // --- WORD 0927 @ 031637 ---
// GENERATED/FROM-LST bonbot.lst:2033 N_GEN 1961 КОМАНДА 07 30 01500 31500 ПБ
// ФС8
// GENERATED/FROM-LST bonbot.lst:2034 N_GEN 1962 КОМАНДА 03 10 30410 КОНК П’ФС8’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700150015030410
    emit_word(W_0927, f);
    // --- WORD 0928 @ 031640 ---
// GENERATED/FROM-LST bonbot.lst:2035 N_GEN 1963 КОМАНДА 07 30 01345 31345 ПБ
// УСТ
// GENERATED/FROM-LST bonbot.lst:2036 N_GEN 1964 КОМАНДА 03 06 30462 КОНК П’УСТ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700134514630462
    emit_word(W_0928, f);
    // --- WORD 0929 @ 031641 ---
// GENERATED/FROM-LST bonbot.lst:2037 N_GEN 1965 КОМАНДА 07 30 01543 31543 ПБ
// НОТТ
// GENERATED/FROM-LST bonbot.lst:2038 N_GEN 1966 КОМАНДА 02 32 27062 КОНК П’НОТ’
// ПОДКЛЮЧЕНИЕ НОВОГО ОП. ТТ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700154313227062
    emit_word(W_0929, f);
    // --- WORD 0930 @ 031642 ---
// GENERATED/FROM-LST bonbot.lst:2039 N_GEN 1967 КОМАНДА 07 30 01441 31441 ПБ
// ОСТН
// GENERATED/FROM-LST bonbot.lst:2040 N_GEN 1968 КОМАНДА 02 34 30462 КОНК П’ОСТ’
// 3 ПР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700144113430462
    emit_word(W_0930, f);
    // --- WORD 0931 @ 031643 ---
// GENERATED/FROM-LST bonbot.lst:2041 N_GEN 1969 КОМАНДА 07 30 01501 31501 ПБ
// НЕТ
// GENERATED/FROM-LST bonbot.lst:2042 N_GEN 1970 КОМАНДА 02 32 22462 КОНК П’НЕТ’
// БЛОКИРОВКА ВЫДАЧ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700150113222462
    emit_word(W_0931, f);
    // --- WORD 0932 @ 031644 ---
// GENERATED/FROM-LST bonbot.lst:2043 N_GEN 1971 КОМАНДА 07 30 01542 31542 ПБ
// КТО
// GENERATED/FROM-LST bonbot.lst:2044 N_GEN 1972 КОМАНДА 02 24 31056 КОНК П’КТО’
// 0 ПР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700154212431056
    emit_word(W_0932, f);
    // === SECTION: ДНУС ===
    // --- WORD 0933 @ 031645 ---
// GENERATED/FROM-LST bonbot.lst:2045 N_GEN 1973 КОМАНДА 07 30 01000 31000 ДНУС
// ПБ НУС
// GENERATED/FROM-LST bonbot.lst:2046 N_GEN 1974 КОМАНДА 02 32 31461 КОНК П’НУС’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700100013231461
    emit_word(W_0933, f);
    // --- WORD 0934 @ 031646 ---
// GENERATED/FROM-LST bonbot.lst:2047 N_GEN 1975 КОМАНДА 07 30 01362 31362 ПБ
// ВМД
// GENERATED/FROM-LST bonbot.lst:2048 N_GEN 1976 КОМАНДА 02 04 26044 КОНК П’ВМД’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700136210426044
    emit_word(W_0934, f);
    // --- WORD 0935 @ 031647 ---
// GENERATED/FROM-LST bonbot.lst:2049 N_GEN 1977 КОМАНДА 07 30 01434 31434 ПБ
// СВД ВЫДАТЬ СВОБОДНЫЕ ДИСКИ
// GENERATED/FROM-LST bonbot.lst:2050 N_GEN 1978 КОМАНДА 03 02 21044 КОНК П’СВД’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700143414221044
    emit_word(W_0935, f);
    // --- WORD 0936 @ 031650 ---
// GENERATED/FROM-LST bonbot.lst:2051 N_GEN 1979 КОМАНДА 07 30 01400 31400 ПБ
// ПАК
// GENERATED/FROM-LST bonbot.lst:2052 N_GEN 1980 КОМАНДА 02 36 20052 КОНК П’ПАК’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700140013620052
    emit_word(W_0936, f);
    // --- WORD 0937 @ 031651 ---
// GENERATED/FROM-LST bonbot.lst:2053 N_GEN 1981 КОМАНДА 07 30 01377 31377 ПБ
// РЗД
// GENERATED/FROM-LST bonbot.lst:2054 N_GEN 1982 КОМАНДА 03 00 23444 КОНК П’РЗД’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700137714023444
    emit_word(W_0937, f);
    // --- WORD 0938 @ 031652 ---
// GENERATED/FROM-LST bonbot.lst:2055 N_GEN 1983 КОМАНДА 07 30 01572 31572 ПБ
// МИН
// GENERATED/FROM-LST bonbot.lst:2056 N_GEN 1984 КОМАНДА 02 30 24055 КОНК П’МИН’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700157213024055
    emit_word(W_0938, f);
    // --- WORD 0939 @ 031653 ---
// GENERATED/FROM-LST bonbot.lst:2057 N_GEN 1985 КОМАНДА 07 30 01712 31712 ПБ
// КВАНТ
// GENERATED/FROM-LST bonbot.lst:2058 N_GEN 1986 КОМАНДА 02 24 21040 КОНК П’КВА’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700171212421040
    emit_word(W_0939, f);
    // --- WORD 0940 @ 031654 ---
// GENERATED/FROM-LST bonbot.lst:2059 N_GEN 1987 КОМАНДА 07 30 01424 31424 ПБ
// ПОДК
// GENERATED/FROM-LST bonbot.lst:2060 N_GEN 1988 КОМАНДА 02 36 27044 КОНК П’ПОД’
// МРДИР0 - М12=’51’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700142413627044
    emit_word(W_0940, f);
    // --- WORD 0941 @ 031655 ---
// GENERATED/FROM-LST bonbot.lst:2061 N_GEN 1989 КОМАНДА 07 30 01706 31706 ПБ
// НАЙ
// GENERATED/FROM-LST bonbot.lst:2062 N_GEN 1990 КОМАНДА 02 32 20051 КОНК П’НАЙ’
// МРДИРО - М12=’52’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700170613220051
    emit_word(W_0941, f);
    // --- WORD 0942 @ 031656 ---
// GENERATED/FROM-LST bonbot.lst:2063 N_GEN 1991 КОМАНДА 07 30 01215 31215 ПБ
// ВЫБ4
// GENERATED/FROM-LST bonbot.lst:2064 N_GEN 1992 КОМАНДА 02 36 31461 КОНК П’ПУС’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700121513631461
    emit_word(W_0942, f);
    // --- WORD 0943 @ 031657 ---
// GENERATED/FROM-LST bonbot.lst:2065 N_GEN 1993 КОМАНДА 07 30 01215 31215 ПБ
// ВЫБ4
// GENERATED/FROM-LST bonbot.lst:2066 N_GEN 1994 КОМАНДА 02 20 30452 КОНК П’ИСК’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700121512030452
    emit_word(W_0943, f);
    // --- WORD 0944 @ 031660 ---
// GENERATED/FROM-LST bonbot.lst:2067 N_GEN 1995 КОМАНДА 07 30 01215 31215 ПБ
// ВЫБ4
// GENERATED/FROM-LST bonbot.lst:2068 N_GEN 1996 КОМАНДА 02 04 25053 КОНК П’ВКЛ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700121510425053
    emit_word(W_0944, f);
    // --- WORD 0945 @ 031661 ---
// GENERATED/FROM-LST bonbot.lst:2069 N_GEN 1997 КОМАНДА 07 30 01215 31215 ПБ
// ВЫБ4
// GENERATED/FROM-LST bonbot.lst:2070 N_GEN 1998 КОМАНДА 02 34 27460 КОНК П’ОПР’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700121513427460
    emit_word(W_0945, f);
    // --- WORD 0946 @ 031662 ---
// GENERATED/FROM-LST bonbot.lst:2071 N_GEN 1999 КОМАНДА 07 30 01410 31410 ПБ
// УПР
// GENERATED/FROM-LST bonbot.lst:2072 N_GEN 2000 КОМАНДА 03 06 27460 КОНК П’УПР’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700141014627460
    emit_word(W_0946, f);
    // --- WORD 0947 @ 031663 ---
// GENERATED/FROM-LST bonbot.lst:2073 N_GEN 2001 КОМАНДА 07 30 01411 31411 ПБ
// КТЧ
// GENERATED/FROM-LST bonbot.lst:2074 N_GEN 2002 КОМАНДА 02 24 31067 КОНК П’КТЧ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700141112431067
    emit_word(W_0947, f);
    // --- WORD 0948 @ 031664 ---
// GENERATED/FROM-LST bonbot.lst:2075 N_GEN 2003 КОМАНДА 07 30 01406 31406 ПБ
// ВОС
// GENERATED/FROM-LST bonbot.lst:2076 N_GEN 2004 КОМАНДА 02 04 27061 КОНК П’ВОС’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700140610427061
    emit_word(W_0948, f);
    // --- WORD 0949 @ 031665 ---
// GENERATED/FROM-LST bonbot.lst:2077 N_GEN 2005 КОМАНДА 07 30 01425 31425 ПБ
// ЕСМ
// GENERATED/FROM-LST bonbot.lst:2078 N_GEN 2006 КОМАНДА 02 12 30454 КОНК П’ЕСМ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700142511230454
    emit_word(W_0949, f);
    // --- WORD 0950 @ 031666 ---
// GENERATED/FROM-LST bonbot.lst:2079 N_GEN 2007 КОМАНДА 07 30 01376 31376 ПБ
// РЗЕ
// GENERATED/FROM-LST bonbot.lst:2080 N_GEN 2008 КОМАНДА 03 00 23445 КОНК П’РЗЕ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700137614023445
    emit_word(W_0950, f);
    // --- WORD 0951 @ 031667 ---
// GENERATED/FROM-LST bonbot.lst:2081 N_GEN 2009 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0951, f);
    // === SECTION: ДАЙПАР ===
    // --- WORD 0952 @ 031670 ---
// GENERATED/FROM-LST bonbot.lst:2086 N_GEN 2014 КОМАНДА 07 22 01567 31567
// ДАЙПАР МОДА ДАЙ2Ц
// GENERATED/FROM-LST bonbot.lst:2087 N_GEN 2015 КОМАНДА 05 31 00000  ПВ    (М5)
// COMMENT-SOURCE bonbot.be:1941 *------------*
// COMMENT-SOURCE bonbot.be:1942 ДАЙ ПАР-РЫ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620156727100000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 031671 ---
// GENERATED/FROM-LST bonbot.lst:2088 N_GEN 2016 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST bonbot.lst:2089 N_GEN 2017 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001300060531
    emit_word(W_0953, f);
    // --- WORD 0954 @ 031672 ---
// GENERATED/FROM-LST bonbot.lst:2090 N_GEN 2018 КОМАНДА 07 27 01215 31215 ПЕ
// ВЫБ4
// GENERATED/FROM-LST bonbot.lst:2091 N_GEN 2019 КОМАНДА 07 010 1715 31715 СЧ СИ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670121534101715
    emit_word(W_0954, f);
    // --- WORD 0955 @ 031673 ---
// GENERATED/FROM-LST bonbot.lst:2092 N_GEN 2020 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:2093 N_GEN 2021 КОМАНДА 14 26 00000 ПО (М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054662600000
    emit_word(W_0955, f);
    // === SECTION: ДА1 ===
    // --- WORD 0956 @ 031674 ---
// GENERATED/FROM-LST bonbot.lst:2096 N_GEN 2022 КОМАНДА 07 010 1760 31760 ДА1
// СЧ ТР5
// GENERATED/FROM-LST bonbot.lst:2097 N_GEN 2023 КОМАНДА 13 015 0102 ИЛИ
// Е48-1(М13)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176054150102
    emit_word(W_0956, f);
    // --- WORD 0957 @ 031675 ---
// GENERATED/FROM-LST bonbot.lst:2098 N_GEN 2024 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176002200000
    emit_word(W_0957, f);
    // === SECTION: ДА3 ===
    // --- WORD 0958 @ 031676 ---
// GENERATED/FROM-LST bonbot.lst:2100 N_GEN 2025 КОМАНДА 07 22 01224 31224 ДА3
// МОДА ВС
// GENERATED/FROM-LST bonbot.lst:2101 N_GEN 2026 КОМАНДА 16 31 00000 ПВ (М16)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122473100000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 031677 ---
// GENERATED/FROM-LST bonbot.lst:2102 N_GEN 2027 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST bonbot.lst:2103 N_GEN 2028 КОМАНДА 14 26 00000 ПО (М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054662600000
    emit_word(W_0959, f);
    // --- WORD 0960 @ 031700 ---
// GENERATED/FROM-LST bonbot.lst:2104 N_GEN 2029 КОМАНДА 07 012 1775 31775 НТЖ
// =В’364’
// GENERATED/FROM-LST bonbot.lst:2105 N_GEN 2030 КОМАНДА 07 27 01670 31670 ПЕ
// ДАЙПАР
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412177536701670
    emit_word(W_0960, f);
    // --- WORD 0961 @ 031701 ---
// GENERATED/FROM-LST bonbot.lst:2106 N_GEN 2031 КОМАНДА 07 22 01567 31567 МОДА
// ДАЙ2Ц
// GENERATED/FROM-LST bonbot.lst:2107 N_GEN 2032 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620156727100000
    emit_word(W_0961, f);
    // === SECTION: ДА2 ===
    // --- WORD 0962 @ 031702 ---
// GENERATED/FROM-LST bonbot.lst:2108 N_GEN 2033 КОМАНДА 00 042 0013 ДА2 СЧИ М13
// GENERATED/FROM-LST bonbot.lst:2109 N_GEN 2034 КОМАНДА 07 006 1752 31752 ВЧОБ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001334061752
    emit_word(W_0962, f);
    // --- WORD 0963 @ 031703 ---
// GENERATED/FROM-LST bonbot.lst:2110 N_GEN 2035 КОМАНДА 07 27 01676 31676 ПЕ
// ДА3
// GENERATED/FROM-LST bonbot.lst:2111 N_GEN 2036 КОМАНДА 07 010 1760 31760 СЧ
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670167634101760
    emit_word(W_0963, f);
    // --- WORD 0964 @ 031704 ---
// GENERATED/FROM-LST bonbot.lst:2112 N_GEN 2037 КОМАНДА 13 015 0102 ИЛИ
// Е48-1(М13)
// GENERATED/FROM-LST bonbot.lst:2113 N_GEN 2038 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5415010234001760
    emit_word(W_0964, f);
    // --- WORD 0965 @ 031705 ---
// GENERATED/FROM-LST bonbot.lst:2114 N_GEN 2039 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST bonbot.lst:2115 N_GEN 2040 КОМАНДА 07 30 01702 31702 ПБ
// ДА2
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000137001702
    emit_word(W_0965, f);
    // --- WORD 0966 @ 031706 ---
// GENERATED/FROM-LST bonbot.lst:2119 N_GEN 2044 КОМАНДА 06 24 00004 УИА 4(М6)
// GENERATED/FROM-LST bonbot.lst:2120 N_GEN 2045 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000466400000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 031707 ---
// GENERATED/FROM-LST bonbot.lst:2121 N_GEN 2046 КОМАНДА 07 22 01302 31302 МОДА
// ВЫБЧИ
// GENERATED/FROM-LST bonbot.lst:2122 N_GEN 2047 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130277100000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 031710 ---
// GENERATED/FROM-LST bonbot.lst:2123 N_GEN 2048 КОМАНДА 12 24 00044 УИА
// ’44’(М12)
// GENERATED/FROM-LST bonbot.lst:2124 N_GEN 2049 КОМАНДА 07 010 1752 31752 СЧ
// РЯ1
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240004434101752
    emit_word(W_0968, f);
    // --- WORD 0969 @ 031711 ---
// GENERATED/FROM-LST bonbot.lst:2125 N_GEN 2050 КОМАНДА 07 000 1760 31760 ЗП
// ТР5
// GENERATED/FROM-LST bonbot.lst:2126 N_GEN 2051 КОМАНДА 07 30 01260 31260 ПБ
// ЗАНЕС
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176037001260
    emit_word(W_0969, f);
    // === SECTION: КВАНТ ===
    // --- WORD 0970 @ 031712 ---
// GENERATED/FROM-LST bonbot.lst:2127 N_GEN 2052 КОМАНДА 00 010 0000 КВАНТ СЧ 0
// GENERATED/FROM-LST bonbot.lst:2128 N_GEN 2053 КОМАНДА 00 000 0000  ЗП    КМИН
// GENERATED/FROM-LST/N2 R: +ДИСП70/КМИН=000371 +extra 00000
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000000000371
    emit_word(W_0970, f);
    // === SECTION: НОПТТ ===
    // --- WORD 0971 @ 031713 ---
// GENERATED/FROM-LST bonbot.lst:2129 N_GEN 2054 КОМАНДА 16 24 00031 НОПТТ УИА
// ТЕК2-БОНБОТ(М16)
// GENERATED/FROM-LST bonbot.lst:2130 N_GEN 2055 КОМАНДА 07 30 01216 31216 ПБ
// ВЫДАЧ
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240003137001216
    emit_word(W_0971, f);
    // === SECTION: КГШТСЛ ===
    // --- WORD 0972 @ 031714 ---
// GENERATED/FROM-LST bonbot.lst:2131 N_GEN 2056 КОМАНДА 7762000377 777777
// КГШТСЛ КОНД В’7762000377777777’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7762000377777777
    emit_word(W_0972, f);
    // === SECTION: СИ ===
    // --- WORD 0973 @ 031715 ---
// GENERATED/FROM-LST bonbot.lst:2132 N_GEN 2057 КОМАНДА 0000000000 000000 СИ
// КОНД В’0’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0973, f);
    // === SECTION: ТЕК1 ===
    // --- WORD 0974 @ 031716 ---
// GENERATED/FROM-LST bonbot.lst:2133 N_GEN 2058 КОМАНДА 0005577700 000000 ТЕК1
// КОНД М32П’!’М24В’377’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0005577700000000
    emit_word(W_0974, f);
    // === SECTION: ТЗАПР ===
    // --- WORD 0975 @ 031717 ---
// GENERATED/FROM-LST bonbot.lst:2134 N_GEN 2059 КОМАНДА 0002104013 007455 ТЗАПР
// ТЕКСТ П’0ВАМ НЕЛЬЗЯ↑’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002104013007455
    emit_word(W_0975, f);
    // --- WORD 0976 @ 031720 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1122547311637021
    emit_word(W_0976, f);
    // === SECTION: МРДИРО ===
    // --- WORD 0977 @ 031721 ---
// GENERATED/FROM-LST bonbot.lst:2136 N_GEN 2060 КОМАНДА 4440106500 060140
// МРДИРО КОНД В’4440106500060140’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4440106500060140
    emit_word(W_0977, f);
    // === SECTION: Д1НА12 ===
    // --- WORD 0978 @ 031722 ---
// GENERATED/FROM-LST bonbot.lst:2137 N_GEN 2061 КОМАНДА 4001252525 252525
// Д1НА12 КОНД В’4001252525252525’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4001252525252525
    emit_word(W_0978, f);
    // === SECTION: УП60 ===
    // --- WORD 0979 @ 031723 ---
// GENERATED/FROM-LST bonbot.lst:2138 N_GEN 2062 КОМАНДА 4000000000 000060 УП60
// КОНД В’4000000000000060’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000060
    emit_word(W_0979, f);
    // === SECTION: ТСЛОГ ===
    // --- WORD 0980 @ 031724 ---
// GENERATED/FROM-LST bonbot.lst:2139 N_GEN 2063 КОМАНДА 0043045313 421437 ТСЛОГ
// КОНД П’2СЛОГ:’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0043045313421437
    emit_word(W_0980, f);
    // --- WORD 0981 @ 031725 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0981, f);
    // --- WORD 0982 @ 031726 ---
// GENERATED/FROM-LST bonbot.lst:2141 N_GEN 2065 КОМАНДА 1343401610 030421 КОНД
// П’ОШ.АС↑’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1343401610030421
    emit_word(W_0982, f);
    // === SECTION: ЕСТЬ ===
    // --- WORD 0983 @ 031727 ---
// GENERATED/FROM-LST bonbot.lst:2142 N_GEN 2066 КОМАНДА 3063604213 005400 ЕСТЬ
// КОНД М40В’143’П’ЭВМ-0’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3063604213005400
    emit_word(W_0983, f);
    // --- WORD 0984 @ 031730 ---
// GENERATED/FROM-LST bonbot.lst:2143 N_GEN 2067 КОМАНДА 0420000000 000000 КОНД
// П’↑00000’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0420000000000000
    emit_word(W_0984, f);
    // === SECTION: УХОДИ ===
    // --- WORD 0985 @ 031731 ---
// GENERATED/FROM-LST bonbot.lst:2144 N_GEN 2068 КОМАНДА 0002505613 233440 УХОДИ
// КОНД П’0КОНЧА’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002505613233440
    emit_word(W_0985, f);
    // === SECTION: G2 ===
    // --- WORD 0986 @ 031732 ---
// GENERATED/FROM-LST bonbot.lst:2145 N_GEN 2069 КОМАНДА 0002505613 233440 G2
// ТЕКСТ П’0КОНЧАЙТЕ↑’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002505613233440
    emit_word(W_0986, f);
    // --- WORD 0987 @ 031733 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1223104504207417
    emit_word(W_0987, f);
    // === SECTION: ОТКЛЮЧ ===
    // --- WORD 0988 @ 031734 ---
// GENERATED/FROM-LST bonbot.lst:2147 N_GEN 2070 КОМАНДА 0003104514 026016
// ОТКЛЮЧ ТЕКСТ П’0ТЕРМ.ОТКЛЮЧ’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003104514026016
    emit_word(W_0988, f);
    // --- WORD 0989 @ 031735 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1343105212636467
    emit_word(W_0989, f);
    // --- WORD 0990 @ 031736 ---
// GENERATED/FROM-LST bonbot.lst:2149 N_GEN 2071 КОМАНДА 1122677700 000000 КОНД
// П’ЕН0000’М24В’377’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1122677700000000
    emit_word(W_0990, f);
    // === SECTION: КАВ ===
    // --- WORD 0991 @ 031737 ---
// GENERATED/FROM-LST bonbot.lst:2150 N_GEN 2072 КОМАНДА 0000000000 000033 КАВ
// КОНД В’33’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000033
    emit_word(W_0991, f);
    // --- WORD 0992 @ 031740 ---
// GENERATED/FROM-LST bonbot.lst:2151 N_GEN 2073 КОМАНДА 0000000000 000037 КОНД
// П’00000:’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0992, f);
    // --- WORD 0993 @ 031741 ---
// GENERATED/FROM-LST bonbot.lst:2152 N_GEN 2074 КОМАНДА 0000000000 000040 КОНД
// П’00000А’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0993, f);
    // === SECTION: П15 ===
    // --- WORD 0994 @ 031742 ---
// GENERATED/FROM-LST bonbot.lst:2153 N_GEN 2075 КОМАНДА 0000000000 000015 П15
// КОНД П’00000,’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000015
    emit_word(W_0994, f);
    // === SECTION: Т ===
    // --- WORD 0995 @ 031743 ---
// GENERATED/FROM-LST bonbot.lst:2154 N_GEN 2076 КОМАНДА 00 00 00232 Т КОНД
// А(АПСЧБ)
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000232
    emit_word(W_0995, f);
    // --- WORD 0996 @ 031744 ---
// GENERATED/FROM-LST bonbot.lst:2155 N_GEN 2077 КОМАНДА 0000000000 115000 КОНД
// В’0000000000115000’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000115000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 031745 ---
// GENERATED/FROM-LST bonbot.lst:2156 N_GEN 2078 КОМАНДА 0000000046 400000 КОНД
// В’0000000046400000’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000046400000
    emit_word(W_0997, f);
    // --- WORD 0998 @ 031746 ---
// GENERATED/FROM-LST bonbot.lst:2157 N_GEN 2079 КОМАНДА 00 00 00232 КОНК
// А(АПСЧБ)
// GENERATED/FROM-LST bonbot.lst:2158 N_GEN 2080 КОМАНДА 00 00 00000 КОНК
// В’00000000’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000023200000000
    emit_word(W_0998, f);
    // --- WORD 0999 @ 031747 ---
// GENERATED/FROM-LST bonbot.lst:2161 N_GEN 2081 КОМАНДА 0011500000 000000 КОНД
// В’0011500000000000’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0011500000000000
    emit_word(W_0999, f);
    // === SECTION: D31750 ===
    // --- WORD 1000 @ 031750 ---
// GENERATED/FROM-LST bonbot.lst:2162 N_GEN 2082 КОМАНДА 4640000000 000000
// D31750 КОНД В’4640000000000000’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4640000000000000
    emit_word(W_1000, f);
    // === SECTION: РЯРОТ ===
    // --- WORD 1001 @ 031751 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1001, f);
    // === SECTION: РЯ1 ===
    // --- WORD 1002 @ 031752 ---
// GENERATED/FROM-LST bonbot.lst:2164 N_GEN 2084 КОМАНДА 0000000000 000000 РЯ1
// КОНД В’0’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1002, f);
    // === SECTION: РЯ2 ===
    // --- WORD 1003 @ 031753 ---
// GENERATED/FROM-LST bonbot.lst:2165 N_GEN 2085 КОМАНДА 0000000000 000000 РЯ2
// КОНД В’0’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1003, f);
    // === SECTION: РЯ3 ===
    // --- WORD 1004 @ 031754 ---
// GENERATED/FROM-LST bonbot.lst:2166 N_GEN 2086 КОМАНДА 0000000000 000000 РЯ3
// КОНД В’0’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1004, f);
    // === SECTION: ДСИ ===
    // --- WORD 1005 @ 031755 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1005, f);
    // === SECTION: ТР3 ===
    // --- WORD 1006 @ 031756 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1006, f);
    // === SECTION: ТР4 ===
    // --- WORD 1007 @ 031757 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1007, f);
    // === SECTION: ТР5 ===
    // --- WORD 1008 @ 031760 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1008, f);
    // === SECTION: ТУМБ6 ===
    // --- WORD 1009 @ 031761 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1009, f);
    // === SECTION: ЗАСЛОН ===
    // --- WORD 1010 @ 031762 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1010, f);
    // === SECTION: ТNТЕР ===
    // --- WORD 1011 @ 031763 ---
// GENERATED/FROM-LST bonbot.lst:2173 N_GEN 2093 КОМАНДА 0323100000 000143 ТNТЕР
// КОНД П’,Т0000’В’143’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0323100000000143
    emit_word(W_1011, f);
    // === SECTION: ШБНБО2 ===
    // --- WORD 1012 @ 031764 ---
// GENERATED/FROM-LST bonbot.lst:2174 N_GEN 2094 КОМАНДА 3061100000 011421
// ШБНБО2 КОНД М40В’143’М8П’(00)’В’021’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3061100000011421
    emit_word(W_1012, f);
    // === SECTION: ШБНБО3 ===
    // --- WORD 1013 @ 031765 ---
// GENERATED/FROM-LST bonbot.lst:2175 N_GEN 2095 КОМАНДА 5160657000 000000
// ШБНБО3 КОНД В’5160657000000000’
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5160657000000000
    emit_word(W_1013, f);
    // --- WORD 1014 @ 031766 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3066154330661400
    emit_word(W_1014, f);
    // --- WORD 1015 @ 031767 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000701603400
    emit_word(W_1015, f);
    // --- WORD 1016 @ 031770 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000042
    emit_word(W_1016, f);
    // --- WORD 1017 @ 031771 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    emit_word(W_1017, f);
    // --- WORD 1018 @ 031772 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_1018, f);
    // --- WORD 1019 @ 031773 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000005
    emit_word(W_1019, f);
    // --- WORD 1020 @ 031774 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000052
    emit_word(W_1020, f);
    // --- WORD 1021 @ 031775 ---
// GENERATED/FROM-LST: no bonbot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000364
    emit_word(W_1021, f);
    fclose(f);
    return 0;
}
